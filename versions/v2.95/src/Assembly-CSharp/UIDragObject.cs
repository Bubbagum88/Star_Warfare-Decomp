using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x0")]
public class UIDragObject : IgnoreTimeScale
{
	[Token(Token = "0x0")]
	public enum DragEffect
	{
		[Token(Token = "0x0")]
		None,
		[Token(Token = "0x0")]
		Momentum,
		[Token(Token = "0x0")]
		MomentumAndSpring
	}

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x24")]
	public Transform target;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x28")]
	public Vector3 scale;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x34")]
	public float scrollWheelFactor;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x38")]
	public bool restrictWithinPanel;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x3C")]
	public DragEffect dragEffect;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x40")]
	public float momentumAmount;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x44")]
	private Plane mPlane;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x54")]
	private Vector3 mLastPos;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x60")]
	private UIPanel mPanel;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x64")]
	private bool mPressed;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x68")]
	private Vector3 mMomentum;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x74")]
	private float mScroll;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x78")]
	private Bounds mBounds;

	[Token(Token = "0x6F")]
	[Address(RVA = "0x2E480", Offset = "0x2E480", VA = "0x32480")]
	public UIDragObject()
	{
	}

	[Token(Token = "0x70")]
	[Address(RVA = "0x2E4CC", Offset = "0x2E4CC", VA = "0x324CC")]
	private void FindPanel()
	{
	}

	[Token(Token = "0x71")]
	[Address(RVA = "0x2E568", Offset = "0x2E568", VA = "0x32568")]
	private void OnPress(bool pressed)
	{
	}

	[Token(Token = "0x72")]
	[Address(RVA = "0x2ED30", Offset = "0x2ED30", VA = "0x32D30")]
	private void OnDrag(Vector2 delta)
	{
	}

	[Token(Token = "0x73")]
	[Address(RVA = "0x2F124", Offset = "0x2F124", VA = "0x33124")]
	private void LateUpdate()
	{
	}

	[Token(Token = "0x74")]
	[Address(RVA = "0x2F690", Offset = "0x2F690", VA = "0x33690")]
	private void OnScroll(float delta)
	{
	}
}
