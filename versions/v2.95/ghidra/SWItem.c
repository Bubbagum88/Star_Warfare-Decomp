// SWItem - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void SWItem___ctor (SWItem_o* __this, const MethodInfo* method);
// RVA 0x22efb4

void SWItem::_ctor(void)

{
  return;
}



// void SWItem__set_Item (SWItem_o* __this, UnityEngine_GameObject_o* value, const MethodInfo* method);
// RVA 0x22efbc

void SWItem::set_Item(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 8) = param_2;
  return;
}



// void SWItem__set_indexInBag (SWItem_o* __this, int32_t value, const MethodInfo* method);
// RVA 0x22efc0

void SWItem::set_indexInBag(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0xc) = param_2;
  return;
}



// int32_t SWItem__get_indexInBag (SWItem_o* __this, const MethodInfo* method);
// RVA 0x22f740

undefined4 SWItem::get_indexInBag(int param_1)

{
  return *(undefined4 *)(param_1 + 0xc);
}



// UnityEngine_GameObject_o* SWItem__get_Item (SWItem_o* __this, const MethodInfo* method);
// RVA 0x22f744

undefined4 SWItem::get_Item(int param_1)

{
  return *(undefined4 *)(param_1 + 8);
}



