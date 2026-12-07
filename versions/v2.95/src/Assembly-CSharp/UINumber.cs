using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x0")]
public class UINumber : MonoBehaviour
{
	[Token(Token = "0x0")]
	private const float LIFE_TIME = 1.3f;

	[Token(Token = "0x0")]
	private const float MAX_DISTANCE = 80f;

	[Token(Token = "0x0")]
	private const int MIN_FONT_SIZE = 48;

	[Token(Token = "0x0")]
	private const int MAX_FONT_SIZE = 512;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x10")]
	public UILabel m_Label;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x14")]
	private float startTime;

	[Token(Token = "0x18F4")]
	[Address(RVA = "0x23D6C8", Offset = "0x23D6C8", VA = "0x2416C8")]
	public UINumber()
	{
	}

	[Token(Token = "0x18F5")]
	[Address(RVA = "0x23D6D0", Offset = "0x23D6D0", VA = "0x2416D0")]
	private void Start()
	{
	}

	[Token(Token = "0x18F6")]
	[Address(RVA = "0x23D6F0", Offset = "0x23D6F0", VA = "0x2416F0")]
	private void OnEnable()
	{
	}

	[Token(Token = "0x18F7")]
	[Address(RVA = "0x23D6F4", Offset = "0x23D6F4", VA = "0x2416F4")]
	private void Init()
	{
	}

	[Token(Token = "0x18F8")]
	[Address(RVA = "0x23D8C8", Offset = "0x23D8C8", VA = "0x2418C8")]
	private void Update()
	{
	}

	[Token(Token = "0x18F9")]
	[Address(RVA = "0x23AE90", Offset = "0x23AE90", VA = "0x23EE90")]
	public void SetData(Vector3 pos, string str)
	{
	}
}
