// RoomSearchUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void RoomSearchUI__HandleEvent (RoomSearchUI_o* __this, UIControl_o* control, int32_t command, float wparam, float lparam, const MethodInfo* method);
// RVA 0x1bda18

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RoomSearchUI::HandleEvent
               (RoomSearchUI *__this,UIControl *control,int command,float wparam,float lparam,
               void *method)

{
  bool bVar1;
  GameApp *pGVar2;
  GameMode *__this_00;
  UIComboBox *pUVar3;
  AudioManager *pAVar4;
  undefined4 *puVar5;
  uint uVar6;
  undefined4 uVar7;
  UserState *pUVar8;
  Rank *pRVar9;
  int iVar10;
  System_String *pSVar11;
  float extraout_r0;
  float extraout_r0_00;
  void *extraout_r2;
  void *str;
  undefined4 uVar12;
  void *extraout_r3;
  void *extraout_r3_00;
  void *extraout_r3_01;
  void *extraout_r3_02;
  void *extraout_r3_03;
  void *extraout_r3_04;
  void *extraout_r3_05;
  void *extraout_r3_06;
  UITextImage *pUVar13;
  UISliderSwitch *pUVar14;
  void *pvVar15;
  int *piVar16;
  uint uVar17;
  UISliderNum *pUVar18;
  UIScroller *__this_01;
  void *pvVar19;
  ushort uVar20;
  code *pcVar21;
  uint in_fpscr;
  int iVar22;
  float fVar23;
  float fVar24;
  int iStack_2c;
  
  pvVar19 = (void *)command;
  if (cRam00e723ff == '\0') {
    func_0x00b9583c(0x2330);
    cRam00e723ff = '\x01';
    pvVar19 = extraout_r2;
  }
  ProcessCmb(__this,control,pvVar19);
  if ((UIClickButton *)control == __this->confirmBtn) {
    pAVar4 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
    if (((*(byte *)(_DAT_00e650a4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e650a4 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pSVar11 = (System_String *)**(undefined4 **)(_DAT_00e650a4 + 0x50);
    if (pAVar4 == (AudioManager *)0x0) {
      func_0x00bbf674();
    }
    AudioManager::PlaySound(pAVar4,pSVar11,(void *)0x0);
    piVar16 = __this->m_Parent;
    if (piVar16 == (int *)0x0) {
      func_0x00bbf674();
    }
    iVar10 = *piVar16;
    if (*(ushort *)(iVar10 + 0xaa) != 0) {
      uVar20 = 0;
      do {
        if (*(int *)(*(int *)(iVar10 + 0x4c) + (uint)uVar20 * 8) == _DAT_00e64fec) {
          puVar5 = (undefined4 *)
                   (iVar10 + *(int *)(*(int *)(iVar10 + 0x4c) + (uint)uVar20 * 8 + 4) * 8 + 0xbc);
          goto LAB_001cddcc;
        }
        uVar20 = uVar20 + 1;
      } while (uVar20 < *(ushort *)(iVar10 + 0xaa));
    }
    puVar5 = (undefined4 *)func_0x00b8bcb4(piVar16,_DAT_00e64fec,1);
LAB_001cddcc:
    pcVar21 = (code *)*puVar5;
    uVar7 = puVar5[1];
    uVar12 = 0;
LAB_001cde54:
    (*pcVar21)(piVar16,__this,uVar12,0,0,uVar7);
    return;
  }
  if ((UIClickButton *)control == __this->cancelBtn) {
    pAVar4 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
    if (((*(byte *)(_DAT_00e650a4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e650a4 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pSVar11 = *(System_String **)(*(int *)(_DAT_00e650a4 + 0x50) + 8);
    if (pAVar4 == (AudioManager *)0x0) {
      func_0x00bbf674();
    }
    AudioManager::PlaySound(pAVar4,pSVar11,(void *)0x0);
    piVar16 = __this->m_Parent;
    if (piVar16 == (int *)0x0) {
      func_0x00bbf674();
    }
    iVar10 = *piVar16;
    if (*(ushort *)(iVar10 + 0xaa) != 0) {
      uVar20 = 0;
      do {
        if (*(int *)(*(int *)(iVar10 + 0x4c) + (uint)uVar20 * 8) == _DAT_00e64fec) {
          puVar5 = (undefined4 *)
                   (iVar10 + *(int *)(*(int *)(iVar10 + 0x4c) + (uint)uVar20 * 8 + 4) * 8 + 0xbc);
          goto LAB_001cde34;
        }
        uVar20 = uVar20 + 1;
      } while (uVar20 < *(ushort *)(iVar10 + 0xaa));
    }
    puVar5 = (undefined4 *)func_0x00b8bcb4(piVar16,_DAT_00e64fec,1);
LAB_001cde34:
    pcVar21 = (code *)*puVar5;
    uVar7 = puVar5[1];
    uVar12 = 1;
    goto LAB_001cde54;
  }
  if ((UIComboBox *)control == __this->gameModeVSCmb) {
    if (command != 3) {
      return;
    }
    iVar10 = (int)(float)method;
    uVar6 = __this->gameMode;
    uVar17 = 5;
    if (iVar10 != 1) {
      uVar17 = 6;
      if (iVar10 != 2) {
        uVar17 = 4;
      }
      if (iVar10 != 2 && iVar10 != 3) {
        uVar17 = 3;
        if (iVar10 != 4) {
          uVar17 = 8;
        }
        if ((iVar10 != 4 && iVar10 != 5) && (uVar17 = uVar6, iVar10 == 6)) {
          uVar17 = 9;
        }
      }
    }
    if (uVar6 != uVar17) {
      __this->gameMode = uVar17;
      if ((uVar17 < 10) && ((1 << (uVar17 & 0xff) & 0x330U) != 0)) {
        pUVar14 = __this->balanceSwitch;
        if (pUVar14 == (UISliderSwitch *)0x0) {
          func_0x00bbf674();
        }
        UIControl::set_Visible((UIControl *)pUVar14,true,(void *)0x0);
        pUVar13 = __this->balanceImg;
        if (pUVar13 == (UITextImage *)0x0) {
          func_0x00bbf674();
        }
        bVar1 = true;
      }
      else {
        pUVar14 = __this->balanceSwitch;
        if (pUVar14 == (UISliderSwitch *)0x0) {
          func_0x00bbf674();
        }
        UIControl::set_Visible((UIControl *)pUVar14,false,(void *)0x0);
        pUVar13 = __this->balanceImg;
        if (pUVar13 == (UITextImage *)0x0) {
          func_0x00bbf674();
        }
        bVar1 = false;
      }
      UIControl::set_Visible((UIControl *)pUVar13,bVar1,(void *)0x0);
      uVar6 = __this->gameMode;
    }
    if ((uVar6 < 10) && ((1 << (uVar6 & 0xff) & 0x360U) != 0)) {
      pUVar3 = __this->winConditionCmb;
      if (pUVar3 == (UIComboBox *)0x0) {
        func_0x00bbf674();
      }
      UIControl::set_Enable((UIControl *)pUVar3,false,(void *)0x0);
      pUVar3 = __this->winConditionCmb;
      if (pUVar3 == (UIComboBox *)0x0) {
        func_0x00bbf674();
      }
      UIComboBox::SetSelection(pUVar3,1,(void *)0x0);
      pvVar19 = extraout_r3_04;
      if (((*(byte *)(_DAT_00e6574c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6574c + 0x60) == 0)) {
        func_0x00ba83b8();
        pvVar19 = extraout_r3_05;
      }
      pvVar15 = *(void **)(*(int *)(_DAT_00e6574c + 0x50) + 0x2c);
      if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
        func_0x00ba83b8();
        pvVar19 = extraout_r3_06;
      }
      ResetUIWinValueCmb(__this,pvVar15,*(void **)(*(int *)(_DAT_00e64fdc + 0x50) + 0xb0),pvVar19);
      pUVar3 = __this->winValueCmb;
    }
    else {
      pUVar3 = __this->winConditionCmb;
    }
    if (pUVar3 == (UIComboBox *)0x0) {
      func_0x00bbf674();
    }
    UIControl::set_Enable((UIControl *)pUVar3,true,(void *)0x0);
    if ((float)method == 0.0) {
      pUVar3 = __this->winConditionCmb;
      if (pUVar3 == (UIComboBox *)0x0) {
        func_0x00bbf674();
      }
      UIControl::set_Enable((UIControl *)pUVar3,true,(void *)0x0);
    }
    iStack_2c = __this->gameMode;
    pvVar19 = (void *)func_0x00bcd24c(_DAT_00e65178,&iStack_2c);
    if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pSVar11 = System.String::Concat((void *)0x0,_DAT_00e71a64,pvVar19,(void *)0x0);
    if (((*(byte *)(_DAT_00e64360 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64360 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UnityEngine.Debug::Log((void *)0x0,pSVar11,(void *)0x0);
    return;
  }
  if ((UIComboBox *)control == __this->gameModeCoopCmb) {
    if (command != 3) {
      return;
    }
    iVar22 = (int)(float)method;
    iVar10 = iVar22;
    if (iVar22 != 2) {
      iVar10 = __this->gameMode;
    }
    if (iVar22 == 1) {
      iVar10 = iVar22;
    }
    if (__this->gameMode == iVar10) {
      return;
    }
    __this->gameMode = iVar10;
    return;
  }
  if ((UISliderNum *)control == __this->rankLower) {
    if (1 < (uint)command) {
      return;
    }
    if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pGVar2 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar2 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    pUVar8 = GameApp::GetUserState(pGVar2,(void *)0x0);
    if (pUVar8 == (UserState *)0x0) {
      func_0x00bbf674();
    }
    pRVar9 = UserState::GetRank(pUVar8,(void *)0x0);
    if (pRVar9 == (Rank *)0x0) {
      func_0x00bbf674();
    }
    pUVar18 = __this->rankLower;
    uVar17 = (uint)pRVar9->rankID;
    if (pUVar18 == (UISliderNum *)0x0) {
      func_0x00bbf674();
    }
    iVar10 = UISliderNum::GetSelectedIndex(pUVar18,(void *)0x0);
    if (iVar10 <= (int)uVar17) {
      return;
    }
    pUVar18 = __this->rankLower;
  }
  else {
    if ((UISliderNum *)control != __this->rankUpper) {
      pUVar3 = (UIComboBox *)__this->vsModeTab;
      if ((UIComboBox *)control == pUVar3) {
        iVar10 = 1;
        if ((int)(float)method == 0) {
          iVar10 = 5;
        }
        if (__this->gameMode == iVar10) {
          return;
        }
        __this->gameMode = iVar10;
        if (cRam00e723f8 == '\0') {
          func_0x00b9583c(0x2331);
          cRam00e723f8 = '\x01';
        }
        if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        pGVar2 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar2 == (GameApp *)0x0) {
          func_0x00bbf674();
        }
        __this_00 = GameApp::GetGameMode(pGVar2,(void *)0x0);
        iVar10 = __this->gameMode;
        if (__this_00 == (GameMode *)0x0) {
          func_0x00bbf674();
        }
        bVar1 = GameMode::IsCoopMode(__this_00,iVar10,(void *)0x0);
        if (bVar1) {
          pUVar3 = __this->playerNumCmb;
          if (pUVar3 == (UIComboBox *)0x0) {
            func_0x00bbf674();
          }
          UIControl::set_Visible((UIControl *)pUVar3,true,(void *)0x0);
          pUVar3 = __this->playerNumCmb;
          if (pUVar3 == (UIComboBox *)0x0) {
            func_0x00bbf674();
          }
          UIControl::set_Enable((UIControl *)pUVar3,true,(void *)0x0);
          pUVar3 = __this->gameModeCoopCmb;
          if (pUVar3 == (UIComboBox *)0x0) {
            func_0x00bbf674();
          }
          UIControl::set_Visible((UIControl *)pUVar3,true,(void *)0x0);
          pUVar3 = __this->gameModeCoopCmb;
          if (pUVar3 == (UIComboBox *)0x0) {
            func_0x00bbf674();
          }
          UIControl::set_Enable((UIControl *)pUVar3,true,(void *)0x0);
          pUVar3 = __this->gameModeVSCmb;
          if (pUVar3 == (UIComboBox *)0x0) {
            func_0x00bbf674();
          }
          UIControl::set_Visible((UIControl *)pUVar3,false,(void *)0x0);
          pUVar3 = __this->gameModeVSCmb;
          if (pUVar3 == (UIComboBox *)0x0) {
            func_0x00bbf674();
          }
          UIControl::set_Enable((UIControl *)pUVar3,false,(void *)0x0);
          pUVar3 = __this->gameModeVSCmb;
          if (pUVar3 == (UIComboBox *)0x0) {
            func_0x00bbf674();
          }
          UIComboBox::SetState(pUVar3,3,(void *)0x0);
          pUVar3 = __this->winConditionCmb;
          if (pUVar3 == (UIComboBox *)0x0) {
            func_0x00bbf674();
          }
          UIControl::set_Visible((UIControl *)pUVar3,false,(void *)0x0);
          pUVar3 = __this->winValueCmb;
          if (pUVar3 == (UIComboBox *)0x0) {
            func_0x00bbf674();
          }
          UIControl::set_Visible((UIControl *)pUVar3,false,(void *)0x0);
          pUVar14 = __this->balanceSwitch;
          if (pUVar14 == (UISliderSwitch *)0x0) {
            func_0x00bbf674();
          }
          UIControl::set_Visible((UIControl *)pUVar14,false,(void *)0x0);
          pUVar13 = __this->balanceImg;
          if (pUVar13 == (UITextImage *)0x0) {
            func_0x00bbf674();
          }
          pUVar13->m_Visible = false;
          return;
        }
        pUVar3 = __this->gameModeVSCmb;
        if (pUVar3 == (UIComboBox *)0x0) {
          func_0x00bbf674();
        }
        UIControl::set_Visible((UIControl *)pUVar3,true,(void *)0x0);
        pUVar3 = __this->gameModeVSCmb;
        if (pUVar3 == (UIComboBox *)0x0) {
          func_0x00bbf674();
        }
        UIControl::set_Enable((UIControl *)pUVar3,true,(void *)0x0);
        pUVar3 = __this->gameModeCoopCmb;
        if (pUVar3 == (UIComboBox *)0x0) {
          func_0x00bbf674();
        }
        UIControl::set_Visible((UIControl *)pUVar3,false,(void *)0x0);
        pUVar3 = __this->gameModeCoopCmb;
        if (pUVar3 == (UIComboBox *)0x0) {
          func_0x00bbf674();
        }
        UIControl::set_Enable((UIControl *)pUVar3,false,(void *)0x0);
        pUVar3 = __this->gameModeCoopCmb;
        if (pUVar3 == (UIComboBox *)0x0) {
          func_0x00bbf674();
        }
        UIComboBox::SetState(pUVar3,3,(void *)0x0);
        pUVar3 = __this->playerNumCmb;
        if (pUVar3 == (UIComboBox *)0x0) {
          func_0x00bbf674();
        }
        UIControl::set_Visible((UIControl *)pUVar3,false,(void *)0x0);
        pUVar3 = __this->playerNumCmb;
        if (pUVar3 == (UIComboBox *)0x0) {
          func_0x00bbf674();
        }
        UIControl::set_Enable((UIControl *)pUVar3,false,(void *)0x0);
        pUVar3 = __this->playerNumCmb;
        if (pUVar3 == (UIComboBox *)0x0) {
          func_0x00bbf674();
        }
        UIComboBox::SetState(pUVar3,3,(void *)0x0);
        pUVar3 = __this->winConditionCmb;
        if (pUVar3 == (UIComboBox *)0x0) {
          func_0x00bbf674();
        }
        UIControl::set_Visible((UIControl *)pUVar3,true,(void *)0x0);
        pUVar3 = __this->winValueCmb;
        if (pUVar3 == (UIComboBox *)0x0) {
          func_0x00bbf674();
        }
        UIControl::set_Visible((UIControl *)pUVar3,true,(void *)0x0);
        if (((uint)__this->gameMode < 10) && ((1 << (__this->gameMode & 0xffU) & 0x330U) != 0)) {
          pUVar14 = __this->balanceSwitch;
          if (pUVar14 == (UISliderSwitch *)0x0) {
            func_0x00bbf674();
          }
          UIControl::set_Visible((UIControl *)pUVar14,true,(void *)0x0);
          pUVar13 = __this->balanceImg;
          if (pUVar13 == (UITextImage *)0x0) {
            func_0x00bbf674();
          }
          bVar1 = true;
        }
        else {
          pUVar14 = __this->balanceSwitch;
          if (pUVar14 == (UISliderSwitch *)0x0) {
            func_0x00bbf674();
          }
          UIControl::set_Visible((UIControl *)pUVar14,false,(void *)0x0);
          pUVar13 = __this->balanceImg;
          if (pUVar13 == (UITextImage *)0x0) {
            func_0x00bbf674();
          }
          bVar1 = false;
        }
        UIControl::set_Visible((UIControl *)pUVar13,bVar1,(void *)0x0);
        if (((uint)__this->gameMode < 10) && ((1 << (__this->gameMode & 0xffU) & 0x360U) != 0)) {
          pUVar3 = __this->winConditionCmb;
          if (pUVar3 == (UIComboBox *)0x0) {
            func_0x00bbf674();
          }
          UIComboBox::SetSelection(pUVar3,1,(void *)0x0);
          pUVar3 = __this->winValueCmb;
          if (pUVar3 == (UIComboBox *)0x0) {
            func_0x00bbf674();
          }
          UIControl::set_Enable((UIControl *)pUVar3,true,(void *)0x0);
          pUVar3 = __this->winConditionCmb;
          if (pUVar3 == (UIComboBox *)0x0) {
            func_0x00bbf674();
          }
          bVar1 = false;
        }
        else {
          pUVar3 = __this->winConditionCmb;
          if (pUVar3 == (UIComboBox *)0x0) {
            func_0x00bbf674();
          }
          bVar1 = true;
        }
      }
      else {
        if (command == 3) {
          pUVar3 = __this->winConditionCmb;
        }
        if (command != 3 || (UIComboBox *)control != pUVar3) {
          return;
        }
        pvVar19 = extraout_r3;
        if ((int)(float)method == 2) {
          if (((*(byte *)(_DAT_00e6574c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6574c + 0x60) == 0))
          {
            func_0x00ba83b8();
            pvVar19 = extraout_r3_02;
          }
          pvVar15 = *(void **)(*(int *)(_DAT_00e6574c + 0x50) + 0x2c);
          if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0))
          {
            func_0x00ba83b8();
            pvVar19 = extraout_r3_03;
          }
          str = *(void **)(*(int *)(_DAT_00e64fdc + 0x50) + 0xb4);
        }
        else {
          if ((int)(float)method != 1) {
            pUVar3 = __this->winValueCmb;
            if (pUVar3 == (UIComboBox *)0x0) {
              func_0x00bbf674();
            }
            UIComboBox::SetSelection(pUVar3,0,(void *)0x0);
            pUVar3 = __this->winValueCmb;
            if (pUVar3 == (UIComboBox *)0x0) {
              func_0x00bbf674();
            }
            bVar1 = false;
            goto code_r0x004a8f30;
          }
          if (((*(byte *)(_DAT_00e6574c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6574c + 0x60) == 0))
          {
            func_0x00ba83b8();
            pvVar19 = extraout_r3_00;
          }
          pvVar15 = *(void **)(*(int *)(_DAT_00e6574c + 0x50) + 0x2c);
          if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0))
          {
            func_0x00ba83b8();
            pvVar19 = extraout_r3_01;
          }
          str = *(void **)(*(int *)(_DAT_00e64fdc + 0x50) + 0xb0);
        }
        ResetUIWinValueCmb(__this,pvVar15,str,pvVar19);
        pUVar3 = __this->winValueCmb;
        if (pUVar3 == (UIComboBox *)0x0) {
          func_0x00bbf674();
        }
        bVar1 = true;
      }
      goto code_r0x004a8f30;
    }
    if (1 < (uint)command) {
      return;
    }
    if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pGVar2 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar2 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    pUVar8 = GameApp::GetUserState(pGVar2,(void *)0x0);
    if (pUVar8 == (UserState *)0x0) {
      func_0x00bbf674();
    }
    pRVar9 = UserState::GetRank(pUVar8,(void *)0x0);
    if (pRVar9 == (Rank *)0x0) {
      func_0x00bbf674();
    }
    pUVar18 = __this->rankUpper;
    uVar17 = (uint)pRVar9->rankID;
    if (pUVar18 == (UISliderNum *)0x0) {
      func_0x00bbf674();
    }
    iVar10 = UISliderNum::GetSelectedIndex(pUVar18,(void *)0x0);
    if ((int)uVar17 <= iVar10) {
      return;
    }
    pUVar18 = __this->rankUpper;
  }
  if (pUVar18 == (UISliderNum *)0x0) {
    func_0x00bbf674();
  }
  __this_01 = pUVar18->m_scroller;
  if (__this_01 == (UIScroller *)0x0) {
    func_0x00bbf674(pUVar18,uVar17,0);
    UIScroller::get_Spacing((UIScroller *)0x0,(void *)0x0);
    func_0x00bbf674();
    fVar24 = extraout_r0_00;
  }
  else {
    UIScroller::get_Spacing(__this_01,(void *)0x0);
    fVar24 = extraout_r0;
  }
  fVar23 = (float)VectorSignedToFloat(uVar17,(byte)(in_fpscr >> 0x16) & 3);
  UIScroller::set_ScrollerPos(__this_01,fVar23 * fVar24,(void *)(fVar23 * fVar24));
  if (cRam00e73114 == '\0') {
    func_0x00b9583c(0x2e66);
    cRam00e73114 = '\x01';
  }
  pvVar19 = pUVar18->m_numIcons;
  if (pvVar19 == (void *)0x0) {
    func_0x00bbf674();
  }
  pUVar3 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                     (pvVar19,uVar17,_DAT_00e68a84);
  if (pUVar3 == (UIComboBox *)0x0) {
    func_0x00bbf674();
  }
  bVar1 = true;
code_r0x004a8f30:
  pUVar3->m_Enable = bVar1;
  return;
}
