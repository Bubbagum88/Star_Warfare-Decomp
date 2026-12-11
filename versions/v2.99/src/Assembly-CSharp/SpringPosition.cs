using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x2000088")]
[Attribute(Name = "AddComponentMenu", RVA = "0x3C5E34", Offset = "0x3C5E34")]
public class SpringPosition : IgnoreTimeScale
{
	[Token(Token = "0x2000089")]
	public delegate void OnFinished(SpringPosition spring);

	[Token(Token = "0x40002BA")]
	[FieldOffset(Offset = "0x20")]
	public Vector3 target;

	[Token(Token = "0x40002BB")]
	[FieldOffset(Offset = "0x2C")]
	public float strength;

	[Token(Token = "0x40002BC")]
	[FieldOffset(Offset = "0x30")]
	public bool worldSpace;

	[Token(Token = "0x40002BD")]
	[FieldOffset(Offset = "0x31")]
	public bool ignoreTimeScale;

	[Token(Token = "0x40002BE")]
	[FieldOffset(Offset = "0x34")]
	public GameObject eventReceiver;

	[Token(Token = "0x40002BF")]
	[FieldOffset(Offset = "0x38")]
	public string callWhenFinished;

	[Token(Token = "0x40002C0")]
	[FieldOffset(Offset = "0x3C")]
	public OnFinished onFinished;

	[Token(Token = "0x40002C1")]
	[FieldOffset(Offset = "0x40")]
	private Transform mTrans;

	[Token(Token = "0x40002C2")]
	[FieldOffset(Offset = "0x44")]
	private float mThreshold;

	[Token(Token = "0x6000310")]
	[Address(RVA = "0x10AEF8", Offset = "0x10AEF8", VA = "0x10AEF8")]
	public SpringPosition()
	{
	}

	[Token(Token = "0x6000311")]
	[Address(RVA = "0x10AFA8", Offset = "0x10AFA8", VA = "0x10AFA8")]
	private void Start()
	{
	}

	[Token(Token = "0x6000312")]
	[Address(RVA = "0x10AFC4", Offset = "0x10AFC4", VA = "0x10AFC4")]
	private void Update()
	{
	}

	[Token(Token = "0x6000313")]
	[Address(RVA = "0x10B9E8", Offset = "0x10B9E8", VA = "0x10B9E8")]
	public static SpringPosition Begin(GameObject go, Vector3 pos, float strength)
	{
		return null;
	}
}
