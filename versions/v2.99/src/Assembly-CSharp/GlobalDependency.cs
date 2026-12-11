using System.Collections.Generic;
using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x20001F5")]
public class GlobalDependency
{
	[Token(Token = "0x4000AB8")]
	[FieldOffset(Offset = "0x8")]
	public ThreadPriority Priority;

	[Token(Token = "0x4000AB9")]
	[FieldOffset(Offset = "0xC")]
	public Dictionary<PrefabDependencyType, List<PrefabDependency>> m_dependency;

	[Token(Token = "0x6000D7B")]
	[Address(RVA = "0x168B88", Offset = "0x168B88", VA = "0x168B88")]
	public GlobalDependency()
	{
	}
}
