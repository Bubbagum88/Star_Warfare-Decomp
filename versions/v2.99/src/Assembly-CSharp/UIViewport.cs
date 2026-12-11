using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x20000BF")]
[ExecuteInEditMode]
[Attribute(Name = "RequireComponent", RVA = "0x3C70E8", Offset = "0x3C70E8")]
[Attribute(Name = "AddComponentMenu", RVA = "0x3C70E8", Offset = "0x3C70E8")]
public class UIViewport : MonoBehaviour
{
	[Token(Token = "0x4000455")]
	[FieldOffset(Offset = "0xC")]
	public Camera sourceCamera;

	[Token(Token = "0x4000456")]
	[FieldOffset(Offset = "0x10")]
	public Transform topLeft;

	[Token(Token = "0x4000457")]
	[FieldOffset(Offset = "0x14")]
	public Transform bottomRight;

	[Token(Token = "0x4000458")]
	[FieldOffset(Offset = "0x18")]
	public float fullSize;

	[Token(Token = "0x4000459")]
	[FieldOffset(Offset = "0x1C")]
	private Camera mCam;

	[Token(Token = "0x60004B6")]
	[Address(RVA = "0x2AC820", Offset = "0x2AC820", VA = "0x2AC820")]
	public UIViewport()
	{
	}

	[Token(Token = "0x60004B7")]
	[Address(RVA = "0x2AC830", Offset = "0x2AC830", VA = "0x2AC830")]
	private void Start()
	{
	}

	[Token(Token = "0x60004B8")]
	[Address(RVA = "0x2AC8F4", Offset = "0x2AC8F4", VA = "0x2AC8F4")]
	private void LateUpdate()
	{
	}
}
