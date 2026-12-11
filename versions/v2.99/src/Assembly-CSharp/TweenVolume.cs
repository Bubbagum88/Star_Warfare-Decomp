using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x2000092")]
[Attribute(Name = "AddComponentMenu", RVA = "0x3C60E0", Offset = "0x3C60E0")]
public class TweenVolume : UITweener
{
	[Token(Token = "0x40002E6")]
	[FieldOffset(Offset = "0x60")]
	public float from;

	[Token(Token = "0x40002E7")]
	[FieldOffset(Offset = "0x64")]
	public float to;

	[Token(Token = "0x40002E8")]
	[FieldOffset(Offset = "0x68")]
	private AudioSource mSource;

	[Token(Token = "0x1700006D")]
	public AudioSource audioSource
	{
		[Token(Token = "0x6000347")]
		[Address(RVA = "0x19D120", Offset = "0x19D120", VA = "0x19D120")]
		get
		{
			return null;
		}
	}

	[Token(Token = "0x1700006E")]
	public float volume
	{
		[Token(Token = "0x6000348")]
		[Address(RVA = "0x19D2E8", Offset = "0x19D2E8", VA = "0x19D2E8")]
		get
		{
			return default;
		}
		[Token(Token = "0x6000349")]
		[Address(RVA = "0x19D314", Offset = "0x19D314", VA = "0x19D314")]
		set
		{
		}
	}

	[Token(Token = "0x6000346")]
	[Address(RVA = "0x19D110", Offset = "0x19D110", VA = "0x19D110")]
	public TweenVolume()
	{
	}

	[Token(Token = "0x600034A")]
	[Address(RVA = "0x19D348", Offset = "0x19D348", VA = "0x19D348", Slot = "5")]
	protected override void OnUpdate(float factor, bool isFinished)
	{
	}

	[Token(Token = "0x600034B")]
	[Address(RVA = "0x19D3E8", Offset = "0x19D3E8", VA = "0x19D3E8")]
	public static TweenVolume Begin(GameObject go, float duration, float targetVolume)
	{
		return null;
	}
}
