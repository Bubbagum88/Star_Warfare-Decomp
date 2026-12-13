// UserState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UserState__ReviseData (UserState_o* __this, const MethodInfo* method);
// RVA 0x2b9204

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::ReviseData(UserState *__this,void *method)

{
  int index;
  uint *puVar1;
  undefined4 uVar2;
  void *in_r2;
  void *extraout_r2;
  void *extraout_r2_00;
  void *extraout_r2_01;
  void *extraout_r2_02;
  void *extraout_r2_03;
  void *extraout_r2_04;
  void *extraout_r2_05;
  int iVar3;
  System_Array *__this_00;
  void *pvVar4;
  uint uVar5;
  uint uVar6;
  
  if (cRam00e7286c == '\0') {
    func_0x00b9583c(0x302b);
    cRam00e7286c = '\x01';
    in_r2 = extraout_r2;
  }
  iVar3 = 0;
  while( true ) {
    pvVar4 = __this->bagPosition;
    if (pvVar4 == (void *)0x0) {
      func_0x00bbf674();
      in_r2 = extraout_r2_00;
    }
    if (*(int *)((int)pvVar4 + 0xc) <= iVar3) break;
    index = GetPropertyID(__this,iVar3,in_r2);
    in_r2 = extraout_r2_01;
    if ((index != -1) && (index < 0x50)) {
      pvVar4 = __this->weaponList;
      if (pvVar4 == (void *)0x0) {
        func_0x00bbf674();
      }
      pvVar4 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                         (pvVar4,index,_DAT_00e689ec);
      if (pvVar4 == (void *)0x0) {
        func_0x00bbf674();
      }
      if (*(char *)((int)pvVar4 + 0xd5) != '\x0f') {
        pvVar4 = __this->weaponList;
        if (pvVar4 == (void *)0x0) {
          func_0x00bbf674();
        }
        pvVar4 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                           (pvVar4,index,_DAT_00e689ec);
        in_r2 = extraout_r2_02;
        if (pvVar4 == (void *)0x0) {
          func_0x00bbf674();
          in_r2 = extraout_r2_03;
        }
        if (*(char *)((int)pvVar4 + 0xd5) != '\0') goto LAB_002c9264;
      }
      pvVar4 = __this->weaponList;
      if (pvVar4 == (void *)0x0) {
        func_0x00bbf674();
      }
      pvVar4 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                         (pvVar4,index,_DAT_00e689ec);
      in_r2 = extraout_r2_04;
      if (pvVar4 == (void *)0x0) {
        func_0x00bbf674();
        in_r2 = extraout_r2_05;
      }
      *(undefined1 *)((int)pvVar4 + 0xd5) = 1;
    }
LAB_002c9264:
    iVar3 = iVar3 + 1;
  }
  uVar6 = 0;
  do {
    __this_00 = (System_Array *)__this->storageInfo;
    if (__this_00 == (System_Array *)0x0) {
      func_0x00bbf674();
    }
    iVar3 = System.Array::GetLength(__this_00,0,(void *)0x0);
    if (iVar3 <= (int)uVar6) {
      return;
    }
    iVar3 = __this->storageInfo;
    if (iVar3 == 0) {
      func_0x00bbf674();
    }
    puVar1 = *(uint **)(iVar3 + 8);
    if (*puVar1 <= uVar6) {
      uVar2 = func_0x00bc04b4();
      func_0x00bbf534(uVar2,0);
      puVar1 = *(uint **)(iVar3 + 8);
    }
    uVar5 = puVar1[2];
    if (uVar5 == 0) {
      uVar2 = func_0x00bc04b4();
      func_0x00bbf534(uVar2,0);
    }
    uVar5 = (uint)*(byte *)(uVar5 * uVar6 + iVar3 + 0x10);
    if ((uVar5 != 0) && (iVar3 = uVar5 - 1, iVar3 < 0x50)) {
      pvVar4 = __this->weaponList;
      if (pvVar4 == (void *)0x0) {
        func_0x00bbf674();
      }
      pvVar4 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                         (pvVar4,iVar3,_DAT_00e689ec);
      if (pvVar4 == (void *)0x0) {
        func_0x00bbf674();
      }
      if (*(char *)((int)pvVar4 + 0xd5) != '\x0f') {
        pvVar4 = __this->weaponList;
        if (pvVar4 == (void *)0x0) {
          func_0x00bbf674();
        }
        pvVar4 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                           (pvVar4,iVar3,_DAT_00e689ec);
        if (pvVar4 == (void *)0x0) {
          func_0x00bbf674();
        }
        if (*(char *)((int)pvVar4 + 0xd5) != '\0') goto LAB_002c9378;
      }
      pvVar4 = __this->weaponList;
      if (pvVar4 == (void *)0x0) {
        func_0x00bbf674();
      }
      pvVar4 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                         (pvVar4,iVar3,_DAT_00e689ec);
      if (pvVar4 == (void *)0x0) {
        func_0x00bbf674();
      }
      *(undefined1 *)((int)pvVar4 + 0xd5) = 1;
    }
LAB_002c9378:
    uVar6 = uVar6 + 1;
  } while( true );
}
