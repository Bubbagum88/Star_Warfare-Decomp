using AnimationOrTween;
using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x2000038")]
[Attribute(Name = "AddComponentMenu", RVA = "0x3C4D98", Offset = "0x3C4D98")]
public class UIButtonPlayAnimation : MonoBehaviour
{
	[Token(Token = "0x40000F8")]
	[FieldOffset(Offset = "0xC")]
	public Animation target;

	[Token(Token = "0x40000F9")]
	[FieldOffset(Offset = "0x10")]
	public string clipName;

	[Token(Token = "0x40000FA")]
	[FieldOffset(Offset = "0x14")]
	public Trigger trigger;

	[Token(Token = "0x40000FB")]
	[FieldOffset(Offset = "0x18")]
	public Direction playDirection;

	[Token(Token = "0x40000FC")]
	[FieldOffset(Offset = "0x1C")]
	public bool resetOnPlay;

	[Token(Token = "0x40000FD")]
	[FieldOffset(Offset = "0x1D")]
	public bool clearSelection;

	[Token(Token = "0x40000FE")]
	[FieldOffset(Offset = "0x20")]
	public EnableCondition ifDisabledOnPlay;

	[Token(Token = "0x40000FF")]
	[FieldOffset(Offset = "0x24")]
	public DisableCondition disableWhenFinished;

	[Token(Token = "0x4000100")]
	[FieldOffset(Offset = "0x28")]
	public GameObject eventReceiver;

	[Token(Token = "0x4000101")]
	[FieldOffset(Offset = "0x2C")]
	public string callWhenFinished;

	[Token(Token = "0x4000102")]
	[FieldOffset(Offset = "0x30")]
	public ActiveAnimation.OnFinished onFinished;

	[Token(Token = "0x4000103")]
	[FieldOffset(Offset = "0x34")]
	private bool mStarted;

	[Token(Token = "0x4000104")]
	[FieldOffset(Offset = "0x35")]
	private bool mHighlighted;

	[Token(Token = "0x60000E1")]
	[Address(RVA = "0x1A9900", Offset = "0x1A9900", VA = "0x1A9900")]
	public UIButtonPlayAnimation()
	{
	}

	[Token(Token = "0x60000E2")]
	[Address(RVA = "0x1A9910", Offset = "0x1A9910", VA = "0x1A9910")]
	private void Start()
	{
	}

	[Token(Token = "0x60000E3")]
	[Address(RVA = "0x1A991C", Offset = "0x1A991C", VA = "0x1A991C")]
	private void OnEnable()
	{
	}

	[Token(Token = "0x60000E4")]
	[Address(RVA = "0x1A99D0", Offset = "0x1A99D0", VA = "0x1A99D0")]
	private void OnHover(bool isOver)
	{
	}

	[Token(Token = "0x60000E5")]
	[Address(RVA = "0x1A9DA0", Offset = "0x1A9DA0", VA = "0x1A9DA0")]
	private void OnPress(bool isPressed)
	{
	}

	[Token(Token = "0x60000E6")]
	[Address(RVA = "0x1A9E00", Offset = "0x1A9E00", VA = "0x1A9E00")]
	private void OnClick()
	{
	}

	[Token(Token = "0x60000E7")]
	[Address(RVA = "0x1A9E38", Offset = "0x1A9E38", VA = "0x1A9E38")]
	private void OnDoubleClick()
	{
	}

	[Token(Token = "0x60000E8")]
	[Address(RVA = "0x1A9E70", Offset = "0x1A9E70", VA = "0x1A9E70")]
	private void OnSelect(bool isSelected)
	{
	}

	[Token(Token = "0x60000E9")]
	[Address(RVA = "0x1A9ED0", Offset = "0x1A9ED0", VA = "0x1A9ED0")]
	private void OnActivate(bool isActive)
	{
	}

	[Token(Token = "0x60000EA")]
	[Address(RVA = "0x1A9A30", Offset = "0x1A9A30", VA = "0x1A9A30")]
	private void Play(bool forward)
	{
	}
}
