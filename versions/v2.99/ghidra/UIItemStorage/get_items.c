// UIItemStorage - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// System_Collections_Generic_List_InvGameItem__o* UIItemStorage__get_items (UIItemStorage_o* __this, const MethodInfo* method);
// RVA 0x405b10

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * UIItemStorage::get_items(UIItemStorage *__this,void *method)

{
  int iVar1;
  void *pvVar2;
  
  if (cRam00e72d6a == '\0') {
    func_0x00b9583c(0x2d10);
    cRam00e72d6a = '\x01';
  }
  while( true ) {
    pvVar2 = __this->mItems;
    if (pvVar2 == (void *)0x0) {
      func_0x00bbf674();
    }
    iVar1 = System.Collections.Generic.List<IEventSystemHandler>::get_Count(pvVar2,_DAT_00e69628);
    pvVar2 = __this->mItems;
    if (__this->maxItemCount <= iVar1) break;
    if (pvVar2 == (void *)0x0) {
      func_0x00bbf674();
    }
    System.Collections.Generic.List<Renderer>::Add(pvVar2,(UnityEngine_Renderer *)0x0,_DAT_00e69624)
    ;
  }
  return pvVar2;
}
