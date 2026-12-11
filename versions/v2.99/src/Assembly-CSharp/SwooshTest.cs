using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x2000281")]
public class SwooshTest : MonoBehaviour
{
	[Token(Token = "0x4000E98")]
	[FieldOffset(Offset = "0xC")]
	[SerializeField]
	private AnimationClip _animation;

	[Token(Token = "0x4000E99")]
	[FieldOffset(Offset = "0x10")]
	private AnimationState _animationState;

	[Token(Token = "0x4000E9A")]
	[FieldOffset(Offset = "0x14")]
	[SerializeField]
	private int _start;

	[Token(Token = "0x4000E9B")]
	[FieldOffset(Offset = "0x18")]
	[SerializeField]
	private int _end;

	[Token(Token = "0x4000E9C")]
	[FieldOffset(Offset = "0x1C")]
	private float _startN;

	[Token(Token = "0x4000E9D")]
	[FieldOffset(Offset = "0x20")]
	private float _endN;

	[Token(Token = "0x4000E9E")]
	[FieldOffset(Offset = "0x24")]
	private float _time;

	[Token(Token = "0x4000E9F")]
	[FieldOffset(Offset = "0x28")]
	private float _prevTime;

	[Token(Token = "0x4000EA0")]
	[FieldOffset(Offset = "0x2C")]
	private float _prevAnimTime;

	[Token(Token = "0x4000EA1")]
	[FieldOffset(Offset = "0x30")]
	[SerializeField]
	private MeleeWeaponTrail _trail;

	[Token(Token = "0x4000EA2")]
	[FieldOffset(Offset = "0x34")]
	private bool _firstFrame;

	[Token(Token = "0x600117C")]
	[Address(RVA = "0x17D56C", Offset = "0x17D56C", VA = "0x17D56C")]
	public SwooshTest()
	{
	}

	[Token(Token = "0x600117D")]
	[Address(RVA = "0x17D57C", Offset = "0x17D57C", VA = "0x17D57C")]
	private void Start()
	{
	}

	[Token(Token = "0x600117E")]
	[Address(RVA = "0x17D6B0", Offset = "0x17D6B0", VA = "0x17D6B0")]
	private void Update()
	{
	}
}
