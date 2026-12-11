using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x20003BA")]
public class StatePopulation : MonoBehaviour
{
	[Token(Token = "0x400187B")]
	[FieldOffset(Offset = "0xC")]
	[SerializeField]
	private GameObject[] blueTeam;

	[Token(Token = "0x400187C")]
	[FieldOffset(Offset = "0x10")]
	[SerializeField]
	private GameObject[] redTeam;

	[Token(Token = "0x6001836")]
	[Address(RVA = "0x11EFC8", Offset = "0x11EFC8", VA = "0x11EFC8")]
	public StatePopulation()
	{
	}

	[Token(Token = "0x6001837")]
	[Address(RVA = "0x11EFD0", Offset = "0x11EFD0", VA = "0x11EFD0")]
	private void Awake()
	{
	}

	[Token(Token = "0x6001838")]
	[Address(RVA = "0x11F0A8", Offset = "0x11F0A8", VA = "0x11F0A8")]
	private void Update()
	{
	}

	[Token(Token = "0x6001839")]
	[Address(RVA = "0x11F278", Offset = "0x11F278", VA = "0x11F278")]
	private void UpdateTeam(int teamNum, GameObject[] team)
	{
	}
}
