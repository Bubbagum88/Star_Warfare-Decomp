// UserState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// int32_t UserState__OwnedSuitCount (UserState_o* __this, const MethodInfo* method);
// RVA 0x2bc21c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int UserState::OwnedSuitCount(UserState *__this,void *method)

{
  byte bVar1;
  Armor *pAVar2;
  int index;
  void *pvVar3;
  int index_00;
  int iStack_38;
  
  if (cRam00e7287f == '\0') {
    func_0x00b9583c(0x3029);
    cRam00e7287f = '\x01';
  }
  index = 0;
  iStack_38 = 0;
  do {
    if (((*(byte *)(_DAT_00e6504c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6504c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    index_00 = 0;
    if (*(int *)(*(int *)(_DAT_00e6504c + 0x50) + 0x30) <= index) {
      return iStack_38;
    }
    while( true ) {
      if (((*(byte *)(_DAT_00e6504c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6504c + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      if (*(int *)(*(int *)(_DAT_00e6504c + 0x50) + 8) + -1 <= index_00) break;
      pvVar3 = __this->armorList;
      if (pvVar3 == (void *)0x0) {
        func_0x00bbf674();
      }
      pvVar3 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                         (pvVar3,index_00,_DAT_00e68a98);
      if (pvVar3 == (void *)0x0) {
        func_0x00bbf674();
      }
      pAVar2 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                         (pvVar3,index,_DAT_00e68a9c);
      if (pAVar2 == (Armor *)0x0) {
        func_0x00bbf674();
      }
      bVar1 = Armor::get_Level(pAVar2,(void *)0x0);
      if (bVar1 == 0) goto LAB_002cc2c0;
      pvVar3 = __this->armorList;
      if (pvVar3 == (void *)0x0) {
        func_0x00bbf674();
      }
      pvVar3 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                         (pvVar3,index_00,_DAT_00e68a98);
      if (pvVar3 == (void *)0x0) {
        func_0x00bbf674();
      }
      pAVar2 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                         (pvVar3,index,_DAT_00e68a9c);
      if (pAVar2 == (Armor *)0x0) {
        func_0x00bbf674();
      }
      bVar1 = Armor::get_Level(pAVar2,(void *)0x0);
      if (bVar1 == 0xf) goto LAB_002cc2c0;
      index_00 = index_00 + 1;
    }
    iStack_38 = iStack_38 + 1;
LAB_002cc2c0:
    index = index + 1;
  } while( true );
}
