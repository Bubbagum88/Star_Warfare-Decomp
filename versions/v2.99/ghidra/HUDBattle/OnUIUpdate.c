// HUDBattle - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void HUDBattle__OnUIUpdate (HUDBattle_o* __this, const MethodInfo* method);
// RVA 0x170548

/* WARNING: Removing unreachable block (ram,0x00181368) */
/* WARNING: Removing unreachable block (ram,0x00181370) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void HUDBattle::OnUIUpdate(HUDBattle *__this,void *method)

{
  bool bVar1;
  GameUIManager *__this_00;
  UserStateUI *__this_01;
  void *pvVar2;
  int iVar3;
  UserStateUI_SkillUI *__this_02;
  Timer *__this_03;
  Timer *__this_04;
  float extraout_r0;
  float extraout_r0_00;
  float extraout_r0_01;
  float extraout_r0_02;
  float extraout_r0_03;
  float extraout_r0_04;
  code *pcVar4;
  undefined4 uVar5;
  void *method_00;
  void *method_01;
  void *method_02;
  void *method_03;
  void *extraout_r2;
  void *extraout_r2_00;
  void *extraout_r2_01;
  Player *pPVar6;
  UnityEngine_GameObject *pUVar7;
  float method_04;
  ulonglong uVar8;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  if (cRam00e6308c == '\0') {
    func_0x00b9583c(0x1522);
    method = (void *)0x1;
    cRam00e6308c = '\x01';
  }
  bVar1 = InGameFinishState(__this,method);
  if (bVar1) {
    if (__this->mIsHide != false) {
      return;
    }
    uVar8 = (ulonglong)CONCAT14(*(byte *)(_DAT_00e650cc + 0xb2),_DAT_00e650cc);
    if (((*(byte *)(_DAT_00e650cc + 0xb2) & 1) != 0) &&
       (uVar8 = CONCAT44(*(int *)(_DAT_00e650cc + 0x60),_DAT_00e650cc),
       *(int *)(_DAT_00e650cc + 0x60) == 0)) {
      uVar8 = func_0x00ba83b8();
    }
    __this_00 = GameUIManager::GetInstance((void *)uVar8,(void *)(uVar8 >> 0x20));
    pvVar2 = extraout_r2;
    if (__this_00 == (GameUIManager *)0x0) {
      func_0x00bbf674();
      pvVar2 = extraout_r2_00;
    }
    if (__this == (HUDBattle *)0x0) {
      func_0x00bbf674();
      pvVar2 = extraout_r2_01;
    }
    GameUIManager::HideUI(__this_00,__this->mUIStatus,pvVar2);
    __this->mIsHide = true;
    return;
  }
  bVar1 = InWaitRebirthState(__this,method_00);
  if (!bVar1) {
    ResumeUIIfHide(__this,method_01);
    UpdateHP(__this,method_02);
    UpdateJoyStick(__this,method_03);
    if (cRam00e63092 == '\0') {
      func_0x00b9583c(0x1524);
      cRam00e63092 = '\x01';
    }
    uStack_2c = 0;
    uStack_30 = 0;
    uStack_34 = 0;
    uStack_38 = 0;
    __this_01 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
    if (__this_01 == (UserStateUI *)0x0) {
      func_0x00bbf674();
    }
    pvVar2 = UserStateUI::GetSkillList(__this_01,(void *)0x0);
    if (pvVar2 == (void *)0x0) {
      func_0x00bbf674();
    }
    System.Collections.Generic.List<UISliderTag.UITagIcon>::GetEnumerator(&uStack_48,pvVar2);
    uStack_38 = uStack_48;
    uStack_34 = uStack_44;
    uStack_30 = uStack_40;
    uStack_2c = uStack_3c;
    while (iVar3 = func_0x0097fc68(&uStack_38,_DAT_00e68e40), iVar3 != 0) {
      __this_02 = (UserStateUI_SkillUI *)func_0x0097fd2c(&uStack_38,_DAT_00e68e3c);
      pPVar6 = __this->mPlayer;
      if (__this_02 == (UserStateUI_SkillUI *)0x0) {
        func_0x00bbf674();
      }
      iVar3 = UserStateUI.SkillUI::get_SkillId(__this_02,(void *)0x0);
      if (pPVar6 == (Player *)0x0) {
        func_0x00bbf674();
      }
      bVar1 = Player::IsPowerUpCoolDown(pPVar6,iVar3,(void *)0x0);
      if (bVar1) {
        if (__this_02 == (UserStateUI_SkillUI *)0x0) {
          func_0x00bbf674();
        }
        bVar1 = UserStateUI.SkillUI::get_IsUse(__this_02,(void *)0x0);
        if (!bVar1) {
          if (__this_02 == (UserStateUI_SkillUI *)0x0) {
            func_0x00bbf674();
          }
          bVar1 = UserStateUI.SkillUI::get_IsCoolDown(__this_02,(void *)0x0);
          if (bVar1) {
            if (__this_02 == (UserStateUI_SkillUI *)0x0) {
              func_0x00bbf674();
            }
            bVar1 = UserStateUI.SkillUI::get_IsJustCoolDownFinish(__this_02,(void *)0x0);
            if (!bVar1) {
              if (__this_02 == (UserStateUI_SkillUI *)0x0) {
                func_0x00bbf674();
              }
              UserStateUI.SkillUI::set_IsJustCoolDownFinish(__this_02,true,(void *)0x0);
              if (__this_02 == (UserStateUI_SkillUI *)0x0) {
                func_0x00bbf674();
              }
              UserStateUI.SkillUI::set_IsCoolDown(__this_02,false,(void *)0x0);
              if (__this_02 == (UserStateUI_SkillUI *)0x0) {
                func_0x00bbf674();
              }
              UserStateUI.SkillUI::set_IsUse(__this_02,false,(void *)0x0);
            }
          }
        }
      }
      else {
        if (__this_02 == (UserStateUI_SkillUI *)0x0) {
          func_0x00bbf674();
        }
        UserStateUI.SkillUI::set_IsJustCoolDownFinish(__this_02,false,(void *)0x0);
        pPVar6 = __this->mPlayer;
        if (__this_02 == (UserStateUI_SkillUI *)0x0) {
          func_0x00bbf674();
        }
        iVar3 = UserStateUI.SkillUI::get_SkillId(__this_02,(void *)0x0);
        if (pPVar6 == (Player *)0x0) {
          func_0x00bbf674();
        }
        __this_03 = Player::GetPowerTimer(pPVar6,iVar3,(void *)0x0);
        if (__this_03 == (Timer *)0x0) {
          func_0x00bbf674();
        }
        bVar1 = Timer::Ready(__this_03,(void *)0x0);
        if (bVar1) {
          pPVar6 = __this->mPlayer;
          if (__this_02 == (UserStateUI_SkillUI *)0x0) {
            func_0x00bbf674();
          }
          iVar3 = UserStateUI.SkillUI::get_SkillId(__this_02,(void *)0x0);
          if (pPVar6 == (Player *)0x0) {
            func_0x00bbf674();
          }
          __this_04 = Player::GetPowerCDTimer(pPVar6,iVar3,(void *)0x0);
          if (__this_04 == (Timer *)0x0) {
            func_0x00bbf674();
          }
          bVar1 = Timer::Ready(__this_04,(void *)0x0);
          if (!bVar1) {
            if (__this_02 == (UserStateUI_SkillUI *)0x0) {
              func_0x00bbf674();
            }
            UserStateUI.SkillUI::set_IsUse(__this_02,false,(void *)0x0);
            if (__this_04 == (Timer *)0x0) {
              func_0x00bbf674();
            }
            Timer::GetTimeSpan(__this_04,(void *)0x0);
            if (__this_03 == (Timer *)0x0) {
              func_0x00bbf674();
            }
            Timer::GetTimeSpan(__this_03,(void *)0x0);
            if (__this_04 == (Timer *)0x0) {
              func_0x00bbf674();
            }
            Timer::GetInterval(__this_04,(void *)0x0);
            if (__this_03 == (Timer *)0x0) {
              func_0x00bbf674();
            }
            Timer::GetInterval(__this_03,(void *)0x0);
            if (__this_02 == (UserStateUI_SkillUI *)0x0) {
              func_0x00bbf674();
            }
            method_04 = (extraout_r0 - extraout_r0_00) / (extraout_r0_01 - extraout_r0_02);
            UserStateUI.SkillUI::set_PercentOfCoolDownTime(__this_02,method_04,(void *)method_04);
            if (__this_02 == (UserStateUI_SkillUI *)0x0) {
              func_0x00bbf674();
            }
            UserStateUI.SkillUI::set_IsCoolDown(__this_02,true,(void *)0x0);
          }
        }
        else {
          if (__this_02 == (UserStateUI_SkillUI *)0x0) {
            func_0x00bbf674();
          }
          UserStateUI.SkillUI::set_IsUse(__this_02,true,(void *)0x0);
          if (__this_03 == (Timer *)0x0) {
            func_0x00bbf674();
          }
          Timer::GetTimeSpan(__this_03,(void *)0x0);
          if (__this_03 == (Timer *)0x0) {
            func_0x00bbf674();
          }
          Timer::GetInterval(__this_03,(void *)0x0);
          if (__this_02 == (UserStateUI_SkillUI *)0x0) {
            func_0x00bbf674();
          }
          UserStateUI.SkillUI::set_PercentOfUsingTime
                    (__this_02,extraout_r0_03 / extraout_r0_04,
                     (void *)(extraout_r0_03 / extraout_r0_04));
          if (__this_02 == (UserStateUI_SkillUI *)0x0) {
            func_0x00bbf674();
          }
          UserStateUI.SkillUI::set_IsCoolDown(__this_02,false,(void *)0x0);
        }
      }
    }
    func_0x0097fc48(&uStack_38,_DAT_00e68e44);
    return;
  }
  pUVar7 = __this->statePlayerHp;
  if (pUVar7 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  bVar1 = UnityEngine.GameObject::get_activeSelf(pUVar7,(void *)0x0);
  if (bVar1) {
    pUVar7 = __this->statePlayerHp;
    if (pUVar7 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.GameObject::SetActive(pUVar7,false,(void *)0x0);
  }
  pUVar7 = __this->stateWeapon;
  if (pUVar7 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  bVar1 = UnityEngine.GameObject::get_activeSelf(pUVar7,(void *)0x0);
  if (bVar1) {
    pUVar7 = __this->stateWeapon;
    if (pUVar7 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.GameObject::SetActive(pUVar7,false,(void *)0x0);
  }
  pUVar7 = __this->stateJoyStick;
  if (pUVar7 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  bVar1 = UnityEngine.GameObject::get_activeSelf(pUVar7,(void *)0x0);
  if (bVar1) {
    pUVar7 = __this->stateJoyStick;
    if (pUVar7 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.GameObject::SetActive(pUVar7,false,(void *)0x0);
  }
  pUVar7 = __this->stateAimIcon;
  if (pUVar7 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  bVar1 = UnityEngine.GameObject::get_activeSelf(pUVar7,(void *)0x0);
  if (bVar1) {
    pUVar7 = __this->stateAimIcon;
    if (pUVar7 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.GameObject::SetActive(pUVar7,false,(void *)0x0);
  }
  pUVar7 = __this->stateSkill;
  if (pUVar7 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  bVar1 = UnityEngine.GameObject::get_activeSelf(pUVar7,(void *)0x0);
  if (bVar1) {
    pUVar7 = __this->stateSkill;
    if (pUVar7 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    if (pcRam00e74e08 == (code *)0x0) {
      pcVar4 = (code *)func_0x00bebd04(&UNK_00c46779);
      if (pcVar4 == (code *)0x0) {
        uVar5 = func_0x00bc07f0(&UNK_00c46779);
        func_0x00bbf534(uVar5,0);
      }
      pcRam00e74e08 = pcVar4;
    }
                    /* WARNING: Could not recover jumptable at 0x00923cc8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam00e74e08)(pUVar7,0);
    return;
  }
  return;
}
