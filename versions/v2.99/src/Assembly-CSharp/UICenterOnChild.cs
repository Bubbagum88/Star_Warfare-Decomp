using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x200003E")]
[Attribute(Name = "AddComponentMenu", RVA = "0x3C4E9C", Offset = "0x3C4E9C")]
public class UICenterOnChild : MonoBehaviour
{
	[Token(Token = "0x400012B")]
	[FieldOffset(Offset = "0xC")]
	public float springStrength;

	[Token(Token = "0x400012C")]
	[FieldOffset(Offset = "0x10")]
	public SpringPanel.OnFinished onFinished;

	[Token(Token = "0x400012D")]
	[FieldOffset(Offset = "0x14")]
	private UIDraggablePanel mDrag;

	[Token(Token = "0x400012E")]
	[FieldOffset(Offset = "0x18")]
	private GameObject mCenteredObject;

	[Token(Token = "0x17000013")]
	public GameObject centeredObject
	{
		[Token(Token = "0x6000107")]
		[Address(RVA = "0x4961D4", Offset = "0x4961D4", VA = "0x4961D4")]
		get
		{
			return null;
		}
	}

	[Token(Token = "0x6000106")]
	[Address(RVA = "0x4961C4", Offset = "0x4961C4", VA = "0x4961C4")]
	public UICenterOnChild()
	{
	}

	[Token(Token = "0x6000108")]
	[Address(RVA = "0x4961DC", Offset = "0x4961DC", VA = "0x4961DC")]
	private void OnEnable()
	{
	}

	[Token(Token = "0x6000109")]
	[Address(RVA = "0x496DDC", Offset = "0x496DDC", VA = "0x496DDC")]
	private void OnDragFinished()
	{
	}

	[Token(Token = "0x600010A")]
	[Address(RVA = "0x4961E0", Offset = "0x4961E0", VA = "0x4961E0")]
	public void Recenter()
	{
	}
}
