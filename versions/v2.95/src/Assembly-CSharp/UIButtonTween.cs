using AnimationOrTween;
using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x0")]
public class UIButtonTween : MonoBehaviour
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x10")]
	public GameObject tweenTarget;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x14")]
	public int tweenGroup;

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
	[FieldOffset(Offset = "0x24")]
	public EnableCondition ifDisabledOnPlay;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x28")]
	public DisableCondition disableWhenFinished;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x2C")]
	public bool includeChildren;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x30")]
	public GameObject eventReceiver;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x34")]
	public string callWhenFinished;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x38")]
	public UITweener.OnFinished onFinished;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x3C")]
	private UITweener[] mTweens;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x40")]
	private bool mStarted;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x41")]
	private bool mHighlighted;

	[Token(Token = "0x48")]
	[Address(RVA = "0x2C694", Offset = "0x2C694", VA = "0x30694")]
	public UIButtonTween()
	{
	}

	[Token(Token = "0x49")]
	[Address(RVA = "0x2C6A0", Offset = "0x2C6A0", VA = "0x306A0")]
	private void Start()
	{
	}

	[Token(Token = "0x4A")]
	[Address(RVA = "0x2C6CC", Offset = "0x2C6CC", VA = "0x306CC")]
	private void OnEnable()
	{
	}

	[Token(Token = "0x4B")]
	[Address(RVA = "0x2C74C", Offset = "0x2C74C", VA = "0x3074C")]
	private void OnHover(bool isOver)
	{
	}

	[Token(Token = "0x4C")]
	[Address(RVA = "0x2CA24", Offset = "0x2CA24", VA = "0x30A24")]
	private void OnPress(bool isPressed)
	{
	}

	[Token(Token = "0x4D")]
	[Address(RVA = "0x2CA60", Offset = "0x2CA60", VA = "0x30A60")]
	private void OnClick()
	{
	}

	[Token(Token = "0x4E")]
	[Address(RVA = "0x2CA84", Offset = "0x2CA84", VA = "0x30A84")]
	private void OnDoubleClick()
	{
	}

	[Token(Token = "0x4F")]
	[Address(RVA = "0x2CAA8", Offset = "0x2CAA8", VA = "0x30AA8")]
	private void OnSelect(bool isSelected)
	{
	}

	[Token(Token = "0x50")]
	[Address(RVA = "0x2CAE4", Offset = "0x2CAE4", VA = "0x30AE4")]
	private void OnActivate(bool isActive)
	{
	}

	[Token(Token = "0x51")]
	[Address(RVA = "0x2CB20", Offset = "0x2CB20", VA = "0x30B20")]
	private void Update()
	{
	}

	[Token(Token = "0x52")]
	[Address(RVA = "0x2C784", Offset = "0x2C784", VA = "0x30784")]
	public void Play(bool forward)
	{
	}
}
