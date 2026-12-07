using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x0")]
public class SWSkill
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x8")]
	private UISprite mSkillShadow;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xC")]
	private UISprite mSkillSprite;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x10")]
	private GameObject mSkillButton;

	[Token(Token = "0x0")]
	[field: Token(Token = "0x0")]
	[field: FieldOffset(Offset = "0x14")]
	public bool IsJustCoolDown
	{
		[Token(Token = "0x17AE")]
		[Address(RVA = "0x23382C", Offset = "0x23382C", VA = "0x23782C")]
		get
		{
			return default;
		}
		[Token(Token = "0x17AF")]
		[Address(RVA = "0x232E18", Offset = "0x232E18", VA = "0x236E18")]
		set
		{
		}
	}

	[Token(Token = "0x0")]
	[field: Token(Token = "0x0")]
	[field: FieldOffset(Offset = "0x18")]
	public UserStateUI.SkillUI SkillUI
	{
		[Token(Token = "0x17B0")]
		[Address(RVA = "0x233814", Offset = "0x233814", VA = "0x237814")]
		get
		{
			return null;
		}
		[Token(Token = "0x17B1")]
		[Address(RVA = "0x232E14", Offset = "0x232E14", VA = "0x236E14")]
		set
		{
		}
	}

	[Token(Token = "0x0")]
	public GameObject SkillButton
	{
		[Token(Token = "0x17B2")]
		[Address(RVA = "0x233834", Offset = "0x233834", VA = "0x237834")]
		get
		{
			return null;
		}
		[Token(Token = "0x17B3")]
		[Address(RVA = "0x232E20", Offset = "0x232E20", VA = "0x236E20")]
		set
		{
		}
	}

	[Token(Token = "0x0")]
	public UISprite SkillShadow
	{
		[Token(Token = "0x17B4")]
		[Address(RVA = "0x233C74", Offset = "0x233C74", VA = "0x237C74")]
		get
		{
			return null;
		}
	}

	[Token(Token = "0x0")]
	public UISprite SkillSprite
	{
		[Token(Token = "0x17B5")]
		[Address(RVA = "0x23381C", Offset = "0x23381C", VA = "0x23781C")]
		get
		{
			return null;
		}
	}

	[Token(Token = "0x17AD")]
	[Address(RVA = "0x232E0C", Offset = "0x232E0C", VA = "0x236E0C")]
	public SWSkill()
	{
	}

	[Token(Token = "0x17B6")]
	[Address(RVA = "0x233C58", Offset = "0x233C58", VA = "0x237C58")]
	private int GetSkillIconId(int skillId)
	{
		return default;
	}
}
