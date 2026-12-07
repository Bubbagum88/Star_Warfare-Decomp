// UserData - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void UserData___ctor (UserData_o* __this, const MethodInfo* method);
// RVA 0x18236c

void UserData::_ctor(void)

{
  return;
}



// void UserData__ResetUserData (UserData_o* __this, const MethodInfo* method);
// RVA 0x182374

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void UserData::ResetUserData(int param_1)

{
  undefined1 uVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  char cVar8;
  undefined4 uVar9;
  int iVar10;
  undefined4 uVar11;
  int iVar12;
  int *piVar13;
  undefined4 *puVar14;
  uint uVar15;
  undefined4 uVar16;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined8 uVar17;
  undefined1 auStack_b0 [12];
  undefined4 uStack_a4;
  int *piStack_a0;
  int iStack_9c;
  undefined4 uStack_98;
  undefined1 auStack_94 [4];
  undefined4 uStack_90;
  undefined *puStack_7c;
  int iStack_78;
  int iStack_74;
  int iStack_70;
  undefined1 *puStack_6c;
  undefined *puStack_64;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  
  if (cRam0141d994 == '\0') {
    uVar11 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar11;
    cRam0141d994 = '\x01';
  }
  if (*(int *)(param_1 + 8) != 0) {
    PlayerLoginGameServerResponse::ResetUserStateFromNet(*(int *)(param_1 + 8),0);
    if (*(int *)(param_1 + 0xc) != 0) {
      GetBattleStateResponse::ResetBattleStateFromNet(*(int *)(param_1 + 0xc),0);
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar12 = GameApp::GetInstance(0,0);
    if (iVar12 != 0) {
      iVar12 = GameApp::GetUserState(iVar12,0);
      cVar8 = cRam0141da00;
      if (iVar12 != 0) {
        uVar11 = *(undefined4 *)(param_1 + 0x10);
        iStack_74 = (int)register0x00000054 + -8;
        uStack_3c = (undefined4)((ulonglong)unaff_d12 >> 0x20);
        uStack_38 = (undefined4)unaff_d13;
        uStack_34 = (undefined4)((ulonglong)unaff_d13 >> 0x20);
        puStack_6c = auStack_b0;
        iStack_78 = _DAT_00167e68 + 0x167d1a;
        puStack_7c = PTR____gxx_personality_sj0_0127c070;
        iStack_70 = (_DAT_00167e6c | 1) + 0x167d34;
        __Unwind_SjLj_Register(auStack_94);
        if (cVar8 == '\0') {
          uStack_90 = 0xffffffff;
          uVar9 = func_0x00e8e7f8(0xd6);
          *(undefined4 *)PTR_DAT_0127cb44 = uVar9;
          uStack_90 = 0xffffffff;
          uVar9 = func_0x00e8f1d0(0x3a4);
          *(undefined4 *)PTR_DAT_0127e69c = uVar9;
          cRam0141da00 = '\x01';
        }
        uStack_98 = *(undefined4 *)(iVar12 + 0xa8);
        uStack_90 = 0xffffffff;
        System.Threading.Monitor::Enter(0,uStack_98,0);
        iVar10 = *(int *)PTR_DAT_0127cb44;
        iStack_9c = iVar12;
        if ((*(byte *)(iVar10 + 0xad) & 1) != 0) {
          piStack_a0 = (int *)PTR_DAT_0127cb44;
          if (*(int *)(iVar10 + 0x60) == 0) {
            uStack_90 = 1;
            uStack_a4 = uVar11;
            func_0x00e97f1c();
            iVar10 = *piStack_a0;
            uVar11 = uStack_a4;
          }
        }
        uStack_90 = 2;
        uVar11 = UnityEngine.Mathf::Min(0,*(undefined4 *)(*(int *)(iVar10 + 0x50) + 0x80),uVar11,0);
        uStack_90 = 3;
        uVar11 = AntiCracking::CryptBufferStr(0,uVar11,*(undefined4 *)PTR_DAT_0127e69c,0);
        *(undefined4 *)(iStack_9c + 0x38) = uVar11;
        uStack_90 = 0xffffffff;
        System.Threading.Monitor::Exit(0,uStack_98,0);
        __Unwind_SjLj_Unregister(auStack_94);
        return;
      }
    }
  }
  iVar12 = func_0x00e899f0();
  if (cRam0141d998 == '\0') {
    uVar11 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar11;
    uVar11 = func_0x00e8e7f8(0x83);
    *(undefined4 *)PTR_DAT_0127c75c = uVar11;
    uVar11 = func_0x00e8e7f8(0x2aa);
    *(undefined4 *)PTR_DAT_0127e308 = uVar11;
    uVar11 = func_0x00e8e7f8(0x28b);
    *(undefined4 *)PTR_DAT_0127d124 = uVar11;
    uVar11 = func_0x00e8e7f8(0x2ab);
    *(undefined4 *)PTR_DAT_0127e230 = uVar11;
    uVar11 = func_0x00e8e7f8(0x132);
    *(undefined4 *)PTR_DAT_0127ca38 = uVar11;
    uVar11 = func_0x00e8e7f8(10);
    *(undefined4 *)PTR_DAT_0127c1ec = uVar11;
    uVar11 = func_0x00e8e7f8(0);
    *(undefined4 *)PTR_DAT_0127d808 = uVar11;
    uVar11 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar11;
    uVar11 = func_0x00e8e7f8(0x2ac);
    *(undefined4 *)PTR_DAT_0127e348 = uVar11;
    uVar11 = func_0x00e8e7f8(0x2ad);
    *(undefined4 *)PTR_DAT_0127e300 = uVar11;
    uVar11 = func_0x00e8e7f8(0x2ae);
    *(undefined4 *)PTR_DAT_0127e304 = uVar11;
    uVar11 = func_0x00e8e7f8(0x2af);
    *(undefined4 *)PTR_DAT_0127e30c = uVar11;
    uVar11 = func_0x00e8e7f8(0x2b0);
    *(undefined4 *)PTR_DAT_0127e310 = uVar11;
    uVar11 = func_0x00e8e7f8(0x2b1);
    *(undefined4 *)PTR_DAT_0127e3fc = uVar11;
    uVar11 = func_0x00e8e7f8(0x2b2);
    *(undefined4 *)PTR_DAT_0127e338 = uVar11;
    uVar11 = func_0x00e8e864(0x80000180);
    *(undefined4 *)PTR_DAT_0127e2cc = uVar11;
    uVar11 = func_0x00e8e864(0x80000181);
    *(undefined4 *)PTR_DAT_0127e2d0 = uVar11;
    uVar11 = func_0x00e8e864(0x80000182);
    *(undefined4 *)PTR_DAT_0127e2d4 = uVar11;
    uVar11 = func_0x00e8e864(0x80000183);
    *(undefined4 *)PTR_DAT_0127e2d8 = uVar11;
    uVar11 = func_0x00e8e864(0x80000184);
    *(undefined4 *)PTR_DAT_0127e2dc = uVar11;
    uVar11 = func_0x00e8f1d0(0x39d);
    *(undefined4 *)PTR_DAT_0127e680 = uVar11;
    uVar11 = func_0x00e8f1d0(0x39e);
    *(undefined4 *)PTR_DAT_0127e684 = uVar11;
    uVar11 = func_0x00e8f1d0(0x39f);
    *(undefined4 *)PTR_DAT_0127e688 = uVar11;
    uVar11 = func_0x00e8f1d0(0x3a0);
    *(undefined4 *)PTR_DAT_0127e68c = uVar11;
    uVar11 = func_0x00e8f1d0(0x3a1);
    cRam0141d998 = '\x01';
    *(undefined4 *)PTR_DAT_0127e690 = uVar11;
  }
  puVar3 = PTR_DAT_0127e684;
  puVar4 = PTR_DAT_0127e680;
  *(undefined4 *)(iVar12 + 8) = *(undefined4 *)PTR_DAT_0127e680;
  *(undefined4 *)(iVar12 + 0xc) = *(undefined4 *)puVar4;
  puVar4 = PTR_DAT_0127e688;
  *(undefined4 *)(iVar12 + 0x10) = *(undefined4 *)puVar3;
  puVar3 = PTR_DAT_0127e68c;
  *(undefined4 *)(iVar12 + 0x14) = *(undefined4 *)puVar4;
  puVar5 = PTR_DAT_0127e690;
  *(undefined4 *)(iVar12 + 0x18) = *(undefined4 *)puVar3;
  puVar4 = PTR_DAT_0127cb44;
  *(undefined4 *)(iVar12 + 0x1c) = *(undefined4 *)puVar5;
  iVar10 = *(int *)puVar4;
  if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar10 = *(int *)puVar4;
  }
  puVar3 = PTR_DAT_0127c75c;
  uVar11 = *(undefined4 *)(*(int *)(iVar10 + 0x50) + 8);
  uVar9 = *(undefined4 *)PTR_DAT_0127c75c;
  func_0x00e87108(uVar9);
  uVar11 = func_0x00e860a0(uVar9,uVar11);
  *(undefined4 *)(iVar12 + 0x24) = uVar11;
  uVar11 = *(undefined4 *)puVar3;
  uVar9 = *(undefined4 *)(*(int *)(*(int *)puVar4 + 0x50) + 4);
  func_0x00e87108(uVar11);
  uVar11 = func_0x00e860a0(uVar11,uVar9);
  *(undefined4 *)(iVar12 + 0x30) = uVar11;
  puVar7 = PTR_DAT_0127e308;
  *(undefined1 *)(iVar12 + 0x34) = **(undefined1 **)(*(int *)puVar4 + 0x50);
  uVar11 = func_0x00e919f4(*(undefined4 *)puVar7);
  puVar6 = PTR_DAT_0127e2cc;
  System.Collections.Generic.List<Cookie>::_ctor(uVar11,*(undefined4 *)PTR_DAT_0127e2cc);
  *(undefined4 *)(iVar12 + 0x48) = uVar11;
  puVar3 = PTR_DAT_0127d124;
  uVar11 = *(undefined4 *)PTR_DAT_0127d124;
  uVar16 = *(undefined4 *)(*(int *)(*(int *)puVar4 + 0x50) + 0x50);
  uVar9 = *(undefined4 *)(*(int *)(*(int *)puVar4 + 0x50) + 0x54);
  func_0x00e87108(uVar11);
  uVar11 = func_0x00e86138(uVar11,uVar16,uVar9);
  *(undefined4 *)(iVar12 + 0x4c) = uVar11;
  uVar11 = *(undefined4 *)puVar3;
  uVar1 = *(undefined1 *)(*(int *)(*(int *)puVar4 + 0x50) + 0x75);
  func_0x00e87108(uVar11);
  uVar11 = func_0x00e86138(uVar11,uVar1,2);
  *(undefined4 *)(iVar12 + 0x60) = uVar11;
  *(undefined1 *)(iVar12 + 100) = 1;
  puVar5 = PTR_DAT_0127e230;
  *(undefined1 *)(iVar12 + 0x65) = 1;
  *(undefined4 *)(iVar12 + 0x68) = 0x3f800000;
  *(undefined4 *)(iVar12 + 0x6c) = 0x3f800000;
  *(undefined1 *)(iVar12 + 0x80) = 1;
  *(undefined1 *)(iVar12 + 0x81) = 2;
  *(undefined2 *)(iVar12 + 0x82) = 0xffff;
  uVar11 = *(undefined4 *)puVar5;
  func_0x00e87108(uVar11);
  uVar11 = func_0x00e860a0(uVar11,5);
  *(undefined4 *)(iVar12 + 0x84) = uVar11;
  puVar3 = PTR_DAT_0127ca38;
  uVar11 = *(undefined4 *)PTR_DAT_0127ca38;
  uVar9 = *(undefined4 *)(*(int *)(*(int *)puVar4 + 0x50) + 0x6c);
  func_0x00e87108(uVar11);
  uVar11 = func_0x00e860a0(uVar11,uVar9);
  *(undefined4 *)(iVar12 + 0x8c) = uVar11;
  uVar11 = *(undefined4 *)puVar3;
  uVar9 = *(undefined4 *)(*(int *)(*(int *)puVar4 + 0x50) + 0x70);
  func_0x00e87108(uVar11);
  uVar11 = func_0x00e860a0(uVar11,uVar9);
  *(undefined4 *)(iVar12 + 0x90) = uVar11;
  uVar11 = *(undefined4 *)puVar3;
  uVar9 = *(undefined4 *)(*(int *)(*(int *)puVar4 + 0x50) + 0x70);
  func_0x00e87108(uVar11);
  uVar11 = func_0x00e860a0(uVar11,uVar9);
  *(undefined4 *)(iVar12 + 0x94) = uVar11;
  if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  System.DateTime::get_Now(&uStack_3c,0,0);
  *(undefined4 *)(iVar12 + 0xa0) = uStack_34;
  puVar2 = PTR_DAT_0127d808;
  *(ulonglong *)(iVar12 + 0x98) = CONCAT44(uStack_38,uStack_3c);
  uVar11 = func_0x00e919f4(*(undefined4 *)puVar2);
  System.Object::_ctor(uVar11,0);
  *(undefined4 *)(iVar12 + 0xa8) = uVar11;
  puVar2 = PTR_DAT_0127c380;
  iVar10 = *(int *)PTR_DAT_0127c380;
  if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar10 = *(int *)puVar2;
  }
  puVar2 = PTR_DAT_0127e348;
  *(undefined4 *)(iVar12 + 0xb0) = **(undefined4 **)(iVar10 + 0x50);
  uVar11 = func_0x00e919f4(*(undefined4 *)puVar2);
  Promotion::_ctor();
  *(undefined4 *)(iVar12 + 0xe0) = uVar11;
  System.Object::_ctor(iVar12,0);
  UserState::SetSuit(iVar12,1);
  uVar11 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e300);
  System.Collections.Generic.List<Cookie>::_ctor(uVar11,*(undefined4 *)PTR_DAT_0127e2d0);
  *(undefined4 *)(iVar12 + 0x28) = uVar11;
  uVar11 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e304);
  System.Collections.Generic.List<Cookie>::_ctor(uVar11,*(undefined4 *)PTR_DAT_0127e2d4);
  *(undefined4 *)(iVar12 + 0x2c) = uVar11;
  uVar11 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e30c);
  System.Collections.Generic.List<Cookie>::_ctor(uVar11,*(undefined4 *)PTR_DAT_0127e2d8);
  *(undefined4 *)(iVar12 + 0x54) = uVar11;
  uVar11 = func_0x00e919f4(*(undefined4 *)puVar7);
  System.Collections.Generic.List<Cookie>::_ctor(uVar11,*(undefined4 *)puVar6);
  *(undefined4 *)(iVar12 + 0x48) = uVar11;
  uVar11 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e310);
  System.Collections.Generic.List<Cookie>::_ctor(uVar11,*(undefined4 *)PTR_DAT_0127e2dc);
  *(undefined4 *)(iVar12 + 0x58) = uVar11;
  uVar11 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e3fc);
  WeaponUpgrade::_ctor(uVar11,0);
  *(undefined4 *)(iVar12 + 0x5c) = uVar11;
  uVar11 = *(undefined4 *)puVar5;
  func_0x00e87108(uVar11);
  piVar13 = (int *)func_0x00e860a0(uVar11,5);
  *(int **)(iVar12 + 0x84) = piVar13;
  iVar10 = BattleStateFactory::GetInstance(0,0);
  if ((iVar10 == 0) ||
     (puVar14 = (undefined4 *)BattleStateFactory::Create(iVar10,0,0), piVar13 == (int *)0x0))
  goto LAB_00186be2;
  if (piVar13[3] == 0) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  if ((puVar14 == (undefined4 *)0x0) ||
     (iVar10 = func_0x00e87760(*(undefined4 *)(*piVar13 + 0x18),*puVar14), iVar10 != 0)) {
    piVar13[4] = (int)puVar14;
    piVar13 = *(int **)(iVar12 + 0x84);
    iVar10 = BattleStateFactory::GetInstance(0,0);
    if ((iVar10 == 0) ||
       (puVar14 = (undefined4 *)BattleStateFactory::Create(iVar10,1,0), piVar13 == (int *)0x0)) {
LAB_00186bd6:
      func_0x00e899f0();
    }
    else {
      if ((uint)piVar13[3] < 2) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if ((puVar14 == (undefined4 *)0x0) ||
         (iVar10 = func_0x00e87760(*(undefined4 *)(*piVar13 + 0x18),*puVar14), iVar10 != 0)) {
        piVar13[5] = (int)puVar14;
        piVar13 = *(int **)(iVar12 + 0x84);
        iVar10 = BattleStateFactory::GetInstance(0,0);
        if ((iVar10 == 0) ||
           (puVar14 = (undefined4 *)BattleStateFactory::Create(iVar10,2,0), piVar13 == (int *)0x0))
        goto LAB_00186bd6;
        if ((uint)piVar13[3] < 3) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if ((puVar14 == (undefined4 *)0x0) ||
           (iVar10 = func_0x00e87760(*(undefined4 *)(*piVar13 + 0x18),*puVar14), iVar10 != 0)) {
          piVar13[6] = (int)puVar14;
          piVar13 = *(int **)(iVar12 + 0x84);
          iVar10 = BattleStateFactory::GetInstance(0,0);
          if ((iVar10 == 0) ||
             (puVar14 = (undefined4 *)BattleStateFactory::Create(iVar10,3,0), piVar13 == (int *)0x0)
             ) goto LAB_00186bd6;
          if ((uint)piVar13[3] < 4) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if ((puVar14 == (undefined4 *)0x0) ||
             (iVar10 = func_0x00e87760(*(undefined4 *)(*piVar13 + 0x18),*puVar14), iVar10 != 0)) {
            piVar13[7] = (int)puVar14;
            piVar13 = *(int **)(iVar12 + 0x84);
            iVar10 = BattleStateFactory::GetInstance(0,0);
            if ((iVar10 == 0) ||
               (puVar14 = (undefined4 *)BattleStateFactory::Create(iVar10,4,0),
               piVar13 == (int *)0x0)) goto LAB_00186bd6;
            if ((uint)piVar13[3] < 5) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if ((puVar14 == (undefined4 *)0x0) ||
               (iVar10 = func_0x00e87760(*(undefined4 *)(*piVar13 + 0x18),*puVar14), iVar10 != 0)) {
              piVar13[8] = (int)puVar14;
              uVar11 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e338);
              OperatingInfo::_ctor(uVar11,0);
              *(undefined4 *)(iVar12 + 0x104) = uVar11;
              uVar11 = *(undefined4 *)puVar3;
              uVar9 = *(undefined4 *)(*(int *)(*(int *)puVar4 + 0x50) + 0x6c);
              func_0x00e87108(uVar11);
              uVar11 = func_0x00e860a0(uVar11,uVar9);
              *(undefined4 *)(iVar12 + 0x8c) = uVar11;
              uVar11 = *(undefined4 *)puVar3;
              uVar9 = *(undefined4 *)(*(int *)(*(int *)puVar4 + 0x50) + 0x70);
              func_0x00e87108(uVar11);
              uVar11 = func_0x00e860a0(uVar11,uVar9);
              *(undefined4 *)(iVar12 + 0x90) = uVar11;
              uVar11 = *(undefined4 *)puVar3;
              uVar9 = *(undefined4 *)(*(int *)(*(int *)puVar4 + 0x50) + 0x70);
              func_0x00e87108(uVar11);
              uVar11 = func_0x00e860a0(uVar11,uVar9);
              *(undefined4 *)(iVar12 + 0x94) = uVar11;
              return;
            }
          }
        }
      }
    }
  }
  func_0x00e89c8c();
  func_0x001893f8();
LAB_00186be2:
  uVar17 = func_0x00e899f0();
  puStack_64 = puVar4;
  if (cRam0141d9e8 == '\0') {
    uVar11 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar11;
    cRam0141d9e8 = '\x01';
  }
  puVar4 = PTR_DAT_0127cb44;
  uVar15 = 0;
  while( true ) {
    iVar12 = *(int *)puVar4;
    if (((*(byte *)(iVar12 + 0xad) & 1) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar12 = *(int *)puVar4;
    }
    if (*(int *)(*(int *)(iVar12 + 0x50) + 8) <= (int)uVar15) break;
    iVar12 = *(int *)((int)uVar17 + 0x24);
    if (iVar12 == 0) {
      uVar17 = func_0x00e899f0();
      *(int *)((int)uVar17 + 0x104) = (int)((ulonglong)uVar17 >> 0x20);
      return;
    }
    if (*(uint *)(iVar12 + 0xc) <= uVar15) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar10 = uVar15 * 4;
    uVar15 = uVar15 + 1;
    *(int *)(iVar12 + iVar10 + 0x10) = (int)((ulonglong)uVar17 >> 0x20);
  }
  return;
}



