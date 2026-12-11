using AnimationOrTween;
using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x20003EB")]
public class UITweenX : MonoBehaviour
{
	[Token(Token = "0x20003EC")]
	public enum TimeToPlay
	{
		[Token(Token = "0x4001961")]
		None,
		[Token(Token = "0x4001962")]
		Start,
		[Token(Token = "0x4001963")]
		OnEnable
	}

	[Token(Token = "0x20003ED")]
	public delegate void VoidAction();

	[Token(Token = "0x4001955")]
	[FieldOffset(Offset = "0xC")]
	public GameObject tweenTarget;

	[Token(Token = "0x4001956")]
	[FieldOffset(Offset = "0x10")]
	public int tweenGroup;

	[Token(Token = "0x4001957")]
	[FieldOffset(Offset = "0x14")]
	public Direction playDirection;

	[Token(Token = "0x4001958")]
	[FieldOffset(Offset = "0x18")]
	public bool resetOnPlay;

	[Token(Token = "0x4001959")]
	[FieldOffset(Offset = "0x1C")]
	public EnableCondition ifDisabledOnPlay;

	[Token(Token = "0x400195A")]
	[FieldOffset(Offset = "0x20")]
	public DisableCondition disableWhenFinished;

	[Token(Token = "0x400195B")]
	[FieldOffset(Offset = "0x24")]
	public bool includeChildren;

	[Token(Token = "0x400195C")]
	[FieldOffset(Offset = "0x28")]
	public TimeToPlay timeToPlay;

	[Token(Token = "0x400195D")]
	[FieldOffset(Offset = "0x2C")]
	private VoidAction act;

	[Token(Token = "0x400195E")]
	[FieldOffset(Offset = "0x30")]
	private bool forward;

	[Token(Token = "0x400195F")]
	[FieldOffset(Offset = "0x34")]
	private UITweener[] mTweens;

	[Token(Token = "0x6001999")]
	[Address(RVA = "0x5274E4", Offset = "0x5274E4", VA = "0x5274E4")]
	public UITweenX()
	{
	}

	[Token(Token = "0x600199A")]
	[Address(RVA = "0x5274F4", Offset = "0x5274F4", VA = "0x5274F4")]
	private void Start()
	{
	}

	[Token(Token = "0x600199B")]
	[Address(RVA = "0x5275BC", Offset = "0x5275BC", VA = "0x5275BC")]
	private void OnEnable()
	{
	}

	[Token(Token = "0x600199C")]
	[Address(RVA = "0x5275D0", Offset = "0x5275D0", VA = "0x5275D0")]
	private void Update()
	{
	}

	[Token(Token = "0x600199D")]
	[Address(RVA = "0x5278E4", Offset = "0x5278E4", VA = "0x5278E4")]
	public void PlayForward(int group, VoidAction doAfterFinish)
	{
	}

	[Token(Token = "0x600199E")]
	[Address(RVA = "0x527C04", Offset = "0x527C04", VA = "0x527C04")]
	public void PlayReverse(int group, VoidAction doAfterFinish)
	{
	}

	[Token(Token = "0x600199F")]
	[Address(RVA = "0x527C18", Offset = "0x527C18", VA = "0x527C18")]
	public void PlayForward()
	{
	}

	[Token(Token = "0x60019A0")]
	[Address(RVA = "0x527C28", Offset = "0x527C28", VA = "0x527C28")]
	public void PlayReverse()
	{
	}

	[Token(Token = "0x60019A1")]
	[Address(RVA = "0x527C38", Offset = "0x527C38", VA = "0x527C38")]
	public void PlayForward(VoidAction doAfterFinish)
	{
	}

	[Token(Token = "0x60019A2")]
	[Address(RVA = "0x527C44", Offset = "0x527C44", VA = "0x527C44")]
	public void PlayReverse(VoidAction doAfterFinish)
	{
	}

	[Token(Token = "0x60019A3")]
	[Address(RVA = "0x5275B4", Offset = "0x5275B4", VA = "0x5275B4")]
	public void Play()
	{
	}

	[Token(Token = "0x60019A4")]
	[Address(RVA = "0x5278F8", Offset = "0x5278F8", VA = "0x5278F8")]
	public void Play(VoidAction doAfterFinish)
	{
	}

	[Token(Token = "0x60019A5")]
	[Address(RVA = "0x527C50", Offset = "0x527C50", VA = "0x527C50")]
	public void Reset()
	{
	}
}
