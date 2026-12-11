using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x2000285")]
public class UVAnimationScript : MonoBehaviour
{
	[Token(Token = "0x4000EB2")]
	[FieldOffset(Offset = "0xC")]
	public bool u;

	[Token(Token = "0x4000EB3")]
	[FieldOffset(Offset = "0xD")]
	public bool v;

	[Token(Token = "0x4000EB4")]
	[FieldOffset(Offset = "0x10")]
	public float scrollSpeed;

	[Token(Token = "0x4000EB5")]
	[FieldOffset(Offset = "0x14")]
	protected float alpha;

	[Token(Token = "0x4000EB6")]
	[FieldOffset(Offset = "0x18")]
	protected float startTime;

	[Token(Token = "0x4000EB7")]
	[FieldOffset(Offset = "0x1C")]
	public string alphaPropertyName;

	[Token(Token = "0x4000EB8")]
	[FieldOffset(Offset = "0x20")]
	public string texturePropertyName;

	[Token(Token = "0x600118B")]
	[Address(RVA = "0x2C4950", Offset = "0x2C4950", VA = "0x2C4950")]
	public UVAnimationScript()
	{
	}

	[Token(Token = "0x600118C")]
	[Address(RVA = "0x2C49E4", Offset = "0x2C49E4", VA = "0x2C49E4")]
	private void Start()
	{
	}

	[Token(Token = "0x600118D")]
	[Address(RVA = "0x2C4A04", Offset = "0x2C4A04", VA = "0x2C4A04")]
	private void Update()
	{
	}
}
