using Il2CppDummyDll;

[Token(Token = "0x200010A")]
public interface UIContainer
{
	[Token(Token = "0x6000776")]
	void DrawSprite(UISpriteX sprite);

	[Token(Token = "0x6000777")]
	void SendEvent(UIControl control, int command, float wparam, float lparam);

	[Token(Token = "0x6000778")]
	void Add(UIControl control);
}
