using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x2000271")]
public class KeyAnimationScript : MonoBehaviour
{
	[Token(Token = "0x4000E4E")]
	[FieldOffset(Offset = "0xC")]
	public float frameRate;

	[Token(Token = "0x4000E4F")]
	[FieldOffset(Offset = "0x10")]
	protected int currentIndex;

	[Token(Token = "0x4000E50")]
	[FieldOffset(Offset = "0x14")]
	public Texture2D[] textures;

	[Token(Token = "0x4000E51")]
	[FieldOffset(Offset = "0x18")]
	public string texturePropertyName;

	[Token(Token = "0x4000E52")]
	[FieldOffset(Offset = "0x1C")]
	protected float deltaTime;

	[Token(Token = "0x600112D")]
	[Address(RVA = "0x1FC270", Offset = "0x1FC270", VA = "0x1FC270")]
	public KeyAnimationScript()
	{
	}

	[Token(Token = "0x600112E")]
	[Address(RVA = "0x1FC2E8", Offset = "0x1FC2E8", VA = "0x1FC2E8")]
	private void Start()
	{
	}

	[Token(Token = "0x600112F")]
	[Address(RVA = "0x1FC2EC", Offset = "0x1FC2EC", VA = "0x1FC2EC")]
	private void Update()
	{
	}
}
