using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x200047A")]
public class SniperFirelineScript : MonoBehaviour
{
	[Token(Token = "0x4001E70")]
	[FieldOffset(Offset = "0xC")]
	public Vector3 beginPos;

	[Token(Token = "0x4001E71")]
	[FieldOffset(Offset = "0x18")]
	public Vector3 endPos;

	[Token(Token = "0x4001E72")]
	[FieldOffset(Offset = "0x24")]
	private float dis;

	[Token(Token = "0x4001E73")]
	[FieldOffset(Offset = "0x28")]
	protected bool growing;

	[Token(Token = "0x4001E74")]
	[FieldOffset(Offset = "0x2C")]
	protected float grownTime;

	[Token(Token = "0x4001E75")]
	[FieldOffset(Offset = "0x30")]
	public float destroyTime;

	[Token(Token = "0x6001EB6")]
	[Address(RVA = "0x1DA35C", Offset = "0x1DA35C", VA = "0x1DA35C")]
	public SniperFirelineScript()
	{
	}

	[Token(Token = "0x6001EB7")]
	[Address(RVA = "0x1DA374", Offset = "0x1DA374", VA = "0x1DA374")]
	public void Start()
	{
	}

	[Token(Token = "0x6001EB8")]
	[Address(RVA = "0x1DA5EC", Offset = "0x1DA5EC", VA = "0x1DA5EC")]
	public void Update()
	{
	}
}
