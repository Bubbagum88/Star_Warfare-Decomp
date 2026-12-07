using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x0")]
public class KeyAnimationScript : MonoBehaviour
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x10")]
	public float frameRate;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x14")]
	protected int currentIndex;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x18")]
	public Texture2D[] textures;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x1C")]
	public string texturePropertyName;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x20")]
	protected float deltaTime;

	[Token(Token = "0x111F")]
	[Address(RVA = "0x18F784", Offset = "0x18F784", VA = "0x193784")]
	public KeyAnimationScript()
	{
	}

	[Token(Token = "0x1120")]
	[Address(RVA = "0x18F7DC", Offset = "0x18F7DC", VA = "0x1937DC")]
	private void Start()
	{
	}

	[Token(Token = "0x1121")]
	[Address(RVA = "0x18F7E0", Offset = "0x18F7E0", VA = "0x1937E0")]
	private void Update()
	{
	}
}
