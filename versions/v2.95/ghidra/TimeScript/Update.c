// TimeScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void TimeScript__Update (TimeScript_o* __this, const MethodInfo* method);
// RVA 0x1c1e28

/* WARNING: Removing unreachable block (ram,0x0015989a) */
/* WARNING: Removing unreachable block (ram,0x001598a2) */
/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TimeScript::Update(TimeScript *__this,void *method)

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
  undefined4 uVar10;
  GameApp *pGVar11;
  Rank *pRVar12;
  int iVar13;
  void *pvVar14;
  int *__this_01;
  Weapon *pWVar15;
  System_String *pSVar16;
  void *method_00;
  void *method_01;
  System_String *format;
  undefined *unaff_r5;
  UserState *pUVar17;
  System_IO_BinaryWriter *unaff_r6;
  int iVar18;
  System_Text_Encoding *pSVar19;
  int *piVar20;
  float time;
  float repeatRate;
  undefined8 uVar21;
  System_DateTime __this_02;
  undefined1 auStackY_f0 [4];
  undefined4 uStackY_ec;
  System_String *pSStackY_e8;
  undefined4 uStackY_e4;
  undefined4 *puStackY_e0;
  GameApp *pGStackY_dc;
  System_IO_MemoryStream *pSStackY_d8;
  System_IO_BinaryReader *pSStackY_d4;
  System_String *pSStackY_c8;
  undefined1 auStackY_c4 [4];
  System_String *pSStackY_c0;
  undefined *puStackY_ac;
  undefined *puStackY_a8;
  GameApp **ppGStackY_a4;
  undefined *puStackY_a0;
  undefined1 *puStackY_9c;
  void *in_stack_ffffffb8;
  int *piStack_44;
  undefined *puStack_40;
  System_IO_BinaryWriter *pSStack_3c;
  GameApp *pGStack_38;
  undefined4 uStack_34;
  undefined4 *puStack_30;
  GameApp *pGStack_2c;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  if (cRam0141e284 == '\0') {
    uVar10 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar10;
    uVar10 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar10;
    uVar10 = func_0x00e8e7f8(0x2ad);
    *(undefined4 *)PTR_DAT_0127e300 = uVar10;
    uVar10 = func_0x00e8e7f8(10);
    *(undefined4 *)PTR_DAT_0127c1ec = uVar10;
    uVar10 = func_0x00e8e864(0x80000181);
    *(undefined4 *)PTR_DAT_0127e2d0 = uVar10;
    uVar10 = func_0x00e8f1d0(0x48f);
    *(undefined4 *)PTR_DAT_0127f028 = uVar10;
    uVar10 = func_0x00e8f1d0(0x490);
    *(undefined4 *)PTR_DAT_0127d404 = uVar10;
    uVar10 = func_0x00e8f1d0(0x491);
    *(undefined4 *)PTR_DAT_0127f02c = uVar10;
    cRam0141e284 = '\x01';
  }
  __this_01 = (int *)PTR_DAT_0127cb14;
  puStack_30 = (undefined4 *)0x0;
  uStack_34 = 0;
  pGStack_2c = (GameApp *)0x0;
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
        piVar20 = __this_01;
