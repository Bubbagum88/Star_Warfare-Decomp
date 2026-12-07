// HttpRequestThread - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void HttpRequestThread___ctor (HttpRequestThread_o* __this, const MethodInfo* method);
// RVA 0x19ca30

void HttpRequestThread::_ctor(void)

{
  return;
}



// System_String_o* HttpRequestThread__CryptMD5String (HttpRequestThread_o* __this, System_String_o* oriStr, const MethodInfo* method);
// RVA 0x19ca38

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void HttpRequestThread::CryptMD5String(undefined4 param_1,undefined4 param_2)

{
  undefined *puVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int extraout_r1;
  int extraout_r1_00;
  int extraout_r1_01;
  int extraout_r1_02;
  uint extraout_r1_03;
  uint extraout_r1_04;
  uint uVar7;
  int extraout_r1_05;
  int extraout_r1_06;
  int extraout_r1_07;
  uint extraout_r2;
  int extraout_r2_00;
  int extraout_r2_01;
  int extraout_r2_02;
  int extraout_r2_03;
  uint extraout_r2_04;
  int *extraout_r2_05;
  int extraout_r2_06;
  int extraout_r2_07;
  uint uVar8;
  ulonglong uVar9;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 *puStack_100;
  int iStack_fc;
  undefined4 *puStack_f8;
  undefined4 *puStack_f4;
  uint uStack_f0;
  int iStack_ec;
  int *piStack_e8;
  int *piStack_e4;
  int iStack_e0;
  uint uStack_dc;
  undefined4 *puStack_d8;
  int *piStack_d4;
  int aiStack_d0 [3];
  undefined1 auStack_c4 [4];
  undefined4 uStack_c0;
  undefined *puStack_ac;
  int iStack_a8;
  int **ppiStack_a4;
  int iStack_a0;
  undefined1 *puStack_9c;
  int *piStack_2c;
  undefined4 uStack_28;
  int iStack_24;
  undefined4 *puStack_20;
  
  if (cRam0141dd10 == '\0') {
    uVar3 = func_0x00e8e7f8(0x6c);
    *(undefined4 *)PTR_DAT_0127c6c8 = uVar3;
    uVar3 = func_0x00e8e7f8(0x2b6);
    *(undefined4 *)PTR_DAT_0127e328 = uVar3;
    uVar3 = func_0x00e8e7f8(0xae);
    *(undefined4 *)PTR_DAT_0127cca8 = uVar3;
    uVar3 = func_0x00e8f1d0(0x414);
    *(undefined4 *)PTR_DAT_0127e9c0 = uVar3;
    cRam0141dd10 = '\x01';
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127c6c8 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c6c8 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar4 = System.Text.Encoding::get_ASCII(0,0);
  if (iVar4 != 0) {
    func_0x00e97d5c(&iStack_24,10);
    uVar3 = (*(code *)*puStack_20)(iStack_24,param_2);
    iVar4 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e328);
    System.Security.Cryptography.MD5CryptoServiceProvider::_ctor(iVar4,0);
    if (iVar4 != 0) {
      iVar4 = System.Security.Cryptography.HashAlgorithm::ComputeHash(iVar4,uVar3,0);
      iVar5 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cca8);
      System.Text.StringBuilder::_ctor(iVar5,0);
      puVar1 = PTR_DAT_0127e9c0;
      if (iVar4 != 0) {
        for (uVar8 = 0; (int)uVar8 < (int)*(uint *)(iVar4 + 0xc); uVar8 = uVar8 + 1) {
          if (*(uint *)(iVar4 + 0xc) <= uVar8) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          uVar3 = System.Byte::ToString(iVar4 + 0x10 + uVar8,*(undefined4 *)puVar1,0);
          if (iVar5 == 0) goto LAB_001a0b8e;
          System.Text.StringBuilder::Append(iVar5,uVar3,0);
        }
        if (iVar5 != 0) {
          System.Text.StringBuilder::ToString(iVar5,0);
          return;
        }
      }
    }
  }
