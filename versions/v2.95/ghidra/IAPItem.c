// IAPItem - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void IAPItem___ctor (IAPItem_o* __this, const MethodInfo* method);
// RVA 0x188d3c

void IAPItem::_ctor(void)

{
  return;
}



// System_String_o* IAPItem__get_ID (IAPItem_o* __this, const MethodInfo* method);
// RVA 0x188d44

undefined4 IAPItem::get_ID(int param_1)

{
  return *(undefined4 *)(param_1 + 0xc);
}



// void IAPItem__set_ID (IAPItem_o* __this, System_String_o* value, const MethodInfo* method);
// RVA 0x188d48

void IAPItem::set_ID(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0xc) = param_2;
  return;
}



// int32_t IAPItem__get_Name (IAPItem_o* __this, const MethodInfo* method);
// RVA 0x188d4c

undefined4 IAPItem::get_Name(int param_1)

{
  return *(undefined4 *)(param_1 + 0x10);
}



// void IAPItem__set_Name (IAPItem_o* __this, int32_t value, const MethodInfo* method);
// RVA 0x188d50

void IAPItem::set_Name(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x10) = param_2;
  return;
}



// System_String_o* IAPItem__get_Desc (IAPItem_o* __this, const MethodInfo* method);
// RVA 0x188d54

undefined4 IAPItem::get_Desc(int param_1)

{
  return *(undefined4 *)(param_1 + 0x14);
}



// void IAPItem__set_Desc (IAPItem_o* __this, System_String_o* value, const MethodInfo* method);
// RVA 0x188d58

void IAPItem::set_Desc(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x14) = param_2;
  return;
}



// UnityEngine_Rect_o IAPItem__get_textureRect (IAPItem_o* __this, const MethodInfo* method);
// RVA 0x188d5c

void IAPItem::get_textureRect(undefined8 *param_1,int param_2)

{
  undefined8 uVar1;
  
  uVar1 = *(undefined8 *)(param_2 + 0x20);
  *param_1 = *(undefined8 *)(param_2 + 0x18);
  param_1[1] = uVar1;
  return;
}



// void IAPItem__set_textureRect (IAPItem_o* __this, UnityEngine_Rect_o value, const MethodInfo* method);
// RVA 0x188d68

void IAPItem::set_textureRect
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5)

{
  *(undefined4 *)(param_1 + 0x18) = param_2;
  *(undefined4 *)(param_1 + 0x1c) = param_3;
  *(undefined4 *)(param_1 + 0x20) = param_4;
  *(undefined4 *)(param_1 + 0x24) = param_5;
  return;
}



