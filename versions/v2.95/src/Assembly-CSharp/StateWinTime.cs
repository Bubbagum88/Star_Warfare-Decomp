using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x0")]
public class StateWinTime : MonoBehaviour
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x10")]
	private UISprite typeFillIcon;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x14")]
	private UISprite typeIcon;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x18")]
	private UILabel totalTime;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x1C")]
	private TweenScale tweenScale;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x20")]
	private UserStateUI.TimeInfoUI.TimeType mTimeType;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x24")]
	private int mTeam;

	[Token(Token = "0x17DD")]
	[Address(RVA = "0x2366C4", Offset = "0x2366C4", VA = "0x23A6C4")]
	public StateWinTime()
	{
	}

	[Token(Token = "0x17DE")]
	[Address(RVA = "0x2366D0", Offset = "0x2366D0", VA = "0x23A6D0")]
	private void Awake()
	{
	}

	[Token(Token = "0x17DF")]
	[Address(RVA = "0x2366F4", Offset = "0x2366F4", VA = "0x23A6F4")]
	private void Update()
	{
	}

	[Token(Token = "0x17E0")]
	[Address(RVA = "0x236A60", Offset = "0x236A60", VA = "0x23AA60")]
	private string GetSpriteName(UserStateUI.TimeInfoUI.TimeType type)
	{
		return null;
	}

	[Token(Token = "0x17E1")]
	[Address(RVA = "0x236C38", Offset = "0x236C38", VA = "0x23AC38")]
	private string GetFilledSpriteName(UserStateUI.TimeInfoUI.TimeType type)
	{
		return null;
	}

	[Token(Token = "0x17E2")]
	[Address(RVA = "0x236B10", Offset = "0x236B10", VA = "0x23AB10")]
	private Color GetSpriteColor(int team, UserStateUI.TimeInfoUI.TimeType type)
	{
		return default;
	}
}