LAB_001c61d0:
        __this_01 = piVar20;
      } while (piVar20 == (int *)0x0);
      func_0x00e97d5c(&uStack_28,0x14,piVar20);
      uVar21 = (*(code *)*puStack_24)(uStack_28);
      if ((int)uVar21 == 0) {
        ClearDisCount(__this,(void *)((ulonglong)uVar21 >> 0x20));
        __this_01 = piStack_44;
      }
      else {
        UnityEngine.MonoBehaviour::CancelInvoke((UnityEngine_MonoBehaviour *)__this,(void *)0x0);
        if (__this->userState == (UserState *)0x0) goto LAB_001c61cc;
        UserState::SetDiscountStatus(__this->userState,1,(void *)0x0);
        if (__this->userState == (UserState *)0x0) goto LAB_001c61cc;
        UserState::SetShowNotify(__this->userState,1,(void *)0x0);
        pUVar17 = __this->userState;
        if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        System.DateTime::get_Now((System_DateTime *)&puStack_40,(void *)0x0,(void *)0x0);
        pGStack_2c = pGStack_38;
        uStack_34 = puStack_40;
        puStack_30 = &pSStack_3c->klass;
        __this_02.ticks._ticks._4_4_ = *(undefined4 *)PTR_DAT_0127f02c;
        __this_02.ticks._ticks._0_4_ = &uStack_34;
        __this_02.kind = 0;
        pSVar16 = System.DateTime::ToString(__this_02,format,in_stack_ffffffb8);
        __this_01 = piStack_44;
        if (pUVar17 == (UserState *)0x0) goto LAB_001c61cc;
        UserState::SetDiscountTime(pUVar17,pSVar16,(void *)0x0);
        func_0x00e97d5c(&uStack_28,0x14,piVar20);
        iVar13 = (*(code *)*puStack_24)(uStack_28);
        iVar13 = UnityEngine.Random::Range((void *)0x0,0,iVar13 + -1,(void *)0x0);
        func_0x00e97d5c(&uStack_28,0x1f,piVar20);
        pWVar15 = (Weapon *)(*(code *)*puStack_24)(uStack_28,iVar13);
        if (pWVar15 == (Weapon *)0x0) goto LAB_001c61cc;
        iVar13 = Weapon::get_GunID(pWVar15,(void *)0x0);
        if (__this->userState == (UserState *)0x0) goto LAB_001c61cc;
        UserState::SetDiscountWeapon(__this->userState,iVar13,(void *)0x0);
        FlurryScript::ShowNotification((void *)0x0,(void *)0x0);
      }
