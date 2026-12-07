using AnimationOrTween;
using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x0")]
public class UITweenX : MonoBehaviour
{
	[Token(Token = "0x0")]
	public enum TimeToPlay
	{
		[Token(Token = "0x0")]
		None,
		[Token(Token = "0x0")]
		Start,
		[Token(Token = "0x0")]
		OnEnable
	}

	[Token(Token = "0x0")]
	public delegate void VoidAction();

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x10")]
	public GameObject tweenTarget;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x14")]
	public int tweenGroup;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x18")]
	public Direction playDirection;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x1C")]
	public bool resetOnPlay;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x20")]
	public EnableCondition ifDisabledOnPlay;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x24")]
	public DisableCondition disableWhenFinished;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x28")]
	public bool includeChildren;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x2C")]
	public TimeToPlay timeToPlay;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x30")]
	private VoidAction act;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x34")]
	private bool forward;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x38")]
	private UITweener[] mTweens;

	[Token(Token = "0x18FF")]
	[Address(RVA = "0x23DC7C", Offset = "0x23DC7C", VA = "0x241C7C")]
	public UITweenX()
	{
	}

	[Token(Token = "0x1900")]
	[Address(RVA = "0x23DC88", Offset = "0x23DC88", VA = "0x241C88")]
	private void Start()
	{
	}

	[Token(Token = "0x1901")]
	[Address(RVA = "0x23DCC4", Offset = "0x23DCC4", VA = "0x241CC4")]
	private void OnEnable()
	{
	}

	[Token(Token = "0x1902")]
	[Address(RVA = "0x23DCD4", Offset = "0x23DCD4", VA = "0x241CD4")]
	private void Update()
	{
	}

	[Token(Token = "0x1903")]
	[Address(RVA = "0x23DD80", Offset = "0x23DD80", VA = "0x241D80")]
	public void PlayForward(int group, VoidAction doAfterFinish)
	{
	}

	[Token(Token = "0x1904")]
	[Address(RVA = "0x23DF44", Offset = "0x23DF44", VA = "0x241F44")]
	public void PlayReverse(int group, VoidAction doAfterFinish)
	{
	}

	[Token(Token = "0x1905")]
	[Address(RVA = "0x233838", Offset = "0x233838", VA = "0x237838")]
	public void PlayForward()
	{
	}

	[Token(Token = "0x1906")]
	[Address(RVA = "0x23DF5C", Offset = "0x23DF5C", VA = "0x241F5C")]
	public void PlayReverse()
	{
	}

	[Token(Token = "0x1907")]
	[Address(RVA = "0x23DF68", Offset = "0x23DF68", VA = "0x241F68")]
	public void PlayForward(VoidAction doAfterFinish)
	{
	}

	[Token(Token = "0x1908")]
	[Address(RVA = "0x23DF70", Offset = "0x23DF70", VA = "0x241F70")]
	public void PlayReverse(VoidAction doAfterFinish)
	{
	}

	[Token(Token = "0x1909")]
	[Address(RVA = "0x23DCBC", Offset = "0x23DCBC", VA = "0x241CBC")]
	public void Play()
	{
	}

	[Token(Token = "0x190A")]
	[Address(RVA = "0x23DD98", Offset = "0x23DD98", VA = "0x241D98")]
	public void Play(VoidAction doAfterFinish)
	{
	}

	[Token(Token = "0x190B")]
	[Address(RVA = "0x23DF7C", Offset = "0x23DF7C", VA = "0x241F7C")]
	public void Reset()
	{
	}
}
