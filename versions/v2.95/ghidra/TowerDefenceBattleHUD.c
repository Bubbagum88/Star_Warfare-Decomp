// TowerDefenceBattleHUD - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void TowerDefenceBattleHUD___ctor (TowerDefenceBattleHUD_o* __this, UIStateManager_o* stateMgr, const MethodInfo* method);
// RVA 0x221178

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TowerDefenceBattleHUD::_ctor
               (TowerDefenceBattleHUD *__this,UIStateManager *stateMgr,void *method)

{
  int iVar1;
  void *method_00;
  void *extraout_r1;
  
  if (cRam0141e78c == '\x01') {
    iVar1 = *(int *)PTR_DAT_0127ecf0;
  }
  else {
    iVar1 = func_0x00e8e7f8(0x3d0);
    *(int *)PTR_DAT_0127ecf0 = iVar1;
    cRam0141e78c = '\x01';
  }
  method_00 = (void *)(uint)*(byte *)(iVar1 + 0xad);
  if (((*(byte *)(iVar1 + 0xad) & 1) != 0) &&
     (method_00 = *(void **)(iVar1 + 0x60), method_00 == (void *)0x0)) {
    func_0x00e97f1c();
    method_00 = extraout_r1;
  }
  BattleHUD::_ctor((BattleHUD *)__this,method_00);
  __this->stateMgr = stateMgr;
  return;
}



// bool TowerDefenceBattleHUD__Create (TowerDefenceBattleHUD_o* __this, const MethodInfo* method);
// RVA 0x2211d8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool TowerDefenceBattleHUD::Create(TowerDefenceBattleHUD *__this,void *method)

