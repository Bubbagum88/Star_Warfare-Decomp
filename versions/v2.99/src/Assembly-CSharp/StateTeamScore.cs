using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x20003C1")]
public class StateTeamScore : MonoBehaviour
{
	[Token(Token = "0x400188F")]
	[FieldOffset(Offset = "0xC")]
	[SerializeField]
	private UILabel blueScore;

	[Token(Token = "0x4001890")]
	[FieldOffset(Offset = "0x10")]
	[SerializeField]
	private UILabel redScore;

	[Token(Token = "0x6001854")]
	[Address(RVA = "0x120D78", Offset = "0x120D78", VA = "0x120D78")]
	public StateTeamScore()
	{
	}

	[Token(Token = "0x6001855")]
	[Address(RVA = "0x120D80", Offset = "0x120D80", VA = "0x120D80")]
	private void Update()
	{
	}
}
