// HUDBattle - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void HUDBattle__UpdateSkill (HUDBattle_o* __this, const MethodInfo* method);
// RVA 0x170ef4

/* WARNING: Removing unreachable block (ram,0x00181368) */
/* WARNING: Removing unreachable block (ram,0x00181370) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void HUDBattle::UpdateSkill(HUDBattle *__this,void *method)

{
  bool bVar1;
  UserStateUI *__this_00;
  void *method_00;
  int iVar2;
  UserStateUI_SkillUI *__this_01;
  Timer *__this_02;
  Timer *__this_03;
  float extraout_r0;
  float extraout_r0_00;
  float extraout_r0_01;
  float extraout_r0_02;
  float extraout_r0_03;
  float extraout_r0_04;
  Player *pPVar3;
  float method_01;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  if (cRam00e63092 == '\0') {
    func_0x00b9583c(0x1524);
    cRam00e63092 = '\x01';
  }
  uStack_2c = 0;
  uStack_30 = 0;
  uStack_34 = 0;
  uStack_38 = 0;
  __this_00 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
  if (__this_00 == (UserStateUI *)0x0) {
    func_0x00bbf674();
  }
  method_00 = UserStateUI::GetSkillList(__this_00,(void *)0x0);
  if (method_00 == (void *)0x0) {
    func_0x00bbf674();
  }
  System.Collections.Generic.List<UISliderTag.UITagIcon>::GetEnumerator(&uStack_48,method_00);
  uStack_38 = uStack_48;
  uStack_34 = uStack_44;
  uStack_30 = uStack_40;
  uStack_2c = uStack_3c;
  while (iVar2 = func_0x0097fc68(&uStack_38,_DAT_00e68e40), iVar2 != 0) {
    __this_01 = (UserStateUI_SkillUI *)func_0x0097fd2c(&uStack_38,_DAT_00e68e3c);
    pPVar3 = __this->mPlayer;
    if (__this_01 == (UserStateUI_SkillUI *)0x0) {
      func_0x00bbf674();
    }
    iVar2 = UserStateUI.SkillUI::get_SkillId(__this_01,(void *)0x0);
    if (pPVar3 == (Player *)0x0) {
      func_0x00bbf674();
    }
    bVar1 = Player::IsPowerUpCoolDown(pPVar3,iVar2,(void *)0x0);
    if (bVar1) {
      if (__this_01 == (UserStateUI_SkillUI *)0x0) {
        func_0x00bbf674();
      }
      bVar1 = UserStateUI.SkillUI::get_IsUse(__this_01,(void *)0x0);
      if (!bVar1) {
        if (__this_01 == (UserStateUI_SkillUI *)0x0) {
          func_0x00bbf674();
        }
        bVar1 = UserStateUI.SkillUI::get_IsCoolDown(__this_01,(void *)0x0);
        if (bVar1) {
          if (__this_01 == (UserStateUI_SkillUI *)0x0) {
            func_0x00bbf674();
          }
          bVar1 = UserStateUI.SkillUI::get_IsJustCoolDownFinish(__this_01,(void *)0x0);
          if (!bVar1) {
            if (__this_01 == (UserStateUI_SkillUI *)0x0) {
              func_0x00bbf674();
            }
            UserStateUI.SkillUI::set_IsJustCoolDownFinish(__this_01,true,(void *)0x0);
            if (__this_01 == (UserStateUI_SkillUI *)0x0) {
              func_0x00bbf674();
            }
            UserStateUI.SkillUI::set_IsCoolDown(__this_01,false,(void *)0x0);
            if (__this_01 == (UserStateUI_SkillUI *)0x0) {
              func_0x00bbf674();
            }
            UserStateUI.SkillUI::set_IsUse(__this_01,false,(void *)0x0);
          }
        }
      }
    }
    else {
      if (__this_01 == (UserStateUI_SkillUI *)0x0) {
        func_0x00bbf674();
      }
      UserStateUI.SkillUI::set_IsJustCoolDownFinish(__this_01,false,(void *)0x0);
      pPVar3 = __this->mPlayer;
      if (__this_01 == (UserStateUI_SkillUI *)0x0) {
        func_0x00bbf674();
      }
      iVar2 = UserStateUI.SkillUI::get_SkillId(__this_01,(void *)0x0);
      if (pPVar3 == (Player *)0x0) {
        func_0x00bbf674();
      }
      __this_02 = Player::GetPowerTimer(pPVar3,iVar2,(void *)0x0);
      if (__this_02 == (Timer *)0x0) {
        func_0x00bbf674();
      }
      bVar1 = Timer::Ready(__this_02,(void *)0x0);
      if (bVar1) {
        pPVar3 = __this->mPlayer;
        if (__this_01 == (UserStateUI_SkillUI *)0x0) {
          func_0x00bbf674();
        }
        iVar2 = UserStateUI.SkillUI::get_SkillId(__this_01,(void *)0x0);
        if (pPVar3 == (Player *)0x0) {
          func_0x00bbf674();
        }
        __this_03 = Player::GetPowerCDTimer(pPVar3,iVar2,(void *)0x0);
        if (__this_03 == (Timer *)0x0) {
          func_0x00bbf674();
        }
        bVar1 = Timer::Ready(__this_03,(void *)0x0);
        if (!bVar1) {
          if (__this_01 == (UserStateUI_SkillUI *)0x0) {
            func_0x00bbf674();
          }
          UserStateUI.SkillUI::set_IsUse(__this_01,false,(void *)0x0);
          if (__this_03 == (Timer *)0x0) {
            func_0x00bbf674();
          }
          Timer::GetTimeSpan(__this_03,(void *)0x0);
          if (__this_02 == (Timer *)0x0) {
            func_0x00bbf674();
          }
          Timer::GetTimeSpan(__this_02,(void *)0x0);
          if (__this_03 == (Timer *)0x0) {
            func_0x00bbf674();
          }
          Timer::GetInterval(__this_03,(void *)0x0);
          if (__this_02 == (Timer *)0x0) {
            func_0x00bbf674();
          }
          Timer::GetInterval(__this_02,(void *)0x0);
          if (__this_01 == (UserStateUI_SkillUI *)0x0) {
            func_0x00bbf674();
          }
          method_01 = (extraout_r0 - extraout_r0_00) / (extraout_r0_01 - extraout_r0_02);
          UserStateUI.SkillUI::set_PercentOfCoolDownTime(__this_01,method_01,(void *)method_01);
          if (__this_01 == (UserStateUI_SkillUI *)0x0) {
            func_0x00bbf674();
          }
          UserStateUI.SkillUI::set_IsCoolDown(__this_01,true,(void *)0x0);
        }
      }
      else {
        if (__this_01 == (UserStateUI_SkillUI *)0x0) {
          func_0x00bbf674();
        }
        UserStateUI.SkillUI::set_IsUse(__this_01,true,(void *)0x0);
        if (__this_02 == (Timer *)0x0) {
          func_0x00bbf674();
        }
        Timer::GetTimeSpan(__this_02,(void *)0x0);
        if (__this_02 == (Timer *)0x0) {
          func_0x00bbf674();
        }
        Timer::GetInterval(__this_02,(void *)0x0);
        if (__this_01 == (UserStateUI_SkillUI *)0x0) {
          func_0x00bbf674();
        }
        UserStateUI.SkillUI::set_PercentOfUsingTime
                  (__this_01,extraout_r0_03 / extraout_r0_04,
                   (void *)(extraout_r0_03 / extraout_r0_04));
        if (__this_01 == (UserStateUI_SkillUI *)0x0) {
          func_0x00bbf674();
        }
        UserStateUI.SkillUI::set_IsCoolDown(__this_01,false,(void *)0x0);
      }
    }
  }
  func_0x0097fc48(&uStack_38,_DAT_00e68e44);
  return;
}
