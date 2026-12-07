using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x0")]
public class SpringPanel : IgnoreTimeScale
{
	[Token(Token = "0x0")]
	public delegate void OnFinished();

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x24")]
	public Vector3 target;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x30")]
	public float strength;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x34")]
	public OnFinished onFinished;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x38")]
	private UIPanel mPanel;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x3C")]
	private Transform mTrans;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x40")]
	private float mThreshold;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x44")]
	private UIDraggablePanel mDrag;

	[Token(Token = "0x1CC")]
	[Address(RVA = "0x3E2A8", Offset = "0x3E2A8", VA = "0x422A8")]
	public SpringPanel()
	{
	}

	[Token(Token = "0x1CD")]
	[Address(RVA = "0x3E2DC", Offset = "0x3E2DC", VA = "0x422DC")]
	private void Start()
	{
	}

	[Token(Token = "0x1CE")]
	[Address(RVA = "0x3E35C", Offset = "0x3E35C", VA = "0x4235C")]
	private void Update()
	{
	}

	[Token(Token = "0x1CF")]
	[Address(RVA = "0x2D364", Offset = "0x2D364", VA = "0x31364")]
	public static SpringPanel Begin(GameObject go, Vector3 pos, float strength)
	{
		return null;
	}
}
