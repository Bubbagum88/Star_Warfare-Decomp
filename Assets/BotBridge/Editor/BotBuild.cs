// Batch-mode build entry point used by CI:
//   Unity -batchmode -nographics -quit -projectPath . -executeMethod BotBuild.BuildLinux
using System.Linq;
using UnityEditor;
using UnityEngine;

public static class BotBuild
{
    public static void BuildLinux()
    {
        string[] scenes = EditorBuildSettings.scenes.Where(s => s.enabled).Select(s => s.path).ToArray();
        Debug.Log("[BotBuild] scenes: " + string.Join(", ", scenes));
        BuildPlayerOptions o = new BuildPlayerOptions();
        o.scenes = scenes;
        o.locationPathName = "Build/Linux/StarWarfare.x86_64";
        o.target = BuildTarget.StandaloneLinux64;
        o.options = BuildOptions.EnableHeadlessMode;
        string error = BuildPipeline.BuildPlayer(o);
        if (!string.IsNullOrEmpty(error))
        {
            Debug.LogError("[BotBuild] failed: " + error);
            EditorApplication.Exit(1);
        }
        Debug.Log("[BotBuild] done");
    }
}
