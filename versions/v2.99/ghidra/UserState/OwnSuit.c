// UserState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool UserState__OwnSuit (UserState_o* __this, int32_t suitID, const MethodInfo* method);
// RVA 0x2bc464

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UserState::OwnSuit(UserState *__this,int suitID,void *method)

{
  byte bVar1;
  Armor *pAVar2;
  void *pvVar3;
  int index;
  
  if (cRam00e72880 == '\0') {
    func_0x00b9583c(0x302a);
    cRam00e72880 = '\x01';
  }
  index = 0;
  while( true ) {
    if (((*(byte *)(_DAT_00e6504c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6504c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    if (*(int *)(*(int *)(_DAT_00e6504c + 0x50) + 8) + -1 <= index) {
      return true;
    }
    pvVar3 = __this->armorList;
    if (pvVar3 == (void *)0x0) {
      func_0x00bbf674();
    }
    pvVar3 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                       (pvVar3,index,_DAT_00e68a98);
    if (pvVar3 == (void *)0x0) {
      func_0x00bbf674();
    }
    pAVar2 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                       (pvVar3,suitID,_DAT_00e68a9c);
    if (pAVar2 == (Armor *)0x0) {
      func_0x00bbf674();
    }
    bVar1 = Armor::get_Level(pAVar2,(void *)0x0);
    if (bVar1 == 0) break;
    pvVar3 = __this->armorList;
    if (pvVar3 == (void *)0x0) {
      func_0x00bbf674();
    }
    pvVar3 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                       (pvVar3,index,_DAT_00e68a98);
    if (pvVar3 == (void *)0x0) {
      func_0x00bbf674();
    }
    pAVar2 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                       (pvVar3,suitID,_DAT_00e68a9c);
    if (pAVar2 == (Armor *)0x0) {
      func_0x00bbf674();
    }
    bVar1 = Armor::get_Level(pAVar2,(void *)0x0);
    index = index + 1;
    if (bVar1 == 0xf) {
      return false;
    }
  }
  return false;
}
