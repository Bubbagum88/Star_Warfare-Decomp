// HttpRequestThread - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void HttpRequestThread__DoWork (HttpRequestThread_o* __this, const MethodInfo* method);
// RVA 0x19cb94

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void HttpRequestThread::DoWork(HttpRequestThread *__this,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  char cVar5;
  bool bVar6;
  undefined4 uVar7;
  GameApp *pGVar8;
  System_String *pSVar9;
  System_String *pSVar10;
  void *pvVar11;
  UserState *pUVar12;
  int _mithrilGot;
  System_String *pSVar13;
  void *extraout_r1;
  void *extraout_r1_00;
  System_String *extraout_r1_01;
  System_String *extraout_r1_02;
  System_String *extraout_r1_03;
  void *extraout_r1_04;
  uint uVar14;
  void *extraout_r1_05;
  void *extraout_r1_06;
  System_String *extraout_r1_07;
  uint uVar15;
  uint extraout_r2;
  void *extraout_r2_00;
  void *extraout_r2_01;
  void *extraout_r2_02;
  void *extraout_r2_03;
  uint extraout_r2_04;
  System_String *extraout_r2_05;
  void *extraout_r2_06;
  void *extraout_r2_07;
  ulonglong uVar16;
  undefined1 auStackY_160 [128];
  void *pvVar17;
  undefined4 *puStack_d0;
  undefined4 *puStack_c8;
  undefined4 *puStack_c4;
  System_String *pSStack_bc;
  void *pvStack_b0;
  System_String *apSStack_a0 [3];
  undefined1 auStack_94 [4];
  undefined4 uStack_90;
  undefined *puStack_7c;
  undefined *puStack_78;
  undefined1 *puStack_74;
  undefined *puStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  cVar5 = cRam0141dd14;
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = auStackY_160 + 0x80;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_0125a8f0;
  puStack_70 = &UNK_001a1345;
  __Unwind_SjLj_Register(auStack_94);
  if (cVar5 == '\0') {
    uStack_90 = 0xffffffff;
    uVar7 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar7;
    uStack_90 = 0xffffffff;
    uVar7 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar7;
    uStack_90 = 0xffffffff;
    uVar7 = func_0x00e8e7f8(0x6d);
    *(undefined4 *)PTR_DAT_0127c63c = uVar7;
    uStack_90 = 0xffffffff;
    uVar7 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar7;
    uStack_90 = 0xffffffff;
    uVar7 = func_0x00e8e7f8(0x79);
    *(undefined4 *)PTR_DAT_0127c6cc = uVar7;
    uStack_90 = 0xffffffff;
    uVar7 = func_0x00e8f1d0(0x415);
    *(undefined4 *)PTR_DAT_0127e9c4 = uVar7;
    uStack_90 = 0xffffffff;
    uVar7 = func_0x00e8f1d0(0x416);
    *(undefined4 *)PTR_DAT_0127e9c8 = uVar7;
    uStack_90 = 0xffffffff;
    uVar7 = func_0x00e8f1d0(0x417);
    *(undefined4 *)PTR_DAT_0127e9cc = uVar7;
    uStack_90 = 0xffffffff;
    uVar7 = func_0x00e8f1d0(0x418);
    *(undefined4 *)PTR_DAT_0127e9d0 = uVar7;
    uStack_90 = 0xffffffff;
    uVar7 = func_0x00e8f1d0(0x419);
    *(undefined4 *)PTR_DAT_0127e9d4 = uVar7;
    uStack_90 = 0xffffffff;
    uVar7 = func_0x00e8f1d0(0x41a);
    *(undefined4 *)PTR_DAT_0127e9d8 = uVar7;
    uStack_90 = 0xffffffff;
    uVar7 = func_0x00e8f1d0(0x41b);
    *(undefined4 *)PTR_DAT_0127e9dc = uVar7;
    uStack_90 = 0xffffffff;
    uVar7 = func_0x00e8f1d0(0x41c);
    *(undefined4 *)PTR_DAT_0127e9e0 = uVar7;
    uStack_90 = 0xffffffff;
    uVar7 = func_0x00e8f1d0(0x41d);
    *(undefined4 *)PTR_DAT_0127e9e4 = uVar7;
    uStack_90 = 0xffffffff;
    uVar7 = func_0x00e8f1d0(0x41e);
    *(undefined4 *)PTR_DAT_0127e9e8 = uVar7;
    uStack_90 = 0xffffffff;
    uVar7 = func_0x00e8f1d0(0x41f);
    *(undefined4 *)PTR_DAT_0127e9ec = uVar7;
    uStack_90 = 0xffffffff;
    uVar7 = func_0x00e8f1d0(0x420);
    *(undefined4 *)PTR_DAT_0127e9f0 = uVar7;
    uStack_90 = 0xffffffff;
    uVar7 = func_0x00e8f1d0(0x421);
    *(undefined4 *)PTR_DAT_0127e9f4 = uVar7;
    uStack_90 = 0xffffffff;
    uVar7 = func_0x00e8f1d0(0x422);
    *(undefined4 *)PTR_DAT_0127e9f8 = uVar7;
    uStack_90 = 0xffffffff;
    uVar7 = func_0x00e8f1d0(0x423);
    *(undefined4 *)PTR_DAT_0127e9fc = uVar7;
    uStack_90 = 0xffffffff;
    uVar7 = func_0x00e8f1d0(0x424);
    *(undefined4 *)PTR_DAT_0127ea00 = uVar7;
    uStack_90 = 0xffffffff;
    uVar7 = func_0x00e8f1d0(0x425);
    cRam0141dd14 = '\x01';
    *(undefined4 *)PTR_DAT_0127ea04 = uVar7;
  }
  puVar4 = PTR_DAT_0127e9c4;
  puVar3 = PTR_DAT_0127cb14;
  pSVar13 = *(System_String **)PTR_DAT_0127e9c4;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    uStack_90 = 1;
    func_0x00e97f1c();
  }
  uStack_90 = 3;
  pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar8 == (GameApp *)0x0) {
    uStack_90 = 4;
    pGVar8 = (GameApp *)func_0x00e899f0();
  }
  uStack_90 = 5;
  pSVar9 = GameApp::get_UUID(pGVar8,(void *)0x0);
  puVar1 = PTR_DAT_0127c380;
  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
    uStack_90 = 6;
    func_0x00e97f1c();
  }
  uStack_90 = 7;
  pSVar10 = System.String::Concat
                      ((void *)0x0,*(System_String **)PTR_DAT_0127e9c8,pSVar9,
                       *(System_String **)PTR_DAT_0127e9cc,(void *)0x0);
  uStack_90 = 8;
  pSVar9 = System.String::Concat
                     ((void *)0x0,*(System_String **)PTR_DAT_0127e9d0,pSVar9,
                      *(System_String **)PTR_DAT_0127e9d4,pSVar10,(void *)0x0);
  uStack_90 = 9;
  pvVar17 = (void *)0x0;
  pSVar13 = System.String::Concat
                      ((void *)0x0,pSVar13,*(System_String **)PTR_DAT_0127e9d8,pSVar9,(void *)0x0);
  uStack_90 = 10;
  pSVar9 = HttpRequest::Request(pSVar13,pSVar13,(System_String *)0x0,2,pvVar17);
  uStack_90 = 0xb;
  pSVar13 = System.String::Concat
                      ((void *)0x0,*(System_String **)PTR_DAT_0127e9dc,pSVar9,(void *)0x0);
  uStack_90 = 0xc;
  UnityEngine.Debug::Log((void *)0x0,pSVar13,(void *)0x0);
  pSVar13 = pSVar9;
  if (pSVar9 == (System_String *)0x0) {
    uStack_90 = 0xd;
    pSVar13 = (System_String *)func_0x00e899f0();
  }
  uStack_90 = 0xe;
  bVar6 = System.String::StartsWith(pSVar13,*(System_String **)PTR_DAT_0127e9e0,(void *)0x0);
  if (!bVar6) {
    uStack_90 = 0xf;
    bVar6 = System.String::Equals(pSVar9,*(System_String **)PTR_DAT_0127e9e4,(void *)0x0);
    puVar2 = PTR_DAT_0127c63c;
    if (!bVar6) {
      pvStack_b0 = *(void **)PTR_DAT_0127c63c;
      uStack_90 = 0x10;
      func_0x00e87108();
      uStack_90 = 0x11;
      pvVar17 = (void *)func_0x00e860a0(pvStack_b0,1);
      if (pvVar17 == (void *)0x0) {
        uStack_90 = 0x12;
        func_0x00e899f0();
        pvVar17 = extraout_r1;
      }
      if (*(int *)((int)pvVar17 + 0xc) == 0) {
        uStack_90 = 0x13;
        func_0x00e89b48();
        uStack_90 = 0x14;
        func_0x00e89944();
        pvStack_b0 = pvVar17;
      }
      *(undefined2 *)((int)pvVar17 + 0x10) = 0x23;
      uStack_90 = 0x15;
      pvVar17 = System.String::Split(pSVar9,pvVar17,(void *)0x0);
      if (pvVar17 == (void *)0x0) {
        uStack_90 = 0x39;
        func_0x00e899f0();
        pvVar17 = extraout_r1_00;
        uVar15 = extraout_r2;
      }
      else {
        pvStack_b0 = (void *)((int)pvVar17 + 0x10);
        uVar15 = 0;
        puStack_c4 = (undefined4 *)PTR_DAT_0127c318;
        puStack_c8 = (undefined4 *)PTR_DAT_0127e9e8;
        puStack_d0 = (undefined4 *)PTR_DAT_0127e9ec;
      }
      for (; (int)uVar15 < (int)*(uint *)((int)pvVar17 + 0xc); uVar15 = uVar15 + 1) {
        if (*(uint *)((int)pvVar17 + 0xc) <= uVar15) {
          uStack_90 = 0x16;
          func_0x00e89b48();
          uStack_90 = 0x17;
          func_0x00e89944();
        }
        pSVar13 = *(System_String **)((int)pvStack_b0 + uVar15 * 4);
        uVar7 = *(undefined4 *)puVar2;
        uStack_90 = 0x18;
        func_0x00e87108(uVar7);
        uStack_90 = 0x19;
        pvVar11 = (void *)func_0x00e860a0(uVar7,1);
        if (pvVar11 == (void *)0x0) {
          uStack_90 = 0x1a;
          func_0x00e899f0();
          pvVar11 = extraout_r2_00;
        }
        if (*(int *)((int)pvVar11 + 0xc) == 0) {
          uStack_90 = 0x1b;
          func_0x00e89b48();
          uStack_90 = 0x1c;
          func_0x00e89944();
        }
        *(undefined2 *)((int)pvVar11 + 0x10) = 0x26;
        if (pSVar13 == (System_String *)0x0) {
          uStack_90 = 0x1d;
          func_0x00e899f0();
          pSVar13 = extraout_r1_01;
          pvVar11 = extraout_r2_01;
        }
        uStack_90 = 0x1e;
        pvVar11 = System.String::Split(pSVar13,pvVar11,(void *)0x0);
        if (pvVar11 == (void *)0x0) {
          uStack_90 = 0x1f;
          pvVar11 = (void *)func_0x00e899f0();
        }
        if (*(uint *)((int)pvVar11 + 0xc) < 3) {
          uStack_90 = 0x20;
          func_0x00e89b48();
          uStack_90 = 0x21;
          func_0x00e89944();
        }
        uStack_90 = 0x22;
        pSStack_bc = (System_String *)
                     System.Int32::Parse((void *)0x0,*(System_String **)((int)pvVar11 + 0x18),
                                         (void *)0x0);
        uStack_90 = 0x23;
        apSStack_a0[0] = pSStack_bc;
        pvVar11 = (void *)func_0x00e91990(*puStack_c4,apSStack_a0);
        if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0))
        {
          uStack_90 = 0x24;
          func_0x00e97f1c();
        }
        uStack_90 = 0x25;
        pSVar13 = System.String::Concat((void *)0x0,(void *)*puStack_c8,pvVar11,(void *)0x0);
        uStack_90 = 0x26;
        UnityEngine.Debug::Log((void *)0x0,pSVar13,(void *)0x0);
        if (0x14 < (int)pSStack_bc) {
          pSStack_bc = (System_String *)0x14;
        }
        if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar3 + 0x60) == 0))
        {
          uStack_90 = 0x27;
          func_0x00e97f1c();
        }
        uStack_90 = 0x28;
        pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar8 == (GameApp *)0x0) {
          uStack_90 = 0x29;
          pGVar8 = (GameApp *)func_0x00e899f0();
        }
        uStack_90 = 0x2a;
        pUVar12 = GameApp::GetUserState(pGVar8,(void *)0x0);
        if (pUVar12 == (UserState *)0x0) {
          uStack_90 = 0x2b;
          pUVar12 = (UserState *)func_0x00e899f0();
        }
        uStack_90 = 0x2c;
        UserState::AddMithril(pUVar12,(int)pSStack_bc,(void *)0x0);
        uStack_90 = 0x2d;
        pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar8 == (GameApp *)0x0) {
          uStack_90 = 0x2e;
          pGVar8 = (GameApp *)func_0x00e899f0();
        }
        uStack_90 = 0x2f;
        pUVar12 = GameApp::GetUserState(pGVar8,(void *)0x0);
        if (pUVar12 == (UserState *)0x0) {
          uStack_90 = 0x30;
          pUVar12 = (UserState *)func_0x00e899f0();
        }
        pUVar12->rewardNumber = (int)pSStack_bc;
        uStack_90 = 0x31;
        pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar8 == (GameApp *)0x0) {
          uStack_90 = 0x32;
          pGVar8 = (GameApp *)func_0x00e899f0();
        }
        uStack_90 = 0x33;
        pUVar12 = GameApp::GetUserState(pGVar8,(void *)0x0);
        if (pUVar12 == (UserState *)0x0) {
          uStack_90 = 0x34;
          pUVar12 = (UserState *)func_0x00e899f0();
        }
        pUVar12->rewardAdsName = (void *)*puStack_d0;
        uStack_90 = 0x35;
        pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar8 == (GameApp *)0x0) {
          uStack_90 = 0x36;
          pGVar8 = (GameApp *)func_0x00e899f0();
        }
        uStack_90 = 0x37;
        pUVar12 = GameApp::GetUserState(pGVar8,(void *)0x0);
        if (pUVar12 == (UserState *)0x0) {
          uStack_90 = 0x38;
          pUVar12 = (UserState *)func_0x00e899f0();
        }
        pUVar12->showRewardMsg = true;
      }
    }
  }
  pSVar13 = *(System_String **)puVar4;
  if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
    uStack_90 = 0x3c;
    func_0x00e97f1c();
  }
  uStack_90 = 0x3e;
  pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar8 == (GameApp *)0x0) {
    uStack_90 = 0x3f;
    pGVar8 = (GameApp *)func_0x00e899f0();
  }
  uStack_90 = 0x40;
  pSVar9 = GameApp::get_UUID(pGVar8,(void *)0x0);
  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
    uStack_90 = 0x41;
    func_0x00e97f1c();
  }
  uStack_90 = 0x42;
  pSVar10 = System.String::Concat
                      ((void *)0x0,*(System_String **)PTR_DAT_0127e9f4,pSVar9,
                       *(System_String **)PTR_DAT_0127e9cc,(void *)0x0);
  uStack_90 = 0x43;
  pSVar9 = System.String::Concat
                     ((void *)0x0,*(System_String **)PTR_DAT_0127e9f8,pSVar9,
                      *(System_String **)PTR_DAT_0127e9d4,pSVar10,(void *)0x0);
  uStack_90 = 0x44;
  pvVar17 = (void *)0x0;
  pSVar13 = System.String::Concat
                      ((void *)0x0,pSVar13,*(System_String **)PTR_DAT_0127e9d8,pSVar9,(void *)0x0);
  uStack_90 = 0x45;
  pSVar13 = HttpRequest::Request(pSVar13,pSVar13,(System_String *)0x0,2,pvVar17);
  if (pSVar13 == (System_String *)0x0) {
    uStack_90 = 0x46;
    pSVar13 = (System_String *)func_0x00e899f0();
  }
  uStack_90 = 0x47;
  bVar6 = System.String::StartsWith(pSVar13,*(System_String **)PTR_DAT_0127e9e0,(void *)0x0);
  if (!bVar6) {
    uStack_90 = 0x48;
    bVar6 = System.String::Equals(pSVar13,*(System_String **)PTR_DAT_0127e9e4,(void *)0x0);
    puVar1 = PTR_DAT_0127c63c;
    if (!bVar6) {
      pvStack_b0 = *(void **)PTR_DAT_0127c63c;
      uStack_90 = 0x49;
      func_0x00e87108();
      uStack_90 = 0x4a;
      pvVar17 = (void *)func_0x00e860a0(pvStack_b0,1);
      pSVar9 = pSVar13;
      if (pvVar17 == (void *)0x0) {
        uStack_90 = 0x4b;
        func_0x00e899f0();
        pSVar9 = extraout_r1_02;
        pvVar17 = extraout_r2_02;
      }
      if (*(int *)((int)pvVar17 + 0xc) == 0) {
        uStack_90 = 0x4c;
        func_0x00e89b48();
        uStack_90 = 0x4d;
        func_0x00e89944();
        pSVar9 = pSVar13;
        pvStack_b0 = pvVar17;
      }
      *(undefined2 *)((int)pvVar17 + 0x10) = 0x23;
      uStack_90 = 0x4e;
      pvVar17 = System.String::Split(pSVar9,pvVar17,(void *)0x0);
      if (pvVar17 == (void *)0x0) {
        uStack_90 = 0x6e;
        func_0x00e899f0();
        pvVar17 = extraout_r1_04;
        uVar15 = extraout_r2_04;
      }
      else {
        pvStack_b0 = (void *)((int)pvVar17 + 0x10);
        uVar15 = 0;
        puStack_c4 = (undefined4 *)PTR_DAT_0127e9fc;
      }
      for (; (int)uVar15 < (int)*(uint *)((int)pvVar17 + 0xc); uVar15 = uVar15 + 1) {
        if (*(uint *)((int)pvVar17 + 0xc) <= uVar15) {
          uStack_90 = 0x4f;
          func_0x00e89b48();
          uStack_90 = 0x50;
          func_0x00e89944();
        }
        pSStack_bc = *(System_String **)((int)pvStack_b0 + uVar15 * 4);
        uVar7 = *(undefined4 *)puVar1;
        uStack_90 = 0x51;
        func_0x00e87108(uVar7);
        uStack_90 = 0x52;
        pvVar11 = (void *)func_0x00e860a0(uVar7,1);
        if (pvVar11 == (void *)0x0) {
          uStack_90 = 0x53;
          func_0x00e899f0();
          pvVar11 = extraout_r2_06;
        }
        if (*(int *)((int)pvVar11 + 0xc) == 0) {
          uStack_90 = 0x54;
          func_0x00e89b48();
          uStack_90 = 0x55;
          func_0x00e89944();
        }
        *(undefined2 *)((int)pvVar11 + 0x10) = 0x26;
        pSVar13 = pSStack_bc;
        if (pSStack_bc == (System_String *)0x0) {
          uStack_90 = 0x56;
          func_0x00e899f0();
          pSVar13 = extraout_r1_07;
          pvVar11 = extraout_r2_07;
        }
        uStack_90 = 0x57;
        pvVar11 = System.String::Split(pSVar13,pvVar11,(void *)0x0);
        if (pvVar11 == (void *)0x0) {
          uStack_90 = 0x58;
          pvVar11 = (void *)func_0x00e899f0();
        }
        if (*(uint *)((int)pvVar11 + 0xc) < 3) {
          uStack_90 = 0x59;
          func_0x00e89b48();
          uStack_90 = 0x5a;
          func_0x00e89944();
        }
        uStack_90 = 0x5b;
        _mithrilGot = System.Int32::Parse((void *)0x0,*(System_String **)((int)pvVar11 + 0x18),
                                          (void *)0x0);
        if (0x14 < _mithrilGot) {
          _mithrilGot = 0x14;
        }
        if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar3 + 0x60) == 0))
        {
          uStack_90 = 0x5c;
          func_0x00e97f1c();
        }
        uStack_90 = 0x5d;
        pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar8 == (GameApp *)0x0) {
          uStack_90 = 0x5e;
          pGVar8 = (GameApp *)func_0x00e899f0();
        }
        uStack_90 = 0x5f;
        pUVar12 = GameApp::GetUserState(pGVar8,(void *)0x0);
        if (pUVar12 == (UserState *)0x0) {
          uStack_90 = 0x60;
          pUVar12 = (UserState *)func_0x00e899f0();
        }
        uStack_90 = 0x61;
        UserState::AddMithril(pUVar12,_mithrilGot,(void *)0x0);
        uStack_90 = 0x62;
        pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar8 == (GameApp *)0x0) {
          uStack_90 = 99;
          pGVar8 = (GameApp *)func_0x00e899f0();
        }
        uStack_90 = 100;
        pUVar12 = GameApp::GetUserState(pGVar8,(void *)0x0);
        if (pUVar12 == (UserState *)0x0) {
          uStack_90 = 0x65;
          pUVar12 = (UserState *)func_0x00e899f0();
        }
        pUVar12->rewardNumber = _mithrilGot;
        uStack_90 = 0x66;
        pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar8 == (GameApp *)0x0) {
          uStack_90 = 0x67;
          pGVar8 = (GameApp *)func_0x00e899f0();
        }
        uStack_90 = 0x68;
        pUVar12 = GameApp::GetUserState(pGVar8,(void *)0x0);
        if (pUVar12 == (UserState *)0x0) {
          uStack_90 = 0x69;
          pUVar12 = (UserState *)func_0x00e899f0();
        }
        pUVar12->rewardAdsName = (void *)*puStack_c4;
        uStack_90 = 0x6a;
        pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar8 == (GameApp *)0x0) {
          uStack_90 = 0x6b;
          pGVar8 = (GameApp *)func_0x00e899f0();
        }
        uStack_90 = 0x6c;
        pUVar12 = GameApp::GetUserState(pGVar8,(void *)0x0);
        if (pUVar12 == (UserState *)0x0) {
          uStack_90 = 0x6d;
          pUVar12 = (UserState *)func_0x00e899f0();
        }
        pUVar12->showRewardMsg = true;
      }
    }
  }
  pSVar13 = *(System_String **)puVar4;
  if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
    uStack_90 = 0x71;
    func_0x00e97f1c();
  }
  uStack_90 = 0x73;
  pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar8 == (GameApp *)0x0) {
    uStack_90 = 0x74;
    pGVar8 = (GameApp *)func_0x00e899f0();
  }
  uStack_90 = 0x75;
  pSVar9 = GameApp::get_UUID(pGVar8,(void *)0x0);
  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
    uStack_90 = 0x76;
    func_0x00e97f1c();
  }
  uStack_90 = 0x77;
  pSVar10 = System.String::Concat
                      ((void *)0x0,*(System_String **)PTR_DAT_0127ea00,pSVar9,
                       *(System_String **)PTR_DAT_0127e9cc,(void *)0x0);
  uStack_90 = 0x78;
  pSVar9 = System.String::Concat
                     ((void *)0x0,*(System_String **)PTR_DAT_0127ea04,pSVar9,
                      *(System_String **)PTR_DAT_0127e9d4,pSVar10,(void *)0x0);
  uStack_90 = 0x79;
  pvVar17 = (void *)0x0;
  pSVar13 = System.String::Concat
                      ((void *)0x0,pSVar13,*(System_String **)PTR_DAT_0127e9d8,pSVar9,(void *)0x0);
  uStack_90 = 0x7a;
  pSVar13 = HttpRequest::Request(pSVar13,pSVar13,(System_String *)0x0,2,pvVar17);
  if (pSVar13 == (System_String *)0x0) {
    uStack_90 = 0x7b;
    pSVar13 = (System_String *)func_0x00e899f0();
  }
  uStack_90 = 0x7c;
  bVar6 = System.String::StartsWith(pSVar13,*(System_String **)PTR_DAT_0127e9e0,(void *)0x0);
  if (!bVar6) {
    uStack_90 = 0x7d;
    bVar6 = System.String::Equals(pSVar13,*(System_String **)PTR_DAT_0127e9e4,(void *)0x0);
    puVar3 = PTR_DAT_0127c63c;
    if (!bVar6) {
      uVar7 = *(undefined4 *)PTR_DAT_0127c63c;
      uStack_90 = 0x7e;
      func_0x00e87108();
      uStack_90 = 0x7f;
      pvVar17 = (void *)func_0x00e860a0(uVar7,1);
      pSVar9 = pSVar13;
      if (pvVar17 == (void *)0x0) {
        uStack_90 = 0x80;
        func_0x00e899f0();
        pSVar9 = extraout_r1_03;
        pvVar17 = extraout_r2_03;
      }
      if (*(int *)((int)pvVar17 + 0xc) == 0) {
        uStack_90 = 0x81;
        func_0x00e89b48();
        uStack_90 = 0x82;
        func_0x00e89944();
        pSVar9 = pSVar13;
      }
      *(undefined2 *)((int)pvVar17 + 0x10) = 0x23;
      uStack_90 = 0x83;
      pvVar17 = System.String::Split(pSVar9,pvVar17,(void *)0x0);
      if (pvVar17 == (void *)0x0) {
        uStack_90 = 0x91;
        uVar16 = func_0x00e899f0();
      }
      else {
        pSStack_bc = (System_String *)((int)pvVar17 + 0x10);
        uVar16 = ZEXT48(pvVar17);
      }
      while (uVar14 = (uint)(uVar16 >> 0x20), uVar15 = *(uint *)((int)uVar16 + 0xc),
            (int)uVar14 < (int)uVar15) {
        if (uVar15 <= uVar14) {
          uStack_90 = 0x84;
          func_0x00e89b48();
          uStack_90 = 0x85;
          func_0x00e89944();
        }
        pSVar13 = (&pSStack_bc->klass)[uVar14];
        uVar7 = *(undefined4 *)puVar3;
        uStack_90 = 0x86;
        func_0x00e87108(uVar7);
        uStack_90 = 0x87;
        pvVar11 = (void *)func_0x00e860a0(uVar7,1);
        if (pvVar11 == (void *)0x0) {
          uStack_90 = 0x88;
          func_0x00e899f0();
          pvVar11 = extraout_r1_05;
        }
        if (*(int *)((int)pvVar11 + 0xc) == 0) {
          uStack_90 = 0x89;
          func_0x00e89b48();
          uStack_90 = 0x8a;
          func_0x00e89944();
        }
        *(undefined2 *)((int)pvVar11 + 0x10) = 0x26;
        if (pSVar13 == (System_String *)0x0) {
          uStack_90 = 0x8b;
          func_0x00e899f0();
          pvVar11 = extraout_r1_06;
          pSVar13 = extraout_r2_05;
        }
        uStack_90 = 0x8c;
        pvVar11 = System.String::Split(pSVar13,pvVar11,(void *)0x0);
        if (pvVar11 == (void *)0x0) {
          uStack_90 = 0x8d;
          pvVar11 = (void *)func_0x00e899f0();
        }
        if (*(uint *)((int)pvVar11 + 0xc) < 3) {
          uStack_90 = 0x8e;
          func_0x00e89b48();
          uStack_90 = 0x8f;
          func_0x00e89944();
        }
        uStack_90 = 0x90;
        System.Int32::Parse((void *)0x0,*(System_String **)((int)pvVar11 + 0x18),(void *)0x0);
        uVar16 = CONCAT44(uVar14 + 1,pvVar17);
      }
    }
  }
  __Unwind_SjLj_Unregister(auStack_94);
  return;
}
