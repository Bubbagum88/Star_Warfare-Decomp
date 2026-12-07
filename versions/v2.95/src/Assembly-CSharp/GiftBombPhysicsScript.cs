using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x0")]
public class GiftBombPhysicsScript : MonoBehaviour
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x10")]
	public new Animation animation;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x14")]
	public GiftBombScript giftBombScript;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x18")]
	private bool isPlaying;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x1C")]
	private string animString;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x20")]
	private bool[] touchGround;

	[Token(Token = "0x0")]
	public bool IsOnGround
	{
		[Token(Token = "0xA31")]
		[Address(RVA = "0x1224C8", Offset = "0x1224C8", VA = "0x1264C8")]
		get
		{
			return default;
		}
	}

	[Token(Token = "0xA30")]
	[Address(RVA = "0x122478", Offset = "0x122478", VA = "0x126478")]
	public GiftBombPhysicsScript()
	{
	}

	[Token(Token = "0xA32")]
	[Address(RVA = "0x1224CC", Offset = "0x1224CC", VA = "0x1264CC")]
	private void Start()
	{
	}

	[Token(Token = "0xA33")]
	[Address(RVA = "0x12252C", Offset = "0x12252C", VA = "0x12652C")]
	private void Update()
	{
	}

	[Token(Token = "0xA34")]
	[Address(RVA = "0x122924", Offset = "0x122924", VA = "0x126924")]
	private void OnTriggerEnter(Collider other)
	{
	}

	[Token(Token = "0xA35")]
	[Address(RVA = "0x122754", Offset = "0x122754", VA = "0x126754")]
	private bool AnimationPlayed(string name, float percent)
	{
		return default;
	}

	[Token(Token = "0xA36")]
	[Address(RVA = "0x122818", Offset = "0x122818", VA = "0x126818")]
	private void PlayDust()
	{
	}
}