LAB_001a0b8e:
  func_0x00e899f0();
  cVar2 = cRam0141dd14;
  uStack_28 = 0x1a0b93;
  ppiStack_a4 = &piStack_2c;
  puStack_9c = (undefined1 *)&uStack_110;
  iStack_a8 = _DAT_001a178c + 0x1a0bcc;
  puStack_ac = PTR____gxx_personality_sj0_0127c070;
  iStack_a0 = (_DAT_001a1790 | 1) + 0x1a0be6;
  piStack_2c = (int *)((int)register0x00000054 + -8);
  __Unwind_SjLj_Register(auStack_c4);
  if (cVar2 == '\0') {
    uStack_c0 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar3;
    uStack_c0 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar3;
    uStack_c0 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x6d);
    *(undefined4 *)PTR_DAT_0127c63c = uVar3;
    uStack_c0 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar3;
    uStack_c0 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x79);
    *(undefined4 *)PTR_DAT_0127c6cc = uVar3;
    uStack_c0 = 0xffffffff;
    uVar3 = func_0x00e8f1d0(0x415);
    *(undefined4 *)PTR_DAT_0127e9c4 = uVar3;
    uStack_c0 = 0xffffffff;
    uVar3 = func_0x00e8f1d0(0x416);
    *(undefined4 *)PTR_DAT_0127e9c8 = uVar3;
    uStack_c0 = 0xffffffff;
    uVar3 = func_0x00e8f1d0(0x417);
    *(undefined4 *)PTR_DAT_0127e9cc = uVar3;
    uStack_c0 = 0xffffffff;
    uVar3 = func_0x00e8f1d0(0x418);
    *(undefined4 *)PTR_DAT_0127e9d0 = uVar3;
    uStack_c0 = 0xffffffff;
    uVar3 = func_0x00e8f1d0(0x419);
    *(undefined4 *)PTR_DAT_0127e9d4 = uVar3;
    uStack_c0 = 0xffffffff;
    uVar3 = func_0x00e8f1d0(0x41a);
    *(undefined4 *)PTR_DAT_0127e9d8 = uVar3;
    uStack_c0 = 0xffffffff;
    uVar3 = func_0x00e8f1d0(0x41b);
    *(undefined4 *)PTR_DAT_0127e9dc = uVar3;
    uStack_c0 = 0xffffffff;
    uVar3 = func_0x00e8f1d0(0x41c);
    *(undefined4 *)PTR_DAT_0127e9e0 = uVar3;
    uStack_c0 = 0xffffffff;
    uVar3 = func_0x00e8f1d0(0x41d);
    *(undefined4 *)PTR_DAT_0127e9e4 = uVar3;
    uStack_c0 = 0xffffffff;
    uVar3 = func_0x00e8f1d0(0x41e);
    *(undefined4 *)PTR_DAT_0127e9e8 = uVar3;
    uStack_c0 = 0xffffffff;
    uVar3 = func_0x00e8f1d0(0x41f);
    *(undefined4 *)PTR_DAT_0127e9ec = uVar3;
    uStack_c0 = 0xffffffff;
    uVar3 = func_0x00e8f1d0(0x420);
    *(undefined4 *)PTR_DAT_0127e9f0 = uVar3;
    uStack_c0 = 0xffffffff;
    uVar3 = func_0x00e8f1d0(0x421);
    *(undefined4 *)PTR_DAT_0127e9f4 = uVar3;
    uStack_c0 = 0xffffffff;
    uVar3 = func_0x00e8f1d0(0x422);
    *(undefined4 *)PTR_DAT_0127e9f8 = uVar3;
    uStack_c0 = 0xffffffff;
    uVar3 = func_0x00e8f1d0(0x423);
    *(undefined4 *)PTR_DAT_0127e9fc = uVar3;
    uStack_c0 = 0xffffffff;
    uVar3 = func_0x00e8f1d0(0x424);
    *(undefined4 *)PTR_DAT_0127ea00 = uVar3;
    uStack_c0 = 0xffffffff;
    uVar3 = func_0x00e8f1d0(0x425);
    cRam0141dd14 = '\x01';
    *(undefined4 *)PTR_DAT_0127ea04 = uVar3;
  }
  piStack_d4 = (int *)PTR_DAT_0127cb14;
  puStack_d8 = (undefined4 *)PTR_DAT_0127e9c4;
  uStack_dc = *(uint *)PTR_DAT_0127e9c4;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    uStack_c0 = 1;
    func_0x00e97f1c();
  }
  uStack_c0 = 3;
  iVar4 = GameApp::GetInstance(0,0);
  if (iVar4 == 0) {
    uStack_c0 = 4;
    iVar4 = func_0x00e899f0();
  }
  uStack_c0 = 5;
  iStack_e0 = GameApp::get_UUID(iVar4,0);
  piStack_e4 = (int *)PTR_DAT_0127c380;
  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
    uStack_c0 = 6;
    func_0x00e97f1c();
  }
  uStack_c0 = 7;
  uStack_110 = 0;
  uStack_110 = System.String::Concat
                         (0,*(undefined4 *)PTR_DAT_0127e9c8,iStack_e0,
                          *(undefined4 *)PTR_DAT_0127e9cc);
  uStack_c0 = 8;
  uStack_10c = 0;
  uVar3 = System.String::Concat
                    (0,*(undefined4 *)PTR_DAT_0127e9d0,iStack_e0,*(undefined4 *)PTR_DAT_0127e9d4);
  uStack_c0 = 9;
  uStack_110 = 0;
  uVar3 = System.String::Concat(0,uStack_dc,*(undefined4 *)PTR_DAT_0127e9d8,uVar3);
  uStack_c0 = 10;
  uStack_dc = HttpRequest::Request(uVar3,uVar3,0,2);
  uStack_c0 = 0xb;
  uVar3 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127e9dc,uStack_dc,0);
  uStack_c0 = 0xc;
  UnityEngine.Debug::Log(0,uVar3,0);
  uVar8 = uStack_dc;
  if (uStack_dc == 0) {
    uStack_c0 = 0xd;
    uVar8 = func_0x00e899f0();
  }
  uStack_c0 = 0xe;
  iVar4 = System.String::StartsWith(uVar8,*(undefined4 *)PTR_DAT_0127e9e0,0);
  if (iVar4 == 0) {
    uStack_c0 = 0xf;
    iVar4 = System.String::Equals(uStack_dc,*(undefined4 *)PTR_DAT_0127e9e4,0);
    if (iVar4 == 0) {
      piStack_e8 = (int *)PTR_DAT_0127c63c;
      iStack_e0 = *(int *)PTR_DAT_0127c63c;
      uStack_c0 = 0x10;
      func_0x00e87108();
      uStack_c0 = 0x11;
      iVar4 = func_0x00e860a0(iStack_e0,1);
      if (iVar4 == 0) {
        uStack_c0 = 0x12;
        func_0x00e899f0();
        iVar4 = extraout_r1;
      }
      if (*(int *)(iVar4 + 0xc) == 0) {
        uStack_c0 = 0x13;
        iStack_e0 = iVar4;
        func_0x00e89b48();
        uStack_c0 = 0x14;
        func_0x00e89944();
        iVar4 = iStack_e0;
      }
      *(undefined2 *)(iVar4 + 0x10) = 0x23;
      uStack_c0 = 0x15;
      iVar4 = System.String::Split(uStack_dc,iVar4,0);
      if (iVar4 == 0) {
        uStack_c0 = 0x39;
        func_0x00e899f0();
        iVar4 = extraout_r1_00;
        uStack_dc = extraout_r2;
      }
      else {
        iStack_e0 = iVar4 + 0x10;
        uStack_dc = 0;
        puStack_f4 = (undefined4 *)PTR_DAT_0127c318;
        puStack_f8 = (undefined4 *)PTR_DAT_0127e9e8;
        puStack_100 = (undefined4 *)PTR_DAT_0127e9ec;
      }
      for (; (int)uStack_dc < (int)*(uint *)(iVar4 + 0xc); uStack_dc = uStack_dc + 1) {
        iStack_fc = iVar4;
        if (*(uint *)(iVar4 + 0xc) <= uStack_dc) {
          uStack_c0 = 0x16;
          func_0x00e89b48();
          uStack_c0 = 0x17;
          func_0x00e89944();
        }
        uStack_f0 = *(int *)(iStack_e0 + uStack_dc * 4);
        iStack_ec = *piStack_e8;
        uStack_c0 = 0x18;
        func_0x00e87108(iStack_ec);
        uStack_c0 = 0x19;
        iVar4 = func_0x00e860a0(iStack_ec,1);
        if (iVar4 == 0) {
          uStack_c0 = 0x1a;
          func_0x00e899f0();
          iVar4 = extraout_r2_00;
        }
        if (*(int *)(iVar4 + 0xc) == 0) {
          uStack_c0 = 0x1b;
          iStack_ec = iVar4;
          func_0x00e89b48();
          uStack_c0 = 0x1c;
          func_0x00e89944();
          iVar4 = iStack_ec;
        }
        *(undefined2 *)(iVar4 + 0x10) = 0x26;
        uVar8 = uStack_f0;
        if (uStack_f0 == 0) {
          uStack_c0 = 0x1d;
          func_0x00e899f0();
          uVar8 = extraout_r1_01;
          iVar4 = extraout_r2_01;
        }
        uStack_c0 = 0x1e;
        iVar4 = System.String::Split(uVar8,iVar4,0);
        if (iVar4 == 0) {
          uStack_c0 = 0x1f;
          iVar4 = func_0x00e899f0();
        }
        iStack_ec = iVar4;
        if (*(uint *)(iVar4 + 0xc) < 3) {
          uStack_c0 = 0x20;
          func_0x00e89b48();
          uStack_c0 = 0x21;
          func_0x00e89944();
        }
        uStack_c0 = 0x22;
        iStack_ec = System.Int32::Parse(0,*(undefined4 *)(iStack_ec + 0x18),0);
        uStack_c0 = 0x23;
        aiStack_d0[0] = iStack_ec;
        uStack_f0 = func_0x00e91990(*puStack_f4,aiStack_d0);
        if (((*(byte *)(*piStack_e4 + 0xad) & 1) != 0) && (*(int *)(*piStack_e4 + 0x60) == 0)) {
          uStack_c0 = 0x24;
          func_0x00e97f1c();
        }
        uStack_c0 = 0x25;
        uVar3 = System.String::Concat(0,*puStack_f8,uStack_f0,0);
        uStack_c0 = 0x26;
        UnityEngine.Debug::Log(0,uVar3,0);
        if (0x14 < iStack_ec) {
          iStack_ec = 0x14;
        }
        if (((*(byte *)(*piStack_d4 + 0xad) & 1) != 0) && (*(int *)(*piStack_d4 + 0x60) == 0)) {
          uStack_c0 = 0x27;
          func_0x00e97f1c();
        }
        uStack_c0 = 0x28;
        iVar4 = GameApp::GetInstance(0,0);
        if (iVar4 == 0) {
          uStack_c0 = 0x29;
          iVar4 = func_0x00e899f0();
        }
        uStack_c0 = 0x2a;
        iVar4 = GameApp::GetUserState(iVar4,0);
        if (iVar4 == 0) {
          uStack_c0 = 0x2b;
          iVar4 = func_0x00e899f0();
        }
        uStack_c0 = 0x2c;
        UserState::AddMithril(iVar4,iStack_ec,0);
        uStack_c0 = 0x2d;
        iVar4 = GameApp::GetInstance(0,0);
        if (iVar4 == 0) {
          uStack_c0 = 0x2e;
          iVar4 = func_0x00e899f0();
        }
        uStack_c0 = 0x2f;
        iVar4 = GameApp::GetUserState(iVar4,0);
        if (iVar4 == 0) {
          uStack_c0 = 0x30;
          iVar4 = func_0x00e899f0();
        }
        *(int *)(iVar4 + 0xb4) = iStack_ec;
        uStack_c0 = 0x31;
        iVar4 = GameApp::GetInstance(0,0);
        if (iVar4 == 0) {
          uStack_c0 = 0x32;
          iVar4 = func_0x00e899f0();
        }
        uStack_c0 = 0x33;
        iVar4 = GameApp::GetUserState(iVar4,0);
        if (iVar4 == 0) {
          uStack_c0 = 0x34;
          iVar4 = func_0x00e899f0();
        }
        *(undefined4 *)(iVar4 + 0xb0) = *puStack_100;
        uStack_c0 = 0x35;
        iVar4 = GameApp::GetInstance(0,0);
        if (iVar4 == 0) {
          uStack_c0 = 0x36;
          iVar4 = func_0x00e899f0();
        }
        uStack_c0 = 0x37;
        iVar4 = GameApp::GetUserState(iVar4,0);
        if (iVar4 == 0) {
          uStack_c0 = 0x38;
          iVar4 = func_0x00e899f0();
        }
        *(undefined1 *)(iVar4 + 0xac) = 1;
        iVar4 = iStack_fc;
      }
    }
  }
  uStack_dc = *puStack_d8;
  if (((*(byte *)(*piStack_d4 + 0xad) & 1) != 0) && (*(int *)(*piStack_d4 + 0x60) == 0)) {
    uStack_c0 = 0x3c;
    func_0x00e97f1c();
  }
  uStack_c0 = 0x3e;
  iVar4 = GameApp::GetInstance(0,0);
  if (iVar4 == 0) {
    uStack_c0 = 0x3f;
    iVar4 = func_0x00e899f0();
  }
  uStack_c0 = 0x40;
  iStack_e0 = GameApp::get_UUID(iVar4,0);
  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
    uStack_c0 = 0x41;
    func_0x00e97f1c();
  }
  uStack_c0 = 0x42;
  uStack_110 = 0;
  uStack_110 = System.String::Concat
                         (0,*(undefined4 *)PTR_DAT_0127e9f4,iStack_e0,
                          *(undefined4 *)PTR_DAT_0127e9cc);
  uStack_c0 = 0x43;
  uStack_10c = 0;
  uVar3 = System.String::Concat
                    (0,*(undefined4 *)PTR_DAT_0127e9f8,iStack_e0,*(undefined4 *)PTR_DAT_0127e9d4);
  uStack_c0 = 0x44;
  uStack_110 = 0;
  uVar3 = System.String::Concat(0,uStack_dc,*(undefined4 *)PTR_DAT_0127e9d8,uVar3);
  uStack_c0 = 0x45;
  iVar4 = HttpRequest::Request(uVar3,uVar3,0,2);
  if (iVar4 == 0) {
    uStack_c0 = 0x46;
    iVar4 = func_0x00e899f0();
  }
  uStack_c0 = 0x47;
  uStack_dc = iVar4;
  iVar4 = System.String::StartsWith(iVar4,*(undefined4 *)PTR_DAT_0127e9e0,0);
  if (iVar4 == 0) {
    uStack_c0 = 0x48;
    iVar4 = System.String::Equals(uStack_dc,*(undefined4 *)PTR_DAT_0127e9e4,0);
    if (iVar4 == 0) {
      piStack_e4 = (int *)PTR_DAT_0127c63c;
      iStack_e0 = *(int *)PTR_DAT_0127c63c;
      uStack_c0 = 0x49;
      func_0x00e87108();
      uStack_c0 = 0x4a;
      iVar4 = func_0x00e860a0(iStack_e0,1);
      uVar8 = uStack_dc;
      if (iVar4 == 0) {
        uStack_c0 = 0x4b;
        func_0x00e899f0();
        uVar8 = extraout_r1_02;
        iVar4 = extraout_r2_02;
      }
      if (*(int *)(iVar4 + 0xc) == 0) {
        uStack_c0 = 0x4c;
        iStack_e0 = iVar4;
        func_0x00e89b48();
        uStack_c0 = 0x4d;
        func_0x00e89944();
        uVar8 = uStack_dc;
        iVar4 = iStack_e0;
      }
      *(undefined2 *)(iVar4 + 0x10) = 0x23;
      uStack_c0 = 0x4e;
      uVar8 = System.String::Split(uVar8,iVar4,0);
      if (uVar8 == 0) {
        uStack_c0 = 0x6e;
        func_0x00e899f0();
        uVar8 = extraout_r1_04;
        uStack_dc = extraout_r2_04;
      }
      else {
        iStack_e0 = uVar8 + 0x10;
        uStack_dc = 0;
        puStack_f4 = (undefined4 *)PTR_DAT_0127e9fc;
      }
      for (; (int)uStack_dc < (int)*(uint *)(uVar8 + 0xc); uStack_dc = uStack_dc + 1) {
        uStack_f0 = uVar8;
        if (*(uint *)(uVar8 + 0xc) <= uStack_dc) {
          uStack_c0 = 0x4f;
          func_0x00e89b48();
          uStack_c0 = 0x50;
          func_0x00e89944();
        }
        iStack_ec = *(int *)(iStack_e0 + uStack_dc * 4);
        piStack_e8 = (int *)*piStack_e4;
        uStack_c0 = 0x51;
        func_0x00e87108(piStack_e8);
        uStack_c0 = 0x52;
        piVar6 = (int *)func_0x00e860a0(piStack_e8,1);
        if (piVar6 == (int *)0x0) {
          uStack_c0 = 0x53;
          func_0x00e899f0();
          piVar6 = (int *)extraout_r2_06;
        }
        if (*(int *)((int)piVar6 + 0xc) == 0) {
          uStack_c0 = 0x54;
          piStack_e8 = piVar6;
          func_0x00e89b48();
          uStack_c0 = 0x55;
          func_0x00e89944();
          piVar6 = piStack_e8;
        }
        *(undefined2 *)((int)piVar6 + 0x10) = 0x26;
        iVar4 = iStack_ec;
        if (iStack_ec == 0) {
          uStack_c0 = 0x56;
          func_0x00e899f0();
          iVar4 = extraout_r1_07;
          piVar6 = (int *)extraout_r2_07;
        }
        uStack_c0 = 0x57;
        iVar4 = System.String::Split(iVar4,piVar6,0);
        if (iVar4 == 0) {
          uStack_c0 = 0x58;
          iVar4 = func_0x00e899f0();
        }
        piStack_e8 = (int *)iVar4;
        if (*(uint *)(iVar4 + 0xc) < 3) {
          uStack_c0 = 0x59;
          func_0x00e89b48();
          uStack_c0 = 0x5a;
          func_0x00e89944();
        }
        uStack_c0 = 0x5b;
        piStack_e8 = (int *)System.Int32::Parse(0,*(undefined4 *)((int)piStack_e8 + 0x18),0);
        if (0x14 < (int)piStack_e8) {
          piStack_e8 = (int *)0x14;
        }
        if (((*(byte *)(*piStack_d4 + 0xad) & 1) != 0) && (*(int *)(*piStack_d4 + 0x60) == 0)) {
          uStack_c0 = 0x5c;
          func_0x00e97f1c();
        }
        uStack_c0 = 0x5d;
        iVar4 = GameApp::GetInstance(0,0);
        if (iVar4 == 0) {
          uStack_c0 = 0x5e;
          iVar4 = func_0x00e899f0();
        }
        uStack_c0 = 0x5f;
        iVar4 = GameApp::GetUserState(iVar4,0);
        if (iVar4 == 0) {
          uStack_c0 = 0x60;
          iVar4 = func_0x00e899f0();
        }
        uStack_c0 = 0x61;
        UserState::AddMithril(iVar4,piStack_e8,0);
        uStack_c0 = 0x62;
        iVar4 = GameApp::GetInstance(0,0);
        if (iVar4 == 0) {
          uStack_c0 = 99;
          iVar4 = func_0x00e899f0();
        }
        uStack_c0 = 100;
        iVar4 = GameApp::GetUserState(iVar4,0);
        if (iVar4 == 0) {
          uStack_c0 = 0x65;
          iVar4 = func_0x00e899f0();
        }
        *(int **)(iVar4 + 0xb4) = piStack_e8;
        uStack_c0 = 0x66;
        iVar4 = GameApp::GetInstance(0,0);
        if (iVar4 == 0) {
          uStack_c0 = 0x67;
          iVar4 = func_0x00e899f0();
        }
        uStack_c0 = 0x68;
        iVar4 = GameApp::GetUserState(iVar4,0);
        if (iVar4 == 0) {
          uStack_c0 = 0x69;
          iVar4 = func_0x00e899f0();
        }
        *(undefined4 *)(iVar4 + 0xb0) = *puStack_f4;
        uStack_c0 = 0x6a;
        iVar4 = GameApp::GetInstance(0,0);
        if (iVar4 == 0) {
          uStack_c0 = 0x6b;
          iVar4 = func_0x00e899f0();
        }
        uStack_c0 = 0x6c;
        iVar4 = GameApp::GetUserState(iVar4,0);
        if (iVar4 == 0) {
          uStack_c0 = 0x6d;
          iVar4 = func_0x00e899f0();
        }
        *(undefined1 *)(iVar4 + 0xac) = 1;
        uVar8 = uStack_f0;
      }
    }
  }
  uStack_dc = *puStack_d8;
  if (((*(byte *)(*piStack_d4 + 0xad) & 1) != 0) && (*(int *)(*piStack_d4 + 0x60) == 0)) {
    uStack_c0 = 0x71;
    func_0x00e97f1c();
  }
  uStack_c0 = 0x73;
  iVar4 = GameApp::GetInstance(0,0);
  if (iVar4 == 0) {
    uStack_c0 = 0x74;
    iVar4 = func_0x00e899f0();
  }
  uStack_c0 = 0x75;
  iStack_e0 = GameApp::get_UUID(iVar4,0);
  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
    uStack_c0 = 0x76;
    func_0x00e97f1c();
  }
  uStack_c0 = 0x77;
  uStack_110 = 0;
  uStack_110 = System.String::Concat
                         (0,*(undefined4 *)PTR_DAT_0127ea00,iStack_e0,
                          *(undefined4 *)PTR_DAT_0127e9cc);
  uStack_c0 = 0x78;
  uStack_10c = 0;
  uVar3 = System.String::Concat
                    (0,*(undefined4 *)PTR_DAT_0127ea04,iStack_e0,*(undefined4 *)PTR_DAT_0127e9d4);
  uStack_c0 = 0x79;
  uStack_110 = 0;
  uVar3 = System.String::Concat(0,uStack_dc,*(undefined4 *)PTR_DAT_0127e9d8,uVar3);
  uStack_c0 = 0x7a;
  uVar8 = HttpRequest::Request(uVar3,uVar3,0,2);
  if (uVar8 == 0) {
    uStack_c0 = 0x7b;
    uVar8 = func_0x00e899f0();
  }
  uStack_c0 = 0x7c;
  uStack_dc = uVar8;
  iVar4 = System.String::StartsWith(uVar8,*(undefined4 *)PTR_DAT_0127e9e0,0);
  if (iVar4 == 0) {
    uStack_c0 = 0x7d;
    iVar4 = System.String::Equals(uStack_dc,*(undefined4 *)PTR_DAT_0127e9e4,0);
    if (iVar4 == 0) {
      piStack_e4 = (int *)PTR_DAT_0127c63c;
      iStack_e0 = *(int *)PTR_DAT_0127c63c;
      uStack_c0 = 0x7e;
      func_0x00e87108();
      uStack_c0 = 0x7f;
      iVar4 = func_0x00e860a0(iStack_e0,1);
      uVar8 = uStack_dc;
      if (iVar4 == 0) {
        uStack_c0 = 0x80;
        func_0x00e899f0();
        uVar8 = extraout_r1_03;
        iVar4 = extraout_r2_03;
      }
      if (*(int *)(iVar4 + 0xc) == 0) {
        uStack_c0 = 0x81;
        iStack_e0 = iVar4;
        func_0x00e89b48();
        uStack_c0 = 0x82;
        func_0x00e89944();
        uVar8 = uStack_dc;
        iVar4 = iStack_e0;
      }
      *(undefined2 *)(iVar4 + 0x10) = 0x23;
      uStack_c0 = 0x83;
      uStack_f0 = System.String::Split(uVar8,iVar4,0);
      if (uStack_f0 == 0) {
        uStack_c0 = 0x91;
        uVar9 = func_0x00e899f0();
      }
      else {
        iStack_ec = uStack_f0 + 0x10;
        uVar9 = (ulonglong)uStack_f0;
      }
      while( true ) {
        uVar7 = (uint)(uVar9 >> 0x20);
        uVar8 = *(uint *)((int)uVar9 + 0xc);
        if ((int)uVar8 <= (int)uVar7) break;
        uStack_dc = uVar7;
        if (uVar8 <= uVar7) {
          uStack_c0 = 0x84;
          func_0x00e89b48();
          uStack_c0 = 0x85;
          func_0x00e89944();
        }
        piStack_e8 = *(int **)(iStack_ec + uStack_dc * 4);
        iStack_e0 = *piStack_e4;
        uStack_c0 = 0x86;
        func_0x00e87108(iStack_e0);
        uStack_c0 = 0x87;
        iVar4 = func_0x00e860a0(iStack_e0,1);
        if (iVar4 == 0) {
          uStack_c0 = 0x88;
          func_0x00e899f0();
          iVar4 = extraout_r1_05;
        }
        iStack_e0 = iVar4;
        if (*(int *)(iVar4 + 0xc) == 0) {
          uStack_c0 = 0x89;
          func_0x00e89b48();
          uStack_c0 = 0x8a;
          func_0x00e89944();
        }
        *(undefined2 *)(iStack_e0 + 0x10) = 0x26;
        iVar4 = iStack_e0;
        piVar6 = piStack_e8;
        if (piStack_e8 == (int *)0x0) {
          uStack_c0 = 0x8b;
          func_0x00e899f0();
          iVar4 = extraout_r1_06;
          piVar6 = extraout_r2_05;
        }
        uStack_c0 = 0x8c;
        iVar4 = System.String::Split(piVar6,iVar4,0);
        if (iVar4 == 0) {
          uStack_c0 = 0x8d;
          iVar4 = func_0x00e899f0();
        }
        iStack_e0 = iVar4;
        if (*(uint *)(iVar4 + 0xc) < 3) {
          uStack_c0 = 0x8e;
          func_0x00e89b48();
          uStack_c0 = 0x8f;
          func_0x00e89944();
        }
        uStack_c0 = 0x90;
        System.Int32::Parse(0,*(undefined4 *)(iStack_e0 + 0x18),0);
        uVar9 = CONCAT44(uStack_dc + 1,uStack_f0);
      }
    }
  }
  __Unwind_SjLj_Unregister(auStack_c4);
  return;
}



