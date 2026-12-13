// MainMenuUI - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void MainMenuUI__InitFreeGotMithril (MainMenuUI_o* __this, const MethodInfo* method);
// RVA 0x1e3e74

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MainMenuUI::InitFreeGotMithril(MainMenuUI *__this,void *method)

{
  undefined *puVar1;
  byte bVar2;
  int iVar3;
  GameApp *pGVar4;
  UIImage *pUVar5;
  UserState *__this_00;
  undefined4 uVar6;
  bool value;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  MainMenuUI *pMStack_20;
  undefined *puStack_1c;
  int iStack_18;
  undefined4 uStack_14;
  
  iStack_18 = (int)register0x00000054 + -8;
  puStack_1c = (undefined *)0x141e3bc;
  if (cRam0141e3bc == '\x01') {
    iVar3 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar3 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar3;
    cRam0141e3bc = '\x01';
  }
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar4 != (GameApp *)0x0) {
    GameApp::GetUserState(pGVar4,(void *)0x0);
    pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    puVar1 = PTR_DAT_0127cb14;
    if (pGVar4 != (GameApp *)0x0) {
      if (pGVar4->openfreemithril != false) {
        if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        puStack_1c = puVar1;
        if (pGVar4 == (GameApp *)0x0) goto LAB_001e802a;
        bVar2 = GameApp::get_AppStatus(pGVar4,(void *)0x0);
        pUVar5 = __this->freeGotMithrilImg;
        if (pUVar5 == (UIImage *)0x0) goto LAB_001e802a;
        if (bVar2 == 1) {
          UIControl::set_Visible((UIControl *)pUVar5,true,(void *)0x0);
          if (__this->freeGotMithrilImg == (UIImage *)0x0) goto LAB_001e802a;
          UIControl::set_Enable((UIControl *)__this->freeGotMithrilImg,true,(void *)0x0);
          if (__this->New == (UIImage *)0x0) goto LAB_001e802a;
          UIControl::set_Visible((UIControl *)__this->New,true,(void *)0x0);
          pUVar5 = __this->New;
          if (pUVar5 == (UIImage *)0x0) goto LAB_001e802a;
          value = true;
        }
        else {
          UIControl::set_Visible((UIControl *)pUVar5,false,(void *)0x0);
          if (__this->freeGotMithrilImg == (UIImage *)0x0) goto LAB_001e802a;
          UIControl::set_Enable((UIControl *)__this->freeGotMithrilImg,false,(void *)0x0);
          if (__this->New == (UIImage *)0x0) goto LAB_001e802a;
          UIControl::set_Visible((UIControl *)__this->New,false,(void *)0x0);
          pUVar5 = __this->New;
          if (pUVar5 == (UIImage *)0x0) goto LAB_001e802a;
          value = false;
        }
        UIControl::set_Enable((UIControl *)pUVar5,value,(void *)0x0);
        if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0))
        {
          func_0x00e97f1c();
        }
        pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if ((pGVar4 == (GameApp *)0x0) ||
           (__this_00 = GameApp::GetUserState(pGVar4,(void *)0x0), __this_00 == (UserState *)0x0))
        goto LAB_001e802a;
        bVar2 = UserState::GetRewardStatus(__this_00,(void *)0x0);
        if (bVar2 == 2) {
          if (__this->New == (UIImage *)0x0) goto LAB_001e802a;
          UIControl::set_Visible((UIControl *)__this->New,false,(void *)0x0);
          if (__this->New == (UIImage *)0x0) goto LAB_001e802a;
          UIControl::set_Enable((UIControl *)__this->New,false,(void *)0x0);
        }
      }
      if (__this->facebookImg != (UIImage *)0x0) {
        UIControl::set_Visible((UIControl *)__this->facebookImg,false,(void *)0x0);
        if (__this->facebookImg != (UIImage *)0x0) {
          UIControl::set_Enable((UIControl *)__this->facebookImg,false,(void *)0x0);
          if (__this->twitterImg != (UIImage *)0x0) {
            UIControl::set_Visible((UIControl *)__this->twitterImg,false,(void *)0x0);
            if (__this->twitterImg != (UIImage *)0x0) {
              __this->twitterImg->m_Enable = false;
              return;
            }
          }
        }
      }
    }
  }
LAB_001e802a:
  iVar3 = func_0x00e899f0();
  uStack_14 = 0x1e802f;
  pMStack_20 = __this;
  if (cRam0141e3f4 == '\0') {
    uVar6 = func_0x00e8f1d0(0x38d);
    *(undefined4 *)PTR_DAT_0127e640 = uVar6;
    uVar6 = func_0x00e8f1d0(0x492);
    *(undefined4 *)PTR_DAT_0127f030 = uVar6;
    cRam0141e3f4 = '\x01';
  }
  if (*(UserState **)(iVar3 + 0x10) != (UserState *)0x0) {
    UserState::SetDiscountStatus(*(UserState **)(iVar3 + 0x10),0,(void *)0x0);
    if (*(UserState **)(iVar3 + 0x10) != (UserState *)0x0) {
      UserState::SetDiscountTime
                (*(UserState **)(iVar3 + 0x10),*(System_String **)PTR_DAT_0127e640,(void *)0x0);
      if (*(UserState **)(iVar3 + 0x10) != (UserState *)0x0) {
        UserState::SetShowNotify(*(UserState **)(iVar3 + 0x10),0,(void *)0x0);
        if (*(UserState **)(iVar3 + 0x10) != (UserState *)0x0) {
          UserState::SetDiscountWeapon(*(UserState **)(iVar3 + 0x10),-1,(void *)0x0);
          if (*(UserState **)(iVar3 + 0x10) != (UserState *)0x0) {
            UserState::SetGameTime(*(UserState **)(iVar3 + 0x10),0,(void *)0x0);
            iVar3 = *(int *)PTR_DAT_0127f030;
            if (cRam01424638 == '\0') {
              uVar6 = func_0x00e8f1d0(0x7c5,iVar3,0);
              *(undefined4 *)PTR_DAT_01283fd8 = uVar6;
              cRam01424638 = '\x01';
            }
            if (iVar3 == 0) {
              uVar6 = *(undefined4 *)PTR_DAT_01283fd8;
            }
            else {
              func_0x00e97d5c(&uStack_28,3,iVar3);
              uVar6 = (*(code *)*puStack_24)(uStack_28);
            }
            if (pcRam014249d8 == (code *)0x0) {
              pcRam014249d8 =
                   (code *)func_0x00e8c184(
                                          "UnityEngine.Debug::Internal_Log(System.Int32,System.String,UnityEngine.Object)"
                                          );
            }
            (*pcRam014249d8)(0,uVar6,0);
            return;
          }
        }
      }
    }
  }
  func_0x00e899f0();
  return;
}
