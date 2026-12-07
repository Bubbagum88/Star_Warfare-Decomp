using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x0")]
public class UISoundVolume : MonoBehaviour
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x10")]
	private UISlider mSlider;

	[Token(Token = "0x114")]
	[Address(RVA = "0x38588", Offset = "0x38588", VA = "0x3C588")]
	public UISoundVolume()
	{
	}

	[Token(Token = "0x115")]
	[Address(RVA = "0x38590", Offset = "0x38590", VA = "0x3C590")]
	private void Awake()
	{
	}

	[Token(Token = "0x116")]
	[Address(RVA = "0x386F8", Offset = "0x386F8", VA = "0x3C6F8")]
	private void OnSliderChange(float val)
	{
	}
}
