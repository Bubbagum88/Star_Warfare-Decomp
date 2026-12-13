// TimeScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void TimeScript__Start (TimeScript_o* __this, const MethodInfo* method);
// RVA 0x1c1db4

/* WARNING: Removing unreachable block (ram,0x0015989a) */
/* WARNING: Removing unreachable block (ram,0x001598a2) */
/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TimeScript::Start(TimeScript *__this,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  char cVar3;
  bool bVar4;
  byte bVar5;
  System_IO_MemoryStream *__this_00;
  System_String *pSVar6;
  System_IO_FileStream *pSVar7;
  void *pvVar8;
  System_String *pSVar9;
  System_IO_FileStream *stream;
  int iVar10;
  GameApp *pGVar11;
  UserState *pUVar12;
  TimeScript *__this_01;
  undefined4 uVar13;
  Rank *pRVar14;
  void *pvVar15;
  int *__this_02;
  Weapon *pWVar16;
  System_String *pSVar17;
  void *method_00;
  void *method_01;
  System_String *format;
  System_IO_BinaryWriter *unaff_r6;
  int iVar18;
  System_Text_Encoding *pSVar19;
  int *piVar20;
  float time;
  float repeatRate;
  undefined8 uVar21;
  System_DateTime __this_03;
  undefined1 auStackY_100 [4];
  undefined4 uStackY_fc;
  System_String *pSStackY_f8;
  undefined4 uStackY_f4;
  undefined4 *puStackY_f0;
  GameApp *pGStackY_ec;
  System_IO_MemoryStream *pSStackY_e8;
  System_IO_BinaryReader *pSStackY_e4;
  System_String *pSStackY_d8;
  undefined1 auStackY_d4 [4];
  System_String *pSStackY_d0;
  undefined *puStackY_bc;
  undefined *puStackY_b8;
  GameApp **ppGStackY_b4;
  undefined *puStackY_b0;
  undefined1 *puStackY_ac;
  void *in_stack_ffffffa8;
  int *piStack_54;
  char *pcStack_50;
  System_IO_BinaryWriter *pSStack_4c;
  GameApp *pGStack_48;
  undefined4 uStack_44;
  undefined4 *puStack_40;
  GameApp *pGStack_3c;
  undefined4 uStack_38;
  undefined4 *puStack_34;
  char *pcStack_20;
  int *piStack_18;
  int iStack_14;
  
  if (cRam0141e280 == '\x01') {
    iVar10 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar10 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar10;
    cRam0141e280 = '\x01';
  }
  if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar11 != (GameApp *)0x0) {
    pUVar12 = GameApp::GetUserState(pGVar11,(void *)0x0);
    __this->userState = pUVar12;
    iVar10 = UnityEngine.Application::get_loadedLevel((void *)0x0,(void *)0x0);
    __this->levelcount = iVar10;
    return;
  }
  __this_01 = (TimeScript *)func_0x00e899f0();
  iStack_14 = 0x1c5e29;
  pcStack_20 = &cRam0141e280;
  piStack_18 = (int *)((int)register0x00000054 + -8);
  if (cRam0141e284 == '\0') {
    uVar13 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar13;
    uVar13 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar13;
    uVar13 = func_0x00e8e7f8(0x2ad);
    *(undefined4 *)PTR_DAT_0127e300 = uVar13;
    uVar13 = func_0x00e8e7f8(10);
    *(undefined4 *)PTR_DAT_0127c1ec = uVar13;
    uVar13 = func_0x00e8e864(0x80000181);
    *(undefined4 *)PTR_DAT_0127e2d0 = uVar13;
    uVar13 = func_0x00e8f1d0(0x48f);
    *(undefined4 *)PTR_DAT_0127f028 = uVar13;
    uVar13 = func_0x00e8f1d0(0x490);
    *(undefined4 *)PTR_DAT_0127d404 = uVar13;
    uVar13 = func_0x00e8f1d0(0x491);
    *(undefined4 *)PTR_DAT_0127f02c = uVar13;
    cRam0141e284 = '\x01';
  }
  __this_02 = (int *)PTR_DAT_0127cb14;
  puStack_40 = (undefined4 *)0x0;
  uStack_44 = 0;
  pGStack_3c = (GameApp *)0x0;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar11 == (GameApp *)0x0) {
LAB_001c61cc:
    do {
      do {
        func_0x00e899f0();
        piVar20 = __this_02;
LAB_001c61d0:
        __this_02 = piVar20;
      } while (piVar20 == (int *)0x0);
      func_0x00e97d5c(&uStack_38,0x14,piVar20);
      uVar21 = (*(code *)*puStack_34)(uStack_38);
      if ((int)uVar21 == 0) {
        ClearDisCount(__this_01,(void *)((ulonglong)uVar21 >> 0x20));
        __this_02 = piStack_54;
      }
      else {
        UnityEngine.MonoBehaviour::CancelInvoke((UnityEngine_MonoBehaviour *)__this_01,(void *)0x0);
        if (__this_01->userState == (UserState *)0x0) goto LAB_001c61cc;
        UserState::SetDiscountStatus(__this_01->userState,1,(void *)0x0);
        if (__this_01->userState == (UserState *)0x0) goto LAB_001c61cc;
        UserState::SetShowNotify(__this_01->userState,1,(void *)0x0);
        pUVar12 = __this_01->userState;
        if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        System.DateTime::get_Now((System_DateTime *)&pcStack_50,(void *)0x0,(void *)0x0);
        pGStack_3c = pGStack_48;
        uStack_44 = pcStack_50;
        puStack_40 = &pSStack_4c->klass;
        __this_03.ticks._ticks._4_4_ = *(undefined4 *)PTR_DAT_0127f02c;
        __this_03.ticks._ticks._0_4_ = &uStack_44;
        __this_03.kind = 0;
        pSVar17 = System.DateTime::ToString(__this_03,format,in_stack_ffffffa8);
        __this_02 = piStack_54;
        if (pUVar12 == (UserState *)0x0) goto LAB_001c61cc;
        UserState::SetDiscountTime(pUVar12,pSVar17,(void *)0x0);
        func_0x00e97d5c(&uStack_38,0x14,piVar20);
        iVar10 = (*(code *)*puStack_34)(uStack_38);
        iVar10 = UnityEngine.Random::Range((void *)0x0,0,iVar10 + -1,(void *)0x0);
        func_0x00e97d5c(&uStack_38,0x1f,piVar20);
        pWVar16 = (Weapon *)(*(code *)*puStack_34)(uStack_38,iVar10);
        if (pWVar16 == (Weapon *)0x0) goto LAB_001c61cc;
        iVar10 = Weapon::get_GunID(pWVar16,(void *)0x0);
        if (__this_01->userState == (UserState *)0x0) goto LAB_001c61cc;
        UserState::SetDiscountWeapon(__this_01->userState,iVar10,(void *)0x0);
        FlurryScript::ShowNotification((void *)0x0,(void *)0x0);
      }
LAB_001c62d4:
      if (((*(byte *)(*__this_02 + 0xad) & 1) != 0) && (*(int *)(*__this_02 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar11 != (GameApp *)0x0) {
        GameApp::Save(pGVar11,(void *)0x0);
        return;
      }
    } while( true );
  }
  bVar4 = GameApp::isGameStart(pGVar11,(void *)0x0);
  if (!bVar4) {
    return;
  }
  if (__this_01->isFirstLaunch != false) {
    if ((__this_01->userState == (UserState *)0x0) ||
       (pRVar14 = UserState::GetRank(__this_01->userState,(void *)0x0), pRVar14 == (Rank *)0x0))
    goto LAB_001c61cc;
    __this_01->rank_id = (uint)pRVar14->rankID;
    __this_01->isFirstLaunch = false;
  }
  if (__this_01->userState == (UserState *)0x0) goto LAB_001c61cc;
  iVar10 = UserState::GetDiscountStatus(__this_01->userState,(void *)0x0);
  __this_01->status = iVar10;
  if ((iVar10 == 0) && (__this_01->repeat != false)) {
    UnityEngine.Debug::Log((void *)0x0,*(void **)PTR_DAT_0127f028,(void *)0x0);
    in_stack_ffffffa8 = (void *)0x0;
    UnityEngine.MonoBehaviour::InvokeRepeating
              ((UnityEngine_MonoBehaviour *)__this_01,*(System_String **)PTR_DAT_0127d404,time,
               repeatRate,(void *)0x0);
    __this_01->repeat = false;
  }
  if (__this_01->userState == (UserState *)0x0) goto LAB_001c61cc;
  iVar10 = UserState::GetGameTime(__this_01->userState,(void *)0x0);
  __this_01->gametime = iVar10;
  if (__this_01->userState == (UserState *)0x0) goto LAB_001c61cc;
  iVar10 = UserState::GetDiscountStatus(__this_01->userState,(void *)0x0);
  __this_01->status = iVar10;
  if (__this_01->userState == (UserState *)0x0) goto LAB_001c61cc;
  iVar10 = UserState::GetUseMithril(__this_01->userState,(void *)0x0);
  __this_01->usemithrils = iVar10;
  puVar1 = PTR_DAT_0127ccd8;
  if (__this_01->status != 0) {
    return;
  }
  iVar18 = __this_01->gametime;
  iVar10 = __this_01->rank_id;
  if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar10 = UIConstant::GetRankNeedTime((void *)0x0,iVar10,(void *)0x0);
  if (iVar10 < iVar18) {
    iVar18 = __this_01->usemithrils;
    iVar10 = __this_01->rank_id;
    if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar10 = UIConstant::GetRankNeedMithril((void *)0x0,iVar10,(void *)0x0);
    if (iVar18 < iVar10) {
      if (__this_01->userState != (UserState *)0x0) {
        iVar10 = UserState::GetDiscountWeapon(__this_01->userState,(void *)0x0);
        if (iVar10 != -1) goto LAB_001c62d4;
        if ((__this_01->userState != (UserState *)0x0) &&
           (pRVar14 = UserState::GetRank(__this_01->userState,(void *)0x0), pRVar14 != (Rank *)0x0))
        {
          bVar5 = pRVar14->rankID;
          piStack_54 = __this_02;
          if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pvVar15 = UIConstant::GetRankWeapon((void *)0x0,(uint)bVar5,(void *)0x0);
          __this_02 = (int *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e300);
          System.Collections.Generic.List<Cookie>::_ctor(__this_02,*(void **)PTR_DAT_0127e2d0);
          if (pvVar15 != (void *)0x0) {
            iVar10 = 0;
            while( true ) {
              func_0x00e97d5c(&uStack_38,0x14,pvVar15);
              iVar18 = (*(code *)*puStack_34)(uStack_38);
              piVar20 = __this_02;
              if (iVar18 <= iVar10) goto LAB_001c61d0;
              func_0x00e97d5c(&uStack_38,0x1f,pvVar15);
              pWVar16 = (Weapon *)(*(code *)*puStack_34)(uStack_38,iVar10);
              if (pWVar16 == (Weapon *)0x0) break;
              bVar5 = Weapon::get_Level(pWVar16,(void *)0x0);
              if (bVar5 == 0) {
LAB_001c6132:
                func_0x00e97d5c(&uStack_38,0x1f,pvVar15);
                uVar13 = (*(code *)*puStack_34)(uStack_38,iVar10);
                if (__this_02 == (int *)0x0) break;
                func_0x00e97d5c(&uStack_38,0x16,__this_02);
                (*(code *)*puStack_34)(uStack_38,uVar13);
              }
              else {
                func_0x00e97d5c(&uStack_38,0x1f,pvVar15);
                pWVar16 = (Weapon *)(*(code *)*puStack_34)(uStack_38,iVar10);
                if (pWVar16 == (Weapon *)0x0) break;
                bVar5 = Weapon::get_Level(pWVar16,(void *)0x0);
                if (bVar5 == 0xf) goto LAB_001c6132;
              }
              iVar10 = iVar10 + 1;
            }
          }
        }
      }
      goto LAB_001c61cc;
    }
  }
  iVar18 = __this_01->gametime;
  iVar10 = __this_01->rank_id;
  if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar10 = UIConstant::GetRankNeedTime((void *)0x0,iVar10,(void *)0x0);
  if (iVar18 <= iVar10) {
    return;
  }
  ClearDisCount(__this_01,method_01);
  if (((*(byte *)(*__this_02 + 0xad) & 1) != 0) && (*(int *)(*__this_02 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar11 == (GameApp *)0x0) goto LAB_001c61cc;
  if (cRam0141d78c == '\0') {
    pcStack_20 = (char *)0x1;
    uVar13 = func_0x00e8e7f8(1,0);
    *(undefined4 *)PTR_DAT_0127c380 = uVar13;
    uVar13 = func_0x00e8e7f8(0x155);
    *(undefined4 *)PTR_DAT_0127d7f0 = uVar13;
    uVar13 = func_0x00e8e7f8(0x265);
    *(undefined4 *)PTR_DAT_0127ddf4 = uVar13;
    uVar13 = func_0x00e8e7f8(0x132);
    *(undefined4 *)PTR_DAT_0127ca38 = uVar13;
    uVar13 = func_0x00e8f1d0(0x8f);
    *(undefined4 *)PTR_DAT_0127c93c = uVar13;
    uVar13 = func_0x00e8f1d0(0x2a9);
    *(undefined4 *)PTR_DAT_0127e078 = uVar13;
    uVar13 = func_0x00e8f1d0(0x2aa);
    *(undefined4 *)PTR_DAT_0127e07c = uVar13;
    uVar13 = func_0x00e8f1d0(0x2ab);
    cRam0141d78c = '\x01';
    *(undefined4 *)PTR_DAT_0127e080 = uVar13;
  }
  if (pGVar11->userState != (UserState *)0x0) {
    if (pGVar11->userState->bInit == false) {
      return;
    }
    pSVar17 = UnityEngine.Application::get_persistentDataPath((void *)0x0,(void *)0x0);
    puVar1 = PTR_DAT_0127c380;
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pcStack_20 = PTR_DAT_0127c93c;
    pSVar17 = System.String::Concat
                        ((void *)0x0,pSVar17,*(System_String **)PTR_DAT_0127c93c,(void *)0x0);
    iVar10 = UnityEngine.Application::get_platform((void *)0x0,(void *)0x0);
    if (iVar10 == 0xb) {
      pSVar17 = UnityEngine.Application::get_persistentDataPath((void *)0x0,(void *)0x0);
      iVar10 = *(int *)puVar1;
      if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pSVar17 = System.String::Concat((void *)0x0,pSVar17,*(System_String **)pcStack_20,(void *)0x0)
      ;
    }
    bVar4 = System.IO.Directory::Exists((void *)0x0,pSVar17,(void *)0x0);
    if (!bVar4) {
      System.IO.Directory::CreateDirectory((void *)0x0,pSVar17,(void *)0x0);
    }
    __this_00 = (System_IO_MemoryStream *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d7f0);
    System.IO.MemoryStream::_ctor(__this_00,(void *)0x0);
    unaff_r6 = (System_IO_BinaryWriter *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ddf4);
    System.IO.BinaryWriter::_ctor(unaff_r6,(System_IO_Stream *)__this_00,(void *)0x0);
    if ((pGVar11->userState != (UserState *)0x0) &&
       (UserState::SaveData(pGVar11->userState,unaff_r6,(void *)0x0),
       __this_00 != (System_IO_MemoryStream *)0x0)) {
      func_0x00e97d5c(&uStack_38,0x1c,__this_00);
      pcStack_20 = (char *)(*(code *)*puStack_34)(uStack_38);
      func_0x00e97d5c(&uStack_38,0xc,__this_00);
      (*(code *)*puStack_34)(uStack_38);
      if (unaff_r6 != (System_IO_BinaryWriter *)0x0) {
        func_0x00e97d5c(&uStack_38,5,unaff_r6);
        (*(code *)*puStack_34)(uStack_38);
        pGStack_3c = pGVar11;
        if (pGVar11->userState != (UserState *)0x0) {
          pvVar15 = UserState::CryptBuffer(pGVar11->userState,pcStack_20,(void *)0x0);
          iVar10 = *(int *)puVar1;
          if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pSVar6 = System.String::Concat
                             ((void *)0x0,pSVar17,*(System_String **)PTR_DAT_0127e078,(void *)0x0);
          pSVar7 = System.IO.File::Open((void *)0x0,pSVar6,2,(void *)0x0);
          if (pvVar15 != (void *)0x0 && pSVar7 != (System_IO_FileStream *)0x0) {
            uVar13 = *(undefined4 *)((int)pvVar15 + 0xc);
            func_0x00e97d5c(&uStack_38,0x14,pSVar7);
            puStack_40 = puStack_34;
            (*(code *)*puStack_34)(uStack_38,pvVar15,0,uVar13);
            func_0x00e97d5c(&uStack_38,0xf,pSVar7);
            (*(code *)*puStack_34)(uStack_38);
            func_0x00e97d5c(&uStack_38,0xc,pSVar7);
            (*(code *)*puStack_34)(uStack_38);
            uVar13 = *(undefined4 *)((int)pvVar15 + 0xc);
            pcStack_20 = *(char **)PTR_DAT_0127ca38;
            func_0x00e87108(pcStack_20);
            pvVar8 = (void *)func_0x00e860a0(pcStack_20,uVar13);
            func_0x00e97d5c(&uStack_38,9,pvVar15);
            unaff_r6 = (System_IO_BinaryWriter *)*puStack_34;
            (*(code *)unaff_r6)(uStack_38,pvVar8,0);
            if (pGStack_3c->userState != (UserState *)0x0) {
              unaff_r6 = UserState::CryptMD5Buffer(pGStack_3c->userState,pvVar8,(void *)0x0);
              pSVar17 = System.String::Concat
                                  ((void *)0x0,pSVar17,*(System_String **)PTR_DAT_0127e07c,
                                   (void *)0x0);
              pSVar7 = System.IO.File::Open((void *)0x0,pSVar17,2,(void *)0x0);
              if (unaff_r6 != (System_IO_BinaryWriter *)0x0 && pSVar7 != (System_IO_FileStream *)0x0
                 ) {
                pSVar19 = unaff_r6->m_encoding;
                func_0x00e97d5c(&uStack_38,0x14,pSVar7);
                (*(code *)*puStack_34)(uStack_38,unaff_r6,0,pSVar19);
                func_0x00e97d5c(&uStack_38,0xf,pSVar7);
                (*(code *)*puStack_34)(uStack_38);
                func_0x00e97d5c(&uStack_38,0xc,pSVar7);
                (*(code *)*puStack_34)(uStack_38);
                UnityEngine.Debug::Log((void *)0x0,*(void **)PTR_DAT_0127e080,(void *)0x0);
                return;
              }
            }
          }
        }
      }
    }
  }
  pGStackY_ec = (GameApp *)func_0x00e899f0();
  cVar3 = cRam0141d790;
  uStack_44 = 0x1593f9;
  ppGStackY_b4 = &pGStack_48;
  puStackY_ac = auStackY_100;
  puStackY_bc = PTR____gxx_personality_sj0_0127c070;
  puStackY_b8 = &UNK_0125a2fc;
  puStackY_b0 = &UNK_0015994f;
  pcStack_50 = pcStack_20;
  pSStack_4c = unaff_r6;
  pGStack_48 = (GameApp *)&piStack_18;
  __Unwind_SjLj_Register(auStackY_d4);
  if (cVar3 == '\0') {
    pSStackY_d0 = (System_String *)0xffffffff;
    uVar13 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar13;
    pSStackY_d0 = (System_String *)0xffffffff;
    uVar13 = func_0x00e8e7f8(0x155);
    *(undefined4 *)PTR_DAT_0127d7f0 = uVar13;
    pSStackY_d0 = (System_String *)0xffffffff;
    uVar13 = func_0x00e8e7f8(0x156);
    *(undefined4 *)PTR_DAT_0127d680 = uVar13;
    pSStackY_d0 = (System_String *)0xffffffff;
    uVar13 = func_0x00e8e7f8(0x79);
    *(undefined4 *)PTR_DAT_0127c6cc = uVar13;
    pSStackY_d0 = (System_String *)0xffffffff;
    uVar13 = func_0x00e8f1d0(0x8f);
    *(undefined4 *)PTR_DAT_0127c93c = uVar13;
    pSStackY_d0 = (System_String *)0xffffffff;
    uVar13 = func_0x00e8f1d0(0x2a9);
    *(undefined4 *)PTR_DAT_0127e078 = uVar13;
    pSStackY_d0 = (System_String *)0xffffffff;
    uVar13 = func_0x00e8f1d0(0x2aa);
    *(undefined4 *)PTR_DAT_0127e07c = uVar13;
    pSStackY_d0 = (System_String *)0xffffffff;
    uVar13 = func_0x00e8f1d0(0x2ac);
    *(undefined4 *)PTR_DAT_0127e084 = uVar13;
    pSStackY_d0 = (System_String *)0xffffffff;
    uVar13 = func_0x00e8f1d0(0x2ad);
    *(undefined4 *)PTR_DAT_0127e088 = uVar13;
    pSStackY_d0 = (System_String *)0xffffffff;
    uVar13 = func_0x00e8f1d0(0x2ae);
    *(undefined4 *)PTR_DAT_0127e08c = uVar13;
    pSStackY_d0 = (System_String *)0xffffffff;
    uVar13 = func_0x00e8f1d0(0x2af);
    cRam0141d790 = '\x01';
    *(undefined4 *)PTR_DAT_0127e090 = uVar13;
  }
  pSStackY_d0 = (System_String *)0xffffffff;
  pSVar17 = UnityEngine.Application::get_persistentDataPath((void *)0x0,(void *)0x0);
  puVar1 = PTR_DAT_0127c380;
  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
    pSStackY_d0 = (System_String *)0xffffffff;
    func_0x00e97f1c();
  }
  puVar2 = PTR_DAT_0127c93c;
  pSStackY_d0 = (System_String *)0xffffffff;
  pSVar17 = System.String::Concat
                      ((void *)0x0,pSVar17,*(System_String **)PTR_DAT_0127c93c,(void *)0x0);
  pSStackY_d0 = (System_String *)0xffffffff;
  iVar10 = UnityEngine.Application::get_platform((void *)0x0,(void *)0x0);
  if (iVar10 == 0xb) {
    pSStackY_d0 = (System_String *)0xffffffff;
    pSVar17 = UnityEngine.Application::get_persistentDataPath((void *)0x0,(void *)0x0);
    if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
      pSStackY_d0 = (System_String *)0xffffffff;
      func_0x00e97f1c();
    }
    pSStackY_d0 = (System_String *)0xffffffff;
    pSVar17 = System.String::Concat((void *)0x0,pSVar17,*(System_String **)puVar2,(void *)0x0);
  }
  if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
    pSStackY_d0 = (System_String *)0xffffffff;
    func_0x00e97f1c();
  }
  puVar2 = PTR_DAT_0127e078;
  pSStackY_d0 = (System_String *)0xffffffff;
  pSVar6 = System.String::Concat
                     ((void *)0x0,pSVar17,*(System_String **)PTR_DAT_0127e078,(void *)0x0);
  pSStackY_d0 = (System_String *)0xffffffff;
  bVar4 = System.IO.File::Exists((void *)0x0,pSVar6,(void *)0x0);
  if (!bVar4) {
LAB_0015990c:
    __Unwind_SjLj_Unregister(auStackY_d4);
    return;
  }
  if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
    pSStackY_d0 = (System_String *)0xffffffff;
    func_0x00e97f1c();
  }
  pSVar6 = (System_String *)PTR_DAT_0127e07c;
  pSStackY_d0 = (System_String *)0xffffffff;
  pSVar9 = System.String::Concat
                     ((void *)0x0,pSVar17,*(System_String **)PTR_DAT_0127e07c,(void *)0x0);
  pSStackY_d0 = (System_String *)0xffffffff;
  bVar4 = System.IO.File::Exists((void *)0x0,pSVar9,(void *)0x0);
  if (!bVar4) goto LAB_0015990c;
  if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
    pSStackY_d0 = (System_String *)0xffffffff;
    func_0x00e97f1c();
  }
  pvVar15 = (void *)0xffffffff;
  pSStackY_d0 = (System_String *)0xffffffff;
  pSVar9 = System.String::Concat((void *)0x0,pSVar17,*(System_String **)puVar2,(void *)0x0);
  pSStackY_d0 = (System_String *)0xffffffff;
  pSVar7 = System.IO.File::Open((void *)0x0,pSVar9,3,(void *)0x0);
  pSStackY_d0 = (System_String *)0xffffffff;
  pSVar9 = System.String::Concat((void *)0x0,pSVar17,pSVar6->klass,(void *)0x0);
  pSStackY_d0 = (System_String *)0xffffffff;
  stream = System.IO.File::Open((void *)0x0,pSVar9,3,(void *)0x0);
  if (pGStackY_ec->userState != (UserState *)0x0) {
    pSStackY_d0 = (System_String *)0xffffffff;
    pvVar15 = UserState::GetBytesFromStream
                        (pGStackY_ec->userState,(System_IO_Stream *)pSVar7,(void *)0x0);
    if (pGStackY_ec->userState == (UserState *)0x0) {
LAB_001599f6:
      pSStackY_d0 = (System_String *)0xffffffff;
      func_0x00e899f0();
    }
    else {
      pSVar17 = (System_String *)0xffffffff;
      pSStackY_d0 = (System_String *)0xffffffff;
      pvVar8 = UserState::GetBytesFromStream
                         (pGStackY_ec->userState,(System_IO_Stream *)stream,(void *)0x0);
      if (pGStackY_ec->userState != (UserState *)0x0) {
        pSStackY_d0 = (System_String *)0xffffffff;
        bVar4 = UserState::VerifyMD5(pGStackY_ec->userState,pvVar15,pvVar8,(void *)0x0);
        if (!bVar4) goto LAB_0015990c;
        if (pGStackY_ec->userState != (UserState *)0x0) {
          pSVar6 = (System_String *)0xffffffff;
          pSStackY_d0 = (System_String *)0xffffffff;
          pvVar15 = UserState::DecryptBuffer(pGStackY_ec->userState,pvVar15,(void *)0x0);
          if (pSVar7 == (System_IO_FileStream *)0x0) goto LAB_00159a0c;
          pSStackY_d0 = (System_String *)0xffffffff;
          func_0x00e97d5c(&uStackY_f4,0xc,pSVar7);
          pSStackY_d0 = (System_String *)0xffffffff;
          (*(code *)*puStackY_f0)(uStackY_f4);
          if (stream != (System_IO_FileStream *)0x0) {
            pSStackY_d0 = (System_String *)0xffffffff;
            func_0x00e97d5c(&uStackY_f4,0xc,stream);
            pSStackY_d0 = (System_String *)0xffffffff;
            (*(code *)*puStackY_f0)(uStackY_f4);
            pSStackY_d0 = (System_String *)0xffffffff;
            pSStackY_e8 = (System_IO_MemoryStream *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d7f0)
            ;
            pSStackY_d0 = (System_String *)0xffffffff;
            pSVar17 = (System_String *)0x0;
            System.IO.MemoryStream::_ctor(pSStackY_e8,pvVar15,(void *)0x0);
            pSStackY_d0 = (System_String *)0xffffffff;
            pSStackY_e4 = (System_IO_BinaryReader *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d680)
            ;
            pSStackY_d0 = (System_String *)0xffffffff;
            System.IO.BinaryReader::_ctor(pSStackY_e4,(System_IO_Stream *)pSStackY_e8,(void *)0x0);
            pSStackY_d8 = (System_String *)0x0;
            pSStackY_d0 = (System_String *)0x1;
            UnityEngine.Debug::Log((void *)0x0,*(void **)PTR_DAT_0127e084,(void *)0x0);
            pUVar12 = pGStackY_ec->userState;
            if (pUVar12 == (UserState *)0x0) {
              pSStackY_d8 = (System_String *)0x0;
              pSStackY_d0 = (System_String *)0x2;
              pUVar12 = (UserState *)func_0x00e899f0();
            }
            pSStackY_d8 = (System_String *)0x0;
            pSStackY_d0 = (System_String *)0x3;
            pSStackY_f8 = UserState::LoadData(pUVar12,pSStackY_e4,(void *)0x0);
            pSStackY_d0 = (System_String *)0x4;
            uStackY_fc = 0;
            pSStackY_d8 = pSStackY_f8;
            UnityEngine.Debug::Log((void *)0x0,*(void **)PTR_DAT_0127e088,(void *)0x0);
            pSVar6 = pSStackY_f8;
            pvVar15 = (void *)0x0;
            if (pSStackY_e4 != (System_IO_BinaryReader *)0x0) {
              pSVar17 = (System_String *)0xffffffff;
              pSStackY_d0 = (System_String *)0xffffffff;
              func_0x00e97d5c(&uStackY_f4,6,pSStackY_e4);
              pSStackY_d0 = (System_String *)0xffffffff;
              (*(code *)*puStackY_f0)(uStackY_f4);
              if (pSStackY_e8 == (System_IO_MemoryStream *)0x0) goto LAB_00159a00;
              pSStackY_d0 = (System_String *)0xffffffff;
              func_0x00e97d5c(&uStackY_f4,0xc,pSStackY_e8);
              pSStackY_d0 = (System_String *)0xffffffff;
              (*(code *)*puStackY_f0)(uStackY_f4);
              if (pGStackY_ec->userState != (UserState *)0x0 && pSVar6 != (System_String *)0x0) {
                pSStackY_d0 = (System_String *)0xffffffff;
                bVar4 = System.String::Equals(pSVar6,pGStackY_ec->userState->version,(void *)0x0);
                if (!bVar4) {
                  pSStackY_d0 = (System_String *)0xffffffff;
                  UnityEngine.Debug::Log((void *)0x0,*(void **)PTR_DAT_0127e08c,(void *)0x0);
                  pSStackY_d0 = (System_String *)0xffffffff;
                  GameApp::Save(pGStackY_ec,method_00);
                  pSStackY_d0 = (System_String *)0xffffffff;
                  UnityEngine.Debug::Log((void *)0x0,*(void **)PTR_DAT_0127e090,(void *)0x0);
                }
                goto LAB_0015990c;
              }
            }
          }
        }
        goto LAB_001599f6;
      }
    }
LAB_00159a00:
    pSStackY_d0 = pSVar17;
    func_0x00e899f0();
  }
  pSStackY_d0 = pvVar15;
  func_0x00e899f0();
LAB_00159a0c:
  pSStackY_d0 = pSVar6;
  func_0x00e899f0();
  pSStackY_d0 = (System_String *)0xffffffff;
  func_0x0014db34(uStackY_fc);
  pSStackY_d0 = (System_String *)0xffffffff;
  __Unwind_SjLj_Resume();
  return;
}
