using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x20003C7")]
public class StateWinTime : MonoBehaviour
{
	[Token(Token = "0x40018AC")]
	[FieldOffset(Offset = "0xC")]
	[SerializeField]
	private UISprite typeFillIcon;

	[Token(Token = "0x40018AD")]
	[FieldOffset(Offset = "0x10")]
	[SerializeField]
	private UISprite typeIcon;

	[Token(Token = "0x40018AE")]
	[FieldOffset(Offset = "0x14")]
	[SerializeField]
	private UILabel totalTime;

	[Token(Token = "0x40018AF")]
	[FieldOffset(Offset = "0x18")]
	[SerializeField]
	private TweenScale tweenScale;

	[Token(Token = "0x40018B0")]
	[FieldOffset(Offset = "0x1C")]
	private UserStateUI.TimeInfoUI.TimeType mTimeType;

	[Token(Token = "0x40018B1")]
	[FieldOffset(Offset = "0x20")]
	private int mTeam;

	[Token(Token = "0x6001878")]
	[Address(RVA = "0x123CDC", Offset = "0x123CDC", VA = "0x123CDC")]
	public StateWinTime()
	{
	}

	[Token(Token = "0x6001879")]
	[Address(RVA = "0x123CEC", Offset = "0x123CEC", VA = "0x123CEC")]
	private void Awake()
	{
	}

	[Token(Token = "0x600187A")]
	[Address(RVA = "0x123D34", Offset = "0x123D34", VA = "0x123D34")]
	private void Update()
	{
	}

	[Token(Token = "0x600187B")]
	[Address(RVA = "0x124310", Offset = "0x124310", VA = "0x124310")]
	private string GetSpriteName(UserStateUI.TimeInfoUI.TimeType type)
	{
		return null;
	}

	[Token(Token = "0x600187C")]
	[Address(RVA = "0x1245AC", Offset = "0x1245AC", VA = "0x1245AC")]
	private string GetFilledSpriteName(UserStateUI.TimeInfoUI.TimeType type)
	{
		return null;
	}

	[Token(Token = "0x600187D")]
	[Address(RVA = "0x1243C0", Offset = "0x1243C0", VA = "0x1243C0")]
	private Color GetSpriteColor(int team, UserStateUI.TimeInfoUI.TimeType type)
	{
		return default;
	}
}
