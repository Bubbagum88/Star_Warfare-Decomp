using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x0")]
public class TweenVolume : UITweener
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x64")]
	public float from;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x68")]
	public float to;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x6C")]
	private AudioSource mSource;

	[Token(Token = "0x0")]
	public AudioSource audioSource
	{
		[Token(Token = "0x2A0")]
		[Address(RVA = "0x439C4", Offset = "0x439C4", VA = "0x479C4")]
		get
		{
			return null;
		}
	}

	[Token(Token = "0x0")]
	public float volume
	{
		[Token(Token = "0x2A1")]
		[Address(RVA = "0x43A80", Offset = "0x43A80", VA = "0x47A80")]
		get
		{
			return default;
		}
		[Token(Token = "0x2A2")]
		[Address(RVA = "0x43A9C", Offset = "0x43A9C", VA = "0x47A9C")]
		set
		{
		}
	}

	[Token(Token = "0x29F")]
	[Address(RVA = "0x439B8", Offset = "0x439B8", VA = "0x479B8")]
	public TweenVolume()
	{
	}

	[Token(Token = "0x2A3")]
	[Address(RVA = "0x43ABC", Offset = "0x43ABC", VA = "0x47ABC", Slot = "5")]
	protected override void OnUpdate(float factor, bool isFinished)
	{
	}

	[Token(Token = "0x2A4")]
	[Address(RVA = "0x43B24", Offset = "0x43B24", VA = "0x47B24")]
	public static TweenVolume Begin(GameObject go, float duration, float targetVolume)
	{
		return null;
	}
}
