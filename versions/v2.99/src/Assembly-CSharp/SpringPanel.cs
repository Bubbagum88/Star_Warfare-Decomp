using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x2000072")]
[Attribute(Name = "RequireComponent", RVA = "0x3C5AA4", Offset = "0x3C5AA4")]
[Attribute(Name = "AddComponentMenu", RVA = "0x3C5AA4", Offset = "0x3C5AA4")]
public class SpringPanel : IgnoreTimeScale
{
	[Token(Token = "0x2000073")]
	public delegate void OnFinished();

	[Token(Token = "0x4000258")]
	[FieldOffset(Offset = "0x20")]
	public Vector3 target;

	[Token(Token = "0x4000259")]
	[FieldOffset(Offset = "0x2C")]
	public float strength;

	[Token(Token = "0x400025A")]
	[FieldOffset(Offset = "0x30")]
	public OnFinished onFinished;

	[Token(Token = "0x400025B")]
	[FieldOffset(Offset = "0x34")]
	private UIPanel mPanel;

	[Token(Token = "0x400025C")]
	[FieldOffset(Offset = "0x38")]
	private Transform mTrans;

	[Token(Token = "0x400025D")]
	[FieldOffset(Offset = "0x3C")]
	private float mThreshold;

	[Token(Token = "0x400025E")]
	[FieldOffset(Offset = "0x40")]
	private UIDraggablePanel mDrag;

	[Token(Token = "0x6000279")]
	[Address(RVA = "0x10A574", Offset = "0x10A574", VA = "0x10A574")]
	public SpringPanel()
	{
	}

	[Token(Token = "0x600027A")]
	[Address(RVA = "0x10A624", Offset = "0x10A624", VA = "0x10A624")]
	private void Start()
	{
	}

	[Token(Token = "0x600027B")]
	[Address(RVA = "0x10A6B8", Offset = "0x10A6B8", VA = "0x10A6B8")]
	private void Update()
	{
	}

	[Token(Token = "0x600027C")]
	[Address(RVA = "0x10AD04", Offset = "0x10AD04", VA = "0x10AD04")]
	public static SpringPanel Begin(GameObject go, Vector3 pos, float strength)
	{
		return null;
	}
}
