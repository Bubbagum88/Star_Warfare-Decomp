using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x0")]
public class UICenterOnChild : MonoBehaviour
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x10")]
	public float springStrength;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x14")]
	public SpringPanel.OnFinished onFinished;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x18")]
	private UIDraggablePanel mDrag;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x1C")]
	private GameObject mCenteredObject;

	[Token(Token = "0x0")]
	public GameObject centeredObject
	{
		[Token(Token = "0x54")]
		[Address(RVA = "0x2CC08", Offset = "0x2CC08", VA = "0x30C08")]
		get
		{
			return null;
		}
	}

	[Token(Token = "0x53")]
	[Address(RVA = "0x2CBFC", Offset = "0x2CBFC", VA = "0x30BFC")]
	public UICenterOnChild()
	{
	}

	[Token(Token = "0x55")]
	[Address(RVA = "0x2CC0C", Offset = "0x2CC0C", VA = "0x30C0C")]
	private void OnEnable()
	{
	}

	[Token(Token = "0x56")]
	[Address(RVA = "0x2D304", Offset = "0x2D304", VA = "0x31304")]
	private void OnDragFinished()
	{
	}

	[Token(Token = "0x57")]
	[Address(RVA = "0x2CC10", Offset = "0x2CC10", VA = "0x30C10")]
	public void Recenter()
	{
	}
}
