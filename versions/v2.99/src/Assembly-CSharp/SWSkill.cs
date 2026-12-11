using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x20003BF")]
public class SWSkill
{
	[Token(Token = "0x400188B")]
	[FieldOffset(Offset = "0x10")]
	private UISprite mSkillShadow;

	[Token(Token = "0x400188C")]
	[FieldOffset(Offset = "0x14")]
	private UISprite mSkillSprite;

	[Token(Token = "0x400188D")]
	[FieldOffset(Offset = "0x18")]
	private GameObject mSkillButton;

	[Token(Token = "0x17000227")]
	[field: Token(Token = "0x4001889")]
	[field: FieldOffset(Offset = "0x8")]
	[field: Attribute(Name = "CompilerGeneratedAttribute", RVA = "0x3CAB54", Offset = "0x3CAB54")]
	[field: Attribute(Name = "DebuggerBrowsableAttribute", RVA = "0x3CAB54", Offset = "0x3CAB54")]
	public bool IsJustCoolDown
	{
		[Token(Token = "0x6001849")]
		[Address(RVA = "0x180170", Offset = "0x180170", VA = "0x180170")]
		[Attribute(Name = "CompilerGeneratedAttribute", RVA = "0x3CABBC", Offset = "0x3CABBC")]
		get
		{
			return default;
		}
		[Token(Token = "0x600184A")]
		[Address(RVA = "0x180178", Offset = "0x180178", VA = "0x180178")]
		[Attribute(Name = "CompilerGeneratedAttribute", RVA = "0x3CABCC", Offset = "0x3CABCC")]
		set
		{
		}
	}

	[Token(Token = "0x17000228")]
	[field: Token(Token = "0x400188A")]
	[field: FieldOffset(Offset = "0xC")]
	[field: Attribute(Name = "CompilerGeneratedAttribute", RVA = "0x3CAB88", Offset = "0x3CAB88")]
	[field: Attribute(Name = "DebuggerBrowsableAttribute", RVA = "0x3CAB88", Offset = "0x3CAB88")]
	public UserStateUI.SkillUI SkillUI
	{
		[Token(Token = "0x600184B")]
		[Address(RVA = "0x180180", Offset = "0x180180", VA = "0x180180")]
		[Attribute(Name = "CompilerGeneratedAttribute", RVA = "0x3CABDC", Offset = "0x3CABDC")]
		get
		{
			return null;
		}
		[Token(Token = "0x600184C")]
		[Address(RVA = "0x180188", Offset = "0x180188", VA = "0x180188")]
		[Attribute(Name = "CompilerGeneratedAttribute", RVA = "0x3CABEC", Offset = "0x3CABEC")]
		set
		{
		}
	}

	[Token(Token = "0x17000229")]
	public GameObject SkillButton
	{
		[Token(Token = "0x600184D")]
		[Address(RVA = "0x180190", Offset = "0x180190", VA = "0x180190")]
		get
		{
			return null;
		}
		[Token(Token = "0x600184E")]
		[Address(RVA = "0x180198", Offset = "0x180198", VA = "0x180198")]
		set
		{
		}
	}

	[Token(Token = "0x1700022A")]
	public UISprite SkillShadow
	{
		[Token(Token = "0x600184F")]
		[Address(RVA = "0x1805C4", Offset = "0x1805C4", VA = "0x1805C4")]
		get
		{
			return null;
		}
	}

	[Token(Token = "0x1700022B")]
	public UISprite SkillSprite
	{
		[Token(Token = "0x6001850")]
		[Address(RVA = "0x1805CC", Offset = "0x1805CC", VA = "0x1805CC")]
		get
		{
			return null;
		}
	}

	[Token(Token = "0x6001848")]
	[Address(RVA = "0x180168", Offset = "0x180168", VA = "0x180168")]
	public SWSkill()
	{
	}

	[Token(Token = "0x6001851")]
	[Address(RVA = "0x180514", Offset = "0x180514", VA = "0x180514")]
	private int GetSkillIconId(int skillId)
	{
		return default;
	}
}
