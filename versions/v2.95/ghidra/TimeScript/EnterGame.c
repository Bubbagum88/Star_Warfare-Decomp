// TimeScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void TimeScript__EnterGame (TimeScript_o* __this, const MethodInfo* method);
// RVA 0x1c23e8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TimeScript::EnterGame(TimeScript *__this,void *method)

{
  System_DateTime d2;
  bool bVar1;
  byte bVar2;
  undefined4 uVar3;
  GameApp *pGVar4;
  int iVar5;
  UserState *pUVar6;
  System_String *pSVar7;
  TimeScript *pTVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  undefined *puVar13;
  int iVar14;
  GameUIManager *pGVar15;
  Promotion *pPVar16;
  void *pvVar17;
  undefined4 uVar18;
  Timer *__this_00;
  void *extraout_r1;
  void *extraout_r1_00;
  void *extraout_r1_01;
  void *extraout_r1_02;
  void *extraout_r1_03;
  void *extraout_r1_04;
  void *method_00;
  System_String *format;
  TimeScript *unaff_r4;
  int *unaff_r5;
  undefined4 unaff_r6;
  undefined1 *unaff_r7;
  undefined4 unaff_r8;
  int *piVar19;
  undefined4 unaff_r10;
  undefined4 unaff_r11;
  undefined4 unaff_lr;
  System_DateTime __this_01;
  undefined1 auStackY_dc [128];
  void *in_stack_ffffffa4;
  System_DateTime SStack_4c;
  System_DateTime SStack_40;
  System_DateTime SStack_34;
  longlong lStack_28;
  undefined4 uStack_20;
  
  if (cRam0141e28c == '\0') {
    uVar3 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar3;
    uVar3 = func_0x00e8e7f8(10);
    *(undefined4 *)PTR_DAT_0127c1ec = uVar3;
    uVar3 = func_0x00e8f1d0(0x493);
    *(undefined4 *)PTR_DAT_0127f034 = uVar3;
    uVar3 = func_0x00e8f1d0(0x494);
    *(undefined4 *)PTR_DAT_0127f038 = uVar3;
    cRam0141e28c = '\x01';
  }
  lStack_28 = 0;
  uStack_20 = 0;
  UnityEngine.Debug::Log((void *)0x0,*(void **)PTR_DAT_0127f034,(void *)0x0);
  if (__this->levelcount == 2) {
LAB_001c64be:
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar4 != (GameApp *)0x0) {
      pUVar6 = GameApp::GetUserState(pGVar4,(void *)0x0);
      if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      unaff_r10 = 0;
      System.DateTime::get_Now(&SStack_34,(void *)0x0,(void *)0x0);
      uStack_20 = SStack_34.kind;
      lStack_28 = SStack_34.ticks._ticks;
      __this_01.ticks._ticks._4_4_ = *(undefined4 *)PTR_DAT_0127f038;
      __this_01.ticks._ticks._0_4_ = &lStack_28;
      __this_01.kind = 0;
      pSVar7 = System.DateTime::ToString(__this_01,format,in_stack_ffffffa4);
      System.DateTime::Parse(&SStack_40,(void *)0x0,pSVar7,(void *)0x0);
      unaff_r8 = 0;
      if (pUVar6 != (UserState *)0x0) {
        pSVar7 = UserState::GetShowMovieDate(pUVar6,(void *)0x0);
        System.DateTime::Parse(&SStack_4c,(void *)0x0,pSVar7,(void *)0x0);
        d2.ticks._ticks._4_4_ = SStack_4c.ticks._ticks._4_4_;
        d2.ticks._ticks._0_4_ = (undefined4)SStack_4c.ticks._ticks;
        d2.kind = SStack_4c.kind;
        bVar1 = System.DateTime::op_Equality((void *)0x0,SStack_40,d2,(void *)0x0);
        pTVar8 = (TimeScript *)0x1;
        pvVar17 = extraout_r1;
        if (!bVar1) {
          pTVar8 = (TimeScript *)UserState::GetShowMovieTime(pUVar6,(void *)0x0);
          pvVar17 = extraout_r1_00;
        }
        ShowAds(pTVar8,pvVar17);
        return;
      }
    }
LAB_001c65ac:
    unaff_lr = 0x1c65b1;
    func_0x00e899f0();
    unaff_r4 = __this;
    unaff_r5 = (int *)0x141e28c;
    unaff_r7 = auStackY_dc + 0xd4;
    register0x00000054 = (BADSPACEBASE *)(auStackY_dc + 0x80);
  }
  else if (__this->levelcount == 5) {
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar4 == (GameApp *)0x0) goto LAB_001c65ac;
    iVar5 = GameApp::get_MovieStatus(pGVar4,(void *)0x0);
    if (iVar5 == 1) goto LAB_001c64be;
  }
  *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
  *(undefined1 **)((int)register0x00000054 + -8) = unaff_r7;
  *(undefined4 *)((int)register0x00000054 + -0xc) = unaff_r6;
  *(int **)((int)register0x00000054 + -0x10) = unaff_r5;
  *(TimeScript **)((int)register0x00000054 + -0x14) = unaff_r4;
  *(undefined4 *)((int)register0x00000054 + -0x18) = unaff_r11;
  *(undefined4 *)((int)register0x00000054 + -0x1c) = unaff_r10;
  *(undefined4 *)((int)register0x00000054 + -0x20) = unaff_r8;
  iVar5 = 0x141e294;
  if (cRam0141e294 == '\0') {
    uVar3 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar3;
    uVar3 = func_0x00e8e7f8(0x372);
    *(undefined4 *)PTR_DAT_0127edac = uVar3;
    uVar3 = func_0x00e8f1d0(0x495);
    *(undefined4 *)PTR_DAT_0127f03c = uVar3;
    cRam0141e294 = '\x01';
  }
  puVar13 = PTR_DAT_0127cb14;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar4 == (GameApp *)0x0) {
LAB_001c6d62:
    func_0x00e899f0();
LAB_001c6d66:
    func_0x00e899f0();
LAB_001c6d6a:
    func_0x00e899f0();
  }
  else {
    bVar1 = GameApp::IsConnectedToInternet(pGVar4,(void *)0x0);
    if (!bVar1) {
      return;
    }
    if (((*(byte *)(*(int *)puVar13 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar13 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar4 == (GameApp *)0x0) goto LAB_001c6d62;
    bVar2 = GameApp::get_AppStatus(pGVar4,(void *)0x0);
    iVar9 = *(int *)puVar13;
    if (bVar2 != 1) {
      if (((*(ushort *)(iVar9 + 0xac) & 0x100) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar4 == (GameApp *)0x0) goto LAB_001c6d56;
      bVar2 = GameApp::get_AppStatus(pGVar4,(void *)0x0);
      if (bVar2 != 2) {
        return;
      }
      if (((*(byte *)(*(int *)puVar13 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar13 + 0x60) == 0))
      {
        func_0x00e97f1c();
      }
      pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar4 == (GameApp *)0x0) goto LAB_001c6d56;
      iVar5 = GameApp::get_CharBoostStatus(pGVar4,(void *)0x0);
      if (iVar5 != 1) {
        return;
      }
      UnityEngine.Debug::Log((void *)0x0,*(void **)PTR_DAT_0127f03c,(void *)0x0);
FlurryScript_PlayChartBoost:
      if (puRam0141dfc0 == (undefined *)0x0) {
        puRam0141dfc0 = PTR_FUN_0127e8f4;
      }
      uVar3 = uRam0135dc1c;
      puVar13 = PTR_s_showInterstitial__0135596c;
      goto LAB_010a5fd4;
    }
    if (((*(ushort *)(iVar9 + 0xac) & 0x100) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar4 == (GameApp *)0x0) goto LAB_001c6d62;
    iVar9 = GameApp::get_FlurrySize(pGVar4,(void *)0x0);
    pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar4 == (GameApp *)0x0) goto LAB_001c6d62;
    iVar10 = GameApp::get_FlurryStatus(pGVar4,(void *)0x0);
    pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar4 == (GameApp *)0x0) goto LAB_001c6d62;
    iVar11 = GameApp::get_SponsorPaySize(pGVar4,(void *)0x0);
    pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar4 == (GameApp *)0x0) goto LAB_001c6d62;
    iVar5 = GameApp::get_SponsorPayStatus(pGVar4,(void *)0x0);
    pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar4 == (GameApp *)0x0) goto LAB_001c6d62;
    unaff_r5 = (int *)GameApp::get_CharBoostStatus(pGVar4,(void *)0x0);
    pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar4 == (GameApp *)0x0) goto LAB_001c6d62;
    iVar12 = GameApp::get_CharBoostSize(pGVar4,(void *)0x0);
    *(int *)((int)register0x00000054 + -0x28) = iVar12;
    pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar4 == (GameApp *)0x0) goto LAB_001c6d62;
    iVar12 = GameApp::get_BHStatus(pGVar4,(void *)0x0);
    *(int *)((int)register0x00000054 + -0x2c) = iVar12;
    pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar4 == (GameApp *)0x0) goto LAB_001c6d62;
    iVar12 = GameApp::get_BHSize(pGVar4,(void *)0x0);
    *(int *)((int)register0x00000054 + -0x30) = iVar12;
    pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar4 == (GameApp *)0x0) goto LAB_001c6d62;
    iVar12 = GameApp::get_AppLovinStatus(pGVar4,(void *)0x0);
    *(int *)((int)register0x00000054 + -0x34) = iVar12;
    pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar4 == (GameApp *)0x0) goto LAB_001c6d62;
    iVar12 = GameApp::get_AppLovinSize(pGVar4,(void *)0x0);
    *(int *)((int)register0x00000054 + -0x38) = iVar12;
    pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar4 == (GameApp *)0x0) goto LAB_001c6d62;
    *(int **)((int)register0x00000054 + -0x40) = unaff_r5;
    *(int *)((int)register0x00000054 + -0x3c) = iVar11;
    unaff_r5 = (int *)GameApp::get_NativeXStatus(pGVar4,(void *)0x0);
    pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar4 == (GameApp *)0x0) goto LAB_001c6d62;
    *(undefined **)((int)register0x00000054 + -0x24) = puVar13;
    puVar13 = (undefined *)GameApp::get_NativeXSize(pGVar4,(void *)0x0);
    pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar4 == (GameApp *)0x0) goto LAB_001c6d62;
    iVar11 = GameApp::get_SWF2Status(pGVar4,(void *)0x0);
    pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar4 == (GameApp *)0x0) goto LAB_001c6d62;
    iVar12 = GameApp::get_SWF2Size(pGVar4,(void *)0x0);
    iVar9 = UnityEngine.Random::Range
                      ((void *)0x0,0,
                       iVar12 * iVar11 +
                       (int)puVar13 * (int)unaff_r5 +
                       *(int *)((int)register0x00000054 + -0x38) *
                       *(int *)((int)register0x00000054 + -0x34) +
                       *(int *)((int)register0x00000054 + -0x30) *
                       *(int *)((int)register0x00000054 + -0x2c) +
                       *(int *)((int)register0x00000054 + -0x28) *
                       *(int *)((int)register0x00000054 + -0x40) +
                       iVar5 * *(int *)((int)register0x00000054 + -0x3c) + iVar10 * iVar9,
                       (void *)0x0);
    pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar4 == (GameApp *)0x0) goto LAB_001c6d62;
    iVar10 = GameApp::get_FlurrySize(pGVar4,(void *)0x0);
    piVar19 = *(int **)((int)register0x00000054 + -0x24);
    if (iVar9 < iVar10) {
      if (((*(byte *)(*piVar19 + 0xad) & 1) != 0) && (*(int *)(*piVar19 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar4 == (GameApp *)0x0) goto LAB_001c6d62;
      iVar10 = GameApp::get_FlurryStatus(pGVar4,(void *)0x0);
      if (iVar10 == 1) {
        if (puRam0141df9c == (undefined *)0x0) {
          puRam0141df9c = PTR_FUN_0127e8e0;
        }
        *(undefined4 *)((int)register0x00000054 + -4) =
             *(undefined4 *)((int)register0x00000054 + -4);
        *(undefined4 *)((int)register0x00000054 + -8) =
             *(undefined4 *)((int)register0x00000054 + -8);
        _NSLog(0x12e50f8);
        uVar3 = _objc_msgSend(uRam0135db64,PTR_s_sharedApplication_013551cc);
        uVar3 = _objc_msgSend(uVar3,PTR_s_delegate_013551d0);
        puVar13 = PTR_s_ShowFlurryMoreGame_01355920;
        goto LAB_010a5fd4;
      }
    }
    if (((*(byte *)(*piVar19 + 0xad) & 1) != 0) && (*(int *)(*piVar19 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar4 != (GameApp *)0x0) {
      iVar5 = GameApp::get_FlurrySize(pGVar4,(void *)0x0);
      pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar4 == (GameApp *)0x0) goto LAB_001c6d6e;
      iVar10 = GameApp::get_SponsorPaySize(pGVar4,(void *)0x0);
      if (iVar9 < iVar10 + iVar5) {
        if (((*(byte *)(*piVar19 + 0xad) & 1) != 0) && (*(int *)(*piVar19 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar4 == (GameApp *)0x0) goto LAB_001c6d6e;
        iVar10 = GameApp::get_SponsorPayStatus(pGVar4,(void *)0x0);
        if (iVar10 == 1) {
          if (puRam0141dfc8 == (undefined *)0x0) {
            puRam0141dfc8 = PTR_FUN_0127e8d0;
          }
          *(undefined4 *)((int)register0x00000054 + -4) =
               *(undefined4 *)((int)register0x00000054 + -4);
          *(undefined4 *)((int)register0x00000054 + -8) =
               *(undefined4 *)((int)register0x00000054 + -8);
          _NSLog(0x12e5198,0x12e5118);
          uVar3 = _objc_msgSend(uRam0135db64,PTR_s_sharedApplication_013551cc);
          uVar3 = _objc_msgSend(uVar3,PTR_s_delegate_013551d0);
          puVar13 = PTR_s_SplaunchOfferWall_01355964;
          goto LAB_010a5fd4;
        }
      }
      if (((*(byte *)(*piVar19 + 0xad) & 1) != 0) && (*(int *)(*piVar19 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar4 == (GameApp *)0x0) goto LAB_001c6d66;
      iVar5 = GameApp::get_FlurrySize(pGVar4,(void *)0x0);
      pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar4 == (GameApp *)0x0) goto LAB_001c6d66;
      unaff_r5 = (int *)GameApp::get_SponsorPaySize(pGVar4,(void *)0x0);
      pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar4 == (GameApp *)0x0) goto LAB_001c6d66;
      iVar10 = GameApp::get_CharBoostSize(pGVar4,(void *)0x0);
      if (iVar9 < (int)unaff_r5 + iVar10 + iVar5) {
        if (((*(byte *)(*piVar19 + 0xad) & 1) != 0) && (*(int *)(*piVar19 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar4 == (GameApp *)0x0) goto LAB_001c6d66;
        iVar10 = GameApp::get_CharBoostStatus(pGVar4,(void *)0x0);
        if (iVar10 == 1) goto FlurryScript_PlayChartBoost;
      }
      if (((*(byte *)(*piVar19 + 0xad) & 1) != 0) && (*(int *)(*piVar19 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar4 == (GameApp *)0x0) goto LAB_001c6d66;
      unaff_r5 = (int *)GameApp::get_FlurrySize(pGVar4,(void *)0x0);
      pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar4 == (GameApp *)0x0) goto LAB_001c6d66;
      iVar5 = GameApp::get_SponsorPaySize(pGVar4,(void *)0x0);
      pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar4 == (GameApp *)0x0) goto LAB_001c6d66;
      puVar13 = (undefined *)GameApp::get_CharBoostSize(pGVar4,(void *)0x0);
      pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar4 == (GameApp *)0x0) goto LAB_001c6d66;
      iVar10 = GameApp::get_AppLovinSize(pGVar4,(void *)0x0);
      if (iVar9 < (int)(puVar13 + (int)unaff_r5 + iVar10 + iVar5)) {
        if (((*(byte *)(*piVar19 + 0xad) & 1) != 0) && (*(int *)(*piVar19 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar4 == (GameApp *)0x0) goto LAB_001c6d66;
        iVar10 = GameApp::get_AppLovinStatus(pGVar4,(void *)0x0);
        if (iVar10 == 1) {
          if (puRam0141dfa4 == (undefined *)0x0) {
            puRam0141dfa4 = PTR_FUN_0127e8ec;
          }
          return;
        }
      }
      if (((*(byte *)(*piVar19 + 0xad) & 1) != 0) && (*(int *)(*piVar19 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar4 != (GameApp *)0x0) {
        iVar10 = GameApp::get_FlurrySize(pGVar4,(void *)0x0);
        pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar4 != (GameApp *)0x0) {
          iVar11 = GameApp::get_SponsorPaySize(pGVar4,(void *)0x0);
          pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if (pGVar4 != (GameApp *)0x0) {
            piVar19 = (int *)GameApp::get_CharBoostSize(pGVar4,(void *)0x0);
            pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            unaff_r5 = piVar19;
            if (pGVar4 != (GameApp *)0x0) {
              iVar5 = GameApp::get_AppLovinSize(pGVar4,(void *)0x0);
              pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if (pGVar4 != (GameApp *)0x0) {
                puVar13 = (undefined *)GameApp::get_COASize(pGVar4,(void *)0x0);
                pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                if (pGVar4 != (GameApp *)0x0) {
                  iVar12 = GameApp::get_NativeXSize(pGVar4,(void *)0x0);
                  unaff_r5 = *(int **)((int)register0x00000054 + -0x24);
                  if (iVar9 < (int)(puVar13 + (int)piVar19 + iVar12 + iVar5 + iVar11 + iVar10)) {
                    if (((*(byte *)(*unaff_r5 + 0xad) & 1) != 0) &&
                       (*(int *)(*unaff_r5 + 0x60) == 0)) {
                      func_0x00e97f1c();
                    }
                    pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                    if (pGVar4 == (GameApp *)0x0) goto LAB_001c6d6a;
                    iVar5 = GameApp::get_NativeXStatus(pGVar4,(void *)0x0);
                    if (iVar5 == 1) {
                      if (puRam0141dfd4 == (undefined *)0x0) {
                        puRam0141dfd4 = PTR_FUN_0127e8fc;
                      }
                      *(undefined4 *)((int)register0x00000054 + -4) =
                           *(undefined4 *)((int)register0x00000054 + -4);
                      *(undefined4 *)((int)register0x00000054 + -8) =
                           *(undefined4 *)((int)register0x00000054 + -8);
                      _NSLog(0x12e51b8,0x12e5118);
                      uVar3 = _objc_msgSend(uRam0135db64,PTR_s_sharedApplication_013551cc);
                      uVar3 = _objc_msgSend(uVar3,PTR_s_delegate_013551d0);
                      puVar13 = PTR_s_ShowNative_01355978;
LAB_010a5fd4:
                    /* WARNING: Could not recover jumptable at 0x010a95c4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                      (*(code *)PTR__objc_msgSend_012884dc)(uVar3,puVar13);
                      return;
                    }
                  }
                  if (((*(byte *)(*unaff_r5 + 0xad) & 1) != 0) && (*(int *)(*unaff_r5 + 0x60) == 0))
                  {
                    func_0x00e97f1c();
                  }
                  pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                  if (pGVar4 != (GameApp *)0x0) {
                    iVar5 = GameApp::get_FlurrySize(pGVar4,(void *)0x0);
                    pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                    if (pGVar4 != (GameApp *)0x0) {
                      *(int *)((int)register0x00000054 + -0x28) = iVar9;
                      iVar9 = GameApp::get_SponsorPaySize(pGVar4,(void *)0x0);
                      pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                      if (pGVar4 != (GameApp *)0x0) {
                        iVar10 = GameApp::get_CharBoostSize(pGVar4,(void *)0x0);
                        pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                        if (pGVar4 != (GameApp *)0x0) {
                          *(int *)((int)register0x00000054 + -0x2c) = iVar10;
                          iVar10 = GameApp::get_AppLovinSize(pGVar4,(void *)0x0);
                          pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                          if (pGVar4 != (GameApp *)0x0) {
                            iVar11 = GameApp::get_COASize(pGVar4,(void *)0x0);
                            pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                            if (pGVar4 != (GameApp *)0x0) {
                              iVar12 = GameApp::get_NativeXSize(pGVar4,(void *)0x0);
                              pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                              if (pGVar4 != (GameApp *)0x0) {
                                iVar14 = GameApp::get_BHSize(pGVar4,(void *)0x0);
                                if (*(int *)((int)register0x00000054 + -0x28) <
                                    iVar14 + iVar9 + iVar5 +
                                             *(int *)((int)register0x00000054 + -0x2c) + iVar10 +
                                             iVar11 + iVar12) {
                                  if (((*(byte *)(*unaff_r5 + 0xad) & 1) != 0) &&
                                     (*(int *)(*unaff_r5 + 0x60) == 0)) {
                                    func_0x00e97f1c();
                                  }
                                  pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                                  if (pGVar4 == (GameApp *)0x0) goto LAB_001c6d56;
                                  iVar5 = GameApp::get_BHStatus(pGVar4,(void *)0x0);
                                  if (iVar5 == 1) {
                                    if (((*(byte *)(*(int *)PTR_DAT_0127edac + 0xad) & 1) != 0) &&
                                       (*(int *)(*(int *)PTR_DAT_0127edac + 0x60) == 0)) {
                                      func_0x00e97f1c();
                                    }
                                    pGVar15 = GameUIManager::GetInstance((void *)0x0,(void *)0x0);
                                    if (pGVar15 != (GameUIManager *)0x0) {
                                      *(undefined4 *)((int)register0x00000054 + -4) =
                                           *(undefined4 *)((int)register0x00000054 + -4);
                                      *(undefined4 *)((int)register0x00000054 + -8) =
                                           *(undefined4 *)((int)register0x00000054 + -8);
                                      GameUIManager::LoadUI
                                                (pGVar15,3,(GameUIBundle *)0x0,(void *)0x0,
                                                 *(void **)((int)register0x00000054 + -0xc));
                                      return;
                                    }
                                    goto LAB_001c6d56;
                                  }
                                }
                                if (((*(byte *)(*unaff_r5 + 0xad) & 1) != 0) &&
                                   (*(int *)(*unaff_r5 + 0x60) == 0)) {
                                  func_0x00e97f1c();
                                }
                                pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                                if (pGVar4 != (GameApp *)0x0) {
                                  iVar5 = GameApp::get_SWF2Status(pGVar4,(void *)0x0);
                                  if (iVar5 != 1) {
                                    return;
                                  }
                                  if (((*(byte *)(*(int *)PTR_DAT_0127edac + 0xad) & 1) != 0) &&
                                     (*(int *)(*(int *)PTR_DAT_0127edac + 0x60) == 0)) {
                                    func_0x00e97f1c();
                                  }
                                  pGVar15 = GameUIManager::GetInstance((void *)0x0,(void *)0x0);
                                  if (pGVar15 != (GameUIManager *)0x0) {
                                    *(undefined4 *)((int)register0x00000054 + -4) =
                                         *(undefined4 *)((int)register0x00000054 + -4);
                                    *(undefined4 *)((int)register0x00000054 + -8) =
                                         *(undefined4 *)((int)register0x00000054 + -8);
                                    GameUIManager::LoadUI
                                              (pGVar15,5,(GameUIBundle *)0x0,(void *)0x0,
                                               *(void **)((int)register0x00000054 + -0xc));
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
LAB_001c6d56:
                  func_0x00e899f0();
                  return;
                }
              }
            }
          }
        }
      }
      goto LAB_001c6d6a;
    }
  }
LAB_001c6d6e:
  func_0x00e899f0();
  *(undefined4 *)((int)register0x00000054 + -0x44) = 0x1c6d73;
  *(int *)((int)register0x00000054 + -0x48) = (int)((int)register0x00000054 + -8);
  *(int *)((int)register0x00000054 + -0x4c) = iVar5;
  if (cRam0141e290 == '\x01') {
    iVar5 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar5 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar5;
    cRam0141e290 = '\x01';
  }
  if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((pGVar4 != (GameApp *)0x0) &&
     (pUVar6 = GameApp::GetUserState(pGVar4,(void *)0x0), pUVar6 != (UserState *)0x0)) {
    pUVar6->showmovie = true;
    return;
  }
  pTVar8 = (TimeScript *)func_0x00e899f0();
  *(undefined4 *)((int)register0x00000054 + -0x50) = 0x1c6de5;
  *(int **)((int)register0x00000054 + -0x54) = (int *)((int)register0x00000054 + -0x48);
  *(undefined **)((int)register0x00000054 + -0x58) = puVar13;
  *(int **)((int)register0x00000054 + -0x5c) = unaff_r5;
  *(undefined4 *)((int)register0x00000054 + -0x60) = 0x141e290;
  if (cRam0141e298 == '\0') {
    uVar3 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar3;
    uVar3 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar3;
    uVar3 = func_0x00e8f1d0(0x3bd);
    *(undefined4 *)PTR_DAT_0127e700 = uVar3;
    uVar3 = func_0x00e8f1d0(0x428);
    *(undefined4 *)PTR_DAT_0127ea10 = uVar3;
    uVar3 = func_0x00e8f1d0(0x3a3);
    *(undefined4 *)PTR_DAT_0127e698 = uVar3;
    uVar3 = func_0x00e8f1d0(0x496);
    cRam0141e298 = '\x01';
    *(undefined4 *)PTR_DAT_0127f040 = uVar3;
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar4 == (GameApp *)0x0) {
LAB_001c6ff8:
    uVar3 = func_0x00e899f0();
    *(undefined4 *)((int)register0x00000054 + -0x6c) = 0x1c6ffd;
    *(undefined1 **)((int)register0x00000054 + -0x70) =
         (undefined1 *)((int)register0x00000054 + -0x54);
    *(undefined4 *)((int)register0x00000054 + -0x74) = 0x141e298;
    *(TimeScript **)((int)register0x00000054 + -0x78) = pTVar8;
    if (cRam0141e2a0 == '\x01') {
      uVar18 = *(undefined4 *)PTR_DAT_0127ef04;
    }
    else {
      uVar18 = func_0x00e8e7f8(0x373);
      *(undefined4 *)PTR_DAT_0127ef04 = uVar18;
      cRam0141e2a0 = '\x01';
    }
    pvVar17 = (void *)func_0x00e919f4(uVar18);
    System.Object::_ctor(pvVar17,(void *)0x0);
    if (pvVar17 != (void *)0x0) {
      *(undefined4 *)((int)pvVar17 + 0xa4) = uVar3;
      return;
    }
    uVar18 = func_0x00e899f0();
    *(undefined4 *)((int)register0x00000054 + -0x7c) = 0x1c7059;
    *(undefined1 **)((int)register0x00000054 + -0x80) =
         (undefined1 *)((int)register0x00000054 + -0x70);
    *(undefined4 *)((int)register0x00000054 + -0x84) = 0;
    *(undefined4 *)((int)register0x00000054 + -0x88) = uVar3;
    if (cRam0141e2a4 == '\x01') {
      uVar3 = *(undefined4 *)PTR_DAT_0127ef08;
    }
    else {
      uVar3 = func_0x00e8e7f8(0x374);
      *(undefined4 *)PTR_DAT_0127ef08 = uVar3;
      cRam0141e2a4 = '\x01';
    }
    pvVar17 = (void *)func_0x00e919f4(uVar3);
    System.Object::_ctor(pvVar17,(void *)0x0);
    if (pvVar17 != (void *)0x0) {
      *(undefined4 *)((int)pvVar17 + 0x50) = uVar18;
      return;
    }
    iVar5 = func_0x00e899f0();
    *(undefined4 *)((int)register0x00000054 + -0x8c) = 0x1c70b3;
    *(undefined1 **)((int)register0x00000054 + -0x90) =
         (undefined1 *)((int)register0x00000054 + -0x80);
    *(undefined4 *)((int)register0x00000054 + -0x94) = 0;
    *(undefined4 *)((int)register0x00000054 + -0x98) = uVar18;
    if (cRam0141e2ac == '\x01') {
      uVar3 = *(undefined4 *)PTR_DAT_0127ccb4;
    }
    else {
      uVar3 = func_0x00e8e7f8(0xda);
      *(undefined4 *)PTR_DAT_0127ccb4 = uVar3;
      cRam0141e2ac = '\x01';
    }
    *(undefined4 *)(iVar5 + 0x10) = 0x41a00000;
    *(undefined4 *)(iVar5 + 0x14) = 300;
    *(undefined4 *)(iVar5 + 0x18) = 0x41800000;
    *(undefined4 *)(iVar5 + 0x1c) = 0x40400000;
    *(undefined4 *)(iVar5 + 0x20) = 0x40000000;
    __this_00 = (Timer *)func_0x00e919f4(uVar3);
    Timer::_ctor(__this_00,(void *)0x0);
    *(Timer **)(iVar5 + 0x24) = __this_00;
    *(undefined4 *)((int)register0x00000054 + -0x8c) =
         *(undefined4 *)((int)register0x00000054 + -0x8c);
    *(undefined4 *)((int)register0x00000054 + -0x90) =
         *(undefined4 *)((int)register0x00000054 + -0x90);
    *(undefined4 *)((int)register0x00000054 + -0x94) =
         *(undefined4 *)((int)register0x00000054 + -0x94);
    *(undefined4 *)((int)register0x00000054 + -0x98) =
         *(undefined4 *)((int)register0x00000054 + -0x98);
    if (pcRam014249f4 == (code *)0x0) {
      pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
    }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam014249f4)(iVar5);
    return;
  }
  pUVar6 = GameApp::GetUserState(pGVar4,(void *)0x0);
  pPVar16 = (Promotion *)0x0;
  if (pUVar6 != (UserState *)0x0) {
    pPVar16 = pUVar6->m_promotion;
  }
  if (pUVar6 != (UserState *)0x0 && pPVar16 != (Promotion *)0x0) {
    if (pPVar16->m_salesOff == (void *)0x0) goto LAB_001c6ff8;
    func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x68),0x1f);
    (*(code *)**(undefined4 **)((int)register0x00000054 + -100))
              (*(undefined4 *)((int)register0x00000054 + -0x68));
  }
  pSVar7 = UnityEngine.Application::get_loadedLevelName((void *)0x0,(void *)0x0);
  puVar13 = PTR_DAT_0127c380;
  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  bVar1 = System.String::op_Equality
                    ((void *)0x0,pSVar7,*(System_String **)PTR_DAT_0127e700,(void *)0x0);
  pvVar17 = extraout_r1_01;
  if (!bVar1) {
    pSVar7 = UnityEngine.Application::get_loadedLevelName((void *)0x0,(void *)0x0);
    if (((*(byte *)(*(int *)puVar13 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar13 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    bVar1 = System.String::op_Equality
                      ((void *)0x0,pSVar7,*(System_String **)PTR_DAT_0127ea10,(void *)0x0);
    pvVar17 = extraout_r1_02;
    if (!bVar1) {
      pSVar7 = UnityEngine.Application::get_loadedLevelName((void *)0x0,(void *)0x0);
      if (((*(byte *)(*(int *)puVar13 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar13 + 0x60) == 0))
      {
        func_0x00e97f1c();
      }
      bVar1 = System.String::op_Equality
                        ((void *)0x0,pSVar7,*(System_String **)PTR_DAT_0127e698,(void *)0x0);
      pvVar17 = extraout_r1_03;
      if (!bVar1) {
        pSVar7 = UnityEngine.Application::get_loadedLevelName((void *)0x0,(void *)0x0);
        if (((*(byte *)(*(int *)puVar13 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)puVar13 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        bVar1 = System.String::op_Equality
                          ((void *)0x0,pSVar7,*(System_String **)PTR_DAT_0127f040,(void *)0x0);
        pvVar17 = extraout_r1_04;
        if (!bVar1) {
          return;
        }
      }
    }
  }
  pvVar17 = GetLocalNotification(pTVar8,pvVar17);
  UnityEngine.MonoBehaviour::StartCoroutine((UnityEngine_MonoBehaviour *)pTVar8,pvVar17,(void *)0x0)
  ;
  pvVar17 = GetSalesOff(pTVar8,method_00);
  UnityEngine.MonoBehaviour::StartCoroutine((UnityEngine_MonoBehaviour *)pTVar8,pvVar17,(void *)0x0)
  ;
  return;
}
