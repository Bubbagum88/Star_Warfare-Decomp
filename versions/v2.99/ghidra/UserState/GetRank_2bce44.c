// UserState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Rank_o* UserState__GetRank (UserState_o* __this, const MethodInfo* method);
// RVA 0x2bce44

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Rank * UserState::GetRank(UserState *__this,void *method)

{
  int index;
  Rank *pRVar1;
  int iVar2;
  void *pvVar3;
  
  iVar2 = __this->exp;
  if (cRam00e7288a == '\0') {
    func_0x00b9583c(0x301b);
    cRam00e7288a = '\x01';
  }
  pvVar3 = __this->rankList;
  if (pvVar3 == (void *)0x0) {
    func_0x00bbf674();
  }
  index = System.Collections.Generic.List<IEventSystemHandler>::get_Count(pvVar3,_DAT_00e68a78);
  do {
    index = index + -1;
    if (index < 0) {
      return (Rank *)0x0;
    }
    pvVar3 = __this->rankList;
    if (pvVar3 == (void *)0x0) {
      func_0x00bbf674();
    }
    pvVar3 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                       (pvVar3,index,_DAT_00e68e84);
    if (pvVar3 == (void *)0x0) {
      func_0x00bbf674();
    }
  } while (iVar2 < *(int *)((int)pvVar3 + 0xc));
  pvVar3 = __this->rankList;
  if (pvVar3 == (void *)0x0) {
    func_0x00bbf674();
  }
  pRVar1 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                     (pvVar3,index,_DAT_00e68e84);
  return pRVar1;
}
