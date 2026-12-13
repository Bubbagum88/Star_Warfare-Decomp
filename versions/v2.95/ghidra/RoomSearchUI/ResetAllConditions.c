// RoomSearchUI - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void RoomSearchUI__ResetAllConditions (RoomSearchUI_o* __this, const MethodInfo* method);
// RVA 0x1f176c

/* WARNING: Possible PIC construction at 0x001ce8ca: Changing call to branch */
/* WARNING: Possible PIC construction at 0x001f5a10: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x001ce8ce) */
/* WARNING: Removing unreachable block (ram,0x001ce8e0) */
/* WARNING: Removing unreachable block (ram,0x001ce8e4) */
/* WARNING: Removing unreachable block (ram,0x001ce8e6) */
/* WARNING: Removing unreachable block (ram,0x001ce8e8) */
/* WARNING: Removing unreachable block (ram,0x001ce8ea) */
/* WARNING: Removing unreachable block (ram,0x001ce8ec) */
/* WARNING: Removing unreachable block (ram,0x001ce91a) */
/* WARNING: Removing unreachable block (ram,0x001ce920) */
/* WARNING: Removing unreachable block (ram,0x001ce924) */
/* WARNING: Removing unreachable block (ram,0x001ce93e) */
/* WARNING: Removing unreachable block (ram,0x001f5a14) */
/* WARNING: Removing unreachable block (ram,0x001f5a1e) */
/* WARNING: Removing unreachable block (ram,0x001f5a42) */
/* WARNING: Removing unreachable block (ram,0x001f5a48) */
/* WARNING: Removing unreachable block (ram,0x001f5b26) */
/* WARNING: Removing unreachable block (ram,0x001f5b2c) */
/* WARNING: Removing unreachable block (ram,0x001f5b2e) */
/* WARNING: Removing unreachable block (ram,0x001f5b30) */
/* WARNING: Removing unreachable block (ram,0x001f5b32) */
/* WARNING: Removing unreachable block (ram,0x001f5b34) */
/* WARNING: Removing unreachable block (ram,0x001f5b38) */
/* WARNING: Removing unreachable block (ram,0x001f5b58) */
/* WARNING: Removing unreachable block (ram,0x001f5b5e) */
/* WARNING: Removing unreachable block (ram,0x001f5b62) */
/* WARNING: Removing unreachable block (ram,0x001f5b74) */
/* WARNING: Removing unreachable block (ram,0x001f5b86) */
/* WARNING: Removing unreachable block (ram,0x001f5ba4) */
/* WARNING: Removing unreachable block (ram,0x001f5bd2) */
/* WARNING: Removing unreachable block (ram,0x001f5bd6) */
/* WARNING: Removing unreachable block (ram,0x001f5bde) */
/* WARNING: Removing unreachable block (ram,0x001f5c0c) */
/* WARNING: Removing unreachable block (ram,0x001f5c10) */
/* WARNING: Removing unreachable block (ram,0x001f5c16) */
/* WARNING: Removing unreachable block (ram,0x001f5c32) */
/* WARNING: Removing unreachable block (ram,0x001f5c38) */
/* WARNING: Removing unreachable block (ram,0x001f5c3c) */
/* WARNING: Removing unreachable block (ram,0x001f5a5c) */
/* WARNING: Removing unreachable block (ram,0x001f5a64) */
/* WARNING: Removing unreachable block (ram,0x001f5a66) */
/* WARNING: Removing unreachable block (ram,0x001f5a68) */
/* WARNING: Removing unreachable block (ram,0x001f5a6a) */
/* WARNING: Removing unreachable block (ram,0x001f5a84) */
/* WARNING: Removing unreachable block (ram,0x001f5a94) */
/* WARNING: Removing unreachable block (ram,0x001f5a9a) */
/* WARNING: Removing unreachable block (ram,0x001f5a9e) */
/* WARNING: Removing unreachable block (ram,0x001f5aa4) */
/* WARNING: Removing unreachable block (ram,0x001f5ab6) */
/* WARNING: Removing unreachable block (ram,0x001f5abc) */
/* WARNING: Removing unreachable block (ram,0x001f5abe) */
/* WARNING: Removing unreachable block (ram,0x001f5ac0) */
/* WARNING: Removing unreachable block (ram,0x001f5ac2) */
/* WARNING: Removing unreachable block (ram,0x001f5ac6) */
/* WARNING: Removing unreachable block (ram,0x001f5aea) */
/* WARNING: Removing unreachable block (ram,0x001f5aee) */
/* WARNING: Removing unreachable block (ram,0x001f5b06) */
/* WARNING: Removing unreachable block (ram,0x001f5b18) */
/* WARNING: Removing unreachable block (ram,0x001f5b24) */
/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RoomSearchUI::ResetAllConditions(RoomSearchUI *__this,void *method)

