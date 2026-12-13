// CreateRoomUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void CreateRoomUI__HandleEvent (CreateRoomUI_o* __this, UIControl_o* control, int32_t command, float wparam, float lparam, const MethodInfo* method);
// RVA 0x273d94

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CreateRoomUI::HandleEvent
               (CreateRoomUI *__this,UIControl *control,int command,float wparam,float lparam,
               void *method)

{
  byte rankID;
  short ping;
  undefined1 uVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  bool bVar5;
  short sVar6;
  short sVar7;
  int *piVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  int iVar11;
  undefined4 uVar12;
  UIControl *pUVar13;
  Res2DManager *pRVar14;
  float fVar15;
  float fVar16;
  UIComboBox_UIItemIcon *__this_00;
  int iVar17;
  float fVar18;
  float fVar19;
  uint *puVar20;
  undefined4 uVar21;
  UploadArmorAndBagRequest *__this_01;
  NetworkManager *pNVar22;
  Lobby *pLVar23;
  TimeManager *pTVar24;
  Request *__this_02;
  CreateVSRoomRequest *__this_03;
  AudioManager *pAVar25;
  GameApp *pGVar26;
  UserState *pUVar27;
  Rank *pRVar28;
  GameMode *pGVar29;
  undefined4 *puVar30;
  float extraout_r0;
  float extraout_r0_00;
  int mapId;
  void *extraout_r1;
  void *method_00;
  void *method_01;
  void *method_02;
  void *method_03;
  void *method_04;
  void *method_05;
  void *extraout_r2;
  void *extraout_r2_00;
  void *extraout_r2_01;
  void *extraout_r2_02;
  void *extraout_r2_03;
  void *method_06;
  void *extraout_r2_04;
  void *extraout_r3;
  void *extraout_r3_00;
  void *extraout_r3_01;
  void *extraout_r3_02;
  void *extraout_r3_03;
  void *extraout_r3_04;
  void *extraout_r3_05;
  int iVar31;
  void *pvVar32;
  Anim *pAVar33;
  UIImage *method_07;
  UIComboBox *pUVar34;
  uint uVar35;
  UISliderSwitch *pUVar36;
  UITextImage *__this_04;
  void *pvVar37;
  System_String *pSVar38;
  UISliderNum *pUVar39;
  UISliderNetStage *pUVar40;
  UnitUI *pUVar41;
  UIComboBox_UIItemIcon *__this_05;
  UIScroller *__this_06;
  ushort uVar42;
  UIImage *pUVar43;
  void *pvVar44;
  undefined1 *puVar45;
  UIComboBox *__this_07;
  FrUIText *pFVar46;
  uint in_fpscr;
  float fVar47;
  float fVar48;
  float extraout_s0;
  undefined1 extraout_var [12];
  UnityEngine_Rect value;
  undefined1 extraout_var_00 [12];
  UnityEngine_Rect value_00;
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  undefined1 extraout_var_03 [12];
  undefined1 auVar50 [12];
  undefined1 extraout_var_04 [12];
  undefined1 extraout_var_05 [12];
  UnityEngine_Rect value_01;
  undefined1 extraout_var_06 [12];
  undefined1 extraout_var_07 [12];
  UnityEngine_Color color;
  undefined1 extraout_var_08 [12];
  UnityEngine_Rect value_02;
  undefined1 extraout_var_09 [12];
  undefined1 extraout_var_10 [12];
  undefined1 extraout_var_11 [12];
  UnityEngine_Rect clip_rect;
  UnityEngine_Rect UVar49;
  undefined1 extraout_var_12 [12];
  undefined1 extraout_var_13 [12];
  UnityEngine_Rect value_03;
  undefined1 extraout_var_14 [12];
  float extraout_s4;
  float extraout_s4_00;
  void *pvStack_108;
  undefined4 uStack_104;
  undefined1 auStack_f8 [20];
  void *pvStack_e4;
  int *piStack_dc;
  undefined1 auStack_d8 [16];
  UnitUI *pUStack_c8;
  void *pvStack_c4;
  void *pvStack_c0;
  float fStack_bc;
  void *pvStack_b8;
  System_String *pSStack_b4;
  Anim *pAStack_b0;
  CreateRoomUI *pCStack_ac;
  void *pvStack_a8;
  void *pvStack_a4;
  void *pvStack_a0;
  float fStack_9c;
  void *pvStack_98;
  void *pvStack_94;
  void *in_stack_ffffff70;
  Anim *in_stack_ffffff80;
  float in_stack_ffffff84;
  void *in_stack_ffffff90;
  void *in_stack_ffffff98;
  Anim *pAStack_60;
  undefined4 uStack_5c;
  void *in_stack_ffffffc0;
  undefined8 in_stack_ffffffd0;
  undefined4 uStack_28;
  
  pvVar37 = (void *)command;
  if (cRam00e72754 == '\0') {
    func_0x00b9583c(0xab0);
    cRam00e72754 = '\x01';
    pvVar37 = extraout_r2;
  }
  ProcessCmb(__this,control,pvVar37);
  if ((UIClickButton *)control == __this->hostNameBtn) {
    return;
  }
  if ((UIImage *)control == __this->passwordImg) {
    __this->bPasswordOn = (bool)(__this->bPasswordOn ^ 1);
    if (cRam00e72752 == '\0') {
      func_0x00b9583c(0xab7);
      cRam00e72752 = '\x01';
    }
    uStack_5c = 0.0;
    pAStack_60 = (Anim *)0x0;
    pvStack_94 = (void *)0x0;
    fStack_9c = 0.0;
    pvStack_a0 = (void *)0x0;
    pvStack_a4 = (void *)0x0;
    pvStack_98 = (void *)0x0;
    pvStack_a8 = (void *)0x0;
    pRVar14 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar14 == (Res2DManager *)0x0) {
      func_0x00bbf674();
    }
    pvVar37 = pRVar14->vUI;
    if (pvVar37 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar37 + 0xc) < 6) {
      uVar21 = func_0x00bc04b4();
      func_0x00bbf534(uVar21,0);
    }
    pUVar41 = *(UnitUI **)((int)pvVar37 + 0x24);
    iVar17 = 4;
    while( true ) {
      pvVar37 = __this->passwordNum;
      uVar35 = iVar17 - 4;
      if (pvVar37 == (void *)0x0) {
        func_0x00bbf674();
      }
      bVar5 = __this->bPasswordOn;
      if (*(int *)((int)pvVar37 + 0xc) <= (int)uVar35) break;
      pvVar37 = __this->passwordNum;
      if (pvVar37 == (void *)0x0) {
        func_0x00bbf674();
      }
      if (*(uint *)((int)pvVar37 + 0xc) <= uVar35) {
        uVar21 = func_0x00bc04b4();
        func_0x00bbf534(uVar21,0);
      }
      iVar11 = *(int *)((int)pvVar37 + iVar17 * 4);
      if (iVar11 == 0) {
        func_0x00bbf674();
      }
      pvVar37 = *(void **)(iVar11 + 0x3c);
      if (pvVar37 == (void *)0x0) {
        func_0x00bbf674();
      }
      pvVar37 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                          (pvVar37,0,_DAT_00e68a84);
      if (pvVar37 == (void *)0x0) {
        func_0x00bbf674();
      }
      pUVar43 = *(UIImage **)((int)pvVar37 + 0x3c);
      if (pUVar43 == (UIImage *)0x0) {
        func_0x00bbf674();
      }
      if (bVar5 == false) {
        iVar11 = 10;
      }
      else {
        iVar11 = 0;
      }
      UIImage::SetTexture(pUVar43,pUVar41,1,iVar11,(void *)0x0);
      pvVar37 = __this->passwordNum;
      if (pvVar37 == (void *)0x0) {
        func_0x00bbf674();
      }
      if (*(uint *)((int)pvVar37 + 0xc) <= uVar35) {
        uVar21 = func_0x00bc04b4();
        func_0x00bbf534(uVar21,0);
      }
      iVar11 = *(int *)((int)pvVar37 + iVar17 * 4);
      if (iVar11 == 0) {
        func_0x00bbf674();
      }
      pvVar37 = *(void **)(iVar11 + 0x3c);
      if (pvVar37 == (void *)0x0) {
        func_0x00bbf674();
      }
      pvVar37 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                          (pvVar37,0,_DAT_00e68a84);
      if (pvVar37 == (void *)0x0) {
        func_0x00bbf674();
      }
      pvVar37 = *(void **)((int)pvVar37 + 0x3c);
      if (pvVar37 == (void *)0x0) {
        func_0x00bbf674();
      }
      UIImage::GetObjectRect((UIImage *)&pvStack_b8,pvVar37);
      pAStack_60 = pAStack_b0;
      uStack_5c = (float)pCStack_ac;
      pvVar37 = __this->passwordNum;
      if (pvVar37 == (void *)0x0) {
        func_0x00bbf674();
      }
      if (*(uint *)((int)pvVar37 + 0xc) <= uVar35) {
        uVar21 = func_0x00bc04b4();
        func_0x00bbf534(uVar21,0);
      }
      iVar11 = *(int *)((int)pvVar37 + iVar17 * 4);
      if (iVar11 == 0) {
        func_0x00bbf674();
      }
      pvVar37 = *(void **)(iVar11 + 0x3c);
      if (pvVar37 == (void *)0x0) {
        func_0x00bbf674();
      }
      pvVar37 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                          (pvVar37,0,_DAT_00e68a84);
      if (pvVar37 == (void *)0x0) {
        func_0x00bbf674();
      }
      pvVar44 = __this->passwordMaskImg;
      pUVar43 = *(UIImage **)((int)pvVar37 + 0x3c);
      if (pvVar44 == (void *)0x0) {
        func_0x00bbf674();
      }
      if (*(uint *)((int)pvVar44 + 0xc) <= uVar35) {
        uVar21 = func_0x00bc04b4();
        func_0x00bbf534(uVar21,0);
      }
      pvVar37 = *(void **)((int)pvVar44 + iVar17 * 4);
      if (pvVar37 == (void *)0x0) {
        func_0x00bbf674();
      }
      UIImage::get_Rect((UIImage *)&pUStack_c8,pvVar37);
      fVar15 = (float)func_0x00ae9118(auStack_d8 + 0x60,0);
      pvVar37 = __this->passwordMaskImg;
      if (pvVar37 == (void *)0x0) {
        func_0x00bbf674();
      }
      if (*(uint *)((int)pvVar37 + 0xc) <= uVar35) {
        uVar21 = func_0x00bc04b4();
        func_0x00bbf534(uVar21,0);
      }
      pvVar37 = *(void **)((int)pvVar37 + iVar17 * 4);
      if (pvVar37 == (void *)0x0) {
        func_0x00bbf674();
      }
      UIImage::get_Rect((UIImage *)auStack_d8,pvVar37);
      fVar16 = (float)func_0x00ae9298(auStack_d8 + 0x50,0);
      fVar47 = (float)func_0x00ae9298(auStack_d8 + 0x70,0);
      pvVar37 = __this->passwordMaskImg;
      if (pvVar37 == (void *)0x0) {
        func_0x00bbf674();
      }
      if (*(uint *)((int)pvVar37 + 0xc) <= uVar35) {
        uVar21 = func_0x00bc04b4();
        func_0x00bbf534(uVar21,0);
      }
      pvVar37 = *(void **)((int)pvVar37 + iVar17 * 4);
      if (pvVar37 == (void *)0x0) {
        func_0x00bbf674();
      }
      UIImage::get_Rect((UIImage *)(auStack_f8 + 0x10),pvVar37);
      pvStack_98 = (void *)auStack_f8._16_4_;
      pvStack_94 = pvStack_e4;
      fVar48 = (float)func_0x00ae9138(&pvStack_98,0);
      pvVar37 = __this->passwordMaskImg;
      if (pvVar37 == (void *)0x0) {
        func_0x00bbf674();
      }
      if (*(uint *)((int)pvVar37 + 0xc) <= uVar35) {
        uVar21 = func_0x00bc04b4();
        func_0x00bbf534(uVar21,0);
      }
      pvVar37 = *(void **)((int)pvVar37 + iVar17 * 4);
      if (pvVar37 == (void *)0x0) {
        func_0x00bbf674();
      }
      UIImage::get_Rect((UIImage *)auStack_f8,pvVar37);
      pvStack_a8 = (void *)auStack_f8._0_4_;
      pvStack_a4 = (void *)auStack_f8._4_4_;
      pvStack_a0 = (void *)auStack_f8._8_4_;
      fStack_9c = (float)auStack_f8._12_4_;
      fVar18 = (float)func_0x00ae92b8(&pvStack_a8,0);
      puVar45 = auStack_d8 + 0x70;
      fVar19 = (float)func_0x00ae92b8(puVar45,0);
      uVar21 = func_0x00ae9298(puVar45,0);
      uVar12 = func_0x00ae92b8(puVar45,0);
      uStack_104 = 0;
      pvStack_108 = (void *)0x0;
      UVar49.m_XMin =
           (float)func_0x00ae90c0(&pvStack_108,fVar15 + (fVar16 - fVar47) * 0.5,
                                  fVar48 + (fVar18 - fVar19) * 0.5,uVar21,uVar12,0);
      UVar49.m_YMin = (float)extraout_var_12._0_4_;
      UVar49.m_Width = (float)extraout_var_12._4_4_;
      UVar49.m_Height = (float)extraout_var_12._8_4_;
      if (pUVar43 == (UIImage *)0x0) {
        UVar49.m_XMin = (float)func_0x00bbf674();
        UVar49.m_YMin = (float)extraout_var_13._0_4_;
        UVar49.m_Width = (float)extraout_var_13._4_4_;
        UVar49.m_Height = (float)extraout_var_13._8_4_;
      }
      UIImage::set_Rect(pUVar43,UVar49,pvStack_108);
      pvVar37 = __this->passwordNum;
      if (pvVar37 == (void *)0x0) {
        func_0x00bbf674();
      }
      if (*(uint *)((int)pvVar37 + 0xc) <= uVar35) {
        uVar21 = func_0x00bc04b4();
        func_0x00bbf534(uVar21,0);
      }
      if (*(int *)((int)pvVar37 + iVar17 * 4) != 0) {
        pvVar37 = __this->passwordNum;
        if (pvVar37 == (void *)0x0) {
          func_0x00bbf674();
        }
        if (*(uint *)((int)pvVar37 + 0xc) <= uVar35) {
          uVar21 = func_0x00bc04b4();
          func_0x00bbf534(uVar21,0);
        }
        pUVar39 = *(UISliderNum **)((int)pvVar37 + iVar17 * 4);
        if (pUVar39 == (UISliderNum *)0x0) {
          func_0x00bbf674();
        }
        UISliderNum::SetSelection(pUVar39,0,(void *)0x0);
      }
      iVar17 = iVar17 + 1;
    }
    pUVar43 = __this->passwordImg;
    if (pUVar43 == (UIImage *)0x0) {
      func_0x00bbf674();
    }
    if (bVar5 == false) {
      iVar17 = 0x3a;
    }
    else {
      iVar17 = 0x3b;
    }
    UIImage::SetTexture(pUVar43,pUVar41,0,iVar17,(void *)0x0);
    return;
  }
  if ((UIClickButton *)control == __this->confirmBtn) {
    bVar4 = __this->stageIdx;
    if (((*(byte *)(_DAT_00e6504c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6504c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    if ((int)(uint)bVar4 < *(int *)(*(int *)(_DAT_00e6504c + 0x50) + 100)) {
      if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pGVar26 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar26 == (GameApp *)0x0) {
        func_0x00bbf674();
      }
      pUVar27 = GameApp::GetUserState(pGVar26,(void *)0x0);
      if (pUVar27 == (UserState *)0x0) {
        func_0x00bbf674();
      }
      pvVar37 = UserState::GetStageState(pUVar27,(void *)0x0);
      bVar4 = __this->stageIdx;
      if (pvVar37 == (void *)0x0) {
        func_0x00bbf674();
      }
      puVar20 = *(uint **)((int)pvVar37 + 8);
      if (*puVar20 <= (uint)bVar4) {
        uVar21 = func_0x00bc04b4();
        func_0x00bbf534(uVar21,0);
        puVar20 = *(uint **)((int)pvVar37 + 8);
      }
      uVar35 = puVar20[2];
      if (uVar35 == 0) {
        uVar21 = func_0x00bc04b4();
        func_0x00bbf534(uVar21,0);
      }
      if (*(char *)((int)pvVar37 + uVar35 * bVar4 + 0x10) != '\x01') {
        return;
      }
    }
    uVar21 = _DAT_00e63614;
    func_0x00b89484(_DAT_00e63614);
    piVar8 = (int *)func_0x00bd28a4(uVar21,4);
    if (piVar8 == (int *)0x0) {
      func_0x00bbf674();
    }
    if ((_DAT_00e70fe0 != 0) &&
       (iVar17 = func_0x00bcd4d4(_DAT_00e70fe0,*(undefined4 *)(*piVar8 + 0x18)), iVar17 == 0)) {
      uVar21 = func_0x00bc061c();
      func_0x00bbf534(uVar21,0);
    }
    iVar17 = _DAT_00e70fe0;
    if (piVar8[3] == 0) {
      uVar21 = func_0x00bc04b4();
      func_0x00bbf534(uVar21,0);
    }
    piVar8[4] = iVar17;
    iVar17 = func_0x00bcd24c(_DAT_00e6379c,(int)register0x00000054 + -0x2d);
    if ((iVar17 != 0) &&
       (iVar11 = func_0x00bcd4d4(iVar17,*(undefined4 *)(*piVar8 + 0x18)), iVar11 == 0)) {
      uVar21 = func_0x00bc061c();
      func_0x00bbf534(uVar21,0);
    }
    if ((uint)piVar8[3] < 2) {
      uVar21 = func_0x00bc04b4();
      func_0x00bbf534(uVar21,0);
    }
    piVar8[5] = iVar17;
    if ((_DAT_00e70fe4 != 0) &&
       (iVar17 = func_0x00bcd4d4(_DAT_00e70fe4,*(undefined4 *)(*piVar8 + 0x18)), iVar17 == 0)) {
      uVar21 = func_0x00bc061c();
      func_0x00bbf534(uVar21,0);
    }
    iVar17 = _DAT_00e70fe4;
    if ((uint)piVar8[3] < 3) {
      uVar21 = func_0x00bc04b4();
      func_0x00bbf534(uVar21,0);
    }
    piVar8[6] = iVar17;
    iVar17 = func_0x00bcd24c(_DAT_00e65178,(int)register0x00000054 + -0x40);
    if ((iVar17 != 0) &&
       (iVar11 = func_0x00bcd4d4(iVar17,*(undefined4 *)(*piVar8 + 0x18)), iVar11 == 0)) {
      uVar21 = func_0x00bc061c();
      func_0x00bbf534(uVar21,0);
    }
    if ((uint)piVar8[3] < 4) {
      uVar21 = func_0x00bc04b4();
      func_0x00bbf534(uVar21,0);
    }
    piVar8[7] = iVar17;
    if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pSVar38 = System.String::Concat((void *)0x0,piVar8,(void *)0x0);
    if (((*(byte *)(_DAT_00e64360 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64360 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UnityEngine.Debug::Log((void *)0x0,pSVar38,(void *)0x0);
    if (__this->gameMode == 9) {
      bVar4 = __this->stageIdx;
      pvVar37 = extraout_r3_01;
      if (((*(byte *)(_DAT_00e6504c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6504c + 0x60) == 0)) {
        func_0x00ba83b8();
        pvVar37 = extraout_r3_02;
      }
      bVar5 = IsUnlockMapForVS(*(CreateRoomUI **)(_DAT_00e6504c + 0x50),(uint)bVar4,
                               (*(CreateRoomUI **)(_DAT_00e6504c + 0x50))->winConditionCmb,pvVar37);
      if (!bVar5) {
        return;
      }
    }
    pAVar25 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
    if (((*(byte *)(_DAT_00e650a4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e650a4 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pSVar38 = (System_String *)**(undefined4 **)(_DAT_00e650a4 + 0x50);
    if (pAVar25 == (AudioManager *)0x0) {
      func_0x00bbf674();
    }
    AudioManager::PlaySound(pAVar25,pSVar38,(void *)0x0);
    piVar8 = __this->m_Parent;
    if (piVar8 == (int *)0x0) {
      func_0x00bbf674();
    }
    iVar17 = *piVar8;
    if (*(ushort *)(iVar17 + 0xaa) != 0) {
      uVar42 = 0;
      do {
        if (*(int *)(*(int *)(iVar17 + 0x4c) + (uint)uVar42 * 8) == _DAT_00e64fec) {
          puVar30 = (undefined4 *)
                    (iVar17 + *(int *)(*(int *)(iVar17 + 0x4c) + (uint)uVar42 * 8 + 4) * 8 + 0xbc);
          goto LAB_002845fc;
        }
        uVar42 = uVar42 + 1;
      } while (uVar42 < *(ushort *)(iVar17 + 0xaa));
    }
    puVar30 = (undefined4 *)func_0x00b8bcb4(piVar8,_DAT_00e64fec,1);
LAB_002845fc:
    (*(code *)*puVar30)(piVar8,__this,0,0);
    if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pGVar26 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar26 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    pUVar27 = GameApp::GetUserState(pGVar26,(void *)0x0);
    __this_01 = (UploadArmorAndBagRequest *)func_0x00bcd2dc(_DAT_00e651b4);
    UploadArmorAndBagRequest::_ctor(__this_01,pUVar27,(void *)0x0);
    pGVar26 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar26 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    pNVar22 = GameApp::GetNetworkManager(pGVar26,(void *)0x0);
    if (pNVar22 == (NetworkManager *)0x0) {
      func_0x00bbf674();
    }
    NetworkManager::SendRequest(pNVar22,__this_01,(void *)0x0);
    pGVar26 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar26 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    pGVar29 = GameApp::GetGameMode(pGVar26,(void *)0x0);
    iVar17 = __this->gameMode;
    if (pGVar29 == (GameMode *)0x0) {
      func_0x00bbf674();
    }
    GameMode::set_ModePlay(pGVar29,iVar17,(void *)0x0);
    pvVar37 = (void *)func_0x00bcd24c(_DAT_00e65178,(int)register0x00000054 + -0x40);
    if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pSVar38 = System.String::Concat((void *)0x0,_DAT_00e70fe8,pvVar37,(void *)0x0);
    if (((*(byte *)(_DAT_00e64360 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64360 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UnityEngine.Debug::Log((void *)0x0,pSVar38,(void *)0x0);
    pGVar26 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar26 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    pGVar29 = GameApp::GetGameMode(pGVar26,(void *)0x0);
    if (pGVar29 == (GameMode *)0x0) {
      func_0x00bbf674();
    }
    bVar5 = GameMode::IsCoopMode(pGVar29,(void *)0x0);
    if (bVar5) {
      if (((*(byte *)(_DAT_00e65014 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65014 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pLVar23 = Lobby::GetInstance((void *)0x0,(void *)0x0);
      if (pLVar23 == (Lobby *)0x0) {
        func_0x00bbf674();
      }
      pSVar38 = Lobby::GetUserName(pLVar23,(void *)0x0);
      sVar6 = PasswordToShort(__this,method_00);
      bVar2 = GetMaxPlayers(__this,method_01);
      bVar4 = __this->stageIdx;
      bVar5 = __this->bPasswordOn;
      iVar17 = __this->gameMode;
      if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pGVar26 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar26 == (GameApp *)0x0) {
        func_0x00bbf674();
      }
      pUVar27 = GameApp::GetUserState(pGVar26,(void *)0x0);
      if (pUVar27 == (UserState *)0x0) {
        func_0x00bbf674();
      }
      pRVar28 = UserState::GetRank(pUVar27,(void *)0x0);
      if (pRVar28 == (Rank *)0x0) {
        func_0x00bbf674();
      }
      bVar3 = pRVar28->rankID;
      pTVar24 = TimeManager::GetInstance((void *)0x0,(void *)0x0);
      if (pTVar24 == (TimeManager *)0x0) {
        func_0x00bbf674();
      }
      pUVar39 = __this->rankLower;
      sVar7 = pTVar24->Ping;
      if (pUVar39 == (UISliderNum *)0x0) {
        func_0x00bbf674();
      }
      iVar11 = UISliderNum::GetSelectedIndex(pUVar39,(void *)0x0);
      pUVar39 = __this->rankUpper;
      if (pUVar39 == (UISliderNum *)0x0) {
        func_0x00bbf674();
      }
      iVar31 = UISliderNum::GetSelectedIndex(pUVar39,(void *)0x0);
      __this_02 = (Request *)func_0x00bcd2dc(_DAT_00e651bc);
      Request::_ctor(__this_02,(void *)0x0);
      __this_02[1].klass = pSVar38;
      *(short *)&__this_02[1].monitor = sVar6;
      *(byte *)((int)&__this_02[1].monitor + 2) = bVar2;
      *(bool *)((int)&__this_02[1].monitor + 3) = bVar5;
      *(char *)&__this_02[2].klass = (char)iVar17;
      *(byte *)((int)&__this_02[2].klass + 1) = bVar4;
      *(byte *)((int)&__this_02[2].klass + 2) = bVar3;
      *(short *)&__this_02[2].monitor = sVar7;
      *(char *)((int)&__this_02[2].monitor + 2) = (char)iVar11;
      *(char *)((int)&__this_02[2].monitor + 3) = (char)iVar31;
      pGVar26 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar26 == (GameApp *)0x0) {
        func_0x00bbf674();
      }
      pNVar22 = GameApp::GetNetworkManager(pGVar26,(void *)0x0);
      if (pNVar22 == (NetworkManager *)0x0) {
        func_0x00bbf674();
      }
      NetworkManager::SendRequest(pNVar22,__this_02,(void *)0x0);
    }
    else {
      pUVar34 = __this->winConditionCmb;
      if (pUVar34 == (UIComboBox *)0x0) {
        func_0x00bbf674();
      }
      bVar4 = UIComboBox::GetSelectIndex(pUVar34,(void *)0x0);
      if (bVar4 == 0) {
        if (((*(ushort *)(_DAT_00e64fdc + 0xb1) & 0x100) != 0) &&
           (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        pUVar34 = __this->winValueCmb;
        iVar17 = *(int *)(*(int *)(_DAT_00e64fdc + 0x50) + 0x98);
        if (pUVar34 == (UIComboBox *)0x0) {
          func_0x00bbf674();
        }
        bVar2 = UIComboBox::GetSelectIndex(pUVar34,(void *)0x0);
        uVar35 = (uint)bVar2;
        if (iVar17 == 0) {
          func_0x00bbf674();
        }
        if (*(uint *)(iVar17 + 0xc) <= uVar35) {
          uVar21 = func_0x00bc04b4();
          func_0x00bbf534(uVar21,0);
        }
      }
      else {
        if (((*(ushort *)(_DAT_00e64fdc + 0xb1) & 0x100) != 0) &&
           (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        pUVar34 = __this->winValueCmb;
        iVar17 = *(int *)(*(int *)(_DAT_00e64fdc + 0x50) + 0x9c);
        if (pUVar34 == (UIComboBox *)0x0) {
          func_0x00bbf674();
        }
        bVar2 = UIComboBox::GetSelectIndex(pUVar34,(void *)0x0);
        uVar35 = (uint)bVar2;
        if (iVar17 == 0) {
          func_0x00bbf674();
        }
        if (*(uint *)(iVar17 + 0xc) <= uVar35) {
          uVar21 = func_0x00bc04b4();
          func_0x00bbf534(uVar21,0);
        }
      }
      pSVar38 = *(System_String **)(iVar17 + uVar35 * 4 + 0x10);
      if (((*(byte *)(_DAT_00e63674 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e63674 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      sVar6 = System.Convert::ToInt16((void *)0x0,pSVar38,(void *)0x0);
      pUVar36 = __this->balanceSwitch;
      if (pUVar36 == (UISliderSwitch *)0x0) {
        func_0x00bbf674();
      }
      bVar2 = UISliderSwitch::GetSelectIndex(pUVar36,(void *)0x0);
      if (((*(byte *)(_DAT_00e65014 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65014 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pLVar23 = Lobby::GetInstance((void *)0x0,(void *)0x0);
      if (pLVar23 == (Lobby *)0x0) {
        func_0x00bbf674();
      }
      pSVar38 = Lobby::GetUserName(pLVar23,(void *)0x0);
      sVar7 = PasswordToShort(__this,method_02);
      bVar3 = GetMaxPlayers(__this,method_03);
      uStack_5c = (float)(uint)__this->stageIdx;
      pAStack_60 = (Anim *)__this->gameMode;
      bVar5 = __this->bPasswordOn;
      if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pGVar26 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar26 == (GameApp *)0x0) {
        func_0x00bbf674();
      }
      pUVar27 = GameApp::GetUserState(pGVar26,(void *)0x0);
      if (pUVar27 == (UserState *)0x0) {
        func_0x00bbf674();
      }
      pRVar28 = UserState::GetRank(pUVar27,(void *)0x0);
      if (pRVar28 == (Rank *)0x0) {
        func_0x00bbf674();
      }
      rankID = pRVar28->rankID;
      pTVar24 = TimeManager::GetInstance((void *)0x0,(void *)0x0);
      if (pTVar24 == (TimeManager *)0x0) {
        func_0x00bbf674();
      }
      pUVar39 = __this->rankLower;
      ping = pTVar24->Ping;
      if (pUVar39 == (UISliderNum *)0x0) {
        func_0x00bbf674();
      }
      iVar17 = UISliderNum::GetSelectedIndex(pUVar39,(void *)0x0);
      pUVar39 = __this->rankUpper;
      if (pUVar39 == (UISliderNum *)0x0) {
        func_0x00bbf674();
      }
      iVar11 = UISliderNum::GetSelectedIndex(pUVar39,(void *)0x0);
      __this_03 = (CreateVSRoomRequest *)func_0x00bcd2dc(_DAT_00e651b8);
      CreateVSRoomRequest::_ctor
                (__this_03,pSVar38,sVar7,bVar3,bVar5 != false,(byte)pAStack_60,SUB41(uStack_5c,0),
                 rankID,ping,(byte)iVar17,(byte)iVar11,bVar4 == 0,sVar6,bVar2 == 0,(void *)0x0);
      pGVar26 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar26 == (GameApp *)0x0) {
        func_0x00bbf674();
      }
      pNVar22 = GameApp::GetNetworkManager(pGVar26,(void *)0x0);
      if (pNVar22 == (NetworkManager *)0x0) {
        func_0x00bbf674();
      }
      NetworkManager::SendRequest(pNVar22,__this_03,(void *)0x0);
      pLVar23 = Lobby::GetInstance((void *)0x0,(void *)0x0);
      if (pLVar23 == (Lobby *)0x0) {
        func_0x00bbf674();
      }
      Lobby::set_WinCondition(pLVar23,bVar4 == 0,(void *)0x0);
      if (((*(byte *)(_DAT_00e65014 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65014 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pLVar23 = Lobby::GetInstance((void *)0x0,(void *)0x0);
      if (pLVar23 == (Lobby *)0x0) {
        func_0x00bbf674();
      }
      Lobby::set_WinValue(pLVar23,sVar6,(void *)0x0);
      pLVar23 = Lobby::GetInstance((void *)0x0,(void *)0x0);
      if (pLVar23 == (Lobby *)0x0) {
        func_0x00bbf674();
      }
      Lobby::set_AutoBalance(pLVar23,bVar2 == 0,(void *)0x0);
    }
    if (((*(byte *)(_DAT_00e65014 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65014 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pLVar23 = Lobby::GetInstance((void *)0x0,(void *)0x0);
    bVar4 = __this->stageIdx;
    if (pLVar23 == (Lobby *)0x0) {
      func_0x00bbf674();
    }
    Lobby::SetCurrentRoomMapID(pLVar23,bVar4,(void *)0x0);
    pLVar23 = Lobby::GetInstance((void *)0x0,(void *)0x0);
    bVar4 = GetMaxPlayers(__this,method_04);
    if (pLVar23 == (Lobby *)0x0) {
      func_0x00bbf674();
    }
    Lobby::set_CurrentRoomMaxPlayer(pLVar23,bVar4,(void *)0x0);
    if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pGVar26 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar26 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    pUVar27 = GameApp::GetUserState(pGVar26,(void *)0x0);
    bVar4 = __this->stageIdx;
    if (pUVar27 == (UserState *)0x0) {
      func_0x00bbf674();
    }
    UserState::SetNetStage(pUVar27,bVar4,(void *)0x0);
    return;
  }
  if ((UIClickButton *)control == __this->cancelBtn) {
    pAVar25 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
    if (((*(byte *)(_DAT_00e650a4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e650a4 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pSVar38 = *(System_String **)(*(int *)(_DAT_00e650a4 + 0x50) + 8);
    if (pAVar25 == (AudioManager *)0x0) {
      func_0x00bbf674();
    }
    AudioManager::PlaySound(pAVar25,pSVar38,(void *)0x0);
    piVar8 = __this->m_Parent;
    if (piVar8 == (int *)0x0) {
      func_0x00bbf674();
    }
    iVar17 = *piVar8;
    if (*(ushort *)(iVar17 + 0xaa) != 0) {
      uVar42 = 0;
      do {
        if (*(int *)(*(int *)(iVar17 + 0x4c) + (uint)uVar42 * 8) == _DAT_00e64fec) {
          puVar30 = (undefined4 *)
                    (iVar17 + *(int *)(*(int *)(iVar17 + 0x4c) + (uint)uVar42 * 8 + 4) * 8 + 0xbc);
          goto LAB_002845c0;
        }
        uVar42 = uVar42 + 1;
      } while (uVar42 < *(ushort *)(iVar17 + 0xaa));
    }
    puVar30 = (undefined4 *)func_0x00b8bcb4(piVar8,_DAT_00e64fec,1);
LAB_002845c0:
    (*(code *)*puVar30)(piVar8,__this,1,0);
    return;
  }
  pUVar34 = __this->gameModeVSCmb;
  if ((UIComboBox *)control == pUVar34) {
    if (command != 3) {
      return;
    }
    iVar17 = (int)(float)method;
    uVar35 = 5;
    if (iVar17 != 2) {
      uVar35 = 6;
      if (iVar17 != 3) {
        uVar35 = 4;
      }
      if (iVar17 != 3 && iVar17 != 4) {
        uVar35 = 3;
        if (iVar17 != 5) {
          uVar35 = 8;
        }
        if ((iVar17 != 5 && iVar17 != 1) && (uVar35 = 5, iVar17 == 0)) {
          uVar35 = 9;
        }
      }
    }
    if (__this->gameMode == uVar35) {
      return;
    }
    __this->gameMode = uVar35;
    if ((uVar35 < 10) && ((1 << uVar35 & 0x330U) != 0)) {
      pUVar36 = __this->balanceSwitch;
      if (pUVar36 == (UISliderSwitch *)0x0) {
        func_0x00bbf674();
      }
      UIControl::set_Visible((UIControl *)pUVar36,true,(void *)0x0);
      __this_04 = __this->balanceImg;
      if (__this_04 == (UITextImage *)0x0) {
        func_0x00bbf674();
      }
      bVar5 = true;
    }
    else {
      pUVar36 = __this->balanceSwitch;
      if (pUVar36 == (UISliderSwitch *)0x0) {
        func_0x00bbf674();
      }
      UIControl::set_Visible((UIControl *)pUVar36,false,(void *)0x0);
      __this_04 = __this->balanceImg;
      if (__this_04 == (UITextImage *)0x0) {
        func_0x00bbf674();
      }
      bVar5 = false;
    }
    UIControl::set_Visible((UIControl *)__this_04,bVar5,(void *)0x0);
    if (((uint)__this->gameMode < 10) && ((1 << (__this->gameMode & 0xffU) & 0x360U) != 0)) {
      pUVar34 = __this->winConditionCmb;
      if (pUVar34 == (UIComboBox *)0x0) {
        func_0x00bbf674();
      }
      UIControl::set_Enable((UIControl *)pUVar34,false,(void *)0x0);
      pUVar34 = __this->winConditionCmb;
      if (pUVar34 == (UIComboBox *)0x0) {
        func_0x00bbf674();
      }
      UIComboBox::SetSelection(pUVar34,0,(void *)0x0);
      pvVar37 = extraout_r3_03;
      if (((*(byte *)(_DAT_00e6517c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6517c + 0x60) == 0)) {
        func_0x00ba83b8();
        pvVar37 = extraout_r3_04;
      }
      pvVar44 = *(void **)(*(int *)(_DAT_00e6517c + 0x50) + 0x20);
      if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
        func_0x00ba83b8();
        pvVar37 = extraout_r3_05;
      }
      ResetUIWinValueCmb(__this,pvVar44,*(void **)(*(int *)(_DAT_00e64fdc + 0x50) + 0x98),pvVar37);
    }
    else {
      pUVar34 = __this->winConditionCmb;
      if (pUVar34 == (UIComboBox *)0x0) {
        func_0x00bbf674();
      }
      UIControl::set_Enable((UIControl *)pUVar34,true,(void *)0x0);
    }
    if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pGVar26 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar26 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    pGVar29 = GameApp::GetGameMode(pGVar26,(void *)0x0);
    iVar17 = __this->gameMode;
    if (pGVar29 == (GameMode *)0x0) {
      func_0x00bbf674();
    }
    bVar5 = GameMode::IsVSMode(pGVar29,iVar17,(void *)0x0);
    if (!bVar5) {
      return;
    }
    if (cRam00e72744 == '\0') {
      func_0x00b9583c(0xab5);
      cRam00e72744 = '\x01';
    }
    iVar17 = 0;
    uStack_28 = (int *)&DAT_00e64fdc;
    do {
      pUVar40 = __this->swapStage;
      if (pUVar40 == (UISliderNetStage *)0x0) {
        func_0x00bbf674();
      }
      pvVar37 = pUVar40->m_StageIcons;
      if (pvVar37 == (void *)0x0) {
        func_0x00bbf674();
      }
      iVar11 = System.Collections.Generic.List<IEventSystemHandler>::get_Count
                         (pvVar37,_DAT_00e68a80);
      if (iVar11 <= iVar17) {
        return;
      }
      if (((*(byte *)(_DAT_00e6504c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6504c + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      func_0x00112ae4(iVar17,*(undefined4 *)(*(int *)(_DAT_00e6504c + 0x50) + 0x5c));
      pUVar40 = __this->swapStage;
      if (pUVar40 == (UISliderNetStage *)0x0) {
        func_0x00bbf674();
      }
      pvVar37 = pUVar40->m_StageIcons;
      if (pvVar37 == (void *)0x0) {
        func_0x00bbf674();
      }
      pvVar37 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                          (pvVar37,iVar17,_DAT_00e68a7c);
      if (__this->gameMode == 9) {
        iVar11 = *uStack_28;
        pvVar44 = extraout_r3;
        if (((*(byte *)(iVar11 + 0xb2) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
          func_0x00ba83b8();
          iVar11 = _DAT_00e64fdc;
          pvVar44 = extraout_r3_00;
        }
        bVar5 = IsUnlockMapForVS(*(CreateRoomUI **)(iVar11 + 0x50),mapId,
                                 (*(CreateRoomUI **)(iVar11 + 0x50))->rankLowerMaskImg,pvVar44);
        if (!bVar5) {
          if (pvVar37 == (void *)0x0) {
            func_0x00bbf674();
          }
          uVar1 = 1;
          goto LAB_00282604;
        }
      }
      else {
        if (pvVar37 == (void *)0x0) {
          func_0x00bbf674();
        }
        uVar1 = 0;
LAB_00282604:
        *(undefined1 *)((int)pvVar37 + 0x40) = uVar1;
      }
      iVar17 = iVar17 + 1;
    } while( true );
  }
  __this_07 = __this->gameModeCoopCmb;
  if ((UIComboBox *)control == __this_07) {
    if (command != 3) {
      return;
    }
    iVar17 = 1;
    if ((int)(float)method == 0) {
      iVar17 = 2;
    }
    if (__this->gameMode == iVar17) {
      return;
    }
    __this->gameMode = iVar17;
CreateRoomUI_ResetMap:
    if (cRam00e72753 == '\0') {
      func_0x00b9583c(0xab4);
      cRam00e72753 = '\x01';
    }
    iVar17 = __this->gameMode;
    if (iVar17 == 2) {
      pvVar37 = (void *)(uint)*(byte *)(_DAT_00e6504c + 0xb2);
      if (((*(byte *)(_DAT_00e6504c + 0xb2) & 1) != 0) &&
         (pvVar37 = *(void **)(_DAT_00e6504c + 0x60), pvVar37 == (void *)0x0)) {
        func_0x00ba83b8();
        pvVar37 = extraout_r1;
      }
      bVar4 = (byte)*(undefined4 *)(*(int *)(_DAT_00e6504c + 0x50) + 100);
    }
    else if (iVar17 == 1) {
      bVar4 = 0;
      pvVar37 = (void *)0x1;
    }
    else {
      if (iVar17 == 4) {
        if (((*(ushort *)(_DAT_00e6504c + 0xb1) & 0x100) != 0) &&
           (*(int *)(_DAT_00e6504c + 0x60) == 0)) {
          func_0x00ba83b8();
        }
      }
      else if (((*(ushort *)(_DAT_00e6504c + 0xb1) & 0x100) != 0) &&
              (*(int *)(_DAT_00e6504c + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pvVar37 = *(void **)(*(int *)(_DAT_00e6504c + 0x50) + 0x60);
      bVar4 = (char)pvVar37 + (char)*(undefined4 *)(*(int *)(_DAT_00e6504c + 0x50) + 100);
    }
    __this->stageIdx = bVar4;
    ResetUIStage(__this,pvVar37);
    if (cRam00e72745 == '\0') {
      func_0x00b9583c(0xab6);
      cRam00e72745 = '\x01';
    }
    pRVar14 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar14 == (Res2DManager *)0x0) {
      func_0x00bbf674();
    }
    pvVar37 = pRVar14->vUI;
    if (pvVar37 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar37 + 0xc) < 6) {
      uVar21 = func_0x00bc04b4();
      func_0x00bbf534(uVar21,0);
    }
    iVar17 = *(int *)((int)pvVar37 + 0x24);
    if (__this->gameMode == 2) {
      if (((*(byte *)(_DAT_00e6504c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6504c + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      piVar8 = (int *)(*(int *)(_DAT_00e6504c + 0x50) + 0x60);
    }
    else if (__this->gameMode == 1) {
      if (((*(ushort *)(_DAT_00e6504c + 0xb1) & 0x100) != 0) &&
         (*(int *)(_DAT_00e6504c + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      piVar8 = (int *)(*(int *)(_DAT_00e6504c + 0x50) + 100);
    }
    else {
      if (((*(ushort *)(_DAT_00e6504c + 0xb1) & 0x100) != 0) &&
         (*(int *)(_DAT_00e6504c + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      piVar8 = (int *)(*(int *)(_DAT_00e6504c + 0x50) + 0x5c);
    }
    iVar31 = *piVar8;
    iVar11 = iVar31;
    if (iVar17 == 0) {
      func_0x00bbf674();
    }
    UnitUI::GetModulePositionRect((UnitUI *)(auStack_d8 + 0x70),iVar17,0,0,(void *)0x5f);
    puVar45 = auStack_d8 + 0x80;
    fVar15 = (float)func_0x00ae9138(puVar45,0);
    fVar16 = (float)func_0x00ae92b8(puVar45,0);
    fVar47 = (float)VectorSignedToFloat(iVar31 * 0x20 + -0x20,(byte)(in_fpscr >> 0x16) & 3);
    iVar17 = 0;
    puVar30 = (undefined4 *)&DAT_00e68a58;
    puVar9 = (undefined4 *)&DAT_00e68a54;
    puVar10 = (undefined4 *)&DAT_00e68a54;
    fVar15 = (fVar15 + fVar16 * 0.5) - fVar47 * 0.5;
    while( true ) {
      pvVar37 = __this->pageNavImg;
      iVar31 = iVar11;
      if (pvVar37 == (void *)0x0) {
        func_0x00bbf674();
        iVar31 = iVar11;
      }
      iVar11 = System.Collections.Generic.List<IEventSystemHandler>::get_Count
                         (pvVar37,(void *)*puVar30);
      if (iVar11 <= iVar17) break;
      pvVar37 = __this->pageNavImg;
      if (pvVar37 == (void *)0x0) {
        func_0x00bbf674();
      }
      pUVar43 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                          (pvVar37,iVar17,(void *)*puVar9);
      uVar21 = func_0x00ae9118(puVar45,0);
      fVar16 = (float)func_0x00ae92b8(puVar45,0);
      uVar12 = func_0x00ae9298(puVar45,0);
      func_0x00ae92b8(puVar45,0);
      uStack_5c = 0.0;
      pAStack_60 = (Anim *)0x0;
      in_stack_ffffff98 = (void *)0x0;
      value.m_XMin = (float)func_0x00ae90c0(auStack_d8 + 0x70,uVar21,fVar15 + fVar16 * -0.5,uVar12);
      value.m_YMin = (float)extraout_var._0_4_;
      value.m_Width = (float)extraout_var._4_4_;
      value.m_Height = (float)extraout_var._8_4_;
      if (pUVar43 == (UIImage *)0x0) {
        value.m_XMin = (float)func_0x00bbf674();
        value.m_YMin = (float)extraout_var_00._0_4_;
        value.m_Width = (float)extraout_var_00._4_4_;
        value.m_Height = (float)extraout_var_00._8_4_;
      }
      UIImage::set_Rect(pUVar43,value,in_stack_ffffff98);
      pvVar37 = __this->pageNavImg;
      iVar11 = iVar31;
      if (pvVar37 == (void *)0x0) {
        func_0x00bbf674();
      }
      pUVar13 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                          (pvVar37,iVar17,(void *)*puVar10);
      if (pUVar13 == (UIControl *)0x0) {
        func_0x00bbf674();
      }
      UIControl::set_Visible(pUVar13,iVar17 < iVar31,(void *)0x0);
      fVar15 = fVar15 + 32.0;
      iVar17 = iVar17 + 1;
    }
    pvVar37 = __this->pageNavImg;
    pUVar43 = __this->selectStagePageImg;
    bVar4 = ConvertToUIIndex(__this,__this->stageIdx,method_05);
    if (pvVar37 == (void *)0x0) {
      func_0x00bbf674();
    }
    pvVar37 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                        (pvVar37,(uint)bVar4,_DAT_00e68a54);
    if (pvVar37 == (void *)0x0) {
      func_0x00bbf674();
    }
    value_00 = UIImage::get_Rect((UIImage *)(auStack_d8 + 0x70),pvVar37);
    if (pUVar43 == (UIImage *)0x0) {
      value_00.m_XMin = (float)func_0x00bbf674();
      value_00.m_YMin = (float)extraout_var_01._0_4_;
      value_00.m_Width = (float)extraout_var_01._4_4_;
      value_00.m_Height = (float)extraout_var_01._8_4_;
    }
    UIImage::set_Rect(pUVar43,value_00,in_stack_ffffff98);
    return;
  }
  if ((UIComboBox *)control == __this->playerNumCmb) {
    if (command != 3) {
      if (command == 1) {
        pvVar37 = __this->passwordNum;
        uVar35 = 0;
        while( true ) {
          if (pvVar37 == (void *)0x0) {
            func_0x00bbf674();
          }
          if ((int)*(uint *)((int)pvVar37 + 0xc) <= (int)uVar35) break;
          if (*(uint *)((int)pvVar37 + 0xc) <= uVar35) {
            uVar21 = func_0x00bc04b4();
            func_0x00bbf534(uVar21,0);
          }
          pUVar13 = *(UIControl **)((int)pvVar37 + uVar35 * 4 + 0x10);
          if (pUVar13 == (UIControl *)0x0) {
            func_0x00bbf674();
          }
          UIControl::set_Enable(pUVar13,false,(void *)0x0);
          uVar35 = uVar35 + 1;
        }
        return;
      }
      if (command != 0) {
        return;
      }
    }
    pvVar37 = __this->passwordNum;
    uVar35 = 0;
    while( true ) {
      if (pvVar37 == (void *)0x0) {
        func_0x00bbf674();
      }
      if ((int)*(uint *)((int)pvVar37 + 0xc) <= (int)uVar35) break;
      if (*(uint *)((int)pvVar37 + 0xc) <= uVar35) {
        uVar21 = func_0x00bc04b4();
        func_0x00bbf534(uVar21,0);
      }
      pUVar13 = *(UIControl **)((int)pvVar37 + uVar35 * 4 + 0x10);
      if (pUVar13 == (UIControl *)0x0) {
        func_0x00bbf674();
      }
      UIControl::set_Enable(pUVar13,true,(void *)0x0);
      uVar35 = uVar35 + 1;
    }
    return;
  }
  if ((UISliderNetStage *)control == __this->swapStage) {
    if (command != 1) {
      return;
    }
    pAVar25 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
    if (((*(byte *)(_DAT_00e650a4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e650a4 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pSVar38 = *(System_String **)(*(int *)(_DAT_00e650a4 + 0x50) + 0x14);
    if (pAVar25 == (AudioManager *)0x0) {
      func_0x00bbf674();
    }
    AudioManager::PlaySound(pAVar25,pSVar38,(void *)0x0);
    uVar21 = VectorSignedToFloat(__this->stageCount,(byte)(in_fpscr >> 0x16) & 3);
    fVar15 = (float)func_0x00112558(method,uVar21);
    bVar4 = ConvertToStageIndex(__this,(0.0 < fVar15) * (char)(int)fVar15,method_06);
    __this->stageIdx = bVar4;
    pvVar37 = __this->pageNavImg;
    pUVar43 = __this->selectStagePageImg;
    iVar17 = __this->stageCount;
    if (pvVar37 == (void *)0x0) {
      func_0x00bbf674();
    }
    uVar21 = VectorSignedToFloat(iVar17,(byte)(in_fpscr >> 0x16) & 3);
    fVar15 = (float)func_0x00112558(method,uVar21);
    pvVar37 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                        (pvVar37,(uint)(0.0 < fVar15) * (int)fVar15,_DAT_00e68a54);
    if (pvVar37 == (void *)0x0) {
      func_0x00bbf674();
    }
    value_03 = UIImage::get_Rect((UIImage *)((int)register0x00000054 + -0x40),pvVar37);
    if (pUVar43 == (UIImage *)0x0) {
      value_03.m_XMin = (float)func_0x00bbf674();
      value_03.m_YMin = (float)extraout_var_14._0_4_;
      value_03.m_Width = (float)extraout_var_14._4_4_;
      value_03.m_Height = (float)extraout_var_14._8_4_;
    }
    UIImage::set_Rect(pUVar43,value_03,in_stack_ffffffc0);
    return;
  }
  if ((UISliderNum *)control == __this->rankLower) {
    if (1 < (uint)command) {
      return;
    }
    if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pGVar26 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar26 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    pUVar27 = GameApp::GetUserState(pGVar26,(void *)0x0);
    if (pUVar27 == (UserState *)0x0) {
      func_0x00bbf674();
    }
    pRVar28 = UserState::GetRank(pUVar27,(void *)0x0);
    if (pRVar28 == (Rank *)0x0) {
      func_0x00bbf674();
    }
    pUVar39 = __this->rankLower;
    uVar35 = (uint)pRVar28->rankID;
    if (pUVar39 == (UISliderNum *)0x0) {
      func_0x00bbf674();
    }
    iVar17 = UISliderNum::GetSelectedIndex(pUVar39,(void *)0x0);
    if (iVar17 <= (int)uVar35) {
      return;
    }
    pUVar39 = __this->rankLower;
  }
  else {
    if ((UISliderNum *)control != __this->rankUpper) {
      if ((UISliderTab *)control != __this->vsModeTab) {
        if ((UIComboBox *)control == __this->winConditionCmb) {
          if (command != 3) {
            return;
          }
          if ((int)(float)method == 0) {
            if (((*(ushort *)(_DAT_00e6517c + 0xb1) & 0x100) != 0) &&
               (*(int *)(_DAT_00e6517c + 0x60) == 0)) {
              func_0x00ba83b8();
            }
            pvVar37 = *(void **)(*(int *)(_DAT_00e6517c + 0x50) + 0x20);
            if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) &&
               (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
              func_0x00ba83b8();
            }
            pvVar44 = *(void **)(*(int *)(_DAT_00e64fdc + 0x50) + 0x98);
          }
          else {
            if (((*(ushort *)(_DAT_00e6517c + 0xb1) & 0x100) != 0) &&
               (*(int *)(_DAT_00e6517c + 0x60) == 0)) {
              func_0x00ba83b8();
            }
            pvVar37 = *(void **)(*(int *)(_DAT_00e6517c + 0x50) + 0x20);
            if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) &&
               (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
              func_0x00ba83b8();
            }
            pvVar44 = *(void **)(*(int *)(_DAT_00e64fdc + 0x50) + 0x9c);
          }
          pvStack_c4 = pvVar37;
          pvStack_c0 = pvVar44;
          pCStack_ac = __this;
          if (cRam00e7274f == '\0') {
            func_0x00b9583c(0xabd);
            cRam00e7274f = '\x01';
          }
          uStack_5c = 0.0;
          pAStack_60 = (Anim *)0x0;
          pUVar34 = pCStack_ac->winValueCmb;
          if (pUVar34 == (UIComboBox *)0x0) {
            func_0x00bbf674();
          }
          UIComboBox::Clear(pUVar34,(void *)0x0);
          pRVar14 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
          if (pRVar14 == (Res2DManager *)0x0) {
            func_0x00bbf674();
          }
          pvVar32 = pRVar14->vUI;
          if (pvVar32 == (void *)0x0) {
            func_0x00bbf674();
          }
          if (*(uint *)((int)pvVar32 + 0xc) < 6) {
            uVar21 = func_0x00bc04b4();
            func_0x00bbf534(uVar21,0);
          }
          pUVar41 = *(UnitUI **)((int)pvVar32 + 0x24);
          if (pvVar37 == (void *)0x0) {
            func_0x00bbf674();
          }
          uVar35 = *(uint *)((int)pvVar37 + 0xc);
          if (uVar35 < 2) {
            uVar21 = func_0x00bc04b4();
            func_0x00bbf534(uVar21,0);
            uVar35 = *(uint *)((int)pvVar37 + 0xc);
          }
          bVar4 = *(byte *)((int)pvVar37 + 0x11);
          if (uVar35 < 3) {
            uVar21 = func_0x00bc04b4();
            func_0x00bbf534(uVar21,0);
          }
          bVar2 = *(byte *)((int)pvVar37 + 0x12);
          if (pUVar41 == (UnitUI *)0x0) {
            func_0x00bbf674();
          }
          pUStack_c8 = pUVar41;
          UnitUI::GetModulePositionRect
                    ((UnitUI *)(auStack_d8 + 0x68),(int)pUVar41,0,(uint)bVar4,(void *)(uint)bVar2);
          fVar15 = (float)func_0x00ae9138(auStack_d8 + 0x88,0);
          if (pvVar44 == (void *)0x0) {
            func_0x00bbf674();
          }
          fVar16 = (float)func_0x00ae92b8(auStack_d8 + 0x88,0);
          fVar47 = (float)VectorSignedToFloat(*(undefined4 *)((int)pvVar44 + 0xc),
                                              (byte)(in_fpscr >> 0x16) & 3);
          pUVar34 = pCStack_ac->winValueCmb;
          in_fpscr = in_fpscr & 0xfffffff;
          if (10.0 <= fVar15 - fVar16 * fVar47) {
            puVar45 = auStack_d8 + 0x88;
            pvVar32 = (void *)func_0x00ae9118(puVar45,0);
            fVar15 = (float)func_0x00ae9138(puVar45,0);
            fVar16 = (float)func_0x00ae92b8(puVar45,0);
            func_0x00ae9298(puVar45,0);
            fVar47 = (float)func_0x00ae92b8(puVar45,0);
            auVar50 = extraout_var_04;
            if (pUVar34 == (UIComboBox *)0x0) {
              func_0x00bbf674();
              auVar50 = extraout_var_05;
            }
            fVar48 = (float)VectorSignedToFloat(*(undefined4 *)((int)pvVar44 + 0xc),
                                                (byte)(in_fpscr >> 0x16) & 3);
            UIComboBox::SetClipRect
                      (pUVar34,fVar47 * fVar48,auVar50._0_4_,fVar15 - fVar16 * fVar48,auVar50._8_4_,
                       pvVar32);
          }
          else {
            if (pUVar34 == (UIComboBox *)0x0) {
              func_0x00bbf674();
            }
            UIComboBox::SetComboBox(pUVar34,0,(void *)0x0);
            puVar45 = auStack_d8 + 0x88;
            pUVar34 = pCStack_ac->winValueCmb;
            pvVar32 = (void *)func_0x00ae9118(puVar45,0);
            func_0x00ae9138(puVar45,0);
            func_0x00ae92b8(puVar45,0);
            func_0x00ae9298(puVar45,0);
            fVar15 = (float)func_0x00ae92b8(puVar45,0);
            auVar50 = extraout_var_02;
            if (pUVar34 == (UIComboBox *)0x0) {
              func_0x00bbf674();
              auVar50 = extraout_var_03;
            }
            fVar16 = (float)VectorSignedToFloat(*(undefined4 *)((int)pvVar44 + 0xc),
                                                (byte)(in_fpscr >> 0x16) & 3);
            UIComboBox::SetClipRect
                      (pUVar34,fVar15 * fVar16,auVar50._0_4_,auVar50._4_4_,auVar50._8_4_,pvVar32);
          }
          auStack_d8._12_4_ = (int)pvVar44 + 0x10;
          pAVar33 = (Anim *)0x0;
          auStack_d8._8_4_ = &DAT_00e651ac;
          auStack_d8._4_4_ = &DAT_00e64fdc;
          auStack_d8._0_4_ = &DAT_00e70fd8;
          piStack_dc = (int *)&DAT_00e64fdc;
          while( true ) {
            if (pvVar44 == (void *)0x0) {
              func_0x00bbf674();
            }
            pUVar34 = pCStack_ac->winValueCmb;
            if (*(int *)((int)pvVar44 + 0xc) <= (int)pAVar33) break;
            __this_00 = (UIComboBox_UIItemIcon *)func_0x00bcd2dc(*(undefined4 *)auStack_d8._8_4_);
            UIComboBox.UIItemIcon::_ctor(__this_00,pUVar34,(void *)0x0);
            if (__this_00 == (UIComboBox_UIItemIcon *)0x0) {
              func_0x00bbf674();
            }
            pUVar43 = __this_00->m_background;
            if (pvVar37 == (void *)0x0) {
              func_0x00bbf674();
            }
            uVar35 = *(uint *)((int)pvVar37 + 0xc);
            if (uVar35 < 2) {
              uVar21 = func_0x00bc04b4();
              func_0x00bbf534(uVar21,0);
              uVar35 = *(uint *)((int)pvVar37 + 0xc);
            }
            bVar4 = *(byte *)((int)pvVar37 + 0x11);
            if (uVar35 < 4) {
              uVar21 = func_0x00bc04b4();
              func_0x00bbf534(uVar21,0);
            }
            bVar2 = *(byte *)((int)pvVar37 + 0x13);
            if (pUVar43 == (UIImage *)0x0) {
              func_0x00bbf674();
            }
            UIImage::AddObject(pUVar43,pUStack_c8,(uint)bVar4,(uint)bVar2,(void *)0x0);
            if (__this_00 == (UIComboBox_UIItemIcon *)0x0) {
              func_0x00bbf674();
              pUVar43 = pURam0000003c;
              func_0x00bbf674();
              method_07 = pURam0000003c;
            }
            else {
              pUVar43 = __this_00->m_background;
              method_07 = pUVar43;
            }
            if (method_07 == (UIImage *)0x0) {
              func_0x00bbf674();
            }
            value_01 = UIImage::GetObjectRect((UIImage *)(auStack_d8 + 0x68),method_07);
            if (pUVar43 == (UIImage *)0x0) {
              value_01.m_XMin = (float)func_0x00bbf674();
              value_01.m_YMin = (float)extraout_var_06._0_4_;
              value_01.m_Width = (float)extraout_var_06._4_4_;
              value_01.m_Height = (float)extraout_var_06._8_4_;
            }
            UIImage::set_Rect(pUVar43,value_01,in_stack_ffffff90);
            if (__this_00 == (UIComboBox_UIItemIcon *)0x0) {
              func_0x00bbf674();
            }
            pFVar46 = __this_00->m_text;
            if (pvVar44 == (void *)0x0) {
              func_0x00bbf674();
            }
            if (*(Anim **)((int)pvVar44 + 0xc) <= pAVar33) {
              uVar21 = func_0x00bc04b4();
              func_0x00bbf534(uVar21,0);
            }
            iVar17 = *(int *)auStack_d8._4_4_;
            pSStack_b4 = *(System_String **)(auStack_d8._12_4_ + (int)pAVar33 * 4);
            if (((*(byte *)(iVar17 + 0xb2) & 1) != 0) && (*(int *)(iVar17 + 0x60) == 0)) {
              func_0x00ba83b8();
              iVar17 = *piStack_dc;
            }
            iVar17 = *(int *)(iVar17 + 0x50);
            pvVar37 = *(void **)(iVar17 + 0x100);
            pvStack_b8 = *(void **)(iVar17 + 0xf4);
            fStack_bc = *(float *)(iVar17 + 0xf8);
            pAStack_b0 = pAVar33;
            if (__this_00 == (UIComboBox_UIItemIcon *)0x0) {
              func_0x00bbf674();
            }
            pUVar43 = __this_00->m_background;
            if (pUVar43 == (UIImage *)0x0) {
              func_0x00bbf674();
            }
            UIImage::get_Rect((UIImage *)(auStack_d8 + 0x58),pUVar43);
            pAStack_60 = in_stack_ffffff80;
            uStack_5c = in_stack_ffffff84;
            pvVar44 = (void *)func_0x00ae9298(&pAStack_60,0);
            color.g = (float)extraout_var_07._0_4_;
            color.b = (float)extraout_var_07._4_4_;
            color.a = (float)extraout_var_07._8_4_;
            color.r = extraout_s0;
            fVar15 = extraout_s4;
            if (pFVar46 == (FrUIText *)0x0) {
              color.r = (float)func_0x00bbf674();
              color.g = (float)extraout_var_08._0_4_;
              color.b = (float)extraout_var_08._4_4_;
              color.a = (float)extraout_var_08._8_4_;
              fVar15 = extraout_s4_00;
            }
            auStack_f8._8_4_ = (void *)0x0;
            auStack_f8._0_4_ = pvVar37;
            auStack_f8._4_4_ = pvVar44;
            FrUIText::Set(pFVar46,*(System_String **)auStack_d8._0_4_,pSStack_b4,color,fVar15,
                          pvStack_b8);
            if (__this_00 == (UIComboBox_UIItemIcon *)0x0) {
              func_0x00bbf674();
            }
            pvVar44 = pvStack_c0;
            pFVar46 = __this_00->m_text;
            if (pFVar46 == (FrUIText *)0x0) {
              func_0x00bbf674();
            }
            FrUIText::set_AlignStyle(pFVar46,3,(void *)0x0);
            pUVar43 = __this_00->m_background;
            pFVar46 = __this_00->m_text;
            if (pUVar43 == (UIImage *)0x0) {
              func_0x00bbf674();
            }
            value_02 = UIImage::get_Rect((UIImage *)(auStack_d8 + 0x48),pUVar43);
            if (pFVar46 == (FrUIText *)0x0) {
              value_02.m_XMin = (float)func_0x00bbf674();
              value_02.m_YMin = (float)extraout_var_09._0_4_;
              value_02.m_Width = (float)extraout_var_09._4_4_;
              value_02.m_Height = (float)extraout_var_09._8_4_;
            }
            FrUIText::set_Rect(pFVar46,value_02,in_stack_ffffff70);
            pUVar34 = pCStack_ac->winConditionCmb;
            if (pUVar34 == (UIComboBox *)0x0) {
              value_02.m_XMin = (float)func_0x00bbf674();
              value_02.m_YMin = (float)extraout_var_10._0_4_;
              value_02.m_Width = (float)extraout_var_10._4_4_;
              value_02.m_Height = (float)extraout_var_10._8_4_;
            }
            pvVar37 = (void *)(pUVar34->m_showRect).m_XMin;
            if (__this_00 == (UIComboBox_UIItemIcon *)0x0) {
              clip_rect.m_XMin = (float)func_0x00bbf674();
              clip_rect.m_YMin = (float)extraout_var_11._0_4_;
              clip_rect.m_Width = (float)extraout_var_11._4_4_;
              clip_rect.m_Height = (float)extraout_var_11._8_4_;
              __this_05 = (UIComboBox_UIItemIcon *)0x0;
              UIComboBox.UIItemIcon::SetClip((UIComboBox_UIItemIcon *)0x0,clip_rect,pvVar37);
              func_0x00bbf674();
              UIControl::set_Visible((UIControl *)0x0,false,(void *)0x0);
              func_0x00bbf674();
            }
            else {
              UIComboBox.UIItemIcon::SetClip(__this_00,value_02,pvVar37);
              UIControl::set_Visible((UIControl *)__this_00,false,(void *)0x0);
              __this_05 = __this_00;
            }
            UIControl::set_Enable((UIControl *)__this_05,false,(void *)0x0);
            pvStack_94 = (void *)0x0;
            pvStack_98 = (void *)0x0;
            func_0x00ae916c(&pvStack_98,0xc1700000,0,0);
            pvVar37 = pvStack_c4;
            if (__this_00 == (UIComboBox_UIItemIcon *)0x0) {
              func_0x00bbf674();
              pvRam00000044 = pvStack_98;
              pvRam00000048 = pvStack_94;
              func_0x00bbf674();
            }
            else {
              (__this_00->m_textOffsetLeftTop).x = (float)pvStack_98;
              (__this_00->m_textOffsetLeftTop).y = (float)pvStack_94;
            }
            pUVar43 = __this_00->m_background;
            if (pUVar43 == (UIImage *)0x0) {
              func_0x00bbf674();
            }
            UVar49 = UIImage::get_Rect((UIImage *)&pvStack_a8,pUVar43);
            UIComboBox.UIItemIcon::set_Rect(__this_00,UVar49,pvStack_a8);
            pUVar34 = pCStack_ac->winValueCmb;
            if (pUVar34 == (UIComboBox *)0x0) {
              func_0x00bbf674();
            }
            (**(code **)((int)pUVar34->klass + 0x13c))
                      (pUVar34,__this_00,*(undefined4 *)((int)pUVar34->klass + 0x140));
            pAVar33 = (Anim *)((int)&pAStack_b0->klass + 1);
          }
          if (pUVar34 == (UIComboBox *)0x0) {
            func_0x00bbf674();
          }
          UIComboBox::SetSelection(pUVar34,0,(void *)0x0);
          return;
        }
        uVar35 = 0;
        pvVar37 = extraout_r2_00;
        do {
          pvVar44 = __this->passwordNum;
          if (pvVar44 == (void *)0x0) {
            func_0x00bbf674();
            pvVar37 = extraout_r2_01;
          }
          if (*(int *)((int)pvVar44 + 0xc) <= (int)uVar35) {
            return;
          }
          pvVar44 = __this->passwordNum;
          if (pvVar44 == (void *)0x0) {
            func_0x00bbf674();
            pvVar37 = extraout_r2_02;
          }
          if (*(uint *)((int)pvVar44 + 0xc) <= uVar35) {
            uVar21 = func_0x00bc04b4();
            func_0x00bbf534(uVar21,0);
            pvVar37 = extraout_r2_03;
          }
          if (*(UIControl **)((int)pvVar44 + uVar35 * 4 + 0x10) == control) {
            if (command == 0) {
              if (__this->bPasswordOn != false) {
                return;
              }
              __this->bPasswordOn = true;
              pUVar39 = (UISliderNum *)0x0;
              if (control == (UIControl *)0x0) goto LAB_00285778;
              pvVar44 = control->klass;
              if (((uint)*(byte *)((int)_DAT_00e65198 + 0xac) <=
                   (uint)*(byte *)((int)pvVar44 + 0xac)) &&
                 (pvVar37 = _DAT_00e65198, pUVar39 = (UISliderNum *)control,
                 *(void **)(*(int *)((int)pvVar44 + 0x58) +
                            (uint)*(byte *)((int)_DAT_00e65198 + 0xac) * 4 + -4) == _DAT_00e65198))
              goto LAB_00285778;
              func_0x00bec858((int)register0x00000054 + -0x2c,*(undefined4 *)((int)pvVar44 + 0x18));
              uVar21 = func_0x00bc0478(SUB84(in_stack_ffffffd0,4));
              func_0x00bbf534(uVar21,0);
              puVar30 = (undefined4 *)((int)register0x00000054 + -0x2c);
              goto LAB_00285774;
            }
            if (command == 1) {
              if (__this->bPasswordOn == false) {
                __this->bPasswordOn = true;
                pUVar39 = (UISliderNum *)0x0;
                if (control != (UIControl *)0x0) {
                  pvVar44 = control->klass;
                  if (((uint)*(byte *)((int)pvVar44 + 0xac) <
                       (uint)*(byte *)((int)_DAT_00e65198 + 0xac)) ||
                     (pvVar37 = _DAT_00e65198, pUVar39 = (UISliderNum *)control,
                     *(void **)(*(int *)((int)pvVar44 + 0x58) +
                                (uint)*(byte *)((int)_DAT_00e65198 + 0xac) * 4 + -4) !=
                     _DAT_00e65198)) {
                    func_0x00bec858(&uStack_28,*(undefined4 *)((int)pvVar44 + 0x18));
                    uVar21 = func_0x00bc0478(uStack_28);
                    func_0x00bbf534(uVar21,0);
                    puVar30 = &uStack_28;
LAB_00285774:
                    func_0x00bf260c(puVar30);
                    pvVar37 = extraout_r2_04;
                    pUVar39 = (UISliderNum *)0x0;
                  }
                }
LAB_00285778:
                ResetPassword(__this,pUVar39,pvVar37);
              }
              return;
            }
          }
          uVar35 = uVar35 + 1;
        } while( true );
      }
      if ((int)(float)method == 0) {
        if (pUVar34 == (UIComboBox *)0x0) {
          func_0x00bbf674();
        }
        bVar4 = UIComboBox::GetSelectIndex(pUVar34,(void *)0x0);
        pvVar37 = (void *)0x5;
        if (bVar4 != 2) {
          pvVar37 = (void *)0x6;
          if (bVar4 != 3) {
            pvVar37 = (void *)0x4;
          }
          if (bVar4 != 3 && bVar4 != 4) {
            pvVar37 = (void *)0x3;
            if (bVar4 != 5) {
              pvVar37 = (void *)0x8;
            }
            if ((bVar4 != 5 && bVar4 != 1) && (pvVar37 = (void *)0x5, bVar4 == 0)) {
              pvVar37 = (void *)0x9;
            }
          }
        }
      }
      else {
        if (__this_07 == (UIComboBox *)0x0) {
          func_0x00bbf674();
        }
        bVar4 = UIComboBox::GetSelectIndex(__this_07,(void *)0x0);
        pvVar37 = (void *)0x1;
        if (bVar4 == 0) {
          pvVar37 = (void *)0x2;
        }
      }
      if ((void *)__this->gameMode == pvVar37) {
        return;
      }
      __this->gameMode = (int)pvVar37;
      InitModePanel(__this,pvVar37);
      goto CreateRoomUI_ResetMap;
    }
    if (1 < (uint)command) {
      return;
    }
    if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pGVar26 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar26 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    pUVar27 = GameApp::GetUserState(pGVar26,(void *)0x0);
    if (pUVar27 == (UserState *)0x0) {
      func_0x00bbf674();
    }
    pRVar28 = UserState::GetRank(pUVar27,(void *)0x0);
    if (pRVar28 == (Rank *)0x0) {
      func_0x00bbf674();
    }
    pUVar39 = __this->rankUpper;
    uVar35 = (uint)pRVar28->rankID;
    if (pUVar39 == (UISliderNum *)0x0) {
      func_0x00bbf674();
    }
    iVar17 = UISliderNum::GetSelectedIndex(pUVar39,(void *)0x0);
    if ((int)uVar35 <= iVar17) {
      return;
    }
    pUVar39 = __this->rankUpper;
  }
  if (pUVar39 == (UISliderNum *)0x0) {
    func_0x00bbf674();
  }
  __this_06 = pUVar39->m_scroller;
  if (__this_06 == (UIScroller *)0x0) {
    func_0x00bbf674(pUVar39,uVar35,0);
    UIScroller::get_Spacing((UIScroller *)0x0,(void *)0x0);
    func_0x00bbf674();
    fVar15 = extraout_r0_00;
  }
  else {
    UIScroller::get_Spacing(__this_06,(void *)0x0);
    fVar15 = extraout_r0;
  }
  fVar16 = (float)VectorSignedToFloat(uVar35,(byte)(in_fpscr >> 0x16) & 3);
  UIScroller::set_ScrollerPos(__this_06,fVar16 * fVar15,(void *)(fVar16 * fVar15));
  if (cRam00e73114 == '\0') {
    func_0x00b9583c(0x2e66);
    cRam00e73114 = '\x01';
  }
  pvVar37 = pUVar39->m_numIcons;
  if (pvVar37 == (void *)0x0) {
    func_0x00bbf674();
  }
  pvVar37 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                      (pvVar37,uVar35,_DAT_00e68a84);
  if (pvVar37 == (void *)0x0) {
    func_0x00bbf674();
  }
  *(undefined1 *)((int)pvVar37 + 0x21) = 1;
  return;
}
