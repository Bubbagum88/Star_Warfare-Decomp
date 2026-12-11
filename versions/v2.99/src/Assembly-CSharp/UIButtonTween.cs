using AnimationOrTween;
using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x200003D")]
[Attribute(Name = "AddComponentMenu", RVA = "0x3C4E68", Offset = "0x3C4E68")]
public class UIButtonTween : MonoBehaviour
{
	[Token(Token = "0x400011D")]
	[FieldOffset(Offset = "0xC")]
	public GameObject tweenTarget;

	[Token(Token = "0x400011E")]
	[FieldOffset(Offset = "0x10")]
	public int tweenGroup;

	[Token(Token = "0x400011F")]
	[FieldOffset(Offset = "0x14")]
	public Trigger trigger;

	[Token(Token = "0x4000120")]
	[FieldOffset(Offset = "0x18")]
	public Direction playDirection;

	[Token(Token = "0x4000121")]
	[FieldOffset(Offset = "0x1C")]
	public bool resetOnPlay;

	[Token(Token = "0x4000122")]
	[FieldOffset(Offset = "0x20")]
	public EnableCondition ifDisabledOnPlay;

	[Token(Token = "0x4000123")]
	[FieldOffset(Offset = "0x24")]
	public DisableCondition disableWhenFinished;

	[Token(Token = "0x4000124")]
	[FieldOffset(Offset = "0x28")]
	public bool includeChildren;

	[Token(Token = "0x4000125")]
	[FieldOffset(Offset = "0x2C")]
	public GameObject eventReceiver;

	[Token(Token = "0x4000126")]
	[FieldOffset(Offset = "0x30")]
	public string callWhenFinished;

	[Token(Token = "0x4000127")]
	[FieldOffset(Offset = "0x34")]
	public UITweener.OnFinished onFinished;

	[Token(Token = "0x4000128")]
	[FieldOffset(Offset = "0x38")]
	private UITweener[] mTweens;

	[Token(Token = "0x4000129")]
	[FieldOffset(Offset = "0x3C")]
	private bool mStarted;

	[Token(Token = "0x400012A")]
	[FieldOffset(Offset = "0x3D")]
	private bool mHighlighted;

	[Token(Token = "0x60000FB")]
	[Address(RVA = "0x1AB1A0", Offset = "0x1AB1A0", VA = "0x1AB1A0")]
	public UIButtonTween()
	{
	}

	[Token(Token = "0x60000FC")]
	[Address(RVA = "0x1AB1B0", Offset = "0x1AB1B0", VA = "0x1AB1B0")]
	private void Start()
	{
	}

	[Token(Token = "0x60000FD")]
	[Address(RVA = "0x1AB260", Offset = "0x1AB260", VA = "0x1AB260")]
	private void OnEnable()
	{
	}

	[Token(Token = "0x60000FE")]
	[Address(RVA = "0x1AB314", Offset = "0x1AB314", VA = "0x1AB314")]
	private void OnHover(bool isOver)
	{
	}

	[Token(Token = "0x60000FF")]
	[Address(RVA = "0x1AB810", Offset = "0x1AB810", VA = "0x1AB810")]
	private void OnPress(bool isPressed)
	{
	}

	[Token(Token = "0x6000100")]
	[Address(RVA = "0x1AB870", Offset = "0x1AB870", VA = "0x1AB870")]
	private void OnClick()
	{
	}

	[Token(Token = "0x6000101")]
	[Address(RVA = "0x1AB8A8", Offset = "0x1AB8A8", VA = "0x1AB8A8")]
	private void OnDoubleClick()
	{
	}

	[Token(Token = "0x6000102")]
	[Address(RVA = "0x1AB8E0", Offset = "0x1AB8E0", VA = "0x1AB8E0")]
	private void OnSelect(bool isSelected)
	{
	}

	[Token(Token = "0x6000103")]
	[Address(RVA = "0x1AB940", Offset = "0x1AB940", VA = "0x1AB940")]
	private void OnActivate(bool isActive)
	{
	}

	[Token(Token = "0x6000104")]
	[Address(RVA = "0x1AB9A0", Offset = "0x1AB9A0", VA = "0x1AB9A0")]
	private void Update()
	{
	}

	[Token(Token = "0x6000105")]
	[Address(RVA = "0x1AB374", Offset = "0x1AB374", VA = "0x1AB374")]
	public void Play(bool forward)
	{
	}
}
