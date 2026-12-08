// HttpRequestThread - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void HttpRequestThread___ctor (HttpRequestThread_o* __this, const MethodInfo* method);
// RVA 0x19ca30

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void HttpRequestThread::_ctor(HttpRequestThread *__this,void *method)

{
  return;
}



// System_String_o* HttpRequestThread__CryptMD5String (HttpRequestThread_o* __this, System_String_o* oriStr, const MethodInfo* method);
// RVA 0x19ca38

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String *
HttpRequestThread::CryptMD5String(HttpRequestThread *__this,System_String *oriStr,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  char cVar5;
  bool bVar6;
  undefined4 uVar7;
  System_Text_Encoding *pSVar8;
  void *pvVar9;
  System_Security_Cryptography_MD5CryptoServiceProvider *__this_00;
  System_Text_StringBuilder *__this_01;
  System_String *pSVar10;
  GameApp *pGVar11;
  System_String *pSVar12;
  System_String *pSVar13;
  void *pvVar14;
  UserState *pUVar15;
  int _mithrilGot;
  void *extraout_r1;
  void *extraout_r1_00;
  System_String *extraout_r1_01;
  System_String *extraout_r1_02;
  System_String *extraout_r1_03;
  void *extraout_r1_04;
  uint uVar16;
  void *extraout_r1_05;
  void *extraout_r1_06;
  System_String *extraout_r1_07;
  uint extraout_r2;
  void *extraout_r2_00;
  void *extraout_r2_01;
  void *extraout_r2_02;
  void *extraout_r2_03;
  uint extraout_r2_04;
  System_String *extraout_r2_05;
  void *extraout_r2_06;
  void *extraout_r2_07;
  uint uVar17;
  ulonglong uVar18;
  undefined1 auStackY_190 [128];
  undefined4 *puStack_100;
  undefined4 *puStack_f8;
  undefined4 *puStack_f4;
  System_String *pSStack_ec;
  void *pvStack_e0;
  System_String *apSStack_d0 [3];
  undefined1 auStack_c4 [4];
  undefined4 uStack_c0;
  undefined *puStack_ac;
  undefined *puStack_a8;
  int **ppiStack_a4;
  undefined *puStack_a0;
  undefined1 *puStack_9c;
  int *piStack_2c;
  undefined4 uStack_28;
  int iStack_24;
  undefined4 *puStack_20;
  
  if (cRam0141dd10 == '\0') {
    uVar7 = func_0x00e8e7f8(0x6c);
    *(undefined4 *)PTR_DAT_0127c6c8 = uVar7;
    uVar7 = func_0x00e8e7f8(0x2b6);
    *(undefined4 *)PTR_DAT_0127e328 = uVar7;
    uVar7 = func_0x00e8e7f8(0xae);
    *(undefined4 *)PTR_DAT_0127cca8 = uVar7;
    uVar7 = func_0x00e8f1d0(0x414);
    *(undefined4 *)PTR_DAT_0127e9c0 = uVar7;
    cRam0141dd10 = '\x01';
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127c6c8 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c6c8 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pSVar8 = System.Text.Encoding::get_ASCII((void *)0x0,(void *)0x0);
  if (pSVar8 != (System_Text_Encoding *)0x0) {
    func_0x00e97d5c(&iStack_24,10);
    pvVar9 = (void *)(*(code *)*puStack_20)(iStack_24,oriStr);
    __this_00 = (System_Security_Cryptography_MD5CryptoServiceProvider *)
                func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e328);
    System.Security.Cryptography.MD5CryptoServiceProvider::_ctor(__this_00,(void *)0x0);
    if (__this_00 != (System_Security_Cryptography_MD5CryptoServiceProvider *)0x0) {
      pvVar9 = System.Security.Cryptography.HashAlgorithm::ComputeHash
                         ((System_Security_Cryptography_HashAlgorithm *)__this_00,pvVar9,(void *)0x0
                         );
      __this_01 = (System_Text_StringBuilder *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cca8);
      System.Text.StringBuilder::_ctor(__this_01,(void *)0x0);
      puVar3 = PTR_DAT_0127e9c0;
      if (pvVar9 != (void *)0x0) {
        for (uVar17 = 0; (int)uVar17 < (int)*(uint *)((int)pvVar9 + 0xc); uVar17 = uVar17 + 1) {
          if (*(uint *)((int)pvVar9 + 0xc) <= uVar17) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          pSVar10 = System.Byte::ToString
                              ((char)pvVar9 + '\x10' + (char)uVar17,*(System_String **)puVar3,
                               (void *)0x0);
          if (__this_01 == (System_Text_StringBuilder *)0x0) goto LAB_001a0b8e;
          System.Text.StringBuilder::Append(__this_01,pSVar10,(void *)0x0);
        }
        if (__this_01 != (System_Text_StringBuilder *)0x0) {
          pSVar10 = System.Text.StringBuilder::ToString(__this_01,(void *)0x0);
          return pSVar10;
        }
      }
    }
  }
LAB_001a0b8e:
  func_0x00e899f0();
  cVar5 = cRam0141dd14;
  uStack_28 = 0x1a0b93;
  ppiStack_a4 = &piStack_2c;
  puStack_9c = auStackY_190 + 0x80;
  puStack_ac = PTR____gxx_personality_sj0_0127c070;
  puStack_a8 = &UNK_0125a8f0;
  puStack_a0 = &UNK_001a1345;
  piStack_2c = (int *)((int)register0x00000054 + -8);
  __Unwind_SjLj_Register(auStack_c4);
  if (cVar5 == '\0') {
    uStack_c0 = 0xffffffff;
    uVar7 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar7;
    uStack_c0 = 0xffffffff;
    uVar7 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar7;
    uStack_c0 = 0xffffffff;
    uVar7 = func_0x00e8e7f8(0x6d);
    *(undefined4 *)PTR_DAT_0127c63c = uVar7;
    uStack_c0 = 0xffffffff;
    uVar7 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar7;
    uStack_c0 = 0xffffffff;
    uVar7 = func_0x00e8e7f8(0x79);
    *(undefined4 *)PTR_DAT_0127c6cc = uVar7;
    uStack_c0 = 0xffffffff;
    uVar7 = func_0x00e8f1d0(0x415);
    *(undefined4 *)PTR_DAT_0127e9c4 = uVar7;
    uStack_c0 = 0xffffffff;
    uVar7 = func_0x00e8f1d0(0x416);
    *(undefined4 *)PTR_DAT_0127e9c8 = uVar7;
    uStack_c0 = 0xffffffff;
    uVar7 = func_0x00e8f1d0(0x417);
    *(undefined4 *)PTR_DAT_0127e9cc = uVar7;
    uStack_c0 = 0xffffffff;
    uVar7 = func_0x00e8f1d0(0x418);
    *(undefined4 *)PTR_DAT_0127e9d0 = uVar7;
    uStack_c0 = 0xffffffff;
    uVar7 = func_0x00e8f1d0(0x419);
    *(undefined4 *)PTR_DAT_0127e9d4 = uVar7;
    uStack_c0 = 0xffffffff;
    uVar7 = func_0x00e8f1d0(0x41a);
    *(undefined4 *)PTR_DAT_0127e9d8 = uVar7;
    uStack_c0 = 0xffffffff;
    uVar7 = func_0x00e8f1d0(0x41b);
    *(undefined4 *)PTR_DAT_0127e9dc = uVar7;
    uStack_c0 = 0xffffffff;
    uVar7 = func_0x00e8f1d0(0x41c);
    *(undefined4 *)PTR_DAT_0127e9e0 = uVar7;
    uStack_c0 = 0xffffffff;
    uVar7 = func_0x00e8f1d0(0x41d);
    *(undefined4 *)PTR_DAT_0127e9e4 = uVar7;
    uStack_c0 = 0xffffffff;
    uVar7 = func_0x00e8f1d0(0x41e);
    *(undefined4 *)PTR_DAT_0127e9e8 = uVar7;
    uStack_c0 = 0xffffffff;
    uVar7 = func_0x00e8f1d0(0x41f);
    *(undefined4 *)PTR_DAT_0127e9ec = uVar7;
    uStack_c0 = 0xffffffff;
    uVar7 = func_0x00e8f1d0(0x420);
    *(undefined4 *)PTR_DAT_0127e9f0 = uVar7;
    uStack_c0 = 0xffffffff;
    uVar7 = func_0x00e8f1d0(0x421);
    *(undefined4 *)PTR_DAT_0127e9f4 = uVar7;
    uStack_c0 = 0xffffffff;
    uVar7 = func_0x00e8f1d0(0x422);
    *(undefined4 *)PTR_DAT_0127e9f8 = uVar7;
    uStack_c0 = 0xffffffff;
    uVar7 = func_0x00e8f1d0(0x423);
    *(undefined4 *)PTR_DAT_0127e9fc = uVar7;
    uStack_c0 = 0xffffffff;
    uVar7 = func_0x00e8f1d0(0x424);
    *(undefined4 *)PTR_DAT_0127ea00 = uVar7;
    uStack_c0 = 0xffffffff;
    uVar7 = func_0x00e8f1d0(0x425);
    cRam0141dd14 = '\x01';
    *(undefined4 *)PTR_DAT_0127ea04 = uVar7;
  }
  puVar4 = PTR_DAT_0127e9c4;
  puVar3 = PTR_DAT_0127cb14;
  pSVar10 = *(System_String **)PTR_DAT_0127e9c4;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    uStack_c0 = 1;
    func_0x00e97f1c();
  }
  uStack_c0 = 3;
  pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar11 == (GameApp *)0x0) {
    uStack_c0 = 4;
    pGVar11 = (GameApp *)func_0x00e899f0();
  }
  uStack_c0 = 5;
  pSVar12 = GameApp::get_UUID(pGVar11,(void *)0x0);
  puVar1 = PTR_DAT_0127c380;
  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
    uStack_c0 = 6;
    func_0x00e97f1c();
  }
  uStack_c0 = 7;
  pSVar13 = System.String::Concat
                      ((void *)0x0,*(System_String **)PTR_DAT_0127e9c8,pSVar12,
                       *(System_String **)PTR_DAT_0127e9cc,(void *)0x0);
  uStack_c0 = 8;
  pSVar12 = System.String::Concat
                      ((void *)0x0,*(System_String **)PTR_DAT_0127e9d0,pSVar12,
                       *(System_String **)PTR_DAT_0127e9d4,pSVar13,(void *)0x0);
  uStack_c0 = 9;
  pvVar9 = (void *)0x0;
  pSVar10 = System.String::Concat
                      ((void *)0x0,pSVar10,*(System_String **)PTR_DAT_0127e9d8,pSVar12,(void *)0x0);
  uStack_c0 = 10;
  pSVar12 = HttpRequest::Request(pSVar10,pSVar10,(System_String *)0x0,2,pvVar9);
  uStack_c0 = 0xb;
  pSVar10 = System.String::Concat
                      ((void *)0x0,*(System_String **)PTR_DAT_0127e9dc,pSVar12,(void *)0x0);
  uStack_c0 = 0xc;
  UnityEngine.Debug::Log((void *)0x0,pSVar10,(void *)0x0);
  pSVar10 = pSVar12;
  if (pSVar12 == (System_String *)0x0) {
    uStack_c0 = 0xd;
    pSVar10 = (System_String *)func_0x00e899f0();
  }
  uStack_c0 = 0xe;
  bVar6 = System.String::StartsWith(pSVar10,*(System_String **)PTR_DAT_0127e9e0,(void *)0x0);
  if (!bVar6) {
    uStack_c0 = 0xf;
    bVar6 = System.String::Equals(pSVar12,*(System_String **)PTR_DAT_0127e9e4,(void *)0x0);
    puVar2 = PTR_DAT_0127c63c;
    if (!bVar6) {
      pvStack_e0 = *(void **)PTR_DAT_0127c63c;
      uStack_c0 = 0x10;
      func_0x00e87108();
      uStack_c0 = 0x11;
      pvVar9 = (void *)func_0x00e860a0(pvStack_e0,1);
      if (pvVar9 == (void *)0x0) {
        uStack_c0 = 0x12;
        func_0x00e899f0();
        pvVar9 = extraout_r1;
      }
      if (*(int *)((int)pvVar9 + 0xc) == 0) {
        uStack_c0 = 0x13;
        func_0x00e89b48();
        uStack_c0 = 0x14;
        func_0x00e89944();
        pvStack_e0 = pvVar9;
      }
      *(undefined2 *)((int)pvVar9 + 0x10) = 0x23;
      uStack_c0 = 0x15;
      pvVar9 = System.String::Split(pSVar12,pvVar9,(void *)0x0);
      if (pvVar9 == (void *)0x0) {
        uStack_c0 = 0x39;
        func_0x00e899f0();
        pvVar9 = extraout_r1_00;
        uVar17 = extraout_r2;
      }
      else {
        pvStack_e0 = (void *)((int)pvVar9 + 0x10);
        uVar17 = 0;
        puStack_f4 = (undefined4 *)PTR_DAT_0127c318;
        puStack_f8 = (undefined4 *)PTR_DAT_0127e9e8;
        puStack_100 = (undefined4 *)PTR_DAT_0127e9ec;
      }
      for (; (int)uVar17 < (int)*(uint *)((int)pvVar9 + 0xc); uVar17 = uVar17 + 1) {
        if (*(uint *)((int)pvVar9 + 0xc) <= uVar17) {
          uStack_c0 = 0x16;
          func_0x00e89b48();
          uStack_c0 = 0x17;
          func_0x00e89944();
        }
        pSVar10 = *(System_String **)((int)pvStack_e0 + uVar17 * 4);
        uVar7 = *(undefined4 *)puVar2;
        uStack_c0 = 0x18;
        func_0x00e87108(uVar7);
        uStack_c0 = 0x19;
        pvVar14 = (void *)func_0x00e860a0(uVar7,1);
        if (pvVar14 == (void *)0x0) {
          uStack_c0 = 0x1a;
          func_0x00e899f0();
          pvVar14 = extraout_r2_00;
        }
        if (*(int *)((int)pvVar14 + 0xc) == 0) {
          uStack_c0 = 0x1b;
          func_0x00e89b48();
          uStack_c0 = 0x1c;
          func_0x00e89944();
        }
        *(undefined2 *)((int)pvVar14 + 0x10) = 0x26;
        if (pSVar10 == (System_String *)0x0) {
          uStack_c0 = 0x1d;
          func_0x00e899f0();
          pSVar10 = extraout_r1_01;
          pvVar14 = extraout_r2_01;
        }
        uStack_c0 = 0x1e;
        pvVar14 = System.String::Split(pSVar10,pvVar14,(void *)0x0);
        if (pvVar14 == (void *)0x0) {
          uStack_c0 = 0x1f;
          pvVar14 = (void *)func_0x00e899f0();
        }
        if (*(uint *)((int)pvVar14 + 0xc) < 3) {
          uStack_c0 = 0x20;
          func_0x00e89b48();
          uStack_c0 = 0x21;
          func_0x00e89944();
        }
        uStack_c0 = 0x22;
        pSStack_ec = (System_String *)
                     System.Int32::Parse((void *)0x0,*(System_String **)((int)pvVar14 + 0x18),
                                         (void *)0x0);
        uStack_c0 = 0x23;
        apSStack_d0[0] = pSStack_ec;
        pvVar14 = (void *)func_0x00e91990(*puStack_f4,apSStack_d0);
        if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0))
        {
          uStack_c0 = 0x24;
          func_0x00e97f1c();
        }
        uStack_c0 = 0x25;
        pSVar10 = System.String::Concat((void *)0x0,(void *)*puStack_f8,pvVar14,(void *)0x0);
        uStack_c0 = 0x26;
        UnityEngine.Debug::Log((void *)0x0,pSVar10,(void *)0x0);
        if (0x14 < (int)pSStack_ec) {
          pSStack_ec = (System_String *)0x14;
        }
        if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar3 + 0x60) == 0))
        {
          uStack_c0 = 0x27;
          func_0x00e97f1c();
        }
        uStack_c0 = 0x28;
        pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar11 == (GameApp *)0x0) {
          uStack_c0 = 0x29;
          pGVar11 = (GameApp *)func_0x00e899f0();
        }
        uStack_c0 = 0x2a;
        pUVar15 = GameApp::GetUserState(pGVar11,(void *)0x0);
        if (pUVar15 == (UserState *)0x0) {
          uStack_c0 = 0x2b;
          pUVar15 = (UserState *)func_0x00e899f0();
        }
        uStack_c0 = 0x2c;
        UserState::AddMithril(pUVar15,(int)pSStack_ec,(void *)0x0);
        uStack_c0 = 0x2d;
        pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar11 == (GameApp *)0x0) {
          uStack_c0 = 0x2e;
          pGVar11 = (GameApp *)func_0x00e899f0();
        }
        uStack_c0 = 0x2f;
        pUVar15 = GameApp::GetUserState(pGVar11,(void *)0x0);
        if (pUVar15 == (UserState *)0x0) {
          uStack_c0 = 0x30;
          pUVar15 = (UserState *)func_0x00e899f0();
        }
        pUVar15->rewardNumber = (int)pSStack_ec;
        uStack_c0 = 0x31;
        pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar11 == (GameApp *)0x0) {
          uStack_c0 = 0x32;
          pGVar11 = (GameApp *)func_0x00e899f0();
        }
        uStack_c0 = 0x33;
        pUVar15 = GameApp::GetUserState(pGVar11,(void *)0x0);
        if (pUVar15 == (UserState *)0x0) {
          uStack_c0 = 0x34;
          pUVar15 = (UserState *)func_0x00e899f0();
        }
        pUVar15->rewardAdsName = (void *)*puStack_100;
        uStack_c0 = 0x35;
        pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar11 == (GameApp *)0x0) {
          uStack_c0 = 0x36;
          pGVar11 = (GameApp *)func_0x00e899f0();
        }
        uStack_c0 = 0x37;
        pUVar15 = GameApp::GetUserState(pGVar11,(void *)0x0);
        if (pUVar15 == (UserState *)0x0) {
          uStack_c0 = 0x38;
          pUVar15 = (UserState *)func_0x00e899f0();
        }
        pUVar15->showRewardMsg = true;
      }
    }
  }
  pSVar10 = *(System_String **)puVar4;
  if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
    uStack_c0 = 0x3c;
    func_0x00e97f1c();
  }
  uStack_c0 = 0x3e;
  pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar11 == (GameApp *)0x0) {
    uStack_c0 = 0x3f;
    pGVar11 = (GameApp *)func_0x00e899f0();
  }
  uStack_c0 = 0x40;
  pSVar12 = GameApp::get_UUID(pGVar11,(void *)0x0);
  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
    uStack_c0 = 0x41;
    func_0x00e97f1c();
  }
  uStack_c0 = 0x42;
  pSVar13 = System.String::Concat
                      ((void *)0x0,*(System_String **)PTR_DAT_0127e9f4,pSVar12,
                       *(System_String **)PTR_DAT_0127e9cc,(void *)0x0);
  uStack_c0 = 0x43;
  pSVar12 = System.String::Concat
                      ((void *)0x0,*(System_String **)PTR_DAT_0127e9f8,pSVar12,
                       *(System_String **)PTR_DAT_0127e9d4,pSVar13,(void *)0x0);
  uStack_c0 = 0x44;
  pvVar9 = (void *)0x0;
  pSVar10 = System.String::Concat
                      ((void *)0x0,pSVar10,*(System_String **)PTR_DAT_0127e9d8,pSVar12,(void *)0x0);
  uStack_c0 = 0x45;
  pSVar10 = HttpRequest::Request(pSVar10,pSVar10,(System_String *)0x0,2,pvVar9);
  if (pSVar10 == (System_String *)0x0) {
    uStack_c0 = 0x46;
    pSVar10 = (System_String *)func_0x00e899f0();
  }
  uStack_c0 = 0x47;
  bVar6 = System.String::StartsWith(pSVar10,*(System_String **)PTR_DAT_0127e9e0,(void *)0x0);
  if (!bVar6) {
    uStack_c0 = 0x48;
    bVar6 = System.String::Equals(pSVar10,*(System_String **)PTR_DAT_0127e9e4,(void *)0x0);
    puVar1 = PTR_DAT_0127c63c;
    if (!bVar6) {
      pvStack_e0 = *(void **)PTR_DAT_0127c63c;
      uStack_c0 = 0x49;
      func_0x00e87108();
      uStack_c0 = 0x4a;
      pvVar9 = (void *)func_0x00e860a0(pvStack_e0,1);
      pSVar12 = pSVar10;
      if (pvVar9 == (void *)0x0) {
        uStack_c0 = 0x4b;
        func_0x00e899f0();
        pSVar12 = extraout_r1_02;
        pvVar9 = extraout_r2_02;
      }
      if (*(int *)((int)pvVar9 + 0xc) == 0) {
        uStack_c0 = 0x4c;
        func_0x00e89b48();
        uStack_c0 = 0x4d;
        func_0x00e89944();
        pSVar12 = pSVar10;
        pvStack_e0 = pvVar9;
      }
      *(undefined2 *)((int)pvVar9 + 0x10) = 0x23;
      uStack_c0 = 0x4e;
      pvVar9 = System.String::Split(pSVar12,pvVar9,(void *)0x0);
      if (pvVar9 == (void *)0x0) {
        uStack_c0 = 0x6e;
        func_0x00e899f0();
        pvVar9 = extraout_r1_04;
        uVar17 = extraout_r2_04;
      }
      else {
        pvStack_e0 = (void *)((int)pvVar9 + 0x10);
        uVar17 = 0;
        puStack_f4 = (undefined4 *)PTR_DAT_0127e9fc;
      }
      for (; (int)uVar17 < (int)*(uint *)((int)pvVar9 + 0xc); uVar17 = uVar17 + 1) {
        if (*(uint *)((int)pvVar9 + 0xc) <= uVar17) {
          uStack_c0 = 0x4f;
          func_0x00e89b48();
          uStack_c0 = 0x50;
          func_0x00e89944();
        }
        pSStack_ec = *(System_String **)((int)pvStack_e0 + uVar17 * 4);
        uVar7 = *(undefined4 *)puVar1;
        uStack_c0 = 0x51;
        func_0x00e87108(uVar7);
        uStack_c0 = 0x52;
        pvVar14 = (void *)func_0x00e860a0(uVar7,1);
        if (pvVar14 == (void *)0x0) {
          uStack_c0 = 0x53;
          func_0x00e899f0();
          pvVar14 = extraout_r2_06;
        }
        if (*(int *)((int)pvVar14 + 0xc) == 0) {
          uStack_c0 = 0x54;
          func_0x00e89b48();
          uStack_c0 = 0x55;
          func_0x00e89944();
        }
        *(undefined2 *)((int)pvVar14 + 0x10) = 0x26;
        pSVar10 = pSStack_ec;
        if (pSStack_ec == (System_String *)0x0) {
          uStack_c0 = 0x56;
          func_0x00e899f0();
          pSVar10 = extraout_r1_07;
          pvVar14 = extraout_r2_07;
        }
        uStack_c0 = 0x57;
        pvVar14 = System.String::Split(pSVar10,pvVar14,(void *)0x0);
        if (pvVar14 == (void *)0x0) {
          uStack_c0 = 0x58;
          pvVar14 = (void *)func_0x00e899f0();
        }
        if (*(uint *)((int)pvVar14 + 0xc) < 3) {
          uStack_c0 = 0x59;
          func_0x00e89b48();
          uStack_c0 = 0x5a;
          func_0x00e89944();
        }
        uStack_c0 = 0x5b;
        _mithrilGot = System.Int32::Parse((void *)0x0,*(System_String **)((int)pvVar14 + 0x18),
                                          (void *)0x0);
        if (0x14 < _mithrilGot) {
          _mithrilGot = 0x14;
        }
        if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar3 + 0x60) == 0))
        {
          uStack_c0 = 0x5c;
          func_0x00e97f1c();
        }
        uStack_c0 = 0x5d;
        pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar11 == (GameApp *)0x0) {
          uStack_c0 = 0x5e;
          pGVar11 = (GameApp *)func_0x00e899f0();
        }
        uStack_c0 = 0x5f;
        pUVar15 = GameApp::GetUserState(pGVar11,(void *)0x0);
        if (pUVar15 == (UserState *)0x0) {
          uStack_c0 = 0x60;
          pUVar15 = (UserState *)func_0x00e899f0();
        }
        uStack_c0 = 0x61;
        UserState::AddMithril(pUVar15,_mithrilGot,(void *)0x0);
        uStack_c0 = 0x62;
        pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar11 == (GameApp *)0x0) {
          uStack_c0 = 99;
          pGVar11 = (GameApp *)func_0x00e899f0();
        }
        uStack_c0 = 100;
        pUVar15 = GameApp::GetUserState(pGVar11,(void *)0x0);
        if (pUVar15 == (UserState *)0x0) {
          uStack_c0 = 0x65;
          pUVar15 = (UserState *)func_0x00e899f0();
        }
        pUVar15->rewardNumber = _mithrilGot;
        uStack_c0 = 0x66;
        pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar11 == (GameApp *)0x0) {
          uStack_c0 = 0x67;
          pGVar11 = (GameApp *)func_0x00e899f0();
        }
        uStack_c0 = 0x68;
        pUVar15 = GameApp::GetUserState(pGVar11,(void *)0x0);
        if (pUVar15 == (UserState *)0x0) {
          uStack_c0 = 0x69;
          pUVar15 = (UserState *)func_0x00e899f0();
        }
        pUVar15->rewardAdsName = (void *)*puStack_f4;
        uStack_c0 = 0x6a;
        pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar11 == (GameApp *)0x0) {
          uStack_c0 = 0x6b;
          pGVar11 = (GameApp *)func_0x00e899f0();
        }
        uStack_c0 = 0x6c;
        pUVar15 = GameApp::GetUserState(pGVar11,(void *)0x0);
        if (pUVar15 == (UserState *)0x0) {
          uStack_c0 = 0x6d;
          pUVar15 = (UserState *)func_0x00e899f0();
        }
        pUVar15->showRewardMsg = true;
      }
    }
  }
  pSVar10 = *(System_String **)puVar4;
  if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
    uStack_c0 = 0x71;
    func_0x00e97f1c();
  }
  uStack_c0 = 0x73;
  pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar11 == (GameApp *)0x0) {
    uStack_c0 = 0x74;
    pGVar11 = (GameApp *)func_0x00e899f0();
  }
  uStack_c0 = 0x75;
  pSVar12 = GameApp::get_UUID(pGVar11,(void *)0x0);
  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
    uStack_c0 = 0x76;
    func_0x00e97f1c();
  }
  uStack_c0 = 0x77;
  pSVar13 = System.String::Concat
                      ((void *)0x0,*(System_String **)PTR_DAT_0127ea00,pSVar12,
                       *(System_String **)PTR_DAT_0127e9cc,(void *)0x0);
  uStack_c0 = 0x78;
  pSVar12 = System.String::Concat
                      ((void *)0x0,*(System_String **)PTR_DAT_0127ea04,pSVar12,
                       *(System_String **)PTR_DAT_0127e9d4,pSVar13,(void *)0x0);
  uStack_c0 = 0x79;
  pvVar9 = (void *)0x0;
  pSVar10 = System.String::Concat
                      ((void *)0x0,pSVar10,*(System_String **)PTR_DAT_0127e9d8,pSVar12,(void *)0x0);
  uStack_c0 = 0x7a;
  pSVar10 = HttpRequest::Request(pSVar10,pSVar10,(System_String *)0x0,2,pvVar9);
  if (pSVar10 == (System_String *)0x0) {
    uStack_c0 = 0x7b;
    pSVar10 = (System_String *)func_0x00e899f0();
  }
  uStack_c0 = 0x7c;
  bVar6 = System.String::StartsWith(pSVar10,*(System_String **)PTR_DAT_0127e9e0,(void *)0x0);
  if (!bVar6) {
    uStack_c0 = 0x7d;
    bVar6 = System.String::Equals(pSVar10,*(System_String **)PTR_DAT_0127e9e4,(void *)0x0);
    puVar3 = PTR_DAT_0127c63c;
    if (!bVar6) {
      uVar7 = *(undefined4 *)PTR_DAT_0127c63c;
      uStack_c0 = 0x7e;
      func_0x00e87108();
      uStack_c0 = 0x7f;
      pvVar9 = (void *)func_0x00e860a0(uVar7,1);
      pSVar12 = pSVar10;
      if (pvVar9 == (void *)0x0) {
        uStack_c0 = 0x80;
        func_0x00e899f0();
        pSVar12 = extraout_r1_03;
        pvVar9 = extraout_r2_03;
      }
      if (*(int *)((int)pvVar9 + 0xc) == 0) {
        uStack_c0 = 0x81;
        func_0x00e89b48();
        uStack_c0 = 0x82;
        func_0x00e89944();
        pSVar12 = pSVar10;
      }
      *(undefined2 *)((int)pvVar9 + 0x10) = 0x23;
      uStack_c0 = 0x83;
      pvVar9 = System.String::Split(pSVar12,pvVar9,(void *)0x0);
      if (pvVar9 == (void *)0x0) {
        uStack_c0 = 0x91;
        uVar18 = func_0x00e899f0();
      }
      else {
        pSStack_ec = (System_String *)((int)pvVar9 + 0x10);
        uVar18 = ZEXT48(pvVar9);
      }
      while( true ) {
        uVar16 = (uint)(uVar18 >> 0x20);
        uVar17 = *(uint *)((int)uVar18 + 0xc);
        if ((int)uVar17 <= (int)uVar16) break;
        if (uVar17 <= uVar16) {
          uStack_c0 = 0x84;
          func_0x00e89b48();
          uStack_c0 = 0x85;
          func_0x00e89944();
        }
        pSVar10 = (&pSStack_ec->klass)[uVar16];
        uVar7 = *(undefined4 *)puVar3;
        uStack_c0 = 0x86;
        func_0x00e87108(uVar7);
        uStack_c0 = 0x87;
        pvVar14 = (void *)func_0x00e860a0(uVar7,1);
        if (pvVar14 == (void *)0x0) {
          uStack_c0 = 0x88;
          func_0x00e899f0();
          pvVar14 = extraout_r1_05;
        }
        if (*(int *)((int)pvVar14 + 0xc) == 0) {
          uStack_c0 = 0x89;
          func_0x00e89b48();
          uStack_c0 = 0x8a;
          func_0x00e89944();
        }
        *(undefined2 *)((int)pvVar14 + 0x10) = 0x26;
        if (pSVar10 == (System_String *)0x0) {
          uStack_c0 = 0x8b;
          func_0x00e899f0();
          pvVar14 = extraout_r1_06;
          pSVar10 = extraout_r2_05;
        }
        uStack_c0 = 0x8c;
        pvVar14 = System.String::Split(pSVar10,pvVar14,(void *)0x0);
        if (pvVar14 == (void *)0x0) {
          uStack_c0 = 0x8d;
          pvVar14 = (void *)func_0x00e899f0();
        }
        if (*(uint *)((int)pvVar14 + 0xc) < 3) {
          uStack_c0 = 0x8e;
          func_0x00e89b48();
          uStack_c0 = 0x8f;
          func_0x00e89944();
        }
        uStack_c0 = 0x90;
        System.Int32::Parse((void *)0x0,*(System_String **)((int)pvVar14 + 0x18),(void *)0x0);
        uVar18 = CONCAT44(uVar16 + 1,pvVar9);
      }
    }
  }
  pSVar10 = (System_String *)__Unwind_SjLj_Unregister(auStack_c4);
  return pSVar10;
}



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



