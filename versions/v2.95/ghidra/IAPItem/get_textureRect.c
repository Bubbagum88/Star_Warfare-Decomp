// IAPItem - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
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
