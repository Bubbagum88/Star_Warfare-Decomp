// UserState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Rank_o* UserState__GetRank (UserState_o* __this, int32_t exp, const MethodInfo* method);
// RVA 0x2ba9a0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Rank * UserState::GetRank(UserState *__this,int exp,void *method)

{
  int index;
  Rank *pRVar1;
  void *pvVar2;
  
  if (cRam00e7288a == '\0') {
    func_0x00b9583c(0x301b);
    cRam00e7288a = '\x01';
  }
  pvVar2 = __this->rankList;
  if (pvVar2 == (void *)0x0) {
    func_0x00bbf674();
  }
  index = System.Collections.Generic.List<IEventSystemHandler>::get_Count(pvVar2,_DAT_00e68a78);
  do {
    index = index + -1;
    if (index < 0) {
      return (Rank *)0x0;
    }
    pvVar2 = __this->rankList;
    if (pvVar2 == (void *)0x0) {
      func_0x00bbf674();
    }
    pvVar2 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                       (pvVar2,index,_DAT_00e68e84);
    if (pvVar2 == (void *)0x0) {
      func_0x00bbf674();
    }
  } while (exp < *(int *)((int)pvVar2 + 0xc));
  pvVar2 = __this->rankList;
  if (pvVar2 == (void *)0x0) {
    func_0x00bbf674();
  }
  pRVar1 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                     (pvVar2,index,_DAT_00e68e84);
  return pRVar1;
}
