using System.Collections.Generic;
using Il2CppDummyDll;

[Token(Token = "0x0")]
public class PrefabDependencys
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x8")]
	public PrefabDependency m_prefab;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xC")]
	public Dictionary<PrefabDependencyType, List<short>> m_dependency;

	[Token(Token = "0xCEF")]
	[Address(RVA = "0x14A158", Offset = "0x14A158", VA = "0x14E158")]
	public PrefabDependencys()
	{
	}
}
