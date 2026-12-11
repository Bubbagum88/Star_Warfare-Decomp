using System.Collections.Generic;
using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x20001F8")]
public class FrAssetBundleManager
{
	[Token(Token = "0x4000ABF")]
	[FieldOffset(Offset = "0x0")]
	private static FrAssetBundleManager instance;

	[Token(Token = "0x4000AC0")]
	[FieldOffset(Offset = "0x4")]
	public static string GLOBAL_CONFIG_NAME;

	[Token(Token = "0x4000AC1")]
	[FieldOffset(Offset = "0x8")]
	public static string CONFIG_NAME;

	[Token(Token = "0x4000AC2")]
	[FieldOffset(Offset = "0x8")]
	public Dictionary<string, FrAssetBundleConfig> AssetbundleConfigs;

	[Token(Token = "0x4000AC3")]
	[FieldOffset(Offset = "0xC")]
	public static bool m_bInit;

	[Token(Token = "0x6000D84")]
	[Address(RVA = "0x244A58", Offset = "0x244A58", VA = "0x244A58")]
	public FrAssetBundleManager()
	{
	}

	[Token(Token = "0x6000D85")]
	[Address(RVA = "0x244AE4", Offset = "0x244AE4", VA = "0x244AE4")]
	public static FrAssetBundleManager GetInstance()
	{
		return null;
	}

	[Token(Token = "0x6000D86")]
	[Address(RVA = "0x244C0C", Offset = "0x244C0C", VA = "0x244C0C")]
	public FrGameObject LoadAssetBundle(string path, bool immediately)
	{
		return null;
	}

	[Token(Token = "0x6000D87")]
	[Address(RVA = "0x244EFC", Offset = "0x244EFC", VA = "0x244EFC")]
	public void UnloadAssetBundle(string path, bool immediately)
	{
	}

	[Token(Token = "0x6000D88")]
	[Address(RVA = "0x244FB8", Offset = "0x244FB8", VA = "0x244FB8")]
	public void UnloadAssetBundle(PrefabDependencys pd, bool immediately)
	{
	}

	[Token(Token = "0x6000D89")]
	[Address(RVA = "0x245034", Offset = "0x245034", VA = "0x245034")]
	public void UnloadAllAssetBundle(FrAssetBundleConfig config)
	{
	}

	[Token(Token = "0x6000D8A")]
	[Address(RVA = "0x244D28", Offset = "0x244D28", VA = "0x244D28")]
	private FrAssetBundleConfig GetConfig(string path)
	{
		return null;
	}

	[Token(Token = "0x6000D8B")]
	[Address(RVA = "0x245070", Offset = "0x245070", VA = "0x245070")]
	public AssetBundle GetAssetbundle(string key)
	{
		return null;
	}
}
