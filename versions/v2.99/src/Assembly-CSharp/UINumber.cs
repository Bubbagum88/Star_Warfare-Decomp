using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x20003E8")]
public class UINumber : MonoBehaviour
{
	[Token(Token = "0x4001942")]
	private const float LIFE_TIME = 1.3f;

	[Token(Token = "0x4001943")]
	private const float MAX_DISTANCE = 80f;

	[Token(Token = "0x4001944")]
	private const int MIN_FONT_SIZE = 48;

	[Token(Token = "0x4001945")]
	private const int MAX_FONT_SIZE = 512;

	[Token(Token = "0x4001946")]
	[FieldOffset(Offset = "0xC")]
	public UILabel m_Label;

	[Token(Token = "0x4001947")]
	[FieldOffset(Offset = "0x10")]
	private float startTime;

	[Token(Token = "0x600198E")]
	[Address(RVA = "0x415A64", Offset = "0x415A64", VA = "0x415A64")]
	public UINumber()
	{
	}

	[Token(Token = "0x600198F")]
	[Address(RVA = "0x415A6C", Offset = "0x415A6C", VA = "0x415A6C")]
	private void Start()
	{
	}

	[Token(Token = "0x6001990")]
	[Address(RVA = "0x415AA0", Offset = "0x415AA0", VA = "0x415AA0")]
	private void OnEnable()
	{
	}

	[Token(Token = "0x6001991")]
	[Address(RVA = "0x415AA4", Offset = "0x415AA4", VA = "0x415AA4")]
	private void Init()
	{
	}

	[Token(Token = "0x6001992")]
	[Address(RVA = "0x415E68", Offset = "0x415E68", VA = "0x415E68")]
	private void Update()
	{
	}

	[Token(Token = "0x6001993")]
	[Address(RVA = "0x415F40", Offset = "0x415F40", VA = "0x415F40")]
	public void SetData(Vector3 pos, string str)
	{
	}
}
