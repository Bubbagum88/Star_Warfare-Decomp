using UnityEngine;

public class AudioManager : MonoBehaviour
{
	public bool bMuteSound;

	public bool bMuteMusic;

	public float soundVolume;

	public float musicVolume;

	public void Awake()
	{
	}

	public static AudioManager GetInstance()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public AudioClip LoadMusic(string name)
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public AudioClip LoadSound(string name)
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public void PlayMusic(string name)
	{
	}

	public void PlayMusic(string name, float factor)
	{
	}

	public void PlaySoundSingle(string name)
	{
	}

	public void PlaySoundSingle(string name, string prefix)
	{
	}

	public void PlaySoundSingleLoop(string name)
	{
	}

	public bool IsPlaying(string name)
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public void PlaySoundSingleAt(string name, Vector3 pos)
	{
	}

	public void PlaySoundSingleAt(string name, Vector3 pos, string prefix)
	{
	}

	public void PlaySoundAt(string name, Vector3 pos)
	{
	}

	public void PlaySoundAt(string name, Vector3 pos, string prefix)
	{
	}

	public void PlaySound(string name)
	{
	}

	public void PlaySound(string name, string prefix)
	{
	}

	public void PlaySoundLoop(string name)
	{
	}

	public void StopMusic()
	{
	}

	public void StopSound()
	{
	}

	public void StopSound(string name)
	{
	}

	public void StopSound(string name, string prefix)
	{
	}

	public void SetSoundMute(bool bMute)
	{
	}

	public void SetMusicMute(bool bMute)
	{
	}

	public void SetSoundVolume(float volume)
	{
	}

	public void SetMusicVolume(float volume)
	{
	}
}
