using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x0")]
public class SpringPosition : IgnoreTimeScale
{
	[Token(Token = "0x0")]
	public delegate void OnFinished(SpringPosition spring);

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x24")]
	public Vector3 target;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x30")]
	public float strength;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x34")]
	public bool worldSpace;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x35")]
	public bool ignoreTimeScale;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x38")]
	public GameObject eventReceiver;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x3C")]
	public string callWhenFinished;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x40")]
	public OnFinished onFinished;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x44")]
	private Transform mTrans;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x48")]
	private float mThreshold;

	[Token(Token = "0x269")]
	[Address(RVA = "0x424E8", Offset = "0x424E8", VA = "0x464E8")]
	public SpringPosition()
	{
	}

	[Token(Token = "0x26A")]
	[Address(RVA = "0x4251C", Offset = "0x4251C", VA = "0x4651C")]
	private void Start()
	{
	}

	[Token(Token = "0x26B")]
	[Address(RVA = "0x4252C", Offset = "0x4252C", VA = "0x4652C")]
	private void Update()
	{
	}

	[Token(Token = "0x26C")]
	[Address(RVA = "0x3095C", Offset = "0x3095C", VA = "0x3495C")]
	public static SpringPosition Begin(GameObject go, Vector3 pos, float strength)
	{
		return null;
	}
}
