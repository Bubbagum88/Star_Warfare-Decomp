using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x0")]
public class ScreenBloodScript : MonoBehaviour
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x10")]
	public float scrollSpeed;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x14")]
	protected float alpha;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x18")]
	protected float startTime;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x1C")]
	protected float deltaTime;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x20")]
	public string alphaPropertyName;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x24")]
	protected GameObject blood;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x28")]
	protected GameObject deadblood;

	[Token(Token = "0x115D")]
	[Address(RVA = "0x194AFC", Offset = "0x194AFC", VA = "0x198AFC")]
	public ScreenBloodScript()
	{
	}

	[Token(Token = "0x115E")]
	[Address(RVA = "0x194B50", Offset = "0x194B50", VA = "0x198B50")]
	private void Start()
	{
	}

	[Token(Token = "0x115F")]
	[Address(RVA = "0x194CC0", Offset = "0x194CC0", VA = "0x198CC0")]
	public void NewBlood(float damage)
	{
	}

	[Token(Token = "0x1160")]
	[Address(RVA = "0x194D0C", Offset = "0x194D0C", VA = "0x198D0C")]
	private void Update()
	{
	}
}
