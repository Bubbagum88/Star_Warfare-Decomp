using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x2000087")]
[ExecuteInEditMode]
[Attribute(Name = "RequireComponent", RVA = "0x3C5DAC", Offset = "0x3C5DAC")]
public class AnimatedColor : MonoBehaviour
{
	[Token(Token = "0x40002B8")]
	[FieldOffset(Offset = "0xC")]
	public Color color;

	[Token(Token = "0x40002B9")]
	[FieldOffset(Offset = "0x1C")]
	private UILabel mLabel;

	[Token(Token = "0x600030D")]
	[Address(RVA = "0x3E705C", Offset = "0x3E705C", VA = "0x3E705C")]
	public AnimatedColor()
	{
	}

	[Token(Token = "0x600030E")]
	[Address(RVA = "0x3E709C", Offset = "0x3E709C", VA = "0x3E709C")]
	private void Awake()
	{
	}

	[Token(Token = "0x600030F")]
	[Address(RVA = "0x3E7104", Offset = "0x3E7104", VA = "0x3E7104")]
	private void Update()
	{
	}
}
