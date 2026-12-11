using System.Collections.Generic;
using Il2CppDummyDll;

[Token(Token = "0x20001F7")]
public class FrAssetBundleConfig
{
	[Token(Token = "0x4000ABC")]
	[FieldOffset(Offset = "0x8")]
	public GlobalDependency m_globalDependency;

	[Token(Token = "0x4000ABD")]
	[FieldOffset(Offset = "0xC")]
	public Dictionary<string, PrefabDependencys> m_prefabDependencys;

	[Token(Token = "0x4000ABE")]
	[FieldOffset(Offset = "0x10")]
	public bool m_loading;

	[Token(Token = "0x6000D7D")]
	[Address(RVA = "0x243A5C", Offset = "0x243A5C", VA = "0x243A5C")]
	public FrAssetBundleConfig()
	{
	}

	[Token(Token = "0x6000D7E")]
	[Address(RVA = "0x243B0C", Offset = "0x243B0C", VA = "0x243B0C")]
	public void LoadAssetBundle(PrefabDependencys pd)
	{
	}

	[Token(Token = "0x6000D7F")]
	[Address(RVA = "0x243F9C", Offset = "0x243F9C", VA = "0x243F9C")]
	public void UnloadAssetBundle(PrefabDependencys pd)
	{
	}

	[Token(Token = "0x6000D80")]
	[Address(RVA = "0x243FA4", Offset = "0x243FA4", VA = "0x243FA4")]
	public void ClearRrefCount()
	{
	}

	[Token(Token = "0x6000D81")]
	[Address(RVA = "0x243B14", Offset = "0x243B14", VA = "0x243B14")]
	private void UpdatRrefCount(PrefabDependencys pd, bool positive)
	{
	}

	[Token(Token = "0x6000D82")]
	[Address(RVA = "0x2443DC", Offset = "0x2443DC", VA = "0x2443DC")]
	public void LoadRes()
	{
	}

	[Token(Token = "0x6000D83")]
	[Address(RVA = "0x2443E8", Offset = "0x2443E8", VA = "0x2443E8")]
	public void UnloadRes()
	{
	}
}
