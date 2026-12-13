// InvDatabase - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// InvBaseItem_o* InvDatabase__GetItem (InvDatabase_o* __this, int32_t id16, const MethodInfo* method);
// RVA 0x1f7154

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

InvBaseItem * InvDatabase::GetItem(InvDatabase *__this,int id16,void *method)

{
  int iVar1;
  InvBaseItem *pIVar2;
  void *pvVar3;
  int index;
  
  if (cRam00e7252c == '\0') {
    func_0x00b9583c(0x16d2);
    cRam00e7252c = '\x01';
  }
  pvVar3 = __this->items;
  if (pvVar3 == (void *)0x0) {
    func_0x00bbf674();
  }
  iVar1 = System.Collections.Generic.List<IEventSystemHandler>::get_Count(pvVar3,_DAT_00e68bd8);
  if (0 < iVar1) {
    index = 0;
    do {
      pvVar3 = __this->items;
      if (pvVar3 == (void *)0x0) {
        func_0x00bbf674();
      }
      pIVar2 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                         (pvVar3,index,_DAT_00e68bdc);
      if (pIVar2 == (InvBaseItem *)0x0) {
        func_0x00bbf674();
      }
      if (pIVar2->id16 == id16) {
        return pIVar2;
      }
      index = index + 1;
    } while (index < iVar1);
  }
  return (InvBaseItem *)0x0;
}