{
  bool bVar1;
  undefined1 extraout_r0;
  undefined4 uVar2;
  UIStateManager *pUVar3;
  BattleHUD *__this_00;
  void *method_00;
  UIManager *extraout_r2;
  UIManager *pUVar4;
  UIManager *extraout_r2_00;
  UIManager *extraout_r2_01;
  UIManager *extraout_r2_02;
  UIManager *extraout_r2_03;
  UIManager *extraout_r2_04;
  UIManager *extraout_r2_05;
  UIManager *extraout_r2_06;
  UIManager *extraout_r2_07;
  UIManager *extraout_r2_08;
  UIManager *extraout_r2_09;
  UIClickButton *pUVar5;
  UIImage *pUVar6;
  UISliderItem *pUVar7;
  UIProps *pUVar8;
  undefined4 uStack_2c;
  undefined4 *puStack_28;
  TowerDefenceBattleHUD *pTStack_24;
  int iStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  if (cRam0141e790 == '\0') {
    uVar2 = func_0x00e8e7f8(0x123);
    method = PTR_DAT_0127ccd8;
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar2;
    cRam0141e790 = '\x01';
  }
  BattleHUD::Create((BattleHUD *)__this,method);
  pUVar3 = __this->stateMgr;
  pUVar4 = extraout_r2;
  if (pUVar3 != (UIStateManager *)0x0) {
    pUVar4 = pUVar3->m_UIManager;
  }
  if (pUVar3 != (UIStateManager *)0x0 && pUVar4 != (UIManager *)0x0) {
    pUVar5 = __this->menuBtn;
    func_0x00e97d5c(&uStack_18,6);
    (*(code *)*uStack_14)(uStack_18,pUVar5);
    if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    bVar1 = UIConstant::Is16By9((void *)0x0,(void *)0x0);
    if (__this->stateMgr != (UIStateManager *)0x0) {
      pUVar4 = __this->stateMgr->m_UIManager;
      if (bVar1) {
        if (pUVar4 == (UIManager *)0x0) goto LAB_002253d8;
        pUVar6 = __this->joystickbgimg;
        func_0x00e97d5c(&uStack_18,6);
        (*(code *)*uStack_14)(uStack_18,pUVar6);
        pUVar3 = __this->stateMgr;
        pUVar4 = extraout_r2_00;
        if (pUVar3 != (UIStateManager *)0x0) {
          pUVar4 = pUVar3->m_UIManager;
        }
        if (pUVar3 == (UIStateManager *)0x0 || pUVar4 == (UIManager *)0x0) goto LAB_002253d8;
        pUVar6 = __this->shootjoystickbgimg;
      }
      else {
        if (pUVar4 == (UIManager *)0x0) goto LAB_002253d8;
        pUVar6 = __this->battleImg;
      }
      func_0x00e97d5c(&uStack_18,6);
      (*(code *)*uStack_14)(uStack_18,pUVar6);
      pUVar3 = __this->stateMgr;
      pUVar4 = extraout_r2_01;
      if (pUVar3 != (UIStateManager *)0x0) {
        pUVar4 = pUVar3->m_UIManager;
      }
      if (pUVar3 != (UIStateManager *)0x0 && pUVar4 != (UIManager *)0x0) {
        pUVar6 = __this->joystickImg;
        func_0x00e97d5c(&uStack_18,6);
        (*(code *)*uStack_14)(uStack_18,pUVar6);
        pUVar3 = __this->stateMgr;
        pUVar4 = extraout_r2_02;
        if (pUVar3 != (UIStateManager *)0x0) {
          pUVar4 = pUVar3->m_UIManager;
        }
        if (pUVar3 != (UIStateManager *)0x0 && pUVar4 != (UIManager *)0x0) {
          pUVar6 = __this->shootjoystickImg;
          func_0x00e97d5c(&uStack_18,6);
          (*(code *)*uStack_14)(uStack_18,pUVar6);
          pUVar3 = __this->stateMgr;
          pUVar4 = extraout_r2_03;
          if (pUVar3 != (UIStateManager *)0x0) {
            pUVar4 = pUVar3->m_UIManager;
          }
          if (pUVar3 != (UIStateManager *)0x0 && pUVar4 != (UIManager *)0x0) {
            pUVar6 = __this->hpBGImg;
            func_0x00e97d5c(&uStack_18,6);
            (*(code *)*uStack_14)(uStack_18,pUVar6);
            pUVar3 = __this->stateMgr;
            pUVar4 = extraout_r2_04;
            if (pUVar3 != (UIStateManager *)0x0) {
              pUVar4 = pUVar3->m_UIManager;
            }
            if (pUVar3 != (UIStateManager *)0x0 && pUVar4 != (UIManager *)0x0) {
              pUVar6 = __this->hpEFXImg;
              func_0x00e97d5c(&uStack_18,6);
              (*(code *)*uStack_14)(uStack_18,pUVar6);
              pUVar3 = __this->stateMgr;
              pUVar4 = extraout_r2_05;
              if (pUVar3 != (UIStateManager *)0x0) {
                pUVar4 = pUVar3->m_UIManager;
              }
              if (pUVar3 != (UIStateManager *)0x0 && pUVar4 != (UIManager *)0x0) {
                pUVar6 = __this->hpImg;
                func_0x00e97d5c(&uStack_18,6);
                (*(code *)*uStack_14)(uStack_18,pUVar6);
                pUVar3 = __this->stateMgr;
                pUVar4 = extraout_r2_06;
                if (pUVar3 != (UIStateManager *)0x0) {
                  pUVar4 = pUVar3->m_UIManager;
                }
                if (pUVar3 != (UIStateManager *)0x0 && pUVar4 != (UIManager *)0x0) {
                  pUVar7 = __this->swapWeapon;
                  func_0x00e97d5c(&uStack_18,6);
                  (*(code *)*uStack_14)(uStack_18,pUVar7);
                  pUVar3 = __this->stateMgr;
                  pUVar4 = extraout_r2_07;
                  if (pUVar3 != (UIStateManager *)0x0) {
                    pUVar4 = pUVar3->m_UIManager;
                  }
                  if (pUVar3 != (UIStateManager *)0x0 && pUVar4 != (UIManager *)0x0) {
                    pUVar8 = __this->useProps;
                    func_0x00e97d5c(&uStack_18,6);
                    (*(code *)*uStack_14)(uStack_18,pUVar8);
                    pUVar3 = __this->stateMgr;
                    pUVar4 = extraout_r2_08;
                    if (pUVar3 != (UIStateManager *)0x0) {
                      pUVar4 = pUVar3->m_UIManager;
                    }
                    if (pUVar3 != (UIStateManager *)0x0 && pUVar4 != (UIManager *)0x0) {
                      pUVar6 = __this->aimImg;
                      func_0x00e97d5c(&uStack_18,6);
                      (*(code *)*uStack_14)(uStack_18,pUVar6);
                      pUVar3 = __this->stateMgr;
                      pUVar4 = extraout_r2_09;
                      if (pUVar3 != (UIStateManager *)0x0) {
                        pUVar4 = pUVar3->m_UIManager;
                      }
                      if (pUVar3 != (UIStateManager *)0x0 && pUVar4 != (UIManager *)0x0) {
                        pUVar6 = __this->aimOnFireImg;
                        func_0x00e97d5c(&uStack_18,6);
                        (*(code *)*uStack_14)(uStack_18,pUVar6);
                        return true;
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
  __this_00 = (BattleHUD *)func_0x00e899f0();
  uStack_1c = 0x2253dd;
  pTStack_24 = __this;
  iStack_20 = (int)register0x00000054 + -8;
  func_0x00e97d5c(&uStack_2c,0x13,__this_00);
  (*(code *)*puStack_28)(uStack_2c);
  BattleHUD::UpdateJoyStick(__this_00,method_00);
  return (bool)extraout_r0;
}



// void TowerDefenceBattleHUD__UpdateAllHUD (TowerDefenceBattleHUD_o* __this, const MethodInfo* method);
// RVA 0x2213dc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TowerDefenceBattleHUD::UpdateAllHUD(TowerDefenceBattleHUD *__this,void *method)

{
  void *method_00;
  undefined4 uStack_14;
  undefined4 *puStack_10;
  
  func_0x00e97d5c(&uStack_14,0x13,__this);
  (*(code *)*puStack_10)(uStack_14);
  BattleHUD::UpdateJoyStick((BattleHUD *)__this,method_00);
  return;
}



