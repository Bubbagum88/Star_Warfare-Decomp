// NavigationMenuUI - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void NavigationMenuUI__HandleEvent (NavigationMenuUI_o* __this, UIControl_o* control, int32_t command, float wparam, float lparam, const MethodInfo* method);
// RVA 0x1f484c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NavigationMenuUI::HandleEvent
               (NavigationMenuUI *__this,UIControl *control,int command,float wparam,float lparam,
               void *method)

{
  undefined *puVar1;
  undefined4 uVar2;
  AudioManager *pAVar3;
  int iVar4;
  System_String *name;
  void *method_00;
  void *method_01;
  void *method_02;
  code *pcVar5;
  float extraout_s0;
  float extraout_s1;
  undefined4 uStack_20;
  undefined4 *puStack_1c;
  
  if (cRam0141e494 == '\0') {
    uVar2 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar2;
    uVar2 = func_0x00e8e7f8(0x284);
    *(undefined4 *)PTR_DAT_0127e1d0 = uVar2;
    uVar2 = func_0x00e8f1d0(0x4e2);
    *(undefined4 *)PTR_DAT_0127f164 = uVar2;
    cRam0141e494 = '\x01';
    wparam = extraout_s0;
    lparam = extraout_s1;
  }
  if ((UIImage *)control == __this->activeMenuImg) {
    if (__this->m_state == 1) {
      __this->m_state = 3;
      if (__this->m_Parent == (void *)0x0) {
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
      func_0x00e97d9c(wparam,lparam,&uStack_20,1,*(undefined4 *)PTR_DAT_0127d394);
      (*(code *)*puStack_1c)(uStack_20,__this,1,0,0,puStack_1c);
      if (__this->shadowImg == (UIImage *)0x0) goto LAB_001f8ce4;
      UIControl::set_Visible((UIControl *)__this->shadowImg,true,(void *)0x0);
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
      if (__this->m_state != 4) {
        return;
      }
      __this->m_state = 2;
      if ((__this->shadowImg == (UIImage *)0x0) ||
         (UIControl::set_Visible((UIControl *)__this->shadowImg,false,(void *)0x0),
         __this->m_Parent == (void *)0x0)) goto LAB_001f8ce4;
      func_0x00e97d9c(&uStack_20,1,*(undefined4 *)PTR_DAT_0127d394);
      (*(code *)*puStack_1c)(uStack_20,__this,0,0,0,puStack_1c);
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
    if ((UITextButton *)control == __this->optionTxtBtn) {
      pAVar3 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
      puVar1 = PTR_DAT_0127e1d0;
      if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if ((pAVar3 == (AudioManager *)0x0) ||
         (AudioManager::PlaySound
                    (pAVar3,(System_String *)**(undefined4 **)(*(int *)puVar1 + 0x50),(void *)0x0),
         __this->m_Parent == (void *)0x0)) goto LAB_001f8ce4;
      func_0x00e97d9c(&uStack_20,1,*(undefined4 *)PTR_DAT_0127d394);
      uVar2 = 4;
      pcVar5 = (code *)*puStack_1c;
    }
    else {
      if ((UITextButton *)control == __this->extraTxtBtn) {
        if (__this->m_Parent != (void *)0x0) {
          func_0x00e97d9c(wparam,lparam,&uStack_20,1,*(undefined4 *)PTR_DAT_0127d394);
          (*(code *)*puStack_1c)(uStack_20,__this,5,0,0,puStack_1c);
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
      if ((UITextButton *)control == __this->customizeTxtBtn) {
        pAVar3 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
        puVar1 = PTR_DAT_0127e1d0;
        if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        if ((pAVar3 == (AudioManager *)0x0) ||
           (AudioManager::PlaySound
                      (pAVar3,(System_String *)**(undefined4 **)(*(int *)puVar1 + 0x50),(void *)0x0)
           , __this->m_Parent == (void *)0x0)) goto LAB_001f8ce4;
        func_0x00e97d9c(&uStack_20,1,*(undefined4 *)PTR_DAT_0127d394);
        uVar2 = 3;
        pcVar5 = (code *)*puStack_1c;
      }
      else if ((UITextButton *)control == __this->shopTxtBtn) {
        pAVar3 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
        puVar1 = PTR_DAT_0127e1d0;
        if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        if ((pAVar3 == (AudioManager *)0x0) ||
           (AudioManager::PlaySound
                      (pAVar3,(System_String *)**(undefined4 **)(*(int *)puVar1 + 0x50),(void *)0x0)
           , __this->m_Parent == (void *)0x0)) goto LAB_001f8ce4;
        func_0x00e97d9c(&uStack_20,1,*(undefined4 *)PTR_DAT_0127d394);
        uVar2 = 2;
        pcVar5 = (code *)*puStack_1c;
      }
      else {
        if ((UIImage *)control == __this->IAPImg) {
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
            if ((__this->iapUI != (IAPUI *)0x0) &&
               (IAPUI::Create(__this->iapUI,method_00), __this->iapUI != (IAPUI *)0x0)) {
              func_0x00e97d5c(&uStack_20,0xe);
              (*(code *)*puStack_1c)(uStack_20);
              __this->m_state = 5;
              SetNavVisable(__this,false,method_02);
              return;
            }
          }
          goto LAB_001f8ce4;
        }
        if ((IAPUI *)control != __this->iapUI) {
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
        __this->m_state = 4;
        SetNavVisable(__this,true,method_01);
        if (__this->m_Parent == (void *)0x0) goto LAB_001f8ce4;
        func_0x00e97d9c(&uStack_20,1,*(undefined4 *)PTR_DAT_0127d394);
        uVar2 = 1;
        pcVar5 = (code *)*puStack_1c;
      }
    }
    (*pcVar5)(uStack_20,__this,uVar2,0,0,puStack_1c);
  }
  return;
}
