using System.Collections.Generic;
using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x0")]
public class GlobalDependency
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x8")]
	public ThreadPriority Priority;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xC")]
	public Dictionary<PrefabDependencyType, List<PrefabDependency>> m_dependency;

	[Token(Token = "0xCEE")]
	[Address(RVA = "0x14A0D4", Offset = "0x14A0D4", VA = "0x14E0D4")]
	public GlobalDependency()
	{
	}
}
