using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x0")]
public class Sprite2DManager : MonoBehaviour
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x10")]
	public int LAYER;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x14")]
	public int MAX_SPRITE_LAYER;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x18")]
	private SpriteMesh m_SpriteMesh;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x1C")]
	private SpriteCamera m_SpriteCamera;

	[Token(Token = "0x6E8")]
	[Address(RVA = "0xF403C", Offset = "0xF403C", VA = "0xF803C")]
	public Sprite2DManager()
	{
	}

	[Token(Token = "0x6E9")]
	[Address(RVA = "0xF4048", Offset = "0xF4048", VA = "0xF8048", Slot = "1")]
	~Sprite2DManager()
	{
	}

	[Token(Token = "0x6EA")]
	[Address(RVA = "0xF4050", Offset = "0xF4050", VA = "0xF8050")]
	public void Awake()
	{
	}

	[Token(Token = "0x6EB")]
	[Address(RVA = "0xF4398", Offset = "0xF4398", VA = "0xF8398")]
	public void Start()
	{
	}

	[Token(Token = "0x6EC")]
	[Address(RVA = "0xF439C", Offset = "0xF439C", VA = "0xF839C")]
	public void Add(Sprite2D sprite)
	{
	}

	[Token(Token = "0x6ED")]
	[Address(RVA = "0xF43DC", Offset = "0xF43DC", VA = "0xF83DC")]
	public void Remove(Sprite2D sprite)
	{
	}

	[Token(Token = "0x6EE")]
	[Address(RVA = "0xF441C", Offset = "0xF441C", VA = "0xF841C")]
	public void RemoveAll()
	{
	}

	[Token(Token = "0x6EF")]
	[Address(RVA = "0xF4458", Offset = "0xF4458", VA = "0xF8458")]
	public SpriteMesh GetSpriteMesh()
	{
		return null;
	}

	[Token(Token = "0x6F0")]
	[Address(RVA = "0xF445C", Offset = "0xF445C", VA = "0xF845C")]
	public SpriteCamera GetSpriteCamera()
	{
		return null;
	}

	[Token(Token = "0x6F1")]
	[Address(RVA = "0xF4460", Offset = "0xF4460", VA = "0xF8460")]
	public void SetViewport(Rect range)
	{
	}

	[Token(Token = "0x6F2")]
	[Address(RVA = "0xF4594", Offset = "0xF4594", VA = "0xF8594")]
	public void SetViewport(Vector2 position, Vector2 size)
	{
	}

	[Token(Token = "0x6F3")]
	[Address(RVA = "0xF4600", Offset = "0xF4600", VA = "0xF8600")]
	public Vector2 ScreenToWorld(Vector2 point)
	{
		return default;
	}

	[Token(Token = "0x6F4")]
	[Address(RVA = "0xF406C", Offset = "0xF406C", VA = "0xF806C")]
	private void Initialize()
	{
	}

	[Token(Token = "0x6F5")]
	[Address(RVA = "0xF40F8", Offset = "0xF40F8", VA = "0xF80F8")]
	private void InitializeSpriteMesh()
	{
	}

	[Token(Token = "0x6F6")]
	[Address(RVA = "0xF4240", Offset = "0xF4240", VA = "0xF8240")]
	private void InitializeSpriteCamera()
	{
	}
}
