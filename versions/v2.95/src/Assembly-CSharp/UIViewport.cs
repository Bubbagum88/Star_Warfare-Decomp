using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x0")]
public class UIViewport : MonoBehaviour
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x10")]
	public Camera sourceCamera;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x14")]
	public Transform topLeft;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x18")]
	public Transform bottomRight;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x1C")]
	public float fullSize;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x20")]
	private Camera mCam;

	[Token(Token = "0x40F")]
	[Address(RVA = "0x5B130", Offset = "0x5B130", VA = "0x5F130")]
	public UIViewport()
	{
	}

	[Token(Token = "0x410")]
	[Address(RVA = "0x5B13C", Offset = "0x5B13C", VA = "0x5F13C")]
	private void Start()
	{
	}

	[Token(Token = "0x411")]
	[Address(RVA = "0x5B168", Offset = "0x5B168", VA = "0x5F168")]
	private void LateUpdate()
	{
	}
}
