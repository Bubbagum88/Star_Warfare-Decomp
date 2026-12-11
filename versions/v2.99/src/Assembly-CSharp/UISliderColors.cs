using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x200005D")]
[ExecuteInEditMode]
[Attribute(Name = "RequireComponent", RVA = "0x3C55FC", Offset = "0x3C55FC")]
[Attribute(Name = "AddComponentMenu", RVA = "0x3C55FC", Offset = "0x3C55FC")]
public class UISliderColors : MonoBehaviour
{
	[Token(Token = "0x40001F2")]
	[FieldOffset(Offset = "0xC")]
	public UISprite sprite;

	[Token(Token = "0x40001F3")]
	[FieldOffset(Offset = "0x10")]
	public Color[] colors;

	[Token(Token = "0x40001F4")]
	[FieldOffset(Offset = "0x14")]
	private UISlider mSlider;

	[Token(Token = "0x60001C4")]
	[Address(RVA = "0x42E3FC", Offset = "0x42E3FC", VA = "0x42E3FC")]
	public UISliderColors()
	{
	}

	[Token(Token = "0x60001C5")]
	[Address(RVA = "0x42E53C", Offset = "0x42E53C", VA = "0x42E53C")]
	private void Start()
	{
	}

	[Token(Token = "0x60001C6")]
	[Address(RVA = "0x42E5AC", Offset = "0x42E5AC", VA = "0x42E5AC")]
	private void Update()
	{
	}
}
