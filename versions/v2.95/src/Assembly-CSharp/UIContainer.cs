using Il2CppDummyDll;

[Token(Token = "0x0")]
public interface UIContainer
{
	[Token(Token = "0x714")]
	void DrawSprite(UISpriteX sprite);

	[Token(Token = "0x715")]
	void SendEvent(UIControl control, int command, float wparam, float lparam);

	[Token(Token = "0x716")]
	void Add(UIControl control);
}
