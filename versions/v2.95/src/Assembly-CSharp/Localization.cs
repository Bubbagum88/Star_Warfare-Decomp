using System.Collections.Generic;
using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x0")]
public class Localization : MonoBehaviour
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x0")]
	private static Localization mInstance;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x10")]
	public string startingLanguage;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x14")]
	public TextAsset[] languages;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x18")]
	private Dictionary<string, string> mDictionary;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x1C")]
	private string mLanguage;

	[Token(Token = "0x0")]
	public static Localization instance
	{
		[Token(Token = "0x16E")]
		[Address(RVA = "0x292CC", Offset = "0x292CC", VA = "0x2D2CC")]
		get
		{
			return null;
		}
	}

	[Token(Token = "0x0")]
	public string currentLanguage
	{
		[Token(Token = "0x16F")]
		[Address(RVA = "0x29460", Offset = "0x29460", VA = "0x2D460")]
		get
		{
			return null;
		}
		[Token(Token = "0x170")]
		[Address(RVA = "0x295EC", Offset = "0x295EC", VA = "0x2D5EC")]
		set
		{
		}
	}

	[Token(Token = "0x16D")]
	[Address(RVA = "0x3AEF8", Offset = "0x3AEF8", VA = "0x3EEF8")]
	public Localization()
	{
	}

	[Token(Token = "0x171")]
	[Address(RVA = "0x3B094", Offset = "0x3B094", VA = "0x3F094")]
	private void Awake()
	{
	}

	[Token(Token = "0x172")]
	[Address(RVA = "0x3B1B0", Offset = "0x3B1B0", VA = "0x3F1B0")]
	private void OnEnable()
	{
	}

	[Token(Token = "0x173")]
	[Address(RVA = "0x3B218", Offset = "0x3B218", VA = "0x3F218")]
	private void OnDestroy()
	{
	}

	[Token(Token = "0x174")]
	[Address(RVA = "0x3AF9C", Offset = "0x3AF9C", VA = "0x3EF9C")]
	private void Load(TextAsset asset)
	{
	}

	[Token(Token = "0x175")]
	[Address(RVA = "0x33A54", Offset = "0x33A54", VA = "0x37A54")]
	public string Get(string key)
	{
		return null;
	}

	[Token(Token = "0x176")]
	[Address(RVA = "0x3382C", Offset = "0x3382C", VA = "0x3782C")]
	public static string Localize(string key)
	{
		return null;
	}
}
