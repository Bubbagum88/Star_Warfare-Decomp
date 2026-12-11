using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x20000C8")]
public class AudioManager : MonoBehaviour
{
	[Token(Token = "0x4000469")]
	[FieldOffset(Offset = "0xC")]
	public bool bMuteSound;

	[Token(Token = "0x400046A")]
	[FieldOffset(Offset = "0xD")]
	public bool bMuteMusic;

	[Token(Token = "0x400046B")]
	[FieldOffset(Offset = "0x10")]
	public float soundVolume;

	[Token(Token = "0x400046C")]
	[FieldOffset(Offset = "0x14")]
	public float musicVolume;

	[Token(Token = "0x60004DE")]
	[Address(RVA = "0x3F8828", Offset = "0x3F8828", VA = "0x3F8828")]
	public AudioManager()
	{
	}

	[Token(Token = "0x60004DF")]
	[Address(RVA = "0x3F8848", Offset = "0x3F8848", VA = "0x3F8848")]
	public void Awake()
	{
	}

	[Token(Token = "0x60004E0")]
	[Address(RVA = "0x3D2068", Offset = "0x3D2068", VA = "0x3D2068")]
	public static AudioManager GetInstance()
	{
		return null;
	}

	[Token(Token = "0x60004E1")]
	[Address(RVA = "0x3F8AD4", Offset = "0x3F8AD4", VA = "0x3F8AD4")]
	public AudioClip LoadMusic(string name)
	{
		return null;
	}

	[Token(Token = "0x60004E2")]
	[Address(RVA = "0x3F8BB0", Offset = "0x3F8BB0", VA = "0x3F8BB0")]
	public AudioClip LoadSound(string name)
	{
		return null;
	}

	[Token(Token = "0x60004E3")]
	[Address(RVA = "0x3F8C8C", Offset = "0x3F8C8C", VA = "0x3F8C8C")]
	public void PlayMusic(string name)
	{
	}

	[Token(Token = "0x60004E4")]
	[Address(RVA = "0x3F8FBC", Offset = "0x3F8FBC", VA = "0x3F8FBC")]
	public void PlayMusic(string name, float factor)
	{
	}

	[Token(Token = "0x60004E5")]
	[Address(RVA = "0x3DA944", Offset = "0x3DA944", VA = "0x3DA944")]
	public void PlaySoundSingle(string name)
	{
	}

	[Token(Token = "0x60004E6")]
	[Address(RVA = "0x3F9668", Offset = "0x3F9668", VA = "0x3F9668")]
	public void PlaySoundSingle(string name, string prefix)
	{
	}

	[Token(Token = "0x60004E7")]
	[Address(RVA = "0x3DD31C", Offset = "0x3DD31C", VA = "0x3DD31C")]
	public void PlaySoundSingleLoop(string name)
	{
	}

	[Token(Token = "0x60004E8")]
	[Address(RVA = "0x3DA588", Offset = "0x3DA588", VA = "0x3DA588")]
	public bool IsPlaying(string name)
	{
		return default;
	}

	[Token(Token = "0x60004E9")]
	[Address(RVA = "0x3F8420", Offset = "0x3F8420", VA = "0x3F8420")]
	public void PlaySoundSingleAt(string name, Vector3 pos)
	{
	}

	[Token(Token = "0x60004EA")]
	[Address(RVA = "0x3FA150", Offset = "0x3FA150", VA = "0x3FA150")]
	public void PlaySoundSingleAt(string name, Vector3 pos, string prefix)
	{
	}

	[Token(Token = "0x60004EB")]
	[Address(RVA = "0x3D20E4", Offset = "0x3D20E4", VA = "0x3D20E4")]
	public void PlaySoundAt(string name, Vector3 pos)
	{
	}

	[Token(Token = "0x60004EC")]
	[Address(RVA = "0x3FA568", Offset = "0x3FA568", VA = "0x3FA568")]
	public void PlaySoundAt(string name, Vector3 pos, string prefix)
	{
	}

	[Token(Token = "0x60004ED")]
	[Address(RVA = "0x3F9310", Offset = "0x3F9310", VA = "0x3F9310")]
	public void PlaySound(string name)
	{
	}

	[Token(Token = "0x60004EE")]
	[Address(RVA = "0x3F9A70", Offset = "0x3F9A70", VA = "0x3F9A70")]
	public void PlaySound(string name, string prefix)
	{
	}

	[Token(Token = "0x60004EF")]
	[Address(RVA = "0x3F9DD4", Offset = "0x3F9DD4", VA = "0x3F9DD4")]
	public void PlaySoundLoop(string name)
	{
	}

	[Token(Token = "0x60004F0")]
	[Address(RVA = "0x3FA904", Offset = "0x3FA904", VA = "0x3FA904")]
	public void StopMusic()
	{
	}

	[Token(Token = "0x60004F1")]
	[Address(RVA = "0x3FADC4", Offset = "0x3FADC4", VA = "0x3FADC4")]
	public void StopSound()
	{
	}

	[Token(Token = "0x60004F2")]
	[Address(RVA = "0x3DA01C", Offset = "0x3DA01C", VA = "0x3DA01C")]
	public void StopSound(string name)
	{
	}

	[Token(Token = "0x60004F3")]
	[Address(RVA = "0x3FB284", Offset = "0x3FB284", VA = "0x3FB284")]
	public void StopSound(string name, string prefix)
	{
	}

	[Token(Token = "0x60004F4")]
	[Address(RVA = "0x3FB7FC", Offset = "0x3FB7FC", VA = "0x3FB7FC")]
	public void SetSoundMute(bool bMute)
	{
	}

	[Token(Token = "0x60004F5")]
	[Address(RVA = "0x3FBD50", Offset = "0x3FBD50", VA = "0x3FBD50")]
	public void SetMusicMute(bool bMute)
	{
	}

	[Token(Token = "0x60004F6")]
	[Address(RVA = "0x3FC3C0", Offset = "0x3FC3C0", VA = "0x3FC3C0")]
	public void SetSoundVolume(float volume)
	{
	}

	[Token(Token = "0x60004F7")]
	[Address(RVA = "0x3FC924", Offset = "0x3FC924", VA = "0x3FC924")]
	public void SetMusicVolume(float volume)
	{
	}
}
