#pragma once

#include <juce_data_structures/juce_data_structures.h>

namespace rack
{
    // 表示の設定（テーマ、更新頻度、アナライザー）。数値は各配列の番号。
    // プロジェクトに保存する（新しく挿したときは既定値）。プロセッサーも使うので、画面のスタイル（RackStyle.h）には頼らない
    struct DisplayOptions
    {
        static constexpr int frameRates[] = { 15, 30, 60 };
        static constexpr float fallSpeeds[] = { 15.0f, 45.0f, 120.0f }; // dB/秒
        static constexpr float ranges[] = { 90.0f, 60.0f };             // 液晶の縦軸（dB）
        static constexpr int numThemes = 3, defaultTheme = 2;           // Theme::Id の数と VINTAGE（SettingsOverlay.h で一致を確かめる）

        int theme = defaultTheme, frameRate = 1, fallSpeed = 1, range = 0;
        bool peakHold = false, showInput = true, showOutput = true;
        bool lineGlow = true;   // 抑制後の線: true は 3 本重ね（にじみあり）、false は 1 本（描画が軽い）

        bool operator== (const DisplayOptions&) const = default;

        // プラグインの状態（ValueTree）に書く・読む。無い項目は既定値
        static constexpr const char* treeType = "DisplayOptions";

        juce::ValueTree toValueTree() const
        {
            juce::ValueTree tree (treeType);
            tree.setProperty ("theme", theme, nullptr);
            tree.setProperty ("frameRateIndex", frameRate, nullptr);
            tree.setProperty ("fallSpeedIndex", fallSpeed, nullptr);
            tree.setProperty ("rangeIndex", range, nullptr);
            tree.setProperty ("peakHold", peakHold, nullptr);
            tree.setProperty ("showInput", showInput, nullptr);
            tree.setProperty ("showOutput", showOutput, nullptr);
            tree.setProperty ("lineGlow", lineGlow, nullptr);
            return tree;
        }

        static DisplayOptions fromValueTree (const juce::ValueTree& tree)
        {
            const DisplayOptions defaults;
            auto index = [&tree] (const char* key, int fallback, int count) { return juce::jlimit (0, count - 1, (int) tree.getProperty (key, fallback)); };
            auto flag = [&tree] (const char* key, bool fallback) { return (bool) tree.getProperty (key, fallback); };

            DisplayOptions o;
            o.theme = index ("theme", defaults.theme, numThemes);
            o.frameRate = index ("frameRateIndex", defaults.frameRate, (int) std::size (frameRates));
            o.fallSpeed = index ("fallSpeedIndex", defaults.fallSpeed, (int) std::size (fallSpeeds));
            o.range = index ("rangeIndex", defaults.range, (int) std::size (ranges));
            o.peakHold = flag ("peakHold", defaults.peakHold);
            o.showInput = flag ("showInput", defaults.showInput);
            o.showOutput = flag ("showOutput", defaults.showOutput);
            o.lineGlow = flag ("lineGlow", defaults.lineGlow);
            return o;
        }
    };
}
