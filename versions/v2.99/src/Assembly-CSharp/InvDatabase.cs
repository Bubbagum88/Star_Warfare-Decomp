using System.Collections.Generic;
using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x2000015")]
[ExecuteInEditMode]
[Attribute(Name = "AddComponentMenu", RVA = "0x3C447C", Offset = "0x3C447C")]
public class InvDatabase : MonoBehaviour
{
	[Token(Token = "0x4000067")]
	[FieldOffset(Offset = "0x0")]
	private static InvDatabase[] mList;

	[Token(Token = "0x4000068")]
	[FieldOffset(Offset = "0x4")]
	private static bool mIsDirty;

	[Token(Token = "0x4000069")]
	[FieldOffset(Offset = "0xC")]
	public int databaseID;

	[Token(Token = "0x400006A")]
	[FieldOffset(Offset = "0x10")]
	public List<InvBaseItem> items;

	[Token(Token = "0x400006B")]
	[FieldOffset(Offset = "0x14")]
	public UIAtlas iconAtlas;

	[Token(Token = "0x1700000A")]
	public static InvDatabase[] list
	{
		[Token(Token = "0x600005E")]
		[Address(RVA = "0x1F6ED4", Offset = "0x1F6ED4", VA = "0x1F6ED4")]
		get
		{
			return null;
		}
	}

	[Token(Token = "0x600005D")]
	[Address(RVA = "0x1F6E48", Offset = "0x1F6E48", VA = "0x1F6E48")]
	public InvDatabase()
	{
	}

	[Token(Token = "0x600005F")]
	[Address(RVA = "0x1F7034", Offset = "0x1F7034", VA = "0x1F7034")]
	private void OnEnable()
	{
	}

	[Token(Token = "0x6000060")]
	[Address(RVA = "0x1F70C4", Offset = "0x1F70C4", VA = "0x1F70C4")]
	private void OnDisable()
	{
	}

	[Token(Token = "0x6000061")]
	[Address(RVA = "0x1F7154", Offset = "0x1F7154", VA = "0x1F7154")]
	private InvBaseItem GetItem(int id16)
	{
		return null;
	}

	[Token(Token = "0x6000062")]
	[Address(RVA = "0x1F7238", Offset = "0x1F7238", VA = "0x1F7238")]
	private static InvDatabase GetDatabase(int dbID)
	{
		return null;
	}

	[Token(Token = "0x6000063")]
	[Address(RVA = "0x1F7368", Offset = "0x1F7368", VA = "0x1F7368")]
	public static InvBaseItem FindByID(int id32)
	{
		return null;
	}

	[Token(Token = "0x6000064")]
	[Address(RVA = "0x1F7450", Offset = "0x1F7450", VA = "0x1F7450")]
	public static InvBaseItem FindByName(string exact)
	{
		return null;
	}

	[Token(Token = "0x6000065")]
	[Address(RVA = "0x1F7674", Offset = "0x1F7674", VA = "0x1F7674")]
	public static int FindItemID(InvBaseItem item)
	{
		return default;
	}
}
