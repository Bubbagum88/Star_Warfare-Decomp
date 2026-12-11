using System.Collections.Generic;
using Il2CppDummyDll;

[Token(Token = "0x20003DE")]
public interface IUIDragListPlugin
{
	[Token(Token = "0x6001953")]
	void RefreshItemList(List<UIDraggableListItem> list, int index);

	[Token(Token = "0x6001954")]
	void UpdatePlugin();

	[Token(Token = "0x6001955")]
	void TouchPress();

	[Token(Token = "0x6001956")]
	void TouchRelease(int index);

	[Token(Token = "0x6001957")]
	void TouchClick(int index);
}
