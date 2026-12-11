using System;
using Il2CppDummyDll;

[Serializable]
[Token(Token = "0x2000019")]
public class InvStat
{
	[Token(Token = "0x200001A")]
	public enum Identifier
	{
		[Token(Token = "0x4000085")]
		Strength,
		[Token(Token = "0x4000086")]
		Constitution,
		[Token(Token = "0x4000087")]
		Agility,
		[Token(Token = "0x4000088")]
		Intelligence,
		[Token(Token = "0x4000089")]
		Damage,
		[Token(Token = "0x400008A")]
		Crit,
		[Token(Token = "0x400008B")]
		Armor,
		[Token(Token = "0x400008C")]
		Health,
		[Token(Token = "0x400008D")]
		Mana,
		[Token(Token = "0x400008E")]
		Other
	}

	[Token(Token = "0x200001B")]
	public enum Modifier
	{
		[Token(Token = "0x4000090")]
		Added,
		[Token(Token = "0x4000091")]
		Percent
	}

	[Token(Token = "0x4000081")]
	[FieldOffset(Offset = "0x8")]
	public Identifier id;

	[Token(Token = "0x4000082")]
	[FieldOffset(Offset = "0xC")]
	public Modifier modifier;

	[Token(Token = "0x4000083")]
	[FieldOffset(Offset = "0x10")]
	public int amount;

	[Token(Token = "0x6000078")]
	[Address(RVA = "0x1F88A8", Offset = "0x1F88A8", VA = "0x1F88A8")]
	public InvStat()
	{
	}

	[Token(Token = "0x6000079")]
	[Address(RVA = "0x1F88B0", Offset = "0x1F88B0", VA = "0x1F88B0")]
	public static string GetName(Identifier i)
	{
		return null;
	}

	[Token(Token = "0x600007A")]
	[Address(RVA = "0x1F895C", Offset = "0x1F895C", VA = "0x1F895C")]
	public static string GetDescription(Identifier i)
	{
		return null;
	}

	[Token(Token = "0x600007B")]
	[Address(RVA = "0x1F8A80", Offset = "0x1F8A80", VA = "0x1F8A80")]
	public static int CompareArmor(InvStat a, InvStat b)
	{
		return default;
	}

	[Token(Token = "0x600007C")]
	[Address(RVA = "0x1F8B44", Offset = "0x1F8B44", VA = "0x1F8B44")]
	public static int CompareWeapon(InvStat a, InvStat b)
	{
		return default;
	}
}
