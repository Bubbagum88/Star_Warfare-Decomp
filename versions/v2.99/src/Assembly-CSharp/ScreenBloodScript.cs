using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x200027D")]
public class ScreenBloodScript : MonoBehaviour
{
	[Token(Token = "0x4000E8C")]
	[FieldOffset(Offset = "0xC")]
	public float scrollSpeed;

	[Token(Token = "0x4000E8D")]
	[FieldOffset(Offset = "0x10")]
	protected float alpha;

	[Token(Token = "0x4000E8E")]
	[FieldOffset(Offset = "0x14")]
	protected float startTime;

	[Token(Token = "0x4000E8F")]
	[FieldOffset(Offset = "0x18")]
	protected float deltaTime;

	[Token(Token = "0x4000E90")]
	[FieldOffset(Offset = "0x1C")]
	public string alphaPropertyName;

	[Token(Token = "0x4000E91")]
	[FieldOffset(Offset = "0x20")]
	protected GameObject blood;

	[Token(Token = "0x4000E92")]
	[FieldOffset(Offset = "0x24")]
	protected GameObject deadblood;

	[Token(Token = "0x600116B")]
	[Address(RVA = "0x1CB640", Offset = "0x1CB640", VA = "0x1CB640")]
	public ScreenBloodScript()
	{
	}

	[Token(Token = "0x600116C")]
	[Address(RVA = "0x1CB6B4", Offset = "0x1CB6B4", VA = "0x1CB6B4")]
	private void Start()
	{
	}

	[Token(Token = "0x600116D")]
	[Address(RVA = "0x1CB8D8", Offset = "0x1CB8D8", VA = "0x1CB8D8")]
	public void NewBlood(float damage)
	{
	}

	[Token(Token = "0x600116E")]
	[Address(RVA = "0x1CB9C4", Offset = "0x1CB9C4", VA = "0x1CB9C4")]
	private void Update()
	{
	}
}
