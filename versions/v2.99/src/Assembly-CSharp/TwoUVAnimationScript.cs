using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x2000284")]
public class TwoUVAnimationScript : MonoBehaviour
{
	[Token(Token = "0x4000EA8")]
	[FieldOffset(Offset = "0xC")]
	public bool u1;

	[Token(Token = "0x4000EA9")]
	[FieldOffset(Offset = "0xD")]
	public bool v1;

	[Token(Token = "0x4000EAA")]
	[FieldOffset(Offset = "0x10")]
	public float scrollSpeed1;

	[Token(Token = "0x4000EAB")]
	[FieldOffset(Offset = "0x14")]
	public bool u2;

	[Token(Token = "0x4000EAC")]
	[FieldOffset(Offset = "0x15")]
	public bool v2;

	[Token(Token = "0x4000EAD")]
	[FieldOffset(Offset = "0x18")]
	public float scrollSpeed2;

	[Token(Token = "0x4000EAE")]
	[FieldOffset(Offset = "0x1C")]
	protected float alpha;

	[Token(Token = "0x4000EAF")]
	[FieldOffset(Offset = "0x20")]
	protected float startTime;

	[Token(Token = "0x4000EB0")]
	[FieldOffset(Offset = "0x24")]
	public string alphaPropertyName;

	[Token(Token = "0x4000EB1")]
	[FieldOffset(Offset = "0x28")]
	public string texturePropertyName;

	[Token(Token = "0x6001188")]
	[Address(RVA = "0x19D4E0", Offset = "0x19D4E0", VA = "0x19D4E0")]
	public TwoUVAnimationScript()
	{
	}

	[Token(Token = "0x6001189")]
	[Address(RVA = "0x19D580", Offset = "0x19D580", VA = "0x19D580")]
	private void Start()
	{
	}

	[Token(Token = "0x600118A")]
	[Address(RVA = "0x19D5A0", Offset = "0x19D5A0", VA = "0x19D5A0")]
	private void Update()
	{
	}
}
