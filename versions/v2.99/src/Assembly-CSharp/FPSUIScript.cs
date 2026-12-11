using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x2000376")]
public class FPSUIScript : MonoBehaviour
{
	[Token(Token = "0x40015EF")]
	[FieldOffset(Offset = "0xC")]
	protected float frames;

	[Token(Token = "0x40015F0")]
	[FieldOffset(Offset = "0x10")]
	protected float updateInterval;

	[Token(Token = "0x40015F1")]
	[FieldOffset(Offset = "0x14")]
	protected float timeLeft;

	[Token(Token = "0x40015F2")]
	[FieldOffset(Offset = "0x18")]
	protected string fpsStr;

	[Token(Token = "0x40015F3")]
	[FieldOffset(Offset = "0x1C")]
	protected float accum;

	[Token(Token = "0x60015EB")]
	[Address(RVA = "0x24300C", Offset = "0x24300C", VA = "0x24300C")]
	public FPSUIScript()
	{
	}

	[Token(Token = "0x60015EC")]
	[Address(RVA = "0x24301C", Offset = "0x24301C", VA = "0x24301C")]
	private void Start()
	{
	}

	[Token(Token = "0x60015ED")]
	[Address(RVA = "0x243020", Offset = "0x243020", VA = "0x243020")]
	private void Update()
	{
	}

	[Token(Token = "0x60015EE")]
	[Address(RVA = "0x243170", Offset = "0x243170", VA = "0x243170")]
	public void OnGUI()
	{
	}
}
