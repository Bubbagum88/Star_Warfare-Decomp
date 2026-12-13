// UserState - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UserState__ReviseData (UserState_o* __this, const MethodInfo* method);
// RVA 0x1646b4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::ReviseData(UserState *__this,void *method)

{
  byte bVar1;
  void *pvVar2;
  int iVar3;
  Weapon *pWVar4;
  System_Array *__this_00;
  int *piVar5;
  uint uVar6;
  void *in_r2;
  void *extraout_r2;
  void *extraout_r2_00;
  void *extraout_r2_01;
  int iVar7;
  undefined4 uStack_20;
  undefined4 *puStack_1c;
  
  pvVar2 = __this->bagPosition;
  if (pvVar2 != (void *)0x0) {
    iVar7 = 0;
    do {
      if (*(int *)((int)pvVar2 + 0xc) <= iVar7) {
        __this_00 = (System_Array *)__this->storageInfo;
        if (__this_00 != (System_Array *)0x0) {
          iVar7 = 0;
          goto LAB_00168770;
        }
        break;
      }
      iVar3 = GetPropertyID(__this,iVar7,in_r2);
      in_r2 = extraout_r2;
      if ((iVar3 != -1) && (iVar3 < 0x50)) {
        if (__this->weaponList == (void *)0x0) break;
        func_0x00e97d5c(&uStack_20,0x1f);
        pWVar4 = (Weapon *)(*(code *)*puStack_1c)(uStack_20,iVar3);
        if (pWVar4 == (Weapon *)0x0) break;
        bVar1 = Weapon::get_Level(pWVar4,(void *)0x0);
        if (bVar1 != 0xf) {
          if (__this->weaponList == (void *)0x0) break;
          func_0x00e97d5c(&uStack_20,0x1f);
          pWVar4 = (Weapon *)(*(code *)*puStack_1c)(uStack_20,iVar3);
          if (pWVar4 == (Weapon *)0x0) break;
          bVar1 = Weapon::get_Level(pWVar4,(void *)0x0);
          in_r2 = extraout_r2_00;
          if (bVar1 != 0) goto LAB_0016875c;
        }
        if (__this->weaponList == (void *)0x0) break;
        func_0x00e97d5c(&uStack_20,0x1f);
        pWVar4 = (Weapon *)(*(code *)*puStack_1c)(uStack_20,iVar3);
        if (pWVar4 == (Weapon *)0x0) break;
        Weapon::set_Level(pWVar4,1,(void *)0x0);
        in_r2 = extraout_r2_01;
      }
LAB_0016875c:
      pvVar2 = __this->bagPosition;
      iVar7 = iVar7 + 1;
    } while (pvVar2 != (void *)0x0);
  }
  goto LAB_0016880a;
LAB_00168770:
  do {
    iVar3 = System.Array::GetLength(__this_00,0,(void *)0x0);
    if (iVar3 <= iVar7) {
      return;
    }
    piVar5 = (int *)__this->storageInfo;
    if (piVar5 == (int *)0x0) break;
    uVar6 = (uint)*(byte *)((int)piVar5 +
                           iVar7 * *(int *)(*piVar5 + 0x80) * *(int *)(piVar5[2] + 8) + 0x10);
    if ((uVar6 != 0) && (iVar3 = uVar6 - 1, iVar3 < 0x50)) {
      if (__this->weaponList == (void *)0x0) break;
      func_0x00e97d5c(&uStack_20,0x1f);
      pWVar4 = (Weapon *)(*(code *)*puStack_1c)(uStack_20,iVar3);
      if (pWVar4 == (Weapon *)0x0) break;
      bVar1 = Weapon::get_Level(pWVar4,(void *)0x0);
      if (bVar1 != 0xf) {
        if (__this->weaponList == (void *)0x0) break;
        func_0x00e97d5c(&uStack_20,0x1f);
        pWVar4 = (Weapon *)(*(code *)*puStack_1c)(uStack_20,iVar3);
        if (pWVar4 == (Weapon *)0x0) break;
        bVar1 = Weapon::get_Level(pWVar4,(void *)0x0);
        if (bVar1 != 0) goto LAB_00168802;
      }
      if (__this->weaponList == (void *)0x0) break;
      func_0x00e97d5c(&uStack_20,0x1f);
      pWVar4 = (Weapon *)(*(code *)*puStack_1c)(uStack_20,iVar3);
      if (pWVar4 == (Weapon *)0x0) break;
      Weapon::set_Level(pWVar4,1,(void *)0x0);
    }
LAB_00168802:
    __this_00 = (System_Array *)__this->storageInfo;
    iVar7 = iVar7 + 1;
  } while (__this_00 != (System_Array *)0x0);
LAB_0016880a:
  func_0x00e899f0();
  return;
}
