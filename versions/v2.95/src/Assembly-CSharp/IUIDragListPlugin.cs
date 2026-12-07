using System.Collections.Generic;
using Il2CppDummyDll;

[Token(Token = "0x0")]
public interface IUIDragListPlugin
{
	[Token(Token = "0x18B9")]
	void RefreshItemList(List<UIDraggableListItem> list, int index);

	[Token(Token = "0x18BA")]
	void UpdatePlugin();

	[Token(Token = "0x18BB")]
	void TouchPress();

	[Token(Token = "0x18BC")]
	void TouchRelease(int index);

	[Token(Token = "0x18BD")]
	void TouchClick(int index);
}
