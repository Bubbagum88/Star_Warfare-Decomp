using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x2000169")]
public class GiftBombPhysicsScript : MonoBehaviour
{
	[Token(Token = "0x400095C")]
	[FieldOffset(Offset = "0xC")]
	public Animation animation;

	[Token(Token = "0x400095D")]
	[FieldOffset(Offset = "0x10")]
	public GiftBombScript giftBombScript;

	[Token(Token = "0x400095E")]
	[FieldOffset(Offset = "0x14")]
	private bool isPlaying;

	[Token(Token = "0x400095F")]
	[FieldOffset(Offset = "0x18")]
	private string animString;

	[Token(Token = "0x4000960")]
	[FieldOffset(Offset = "0x1C")]
	private bool[] touchGround;

	[Token(Token = "0x17000192")]
	public bool IsOnGround
	{
		[Token(Token = "0x6000ACA")]
		[Address(RVA = "0x166990", Offset = "0x166990", VA = "0x166990")]
		get
		{
			return default;
		}
	}

	[Token(Token = "0x6000AC9")]
	[Address(RVA = "0x166924", Offset = "0x166924", VA = "0x166924")]
	public GiftBombPhysicsScript()
	{
	}

	[Token(Token = "0x6000ACB")]
	[Address(RVA = "0x166998", Offset = "0x166998", VA = "0x166998")]
	private void Start()
	{
	}

	[Token(Token = "0x6000ACC")]
	[Address(RVA = "0x166A2C", Offset = "0x166A2C", VA = "0x166A2C")]
	private void Update()
	{
	}

	[Token(Token = "0x6000ACD")]
	[Address(RVA = "0x1670E8", Offset = "0x1670E8", VA = "0x1670E8")]
	private void OnTriggerEnter(Collider other)
	{
	}

	[Token(Token = "0x6000ACE")]
	[Address(RVA = "0x166DC8", Offset = "0x166DC8", VA = "0x166DC8")]
	private bool AnimationPlayed(string name, float percent)
	{
		return default;
	}

	[Token(Token = "0x6000ACF")]
	[Address(RVA = "0x166F0C", Offset = "0x166F0C", VA = "0x166F0C")]
	private void PlayDust()
	{
	}
}
