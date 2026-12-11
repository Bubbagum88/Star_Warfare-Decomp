using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x200000D")]
[Attribute(Name = "RequireComponent", RVA = "0x3C430C", Offset = "0x3C430C")]
[Attribute(Name = "AddComponentMenu", RVA = "0x3C430C", Offset = "0x3C430C")]
public class UICursor : MonoBehaviour
{
	[Token(Token = "0x4000034")]
	[FieldOffset(Offset = "0x0")]
	private static UICursor mInstance;

	[Token(Token = "0x4000035")]
	[FieldOffset(Offset = "0xC")]
	public Camera uiCamera;

	[Token(Token = "0x4000036")]
	[FieldOffset(Offset = "0x10")]
	private Transform mTrans;

	[Token(Token = "0x4000037")]
	[FieldOffset(Offset = "0x14")]
	private UISprite mSprite;

	[Token(Token = "0x4000038")]
	[FieldOffset(Offset = "0x18")]
	private UIAtlas mAtlas;

	[Token(Token = "0x4000039")]
	[FieldOffset(Offset = "0x1C")]
	private string mSpriteName;

	[Token(Token = "0x600003F")]
	[Address(RVA = "0x4A6544", Offset = "0x4A6544", VA = "0x4A6544")]
	public UICursor()
	{
	}

	[Token(Token = "0x6000040")]
	[Address(RVA = "0x4A654C", Offset = "0x4A654C", VA = "0x4A654C")]
	private void Awake()
	{
	}

	[Token(Token = "0x6000041")]
	[Address(RVA = "0x4A65B0", Offset = "0x4A65B0", VA = "0x4A65B0")]
	private void OnDestroy()
	{
	}

	[Token(Token = "0x6000042")]
	[Address(RVA = "0x4A6618", Offset = "0x4A6618", VA = "0x4A6618")]
	private void Start()
	{
	}

	[Token(Token = "0x6000043")]
	[Address(RVA = "0x4A67A8", Offset = "0x4A67A8", VA = "0x4A67A8")]
	private void Update()
	{
	}

	[Token(Token = "0x6000044")]
	[Address(RVA = "0x4A6B54", Offset = "0x4A6B54", VA = "0x4A6B54")]
	public static void Clear()
	{
	}

	[Token(Token = "0x6000045")]
	[Address(RVA = "0x4A6BF4", Offset = "0x4A6BF4", VA = "0x4A6BF4")]
	public static void Set(UIAtlas atlas, string sprite)
	{
	}
}