// void HttpRequestThread__DoWork (HttpRequestThread_o* __this, const MethodInfo* method);
// RVA 0x19cb94

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void HttpRequestThread::DoWork(void)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  int extraout_r1;
  int extraout_r1_00;
  int extraout_r1_01;
  int extraout_r1_02;
  uint extraout_r1_03;
  uint extraout_r1_04;
  uint uVar6;
  int extraout_r1_05;
  int extraout_r1_06;
  int extraout_r1_07;
  uint extraout_r2;
  int extraout_r2_00;
  int extraout_r2_01;
  int extraout_r2_02;
  int extraout_r2_03;
  uint extraout_r2_04;
  int *extraout_r2_05;
  int extraout_r2_06;
  int extraout_r2_07;
  ulonglong uVar7;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 *puStack_d0;
  int iStack_cc;
  undefined4 *puStack_c8;
  undefined4 *puStack_c4;
  uint uStack_c0;
  int iStack_bc;
  int *piStack_b8;
  int *piStack_b4;
  int iStack_b0;
  uint uStack_ac;
  undefined4 *puStack_a8;
  int *piStack_a4;
  int aiStack_a0 [3];
  undefined1 auStack_94 [4];
  undefined4 uStack_90;
  undefined *puStack_7c;
  int iStack_78;
  undefined1 *puStack_74;
  int iStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  cVar1 = cRam0141dd14;
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = (undefined1 *)&uStack_e0;
  iStack_78 = _DAT_001a178c + 0x1a0bcc;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  iStack_70 = (_DAT_001a1790 | 1) + 0x1a0be6;
  __Unwind_SjLj_Register(auStack_94);
  if (cVar1 == '\0') {
    uStack_90 = 0xffffffff;
    uVar2 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar2;
    uStack_90 = 0xffffffff;
    uVar2 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar2;
    uStack_90 = 0xffffffff;
    uVar2 = func_0x00e8e7f8(0x6d);
    *(undefined4 *)PTR_DAT_0127c63c = uVar2;
    uStack_90 = 0xffffffff;
    uVar2 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar2;
    uStack_90 = 0xffffffff;
    uVar2 = func_0x00e8e7f8(0x79);
    *(undefined4 *)PTR_DAT_0127c6cc = uVar2;
    uStack_90 = 0xffffffff;
    uVar2 = func_0x00e8f1d0(0x415);
    *(undefined4 *)PTR_DAT_0127e9c4 = uVar2;
    uStack_90 = 0xffffffff;
    uVar2 = func_0x00e8f1d0(0x416);
    *(undefined4 *)PTR_DAT_0127e9c8 = uVar2;
    uStack_90 = 0xffffffff;
    uVar2 = func_0x00e8f1d0(0x417);
    *(undefined4 *)PTR_DAT_0127e9cc = uVar2;
    uStack_90 = 0xffffffff;
    uVar2 = func_0x00e8f1d0(0x418);
    *(undefined4 *)PTR_DAT_0127e9d0 = uVar2;
    uStack_90 = 0xffffffff;
    uVar2 = func_0x00e8f1d0(0x419);
    *(undefined4 *)PTR_DAT_0127e9d4 = uVar2;
    uStack_90 = 0xffffffff;
    uVar2 = func_0x00e8f1d0(0x41a);
    *(undefined4 *)PTR_DAT_0127e9d8 = uVar2;
    uStack_90 = 0xffffffff;
    uVar2 = func_0x00e8f1d0(0x41b);
    *(undefined4 *)PTR_DAT_0127e9dc = uVar2;
    uStack_90 = 0xffffffff;
    uVar2 = func_0x00e8f1d0(0x41c);
    *(undefined4 *)PTR_DAT_0127e9e0 = uVar2;
    uStack_90 = 0xffffffff;
    uVar2 = func_0x00e8f1d0(0x41d);
    *(undefined4 *)PTR_DAT_0127e9e4 = uVar2;
    uStack_90 = 0xffffffff;
    uVar2 = func_0x00e8f1d0(0x41e);
    *(undefined4 *)PTR_DAT_0127e9e8 = uVar2;
    uStack_90 = 0xffffffff;
    uVar2 = func_0x00e8f1d0(0x41f);
    *(undefined4 *)PTR_DAT_0127e9ec = uVar2;
    uStack_90 = 0xffffffff;
    uVar2 = func_0x00e8f1d0(0x420);
    *(undefined4 *)PTR_DAT_0127e9f0 = uVar2;
    uStack_90 = 0xffffffff;
    uVar2 = func_0x00e8f1d0(0x421);
    *(undefined4 *)PTR_DAT_0127e9f4 = uVar2;
    uStack_90 = 0xffffffff;
    uVar2 = func_0x00e8f1d0(0x422);
    *(undefined4 *)PTR_DAT_0127e9f8 = uVar2;
    uStack_90 = 0xffffffff;
    uVar2 = func_0x00e8f1d0(0x423);
    *(undefined4 *)PTR_DAT_0127e9fc = uVar2;
    uStack_90 = 0xffffffff;
    uVar2 = func_0x00e8f1d0(0x424);
    *(undefined4 *)PTR_DAT_0127ea00 = uVar2;
    uStack_90 = 0xffffffff;
    uVar2 = func_0x00e8f1d0(0x425);
    cRam0141dd14 = '\x01';
    *(undefined4 *)PTR_DAT_0127ea04 = uVar2;
  }
  piStack_a4 = (int *)PTR_DAT_0127cb14;
  puStack_a8 = (undefined4 *)PTR_DAT_0127e9c4;
  uStack_ac = *(uint *)PTR_DAT_0127e9c4;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    uStack_90 = 1;
    func_0x00e97f1c();
  }
  uStack_90 = 3;
  iVar3 = GameApp::GetInstance(0,0);
  if (iVar3 == 0) {
    uStack_90 = 4;
    iVar3 = func_0x00e899f0();
  }
  uStack_90 = 5;
  iStack_b0 = GameApp::get_UUID(iVar3,0);
  piStack_b4 = (int *)PTR_DAT_0127c380;
  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
    uStack_90 = 6;
    func_0x00e97f1c();
  }
  uStack_90 = 7;
  uStack_e0 = 0;
  uStack_e0 = System.String::Concat
                        (0,*(undefined4 *)PTR_DAT_0127e9c8,iStack_b0,*(undefined4 *)PTR_DAT_0127e9cc
                        );
  uStack_90 = 8;
  uStack_dc = 0;
  uVar2 = System.String::Concat
                    (0,*(undefined4 *)PTR_DAT_0127e9d0,iStack_b0,*(undefined4 *)PTR_DAT_0127e9d4);
  uStack_90 = 9;
  uStack_e0 = 0;
  uVar2 = System.String::Concat(0,uStack_ac,*(undefined4 *)PTR_DAT_0127e9d8,uVar2);
  uStack_90 = 10;
  uStack_ac = HttpRequest::Request(uVar2,uVar2,0,2);
  uStack_90 = 0xb;
  uVar2 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127e9dc,uStack_ac,0);
  uStack_90 = 0xc;
  UnityEngine.Debug::Log(0,uVar2,0);
  uVar4 = uStack_ac;
  if (uStack_ac == 0) {
    uStack_90 = 0xd;
    uVar4 = func_0x00e899f0();
  }
  uStack_90 = 0xe;
  iVar3 = System.String::StartsWith(uVar4,*(undefined4 *)PTR_DAT_0127e9e0,0);
  if (iVar3 == 0) {
    uStack_90 = 0xf;
    iVar3 = System.String::Equals(uStack_ac,*(undefined4 *)PTR_DAT_0127e9e4,0);
    if (iVar3 == 0) {
      piStack_b8 = (int *)PTR_DAT_0127c63c;
      iStack_b0 = *(int *)PTR_DAT_0127c63c;
      uStack_90 = 0x10;
      func_0x00e87108();
      uStack_90 = 0x11;
      iVar3 = func_0x00e860a0(iStack_b0,1);
      if (iVar3 == 0) {
        uStack_90 = 0x12;
        func_0x00e899f0();
        iVar3 = extraout_r1;
      }
      if (*(int *)(iVar3 + 0xc) == 0) {
        uStack_90 = 0x13;
        iStack_b0 = iVar3;
        func_0x00e89b48();
        uStack_90 = 0x14;
        func_0x00e89944();
        iVar3 = iStack_b0;
      }
      *(undefined2 *)(iVar3 + 0x10) = 0x23;
      uStack_90 = 0x15;
      iVar3 = System.String::Split(uStack_ac,iVar3,0);
      if (iVar3 == 0) {
        uStack_90 = 0x39;
        func_0x00e899f0();
        iVar3 = extraout_r1_00;
        uStack_ac = extraout_r2;
      }
      else {
        iStack_b0 = iVar3 + 0x10;
        uStack_ac = 0;
        puStack_c4 = (undefined4 *)PTR_DAT_0127c318;
        puStack_c8 = (undefined4 *)PTR_DAT_0127e9e8;
        puStack_d0 = (undefined4 *)PTR_DAT_0127e9ec;
      }
      for (; (int)uStack_ac < (int)*(uint *)(iVar3 + 0xc); uStack_ac = uStack_ac + 1) {
        iStack_cc = iVar3;
        if (*(uint *)(iVar3 + 0xc) <= uStack_ac) {
          uStack_90 = 0x16;
          func_0x00e89b48();
          uStack_90 = 0x17;
          func_0x00e89944();
        }
        uStack_c0 = *(int *)(iStack_b0 + uStack_ac * 4);
        iStack_bc = *piStack_b8;
        uStack_90 = 0x18;
        func_0x00e87108(iStack_bc);
        uStack_90 = 0x19;
        iVar3 = func_0x00e860a0(iStack_bc,1);
        if (iVar3 == 0) {
          uStack_90 = 0x1a;
          func_0x00e899f0();
          iVar3 = extraout_r2_00;
        }
        if (*(int *)(iVar3 + 0xc) == 0) {
          uStack_90 = 0x1b;
          iStack_bc = iVar3;
          func_0x00e89b48();
          uStack_90 = 0x1c;
          func_0x00e89944();
          iVar3 = iStack_bc;
        }
        *(undefined2 *)(iVar3 + 0x10) = 0x26;
        uVar4 = uStack_c0;
        if (uStack_c0 == 0) {
          uStack_90 = 0x1d;
          func_0x00e899f0();
          uVar4 = extraout_r1_01;
          iVar3 = extraout_r2_01;
        }
        uStack_90 = 0x1e;
        iVar3 = System.String::Split(uVar4,iVar3,0);
        if (iVar3 == 0) {
          uStack_90 = 0x1f;
          iVar3 = func_0x00e899f0();
        }
        iStack_bc = iVar3;
        if (*(uint *)(iVar3 + 0xc) < 3) {
          uStack_90 = 0x20;
          func_0x00e89b48();
          uStack_90 = 0x21;
          func_0x00e89944();
        }
        uStack_90 = 0x22;
        iStack_bc = System.Int32::Parse(0,*(undefined4 *)(iStack_bc + 0x18),0);
        uStack_90 = 0x23;
        aiStack_a0[0] = iStack_bc;
        uStack_c0 = func_0x00e91990(*puStack_c4,aiStack_a0);
        if (((*(byte *)(*piStack_b4 + 0xad) & 1) != 0) && (*(int *)(*piStack_b4 + 0x60) == 0)) {
          uStack_90 = 0x24;
          func_0x00e97f1c();
        }
        uStack_90 = 0x25;
        uVar2 = System.String::Concat(0,*puStack_c8,uStack_c0,0);
        uStack_90 = 0x26;
        UnityEngine.Debug::Log(0,uVar2,0);
        if (0x14 < iStack_bc) {
          iStack_bc = 0x14;
        }
        if (((*(byte *)(*piStack_a4 + 0xad) & 1) != 0) && (*(int *)(*piStack_a4 + 0x60) == 0)) {
          uStack_90 = 0x27;
          func_0x00e97f1c();
        }
        uStack_90 = 0x28;
        iVar3 = GameApp::GetInstance(0,0);
        if (iVar3 == 0) {
          uStack_90 = 0x29;
          iVar3 = func_0x00e899f0();
        }
        uStack_90 = 0x2a;
        iVar3 = GameApp::GetUserState(iVar3,0);
        if (iVar3 == 0) {
          uStack_90 = 0x2b;
          iVar3 = func_0x00e899f0();
        }
        uStack_90 = 0x2c;
        UserState::AddMithril(iVar3,iStack_bc,0);
        uStack_90 = 0x2d;
        iVar3 = GameApp::GetInstance(0,0);
        if (iVar3 == 0) {
          uStack_90 = 0x2e;
          iVar3 = func_0x00e899f0();
        }
        uStack_90 = 0x2f;
        iVar3 = GameApp::GetUserState(iVar3,0);
        if (iVar3 == 0) {
          uStack_90 = 0x30;
          iVar3 = func_0x00e899f0();
        }
        *(int *)(iVar3 + 0xb4) = iStack_bc;
        uStack_90 = 0x31;
        iVar3 = GameApp::GetInstance(0,0);
        if (iVar3 == 0) {
          uStack_90 = 0x32;
          iVar3 = func_0x00e899f0();
        }
        uStack_90 = 0x33;
        iVar3 = GameApp::GetUserState(iVar3,0);
        if (iVar3 == 0) {
          uStack_90 = 0x34;
          iVar3 = func_0x00e899f0();
        }
        *(undefined4 *)(iVar3 + 0xb0) = *puStack_d0;
        uStack_90 = 0x35;
        iVar3 = GameApp::GetInstance(0,0);
        if (iVar3 == 0) {
          uStack_90 = 0x36;
          iVar3 = func_0x00e899f0();
        }
        uStack_90 = 0x37;
        iVar3 = GameApp::GetUserState(iVar3,0);
        if (iVar3 == 0) {
          uStack_90 = 0x38;
          iVar3 = func_0x00e899f0();
        }
        *(undefined1 *)(iVar3 + 0xac) = 1;
        iVar3 = iStack_cc;
      }
    }
  }
  uStack_ac = *puStack_a8;
  if (((*(byte *)(*piStack_a4 + 0xad) & 1) != 0) && (*(int *)(*piStack_a4 + 0x60) == 0)) {
    uStack_90 = 0x3c;
    func_0x00e97f1c();
  }
  uStack_90 = 0x3e;
  iVar3 = GameApp::GetInstance(0,0);
  if (iVar3 == 0) {
    uStack_90 = 0x3f;
    iVar3 = func_0x00e899f0();
  }
  uStack_90 = 0x40;
  iStack_b0 = GameApp::get_UUID(iVar3,0);
  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
    uStack_90 = 0x41;
    func_0x00e97f1c();
  }
  uStack_90 = 0x42;
  uStack_e0 = 0;
  uStack_e0 = System.String::Concat
                        (0,*(undefined4 *)PTR_DAT_0127e9f4,iStack_b0,*(undefined4 *)PTR_DAT_0127e9cc
                        );
  uStack_90 = 0x43;
  uStack_dc = 0;
  uVar2 = System.String::Concat
                    (0,*(undefined4 *)PTR_DAT_0127e9f8,iStack_b0,*(undefined4 *)PTR_DAT_0127e9d4);
  uStack_90 = 0x44;
  uStack_e0 = 0;
  uVar2 = System.String::Concat(0,uStack_ac,*(undefined4 *)PTR_DAT_0127e9d8,uVar2);
  uStack_90 = 0x45;
  iVar3 = HttpRequest::Request(uVar2,uVar2,0,2);
  if (iVar3 == 0) {
    uStack_90 = 0x46;
    iVar3 = func_0x00e899f0();
  }
  uStack_90 = 0x47;
  uStack_ac = iVar3;
  iVar3 = System.String::StartsWith(iVar3,*(undefined4 *)PTR_DAT_0127e9e0,0);
  if (iVar3 == 0) {
    uStack_90 = 0x48;
    iVar3 = System.String::Equals(uStack_ac,*(undefined4 *)PTR_DAT_0127e9e4,0);
    if (iVar3 == 0) {
      piStack_b4 = (int *)PTR_DAT_0127c63c;
      iStack_b0 = *(int *)PTR_DAT_0127c63c;
      uStack_90 = 0x49;
      func_0x00e87108();
      uStack_90 = 0x4a;
      iVar3 = func_0x00e860a0(iStack_b0,1);
      uVar4 = uStack_ac;
      if (iVar3 == 0) {
        uStack_90 = 0x4b;
        func_0x00e899f0();
        uVar4 = extraout_r1_02;
        iVar3 = extraout_r2_02;
      }
      if (*(int *)(iVar3 + 0xc) == 0) {
        uStack_90 = 0x4c;
        iStack_b0 = iVar3;
        func_0x00e89b48();
        uStack_90 = 0x4d;
        func_0x00e89944();
        uVar4 = uStack_ac;
        iVar3 = iStack_b0;
      }
      *(undefined2 *)(iVar3 + 0x10) = 0x23;
      uStack_90 = 0x4e;
      uVar4 = System.String::Split(uVar4,iVar3,0);
      if (uVar4 == 0) {
        uStack_90 = 0x6e;
        func_0x00e899f0();
        uVar4 = extraout_r1_04;
        uStack_ac = extraout_r2_04;
      }
      else {
        iStack_b0 = uVar4 + 0x10;
        uStack_ac = 0;
        puStack_c4 = (undefined4 *)PTR_DAT_0127e9fc;
      }
      for (; (int)uStack_ac < (int)*(uint *)(uVar4 + 0xc); uStack_ac = uStack_ac + 1) {
        uStack_c0 = uVar4;
        if (*(uint *)(uVar4 + 0xc) <= uStack_ac) {
          uStack_90 = 0x4f;
          func_0x00e89b48();
          uStack_90 = 0x50;
          func_0x00e89944();
        }
        iStack_bc = *(int *)(iStack_b0 + uStack_ac * 4);
        piStack_b8 = (int *)*piStack_b4;
        uStack_90 = 0x51;
        func_0x00e87108(piStack_b8);
        uStack_90 = 0x52;
        piVar5 = (int *)func_0x00e860a0(piStack_b8,1);
        if (piVar5 == (int *)0x0) {
          uStack_90 = 0x53;
          func_0x00e899f0();
          piVar5 = (int *)extraout_r2_06;
        }
        if (*(int *)((int)piVar5 + 0xc) == 0) {
          uStack_90 = 0x54;
          piStack_b8 = piVar5;
          func_0x00e89b48();
          uStack_90 = 0x55;
          func_0x00e89944();
          piVar5 = piStack_b8;
        }
        *(undefined2 *)((int)piVar5 + 0x10) = 0x26;
        iVar3 = iStack_bc;
        if (iStack_bc == 0) {
          uStack_90 = 0x56;
          func_0x00e899f0();
          iVar3 = extraout_r1_07;
          piVar5 = (int *)extraout_r2_07;
        }
        uStack_90 = 0x57;
        iVar3 = System.String::Split(iVar3,piVar5,0);
        if (iVar3 == 0) {
          uStack_90 = 0x58;
          iVar3 = func_0x00e899f0();
        }
        piStack_b8 = (int *)iVar3;
        if (*(uint *)(iVar3 + 0xc) < 3) {
          uStack_90 = 0x59;
          func_0x00e89b48();
          uStack_90 = 0x5a;
          func_0x00e89944();
        }
        uStack_90 = 0x5b;
        piStack_b8 = (int *)System.Int32::Parse(0,*(undefined4 *)((int)piStack_b8 + 0x18),0);
        if (0x14 < (int)piStack_b8) {
          piStack_b8 = (int *)0x14;
        }
        if (((*(byte *)(*piStack_a4 + 0xad) & 1) != 0) && (*(int *)(*piStack_a4 + 0x60) == 0)) {
          uStack_90 = 0x5c;
          func_0x00e97f1c();
        }
        uStack_90 = 0x5d;
        iVar3 = GameApp::GetInstance(0,0);
        if (iVar3 == 0) {
          uStack_90 = 0x5e;
          iVar3 = func_0x00e899f0();
        }
        uStack_90 = 0x5f;
        iVar3 = GameApp::GetUserState(iVar3,0);
        if (iVar3 == 0) {
          uStack_90 = 0x60;
          iVar3 = func_0x00e899f0();
        }
        uStack_90 = 0x61;
        UserState::AddMithril(iVar3,piStack_b8,0);
        uStack_90 = 0x62;
        iVar3 = GameApp::GetInstance(0,0);
        if (iVar3 == 0) {
          uStack_90 = 99;
          iVar3 = func_0x00e899f0();
        }
        uStack_90 = 100;
        iVar3 = GameApp::GetUserState(iVar3,0);
        if (iVar3 == 0) {
          uStack_90 = 0x65;
          iVar3 = func_0x00e899f0();
        }
        *(int **)(iVar3 + 0xb4) = piStack_b8;
        uStack_90 = 0x66;
        iVar3 = GameApp::GetInstance(0,0);
        if (iVar3 == 0) {
          uStack_90 = 0x67;
          iVar3 = func_0x00e899f0();
        }
        uStack_90 = 0x68;
        iVar3 = GameApp::GetUserState(iVar3,0);
        if (iVar3 == 0) {
          uStack_90 = 0x69;
          iVar3 = func_0x00e899f0();
        }
        *(undefined4 *)(iVar3 + 0xb0) = *puStack_c4;
        uStack_90 = 0x6a;
        iVar3 = GameApp::GetInstance(0,0);
        if (iVar3 == 0) {
          uStack_90 = 0x6b;
          iVar3 = func_0x00e899f0();
        }
        uStack_90 = 0x6c;
        iVar3 = GameApp::GetUserState(iVar3,0);
        if (iVar3 == 0) {
          uStack_90 = 0x6d;
          iVar3 = func_0x00e899f0();
        }
        *(undefined1 *)(iVar3 + 0xac) = 1;
        uVar4 = uStack_c0;
      }
    }
  }
  uStack_ac = *puStack_a8;
  if (((*(byte *)(*piStack_a4 + 0xad) & 1) != 0) && (*(int *)(*piStack_a4 + 0x60) == 0)) {
    uStack_90 = 0x71;
    func_0x00e97f1c();
  }
  uStack_90 = 0x73;
  iVar3 = GameApp::GetInstance(0,0);
  if (iVar3 == 0) {
    uStack_90 = 0x74;
    iVar3 = func_0x00e899f0();
  }
  uStack_90 = 0x75;
  iStack_b0 = GameApp::get_UUID(iVar3,0);
  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
    uStack_90 = 0x76;
    func_0x00e97f1c();
  }
  uStack_90 = 0x77;
  uStack_e0 = 0;
  uStack_e0 = System.String::Concat
                        (0,*(undefined4 *)PTR_DAT_0127ea00,iStack_b0,*(undefined4 *)PTR_DAT_0127e9cc
                        );
  uStack_90 = 0x78;
  uStack_dc = 0;
  uVar2 = System.String::Concat
                    (0,*(undefined4 *)PTR_DAT_0127ea04,iStack_b0,*(undefined4 *)PTR_DAT_0127e9d4);
  uStack_90 = 0x79;
  uStack_e0 = 0;
  uVar2 = System.String::Concat(0,uStack_ac,*(undefined4 *)PTR_DAT_0127e9d8,uVar2);
  uStack_90 = 0x7a;
  uVar4 = HttpRequest::Request(uVar2,uVar2,0,2);
  if (uVar4 == 0) {
    uStack_90 = 0x7b;
    uVar4 = func_0x00e899f0();
  }
  uStack_90 = 0x7c;
  uStack_ac = uVar4;
  iVar3 = System.String::StartsWith(uVar4,*(undefined4 *)PTR_DAT_0127e9e0,0);
  if (iVar3 == 0) {
    uStack_90 = 0x7d;
    iVar3 = System.String::Equals(uStack_ac,*(undefined4 *)PTR_DAT_0127e9e4,0);
    if (iVar3 == 0) {
      piStack_b4 = (int *)PTR_DAT_0127c63c;
      iStack_b0 = *(int *)PTR_DAT_0127c63c;
      uStack_90 = 0x7e;
      func_0x00e87108();
      uStack_90 = 0x7f;
      iVar3 = func_0x00e860a0(iStack_b0,1);
      uVar4 = uStack_ac;
      if (iVar3 == 0) {
        uStack_90 = 0x80;
        func_0x00e899f0();
        uVar4 = extraout_r1_03;
        iVar3 = extraout_r2_03;
      }
      if (*(int *)(iVar3 + 0xc) == 0) {
        uStack_90 = 0x81;
        iStack_b0 = iVar3;
        func_0x00e89b48();
        uStack_90 = 0x82;
        func_0x00e89944();
        uVar4 = uStack_ac;
        iVar3 = iStack_b0;
      }
      *(undefined2 *)(iVar3 + 0x10) = 0x23;
      uStack_90 = 0x83;
      uStack_c0 = System.String::Split(uVar4,iVar3,0);
      if (uStack_c0 == 0) {
        uStack_90 = 0x91;
        uVar7 = func_0x00e899f0();
      }
      else {
        iStack_bc = uStack_c0 + 0x10;
        uVar7 = (ulonglong)uStack_c0;
      }
      while (uVar6 = (uint)(uVar7 >> 0x20), uVar4 = *(uint *)((int)uVar7 + 0xc),
            (int)uVar6 < (int)uVar4) {
        uStack_ac = uVar6;
        if (uVar4 <= uVar6) {
          uStack_90 = 0x84;
          func_0x00e89b48();
          uStack_90 = 0x85;
          func_0x00e89944();
        }
        piStack_b8 = *(int **)(iStack_bc + uStack_ac * 4);
        iStack_b0 = *piStack_b4;
        uStack_90 = 0x86;
        func_0x00e87108(iStack_b0);
        uStack_90 = 0x87;
        iVar3 = func_0x00e860a0(iStack_b0,1);
        if (iVar3 == 0) {
          uStack_90 = 0x88;
          func_0x00e899f0();
          iVar3 = extraout_r1_05;
        }
        iStack_b0 = iVar3;
        if (*(int *)(iVar3 + 0xc) == 0) {
          uStack_90 = 0x89;
          func_0x00e89b48();
          uStack_90 = 0x8a;
          func_0x00e89944();
        }
        *(undefined2 *)(iStack_b0 + 0x10) = 0x26;
        iVar3 = iStack_b0;
        piVar5 = piStack_b8;
        if (piStack_b8 == (int *)0x0) {
          uStack_90 = 0x8b;
          func_0x00e899f0();
          iVar3 = extraout_r1_06;
          piVar5 = extraout_r2_05;
        }
        uStack_90 = 0x8c;
        iVar3 = System.String::Split(piVar5,iVar3,0);
        if (iVar3 == 0) {
          uStack_90 = 0x8d;
          iVar3 = func_0x00e899f0();
        }
        iStack_b0 = iVar3;
        if (*(uint *)(iVar3 + 0xc) < 3) {
          uStack_90 = 0x8e;
          func_0x00e89b48();
          uStack_90 = 0x8f;
          func_0x00e89944();
        }
        uStack_90 = 0x90;
        System.Int32::Parse(0,*(undefined4 *)(iStack_b0 + 0x18),0);
        uVar7 = CONCAT44(uStack_ac + 1,uStack_c0);
      }
    }
  }
  __Unwind_SjLj_Unregister(auStack_94);
  return;
}