{
  bool bVar1;
  Lobby *__this_00;
  undefined *puVar2;
  undefined4 uVar3;
  GameApp *__this_01;
  UserState *__this_02;
  void *pvVar4;
  int iVar5;
  Res2DManager *pRVar6;
  NavigationMenuUI *__this_03;
  char *pcVar7;
  int iVar8;
  int *piVar9;
  void *method_00;
  void *extraout_r1;
  void *extraout_r1_00;
  void *extraout_r1_01;
  undefined8 *puVar10;
  char *pcVar11;
  UISliderNum *__this_04;
  undefined4 unaff_r6;
  int unaff_r8;
  undefined4 unaff_r10;
  undefined4 unaff_r11;
  undefined1 *puVar12;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  undefined8 unaff_d15;
  undefined8 uVar13;
  undefined1 auStack_6c [32];
  undefined1 auStack_4c [20];
  int *piStack_20;
  undefined4 uStack_1c;
  int iStack_18;
  undefined4 *puStack_14;
  
  __this_04 = (UISliderNum *)&cRam0141e5b8;
  if (cRam0141e5b8 == '\0') {
    uVar3 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar3;
    cRam0141e5b8 = '\x01';
  }
  __this->gameMode = 4;
  if (__this->gameModeVSCmb != (UIComboBox *)0x0) {
    UIComboBox::SetSelection(__this->gameModeVSCmb,0,(void *)0x0);
    if (__this->vsModeTab != (UISliderTab *)0x0) {
      UISliderTab::SetSelection(__this->vsModeTab,0,(void *)0x0);
      if (__this->winConditionCmb != (UIComboBox *)0x0) {
        UIComboBox::SetSelection(__this->winConditionCmb,0,(void *)0x0);
        if (__this->winValueCmb != (UIComboBox *)0x0) {
          UIComboBox::SetSelection(__this->winValueCmb,0,(void *)0x0);
          if (__this->winValueCmb != (UIComboBox *)0x0) {
            UIControl::set_Enable((UIControl *)__this->winValueCmb,false,(void *)0x0);
            if (__this->balanceSwitch != (UISliderSwitch *)0x0) {
              UISliderSwitch::SetSelection(__this->balanceSwitch,0,(void *)0x0);
              if (__this->playerNumCmb != (UIComboBox *)0x0) {
                UIComboBox::SetSelection(__this->playerNumCmb,0,(void *)0x0);
                if (__this->rankLower != (UISliderNum *)0x0) {
                  UISliderNum::SetSelection(__this->rankLower,0,(void *)0x0);
                  __this_04 = __this->rankUpper;
                  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  __this_01 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                  if (((__this_01 != (GameApp *)0x0) &&
                      (__this_02 = GameApp::GetUserState(__this_01,(void *)0x0),
                      __this_02 != (UserState *)0x0)) &&
                     (pvVar4 = UserState::GetRankList(__this_02,(void *)0x0), pvVar4 != (void *)0x0)
                     ) {
                    func_0x00e97d5c(&iStack_18,0x14);
                    iVar5 = (*(code *)*puStack_14)(iStack_18);
                    if (__this_04 != (UISliderNum *)0x0) {
                      UISliderNum::SetSelection(__this_04,iVar5 + -1,(void *)0x0);
                      InitModePanel(__this,method_00);
                      return;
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
  iVar5 = func_0x00e899f0();
  uStack_1c = 0x1f587d;
  pcVar11 = &cRam0141e468;
  piStack_20 = (int *)(auStack_4c + 0x44);
  if (cRam0141e468 == '\0') {
    uVar3 = func_0x00e8e7f8(0x30f);
    __this_04 = (UISliderNum *)0x1;
    *(undefined4 *)PTR_DAT_0127ee58 = uVar3;
    uVar3 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar3;
    uVar3 = func_0x00e8e7f8(0x33);
    *(undefined4 *)PTR_DAT_0127c248 = uVar3;
    uVar3 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar3;
    uVar3 = func_0x00e8e7f8(0x3b0);
    *(undefined4 *)PTR_DAT_0127eebc = uVar3;
    uVar3 = func_0x00e8f1d0(0x4dd);
    cRam0141e468 = '\x01';
    *(undefined4 *)PTR_DAT_0127f150 = uVar3;
  }
  pRVar6 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar6 != (Res2DManager *)0x0) {
    pcVar11 = pRVar6->vUI;
  }
  if (pRVar6 != (Res2DManager *)0x0 && pcVar11 != (char *)0x0) {
    pvVar4 = extraout_r1;
    if (*(uint *)(pcVar11 + 0xc) < 5) {
      func_0x00e89b48();
      func_0x00e89944();
      pvVar4 = extraout_r1_00;
    }
    if (*(int *)(pcVar11 + 0x20) == 0) {
      return;
    }
    if (*(char *)(iVar5 + 0x90) != '\0') {
      return;
    }
    __this_03 = *(NavigationMenuUI **)(iVar5 + 0x14);
    if (__this_03 != (NavigationMenuUI *)0x0) {
      if ((void *)(uint)__this_03->m_state == (void *)0x1) {
        return;
      }
      bVar1 = NavigationMenuUI::IsWorkingIAP(__this_03,(void *)(uint)__this_03->m_state);
      pvVar4 = extraout_r1_01;
      if (bVar1) {
        return;
      }
    }
    if ((*(NetLoadingUI **)(iVar5 + 0x58) != (NetLoadingUI *)0x0) &&
       (bVar1 = NetLoadingUI::IsVisiableMessage(*(NetLoadingUI **)(iVar5 + 0x58),pvVar4), bVar1)) {
      return;
    }
    if (*(UIControl **)(iVar5 + 0x44) == (UIControl *)0x0) goto LAB_001f59a2;
    bVar1 = UIControl::get_Visible(*(UIControl **)(iVar5 + 0x44),(void *)0x0);
    if (!bVar1) goto LAB_001f59a2;
    pcVar7 = *(char **)(iVar5 + 0x44);
    if (pcVar7 != (char *)0x0) {
      puVar12 = auStack_4c;
      __this_04 = (UISliderNum *)&cRam0141e304;
      if (cRam0141e304 == '\0') {
        uVar3 = func_0x00e8e7f8(0xdc);
        *(undefined4 *)PTR_DAT_0127cbe4 = uVar3;
        uVar3 = func_0x00e8e7f8(0x30f);
        *(undefined4 *)PTR_DAT_0127ee58 = uVar3;
        uVar3 = func_0x00e8e7f8(0x33);
        *(undefined4 *)PTR_DAT_0127c248 = uVar3;
        cRam0141e304 = '\x01';
      }
      if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      __this_00 = Lobby::GetInstance((void *)0x0,(void *)0x0);
      pcVar11 = pcVar7;
      iVar5 = unaff_r8;
      if (__this_00 == (Lobby *)0x0) {
        uVar3 = 0x1ce94b;
        uVar13 = func_0x00e899f0();
      }
      else {
        __this_04 = (UISliderNum *)Lobby::GetUserName(__this_00,(void *)0x0);
        uVar13 = CONCAT44(*(undefined4 *)PTR_DAT_0127ee58,*(undefined4 *)(pcVar7 + 0x3c));
        uVar3 = 0x1ce8cf;
        puVar12 = auStack_4c;
      }
      goto SUB_001ce94c;
    }
  }
  do {
    func_0x00e899f0();
LAB_001f59a2:
    puVar12 = auStack_6c;
    if ((*(UIControl **)(iVar5 + 0x48) != (UIControl *)0x0) &&
       (bVar1 = UIControl::get_Visible(*(UIControl **)(iVar5 + 0x48),(void *)0x0), bVar1)) {
      return;
    }
    if ((*(UIControl **)(iVar5 + 0x4c) != (UIControl *)0x0) &&
       (bVar1 = UIControl::get_Visible(*(UIControl **)(iVar5 + 0x4c),(void *)0x0), bVar1)) {
      return;
    }
    if ((*(UIControl **)(iVar5 + 0x94) != (UIControl *)0x0) &&
       (bVar1 = UIControl::get_Visible(*(UIControl **)(iVar5 + 0x94),(void *)0x0), bVar1)) {
      return;
    }
    if (*(UIControl **)(iVar5 + 0x40) == (UIControl *)0x0) {
      return;
    }
    bVar1 = UIControl::get_Visible(*(UIControl **)(iVar5 + 0x40),(void *)0x0);
    if (!bVar1) {
      return;
    }
  } while (*(int *)(iVar5 + 0x40) == 0);
  if (*(int *)(*(int *)(iVar5 + 0x40) + 0x4c) == 0) {
    return;
  }
  uVar13 = CONCAT44(*(undefined4 *)PTR_DAT_0127ee58,*(undefined4 *)(iVar5 + 8));
  uVar3 = 0x1f5a15;
SUB_001ce94c:
  iVar8 = (int)((ulonglong)uVar13 >> 0x20);
  *(undefined4 *)(puVar12 + -4) = uVar3;
  *(int ***)(puVar12 + -8) = &piStack_20;
  *(undefined4 *)(puVar12 + -0xc) = unaff_r6;
  *(UISliderNum **)(puVar12 + -0x10) = __this_04;
  *(char **)(puVar12 + -0x14) = pcVar11;
  *(undefined4 *)(puVar12 + -0x18) = unaff_r11;
  *(undefined4 *)(puVar12 + -0x1c) = unaff_r10;
  *(int *)(puVar12 + -0x20) = iVar5;
  puVar10 = (undefined8 *)((uint)(puVar12 + -0x60) & 0xfffffff0);
  *puVar10 = unaff_d8;
  puVar10[1] = unaff_d9;
  puVar10[2] = unaff_d10;
  puVar10[3] = unaff_d11;
  puVar10[4] = unaff_d12;
  puVar10[5] = unaff_d13;
  puVar10[6] = unaff_d14;
  puVar10[7] = unaff_d15;
  *(undefined **)((int)puVar10 - 0x1c) = PTR____gxx_personality_sj0_0127c070;
  *(undefined **)(puVar10 + -3) = &UNK_0125b090;
  *(undefined1 **)((int)puVar10 - 0x14) = puVar12 + -8;
  *(undefined8 **)((int)puVar10 - 0xc) = puVar10 + -8;
  *(undefined **)(puVar10 + -2) = &UNK_001cea33;
  __Unwind_SjLj_Register((int)puVar10 - 0x34);
  if ((int *)uVar13 != (int *)0x0) {
    iVar5 = *(int *)uVar13;
    if (((uint)*(byte *)(iVar5 + 0xa8) < (uint)*(byte *)(iVar8 + 0xa8)) ||
       (*(int *)(*(int *)(iVar5 + 0x58) + (uint)*(byte *)(iVar8 + 0xa8) * 4 + -4) != iVar8)) {
      uVar3 = *(undefined4 *)(iVar5 + 0x18);
      *(undefined4 *)(puVar10 + -6) = 0xffffffff;
      func_0x00e89e94((int)puVar10 - 0x3c,uVar3,iVar8);
      uVar3 = *(undefined4 *)((int)puVar10 - 0x3c);
      *(undefined4 *)(puVar10 + -6) = 1;
      func_0x00e89b0c(uVar3);
      *(undefined4 *)(puVar10 + -6) = 2;
      func_0x00e89944();
      puVar2 = (undefined *)(*(int *)((int)puVar10 - 0x3c) + -0xc);
      if (puVar2 != PTR___ZNSs4_Rep20_S_empty_rep_storageE_0127c390) {
        piVar9 = (int *)(*(int *)((int)puVar10 - 0x3c) + -4);
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(piVar9);
          iVar5 = *piVar9;
          bVar1 = (bool)hasExclusiveAccess(piVar9);
        } while (!bVar1);
        *piVar9 = iVar5 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar5 < 1) {
          __ZNSs4_Rep10_M_destroyERKSaIcE(puVar2,puVar10 + -7);
        }
      }
    }
  }
  __Unwind_SjLj_Unregister((int)puVar10 - 0x34);
  return;
}
