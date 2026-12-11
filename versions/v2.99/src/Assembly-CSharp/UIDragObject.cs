using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x2000049")]
[Attribute(Name = "AddComponentMenu", RVA = "0x3C5164", Offset = "0x3C5164")]
public class UIDragObject : IgnoreTimeScale
{
	[Token(Token = "0x200004A")]
	public enum DragEffect
	{
		[Token(Token = "0x4000184")]
		None,
		[Token(Token = "0x4000185")]
		Momentum,
		[Token(Token = "0x4000186")]
		MomentumAndSpring
	}

	[Token(Token = "0x4000176")]
	[FieldOffset(Offset = "0x20")]
	public Transform target;

	[Token(Token = "0x4000177")]
	[FieldOffset(Offset = "0x24")]
	public Vector3 scale;

	[Token(Token = "0x4000178")]
	[FieldOffset(Offset = "0x30")]
	public float scrollWheelFactor;

	[Token(Token = "0x4000179")]
	[FieldOffset(Offset = "0x34")]
	public bool restrictWithinPanel;

	[Token(Token = "0x400017A")]
	[FieldOffset(Offset = "0x38")]
	public DragEffect dragEffect;

	[Token(Token = "0x400017B")]
	[FieldOffset(Offset = "0x3C")]
	public float momentumAmount;

	[Token(Token = "0x400017C")]
	[FieldOffset(Offset = "0x40")]
	private Plane mPlane;

	[Token(Token = "0x400017D")]
	[FieldOffset(Offset = "0x50")]
	private Vector3 mLastPos;

	[Token(Token = "0x400017E")]
	[FieldOffset(Offset = "0x5C")]
	private UIPanel mPanel;

	[Token(Token = "0x400017F")]
	[FieldOffset(Offset = "0x60")]
	private bool mPressed;

	[Token(Token = "0x4000180")]
	[FieldOffset(Offset = "0x64")]
	private Vector3 mMomentum;

	[Token(Token = "0x4000181")]
	[FieldOffset(Offset = "0x70")]
	private float mScroll;

	[Token(Token = "0x4000182")]
	[FieldOffset(Offset = "0x74")]
	private Bounds mBounds;

	[Token(Token = "0x6000148")]
	[Address(RVA = "0x4B3CB8", Offset = "0x4B3CB8", VA = "0x4B3CB8")]
	public UIDragObject()
	{
	}

	[Token(Token = "0x6000149")]
	[Address(RVA = "0x4B3D94", Offset = "0x4B3D94", VA = "0x4B3D94")]
	private void FindPanel()
	{
	}

	[Token(Token = "0x600014A")]
	[Address(RVA = "0x4B3EF0", Offset = "0x4B3EF0", VA = "0x4B3EF0")]
	private void OnPress(bool pressed)
	{
	}

	[Token(Token = "0x600014B")]
	[Address(RVA = "0x4B4458", Offset = "0x4B4458", VA = "0x4B4458")]
	private void OnDrag(Vector2 delta)
	{
	}

	[Token(Token = "0x600014C")]
	[Address(RVA = "0x4B4C08", Offset = "0x4B4C08", VA = "0x4B4C08")]
	private void LateUpdate()
	{
	}

	[Token(Token = "0x600014D")]
	[Address(RVA = "0x4B5140", Offset = "0x4B5140", VA = "0x4B5140")]
	private void OnScroll(float delta)
	{
	}
}
