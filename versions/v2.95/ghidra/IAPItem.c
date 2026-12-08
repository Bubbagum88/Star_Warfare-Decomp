// IAPItem - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void IAPItem___ctor (IAPItem_o* __this, const MethodInfo* method);
// RVA 0x188d3c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void IAPItem::_ctor(IAPItem *__this,void *method)

{
  return;
}



// System_String_o* IAPItem__get_ID (IAPItem_o* __this, const MethodInfo* method);
// RVA 0x188d44

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * IAPItem::get_ID(IAPItem *__this,void *method)

{
  return __this-><ID>k__BackingField;
}



// void IAPItem__set_ID (IAPItem_o* __this, System_String_o* value, const MethodInfo* method);
// RVA 0x188d48

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void IAPItem::set_ID(IAPItem *__this,System_String *value,void *method)

{
  __this-><ID>k__BackingField = value;
  return;
}



// int32_t IAPItem__get_Name (IAPItem_o* __this, const MethodInfo* method);
// RVA 0x188d4c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int IAPItem::get_Name(IAPItem *__this,void *method)

{
  return __this-><Name>k__BackingField;
}



// void IAPItem__set_Name (IAPItem_o* __this, int32_t value, const MethodInfo* method);
// RVA 0x188d50

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void IAPItem::set_Name(IAPItem *__this,int value,void *method)

{
  __this-><Name>k__BackingField = value;
  return;
}



// System_String_o* IAPItem__get_Desc (IAPItem_o* __this, const MethodInfo* method);
// RVA 0x188d54

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * IAPItem::get_Desc(IAPItem *__this,void *method)

{
  return __this-><Desc>k__BackingField;
}



// void IAPItem__set_Desc (IAPItem_o* __this, System_String_o* value, const MethodInfo* method);
// RVA 0x188d58

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void IAPItem::set_Desc(IAPItem *__this,System_String *value,void *method)

{
  __this-><Desc>k__BackingField = value;
  return;
}



// UnityEngine_Rect_o IAPItem__get_textureRect (IAPItem_o* __this, const MethodInfo* method);
// RVA 0x188d5c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Rect IAPItem::get_textureRect(IAPItem *__this,void *method)

{
  UnityEngine_Rect in_q0;
  undefined8 uVar1;
  undefined8 uVar2;
  
  uVar1 = *(undefined8 *)((int)method + 0x18);
  uVar2 = *(undefined8 *)((int)method + 0x20);
  __this->klass = (void *)(int)uVar1;
  __this->monitor = (void *)(int)((ulonglong)uVar1 >> 0x20);
  __this->iType = (int)uVar2;
  __this-><ID>k__BackingField = (void *)(int)((ulonglong)uVar2 >> 0x20);
  return in_q0;
}



// void IAPItem__set_textureRect (IAPItem_o* __this, UnityEngine_Rect_o value, const MethodInfo* method);
// RVA 0x188d68

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void IAPItem::set_textureRect(IAPItem *__this,UnityEngine_Rect value,void *method)

{
  float in_r2;
  float in_r3;
  float in_stack_00000000;
  
  (__this-><textureRect>k__BackingField).m_XMin = (float)method;
  (__this-><textureRect>k__BackingField).m_YMin = in_r2;
  (__this-><textureRect>k__BackingField).m_Width = in_r3;
  (__this-><textureRect>k__BackingField).m_Height = in_stack_00000000;
  return;
}



