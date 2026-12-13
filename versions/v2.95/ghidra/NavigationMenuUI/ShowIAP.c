// NavigationMenuUI - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void NavigationMenuUI__ShowIAP (NavigationMenuUI_o* __this, const MethodInfo* method);
// RVA 0x1f4804

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NavigationMenuUI::ShowIAP(NavigationMenuUI *__this,void *method)

{
  undefined *puVar1;
  NavigationMenuUI *__this_00;
  undefined4 uVar2;
  AudioManager *pAVar3;
  int iVar4;
  void *method_00;
  IAPUI *pIVar5;
  System_String *name;
  void *method_01;
  void *method_02;
  void *method_03;
  void *method_04;
  code *pcVar6;
  undefined8 uVar7;
  undefined4 uStack_34;
  undefined4 *puStack_30;
  undefined4 uStack_14;
  undefined4 *puStack_10;
  
  if (__this->shadowImg != (UIImage *)0x0) {
    UIControl::set_Visible((UIControl *)__this->shadowImg,true,(void *)0x0);
    if ((__this->iapUI != (IAPUI *)0x0) &&
       (IAPUI::Create(__this->iapUI,method_00), __this->iapUI != (IAPUI *)0x0)) {
      func_0x00e97d5c(&uStack_14,0xe);
      (*(code *)*puStack_10)(uStack_14);
      __this->m_state = 5;
      SetNavVisable(__this,false,method_02);
      return;
    }
  }
  uVar7 = func_0x00e899f0();
  pIVar5 = (IAPUI *)((ulonglong)uVar7 >> 0x20);
  __this_00 = (NavigationMenuUI *)uVar7;
  if (cRam0141e494 == '\0') {
    uVar2 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar2;
    uVar2 = func_0x00e8e7f8(0x284);
    *(undefined4 *)PTR_DAT_0127e1d0 = uVar2;
    uVar2 = func_0x00e8f1d0(0x4e2);
    *(undefined4 *)PTR_DAT_0127f164 = uVar2;
    cRam0141e494 = '\x01';
  }
  if (pIVar5 == (IAPUI *)__this_00->activeMenuImg) {
    if (__this_00->m_state == 1) {
      __this_00->m_state = 3;
      if (__this_00->m_Parent == (void *)0x0) {
LAB_001f8ce4:
        func_0x00e899f0();
        if (cRam0141e49c == '\x01') {
          iVar4 = *(int *)PTR_DAT_0127ee68;
        }
        else {
          iVar4 = func_0x00e8e7f8(0x3a0);
          *(int *)PTR_DAT_0127ee68 = iVar4;
          cRam0141e49c = '\x01';
        }
        **(undefined1 **)(iVar4 + 0x50) = 5;
        return;
      }
      func_0x00e97d9c(&uStack_34,1,*(undefined4 *)PTR_DAT_0127d394);
      (*(code *)*puStack_30)(uStack_34,__this_00,1,0,0,puStack_30);
      if (__this_00->shadowImg == (UIImage *)0x0) goto LAB_001f8ce4;
      UIControl::set_Visible((UIControl *)__this_00->shadowImg,true,(void *)0x0);
      pAVar3 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
      puVar1 = PTR_DAT_0127e1d0;
      if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if (pAVar3 == (AudioManager *)0x0) goto LAB_001f8ce4;
      name = *(System_String **)(*(int *)(*(int *)puVar1 + 0x50) + 0xc);
    }
    else {
      if (__this_00->m_state != 4) {
        return;
      }
      __this_00->m_state = 2;
      if ((__this_00->shadowImg == (UIImage *)0x0) ||
         (UIControl::set_Visible((UIControl *)__this_00->shadowImg,false,(void *)0x0),
         __this_00->m_Parent == (void *)0x0)) goto LAB_001f8ce4;
      func_0x00e97d9c(&uStack_34,1,*(undefined4 *)PTR_DAT_0127d394);
      (*(code *)*puStack_30)(uStack_34,__this_00,0,0,0,puStack_30);
      pAVar3 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
      puVar1 = PTR_DAT_0127e1d0;
      if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if (pAVar3 == (AudioManager *)0x0) goto LAB_001f8ce4;
      name = *(System_String **)(*(int *)(*(int *)puVar1 + 0x50) + 0x10);
    }
    AudioManager::PlaySound(pAVar3,name,(void *)0x0);
  }
  else {
    if (pIVar5 == (IAPUI *)__this_00->optionTxtBtn) {
      pAVar3 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
      puVar1 = PTR_DAT_0127e1d0;
      if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if ((pAVar3 == (AudioManager *)0x0) ||
         (AudioManager::PlaySound
                    (pAVar3,(System_String *)**(undefined4 **)(*(int *)puVar1 + 0x50),(void *)0x0),
         __this_00->m_Parent == (void *)0x0)) goto LAB_001f8ce4;
      func_0x00e97d9c(&uStack_34,1,*(undefined4 *)PTR_DAT_0127d394);
      uVar2 = 4;
      pcVar6 = (code *)*puStack_30;
    }
    else {
      if (pIVar5 == (IAPUI *)__this_00->extraTxtBtn) {
        if (__this_00->m_Parent != (void *)0x0) {
          func_0x00e97d9c(&uStack_34,1,*(undefined4 *)PTR_DAT_0127d394);
          (*(code *)*puStack_30)(uStack_34,__this_00,5,0,0,puStack_30);
          pAVar3 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
          puVar1 = PTR_DAT_0127e1d0;
          if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          if (pAVar3 != (AudioManager *)0x0) {
            AudioManager::PlaySound
                      (pAVar3,(System_String *)**(undefined4 **)(*(int *)puVar1 + 0x50),(void *)0x0)
            ;
            UnityEngine.Debug::Log((void *)0x0,*(void **)PTR_DAT_0127f164,(void *)0x0);
            return;
          }
        }
        goto LAB_001f8ce4;
      }
      if (pIVar5 == (IAPUI *)__this_00->customizeTxtBtn) {
        pAVar3 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
        puVar1 = PTR_DAT_0127e1d0;
        if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        if ((pAVar3 == (AudioManager *)0x0) ||
           (AudioManager::PlaySound
                      (pAVar3,(System_String *)**(undefined4 **)(*(int *)puVar1 + 0x50),(void *)0x0)
           , __this_00->m_Parent == (void *)0x0)) goto LAB_001f8ce4;
        func_0x00e97d9c(&uStack_34,1,*(undefined4 *)PTR_DAT_0127d394);
        uVar2 = 3;
        pcVar6 = (code *)*puStack_30;
      }
      else if (pIVar5 == (IAPUI *)__this_00->shopTxtBtn) {
        pAVar3 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
        puVar1 = PTR_DAT_0127e1d0;
        if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        if ((pAVar3 == (AudioManager *)0x0) ||
           (AudioManager::PlaySound
                      (pAVar3,(System_String *)**(undefined4 **)(*(int *)puVar1 + 0x50),(void *)0x0)
           , __this_00->m_Parent == (void *)0x0)) goto LAB_001f8ce4;
        func_0x00e97d9c(&uStack_34,1,*(undefined4 *)PTR_DAT_0127d394);
        uVar2 = 2;
        pcVar6 = (code *)*puStack_30;
      }
      else {
        if (pIVar5 == (IAPUI *)__this_00->IAPImg) {
          pAVar3 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
          puVar1 = PTR_DAT_0127e1d0;
          if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          if (pAVar3 != (AudioManager *)0x0) {
            AudioManager::PlaySound
                      (pAVar3,(System_String *)**(undefined4 **)(*(int *)puVar1 + 0x50),(void *)0x0)
            ;
            if ((__this_00->iapUI != (IAPUI *)0x0) &&
               (IAPUI::Create(__this_00->iapUI,method_01), __this_00->iapUI != (IAPUI *)0x0)) {
              func_0x00e97d5c(&uStack_34,0xe);
              (*(code *)*puStack_30)(uStack_34);
              __this_00->m_state = 5;
              SetNavVisable(__this_00,false,method_04);
              return;
            }
          }
          goto LAB_001f8ce4;
        }
        if (pIVar5 != __this_00->iapUI) {
          return;
        }
        pAVar3 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
        puVar1 = PTR_DAT_0127e1d0;
        if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        if (pAVar3 == (AudioManager *)0x0) goto LAB_001f8ce4;
        AudioManager::PlaySound
                  (pAVar3,(System_String *)**(undefined4 **)(*(int *)puVar1 + 0x50),(void *)0x0);
        __this_00->m_state = 4;
        SetNavVisable(__this_00,true,method_03);
        if (__this_00->m_Parent == (void *)0x0) goto LAB_001f8ce4;
        func_0x00e97d9c(&uStack_34,1,*(undefined4 *)PTR_DAT_0127d394);
        uVar2 = 1;
        pcVar6 = (code *)*puStack_30;
      }
    }
    (*pcVar6)(uStack_34,__this_00,uVar2,0,0,puStack_30);
  }
  return;
}
