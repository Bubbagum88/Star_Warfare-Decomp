using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x0")]
public class AudioManager : MonoBehaviour
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x10")]
	public bool bMuteSound;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x11")]
	public bool bMuteMusic;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x14")]
	public float soundVolume;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x18")]
	public float musicVolume;

	[Token(Token = "0x437")]
	[Address(RVA = "0x5F6D8", Offset = "0x5F6D8", VA = "0x636D8")]
	public AudioManager()
	{
	}

	[Token(Token = "0x438")]
	[Address(RVA = "0x5F6EC", Offset = "0x5F6EC", VA = "0x636EC")]
	public void Awake()
	{
	}

	[Token(Token = "0x439")]
	[Address(RVA = "0x5F808", Offset = "0x5F808", VA = "0x63808")]
	public static AudioManager GetInstance()
	{
		return null;
	}

	[Token(Token = "0x43A")]
	[Address(RVA = "0x5F860", Offset = "0x5F860", VA = "0x63860")]
	public AudioClip LoadMusic(string name)
	{
		return null;
	}

	[Token(Token = "0x43B")]
	[Address(RVA = "0x5F918", Offset = "0x5F918", VA = "0x63918")]
	public AudioClip LoadSound(string name)
	{
		return null;
	}

	[Token(Token = "0x43C")]
	[Address(RVA = "0x5F9D0", Offset = "0x5F9D0", VA = "0x639D0")]
	public void PlayMusic(string name)
	{
	}

	[Token(Token = "0x43D")]
	[Address(RVA = "0x5FBDC", Offset = "0x5FBDC", VA = "0x63BDC")]
	public void PlayMusic(string name, float factor)
	{
	}

	[Token(Token = "0x43E")]
	[Address(RVA = "0x5FDFC", Offset = "0x5FDFC", VA = "0x63DFC")]
	public void PlaySoundSingle(string name)
	{
	}

	[Token(Token = "0x43F")]
	[Address(RVA = "0x60314", Offset = "0x60314", VA = "0x64314")]
	public void PlaySoundSingle(string name, string prefix)
	{
	}

	[Token(Token = "0x440")]
	[Address(RVA = "0x60840", Offset = "0x60840", VA = "0x64840")]
	public void PlaySoundSingleLoop(string name)
	{
	}

	[Token(Token = "0x441")]
	[Address(RVA = "0x60D64", Offset = "0x60D64", VA = "0x64D64")]
	public bool IsPlaying(string name)
	{
		return default;
	}

	[Token(Token = "0x442")]
	[Address(RVA = "0x61044", Offset = "0x61044", VA = "0x65044")]
	public void PlaySoundSingleAt(string name, Vector3 pos)
	{
	}

	[Token(Token = "0x443")]
	[Address(RVA = "0x615C8", Offset = "0x615C8", VA = "0x655C8")]
	public void PlaySoundSingleAt(string name, Vector3 pos, string prefix)
	{
	}

	[Token(Token = "0x444")]
	[Address(RVA = "0x613A0", Offset = "0x613A0", VA = "0x653A0")]
	public void PlaySoundAt(string name, Vector3 pos)
	{
	}

	[Token(Token = "0x445")]
	[Address(RVA = "0x61934", Offset = "0x61934", VA = "0x65934")]
	public void PlaySoundAt(string name, Vector3 pos, string prefix)
	{
	}

	[Token(Token = "0x446")]
	[Address(RVA = "0x60100", Offset = "0x60100", VA = "0x64100")]
	public void PlaySound(string name)
	{
	}

	[Token(Token = "0x447")]
	[Address(RVA = "0x60620", Offset = "0x60620", VA = "0x64620")]
	public void PlaySound(string name, string prefix)
	{
	}

	[Token(Token = "0x448")]
	[Address(RVA = "0x60B44", Offset = "0x60B44", VA = "0x64B44")]
	public void PlaySoundLoop(string name)
	{
	}

	[Token(Token = "0x449")]
	[Address(RVA = "0x61B5C", Offset = "0x61B5C", VA = "0x65B5C")]
	public void StopMusic()
	{
	}

	[Token(Token = "0x44A")]
	[Address(RVA = "0x62008", Offset = "0x62008", VA = "0x66008")]
	public void StopSound()
	{
	}

	[Token(Token = "0x44B")]
	[Address(RVA = "0x62384", Offset = "0x62384", VA = "0x66384")]
	public void StopSound(string name)
	{
	}

	[Token(Token = "0x44C")]
	[Address(RVA = "0x6279C", Offset = "0x6279C", VA = "0x6679C")]
	public void StopSound(string name, string prefix)
	{
	}

	[Token(Token = "0x44D")]
	[Address(RVA = "0x62BC0", Offset = "0x62BC0", VA = "0x66BC0")]
	public void SetSoundMute(bool bMute)
	{
	}

	[Token(Token = "0x44E")]
	[Address(RVA = "0x62FFC", Offset = "0x62FFC", VA = "0x66FFC")]
	public void SetMusicMute(bool bMute)
	{
	}

	[Token(Token = "0x44F")]
	[Address(RVA = "0x63508", Offset = "0x63508", VA = "0x67508")]
	public void SetSoundVolume(float volume)
	{
	}

	[Token(Token = "0x450")]
	[Address(RVA = "0x63944", Offset = "0x63944", VA = "0x67944")]
	public void SetMusicVolume(float volume)
	{
	}
}
