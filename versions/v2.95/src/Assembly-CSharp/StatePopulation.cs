using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x0")]
public class StatePopulation : MonoBehaviour
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x10")]
	private GameObject[] blueTeam;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x14")]
	private GameObject[] redTeam;

	[Token(Token = "0x179B")]
	[Address(RVA = "0x2319D0", Offset = "0x2319D0", VA = "0x2359D0")]
	public StatePopulation()
	{
	}

	[Token(Token = "0x179C")]
	[Address(RVA = "0x2319D8", Offset = "0x2319D8", VA = "0x2359D8")]
	private void Awake()
	{
	}

	[Token(Token = "0x179D")]
	[Address(RVA = "0x231A50", Offset = "0x231A50", VA = "0x235A50")]
	private void Update()
	{
	}

	[Token(Token = "0x179E")]
	[Address(RVA = "0x231D10", Offset = "0x231D10", VA = "0x235D10")]
	private void UpdateTeam(int teamNum, GameObject[] team)
	{
	}
}