LAB_001c62d4:
      if (((*(byte *)(*__this_01 + 0xad) & 1) != 0) && (*(int *)(*__this_01 + 0x60) == 0)) {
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
  if (__this->isFirstLaunch != false) {
    if ((__this->userState == (UserState *)0x0) ||
       (pRVar12 = UserState::GetRank(__this->userState,(void *)0x0), pRVar12 == (Rank *)0x0))
    goto LAB_001c61cc;
    __this->rank_id = (uint)pRVar12->rankID;
    __this->isFirstLaunch = false;
  }
  if (__this->userState == (UserState *)0x0) goto LAB_001c61cc;
  iVar13 = UserState::GetDiscountStatus(__this->userState,(void *)0x0);
  __this->status = iVar13;
  if ((iVar13 == 0) && (__this->repeat != false)) {
    UnityEngine.Debug::Log((void *)0x0,*(void **)PTR_DAT_0127f028,(void *)0x0);
    in_stack_ffffffb8 = (void *)0x0;
    UnityEngine.MonoBehaviour::InvokeRepeating
              ((UnityEngine_MonoBehaviour *)__this,*(System_String **)PTR_DAT_0127d404,time,
               repeatRate,(void *)0x0);
    __this->repeat = false;
  }
  if (__this->userState == (UserState *)0x0) goto LAB_001c61cc;
  iVar13 = UserState::GetGameTime(__this->userState,(void *)0x0);
  __this->gametime = iVar13;
  if (__this->userState == (UserState *)0x0) goto LAB_001c61cc;
  iVar13 = UserState::GetDiscountStatus(__this->userState,(void *)0x0);
  __this->status = iVar13;
  if (__this->userState == (UserState *)0x0) goto LAB_001c61cc;
  iVar13 = UserState::GetUseMithril(__this->userState,(void *)0x0);
  __this->usemithrils = iVar13;
  puVar1 = PTR_DAT_0127ccd8;
  if (__this->status != 0) {
    return;
  }
  iVar18 = __this->gametime;
  iVar13 = __this->rank_id;
  if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar13 = UIConstant::GetRankNeedTime((void *)0x0,iVar13,(void *)0x0);
  if (iVar13 < iVar18) {
    iVar18 = __this->usemithrils;
    iVar13 = __this->rank_id;
    if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar13 = UIConstant::GetRankNeedMithril((void *)0x0,iVar13,(void *)0x0);
    if (iVar18 < iVar13) {
      if (__this->userState != (UserState *)0x0) {
        iVar13 = UserState::GetDiscountWeapon(__this->userState,(void *)0x0);
        if (iVar13 != -1) goto LAB_001c62d4;
        if ((__this->userState != (UserState *)0x0) &&
           (pRVar12 = UserState::GetRank(__this->userState,(void *)0x0), pRVar12 != (Rank *)0x0)) {
          bVar5 = pRVar12->rankID;
          piStack_44 = __this_01;
          if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pvVar14 = UIConstant::GetRankWeapon((void *)0x0,(uint)bVar5,(void *)0x0);
          __this_01 = (int *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e300);
          System.Collections.Generic.List<Cookie>::_ctor(__this_01,*(void **)PTR_DAT_0127e2d0);
          if (pvVar14 != (void *)0x0) {
            iVar13 = 0;
            while( true ) {
              func_0x00e97d5c(&uStack_28,0x14,pvVar14);
              iVar18 = (*(code *)*puStack_24)(uStack_28);
              piVar20 = __this_01;
              if (iVar18 <= iVar13) goto LAB_001c61d0;
              func_0x00e97d5c(&uStack_28,0x1f,pvVar14);
              pWVar15 = (Weapon *)(*(code *)*puStack_24)(uStack_28,iVar13);
              if (pWVar15 == (Weapon *)0x0) break;
              bVar5 = Weapon::get_Level(pWVar15,(void *)0x0);
              if (bVar5 == 0) {
LAB_001c6132:
                func_0x00e97d5c(&uStack_28,0x1f,pvVar14);
                uVar10 = (*(code *)*puStack_24)(uStack_28,iVar13);
                if (__this_01 == (int *)0x0) break;
                func_0x00e97d5c(&uStack_28,0x16,__this_01);
                (*(code *)*puStack_24)(uStack_28,uVar10);
              }
              else {
                func_0x00e97d5c(&uStack_28,0x1f,pvVar14);
                pWVar15 = (Weapon *)(*(code *)*puStack_24)(uStack_28,iVar13);
                if (pWVar15 == (Weapon *)0x0) break;
                bVar5 = Weapon::get_Level(pWVar15,(void *)0x0);
                if (bVar5 == 0xf) goto LAB_001c6132;
              }
              iVar13 = iVar13 + 1;
            }
          }
        }
      }
      goto LAB_001c61cc;
    }
  }
  iVar18 = __this->gametime;
  iVar13 = __this->rank_id;
  if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar13 = UIConstant::GetRankNeedTime((void *)0x0,iVar13,(void *)0x0);
  if (iVar18 <= iVar13) {
    return;
  }
  ClearDisCount(__this,method_01);
  if (((*(byte *)(*__this_01 + 0xad) & 1) != 0) && (*(int *)(*__this_01 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar11 == (GameApp *)0x0) goto LAB_001c61cc;
  if (cRam0141d78c == '\0') {
    unaff_r5 = (undefined *)0x1;
    uVar10 = func_0x00e8e7f8(1,0);
    *(undefined4 *)PTR_DAT_0127c380 = uVar10;
    uVar10 = func_0x00e8e7f8(0x155);
    *(undefined4 *)PTR_DAT_0127d7f0 = uVar10;
    uVar10 = func_0x00e8e7f8(0x265);
    *(undefined4 *)PTR_DAT_0127ddf4 = uVar10;
    uVar10 = func_0x00e8e7f8(0x132);
    *(undefined4 *)PTR_DAT_0127ca38 = uVar10;
    uVar10 = func_0x00e8f1d0(0x8f);
    *(undefined4 *)PTR_DAT_0127c93c = uVar10;
    uVar10 = func_0x00e8f1d0(0x2a9);
    *(undefined4 *)PTR_DAT_0127e078 = uVar10;
    uVar10 = func_0x00e8f1d0(0x2aa);
    *(undefined4 *)PTR_DAT_0127e07c = uVar10;
    uVar10 = func_0x00e8f1d0(0x2ab);
    cRam0141d78c = '\x01';
    *(undefined4 *)PTR_DAT_0127e080 = uVar10;
  }
  if (pGVar11->userState != (UserState *)0x0) {
    if (pGVar11->userState->bInit == false) {
      return;
    }
    pSVar16 = UnityEngine.Application::get_persistentDataPath((void *)0x0,(void *)0x0);
    puVar1 = PTR_DAT_0127c380;
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    unaff_r5 = PTR_DAT_0127c93c;
    pSVar16 = System.String::Concat
                        ((void *)0x0,pSVar16,*(System_String **)PTR_DAT_0127c93c,(void *)0x0);
    iVar13 = UnityEngine.Application::get_platform((void *)0x0,(void *)0x0);
    if (iVar13 == 0xb) {
      pSVar16 = UnityEngine.Application::get_persistentDataPath((void *)0x0,(void *)0x0);
      iVar13 = *(int *)puVar1;
      if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pSVar16 = System.String::Concat((void *)0x0,pSVar16,*(System_String **)unaff_r5,(void *)0x0);
    }
    bVar4 = System.IO.Directory::Exists((void *)0x0,pSVar16,(void *)0x0);
    if (!bVar4) {
      System.IO.Directory::CreateDirectory((void *)0x0,pSVar16,(void *)0x0);
    }
    __this_00 = (System_IO_MemoryStream *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d7f0);
    System.IO.MemoryStream::_ctor(__this_00,(void *)0x0);
    unaff_r6 = (System_IO_BinaryWriter *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ddf4);
    System.IO.BinaryWriter::_ctor(unaff_r6,(System_IO_Stream *)__this_00,(void *)0x0);
    if ((pGVar11->userState != (UserState *)0x0) &&
       (UserState::SaveData(pGVar11->userState,unaff_r6,(void *)0x0),
       __this_00 != (System_IO_MemoryStream *)0x0)) {
      func_0x00e97d5c(&uStack_28,0x1c,__this_00);
      unaff_r5 = (undefined *)(*(code *)*puStack_24)(uStack_28);
      func_0x00e97d5c(&uStack_28,0xc,__this_00);
      (*(code *)*puStack_24)(uStack_28);
      if (unaff_r6 != (System_IO_BinaryWriter *)0x0) {
        func_0x00e97d5c(&uStack_28,5,unaff_r6);
        (*(code *)*puStack_24)(uStack_28);
        pGStack_2c = pGVar11;
        if (pGVar11->userState != (UserState *)0x0) {
          pvVar14 = UserState::CryptBuffer(pGVar11->userState,unaff_r5,(void *)0x0);
          iVar13 = *(int *)puVar1;
          if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pSVar6 = System.String::Concat
                             ((void *)0x0,pSVar16,*(System_String **)PTR_DAT_0127e078,(void *)0x0);
          pSVar7 = System.IO.File::Open((void *)0x0,pSVar6,2,(void *)0x0);
          if (pvVar14 != (void *)0x0 && pSVar7 != (System_IO_FileStream *)0x0) {
            uVar10 = *(undefined4 *)((int)pvVar14 + 0xc);
            func_0x00e97d5c(&uStack_28,0x14,pSVar7);
            puStack_30 = puStack_24;
            (*(code *)*puStack_24)(uStack_28,pvVar14,0,uVar10);
            func_0x00e97d5c(&uStack_28,0xf,pSVar7);
            (*(code *)*puStack_24)(uStack_28);
            func_0x00e97d5c(&uStack_28,0xc,pSVar7);
            (*(code *)*puStack_24)(uStack_28);
            uVar10 = *(undefined4 *)((int)pvVar14 + 0xc);
            unaff_r5 = *(undefined **)PTR_DAT_0127ca38;
            func_0x00e87108(unaff_r5);
            pvVar8 = (void *)func_0x00e860a0(unaff_r5,uVar10);
            func_0x00e97d5c(&uStack_28,9,pvVar14);
            unaff_r6 = (System_IO_BinaryWriter *)*puStack_24;
            (*(code *)unaff_r6)(uStack_28,pvVar8,0);
            if (pGStack_2c->userState != (UserState *)0x0) {
              unaff_r6 = UserState::CryptMD5Buffer(pGStack_2c->userState,pvVar8,(void *)0x0);
              pSVar16 = System.String::Concat
                                  ((void *)0x0,pSVar16,*(System_String **)PTR_DAT_0127e07c,
                                   (void *)0x0);
              pSVar7 = System.IO.File::Open((void *)0x0,pSVar16,2,(void *)0x0);
              if (unaff_r6 != (System_IO_BinaryWriter *)0x0 && pSVar7 != (System_IO_FileStream *)0x0
                 ) {
                pSVar19 = unaff_r6->m_encoding;
                func_0x00e97d5c(&uStack_28,0x14,pSVar7);
                (*(code *)*puStack_24)(uStack_28,unaff_r6,0,pSVar19);
                func_0x00e97d5c(&uStack_28,0xf,pSVar7);
                (*(code *)*puStack_24)(uStack_28);
                func_0x00e97d5c(&uStack_28,0xc,pSVar7);
                (*(code *)*puStack_24)(uStack_28);
                UnityEngine.Debug::Log((void *)0x0,*(void **)PTR_DAT_0127e080,(void *)0x0);
                return;
              }
            }
          }
        }
      }
    }
  }
  pGStackY_dc = (GameApp *)func_0x00e899f0();
  cVar3 = cRam0141d790;
  uStack_34 = 0x1593f9;
  ppGStackY_a4 = &pGStack_38;
  puStackY_9c = auStackY_f0;
  puStackY_ac = PTR____gxx_personality_sj0_0127c070;
  puStackY_a8 = &UNK_0125a2fc;
  puStackY_a0 = &UNK_0015994f;
  puStack_40 = unaff_r5;
  pSStack_3c = unaff_r6;
  pGStack_38 = (GameApp *)((int)register0x00000054 + -8);
  __Unwind_SjLj_Register(auStackY_c4);
  if (cVar3 == '\0') {
    pSStackY_c0 = (System_String *)0xffffffff;
    uVar10 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar10;
    pSStackY_c0 = (System_String *)0xffffffff;
    uVar10 = func_0x00e8e7f8(0x155);
    *(undefined4 *)PTR_DAT_0127d7f0 = uVar10;
    pSStackY_c0 = (System_String *)0xffffffff;
    uVar10 = func_0x00e8e7f8(0x156);
    *(undefined4 *)PTR_DAT_0127d680 = uVar10;
    pSStackY_c0 = (System_String *)0xffffffff;
    uVar10 = func_0x00e8e7f8(0x79);
    *(undefined4 *)PTR_DAT_0127c6cc = uVar10;
    pSStackY_c0 = (System_String *)0xffffffff;
    uVar10 = func_0x00e8f1d0(0x8f);
    *(undefined4 *)PTR_DAT_0127c93c = uVar10;
    pSStackY_c0 = (System_String *)0xffffffff;
    uVar10 = func_0x00e8f1d0(0x2a9);
    *(undefined4 *)PTR_DAT_0127e078 = uVar10;
    pSStackY_c0 = (System_String *)0xffffffff;
    uVar10 = func_0x00e8f1d0(0x2aa);
    *(undefined4 *)PTR_DAT_0127e07c = uVar10;
    pSStackY_c0 = (System_String *)0xffffffff;
    uVar10 = func_0x00e8f1d0(0x2ac);
    *(undefined4 *)PTR_DAT_0127e084 = uVar10;
    pSStackY_c0 = (System_String *)0xffffffff;
    uVar10 = func_0x00e8f1d0(0x2ad);
    *(undefined4 *)PTR_DAT_0127e088 = uVar10;
    pSStackY_c0 = (System_String *)0xffffffff;
    uVar10 = func_0x00e8f1d0(0x2ae);
    *(undefined4 *)PTR_DAT_0127e08c = uVar10;
    pSStackY_c0 = (System_String *)0xffffffff;
    uVar10 = func_0x00e8f1d0(0x2af);
    cRam0141d790 = '\x01';
    *(undefined4 *)PTR_DAT_0127e090 = uVar10;
  }
  pSStackY_c0 = (System_String *)0xffffffff;
  pSVar16 = UnityEngine.Application::get_persistentDataPath((void *)0x0,(void *)0x0);
  puVar1 = PTR_DAT_0127c380;
  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
    pSStackY_c0 = (System_String *)0xffffffff;
    func_0x00e97f1c();
  }
  puVar2 = PTR_DAT_0127c93c;
  pSStackY_c0 = (System_String *)0xffffffff;
  pSVar16 = System.String::Concat
                      ((void *)0x0,pSVar16,*(System_String **)PTR_DAT_0127c93c,(void *)0x0);
  pSStackY_c0 = (System_String *)0xffffffff;
  iVar13 = UnityEngine.Application::get_platform((void *)0x0,(void *)0x0);
  if (iVar13 == 0xb) {
    pSStackY_c0 = (System_String *)0xffffffff;
    pSVar16 = UnityEngine.Application::get_persistentDataPath((void *)0x0,(void *)0x0);
    if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
      pSStackY_c0 = (System_String *)0xffffffff;
      func_0x00e97f1c();
    }
    pSStackY_c0 = (System_String *)0xffffffff;
    pSVar16 = System.String::Concat((void *)0x0,pSVar16,*(System_String **)puVar2,(void *)0x0);
  }
  if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
    pSStackY_c0 = (System_String *)0xffffffff;
    func_0x00e97f1c();
  }
  puVar2 = PTR_DAT_0127e078;
  pSStackY_c0 = (System_String *)0xffffffff;
  pSVar6 = System.String::Concat
                     ((void *)0x0,pSVar16,*(System_String **)PTR_DAT_0127e078,(void *)0x0);
  pSStackY_c0 = (System_String *)0xffffffff;
  bVar4 = System.IO.File::Exists((void *)0x0,pSVar6,(void *)0x0);
  if (!bVar4) {
LAB_0015990c:
    __Unwind_SjLj_Unregister(auStackY_c4);
    return;
  }
  if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
    pSStackY_c0 = (System_String *)0xffffffff;
    func_0x00e97f1c();
  }
  pSVar6 = (System_String *)PTR_DAT_0127e07c;
  pSStackY_c0 = (System_String *)0xffffffff;
  pSVar9 = System.String::Concat
                     ((void *)0x0,pSVar16,*(System_String **)PTR_DAT_0127e07c,(void *)0x0);
  pSStackY_c0 = (System_String *)0xffffffff;
  bVar4 = System.IO.File::Exists((void *)0x0,pSVar9,(void *)0x0);
  if (!bVar4) goto LAB_0015990c;
  if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
    pSStackY_c0 = (System_String *)0xffffffff;
    func_0x00e97f1c();
  }
  pvVar14 = (void *)0xffffffff;
  pSStackY_c0 = (System_String *)0xffffffff;
  pSVar9 = System.String::Concat((void *)0x0,pSVar16,*(System_String **)puVar2,(void *)0x0);
  pSStackY_c0 = (System_String *)0xffffffff;
  pSVar7 = System.IO.File::Open((void *)0x0,pSVar9,3,(void *)0x0);
  pSStackY_c0 = (System_String *)0xffffffff;
  pSVar9 = System.String::Concat((void *)0x0,pSVar16,pSVar6->klass,(void *)0x0);
  pSStackY_c0 = (System_String *)0xffffffff;
  stream = System.IO.File::Open((void *)0x0,pSVar9,3,(void *)0x0);
  if (pGStackY_dc->userState != (UserState *)0x0) {
    pSStackY_c0 = (System_String *)0xffffffff;
    pvVar14 = UserState::GetBytesFromStream
                        (pGStackY_dc->userState,(System_IO_Stream *)pSVar7,(void *)0x0);
    if (pGStackY_dc->userState == (UserState *)0x0) {
LAB_001599f6:
      pSStackY_c0 = (System_String *)0xffffffff;
      func_0x00e899f0();
    }
    else {
      pSVar16 = (System_String *)0xffffffff;
      pSStackY_c0 = (System_String *)0xffffffff;
      pvVar8 = UserState::GetBytesFromStream
                         (pGStackY_dc->userState,(System_IO_Stream *)stream,(void *)0x0);
      if (pGStackY_dc->userState != (UserState *)0x0) {
        pSStackY_c0 = (System_String *)0xffffffff;
        bVar4 = UserState::VerifyMD5(pGStackY_dc->userState,pvVar14,pvVar8,(void *)0x0);
        if (!bVar4) goto LAB_0015990c;
        if (pGStackY_dc->userState != (UserState *)0x0) {
          pSVar6 = (System_String *)0xffffffff;
          pSStackY_c0 = (System_String *)0xffffffff;
          pvVar14 = UserState::DecryptBuffer(pGStackY_dc->userState,pvVar14,(void *)0x0);
          if (pSVar7 == (System_IO_FileStream *)0x0) goto LAB_00159a0c;
          pSStackY_c0 = (System_String *)0xffffffff;
          func_0x00e97d5c(&uStackY_e4,0xc,pSVar7);
          pSStackY_c0 = (System_String *)0xffffffff;
          (*(code *)*puStackY_e0)(uStackY_e4);
          if (stream != (System_IO_FileStream *)0x0) {
            pSStackY_c0 = (System_String *)0xffffffff;
            func_0x00e97d5c(&uStackY_e4,0xc,stream);
            pSStackY_c0 = (System_String *)0xffffffff;
            (*(code *)*puStackY_e0)(uStackY_e4);
            pSStackY_c0 = (System_String *)0xffffffff;
            pSStackY_d8 = (System_IO_MemoryStream *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d7f0)
            ;
            pSStackY_c0 = (System_String *)0xffffffff;
            pSVar16 = (System_String *)0x0;
            System.IO.MemoryStream::_ctor(pSStackY_d8,pvVar14,(void *)0x0);
            pSStackY_c0 = (System_String *)0xffffffff;
            pSStackY_d4 = (System_IO_BinaryReader *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d680)
            ;
            pSStackY_c0 = (System_String *)0xffffffff;
            System.IO.BinaryReader::_ctor(pSStackY_d4,(System_IO_Stream *)pSStackY_d8,(void *)0x0);
            pSStackY_c8 = (System_String *)0x0;
            pSStackY_c0 = (System_String *)0x1;
            UnityEngine.Debug::Log((void *)0x0,*(void **)PTR_DAT_0127e084,(void *)0x0);
            pUVar17 = pGStackY_dc->userState;
            if (pUVar17 == (UserState *)0x0) {
              pSStackY_c8 = (System_String *)0x0;
              pSStackY_c0 = (System_String *)0x2;
              pUVar17 = (UserState *)func_0x00e899f0();
            }
            pSStackY_c8 = (System_String *)0x0;
            pSStackY_c0 = (System_String *)0x3;
            pSStackY_e8 = UserState::LoadData(pUVar17,pSStackY_d4,(void *)0x0);
            pSStackY_c0 = (System_String *)0x4;
            uStackY_ec = 0;
            pSStackY_c8 = pSStackY_e8;
            UnityEngine.Debug::Log((void *)0x0,*(void **)PTR_DAT_0127e088,(void *)0x0);
            pSVar6 = pSStackY_e8;
            pvVar14 = (void *)0x0;
            if (pSStackY_d4 != (System_IO_BinaryReader *)0x0) {
              pSVar16 = (System_String *)0xffffffff;
              pSStackY_c0 = (System_String *)0xffffffff;
              func_0x00e97d5c(&uStackY_e4,6,pSStackY_d4);
              pSStackY_c0 = (System_String *)0xffffffff;
              (*(code *)*puStackY_e0)(uStackY_e4);
              if (pSStackY_d8 == (System_IO_MemoryStream *)0x0) goto LAB_00159a00;
              pSStackY_c0 = (System_String *)0xffffffff;
              func_0x00e97d5c(&uStackY_e4,0xc,pSStackY_d8);
              pSStackY_c0 = (System_String *)0xffffffff;
              (*(code *)*puStackY_e0)(uStackY_e4);
              if (pGStackY_dc->userState != (UserState *)0x0 && pSVar6 != (System_String *)0x0) {
                pSStackY_c0 = (System_String *)0xffffffff;
                bVar4 = System.String::Equals(pSVar6,pGStackY_dc->userState->version,(void *)0x0);
                if (!bVar4) {
                  pSStackY_c0 = (System_String *)0xffffffff;
                  UnityEngine.Debug::Log((void *)0x0,*(void **)PTR_DAT_0127e08c,(void *)0x0);
                  pSStackY_c0 = (System_String *)0xffffffff;
                  GameApp::Save(pGStackY_dc,method_00);
                  pSStackY_c0 = (System_String *)0xffffffff;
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
    pSStackY_c0 = pSVar16;
    func_0x00e899f0();
  }
  pSStackY_c0 = pvVar14;
  func_0x00e899f0();
LAB_00159a0c:
  pSStackY_c0 = pSVar6;
  func_0x00e899f0();
  pSStackY_c0 = (System_String *)0xffffffff;
  func_0x0014db34(uStackY_ec);
  pSStackY_c0 = (System_String *)0xffffffff;
  __Unwind_SjLj_Resume();
  return;
}
