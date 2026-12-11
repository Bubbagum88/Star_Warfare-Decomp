using System.Collections.Generic;
using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x200006E")]
[Attribute(Name = "AddComponentMenu", RVA = "0x3C5A3C", Offset = "0x3C5A3C")]
public class Localization : MonoBehaviour
{
	[Token(Token = "0x400024C")]
	[FieldOffset(Offset = "0x0")]
	private static Localization mInstance;

	[Token(Token = "0x400024D")]
	[FieldOffset(Offset = "0xC")]
	public string startingLanguage;

	[Token(Token = "0x400024E")]
	[FieldOffset(Offset = "0x10")]
	public TextAsset[] languages;

	[Token(Token = "0x400024F")]
	[FieldOffset(Offset = "0x14")]
	private Dictionary<string, string> mDictionary;

	[Token(Token = "0x4000250")]
	[FieldOffset(Offset = "0x18")]
	private string mLanguage;

	[Token(Token = "0x17000040")]
	public static Localization instance
	{
		[Token(Token = "0x600021B")]
		[Address(RVA = "0x1FD348", Offset = "0x1FD348", VA = "0x1FD348")]
		get
		{
			return null;
		}
	}

	[Token(Token = "0x17000041")]
	public string currentLanguage
	{
		[Token(Token = "0x600021C")]
		[Address(RVA = "0x1FD5C0", Offset = "0x1FD5C0", VA = "0x1FD5C0")]
		get
		{
			return null;
		}
		[Token(Token = "0x600021D")]
		[Address(RVA = "0x1FD684", Offset = "0x1FD684", VA = "0x1FD684")]
		set
		{
		}
	}

	[Token(Token = "0x600021A")]
	[Address(RVA = "0x20ACE4", Offset = "0x20ACE4", VA = "0x20ACE4")]
	public Localization()
	{
	}

	[Token(Token = "0x600021E")]
	[Address(RVA = "0x20AE9C", Offset = "0x20AE9C", VA = "0x20AE9C")]
	private void Awake()
	{
	}

	[Token(Token = "0x600021F")]
	[Address(RVA = "0x20B0B4", Offset = "0x20B0B4", VA = "0x20B0B4")]
	private void OnEnable()
	{
	}

	[Token(Token = "0x6000220")]
	[Address(RVA = "0x20B178", Offset = "0x20B178", VA = "0x20B178")]
	private void OnDestroy()
	{
	}

	[Token(Token = "0x6000221")]
	[Address(RVA = "0x20AD84", Offset = "0x20AD84", VA = "0x20AD84")]
	private void Load(TextAsset asset)
	{
	}

	[Token(Token = "0x6000222")]
	[Address(RVA = "0x20B240", Offset = "0x20B240", VA = "0x20B240")]
	public string Get(string key)
	{
		return null;
	}

	[Token(Token = "0x6000223")]
	[Address(RVA = "0x20B370", Offset = "0x20B370", VA = "0x20B370")]
	public static string Localize(string key)
	{
		return null;
	}
}
