// TowerDefenceBattleHUD - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void TowerDefenceBattleHUD___ctor (TowerDefenceBattleHUD_o* __this, UIStateManager_o* stateMgr, const MethodInfo* method);
// RVA 0x221178

void TowerDefenceBattleHUD::_ctor(int param_1,undefined4 param_2)

{
  int iVar1;
  
  if (cRam0141e78c == '\x01') {
    iVar1 = *(int *)PTR_DAT_0127ecf0;
  }
  else {
    iVar1 = func_0x00e8e7f8(0x3d0);
    *(int *)PTR_DAT_0127ecf0 = iVar1;
    cRam0141e78c = '\x01';
  }
  if (((*(byte *)(iVar1 + 0xad) & 1) != 0) && (*(int *)(iVar1 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  BattleHUD::_ctor(param_1);
  *(undefined4 *)(param_1 + 8) = param_2;
  return;
}



// bool TowerDefenceBattleHUD__Create (TowerDefenceBattleHUD_o* __this, const MethodInfo* method);
// RVA 0x2211d8

undefined4 TowerDefenceBattleHUD::Create(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int extraout_r2;
  int iVar3;
  int extraout_r2_00;
  int extraout_r2_01;
  int extraout_r2_02;
  int extraout_r2_03;
  int extraout_r2_04;
  int extraout_r2_05;
  int extraout_r2_06;
  int extraout_r2_07;
  int extraout_r2_08;
  int extraout_r2_09;
  undefined4 uStack_2c;
  undefined4 *puStack_28;
  int iStack_24;
  int iStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  if (cRam0141e790 == '\0') {
    uVar1 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar1;
    cRam0141e790 = '\x01';
  }
  BattleHUD::Create(param_1);
  iVar2 = *(int *)(param_1 + 8);
  iVar3 = extraout_r2;
  if (iVar2 != 0) {
    iVar3 = *(int *)(iVar2 + 0x24);
  }
  if (iVar2 != 0 && iVar3 != 0) {
    uVar1 = *(undefined4 *)(param_1 + 0x44);
    func_0x00e97d5c(&uStack_18,6);
    (*(code *)*uStack_14)(uStack_18,uVar1);
    if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar3 = UIConstant::Is16By9(0,0);
    if (*(int *)(param_1 + 8) != 0) {
      iVar2 = *(int *)(*(int *)(param_1 + 8) + 0x24);
      if (iVar3 == 1) {
        if (iVar2 == 0) goto LAB_002253d8;
        uVar1 = *(undefined4 *)(param_1 + 0x1c);
        func_0x00e97d5c(&uStack_18,6);
        (*(code *)*uStack_14)(uStack_18,uVar1);
        iVar2 = *(int *)(param_1 + 8);
        iVar3 = extraout_r2_00;
        if (iVar2 != 0) {
          iVar3 = *(int *)(iVar2 + 0x24);
        }
        if (iVar2 == 0 || iVar3 == 0) goto LAB_002253d8;
        uVar1 = *(undefined4 *)(param_1 + 0x18);
      }
      else {
        if (iVar2 == 0) goto LAB_002253d8;
        uVar1 = *(undefined4 *)(param_1 + 0x14);
      }
      func_0x00e97d5c(&uStack_18,6);
      (*(code *)*uStack_14)(uStack_18,uVar1);
      iVar2 = *(int *)(param_1 + 8);
      iVar3 = extraout_r2_01;
      if (iVar2 != 0) {
        iVar3 = *(int *)(iVar2 + 0x24);
      }
      if (iVar2 != 0 && iVar3 != 0) {
        uVar1 = *(undefined4 *)(param_1 + 0x20);
        func_0x00e97d5c(&uStack_18,6);
        (*(code *)*uStack_14)(uStack_18,uVar1);
        iVar2 = *(int *)(param_1 + 8);
        iVar3 = extraout_r2_02;
        if (iVar2 != 0) {
          iVar3 = *(int *)(iVar2 + 0x24);
        }
        if (iVar2 != 0 && iVar3 != 0) {
          uVar1 = *(undefined4 *)(param_1 + 0x2c);
          func_0x00e97d5c(&uStack_18,6);
          (*(code *)*uStack_14)(uStack_18,uVar1);
          iVar2 = *(int *)(param_1 + 8);
          iVar3 = extraout_r2_03;
          if (iVar2 != 0) {
            iVar3 = *(int *)(iVar2 + 0x24);
          }
          if (iVar2 != 0 && iVar3 != 0) {
            uVar1 = *(undefined4 *)(param_1 + 0x34);
            func_0x00e97d5c(&uStack_18,6);
            (*(code *)*uStack_14)(uStack_18,uVar1);
            iVar2 = *(int *)(param_1 + 8);
            iVar3 = extraout_r2_04;
            if (iVar2 != 0) {
              iVar3 = *(int *)(iVar2 + 0x24);
            }
            if (iVar2 != 0 && iVar3 != 0) {
              uVar1 = *(undefined4 *)(param_1 + 0x38);
              func_0x00e97d5c(&uStack_18,6);
              (*(code *)*uStack_14)(uStack_18,uVar1);
              iVar2 = *(int *)(param_1 + 8);
              iVar3 = extraout_r2_05;
              if (iVar2 != 0) {
                iVar3 = *(int *)(iVar2 + 0x24);
              }
              if (iVar2 != 0 && iVar3 != 0) {
                uVar1 = *(undefined4 *)(param_1 + 0x30);
                func_0x00e97d5c(&uStack_18,6);
                (*(code *)*uStack_14)(uStack_18,uVar1);
                iVar2 = *(int *)(param_1 + 8);
                iVar3 = extraout_r2_06;
                if (iVar2 != 0) {
                  iVar3 = *(int *)(iVar2 + 0x24);
                }
                if (iVar2 != 0 && iVar3 != 0) {
                  uVar1 = *(undefined4 *)(param_1 + 0x3c);
                  func_0x00e97d5c(&uStack_18,6);
                  (*(code *)*uStack_14)(uStack_18,uVar1);
                  iVar2 = *(int *)(param_1 + 8);
                  iVar3 = extraout_r2_07;
                  if (iVar2 != 0) {
                    iVar3 = *(int *)(iVar2 + 0x24);
                  }
                  if (iVar2 != 0 && iVar3 != 0) {
                    uVar1 = *(undefined4 *)(param_1 + 0x40);
                    func_0x00e97d5c(&uStack_18,6);
                    (*(code *)*uStack_14)(uStack_18,uVar1);
                    iVar2 = *(int *)(param_1 + 8);
                    iVar3 = extraout_r2_08;
                    if (iVar2 != 0) {
                      iVar3 = *(int *)(iVar2 + 0x24);
                    }
                    if (iVar2 != 0 && iVar3 != 0) {
                      uVar1 = *(undefined4 *)(param_1 + 0x48);
                      func_0x00e97d5c(&uStack_18,6);
                      (*(code *)*uStack_14)(uStack_18,uVar1);
                      iVar2 = *(int *)(param_1 + 8);
                      iVar3 = extraout_r2_09;
                      if (iVar2 != 0) {
                        iVar3 = *(int *)(iVar2 + 0x24);
                      }
                      if (iVar2 != 0 && iVar3 != 0) {
                        uVar1 = *(undefined4 *)(param_1 + 0x4c);
                        func_0x00e97d5c(&uStack_18,6);
                        (*(code *)*uStack_14)(uStack_18,uVar1);
                        return 1;
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
LAB_002253d8:
  uVar1 = func_0x00e899f0();
  uStack_1c = 0x2253dd;
  iStack_24 = param_1;
  iStack_20 = (int)register0x00000054 + -8;
  func_0x00e97d5c(&uStack_2c,0x13,uVar1);
  (*(code *)*puStack_28)(uStack_2c);
  uVar1 = BattleHUD::UpdateJoyStick(uVar1);
  return uVar1;
}



// void TowerDefenceBattleHUD__UpdateAllHUD (TowerDefenceBattleHUD_o* __this, const MethodInfo* method);
// RVA 0x2213dc

void TowerDefenceBattleHUD::UpdateAllHUD(undefined4 param_1)

{
  undefined4 uStack_14;
  undefined4 *puStack_10;
  
  func_0x00e97d5c(&uStack_14,0x13,param_1);
  (*(code *)*puStack_10)(uStack_14);
  BattleHUD::UpdateJoyStick(param_1);
  return;
}



