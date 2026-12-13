// NavigationMenuUI - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// bool NavigationMenuUI__HandleInput (NavigationMenuUI_o* __this, UITouchInner_o touch, const MethodInfo* method);
// RVA 0x1f4748

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool NavigationMenuUI::HandleInput(NavigationMenuUI *__this,UITouchInner touch,void *method)

{
  byte bVar1;
  UITouchInner touch_00;
  undefined *puVar2;
  bool bVar3;
  undefined1 extraout_r0;
  NavigationMenuUI *__this_00;
  NavigationMenuUI *__this_01;
  undefined4 uVar4;
  IAPUI *pIVar5;
  AudioManager *pAVar6;
  IAPUI *extraout_r0_00;
  IAPUI *extraout_r0_01;
  IAPUI *extraout_r0_02;
  int iVar7;
  undefined1 *puVar8;
  void *method_00;
  IAPUI *pIVar9;
  System_String *name;
  void *method_01;
  void *method_02;
  void *method_03;
  void *method_04;
  code *pcVar10;
  float fVar11;
  undefined8 uVar12;
  float fVar13;
  undefined4 uStack_74;
  undefined4 *puStack_70;
  float fStack_6c;
  NavigationMenuUI *pNStack_68;
  int **ppiStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 *puStack_50;
  float fStack_4c;
  int *piStack_48;
  undefined4 uStack_44;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  bVar1 = __this->m_state;
  fVar11 = (float)touch.phase;
  fVar13 = touch.deltaPosition.x;
  if (bVar1 == 1) {
    touch_00.position.x = touch.position.x;
    touch_00.fingerId = touch.fingerId;
    touch_00.position.y = touch.position.y;
    touch_00.deltaPosition.x = (float)touch.deltaPosition.x;
    touch_00.deltaPosition.y = (float)touch.deltaPosition.y;
    touch_00.deltaTime = touch.deltaTime;
    touch_00.tapCount = touch.tapCount;
    touch_00.phase = touch.phase;
    bVar3 = UIPanelX::HandleInput((UIPanelX *)__this,touch_00,(void *)0x0);
    if (bVar3) {
      return true;
    }
    return false;
  }
  if (bVar1 == 5) {
    fVar11 = fVar13;
    if (__this->iapUI != (IAPUI *)0x0) {
      func_0x00e97d5c(&uStack_28,8);
      (*(code *)*puStack_24)(uStack_28);
      return false;
    }
  }
  else {
    if (bVar1 != 4) {
      return false;
    }
    if (__this->activeMenuImg != (UIImage *)0x0) {
      func_0x00e97d5c(&uStack_28,8);
      (*(code *)*puStack_24)(uStack_28);
      return false;
    }
  }
  __this_00 = (NavigationMenuUI *)func_0x00e899f0();
  uStack_44 = 0x1f8805;
  fStack_4c = fVar13;
  piStack_48 = (int *)((int)register0x00000054 + -8);
  if (__this_00->shadowImg != (UIImage *)0x0) {
    UIControl::set_Visible((UIControl *)__this_00->shadowImg,true,(void *)0x0);
    if ((__this_00->iapUI != (IAPUI *)0x0) &&
       (IAPUI::Create(__this_00->iapUI,method_00), __this_00->iapUI != (IAPUI *)0x0)) {
      func_0x00e97d5c(&uStack_54,0xe);
      (*(code *)*puStack_50)(uStack_54);
      __this_00->m_state = 5;
      SetNavVisable(__this_00,false,method_02);
      return (bool)extraout_r0;
    }
  }
  uVar12 = func_0x00e899f0();
  pIVar9 = (IAPUI *)((ulonglong)uVar12 >> 0x20);
  __this_01 = (NavigationMenuUI *)uVar12;
  uStack_58 = 0x1f884b;
  fStack_6c = fVar11;
  pNStack_68 = __this_00;
  ppiStack_5c = &piStack_48;
  if (cRam0141e494 == '\0') {
    uVar4 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar4;
    uVar4 = func_0x00e8e7f8(0x284);
    *(undefined4 *)PTR_DAT_0127e1d0 = uVar4;
    uVar4 = func_0x00e8f1d0(0x4e2);
    *(undefined4 *)PTR_DAT_0127f164 = uVar4;
    cRam0141e494 = '\x01';
  }
  if (pIVar9 == (IAPUI *)__this_01->activeMenuImg) {
    pIVar5 = (IAPUI *)(uint)__this_01->m_state;
    if (pIVar5 == (IAPUI *)0x1) {
      __this_01->m_state = 3;
      if (__this_01->m_Parent == (void *)0x0) {
LAB_001f8ce4:
        func_0x00e899f0();
        if (cRam0141e49c == '\x01') {
          iVar7 = *(int *)PTR_DAT_0127ee68;
        }
        else {
          iVar7 = func_0x00e8e7f8(0x3a0);
          *(int *)PTR_DAT_0127ee68 = iVar7;
          cRam0141e49c = '\x01';
        }
        puVar8 = *(undefined1 **)(iVar7 + 0x50);
        *puVar8 = 5;
        return SUB41(puVar8,0);
      }
      func_0x00e97d9c(&uStack_74,1,*(undefined4 *)PTR_DAT_0127d394);
      (*(code *)*puStack_70)(uStack_74,__this_01,1,0,0,puStack_70);
      if (__this_01->shadowImg == (UIImage *)0x0) goto LAB_001f8ce4;
      UIControl::set_Visible((UIControl *)__this_01->shadowImg,true,(void *)0x0);
      pAVar6 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
      puVar2 = PTR_DAT_0127e1d0;
      if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if (pAVar6 == (AudioManager *)0x0) goto LAB_001f8ce4;
      name = *(System_String **)(*(int *)(*(int *)puVar2 + 0x50) + 0xc);
    }
    else {
      if (pIVar5 != (IAPUI *)0x4) goto LAB_001f8c74;
      __this_01->m_state = 2;
      if ((__this_01->shadowImg == (UIImage *)0x0) ||
         (UIControl::set_Visible((UIControl *)__this_01->shadowImg,false,(void *)0x0),
         __this_01->m_Parent == (void *)0x0)) goto LAB_001f8ce4;
      func_0x00e97d9c(&uStack_74,1,*(undefined4 *)PTR_DAT_0127d394);
      (*(code *)*puStack_70)(uStack_74,__this_01,0,0,0,puStack_70);
      pAVar6 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
      puVar2 = PTR_DAT_0127e1d0;
      if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if (pAVar6 == (AudioManager *)0x0) goto LAB_001f8ce4;
      name = *(System_String **)(*(int *)(*(int *)puVar2 + 0x50) + 0x10);
    }
    AudioManager::PlaySound(pAVar6,name,(void *)0x0);
    pIVar5 = extraout_r0_00;
  }
  else {
    if (pIVar9 == (IAPUI *)__this_01->optionTxtBtn) {
      pAVar6 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
      puVar2 = PTR_DAT_0127e1d0;
      if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if ((pAVar6 == (AudioManager *)0x0) ||
         (AudioManager::PlaySound
                    (pAVar6,(System_String *)**(undefined4 **)(*(int *)puVar2 + 0x50),(void *)0x0),
         __this_01->m_Parent == (void *)0x0)) goto LAB_001f8ce4;
      func_0x00e97d9c(&uStack_74,1,*(undefined4 *)PTR_DAT_0127d394);
      uVar4 = 4;
      pcVar10 = (code *)*puStack_70;
    }
    else {
      if (pIVar9 == (IAPUI *)__this_01->extraTxtBtn) {
        if (__this_01->m_Parent != (void *)0x0) {
          func_0x00e97d9c(&uStack_74,1,*(undefined4 *)PTR_DAT_0127d394);
          (*(code *)*puStack_70)(uStack_74,__this_01,5,0,0,puStack_70);
          pAVar6 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
          puVar2 = PTR_DAT_0127e1d0;
          if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          if (pAVar6 != (AudioManager *)0x0) {
            AudioManager::PlaySound
                      (pAVar6,(System_String *)**(undefined4 **)(*(int *)puVar2 + 0x50),(void *)0x0)
            ;
            UnityEngine.Debug::Log((void *)0x0,*(void **)PTR_DAT_0127f164,(void *)0x0);
            pIVar5 = extraout_r0_01;
            goto LAB_001f8c74;
          }
        }
        goto LAB_001f8ce4;
      }
      if (pIVar9 == (IAPUI *)__this_01->customizeTxtBtn) {
        pAVar6 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
        puVar2 = PTR_DAT_0127e1d0;
        if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        if ((pAVar6 == (AudioManager *)0x0) ||
           (AudioManager::PlaySound
                      (pAVar6,(System_String *)**(undefined4 **)(*(int *)puVar2 + 0x50),(void *)0x0)
           , __this_01->m_Parent == (void *)0x0)) goto LAB_001f8ce4;
        func_0x00e97d9c(&uStack_74,1,*(undefined4 *)PTR_DAT_0127d394);
        uVar4 = 3;
        pcVar10 = (code *)*puStack_70;
      }
      else if (pIVar9 == (IAPUI *)__this_01->shopTxtBtn) {
        pAVar6 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
        puVar2 = PTR_DAT_0127e1d0;
        if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        if ((pAVar6 == (AudioManager *)0x0) ||
           (AudioManager::PlaySound
                      (pAVar6,(System_String *)**(undefined4 **)(*(int *)puVar2 + 0x50),(void *)0x0)
           , __this_01->m_Parent == (void *)0x0)) goto LAB_001f8ce4;
        func_0x00e97d9c(&uStack_74,1,*(undefined4 *)PTR_DAT_0127d394);
        uVar4 = 2;
        pcVar10 = (code *)*puStack_70;
      }
      else {
        if (pIVar9 == (IAPUI *)__this_01->IAPImg) {
          pAVar6 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
          puVar2 = PTR_DAT_0127e1d0;
          if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          if (pAVar6 != (AudioManager *)0x0) {
            AudioManager::PlaySound
                      (pAVar6,(System_String *)**(undefined4 **)(*(int *)puVar2 + 0x50),(void *)0x0)
            ;
            if ((__this_01->iapUI != (IAPUI *)0x0) &&
               (IAPUI::Create(__this_01->iapUI,method_01), __this_01->iapUI != (IAPUI *)0x0)) {
              func_0x00e97d5c(&uStack_74,0xe);
              (*(code *)*puStack_70)(uStack_74);
              __this_01->m_state = 5;
              SetNavVisable(__this_01,false,method_04);
              pIVar5 = extraout_r0_02;
              goto LAB_001f8c74;
            }
          }
          goto LAB_001f8ce4;
        }
        pIVar5 = __this_01->iapUI;
        if (pIVar9 != pIVar5) goto LAB_001f8c74;
        pAVar6 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
        puVar2 = PTR_DAT_0127e1d0;
        if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        if (pAVar6 == (AudioManager *)0x0) goto LAB_001f8ce4;
        AudioManager::PlaySound
                  (pAVar6,(System_String *)**(undefined4 **)(*(int *)puVar2 + 0x50),(void *)0x0);
        __this_01->m_state = 4;
        SetNavVisable(__this_01,true,method_03);
        if (__this_01->m_Parent == (void *)0x0) goto LAB_001f8ce4;
        func_0x00e97d9c(&uStack_74,1,*(undefined4 *)PTR_DAT_0127d394);
        uVar4 = 1;
        pcVar10 = (code *)*puStack_70;
      }
    }
    pIVar5 = (IAPUI *)(*pcVar10)(uStack_74,__this_01,uVar4,0,0,puStack_70);
  }
LAB_001f8c74:
  return SUB41(pIVar5,0);
}
