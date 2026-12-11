using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x200017B")]
public class SpiderSlimeScript : MonoBehaviour
{
	[Token(Token = "0x4000A72")]
	[FieldOffset(Offset = "0xC")]
	public int slimeDamage;

	[Token(Token = "0x4000A73")]
	[FieldOffset(Offset = "0x10")]
	public float maxScale;

	[Token(Token = "0x4000A74")]
	[FieldOffset(Offset = "0x14")]
	public float disappearTime;

	[Token(Token = "0x4000A75")]
	[FieldOffset(Offset = "0x18")]
	public string colorPropertyName;

	[Token(Token = "0x4000A76")]
	[FieldOffset(Offset = "0x1C")]
	public Timer slimeTimer;

	[Token(Token = "0x4000A77")]
	[FieldOffset(Offset = "0x20")]
	public float diffuseSpeed;

	[Token(Token = "0x4000A78")]
	[FieldOffset(Offset = "0x24")]
	private float startTime;

	[Token(Token = "0x4000A79")]
	[FieldOffset(Offset = "0x28")]
	private bool isScaling;

	[Token(Token = "0x6000BF9")]
	[Address(RVA = "0x1063B4", Offset = "0x1063B4", VA = "0x1063B4")]
	public SpiderSlimeScript()
	{
	}

	[Token(Token = "0x6000BFA")]
	[Address(RVA = "0x106440", Offset = "0x106440", VA = "0x106440")]
	public void Start()
	{
	}

	[Token(Token = "0x6000BFB")]
	[Address(RVA = "0x1067B8", Offset = "0x1067B8", VA = "0x1067B8")]
	public void Update()
	{
	}

	[Token(Token = "0x6000BFC")]
	[Address(RVA = "0x106D8C", Offset = "0x106D8C", VA = "0x106D8C")]
	private void OnTriggerStay(Collider other)
	{
	}

	[Token(Token = "0x6000BFD")]
	[Address(RVA = "0x106518", Offset = "0x106518", VA = "0x106518")]
	private void PlayDiffusionEffect()
	{
	}

	[Token(Token = "0x6000BFE")]
	[Address(RVA = "0x106BB8", Offset = "0x106BB8", VA = "0x106BB8")]
	private void PlayBubbleEffect()
	{
	}
}
