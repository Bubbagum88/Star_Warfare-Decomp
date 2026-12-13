// IAPItem - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// UnityEngine_Rect_o IAPItem__get_textureRect (IAPItem_o* __this, const MethodInfo* method);
// RVA 0x1721b8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Rect IAPItem::get_textureRect(IAPItem *__this,void *method)

{
  void *pvVar1;
  int iVar2;
  void *pvVar3;
  UnityEngine_Rect in_q0;
  
  pvVar1 = *(void **)((int)method + 0x1c);
  iVar2 = *(int *)((int)method + 0x20);
  pvVar3 = *(void **)((int)method + 0x24);
  __this->klass = *(void **)((int)method + 0x18);
  __this->monitor = pvVar1;
  __this->iType = iVar2;
  __this-><ID>k__BackingField = pvVar3;
  return in_q0;
}
