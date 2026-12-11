using Il2CppDummyDll;

[Token(Token = "0x20003F5")]
public class Task
{
	[Token(Token = "0x400196B")]
	public const int USER_LOGIN30 = 100;

	[Token(Token = "0x400196C")]
	public const int JOIN_ROOM = 101;

	[Token(Token = "0x400196D")]
	[FieldOffset(Offset = "0x8")]
	public int taskID;

	[Token(Token = "0x60019BB")]
	[Address(RVA = "0x1836EC", Offset = "0x1836EC", VA = "0x1836EC")]
	public Task(int id)
	{
	}
}
