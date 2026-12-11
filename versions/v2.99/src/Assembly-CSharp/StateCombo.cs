using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x20003AF")]
public class StateCombo : MonoBehaviour
{
	[Token(Token = "0x4001848")]
	[FieldOffset(Offset = "0xC")]
	[SerializeField]
	private UILabel numLabel;

	[Token(Token = "0x4001849")]
	[FieldOffset(Offset = "0x10")]
	[SerializeField]
	private GameObject numTween;

	[Token(Token = "0x400184A")]
	[FieldOffset(Offset = "0x14")]
	[SerializeField]
	private GameObject comboSprite;

	[Token(Token = "0x400184B")]
	[FieldOffset(Offset = "0x18")]
	[SerializeField]
	private float numLife;

	[Token(Token = "0x400184C")]
	[FieldOffset(Offset = "0x1C")]
	private float mUpdateTime;

	[Token(Token = "0x600180D")]
	[Address(RVA = "0x11A1E4", Offset = "0x11A1E4", VA = "0x11A1E4")]
	public StateCombo()
	{
	}

	[Token(Token = "0x600180E")]
	[Address(RVA = "0x11A1F4", Offset = "0x11A1F4", VA = "0x11A1F4")]
	private void Start()
	{
	}

	[Token(Token = "0x600180F")]
	[Address(RVA = "0x11A244", Offset = "0x11A244", VA = "0x11A244")]
	private void Update()
	{
	}
}
