using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x200005E")]
[Attribute(Name = "RequireComponent", RVA = "0x3C56AC", Offset = "0x3C56AC")]
[Attribute(Name = "AddComponentMenu", RVA = "0x3C56AC", Offset = "0x3C56AC")]
public class UISoundVolume : MonoBehaviour
{
	[Token(Token = "0x40001F5")]
	[FieldOffset(Offset = "0xC")]
	private UISlider mSlider;

	[Token(Token = "0x60001C7")]
	[Address(RVA = "0x510F04", Offset = "0x510F04", VA = "0x510F04")]
	public UISoundVolume()
	{
	}

	[Token(Token = "0x60001C8")]
	[Address(RVA = "0x510F0C", Offset = "0x510F0C", VA = "0x510F0C")]
	private void Awake()
	{
	}

	[Token(Token = "0x60001C9")]
	[Address(RVA = "0x510FF4", Offset = "0x510FF4", VA = "0x510FF4")]
	private void OnSliderChange(float val)
	{
	}
}
