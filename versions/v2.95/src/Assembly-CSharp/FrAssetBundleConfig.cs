using System.Collections.Generic;
using Il2CppDummyDll;

[Token(Token = "0x0")]
public class FrAssetBundleConfig
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x8")]
	public GlobalDependency m_globalDependency;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xC")]
	public Dictionary<string, PrefabDependencys> m_prefabDependencys;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x10")]
	public bool m_loading;

	[Token(Token = "0xCF0")]
	[Address(RVA = "0x14A208", Offset = "0x14A208", VA = "0x14E208")]
	public FrAssetBundleConfig()
	{
	}

	[Token(Token = "0xCF1")]
	[Address(RVA = "0x14A2B8", Offset = "0x14A2B8", VA = "0x14E2B8")]
	public void LoadAssetBundle(PrefabDependencys pd)
	{
	}

	[Token(Token = "0xCF2")]
	[Address(RVA = "0x14A870", Offset = "0x14A870", VA = "0x14E870")]
	public void UnloadAssetBundle(PrefabDependencys pd)
	{
	}

	[Token(Token = "0xCF3")]
	[Address(RVA = "0x14A878", Offset = "0x14A878", VA = "0x14E878")]
	public void ClearRrefCount()
	{
	}

	[Token(Token = "0xCF4")]
	[Address(RVA = "0x14A2C0", Offset = "0x14A2C0", VA = "0x14E2C0")]
	private void UpdatRrefCount(PrefabDependencys pd, bool positive)
	{
	}

	[Token(Token = "0xCF5")]
	[Address(RVA = "0x14AEFC", Offset = "0x14AEFC", VA = "0x14EEFC")]
	public void LoadRes()
	{
	}

	[Token(Token = "0xCF6")]
	[Address(RVA = "0x14AF04", Offset = "0x14AF04", VA = "0x14EF04")]
	public void UnloadRes()
	{
	}
}
