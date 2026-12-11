using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x20000AD")]
[ExecuteInEditMode]
[Attribute(Name = "RequireComponent", RVA = "0x3C6A18", Offset = "0x3C6A18")]
[Attribute(Name = "AddComponentMenu", RVA = "0x3C6A18", Offset = "0x3C6A18")]
public class UIOrthoCamera : MonoBehaviour
{
	[Token(Token = "0x40003C9")]
	[FieldOffset(Offset = "0xC")]
	private Camera mCam;

	[Token(Token = "0x40003CA")]
	[FieldOffset(Offset = "0x10")]
	private Transform mTrans;

	[Token(Token = "0x6000421")]
	[Address(RVA = "0x4170A4", Offset = "0x4170A4", VA = "0x4170A4")]
	public UIOrthoCamera()
	{
	}

	[Token(Token = "0x6000422")]
	[Address(RVA = "0x4170AC", Offset = "0x4170AC", VA = "0x4170AC")]
	private void Start()
	{
	}

	[Token(Token = "0x6000423")]
	[Address(RVA = "0x417144", Offset = "0x417144", VA = "0x417144")]
	private void Update()
	{
	}
}
