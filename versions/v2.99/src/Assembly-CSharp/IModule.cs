using System.IO;
using Il2CppDummyDll;

[Token(Token = "0x2000131")]
public interface IModule
{
	[Token(Token = "0x600088F")]
	void Load(BinaryReader br);

	[Token(Token = "0x6000890")]
	void Free();
}
