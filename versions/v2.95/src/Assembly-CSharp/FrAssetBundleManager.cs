using System.Collections.Generic;
using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x0")]
public class FrAssetBundleManager
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x0")]
	private static FrAssetBundleManager instance;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x4")]
	public static string GLOBAL_CONFIG_NAME;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x8")]
	public static string CONFIG_NAME;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x8")]
	public Dictionary<string, FrAssetBundleConfig> AssetbundleConfigs;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xC")]
	public static bool m_bInit;

	[Token(Token = "0xCF7")]
	[Address(RVA = "0x14B654", Offset = "0x14B654", VA = "0x14F654")]
	public FrAssetBundleManager()
	{
	}

	[Token(Token = "0xCF9")]
	[Address(RVA = "0x149F10", Offset = "0x149F10", VA = "0x14DF10")]
	public static FrAssetBundleManager GetInstance()
	{
		return null;
	}

	[Token(Token = "0xCFA")]
	[Address(RVA = "0x14B764", Offset = "0x14B764", VA = "0x14F764")]
	public FrGameObject LoadAssetBundle(string path, bool immediately)
	{
		return null;
	}

	[Token(Token = "0xCFB")]
	[Address(RVA = "0x14B95C", Offset = "0x14B95C", VA = "0x14F95C")]
	public void UnloadAssetBundle(string path, bool immediately)
	{
	}

	[Token(Token = "0xCFC")]
	[Address(RVA = "0x149FCC", Offset = "0x149FCC", VA = "0x14DFCC")]
	public void UnloadAssetBundle(PrefabDependencys pd, bool immediately)
	{
	}

	[Token(Token = "0xCFD")]
	[Address(RVA = "0x14B9A4", Offset = "0x14B9A4", VA = "0x14F9A4")]
	public void UnloadAllAssetBundle(FrAssetBundleConfig config)
	{
	}

	[Token(Token = "0xCFE")]
	[Address(RVA = "0x14B81C", Offset = "0x14B81C", VA = "0x14F81C")]
	private FrAssetBundleConfig GetConfig(string path)
	{
		return null;
	}

	[Token(Token = "0xCFF")]
	[Address(RVA = "0x14B9C4", Offset = "0x14B9C4", VA = "0x14F9C4")]
	public AssetBundle GetAssetbundle(string key)
	{
		return null;
	}
}
