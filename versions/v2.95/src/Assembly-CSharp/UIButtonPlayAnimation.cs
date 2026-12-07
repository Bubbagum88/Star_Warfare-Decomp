using AnimationOrTween;
using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x0")]
public class UIButtonPlayAnimation : MonoBehaviour
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x10")]
	public Animation target;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x14")]
	public string clipName;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x18")]
	public Trigger trigger;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x1C")]
	public Direction playDirection;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x20")]
	public bool resetOnPlay;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x21")]
	public bool clearSelection;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x24")]
	public EnableCondition ifDisabledOnPlay;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x28")]
	public DisableCondition disableWhenFinished;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x2C")]
	public GameObject eventReceiver;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x30")]
	public string callWhenFinished;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x34")]
	public ActiveAnimation.OnFinished onFinished;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x38")]
	private bool mStarted;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x39")]
	private bool mHighlighted;

	[Token(Token = "0x2E")]
	[Address(RVA = "0x2AFDC", Offset = "0x2AFDC", VA = "0x2EFDC")]
	public UIButtonPlayAnimation()
	{
	}

	[Token(Token = "0x2F")]
	[Address(RVA = "0x2AFE8", Offset = "0x2AFE8", VA = "0x2EFE8")]
	private void Start()
	{
	}

	[Token(Token = "0x30")]
	[Address(RVA = "0x2AFF0", Offset = "0x2AFF0", VA = "0x2EFF0")]
	private void OnEnable()
	{
	}

	[Token(Token = "0x31")]
	[Address(RVA = "0x2B070", Offset = "0x2B070", VA = "0x2F070")]
	private void OnHover(bool isOver)
	{
	}

	[Token(Token = "0x32")]
	[Address(RVA = "0x2B258", Offset = "0x2B258", VA = "0x2F258")]
	private void OnPress(bool isPressed)
	{
	}

	[Token(Token = "0x33")]
	[Address(RVA = "0x2B294", Offset = "0x2B294", VA = "0x2F294")]
	private void OnClick()
	{
	}

	[Token(Token = "0x34")]
	[Address(RVA = "0x2B2B8", Offset = "0x2B2B8", VA = "0x2F2B8")]
	private void OnDoubleClick()
	{
	}

	[Token(Token = "0x35")]
	[Address(RVA = "0x2B2DC", Offset = "0x2B2DC", VA = "0x2F2DC")]
	private void OnSelect(bool isSelected)
	{
	}

	[Token(Token = "0x36")]
	[Address(RVA = "0x2B318", Offset = "0x2B318", VA = "0x2F318")]
	private void OnActivate(bool isActive)
	{
	}

	[Token(Token = "0x37")]
	[Address(RVA = "0x2B0A8", Offset = "0x2B0A8", VA = "0x2F0A8")]
	private void Play(bool forward)
	{
	}
}
