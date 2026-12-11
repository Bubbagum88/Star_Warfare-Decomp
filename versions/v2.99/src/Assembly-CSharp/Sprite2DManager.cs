using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x2000104")]
public class Sprite2DManager : MonoBehaviour
{
	[Token(Token = "0x4000682")]
	[FieldOffset(Offset = "0xC")]
	public int LAYER;

	[Token(Token = "0x4000683")]
	[FieldOffset(Offset = "0x10")]
	public int MAX_SPRITE_LAYER;

	[Token(Token = "0x4000684")]
	[FieldOffset(Offset = "0x14")]
	private SpriteMesh m_SpriteMesh;

	[Token(Token = "0x4000685")]
	[FieldOffset(Offset = "0x18")]
	private SpriteCamera m_SpriteCamera;

	[Token(Token = "0x600074A")]
	[Address(RVA = "0x10F4B0", Offset = "0x10F4B0", VA = "0x10F4B0")]
	public Sprite2DManager()
	{
	}

	[Token(Token = "0x600074B")]
	[Address(RVA = "0x10F4C0", Offset = "0x10F4C0", VA = "0x10F4C0", Slot = "1")]
	~Sprite2DManager()
	{
	}

	[Token(Token = "0x600074C")]
	[Address(RVA = "0x10F4C8", Offset = "0x10F4C8", VA = "0x10F4C8")]
	public void Awake()
	{
	}

	[Token(Token = "0x600074D")]
	[Address(RVA = "0x10FAC8", Offset = "0x10FAC8", VA = "0x10FAC8")]
	public void Start()
	{
	}

	[Token(Token = "0x600074E")]
	[Address(RVA = "0x10FACC", Offset = "0x10FACC", VA = "0x10FACC")]
	public void Add(Sprite2D sprite)
	{
	}

	[Token(Token = "0x600074F")]
	[Address(RVA = "0x10FB4C", Offset = "0x10FB4C", VA = "0x10FB4C")]
	public void Remove(Sprite2D sprite)
	{
	}

	[Token(Token = "0x6000750")]
	[Address(RVA = "0x10FBCC", Offset = "0x10FBCC", VA = "0x10FBCC")]
	public void RemoveAll()
	{
	}

	[Token(Token = "0x6000751")]
	[Address(RVA = "0x10FC3C", Offset = "0x10FC3C", VA = "0x10FC3C")]
	public SpriteMesh GetSpriteMesh()
	{
		return null;
	}

	[Token(Token = "0x6000752")]
	[Address(RVA = "0x10FC44", Offset = "0x10FC44", VA = "0x10FC44")]
	public SpriteCamera GetSpriteCamera()
	{
		return null;
	}

	[Token(Token = "0x6000753")]
	[Address(RVA = "0x10FC4C", Offset = "0x10FC4C", VA = "0x10FC4C")]
	public void SetViewport(Rect range)
	{
	}

	[Token(Token = "0x6000754")]
	[Address(RVA = "0x10FE50", Offset = "0x10FE50", VA = "0x10FE50")]
	public void SetViewport(Vector2 position, Vector2 size)
	{
	}

	[Token(Token = "0x6000755")]
	[Address(RVA = "0x10FEF4", Offset = "0x10FEF4", VA = "0x10FEF4")]
	public Vector2 ScreenToWorld(Vector2 point)
	{
		return default;
	}

	[Token(Token = "0x6000756")]
	[Address(RVA = "0x10F4EC", Offset = "0x10F4EC", VA = "0x10F4EC")]
	private void Initialize()
	{
	}

	[Token(Token = "0x6000757")]
	[Address(RVA = "0x10F668", Offset = "0x10F668", VA = "0x10F668")]
	private void InitializeSpriteMesh()
	{
	}

	[Token(Token = "0x6000758")]
	[Address(RVA = "0x10F86C", Offset = "0x10F86C", VA = "0x10F86C")]
	private void InitializeSpriteCamera()
	{
	}
}
