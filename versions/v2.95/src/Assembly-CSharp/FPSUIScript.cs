using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x0")]
public class FPSUIScript : MonoBehaviour
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x10")]
	protected float frames;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x14")]
	protected float updateInterval;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x18")]
	protected float timeLeft;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x1C")]
	protected string fpsStr;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x20")]
	protected float accum;

	[Token(Token = "0x15FB")]
	[Address(RVA = "0x215964", Offset = "0x215964", VA = "0x219964")]
	public FPSUIScript()
	{
	}

	[Token(Token = "0x15FC")]
	[Address(RVA = "0x215970", Offset = "0x215970", VA = "0x219970")]
	private void Start()
	{
	}

	[Token(Token = "0x15FD")]
	[Address(RVA = "0x215974", Offset = "0x215974", VA = "0x219974")]
	private void Update()
	{
	}

	[Token(Token = "0x15FE")]
	[Address(RVA = "0x215A98", Offset = "0x215A98", VA = "0x219A98")]
	public void OnGUI()
	{
	}
}
