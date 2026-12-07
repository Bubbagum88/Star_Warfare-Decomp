// MithrilRewardsScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void MithrilRewardsScript__ChangeValue (MithrilRewardsScript_o* __this, int32_t a, int32_t b, System_Char_array** randomCode, const MethodInfo* method);
// RVA 0x196e30

void MithrilRewardsScript::ChangeValue(undefined4 param_1,uint param_2,uint param_3,int *param_4)

{
  undefined2 uVar1;
  int iVar2;
  
  iVar2 = *param_4;
  if (iVar2 != 0) {
    if (*(uint *)(iVar2 + 0xc) <= param_2) {
      func_0x00e89b48();
      func_0x00e89944();
      iVar2 = *param_4;
      if (iVar2 == 0) goto LAB_0019aeb6;
    }
    uVar1 = *(undefined2 *)(iVar2 + param_2 * 2 + 0x10);
    if (*(uint *)(iVar2 + 0xc) <= param_3) {
      func_0x00e89b48();
      func_0x00e89944();
      iVar2 = *param_4;
    }
    if (iVar2 != 0) {
      if (*(uint *)(iVar2 + 0xc) <= param_2) {
        func_0x00e89b48();
        func_0x00e89944();
        iVar2 = *param_4;
      }
      *(undefined2 *)(iVar2 + 0x10 + param_2 * 2) = *(undefined2 *)(iVar2 + 0x10 + param_3 * 2);
      if (iVar2 != 0) {
        if (*(uint *)(iVar2 + 0xc) <= param_3) {
          func_0x00e89b48();
          func_0x00e89944();
          iVar2 = *param_4;
        }
        *(undefined2 *)(iVar2 + param_3 * 2 + 0x10) = uVar1;
        return;
      }
    }
  }
LAB_0019aeb6:
  iVar2 = func_0x00e899f0();
  *(undefined4 *)(iVar2 + 0x4c) = 0xffffffff;
  return;
}



// void MithrilRewardsScript___ctor (MithrilRewardsScript_o* __this, const MethodInfo* method);
// RVA 0x196f14

void MithrilRewardsScript::_ctor(undefined4 param_1)

{
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(param_1);
  return;
}



// void MithrilRewardsScript___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x196f1c

void MithrilRewardsScript::_cctor(void)

{
  int iVar1;
  
  if (cRam0141dc9c == '\x01') {
    iVar1 = *(int *)PTR_DAT_0127e7fc;
  }
  else {
    iVar1 = func_0x00e8e7f8(0x2db);
    *(int *)PTR_DAT_0127e7fc = iVar1;
    cRam0141dc9c = '\x01';
  }
  *(undefined4 *)(*(int *)(iVar1 + 0x50) + 4) = 9;
  return;
}



// void MithrilRewardsScript__Start (MithrilRewardsScript_o* __this, const MethodInfo* method);
// RVA 0x196f64

void MithrilRewardsScript::Start(void)

{
  if (puRam0141dc50 == (undefined *)0x0) {
    puRam0141dc50 = PTR_FUN_0127e3b0;
  }
  return;
}



// void MithrilRewardsScript__Update (MithrilRewardsScript_o* __this, const MethodInfo* method);
// RVA 0x196f6c

/* WARNING: Removing unreachable block (ram,0x0015989a) */
/* WARNING: Removing unreachable block (ram,0x001598a2) */

undefined * MithrilRewardsScript::Update(void)

{
  undefined *puVar1;
  char cVar2;
  undefined1 uVar3;
  undefined4 *puVar4;
  int iVar5;
  uint uVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  int iVar9;
  undefined4 *puVar10;
  int iVar11;
  undefined *puVar12;
  undefined1 *puVar13;
  uint extraout_r1;
  uint extraout_r1_00;
  uint extraout_r1_01;
  undefined *puVar14;
  undefined4 extraout_r1_02;
  undefined4 extraout_r1_03;
  undefined4 extraout_r1_04;
  undefined4 uVar15;
  int extraout_r2;
  undefined8 *puVar16;
  undefined4 *unaff_r5;
  code *pcVar17;
  undefined4 uVar18;
  code *unaff_r6;
  undefined4 *******pppppppuVar19;
  undefined *puVar20;
  undefined4 *unaff_r8;
  undefined4 *unaff_r10;
  undefined4 *unaff_r11;
  undefined4 **ppuVar21;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  undefined8 unaff_d15;
  longlong lVar22;
  ulonglong uVar23;
  ulonglong uVar24;
  undefined8 uVar25;
  undefined4 *puStack_40;
  code *pcStack_38;
  undefined4 *puStack_34;
  undefined4 *puStack_30;
  undefined4 *puStack_2c;
  undefined4 *******pppppppuStack_28;
  undefined4 uStack_24;
  
  if (cRam0141dca0 == '\0') {
    uVar8 = func_0x00e8e7f8(0x2db);
    *(undefined4 *)PTR_DAT_0127e7fc = uVar8;
    uVar8 = func_0x00e8e7f8(0x287);
    *(undefined4 *)PTR_DAT_0127e228 = uVar8;
    cRam0141dca0 = '\x01';
  }
  puVar7 = (undefined4 *)PTR_DAT_0127e7fc;
  iVar9 = *(int *)PTR_DAT_0127e7fc;
  if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar9 = *puVar7;
  }
  if (*(char *)(*(int *)(iVar9 + 0x50) + 1) == '\0') {
    return (undefined *)0x0;
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127e228 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127e228 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  uVar25 = IAPManager::GetInstance(0,0);
  iVar9 = (int)uVar25;
  if (iVar9 != 0) {
    puVar14 = (undefined *)0x0;
    uVar6 = (uint)bRam0141d87c;
    if (uVar6 == 0) {
      uVar8 = func_0x00e8e7f8(0x285);
      *(undefined4 *)PTR_DAT_0127e22c = uVar8;
      uVar8 = func_0x00e8e7f8(1);
      *(undefined4 *)PTR_DAT_0127c380 = uVar8;
      uVar8 = func_0x00e8e7f8(0xcd);
      *(undefined4 *)PTR_DAT_0127cb14 = uVar8;
      uVar8 = func_0x00e8e864(0x8000017e);
      *(undefined4 *)PTR_DAT_0127e3c4 = uVar8;
      uVar6 = func_0x00e8f1d0(0x37d);
      puVar14 = PTR_DAT_0127e600;
      bRam0141d87c = 1;
      *(uint *)PTR_DAT_0127e600 = uVar6;
    }
    puVar1 = PTR_DAT_0127e600;
    puVar20 = PTR_DAT_0127cb14;
    puVar12 = PTR_DAT_0127c380;
    uVar23 = CONCAT44(puVar14,uVar6);
    if (*(int *)(iVar9 + 8) != 0) {
      puStack_30 = (undefined4 *)PTR_DAT_0127e3c4;
      puStack_34 = (undefined4 *)PTR_DAT_0127e22c;
      while( true ) {
        func_0x00e97d5c(&pppppppuStack_28,4);
        uVar23 = (**(code **)uStack_24)(pppppppuStack_28);
        if ((int)(undefined *)uVar23 < 1) {
          return (undefined *)uVar23;
        }
        uVar23 = uVar23 & 0xffffffff00000000;
        if (*(int *)(iVar9 + 8) == 0) break;
        puVar7 = (undefined4 *)
                 System.Collections.Generic.Stack<IAPName>::Pop(*(int *)(iVar9 + 8),*puStack_30);
        puStack_2c = puVar7;
        uVar8 = func_0x00e91990(*puStack_34,&puStack_2c);
        if (((*(byte *)(*(int *)puVar12 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)puVar12 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        uVar8 = System.String::Concat(0,*(undefined4 *)puVar1,uVar8,0);
        UnityEngine.Debug::Log(0,uVar8,0);
        if (((*(byte *)(*(int *)puVar20 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)puVar20 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        uVar24 = GameApp::GetInstance(0,0);
        uVar23 = uVar24 & 0xffffffff00000000;
        if ((int)uVar24 == 0) break;
        uVar24 = GameApp::GetUserState((int)uVar24,0);
        uVar23 = uVar24 & 0xffffffff00000000;
        if (((int)uVar24 == 0) ||
           (uVar23 = UserState::DeliverIAPItem((int)uVar24,puVar7), *(int *)(iVar9 + 8) == 0))
        break;
      }
    }
    puVar14 = (undefined *)func_0x00e899f0((int)uVar23,(int)(uVar23 >> 0x20));
    return puVar14;
  }
  func_0x00e899f0(0,(int)((ulonglong)uVar25 >> 0x20));
  if (cRam0141dca4 == '\0') {
    uVar8 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar8;
    cRam0141dca4 = '\x01';
  }
  uVar8 = System.Int32::Parse(0,extraout_r1_02,0);
  puVar10 = (undefined4 *)UnityEngine.Mathf::Clamp(0,uVar8,0,300);
  puVar14 = PTR_DAT_0127cb14;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  uVar25 = GameApp::GetInstance(0,0);
  uVar8 = (undefined4)((ulonglong)uVar25 >> 0x20);
  if ((int)uVar25 == 0) {
LAB_0019b11c:
    func_0x00e899f0(0,uVar8);
    uStack_24 = RewardCash + 1;
    puStack_2c = (undefined4 *)puVar14;
    pppppppuVar19 = &pppppppuStack_28;
    puStack_30 = puVar10;
    pppppppuStack_28 = (undefined4 *******)((int)register0x00000054 + -0x14);
    if (cRam0141dca8 == '\0') {
      uVar8 = func_0x00e8e7f8(0xcd);
      *(undefined4 *)PTR_DAT_0127cb14 = uVar8;
      cRam0141dca8 = '\x01';
    }
    uVar8 = System.Int32::Parse(0,extraout_r1_03,0);
    puStack_34 = (undefined4 *)0x0;
    puVar7 = (undefined4 *)UnityEngine.Mathf::Clamp(0,uVar8,0,0xbb9);
    if ((undefined *)0xbb7 < (undefined *)((int)puVar7 + -1)) {
      return (undefined *)((int)puVar7 + -1);
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar25 = GameApp::GetInstance(0,0);
    uVar8 = (undefined4)((ulonglong)uVar25 >> 0x20);
    if ((int)uVar25 != 0) {
      uVar25 = GameApp::GetUserState((int)uVar25,0);
      uVar8 = (undefined4)((ulonglong)uVar25 >> 0x20);
      if ((int)uVar25 != 0) {
        UserState::AddCash((int)uVar25,puVar7,0);
        uVar25 = GameApp::GetInstance(0,0);
        uVar8 = (undefined4)((ulonglong)uVar25 >> 0x20);
        puVar4 = (undefined4 *)uVar25;
        if (puVar4 != (undefined4 *)0x0) {
          ppuVar21 = (undefined4 **)((int)register0x00000054 + -0x20);
          puVar7 = puStack_30;
          unaff_r5 = puStack_2c;
          pppppppuVar19 = pppppppuStack_28;
          pcStack_38 = uStack_24;
          goto code_r0x00159070;
        }
      }
    }
    func_0x00e899f0(0,uVar8);
    pcStack_38 = (code *)0x19b1d3;
    puStack_40 = (undefined4 *)0x0;
    if (cRam0141dcac == '\0') {
      uVar8 = func_0x00e8e7f8(0xcd);
      *(undefined4 *)PTR_DAT_0127cb14 = uVar8;
      cRam0141dcac = '\x01';
    }
    uVar8 = System.Int32::Parse(0,extraout_r1_04,0);
    uVar3 = UnityEngine.Mathf::Clamp(0,uVar8,0,3);
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar25 = GameApp::GetInstance(0,0);
    uVar8 = (undefined4)((ulonglong)uVar25 >> 0x20);
    if ((int)uVar25 == 0) {
LAB_0019b272:
      func_0x00e899f0(0,uVar8);
      if (cRam0141dcb0 == '\x01') {
        iVar9 = *(int *)PTR_DAT_0127e7fc;
      }
      else {
        iVar9 = func_0x00e8e7f8(0x2db);
        *(int *)PTR_DAT_0127e7fc = iVar9;
        cRam0141dcb0 = '\x01';
      }
      if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar9 = *(int *)PTR_DAT_0127e7fc;
      }
      puVar13 = *(undefined1 **)(iVar9 + 0x50);
      *puVar13 = 1;
      return puVar13;
    }
    uVar25 = GameApp::GetUserState((int)uVar25,0);
    uVar8 = (undefined4)((ulonglong)uVar25 >> 0x20);
    if ((int)uVar25 == 0) goto LAB_0019b272;
    UserState::SetRewardStatus((int)uVar25,uVar3,0);
    uVar25 = GameApp::GetInstance(0,0);
    uVar8 = (undefined4)((ulonglong)uVar25 >> 0x20);
    puVar4 = (undefined4 *)uVar25;
    if (puVar4 == (undefined4 *)0x0) goto LAB_0019b272;
    ppuVar21 = &puStack_34;
    unaff_r5 = puStack_40;
  }
  else {
    iVar9 = GameApp::isGameStart((int)uVar25,0);
    iVar11 = *(int *)puVar14;
    if (iVar9 != 1) {
      if (((*(ushort *)(iVar11 + 0xac) & 0x100) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      uVar25 = GameApp::GetInstance(0,0);
      uVar8 = (undefined4)((ulonglong)uVar25 >> 0x20);
      puVar12 = (undefined *)uVar25;
      if (puVar12 != (undefined *)0x0) {
        *(undefined4 **)(puVar12 + 0x3c) = puVar10;
        return puVar12;
      }
      goto LAB_0019b11c;
    }
    if (((*(ushort *)(iVar11 + 0xac) & 0x100) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar25 = GameApp::GetInstance(0,0);
    uVar8 = (undefined4)((ulonglong)uVar25 >> 0x20);
    if ((int)uVar25 == 0) goto LAB_0019b11c;
    uVar25 = GameApp::GetUserState((int)uVar25,0);
    uVar8 = (undefined4)((ulonglong)uVar25 >> 0x20);
    if ((int)uVar25 == 0) goto LAB_0019b11c;
    UserState::AddMithril((int)uVar25,puVar10,0);
    uVar25 = GameApp::GetInstance(0,0);
    uVar8 = (undefined4)((ulonglong)uVar25 >> 0x20);
    puVar4 = (undefined4 *)uVar25;
    if (puVar4 == (undefined4 *)0x0) goto LAB_0019b11c;
    ppuVar21 = (undefined4 **)((int)register0x00000054 + -0xc);
    pppppppuVar19 = (undefined4 *******)((int)register0x00000054 + -8);
    pcStack_38 = (code *)0x19b017;
  }
code_r0x00159070:
  puVar14 = (undefined *)0x0;
  ppuVar21[-1] = (undefined4 *)pcStack_38;
  ppuVar21[-2] = pppppppuVar19;
  ppuVar21[-3] = (undefined4 *)unaff_r6;
  ppuVar21[-4] = unaff_r5;
  ppuVar21[-5] = puVar7;
  ppuVar21[-6] = unaff_r11;
  ppuVar21[-7] = unaff_r10;
  ppuVar21[-8] = unaff_r8;
  puVar7 = (undefined4 *)0x141d78c;
  if (cRam0141d78c == '\0') {
    unaff_r5 = (undefined4 *)0x1;
    uVar8 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar8;
    uVar8 = func_0x00e8e7f8(0x155);
    *(undefined4 *)PTR_DAT_0127d7f0 = uVar8;
    uVar8 = func_0x00e8e7f8(0x265);
    *(undefined4 *)PTR_DAT_0127ddf4 = uVar8;
    uVar8 = func_0x00e8e7f8(0x132);
    *(undefined4 *)PTR_DAT_0127ca38 = uVar8;
    uVar8 = func_0x00e8f1d0(0x8f);
    *(undefined4 *)PTR_DAT_0127c93c = uVar8;
    uVar8 = func_0x00e8f1d0(0x2a9);
    *(undefined4 *)PTR_DAT_0127e078 = uVar8;
    uVar8 = func_0x00e8f1d0(0x2aa);
    *(undefined4 *)PTR_DAT_0127e07c = uVar8;
    uVar8 = func_0x00e8f1d0(0x2ab);
    puVar14 = PTR_DAT_0127e080;
    cRam0141d78c = '\x01';
    *(undefined4 *)PTR_DAT_0127e080 = uVar8;
  }
  lVar22 = ZEXT48(puVar14) << 0x20;
  if (puVar4[7] != 0) {
    if (*(char *)(puVar4[7] + 0x20) == '\0') {
      return (undefined *)0x0;
    }
    uVar8 = UnityEngine.Application::get_persistentDataPath(0,0);
    unaff_r11 = (undefined4 *)PTR_DAT_0127c380;
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    unaff_r5 = (undefined4 *)PTR_DAT_0127c93c;
    unaff_r10 = (undefined4 *)System.String::Concat(0,uVar8,*(undefined4 *)PTR_DAT_0127c93c,0);
    iVar9 = UnityEngine.Application::get_platform(0,0);
    if (iVar9 == 0xb) {
      uVar8 = UnityEngine.Application::get_persistentDataPath(0,0);
      if (((*(byte *)(*unaff_r11 + 0xad) & 1) != 0) && (*(int *)(*unaff_r11 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      unaff_r10 = (undefined4 *)System.String::Concat(0,uVar8,*unaff_r5,0);
    }
    iVar9 = System.IO.Directory::Exists(0,unaff_r10,0);
    if (iVar9 == 0) {
      System.IO.Directory::CreateDirectory(0,unaff_r10,0);
    }
    puVar7 = (undefined4 *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d7f0);
    System.IO.MemoryStream::_ctor(puVar7,0);
    unaff_r6 = (code *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ddf4);
    System.IO.BinaryWriter::_ctor(unaff_r6,puVar7,0);
    lVar22 = (ulonglong)extraout_r1 << 0x20;
    if ((puVar4[7] != 0) &&
       (lVar22 = UserState::SaveData(puVar4[7],unaff_r6,0), puVar7 != (undefined4 *)0x0)) {
      func_0x00e97d5c(ppuVar21 + -10,0x1c,puVar7);
      unaff_r5 = (undefined4 *)(*(code *)*ppuVar21[-9])(ppuVar21[-10]);
      func_0x00e97d5c(ppuVar21 + -10,0xc,puVar7);
      lVar22 = (*(code *)*ppuVar21[-9])(ppuVar21[-10]);
      if (unaff_r6 != (code *)0x0) {
        func_0x00e97d5c(ppuVar21 + -10,5,unaff_r6);
        (*(code *)*ppuVar21[-9])(ppuVar21[-10]);
        iVar9 = puVar4[7];
        ppuVar21[-0xb] = puVar4;
        lVar22 = (ulonglong)extraout_r1_00 << 0x20;
        if (iVar9 != 0) {
          puVar4 = (undefined4 *)UserState::CryptBuffer(iVar9,unaff_r5,0);
          if (((*(byte *)(*unaff_r11 + 0xad) & 1) != 0) && (*(int *)(*unaff_r11 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          uVar8 = System.String::Concat(0,unaff_r10,*(undefined4 *)PTR_DAT_0127e078,0);
          lVar22 = System.IO.File::Open(0,uVar8,2,0);
          puVar7 = (undefined4 *)lVar22;
          if (puVar4 != (undefined4 *)0x0 && puVar7 != (undefined4 *)0x0) {
            uVar8 = puVar4[3];
            func_0x00e97d5c(ppuVar21 + -10,0x14,puVar7);
            pcVar17 = (code *)*ppuVar21[-9];
            ppuVar21[-0xc] = ppuVar21[-9];
            (*pcVar17)(ppuVar21[-10],puVar4,0,uVar8);
            func_0x00e97d5c(ppuVar21 + -10,0xf,puVar7);
            (*(code *)*ppuVar21[-9])(ppuVar21[-10]);
            func_0x00e97d5c(ppuVar21 + -10,0xc,puVar7);
            (*(code *)*ppuVar21[-9])(ppuVar21[-10]);
            uVar8 = puVar4[3];
            unaff_r5 = *(undefined4 **)PTR_DAT_0127ca38;
            func_0x00e87108(unaff_r5);
            puVar7 = (undefined4 *)func_0x00e860a0(unaff_r5,uVar8);
            func_0x00e97d5c(ppuVar21 + -10,9,puVar4);
            unaff_r6 = (code *)*ppuVar21[-9];
            (*unaff_r6)(ppuVar21[-10],puVar7,0);
            lVar22 = (ulonglong)extraout_r1_01 << 0x20;
            if (ppuVar21[-0xb][7] != 0) {
              unaff_r6 = (code *)UserState::CryptMD5Buffer(ppuVar21[-0xb][7],puVar7,0);
              uVar8 = System.String::Concat(0,unaff_r10,*(undefined4 *)PTR_DAT_0127e07c,0);
              lVar22 = System.IO.File::Open(0,uVar8,2,0);
              puVar7 = (undefined4 *)lVar22;
              if (unaff_r6 != (code *)0x0 && puVar7 != (undefined4 *)0x0) {
                uVar8 = *(undefined4 *)(unaff_r6 + 0xc);
                func_0x00e97d5c(ppuVar21 + -10,0x14,puVar7);
                pcVar17 = (code *)*ppuVar21[-9];
                ppuVar21[-0xc] = ppuVar21[-9];
                (*pcVar17)(ppuVar21[-10],unaff_r6,0,uVar8);
                func_0x00e97d5c(ppuVar21 + -10,0xf,puVar7);
                (*(code *)*ppuVar21[-9])(ppuVar21[-10]);
                func_0x00e97d5c(ppuVar21 + -10,0xc,puVar7);
                (*(code *)*ppuVar21[-9])(ppuVar21[-10]);
                puVar14 = (undefined *)UnityEngine.Debug::Log(0,*(undefined4 *)PTR_DAT_0127e080,0);
                return puVar14;
              }
            }
          }
        }
      }
    }
  }
  uVar8 = func_0x00e899f0((int)lVar22,(int)((ulonglong)lVar22 >> 0x20));
  ppuVar21[-0xd] = (undefined4 *)(GameApp::Load + 1);
  ppuVar21[-0xe] = ppuVar21 + -2;
  ppuVar21[-0xf] = (undefined4 *)unaff_r6;
  ppuVar21[-0x10] = unaff_r5;
  ppuVar21[-0x11] = puVar7;
  ppuVar21[-0x12] = unaff_r11;
  ppuVar21[-0x13] = unaff_r10;
  ppuVar21[-0x14] = puVar4;
  puVar16 = (undefined8 *)((uint)(ppuVar21 + -0x24) & 0xfffffff0);
  *puVar16 = unaff_d8;
  puVar16[1] = unaff_d9;
  puVar16[2] = unaff_d10;
  puVar16[3] = unaff_d11;
  puVar16[4] = unaff_d12;
  puVar16[5] = unaff_d13;
  puVar16[6] = unaff_d14;
  puVar16[7] = unaff_d15;
  iVar9 = iRam00159a2c;
  *(undefined4 *)((int)puVar16 - 0x4c) = uVar8;
  cVar2 = cRam0141d790;
  uVar6 = uRam00159a30;
  *(undefined **)((int)puVar16 - 0x1c) = PTR____gxx_personality_sj0_0127c070;
  *(int *)(puVar16 + -3) = iVar9 + 0x159434;
  *(undefined4 ***)((int)puVar16 - 0x14) = ppuVar21 + -0xe;
  *(undefined8 **)((int)puVar16 - 0xc) = puVar16 + -0xc;
  *(uint *)(puVar16 + -2) = (uVar6 | 1) + 0x159448;
  __Unwind_SjLj_Register((int)puVar16 - 0x34);
  if (cVar2 == '\0') {
    *(undefined4 *)(puVar16 + -6) = 0xffffffff;
    uVar8 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar8;
    *(undefined4 *)(puVar16 + -6) = 0xffffffff;
    uVar8 = func_0x00e8e7f8(0x155);
    *(undefined4 *)PTR_DAT_0127d7f0 = uVar8;
    *(undefined4 *)(puVar16 + -6) = 0xffffffff;
    uVar8 = func_0x00e8e7f8(0x156);
    *(undefined4 *)PTR_DAT_0127d680 = uVar8;
    *(undefined4 *)(puVar16 + -6) = 0xffffffff;
    uVar8 = func_0x00e8e7f8(0x79);
    *(undefined4 *)PTR_DAT_0127c6cc = uVar8;
    *(undefined4 *)(puVar16 + -6) = 0xffffffff;
    uVar8 = func_0x00e8f1d0(0x8f);
    *(undefined4 *)PTR_DAT_0127c93c = uVar8;
    *(undefined4 *)(puVar16 + -6) = 0xffffffff;
    uVar8 = func_0x00e8f1d0(0x2a9);
    *(undefined4 *)PTR_DAT_0127e078 = uVar8;
    *(undefined4 *)(puVar16 + -6) = 0xffffffff;
    uVar8 = func_0x00e8f1d0(0x2aa);
    *(undefined4 *)PTR_DAT_0127e07c = uVar8;
    *(undefined4 *)(puVar16 + -6) = 0xffffffff;
    uVar8 = func_0x00e8f1d0(0x2ac);
    *(undefined4 *)PTR_DAT_0127e084 = uVar8;
    *(undefined4 *)(puVar16 + -6) = 0xffffffff;
    uVar8 = func_0x00e8f1d0(0x2ad);
    *(undefined4 *)PTR_DAT_0127e088 = uVar8;
    *(undefined4 *)(puVar16 + -6) = 0xffffffff;
    uVar8 = func_0x00e8f1d0(0x2ae);
    *(undefined4 *)PTR_DAT_0127e08c = uVar8;
    *(undefined4 *)(puVar16 + -6) = 0xffffffff;
    uVar8 = func_0x00e8f1d0(0x2af);
    cRam0141d790 = '\x01';
    *(undefined4 *)PTR_DAT_0127e090 = uVar8;
  }
  *(undefined4 *)(puVar16 + -6) = 0xffffffff;
  uVar8 = UnityEngine.Application::get_persistentDataPath(0,0);
  puVar14 = PTR_DAT_0127c380;
  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
    *(undefined4 *)(puVar16 + -6) = 0xffffffff;
    func_0x00e97f1c();
  }
  puVar12 = PTR_DAT_0127c93c;
  uVar15 = *(undefined4 *)PTR_DAT_0127c93c;
  *(undefined4 *)(puVar16 + -6) = 0xffffffff;
  uVar8 = System.String::Concat(0,uVar8,uVar15,0);
  *(undefined4 *)(puVar16 + -6) = 0xffffffff;
  iVar9 = UnityEngine.Application::get_platform(0,0);
  if (iVar9 == 0xb) {
    *(undefined4 *)(puVar16 + -6) = 0xffffffff;
    uVar8 = UnityEngine.Application::get_persistentDataPath(0,0);
    if (((*(byte *)(*(int *)puVar14 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar14 + 0x60) == 0)) {
      *(undefined4 *)(puVar16 + -6) = 0xffffffff;
      func_0x00e97f1c();
    }
    uVar15 = *(undefined4 *)puVar12;
    *(undefined4 *)(puVar16 + -6) = 0xffffffff;
    uVar8 = System.String::Concat(0,uVar8,uVar15,0);
  }
  if (((*(byte *)(*(int *)puVar14 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar14 + 0x60) == 0)) {
    *(undefined4 *)(puVar16 + -6) = 0xffffffff;
    func_0x00e97f1c();
  }
  puVar12 = PTR_DAT_0127e078;
  uVar15 = *(undefined4 *)PTR_DAT_0127e078;
  *(undefined4 *)(puVar16 + -6) = 0xffffffff;
  uVar15 = System.String::Concat(0,uVar8,uVar15,0);
  *(undefined4 *)(puVar16 + -6) = 0xffffffff;
  iVar9 = System.IO.File::Exists(0,uVar15,0);
  if (iVar9 == 1) {
    if (((*(byte *)(*(int *)puVar14 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar14 + 0x60) == 0)) {
      *(undefined4 *)(puVar16 + -6) = 0xffffffff;
      func_0x00e97f1c();
    }
    puVar20 = PTR_DAT_0127e07c;
    uVar15 = *(undefined4 *)PTR_DAT_0127e07c;
    *(undefined4 *)(puVar16 + -6) = 0xffffffff;
    uVar15 = System.String::Concat(0,uVar8,uVar15,0);
    *(undefined4 *)(puVar16 + -6) = 0xffffffff;
    iVar9 = System.IO.File::Exists(0,uVar15,0);
    if (iVar9 == 1) {
      if (((*(byte *)(*(int *)puVar14 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar14 + 0x60) == 0))
      {
        *(undefined4 *)(puVar16 + -6) = 0xffffffff;
        func_0x00e97f1c();
      }
      uVar15 = *(undefined4 *)puVar12;
      uVar18 = 0xffffffff;
      *(undefined4 *)(puVar16 + -6) = 0xffffffff;
      uVar15 = System.String::Concat(0,uVar8,uVar15,0);
      *(undefined4 *)(puVar16 + -6) = 0xffffffff;
      iVar9 = System.IO.File::Open(0,uVar15,3,0);
      uVar15 = *(undefined4 *)puVar20;
      *(undefined4 *)(puVar16 + -6) = 0xffffffff;
      uVar15 = System.String::Concat(0,uVar8,uVar15,0);
      *(undefined4 *)(puVar16 + -6) = 0xffffffff;
      iVar11 = System.IO.File::Open(0,uVar15,3,0);
      iVar5 = *(int *)(*(int *)((int)puVar16 - 0x4c) + 0x1c);
      if (iVar5 != 0) {
        *(undefined4 *)(puVar16 + -6) = 0xffffffff;
        uVar18 = UserState::GetBytesFromStream(iVar5,iVar9,0);
        iVar5 = *(int *)(*(int *)((int)puVar16 - 0x4c) + 0x1c);
        if (iVar5 == 0) {
LAB_001599f6:
          *(undefined4 *)(puVar16 + -6) = 0xffffffff;
          func_0x00e899f0();
        }
        else {
          uVar8 = 0xffffffff;
          *(undefined4 *)(puVar16 + -6) = 0xffffffff;
          uVar15 = UserState::GetBytesFromStream(iVar5,iVar11,0);
          iVar5 = *(int *)(*(int *)((int)puVar16 - 0x4c) + 0x1c);
          if (iVar5 != 0) {
            *(undefined4 *)(puVar16 + -6) = 0xffffffff;
            iVar5 = UserState::VerifyMD5(iVar5,uVar18,uVar15,0);
            if (iVar5 != 1) {
              puVar14 = (undefined *)0x2;
              goto LAB_0015990c;
            }
            iVar5 = *(int *)(*(int *)((int)puVar16 - 0x4c) + 0x1c);
            if (iVar5 != 0) {
              puVar20 = (undefined *)0xffffffff;
              *(undefined4 *)(puVar16 + -6) = 0xffffffff;
              uVar18 = UserState::DecryptBuffer(iVar5,uVar18,0);
              if (iVar9 == 0) goto LAB_00159a0c;
              *(undefined4 *)(puVar16 + -6) = 0xffffffff;
              func_0x00e97d5c((int)puVar16 - 0x54,0xc,iVar9);
              uVar15 = *(undefined4 *)((int)puVar16 - 0x54);
              pcVar17 = (code *)**(undefined4 **)(puVar16 + -10);
              *(undefined4 *)(puVar16 + -6) = 0xffffffff;
              (*pcVar17)(uVar15);
              if (iVar11 != 0) {
                *(undefined4 *)(puVar16 + -6) = 0xffffffff;
                func_0x00e97d5c((int)puVar16 - 0x54,0xc,iVar11);
                uVar8 = *(undefined4 *)((int)puVar16 - 0x54);
                pcVar17 = (code *)**(undefined4 **)(puVar16 + -10);
                *(undefined4 *)(puVar16 + -6) = 0xffffffff;
                (*pcVar17)(uVar8);
                uVar8 = *(undefined4 *)PTR_DAT_0127d7f0;
                *(undefined4 *)(puVar16 + -6) = 0xffffffff;
                uVar8 = func_0x00e919f4(uVar8);
                *(undefined4 *)(puVar16 + -9) = uVar8;
                *(undefined4 *)(puVar16 + -6) = 0xffffffff;
                uVar8 = 0;
                System.IO.MemoryStream::_ctor(*(undefined4 *)(puVar16 + -9),uVar18,0);
                uVar15 = *(undefined4 *)PTR_DAT_0127d680;
                *(undefined4 *)(puVar16 + -6) = 0xffffffff;
                uVar15 = func_0x00e919f4(uVar15);
                *(undefined4 *)((int)puVar16 - 0x44) = uVar15;
                uVar15 = *(undefined4 *)((int)puVar16 - 0x44);
                *(undefined4 *)(puVar16 + -6) = 0xffffffff;
                System.IO.BinaryReader::_ctor(uVar15,*(undefined4 *)(puVar16 + -9),0);
                *(undefined4 *)(puVar16 + -7) = 0;
                uVar15 = *(undefined4 *)PTR_DAT_0127e084;
                *(undefined4 *)(puVar16 + -6) = 1;
                UnityEngine.Debug::Log(0,uVar15,0);
                iVar9 = *(int *)(*(int *)((int)puVar16 - 0x4c) + 0x1c);
                if (iVar9 == 0) {
                  *(undefined4 *)(puVar16 + -7) = 0;
                  *(undefined4 *)(puVar16 + -6) = 2;
                  iVar9 = func_0x00e899f0();
                }
                uVar15 = *(undefined4 *)((int)puVar16 - 0x44);
                *(undefined4 *)(puVar16 + -7) = 0;
                *(undefined4 *)(puVar16 + -6) = 3;
                uVar15 = UserState::LoadData(iVar9,uVar15,0);
                *(undefined4 *)(puVar16 + -7) = uVar15;
                uVar18 = *(undefined4 *)PTR_DAT_0127e088;
                *(undefined4 *)(puVar16 + -6) = 4;
                *(undefined4 *)((int)puVar16 - 0x5c) = 0;
                *(undefined4 *)(puVar16 + -0xb) = uVar15;
                UnityEngine.Debug::Log(0,uVar18,0);
                puVar20 = *(undefined **)(puVar16 + -0xb);
                uVar18 = 0;
                if (*(int *)((int)puVar16 - 0x44) != 0) {
                  uVar15 = *(undefined4 *)((int)puVar16 - 0x44);
                  uVar8 = 0xffffffff;
                  *(undefined4 *)(puVar16 + -6) = 0xffffffff;
                  func_0x00e97d5c((int)puVar16 - 0x54,6,uVar15);
                  uVar15 = *(undefined4 *)((int)puVar16 - 0x54);
                  pcVar17 = (code *)**(undefined4 **)(puVar16 + -10);
                  *(undefined4 *)(puVar16 + -6) = 0xffffffff;
                  (*pcVar17)(uVar15);
                  if (*(int *)(puVar16 + -9) == 0) goto LAB_00159a00;
                  *(undefined4 *)(puVar16 + -6) = 0xffffffff;
                  func_0x00e97d5c((int)puVar16 - 0x54,0xc,*(undefined4 *)(puVar16 + -9));
                  uVar15 = *(undefined4 *)((int)puVar16 - 0x54);
                  pcVar17 = (code *)**(undefined4 **)(puVar16 + -10);
                  *(undefined4 *)(puVar16 + -6) = 0xffffffff;
                  (*pcVar17)(uVar15);
                  iVar9 = *(int *)(*(int *)((int)puVar16 - 0x4c) + 0x1c);
                  if (iVar9 != 0 && puVar20 != (undefined *)0x0) {
                    uVar8 = *(undefined4 *)(iVar9 + 8);
                    *(undefined4 *)(puVar16 + -6) = 0xffffffff;
                    puVar14 = (undefined *)0x0;
                    iVar9 = System.String::Equals(puVar20,uVar8,0);
                    if (iVar9 == 0) {
                      puVar14 = (undefined *)0x0;
                      uVar8 = *(undefined4 *)PTR_DAT_0127e08c;
                      *(undefined4 *)(puVar16 + -6) = 0xffffffff;
                      UnityEngine.Debug::Log(0,uVar8,0);
                      uVar8 = *(undefined4 *)((int)puVar16 - 0x4c);
                      *(undefined4 *)(puVar16 + -6) = 0xffffffff;
                      GameApp::Save(uVar8);
                      uVar8 = *(undefined4 *)PTR_DAT_0127e090;
                      *(undefined4 *)(puVar16 + -6) = 0xffffffff;
                      UnityEngine.Debug::Log(0,uVar8,0);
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
        *(undefined4 *)(puVar16 + -6) = uVar8;
        func_0x00e899f0();
      }
      *(undefined4 *)(puVar16 + -6) = uVar18;
      func_0x00e899f0();
LAB_00159a0c:
      *(undefined **)(puVar16 + -6) = puVar20;
      func_0x00e899f0();
      *(undefined4 *)(puVar16 + -6) = 0xffffffff;
      func_0x0014db34(*(undefined4 *)((int)puVar16 - 0x5c));
      *(undefined4 *)(puVar16 + -6) = 0xffffffff;
      __Unwind_SjLj_Resume();
      return (undefined *)(extraout_r2 << 4);
    }
  }
  puVar14 = (undefined *)0x3;
LAB_0015990c:
  __Unwind_SjLj_Unregister((int)puVar16 - 0x34);
  return puVar14;
}



// void MithrilRewardsScript__RewardMithril (MithrilRewardsScript_o* __this, System_String_o* msg, const MethodInfo* method);
// RVA 0x197018

/* WARNING: Removing unreachable block (ram,0x0015989a) */
/* WARNING: Removing unreachable block (ram,0x001598a2) */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined1 * MithrilRewardsScript::RewardMithril(undefined4 param_1,undefined4 param_2)

{
  uint uVar1;
  undefined *puVar2;
  char cVar3;
  undefined1 uVar4;
  undefined4 ****ppppuVar5;
  undefined4 *****pppppuVar6;
  undefined1 *puVar7;
  int iVar8;
  undefined4 uVar9;
  undefined4 *****pppppuVar10;
  int iVar11;
  int iVar12;
  undefined *puVar13;
  uint extraout_r1;
  uint extraout_r1_00;
  uint extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 extraout_r1_03;
  undefined4 uVar14;
  code *pcVar15;
  int extraout_r2;
  undefined8 *puVar16;
  undefined4 *****unaff_r4;
  undefined4 *****unaff_r5;
  undefined4 ****ppppuVar17;
  undefined4 uVar18;
  undefined4 *****unaff_r6;
  undefined4 *******unaff_r7;
  undefined *puVar19;
  undefined4 *****unaff_r8;
  undefined4 *****unaff_r10;
  undefined4 *****unaff_r11;
  undefined4 *****unaff_lr;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  undefined8 unaff_d15;
  longlong lVar20;
  undefined8 uVar21;
  undefined4 *****pppppuStack_34;
  undefined4 *****pppppuStack_2c;
  undefined4 uStack_28;
  undefined4 *****pppppuStack_24;
  undefined4 *****pppppuStack_20;
  undefined4 *******pppppppuStack_1c;
  undefined4 *****pppppuStack_18;
  undefined4 ******ppppppuStack_14;
  
  if (cRam0141dca4 == '\0') {
    uVar9 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar9;
    cRam0141dca4 = '\x01';
  }
  uVar9 = System.Int32::Parse(0,param_2,0);
  ppppppuStack_14 = (undefined4 ******)0x0;
  pppppuVar10 = (undefined4 *****)UnityEngine.Mathf::Clamp(0,uVar9,0,300);
  puVar13 = PTR_DAT_0127cb14;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  uVar21 = GameApp::GetInstance(0,0);
  uVar9 = (undefined4)((ulonglong)uVar21 >> 0x20);
  if ((int)uVar21 == 0) {
LAB_0019b11c:
    func_0x00e899f0(0,uVar9);
    pppppuStack_18 = (undefined4 *****)(RewardCash + 1);
    pppppuStack_20 = (undefined4 *****)puVar13;
    unaff_r7 = &pppppppuStack_1c;
    pppppuStack_24 = pppppuVar10;
    pppppppuStack_1c = (undefined4 *******)((int)register0x00000054 + -8);
    if (cRam0141dca8 == '\0') {
      uVar9 = func_0x00e8e7f8(0xcd);
      *(undefined4 *)PTR_DAT_0127cb14 = uVar9;
      cRam0141dca8 = '\x01';
    }
    uVar9 = System.Int32::Parse(0,extraout_r1_02,0);
    uStack_28 = 0;
    unaff_r4 = (undefined4 *****)UnityEngine.Mathf::Clamp(0,uVar9,0,0xbb9);
    if ((undefined1 *)0xbb7 < (undefined1 *)((int)unaff_r4 - 1U)) {
      return (undefined1 *)((int)unaff_r4 - 1U);
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar21 = GameApp::GetInstance(0,0);
    uVar9 = (undefined4)((ulonglong)uVar21 >> 0x20);
    if ((int)uVar21 != 0) {
      uVar21 = GameApp::GetUserState((int)uVar21,0);
      uVar9 = (undefined4)((ulonglong)uVar21 >> 0x20);
      if ((int)uVar21 != 0) {
        UserState::AddCash((int)uVar21,unaff_r4,0);
        uVar21 = GameApp::GetInstance(0,0);
        uVar9 = (undefined4)((ulonglong)uVar21 >> 0x20);
        pppppuVar6 = (undefined4 *****)uVar21;
        if (pppppuVar6 != (undefined4 *****)0x0) {
          register0x00000054 = (BADSPACEBASE *)&ppppppuStack_14;
          unaff_r4 = pppppuStack_24;
          unaff_r5 = pppppuStack_20;
          unaff_r7 = pppppppuStack_1c;
          unaff_lr = pppppuStack_18;
          goto code_r0x00159070;
        }
      }
    }
    func_0x00e899f0(0,uVar9);
    pppppuStack_2c = (undefined4 *****)0x19b1d3;
    pppppuStack_34 = (undefined4 *****)0x0;
    if (cRam0141dcac == '\0') {
      uVar9 = func_0x00e8e7f8(0xcd);
      *(undefined4 *)PTR_DAT_0127cb14 = uVar9;
      cRam0141dcac = '\x01';
    }
    uVar9 = System.Int32::Parse(0,extraout_r1_03,0);
    uVar4 = UnityEngine.Mathf::Clamp(0,uVar9,0,3);
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar21 = GameApp::GetInstance(0,0);
    uVar9 = (undefined4)((ulonglong)uVar21 >> 0x20);
    if ((int)uVar21 == 0) {
LAB_0019b272:
      func_0x00e899f0(0,uVar9);
      if (cRam0141dcb0 == '\x01') {
        iVar11 = *(int *)PTR_DAT_0127e7fc;
      }
      else {
        iVar11 = func_0x00e8e7f8(0x2db);
        *(int *)PTR_DAT_0127e7fc = iVar11;
        cRam0141dcb0 = '\x01';
      }
      if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar11 = *(int *)PTR_DAT_0127e7fc;
      }
      puVar7 = *(undefined1 **)(iVar11 + 0x50);
      *puVar7 = 1;
      return puVar7;
    }
    uVar21 = GameApp::GetUserState((int)uVar21,0);
    uVar9 = (undefined4)((ulonglong)uVar21 >> 0x20);
    if ((int)uVar21 == 0) goto LAB_0019b272;
    UserState::SetRewardStatus((int)uVar21,uVar4,0);
    uVar21 = GameApp::GetInstance(0,0);
    uVar9 = (undefined4)((ulonglong)uVar21 >> 0x20);
    pppppuVar6 = (undefined4 *****)uVar21;
    if (pppppuVar6 == (undefined4 *****)0x0) goto LAB_0019b272;
    register0x00000054 = (BADSPACEBASE *)&uStack_28;
    unaff_r5 = pppppuStack_34;
    unaff_lr = pppppuStack_2c;
  }
  else {
    iVar11 = GameApp::isGameStart((int)uVar21,0);
    iVar12 = *(int *)puVar13;
    if (iVar11 != 1) {
      if (((*(ushort *)(iVar12 + 0xac) & 0x100) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      uVar21 = GameApp::GetInstance(0,0);
      uVar9 = (undefined4)((ulonglong)uVar21 >> 0x20);
      puVar7 = (undefined1 *)uVar21;
      if (puVar7 != (undefined1 *)0x0) {
        *(undefined4 ******)(puVar7 + 0x3c) = pppppuVar10;
        return puVar7;
      }
      goto LAB_0019b11c;
    }
    if (((*(ushort *)(iVar12 + 0xac) & 0x100) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar21 = GameApp::GetInstance(0,0);
    uVar9 = (undefined4)((ulonglong)uVar21 >> 0x20);
    if ((int)uVar21 == 0) goto LAB_0019b11c;
    uVar21 = GameApp::GetUserState((int)uVar21,0);
    uVar9 = (undefined4)((ulonglong)uVar21 >> 0x20);
    if ((int)uVar21 == 0) goto LAB_0019b11c;
    UserState::AddMithril((int)uVar21,pppppuVar10,0);
    uVar21 = GameApp::GetInstance(0,0);
    uVar9 = (undefined4)((ulonglong)uVar21 >> 0x20);
    pppppuVar6 = (undefined4 *****)uVar21;
    if (pppppuVar6 == (undefined4 *****)0x0) goto LAB_0019b11c;
  }
code_r0x00159070:
  puVar13 = (undefined *)0x0;
  *(undefined4 ******)((int)register0x00000054 + -4) = unaff_lr;
  *(undefined4 ********)((int)register0x00000054 + -8) = unaff_r7;
  *(undefined4 ******)((int)register0x00000054 + -0xc) = unaff_r6;
  *(undefined4 ******)((int)register0x00000054 + -0x10) = unaff_r5;
  *(undefined4 ******)((int)register0x00000054 + -0x14) = unaff_r4;
  *(undefined4 ******)((int)register0x00000054 + -0x18) = unaff_r11;
  *(undefined4 ******)((int)register0x00000054 + -0x1c) = unaff_r10;
  *(undefined4 ******)((int)register0x00000054 + -0x20) = unaff_r8;
  pppppuVar10 = (undefined4 *****)&cRam0141d78c;
  if (cRam0141d78c == '\0') {
    unaff_r5 = (undefined4 *****)0x1;
    uVar9 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar9;
    uVar9 = func_0x00e8e7f8(0x155);
    *(undefined4 *)PTR_DAT_0127d7f0 = uVar9;
    uVar9 = func_0x00e8e7f8(0x265);
    *(undefined4 *)PTR_DAT_0127ddf4 = uVar9;
    uVar9 = func_0x00e8e7f8(0x132);
    *(undefined4 *)PTR_DAT_0127ca38 = uVar9;
    uVar9 = func_0x00e8f1d0(0x8f);
    *(undefined4 *)PTR_DAT_0127c93c = uVar9;
    uVar9 = func_0x00e8f1d0(0x2a9);
    *(undefined4 *)PTR_DAT_0127e078 = uVar9;
    uVar9 = func_0x00e8f1d0(0x2aa);
    *(undefined4 *)PTR_DAT_0127e07c = uVar9;
    uVar9 = func_0x00e8f1d0(0x2ab);
    puVar13 = PTR_DAT_0127e080;
    cRam0141d78c = '\x01';
    *(undefined4 *)PTR_DAT_0127e080 = uVar9;
  }
  lVar20 = ZEXT48(puVar13) << 0x20;
  if (pppppuVar6[7] != (undefined4 ****)0x0) {
    if (*(char *)(pppppuVar6[7] + 8) == '\0') {
      return (undefined1 *)0x0;
    }
    uVar9 = UnityEngine.Application::get_persistentDataPath(0,0);
    unaff_r11 = (undefined4 *****)PTR_DAT_0127c380;
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    unaff_r5 = (undefined4 *****)PTR_DAT_0127c93c;
    unaff_r10 = (undefined4 *****)System.String::Concat(0,uVar9,*(undefined4 *)PTR_DAT_0127c93c,0);
    iVar11 = UnityEngine.Application::get_platform(0,0);
    if (iVar11 == 0xb) {
      uVar9 = UnityEngine.Application::get_persistentDataPath(0,0);
      if (((*(byte *)((int)*unaff_r11 + 0xad) & 1) != 0) && (*(int *)((int)*unaff_r11 + 0x60) == 0))
      {
        func_0x00e97f1c();
      }
      unaff_r10 = (undefined4 *****)System.String::Concat(0,uVar9,*unaff_r5,0);
    }
    iVar11 = System.IO.Directory::Exists(0,unaff_r10,0);
    if (iVar11 == 0) {
      System.IO.Directory::CreateDirectory(0,unaff_r10,0);
    }
    pppppuVar10 = (undefined4 *****)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d7f0);
    System.IO.MemoryStream::_ctor(pppppuVar10,0);
    unaff_r6 = (undefined4 *****)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ddf4);
    System.IO.BinaryWriter::_ctor(unaff_r6,pppppuVar10,0);
    lVar20 = (ulonglong)extraout_r1 << 0x20;
    if ((pppppuVar6[7] != (undefined4 ****)0x0) &&
       (lVar20 = UserState::SaveData(pppppuVar6[7],unaff_r6,0), pppppuVar10 != (undefined4 *****)0x0
       )) {
      func_0x00e97d5c((undefined4 ******)((int)register0x00000054 + -0x28),0x1c,pppppuVar10);
      unaff_r5 = (undefined4 *****)
                 (*(code *)**(undefined4 ******)((int)register0x00000054 + -0x24))
                           (*(undefined4 ******)((int)register0x00000054 + -0x28));
      func_0x00e97d5c((undefined4 ******)((int)register0x00000054 + -0x28),0xc,pppppuVar10);
      lVar20 = (*(code *)**(undefined4 ******)((int)register0x00000054 + -0x24))
                         (*(undefined4 ******)((int)register0x00000054 + -0x28));
      if (unaff_r6 != (undefined4 *****)0x0) {
        func_0x00e97d5c((undefined4 ******)((int)register0x00000054 + -0x28),5,unaff_r6);
        (*(code *)**(undefined4 ******)((int)register0x00000054 + -0x24))
                  (*(undefined4 ******)((int)register0x00000054 + -0x28));
        ppppuVar5 = pppppuVar6[7];
        *(undefined4 ******)((int)register0x00000054 + -0x2c) = pppppuVar6;
        lVar20 = (ulonglong)extraout_r1_00 << 0x20;
        if (ppppuVar5 != (undefined4 ****)0x0) {
          pppppuVar6 = (undefined4 *****)UserState::CryptBuffer(ppppuVar5,unaff_r5,0);
          if (((*(byte *)((int)*unaff_r11 + 0xad) & 1) != 0) &&
             (*(int *)((int)*unaff_r11 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          uVar9 = System.String::Concat(0,unaff_r10,*(undefined4 *)PTR_DAT_0127e078,0);
          lVar20 = System.IO.File::Open(0,uVar9,2,0);
          pppppuVar10 = (undefined4 *****)lVar20;
          if (pppppuVar6 != (undefined4 *****)0x0 && pppppuVar10 != (undefined4 *****)0x0) {
            ppppuVar5 = pppppuVar6[3];
            func_0x00e97d5c((undefined4 ******)((int)register0x00000054 + -0x28),0x14,pppppuVar10);
            ppppuVar17 = **(undefined4 ******)((int)register0x00000054 + -0x24);
            *(undefined4 ******)((int)register0x00000054 + -0x30) =
                 *(undefined4 ******)((int)register0x00000054 + -0x24);
            (*(code *)ppppuVar17)
                      (*(undefined4 ******)((int)register0x00000054 + -0x28),pppppuVar6,0,ppppuVar5)
            ;
            func_0x00e97d5c((undefined4 ******)((int)register0x00000054 + -0x28),0xf,pppppuVar10);
            (*(code *)**(undefined4 ******)((int)register0x00000054 + -0x24))
                      (*(undefined4 ******)((int)register0x00000054 + -0x28));
            func_0x00e97d5c((undefined4 ******)((int)register0x00000054 + -0x28),0xc,pppppuVar10);
            (*(code *)**(undefined4 ******)((int)register0x00000054 + -0x24))
                      (*(undefined4 ******)((int)register0x00000054 + -0x28));
            ppppuVar5 = pppppuVar6[3];
            unaff_r5 = *(undefined4 ******)PTR_DAT_0127ca38;
            func_0x00e87108(unaff_r5);
            pppppuVar10 = (undefined4 *****)func_0x00e860a0(unaff_r5,ppppuVar5);
            func_0x00e97d5c((undefined4 ******)((int)register0x00000054 + -0x28),9,pppppuVar6);
            unaff_r6 = (undefined4 *****)**(undefined4 ******)((int)register0x00000054 + -0x24);
            (*(code *)unaff_r6)(*(undefined4 ******)((int)register0x00000054 + -0x28),pppppuVar10,0)
            ;
            lVar20 = (ulonglong)extraout_r1_01 << 0x20;
            if ((*(undefined4 ******)((int)register0x00000054 + -0x2c))[7] != (undefined4 ****)0x0)
            {
              unaff_r6 = (undefined4 *****)
                         UserState::CryptMD5Buffer
                                   ((*(undefined4 ******)((int)register0x00000054 + -0x2c))[7],
                                    pppppuVar10,0);
              uVar9 = System.String::Concat(0,unaff_r10,*(undefined4 *)PTR_DAT_0127e07c,0);
              lVar20 = System.IO.File::Open(0,uVar9,2,0);
              pppppuVar10 = (undefined4 *****)lVar20;
              if (unaff_r6 != (undefined4 *****)0x0 && pppppuVar10 != (undefined4 *****)0x0) {
                ppppuVar17 = unaff_r6[3];
                func_0x00e97d5c((undefined4 ******)((int)register0x00000054 + -0x28),0x14,
                                pppppuVar10);
                ppppuVar5 = **(undefined4 ******)((int)register0x00000054 + -0x24);
                *(undefined4 ******)((int)register0x00000054 + -0x30) =
                     *(undefined4 ******)((int)register0x00000054 + -0x24);
                (*(code *)ppppuVar5)
                          (*(undefined4 ******)((int)register0x00000054 + -0x28),unaff_r6,0,
                           ppppuVar17);
                func_0x00e97d5c((undefined4 ******)((int)register0x00000054 + -0x28),0xf,pppppuVar10
                               );
                (*(code *)**(undefined4 ******)((int)register0x00000054 + -0x24))
                          (*(undefined4 ******)((int)register0x00000054 + -0x28));
                func_0x00e97d5c((undefined4 ******)((int)register0x00000054 + -0x28),0xc,pppppuVar10
                               );
                (*(code *)**(undefined4 ******)((int)register0x00000054 + -0x24))
                          (*(undefined4 ******)((int)register0x00000054 + -0x28));
                puVar7 = (undefined1 *)UnityEngine.Debug::Log(0,*(undefined4 *)PTR_DAT_0127e080,0);
                return puVar7;
              }
            }
          }
        }
      }
    }
  }
  uVar9 = func_0x00e899f0((int)lVar20,(int)((ulonglong)lVar20 >> 0x20));
  *(code **)((int)register0x00000054 + -0x34) = GameApp::Load + 1;
  *(undefined4 *******)((int)register0x00000054 + -0x38) =
       (undefined4 ******)((int)register0x00000054 + -8);
  *(undefined4 ******)((int)register0x00000054 + -0x3c) = unaff_r6;
  *(undefined4 ******)((int)register0x00000054 + -0x40) = unaff_r5;
  *(undefined4 ******)((int)register0x00000054 + -0x44) = pppppuVar10;
  *(undefined4 ******)((int)register0x00000054 + -0x48) = unaff_r11;
  *(undefined4 ******)((int)register0x00000054 + -0x4c) = unaff_r10;
  *(undefined4 ******)((int)register0x00000054 + -0x50) = pppppuVar6;
  puVar16 = (undefined8 *)((uint)((int)register0x00000054 + -0x90) & 0xfffffff0);
  *puVar16 = unaff_d8;
  puVar16[1] = unaff_d9;
  puVar16[2] = unaff_d10;
  puVar16[3] = unaff_d11;
  puVar16[4] = unaff_d12;
  puVar16[5] = unaff_d13;
  puVar16[6] = unaff_d14;
  puVar16[7] = unaff_d15;
  iVar11 = iRam00159a2c;
  *(undefined4 *)((int)puVar16 - 0x4c) = uVar9;
  cVar3 = cRam0141d790;
  uVar1 = uRam00159a30;
  *(undefined **)((int)puVar16 - 0x1c) = PTR____gxx_personality_sj0_0127c070;
  *(int *)(puVar16 + -3) = iVar11 + 0x159434;
  *(undefined4 *******)((int)puVar16 - 0x14) = (undefined4 ******)((int)register0x00000054 + -0x38);
  *(undefined8 **)((int)puVar16 - 0xc) = puVar16 + -0xc;
  *(uint *)(puVar16 + -2) = (uVar1 | 1) + 0x159448;
  __Unwind_SjLj_Register((int)puVar16 - 0x34);
  if (cVar3 == '\0') {
    *(undefined4 *)(puVar16 + -6) = 0xffffffff;
    uVar9 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar9;
    *(undefined4 *)(puVar16 + -6) = 0xffffffff;
    uVar9 = func_0x00e8e7f8(0x155);
    *(undefined4 *)PTR_DAT_0127d7f0 = uVar9;
    *(undefined4 *)(puVar16 + -6) = 0xffffffff;
    uVar9 = func_0x00e8e7f8(0x156);
    *(undefined4 *)PTR_DAT_0127d680 = uVar9;
    *(undefined4 *)(puVar16 + -6) = 0xffffffff;
    uVar9 = func_0x00e8e7f8(0x79);
    *(undefined4 *)PTR_DAT_0127c6cc = uVar9;
    *(undefined4 *)(puVar16 + -6) = 0xffffffff;
    uVar9 = func_0x00e8f1d0(0x8f);
    *(undefined4 *)PTR_DAT_0127c93c = uVar9;
    *(undefined4 *)(puVar16 + -6) = 0xffffffff;
    uVar9 = func_0x00e8f1d0(0x2a9);
    *(undefined4 *)PTR_DAT_0127e078 = uVar9;
    *(undefined4 *)(puVar16 + -6) = 0xffffffff;
    uVar9 = func_0x00e8f1d0(0x2aa);
    *(undefined4 *)PTR_DAT_0127e07c = uVar9;
    *(undefined4 *)(puVar16 + -6) = 0xffffffff;
    uVar9 = func_0x00e8f1d0(0x2ac);
    *(undefined4 *)PTR_DAT_0127e084 = uVar9;
    *(undefined4 *)(puVar16 + -6) = 0xffffffff;
    uVar9 = func_0x00e8f1d0(0x2ad);
    *(undefined4 *)PTR_DAT_0127e088 = uVar9;
    *(undefined4 *)(puVar16 + -6) = 0xffffffff;
    uVar9 = func_0x00e8f1d0(0x2ae);
    *(undefined4 *)PTR_DAT_0127e08c = uVar9;
    *(undefined4 *)(puVar16 + -6) = 0xffffffff;
    uVar9 = func_0x00e8f1d0(0x2af);
    cRam0141d790 = '\x01';
    *(undefined4 *)PTR_DAT_0127e090 = uVar9;
  }
  *(undefined4 *)(puVar16 + -6) = 0xffffffff;
  uVar9 = UnityEngine.Application::get_persistentDataPath(0,0);
  puVar13 = PTR_DAT_0127c380;
  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
    *(undefined4 *)(puVar16 + -6) = 0xffffffff;
    func_0x00e97f1c();
  }
  puVar2 = PTR_DAT_0127c93c;
  uVar14 = *(undefined4 *)PTR_DAT_0127c93c;
  *(undefined4 *)(puVar16 + -6) = 0xffffffff;
  uVar9 = System.String::Concat(0,uVar9,uVar14,0);
  *(undefined4 *)(puVar16 + -6) = 0xffffffff;
  iVar11 = UnityEngine.Application::get_platform(0,0);
  if (iVar11 == 0xb) {
    *(undefined4 *)(puVar16 + -6) = 0xffffffff;
    uVar9 = UnityEngine.Application::get_persistentDataPath(0,0);
    if (((*(byte *)(*(int *)puVar13 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar13 + 0x60) == 0)) {
      *(undefined4 *)(puVar16 + -6) = 0xffffffff;
      func_0x00e97f1c();
    }
    uVar14 = *(undefined4 *)puVar2;
    *(undefined4 *)(puVar16 + -6) = 0xffffffff;
    uVar9 = System.String::Concat(0,uVar9,uVar14,0);
  }
  if (((*(byte *)(*(int *)puVar13 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar13 + 0x60) == 0)) {
    *(undefined4 *)(puVar16 + -6) = 0xffffffff;
    func_0x00e97f1c();
  }
  puVar2 = PTR_DAT_0127e078;
  uVar14 = *(undefined4 *)PTR_DAT_0127e078;
  *(undefined4 *)(puVar16 + -6) = 0xffffffff;
  uVar14 = System.String::Concat(0,uVar9,uVar14,0);
  *(undefined4 *)(puVar16 + -6) = 0xffffffff;
  iVar11 = System.IO.File::Exists(0,uVar14,0);
  if (iVar11 == 1) {
    if (((*(byte *)(*(int *)puVar13 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar13 + 0x60) == 0)) {
      *(undefined4 *)(puVar16 + -6) = 0xffffffff;
      func_0x00e97f1c();
    }
    puVar19 = PTR_DAT_0127e07c;
    uVar14 = *(undefined4 *)PTR_DAT_0127e07c;
    *(undefined4 *)(puVar16 + -6) = 0xffffffff;
    uVar14 = System.String::Concat(0,uVar9,uVar14,0);
    *(undefined4 *)(puVar16 + -6) = 0xffffffff;
    iVar11 = System.IO.File::Exists(0,uVar14,0);
    if (iVar11 == 1) {
      if (((*(byte *)(*(int *)puVar13 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar13 + 0x60) == 0))
      {
        *(undefined4 *)(puVar16 + -6) = 0xffffffff;
        func_0x00e97f1c();
      }
      uVar14 = *(undefined4 *)puVar2;
      uVar18 = 0xffffffff;
      *(undefined4 *)(puVar16 + -6) = 0xffffffff;
      uVar14 = System.String::Concat(0,uVar9,uVar14,0);
      *(undefined4 *)(puVar16 + -6) = 0xffffffff;
      iVar11 = System.IO.File::Open(0,uVar14,3,0);
      uVar14 = *(undefined4 *)puVar19;
      *(undefined4 *)(puVar16 + -6) = 0xffffffff;
      uVar14 = System.String::Concat(0,uVar9,uVar14,0);
      *(undefined4 *)(puVar16 + -6) = 0xffffffff;
      iVar12 = System.IO.File::Open(0,uVar14,3,0);
      iVar8 = *(int *)(*(int *)((int)puVar16 - 0x4c) + 0x1c);
      if (iVar8 != 0) {
        *(undefined4 *)(puVar16 + -6) = 0xffffffff;
        uVar18 = UserState::GetBytesFromStream(iVar8,iVar11,0);
        iVar8 = *(int *)(*(int *)((int)puVar16 - 0x4c) + 0x1c);
        if (iVar8 == 0) {
LAB_001599f6:
          *(undefined4 *)(puVar16 + -6) = 0xffffffff;
          func_0x00e899f0();
        }
        else {
          uVar9 = 0xffffffff;
          *(undefined4 *)(puVar16 + -6) = 0xffffffff;
          uVar14 = UserState::GetBytesFromStream(iVar8,iVar12,0);
          iVar8 = *(int *)(*(int *)((int)puVar16 - 0x4c) + 0x1c);
          if (iVar8 != 0) {
            *(undefined4 *)(puVar16 + -6) = 0xffffffff;
            iVar8 = UserState::VerifyMD5(iVar8,uVar18,uVar14,0);
            if (iVar8 != 1) {
              puVar7 = (undefined1 *)0x2;
              goto LAB_0015990c;
            }
            iVar8 = *(int *)(*(int *)((int)puVar16 - 0x4c) + 0x1c);
            if (iVar8 != 0) {
              puVar19 = (undefined *)0xffffffff;
              *(undefined4 *)(puVar16 + -6) = 0xffffffff;
              uVar18 = UserState::DecryptBuffer(iVar8,uVar18,0);
              if (iVar11 == 0) goto LAB_00159a0c;
              *(undefined4 *)(puVar16 + -6) = 0xffffffff;
              func_0x00e97d5c((int)puVar16 - 0x54,0xc,iVar11);
              uVar14 = *(undefined4 *)((int)puVar16 - 0x54);
              pcVar15 = (code *)**(undefined4 **)(puVar16 + -10);
              *(undefined4 *)(puVar16 + -6) = 0xffffffff;
              (*pcVar15)(uVar14);
              if (iVar12 != 0) {
                *(undefined4 *)(puVar16 + -6) = 0xffffffff;
                func_0x00e97d5c((int)puVar16 - 0x54,0xc,iVar12);
                uVar9 = *(undefined4 *)((int)puVar16 - 0x54);
                pcVar15 = (code *)**(undefined4 **)(puVar16 + -10);
                *(undefined4 *)(puVar16 + -6) = 0xffffffff;
                (*pcVar15)(uVar9);
                uVar9 = *(undefined4 *)PTR_DAT_0127d7f0;
                *(undefined4 *)(puVar16 + -6) = 0xffffffff;
                uVar9 = func_0x00e919f4(uVar9);
                *(undefined4 *)(puVar16 + -9) = uVar9;
                *(undefined4 *)(puVar16 + -6) = 0xffffffff;
                uVar9 = 0;
                System.IO.MemoryStream::_ctor(*(undefined4 *)(puVar16 + -9),uVar18,0);
                uVar14 = *(undefined4 *)PTR_DAT_0127d680;
                *(undefined4 *)(puVar16 + -6) = 0xffffffff;
                uVar14 = func_0x00e919f4(uVar14);
                *(undefined4 *)((int)puVar16 - 0x44) = uVar14;
                uVar14 = *(undefined4 *)((int)puVar16 - 0x44);
                *(undefined4 *)(puVar16 + -6) = 0xffffffff;
                System.IO.BinaryReader::_ctor(uVar14,*(undefined4 *)(puVar16 + -9),0);
                *(undefined4 *)(puVar16 + -7) = 0;
                uVar14 = *(undefined4 *)PTR_DAT_0127e084;
                *(undefined4 *)(puVar16 + -6) = 1;
                UnityEngine.Debug::Log(0,uVar14,0);
                iVar11 = *(int *)(*(int *)((int)puVar16 - 0x4c) + 0x1c);
                if (iVar11 == 0) {
                  *(undefined4 *)(puVar16 + -7) = 0;
                  *(undefined4 *)(puVar16 + -6) = 2;
                  iVar11 = func_0x00e899f0();
                }
                uVar14 = *(undefined4 *)((int)puVar16 - 0x44);
                *(undefined4 *)(puVar16 + -7) = 0;
                *(undefined4 *)(puVar16 + -6) = 3;
                uVar14 = UserState::LoadData(iVar11,uVar14,0);
                *(undefined4 *)(puVar16 + -7) = uVar14;
                uVar18 = *(undefined4 *)PTR_DAT_0127e088;
                *(undefined4 *)(puVar16 + -6) = 4;
                *(undefined4 *)((int)puVar16 - 0x5c) = 0;
                *(undefined4 *)(puVar16 + -0xb) = uVar14;
                UnityEngine.Debug::Log(0,uVar18,0);
                puVar19 = *(undefined **)(puVar16 + -0xb);
                uVar18 = 0;
                if (*(int *)((int)puVar16 - 0x44) != 0) {
                  uVar14 = *(undefined4 *)((int)puVar16 - 0x44);
                  uVar9 = 0xffffffff;
                  *(undefined4 *)(puVar16 + -6) = 0xffffffff;
                  func_0x00e97d5c((int)puVar16 - 0x54,6,uVar14);
                  uVar14 = *(undefined4 *)((int)puVar16 - 0x54);
                  pcVar15 = (code *)**(undefined4 **)(puVar16 + -10);
                  *(undefined4 *)(puVar16 + -6) = 0xffffffff;
                  (*pcVar15)(uVar14);
                  if (*(int *)(puVar16 + -9) == 0) goto LAB_00159a00;
                  *(undefined4 *)(puVar16 + -6) = 0xffffffff;
                  func_0x00e97d5c((int)puVar16 - 0x54,0xc,*(undefined4 *)(puVar16 + -9));
                  uVar14 = *(undefined4 *)((int)puVar16 - 0x54);
                  pcVar15 = (code *)**(undefined4 **)(puVar16 + -10);
                  *(undefined4 *)(puVar16 + -6) = 0xffffffff;
                  (*pcVar15)(uVar14);
                  iVar11 = *(int *)(*(int *)((int)puVar16 - 0x4c) + 0x1c);
                  if (iVar11 != 0 && puVar19 != (undefined *)0x0) {
                    uVar9 = *(undefined4 *)(iVar11 + 8);
                    *(undefined4 *)(puVar16 + -6) = 0xffffffff;
                    puVar7 = (undefined1 *)0x0;
                    iVar11 = System.String::Equals(puVar19,uVar9,0);
                    if (iVar11 == 0) {
                      puVar7 = (undefined1 *)0x0;
                      uVar9 = *(undefined4 *)PTR_DAT_0127e08c;
                      *(undefined4 *)(puVar16 + -6) = 0xffffffff;
                      UnityEngine.Debug::Log(0,uVar9,0);
                      uVar9 = *(undefined4 *)((int)puVar16 - 0x4c);
                      *(undefined4 *)(puVar16 + -6) = 0xffffffff;
                      GameApp::Save(uVar9);
                      uVar9 = *(undefined4 *)PTR_DAT_0127e090;
                      *(undefined4 *)(puVar16 + -6) = 0xffffffff;
                      UnityEngine.Debug::Log(0,uVar9,0);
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
        *(undefined4 *)(puVar16 + -6) = uVar9;
        func_0x00e899f0();
      }
      *(undefined4 *)(puVar16 + -6) = uVar18;
      func_0x00e899f0();
LAB_00159a0c:
      *(undefined **)(puVar16 + -6) = puVar19;
      func_0x00e899f0();
      *(undefined4 *)(puVar16 + -6) = 0xffffffff;
      func_0x0014db34(*(undefined4 *)((int)puVar16 - 0x5c));
      *(undefined4 *)(puVar16 + -6) = 0xffffffff;
      __Unwind_SjLj_Resume();
      return (undefined1 *)(extraout_r2 << 4);
    }
  }
  puVar7 = (undefined1 *)0x3;
LAB_0015990c:
  __Unwind_SjLj_Unregister((int)puVar16 - 0x34);
  return puVar7;
}



// void MithrilRewardsScript__RewardCash (MithrilRewardsScript_o* __this, System_String_o* msg, const MethodInfo* method);
// RVA 0x197120

/* WARNING: Removing unreachable block (ram,0x0015989a) */
/* WARNING: Removing unreachable block (ram,0x001598a2) */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined1 * MithrilRewardsScript::RewardCash(undefined4 param_1,undefined4 param_2)

{
  uint uVar1;
  undefined *puVar2;
  char cVar3;
  undefined1 uVar4;
  int iVar5;
  undefined1 *puVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  undefined *puVar10;
  uint extraout_r1;
  uint extraout_r1_00;
  uint extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 uVar11;
  int extraout_r2;
  char *pcVar12;
  undefined8 *puVar13;
  int unaff_r4;
  undefined *unaff_r5;
  code *pcVar14;
  undefined4 uVar15;
  code *unaff_r6;
  int unaff_r7;
  undefined *puVar16;
  int unaff_r8;
  int unaff_r10;
  undefined *unaff_r11;
  int *piVar17;
  int unaff_lr;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  undefined8 unaff_d15;
  longlong lVar18;
  undefined8 uVar19;
  int iStack_24;
  undefined *puStack_20;
  int iStack_1c;
  int iStack_18;
  undefined4 uStack_14;
  
  if (cRam0141dca8 == '\0') {
    uVar8 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar8;
    cRam0141dca8 = '\x01';
  }
  uVar8 = System.Int32::Parse(0,param_2,0);
  uStack_14 = 0;
  iVar9 = UnityEngine.Mathf::Clamp(0,uVar8,0,0xbb9);
  if ((undefined1 *)0xbb7 < (undefined1 *)(iVar9 - 1U)) {
    return (undefined1 *)(iVar9 - 1U);
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  uVar19 = GameApp::GetInstance(0,0);
  uVar8 = (undefined4)((ulonglong)uVar19 >> 0x20);
  if ((int)uVar19 == 0) {
LAB_0019b1ce:
    func_0x00e899f0(0,uVar8);
    iStack_18 = 0x19b1d3;
    puStack_20 = (undefined *)0x0;
    piVar17 = &iStack_24;
    iStack_24 = iVar9;
    iStack_1c = (int)register0x00000054 + -8;
    if (cRam0141dcac == '\0') {
      uVar8 = func_0x00e8e7f8(0xcd);
      *(undefined4 *)PTR_DAT_0127cb14 = uVar8;
      cRam0141dcac = '\x01';
    }
    uVar8 = System.Int32::Parse(0,extraout_r1_02,0);
    uVar4 = UnityEngine.Mathf::Clamp(0,uVar8,0,3);
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar19 = GameApp::GetInstance(0,0);
    uVar8 = (undefined4)((ulonglong)uVar19 >> 0x20);
    if ((int)uVar19 == 0) {
LAB_0019b272:
      func_0x00e899f0(0,uVar8);
      if (cRam0141dcb0 == '\x01') {
        iVar9 = *(int *)PTR_DAT_0127e7fc;
      }
      else {
        iVar9 = func_0x00e8e7f8(0x2db);
        *(int *)PTR_DAT_0127e7fc = iVar9;
        cRam0141dcb0 = '\x01';
      }
      if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar9 = *(int *)PTR_DAT_0127e7fc;
      }
      puVar6 = *(undefined1 **)(iVar9 + 0x50);
      *puVar6 = 1;
      return puVar6;
    }
    uVar19 = GameApp::GetUserState((int)uVar19,0);
    uVar8 = (undefined4)((ulonglong)uVar19 >> 0x20);
    if ((int)uVar19 == 0) goto LAB_0019b272;
    UserState::SetRewardStatus((int)uVar19,uVar4,0);
    uVar19 = GameApp::GetInstance(0,0);
    uVar8 = (undefined4)((ulonglong)uVar19 >> 0x20);
    iVar5 = (int)uVar19;
    if (iVar5 == 0) goto LAB_0019b272;
    unaff_r4 = iStack_24;
    unaff_r5 = puStack_20;
    unaff_r7 = iStack_1c;
    unaff_lr = iStack_18;
  }
  else {
    uVar19 = GameApp::GetUserState((int)uVar19,0);
    uVar8 = (undefined4)((ulonglong)uVar19 >> 0x20);
    if ((int)uVar19 == 0) goto LAB_0019b1ce;
    UserState::AddCash((int)uVar19,iVar9,0);
    uVar19 = GameApp::GetInstance(0,0);
    uVar8 = (undefined4)((ulonglong)uVar19 >> 0x20);
    iVar5 = (int)uVar19;
    if (iVar5 == 0) goto LAB_0019b1ce;
    piVar17 = (int *)((int)register0x00000054 + -0x10);
  }
  puVar10 = (undefined *)0x0;
  piVar17[3] = unaff_lr;
  piVar17[2] = unaff_r7;
  piVar17[1] = (int)unaff_r6;
  *piVar17 = (int)unaff_r5;
  piVar17[-1] = unaff_r4;
  piVar17[-2] = (int)unaff_r11;
  piVar17[-3] = unaff_r10;
  piVar17[-4] = unaff_r8;
  pcVar12 = &cRam0141d78c;
  if (cRam0141d78c == '\0') {
    unaff_r5 = (undefined *)0x1;
    uVar8 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar8;
    uVar8 = func_0x00e8e7f8(0x155);
    *(undefined4 *)PTR_DAT_0127d7f0 = uVar8;
    uVar8 = func_0x00e8e7f8(0x265);
    *(undefined4 *)PTR_DAT_0127ddf4 = uVar8;
    uVar8 = func_0x00e8e7f8(0x132);
    *(undefined4 *)PTR_DAT_0127ca38 = uVar8;
    uVar8 = func_0x00e8f1d0(0x8f);
    *(undefined4 *)PTR_DAT_0127c93c = uVar8;
    uVar8 = func_0x00e8f1d0(0x2a9);
    *(undefined4 *)PTR_DAT_0127e078 = uVar8;
    uVar8 = func_0x00e8f1d0(0x2aa);
    *(undefined4 *)PTR_DAT_0127e07c = uVar8;
    uVar8 = func_0x00e8f1d0(0x2ab);
    puVar10 = PTR_DAT_0127e080;
    cRam0141d78c = '\x01';
    *(undefined4 *)PTR_DAT_0127e080 = uVar8;
  }
  lVar18 = ZEXT48(puVar10) << 0x20;
  if (*(int *)(iVar5 + 0x1c) != 0) {
    if (*(char *)(*(int *)(iVar5 + 0x1c) + 0x20) == '\0') {
      return (undefined1 *)0x0;
    }
    uVar8 = UnityEngine.Application::get_persistentDataPath(0,0);
    unaff_r11 = PTR_DAT_0127c380;
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    unaff_r5 = PTR_DAT_0127c93c;
    unaff_r10 = System.String::Concat(0,uVar8,*(undefined4 *)PTR_DAT_0127c93c,0);
    iVar9 = UnityEngine.Application::get_platform(0,0);
    if (iVar9 == 0xb) {
      uVar8 = UnityEngine.Application::get_persistentDataPath(0,0);
      if (((*(byte *)(*(int *)unaff_r11 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)unaff_r11 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      unaff_r10 = System.String::Concat(0,uVar8,*(undefined4 *)unaff_r5,0);
    }
    iVar9 = System.IO.Directory::Exists(0,unaff_r10,0);
    if (iVar9 == 0) {
      System.IO.Directory::CreateDirectory(0,unaff_r10,0);
    }
    pcVar12 = (char *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d7f0);
    System.IO.MemoryStream::_ctor(pcVar12,0);
    unaff_r6 = (code *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ddf4);
    System.IO.BinaryWriter::_ctor(unaff_r6,pcVar12,0);
    lVar18 = (ulonglong)extraout_r1 << 0x20;
    if ((*(int *)(iVar5 + 0x1c) != 0) &&
       (lVar18 = UserState::SaveData(*(int *)(iVar5 + 0x1c),unaff_r6,0), pcVar12 != (char *)0x0)) {
      func_0x00e97d5c(piVar17 + -6,0x1c,pcVar12);
      unaff_r5 = (undefined *)(**(code **)piVar17[-5])(piVar17[-6]);
      func_0x00e97d5c(piVar17 + -6,0xc,pcVar12);
      lVar18 = (**(code **)piVar17[-5])(piVar17[-6]);
      if (unaff_r6 != (code *)0x0) {
        func_0x00e97d5c(piVar17 + -6,5,unaff_r6);
        (**(code **)piVar17[-5])(piVar17[-6]);
        iVar9 = *(int *)(iVar5 + 0x1c);
        piVar17[-7] = iVar5;
        lVar18 = (ulonglong)extraout_r1_00 << 0x20;
        if (iVar9 != 0) {
          iVar5 = UserState::CryptBuffer(iVar9,unaff_r5,0);
          if (((*(byte *)(*(int *)unaff_r11 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)unaff_r11 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          uVar8 = System.String::Concat(0,unaff_r10,*(undefined4 *)PTR_DAT_0127e078,0);
          lVar18 = System.IO.File::Open(0,uVar8,2,0);
          pcVar12 = (char *)lVar18;
          if (iVar5 != 0 && pcVar12 != (char *)0x0) {
            uVar8 = *(undefined4 *)(iVar5 + 0xc);
            func_0x00e97d5c(piVar17 + -6,0x14,pcVar12);
            pcVar14 = *(code **)piVar17[-5];
            piVar17[-8] = (int)piVar17[-5];
            (*pcVar14)(piVar17[-6],iVar5,0,uVar8);
            func_0x00e97d5c(piVar17 + -6,0xf,pcVar12);
            (**(code **)piVar17[-5])(piVar17[-6]);
            func_0x00e97d5c(piVar17 + -6,0xc,pcVar12);
            (**(code **)piVar17[-5])(piVar17[-6]);
            uVar8 = *(undefined4 *)(iVar5 + 0xc);
            unaff_r5 = *(undefined **)PTR_DAT_0127ca38;
            func_0x00e87108(unaff_r5);
            pcVar12 = (char *)func_0x00e860a0(unaff_r5,uVar8);
            func_0x00e97d5c(piVar17 + -6,9,iVar5);
            unaff_r6 = *(code **)piVar17[-5];
            (*unaff_r6)(piVar17[-6],pcVar12,0);
            lVar18 = (ulonglong)extraout_r1_01 << 0x20;
            if (*(int *)(piVar17[-7] + 0x1c) != 0) {
              unaff_r6 = (code *)UserState::CryptMD5Buffer(*(int *)(piVar17[-7] + 0x1c),pcVar12,0);
              uVar8 = System.String::Concat(0,unaff_r10,*(undefined4 *)PTR_DAT_0127e07c,0);
              lVar18 = System.IO.File::Open(0,uVar8,2,0);
              pcVar12 = (char *)lVar18;
              if (unaff_r6 != (code *)0x0 && pcVar12 != (char *)0x0) {
                uVar8 = *(undefined4 *)(unaff_r6 + 0xc);
                func_0x00e97d5c(piVar17 + -6,0x14,pcVar12);
                pcVar14 = *(code **)piVar17[-5];
                piVar17[-8] = (int)piVar17[-5];
                (*pcVar14)(piVar17[-6],unaff_r6,0,uVar8);
                func_0x00e97d5c(piVar17 + -6,0xf,pcVar12);
                (**(code **)piVar17[-5])(piVar17[-6]);
                func_0x00e97d5c(piVar17 + -6,0xc,pcVar12);
                (**(code **)piVar17[-5])(piVar17[-6]);
                puVar6 = (undefined1 *)UnityEngine.Debug::Log(0,*(undefined4 *)PTR_DAT_0127e080,0);
                return puVar6;
              }
            }
          }
        }
      }
    }
  }
  uVar8 = func_0x00e899f0((int)lVar18,(int)((ulonglong)lVar18 >> 0x20));
  piVar17[-9] = 0x1593f9;
  piVar17[-10] = (int)(piVar17 + 2);
  piVar17[-0xb] = (int)unaff_r6;
  piVar17[-0xc] = (int)unaff_r5;
  piVar17[-0xd] = (int)pcVar12;
  piVar17[-0xe] = (int)unaff_r11;
  piVar17[-0xf] = unaff_r10;
  piVar17[-0x10] = iVar5;
  puVar13 = (undefined8 *)((uint)(piVar17 + -0x20) & 0xfffffff0);
  *puVar13 = unaff_d8;
  puVar13[1] = unaff_d9;
  puVar13[2] = unaff_d10;
  puVar13[3] = unaff_d11;
  puVar13[4] = unaff_d12;
  puVar13[5] = unaff_d13;
  puVar13[6] = unaff_d14;
  puVar13[7] = unaff_d15;
  iVar9 = iRam00159a2c;
  *(undefined4 *)((int)puVar13 - 0x4c) = uVar8;
  cVar3 = cRam0141d790;
  uVar1 = uRam00159a30;
  *(undefined **)((int)puVar13 - 0x1c) = PTR____gxx_personality_sj0_0127c070;
  *(int *)(puVar13 + -3) = iVar9 + 0x159434;
  *(int **)((int)puVar13 - 0x14) = piVar17 + -10;
  *(undefined8 **)((int)puVar13 - 0xc) = puVar13 + -0xc;
  *(uint *)(puVar13 + -2) = (uVar1 | 1) + 0x159448;
  __Unwind_SjLj_Register((int)puVar13 - 0x34);
  if (cVar3 == '\0') {
    *(undefined4 *)(puVar13 + -6) = 0xffffffff;
    uVar8 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar8;
    *(undefined4 *)(puVar13 + -6) = 0xffffffff;
    uVar8 = func_0x00e8e7f8(0x155);
    *(undefined4 *)PTR_DAT_0127d7f0 = uVar8;
    *(undefined4 *)(puVar13 + -6) = 0xffffffff;
    uVar8 = func_0x00e8e7f8(0x156);
    *(undefined4 *)PTR_DAT_0127d680 = uVar8;
    *(undefined4 *)(puVar13 + -6) = 0xffffffff;
    uVar8 = func_0x00e8e7f8(0x79);
    *(undefined4 *)PTR_DAT_0127c6cc = uVar8;
    *(undefined4 *)(puVar13 + -6) = 0xffffffff;
    uVar8 = func_0x00e8f1d0(0x8f);
    *(undefined4 *)PTR_DAT_0127c93c = uVar8;
    *(undefined4 *)(puVar13 + -6) = 0xffffffff;
    uVar8 = func_0x00e8f1d0(0x2a9);
    *(undefined4 *)PTR_DAT_0127e078 = uVar8;
    *(undefined4 *)(puVar13 + -6) = 0xffffffff;
    uVar8 = func_0x00e8f1d0(0x2aa);
    *(undefined4 *)PTR_DAT_0127e07c = uVar8;
    *(undefined4 *)(puVar13 + -6) = 0xffffffff;
    uVar8 = func_0x00e8f1d0(0x2ac);
    *(undefined4 *)PTR_DAT_0127e084 = uVar8;
    *(undefined4 *)(puVar13 + -6) = 0xffffffff;
    uVar8 = func_0x00e8f1d0(0x2ad);
    *(undefined4 *)PTR_DAT_0127e088 = uVar8;
    *(undefined4 *)(puVar13 + -6) = 0xffffffff;
    uVar8 = func_0x00e8f1d0(0x2ae);
    *(undefined4 *)PTR_DAT_0127e08c = uVar8;
    *(undefined4 *)(puVar13 + -6) = 0xffffffff;
    uVar8 = func_0x00e8f1d0(0x2af);
    cRam0141d790 = '\x01';
    *(undefined4 *)PTR_DAT_0127e090 = uVar8;
  }
  *(undefined4 *)(puVar13 + -6) = 0xffffffff;
  uVar8 = UnityEngine.Application::get_persistentDataPath(0,0);
  puVar10 = PTR_DAT_0127c380;
  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
    *(undefined4 *)(puVar13 + -6) = 0xffffffff;
    func_0x00e97f1c();
  }
  puVar2 = PTR_DAT_0127c93c;
  uVar11 = *(undefined4 *)PTR_DAT_0127c93c;
  *(undefined4 *)(puVar13 + -6) = 0xffffffff;
  uVar8 = System.String::Concat(0,uVar8,uVar11,0);
  *(undefined4 *)(puVar13 + -6) = 0xffffffff;
  iVar9 = UnityEngine.Application::get_platform(0,0);
  if (iVar9 == 0xb) {
    *(undefined4 *)(puVar13 + -6) = 0xffffffff;
    uVar8 = UnityEngine.Application::get_persistentDataPath(0,0);
    if (((*(byte *)(*(int *)puVar10 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar10 + 0x60) == 0)) {
      *(undefined4 *)(puVar13 + -6) = 0xffffffff;
      func_0x00e97f1c();
    }
    uVar11 = *(undefined4 *)puVar2;
    *(undefined4 *)(puVar13 + -6) = 0xffffffff;
    uVar8 = System.String::Concat(0,uVar8,uVar11,0);
  }
  if (((*(byte *)(*(int *)puVar10 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar10 + 0x60) == 0)) {
    *(undefined4 *)(puVar13 + -6) = 0xffffffff;
    func_0x00e97f1c();
  }
  puVar2 = PTR_DAT_0127e078;
  uVar11 = *(undefined4 *)PTR_DAT_0127e078;
  *(undefined4 *)(puVar13 + -6) = 0xffffffff;
  uVar11 = System.String::Concat(0,uVar8,uVar11,0);
  *(undefined4 *)(puVar13 + -6) = 0xffffffff;
  iVar9 = System.IO.File::Exists(0,uVar11,0);
  if (iVar9 == 1) {
    if (((*(byte *)(*(int *)puVar10 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar10 + 0x60) == 0)) {
      *(undefined4 *)(puVar13 + -6) = 0xffffffff;
      func_0x00e97f1c();
    }
    puVar16 = PTR_DAT_0127e07c;
    uVar11 = *(undefined4 *)PTR_DAT_0127e07c;
    *(undefined4 *)(puVar13 + -6) = 0xffffffff;
    uVar11 = System.String::Concat(0,uVar8,uVar11,0);
    *(undefined4 *)(puVar13 + -6) = 0xffffffff;
    iVar9 = System.IO.File::Exists(0,uVar11,0);
    if (iVar9 == 1) {
      if (((*(byte *)(*(int *)puVar10 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar10 + 0x60) == 0))
      {
        *(undefined4 *)(puVar13 + -6) = 0xffffffff;
        func_0x00e97f1c();
      }
      uVar11 = *(undefined4 *)puVar2;
      uVar15 = 0xffffffff;
      *(undefined4 *)(puVar13 + -6) = 0xffffffff;
      uVar11 = System.String::Concat(0,uVar8,uVar11,0);
      *(undefined4 *)(puVar13 + -6) = 0xffffffff;
      iVar9 = System.IO.File::Open(0,uVar11,3,0);
      uVar11 = *(undefined4 *)puVar16;
      *(undefined4 *)(puVar13 + -6) = 0xffffffff;
      uVar11 = System.String::Concat(0,uVar8,uVar11,0);
      *(undefined4 *)(puVar13 + -6) = 0xffffffff;
      iVar5 = System.IO.File::Open(0,uVar11,3,0);
      iVar7 = *(int *)(*(int *)((int)puVar13 - 0x4c) + 0x1c);
      if (iVar7 != 0) {
        *(undefined4 *)(puVar13 + -6) = 0xffffffff;
        uVar15 = UserState::GetBytesFromStream(iVar7,iVar9,0);
        iVar7 = *(int *)(*(int *)((int)puVar13 - 0x4c) + 0x1c);
        if (iVar7 == 0) {
LAB_001599f6:
          *(undefined4 *)(puVar13 + -6) = 0xffffffff;
          func_0x00e899f0();
        }
        else {
          uVar8 = 0xffffffff;
          *(undefined4 *)(puVar13 + -6) = 0xffffffff;
          uVar11 = UserState::GetBytesFromStream(iVar7,iVar5,0);
          iVar7 = *(int *)(*(int *)((int)puVar13 - 0x4c) + 0x1c);
          if (iVar7 != 0) {
            *(undefined4 *)(puVar13 + -6) = 0xffffffff;
            iVar7 = UserState::VerifyMD5(iVar7,uVar15,uVar11,0);
            if (iVar7 != 1) {
              puVar6 = (undefined1 *)0x2;
              goto LAB_0015990c;
            }
            iVar7 = *(int *)(*(int *)((int)puVar13 - 0x4c) + 0x1c);
            if (iVar7 != 0) {
              puVar16 = (undefined *)0xffffffff;
              *(undefined4 *)(puVar13 + -6) = 0xffffffff;
              uVar15 = UserState::DecryptBuffer(iVar7,uVar15,0);
              if (iVar9 == 0) goto LAB_00159a0c;
              *(undefined4 *)(puVar13 + -6) = 0xffffffff;
              func_0x00e97d5c((int)puVar13 - 0x54,0xc,iVar9);
              uVar11 = *(undefined4 *)((int)puVar13 - 0x54);
              pcVar14 = (code *)**(undefined4 **)(puVar13 + -10);
              *(undefined4 *)(puVar13 + -6) = 0xffffffff;
              (*pcVar14)(uVar11);
              if (iVar5 != 0) {
                *(undefined4 *)(puVar13 + -6) = 0xffffffff;
                func_0x00e97d5c((int)puVar13 - 0x54,0xc,iVar5);
                uVar8 = *(undefined4 *)((int)puVar13 - 0x54);
                pcVar14 = (code *)**(undefined4 **)(puVar13 + -10);
                *(undefined4 *)(puVar13 + -6) = 0xffffffff;
                (*pcVar14)(uVar8);
                uVar8 = *(undefined4 *)PTR_DAT_0127d7f0;
                *(undefined4 *)(puVar13 + -6) = 0xffffffff;
                uVar8 = func_0x00e919f4(uVar8);
                *(undefined4 *)(puVar13 + -9) = uVar8;
                *(undefined4 *)(puVar13 + -6) = 0xffffffff;
                uVar8 = 0;
                System.IO.MemoryStream::_ctor(*(undefined4 *)(puVar13 + -9),uVar15,0);
                uVar11 = *(undefined4 *)PTR_DAT_0127d680;
                *(undefined4 *)(puVar13 + -6) = 0xffffffff;
                uVar11 = func_0x00e919f4(uVar11);
                *(undefined4 *)((int)puVar13 - 0x44) = uVar11;
                uVar11 = *(undefined4 *)((int)puVar13 - 0x44);
                *(undefined4 *)(puVar13 + -6) = 0xffffffff;
                System.IO.BinaryReader::_ctor(uVar11,*(undefined4 *)(puVar13 + -9),0);
                *(undefined4 *)(puVar13 + -7) = 0;
                uVar11 = *(undefined4 *)PTR_DAT_0127e084;
                *(undefined4 *)(puVar13 + -6) = 1;
                UnityEngine.Debug::Log(0,uVar11,0);
                iVar9 = *(int *)(*(int *)((int)puVar13 - 0x4c) + 0x1c);
                if (iVar9 == 0) {
                  *(undefined4 *)(puVar13 + -7) = 0;
                  *(undefined4 *)(puVar13 + -6) = 2;
                  iVar9 = func_0x00e899f0();
                }
                uVar11 = *(undefined4 *)((int)puVar13 - 0x44);
                *(undefined4 *)(puVar13 + -7) = 0;
                *(undefined4 *)(puVar13 + -6) = 3;
                uVar11 = UserState::LoadData(iVar9,uVar11,0);
                *(undefined4 *)(puVar13 + -7) = uVar11;
                uVar15 = *(undefined4 *)PTR_DAT_0127e088;
                *(undefined4 *)(puVar13 + -6) = 4;
                *(undefined4 *)((int)puVar13 - 0x5c) = 0;
                *(undefined4 *)(puVar13 + -0xb) = uVar11;
                UnityEngine.Debug::Log(0,uVar15,0);
                puVar16 = *(undefined **)(puVar13 + -0xb);
                uVar15 = 0;
                if (*(int *)((int)puVar13 - 0x44) != 0) {
                  uVar11 = *(undefined4 *)((int)puVar13 - 0x44);
                  uVar8 = 0xffffffff;
                  *(undefined4 *)(puVar13 + -6) = 0xffffffff;
                  func_0x00e97d5c((int)puVar13 - 0x54,6,uVar11);
                  uVar11 = *(undefined4 *)((int)puVar13 - 0x54);
                  pcVar14 = (code *)**(undefined4 **)(puVar13 + -10);
                  *(undefined4 *)(puVar13 + -6) = 0xffffffff;
                  (*pcVar14)(uVar11);
                  if (*(int *)(puVar13 + -9) == 0) goto LAB_00159a00;
                  *(undefined4 *)(puVar13 + -6) = 0xffffffff;
                  func_0x00e97d5c((int)puVar13 - 0x54,0xc,*(undefined4 *)(puVar13 + -9));
                  uVar11 = *(undefined4 *)((int)puVar13 - 0x54);
                  pcVar14 = (code *)**(undefined4 **)(puVar13 + -10);
                  *(undefined4 *)(puVar13 + -6) = 0xffffffff;
                  (*pcVar14)(uVar11);
                  iVar9 = *(int *)(*(int *)((int)puVar13 - 0x4c) + 0x1c);
                  if (iVar9 != 0 && puVar16 != (undefined *)0x0) {
                    uVar8 = *(undefined4 *)(iVar9 + 8);
                    *(undefined4 *)(puVar13 + -6) = 0xffffffff;
                    puVar6 = (undefined1 *)0x0;
                    iVar9 = System.String::Equals(puVar16,uVar8,0);
                    if (iVar9 == 0) {
                      puVar6 = (undefined1 *)0x0;
                      uVar8 = *(undefined4 *)PTR_DAT_0127e08c;
                      *(undefined4 *)(puVar13 + -6) = 0xffffffff;
                      UnityEngine.Debug::Log(0,uVar8,0);
                      uVar8 = *(undefined4 *)((int)puVar13 - 0x4c);
                      *(undefined4 *)(puVar13 + -6) = 0xffffffff;
                      GameApp::Save(uVar8);
                      uVar8 = *(undefined4 *)PTR_DAT_0127e090;
                      *(undefined4 *)(puVar13 + -6) = 0xffffffff;
                      UnityEngine.Debug::Log(0,uVar8,0);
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
        *(undefined4 *)(puVar13 + -6) = uVar8;
        func_0x00e899f0();
      }
      *(undefined4 *)(puVar13 + -6) = uVar15;
      func_0x00e899f0();
LAB_00159a0c:
      *(undefined **)(puVar13 + -6) = puVar16;
      func_0x00e899f0();
      *(undefined4 *)(puVar13 + -6) = 0xffffffff;
      func_0x0014db34(*(undefined4 *)((int)puVar13 - 0x5c));
      *(undefined4 *)(puVar13 + -6) = 0xffffffff;
      __Unwind_SjLj_Resume();
      return (undefined1 *)(extraout_r2 << 4);
    }
  }
  puVar6 = (undefined1 *)0x3;
LAB_0015990c:
  __Unwind_SjLj_Unregister((int)puVar13 - 0x34);
  return puVar6;
}



// void MithrilRewardsScript__SetRewardStatus (MithrilRewardsScript_o* __this, System_String_o* msg, const MethodInfo* method);
// RVA 0x1971d4

/* WARNING: Removing unreachable block (ram,0x0015989a) */
/* WARNING: Removing unreachable block (ram,0x001598a2) */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined1 * MithrilRewardsScript::SetRewardStatus(undefined4 param_1,undefined4 param_2)

{
  undefined *puVar1;
  char cVar2;
  undefined1 uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  undefined1 *puVar8;
  undefined4 uVar9;
  uint extraout_r1;
  uint extraout_r1_00;
  uint extraout_r1_01;
  undefined *puVar10;
  int extraout_r2;
  undefined4 uVar11;
  undefined *puVar12;
  longlong lVar13;
  undefined8 uVar14;
  undefined1 auStack_f0 [4];
  undefined4 uStack_ec;
  undefined *puStack_e8;
  undefined4 uStack_e4;
  undefined4 *puStack_e0;
  int iStack_dc;
  int iStack_d8;
  int iStack_d4;
  undefined *puStack_c8;
  undefined1 auStack_c4 [4];
  undefined *puStack_c0;
  undefined *puStack_ac;
  int iStack_a8;
  int **ppiStack_a4;
  int iStack_a0;
  undefined1 *puStack_9c;
  int *piStack_38;
  undefined4 uStack_34;
  undefined4 *puStack_30;
  int iStack_2c;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  if (cRam0141dcac == '\0') {
    uVar9 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar9;
    cRam0141dcac = '\x01';
  }
  uVar9 = System.Int32::Parse(0,param_2,0);
  uVar3 = UnityEngine.Mathf::Clamp(0,uVar9,0,3);
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  uVar14 = GameApp::GetInstance(0,0);
  uVar9 = (undefined4)((ulonglong)uVar14 >> 0x20);
  if ((int)uVar14 == 0) {
LAB_0019b272:
    func_0x00e899f0(0,uVar9);
    if (cRam0141dcb0 == '\x01') {
      iVar7 = *(int *)PTR_DAT_0127e7fc;
    }
    else {
      iVar7 = func_0x00e8e7f8(0x2db);
      *(int *)PTR_DAT_0127e7fc = iVar7;
      cRam0141dcb0 = '\x01';
    }
    if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar7 = *(int *)PTR_DAT_0127e7fc;
    }
    puVar8 = *(undefined1 **)(iVar7 + 0x50);
    *puVar8 = 1;
    return puVar8;
  }
  uVar14 = GameApp::GetUserState((int)uVar14,0);
  uVar9 = (undefined4)((ulonglong)uVar14 >> 0x20);
  if ((int)uVar14 == 0) goto LAB_0019b272;
  UserState::SetRewardStatus((int)uVar14,uVar3,0);
  uVar14 = GameApp::GetInstance(0,0);
  uVar9 = (undefined4)((ulonglong)uVar14 >> 0x20);
  iVar7 = (int)uVar14;
  if (iVar7 == 0) goto LAB_0019b272;
  puVar10 = (undefined *)0x0;
  if (cRam0141d78c == '\0') {
    uVar9 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar9;
    uVar9 = func_0x00e8e7f8(0x155);
    *(undefined4 *)PTR_DAT_0127d7f0 = uVar9;
    uVar9 = func_0x00e8e7f8(0x265);
    *(undefined4 *)PTR_DAT_0127ddf4 = uVar9;
    uVar9 = func_0x00e8e7f8(0x132);
    *(undefined4 *)PTR_DAT_0127ca38 = uVar9;
    uVar9 = func_0x00e8f1d0(0x8f);
    *(undefined4 *)PTR_DAT_0127c93c = uVar9;
    uVar9 = func_0x00e8f1d0(0x2a9);
    *(undefined4 *)PTR_DAT_0127e078 = uVar9;
    uVar9 = func_0x00e8f1d0(0x2aa);
    *(undefined4 *)PTR_DAT_0127e07c = uVar9;
    uVar9 = func_0x00e8f1d0(0x2ab);
    puVar10 = PTR_DAT_0127e080;
    cRam0141d78c = '\x01';
    *(undefined4 *)PTR_DAT_0127e080 = uVar9;
  }
  lVar13 = ZEXT48(puVar10) << 0x20;
  if (*(int *)(iVar7 + 0x1c) != 0) {
    if (*(char *)(*(int *)(iVar7 + 0x1c) + 0x20) == '\0') {
      return (undefined1 *)0x0;
    }
    uVar9 = UnityEngine.Application::get_persistentDataPath(0,0);
    puVar10 = PTR_DAT_0127c380;
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    puVar1 = PTR_DAT_0127c93c;
    uVar9 = System.String::Concat(0,uVar9,*(undefined4 *)PTR_DAT_0127c93c,0);
    iVar4 = UnityEngine.Application::get_platform(0,0);
    if (iVar4 == 0xb) {
      uVar9 = UnityEngine.Application::get_persistentDataPath(0,0);
      iVar4 = *(int *)puVar10;
      if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      uVar9 = System.String::Concat(0,uVar9,*(undefined4 *)puVar1,0);
    }
    iVar4 = System.IO.Directory::Exists(0,uVar9,0);
    if (iVar4 == 0) {
      System.IO.Directory::CreateDirectory(0,uVar9,0);
    }
    iVar4 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d7f0);
    System.IO.MemoryStream::_ctor(iVar4,0);
    iVar5 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ddf4);
    System.IO.BinaryWriter::_ctor(iVar5,iVar4,0);
    lVar13 = (ulonglong)extraout_r1 << 0x20;
    if ((*(int *)(iVar7 + 0x1c) != 0) &&
       (lVar13 = UserState::SaveData(*(int *)(iVar7 + 0x1c),iVar5,0), iVar4 != 0)) {
      func_0x00e97d5c(&uStack_28,0x1c,iVar4);
      uVar6 = (*(code *)*puStack_24)(uStack_28);
      func_0x00e97d5c(&uStack_28,0xc,iVar4);
      lVar13 = (*(code *)*puStack_24)(uStack_28);
      if (iVar5 != 0) {
        func_0x00e97d5c(&uStack_28,5,iVar5);
        (*(code *)*puStack_24)(uStack_28);
        lVar13 = (ulonglong)extraout_r1_00 << 0x20;
        iStack_2c = iVar7;
        if (*(int *)(iVar7 + 0x1c) != 0) {
          iVar7 = UserState::CryptBuffer(*(int *)(iVar7 + 0x1c),uVar6,0);
          iVar4 = *(int *)puVar10;
          if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          uVar6 = System.String::Concat(0,uVar9,*(undefined4 *)PTR_DAT_0127e078,0);
          lVar13 = System.IO.File::Open(0,uVar6,2,0);
          iVar4 = (int)lVar13;
          if (iVar7 != 0 && iVar4 != 0) {
            uVar6 = *(undefined4 *)(iVar7 + 0xc);
            func_0x00e97d5c(&uStack_28,0x14,iVar4);
            puStack_30 = puStack_24;
            (*(code *)*puStack_24)(uStack_28,iVar7,0,uVar6);
            func_0x00e97d5c(&uStack_28,0xf,iVar4);
            (*(code *)*puStack_24)(uStack_28);
            func_0x00e97d5c(&uStack_28,0xc,iVar4);
            (*(code *)*puStack_24)(uStack_28);
            uVar6 = *(undefined4 *)(iVar7 + 0xc);
            uVar11 = *(undefined4 *)PTR_DAT_0127ca38;
            func_0x00e87108(uVar11);
            uVar6 = func_0x00e860a0(uVar11,uVar6);
            func_0x00e97d5c(&uStack_28,9,iVar7);
            (*(code *)*puStack_24)(uStack_28,uVar6,0);
            lVar13 = (ulonglong)extraout_r1_01 << 0x20;
            if (*(int *)(iStack_2c + 0x1c) != 0) {
              iVar7 = UserState::CryptMD5Buffer(*(int *)(iStack_2c + 0x1c),uVar6,0);
              uVar9 = System.String::Concat(0,uVar9,*(undefined4 *)PTR_DAT_0127e07c,0);
              lVar13 = System.IO.File::Open(0,uVar9,2,0);
              iVar4 = (int)lVar13;
              if (iVar7 != 0 && iVar4 != 0) {
                uVar9 = *(undefined4 *)(iVar7 + 0xc);
                func_0x00e97d5c(&uStack_28,0x14,iVar4);
                puStack_30 = puStack_24;
                (*(code *)*puStack_24)(uStack_28,iVar7,0,uVar9);
                func_0x00e97d5c(&uStack_28,0xf,iVar4);
                (*(code *)*puStack_24)(uStack_28);
                func_0x00e97d5c(&uStack_28,0xc,iVar4);
                (*(code *)*puStack_24)(uStack_28);
                puVar8 = (undefined1 *)UnityEngine.Debug::Log(0,*(undefined4 *)PTR_DAT_0127e080,0);
                return puVar8;
              }
            }
          }
        }
      }
    }
  }
  iStack_dc = func_0x00e899f0((int)lVar13,(int)((ulonglong)lVar13 >> 0x20));
  cVar2 = cRam0141d790;
  uStack_34 = 0x1593f9;
  ppiStack_a4 = &piStack_38;
  puStack_9c = auStack_f0;
  iStack_a8 = iRam00159a2c + 0x159434;
  puStack_ac = PTR____gxx_personality_sj0_0127c070;
  iStack_a0 = (uRam00159a30 | 1) + 0x159448;
  piStack_38 = (int *)((int)register0x00000054 + -8);
  __Unwind_SjLj_Register(auStack_c4);
  if (cVar2 == '\0') {
    puStack_c0 = (undefined *)0xffffffff;
    uVar9 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar9;
    puStack_c0 = (undefined *)0xffffffff;
    uVar9 = func_0x00e8e7f8(0x155);
    *(undefined4 *)PTR_DAT_0127d7f0 = uVar9;
    puStack_c0 = (undefined *)0xffffffff;
    uVar9 = func_0x00e8e7f8(0x156);
    *(undefined4 *)PTR_DAT_0127d680 = uVar9;
    puStack_c0 = (undefined *)0xffffffff;
    uVar9 = func_0x00e8e7f8(0x79);
    *(undefined4 *)PTR_DAT_0127c6cc = uVar9;
    puStack_c0 = (undefined *)0xffffffff;
    uVar9 = func_0x00e8f1d0(0x8f);
    *(undefined4 *)PTR_DAT_0127c93c = uVar9;
    puStack_c0 = (undefined *)0xffffffff;
    uVar9 = func_0x00e8f1d0(0x2a9);
    *(undefined4 *)PTR_DAT_0127e078 = uVar9;
    puStack_c0 = (undefined *)0xffffffff;
    uVar9 = func_0x00e8f1d0(0x2aa);
    *(undefined4 *)PTR_DAT_0127e07c = uVar9;
    puStack_c0 = (undefined *)0xffffffff;
    uVar9 = func_0x00e8f1d0(0x2ac);
    *(undefined4 *)PTR_DAT_0127e084 = uVar9;
    puStack_c0 = (undefined *)0xffffffff;
    uVar9 = func_0x00e8f1d0(0x2ad);
    *(undefined4 *)PTR_DAT_0127e088 = uVar9;
    puStack_c0 = (undefined *)0xffffffff;
    uVar9 = func_0x00e8f1d0(0x2ae);
    *(undefined4 *)PTR_DAT_0127e08c = uVar9;
    puStack_c0 = (undefined *)0xffffffff;
    uVar9 = func_0x00e8f1d0(0x2af);
    cRam0141d790 = '\x01';
    *(undefined4 *)PTR_DAT_0127e090 = uVar9;
  }
  puStack_c0 = (undefined *)0xffffffff;
  uVar9 = UnityEngine.Application::get_persistentDataPath(0,0);
  puVar10 = PTR_DAT_0127c380;
  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
    puStack_c0 = (undefined *)0xffffffff;
    func_0x00e97f1c();
  }
  puVar1 = PTR_DAT_0127c93c;
  puStack_c0 = (undefined *)0xffffffff;
  uVar9 = System.String::Concat(0,uVar9,*(undefined4 *)PTR_DAT_0127c93c,0);
  puStack_c0 = (undefined *)0xffffffff;
  iVar7 = UnityEngine.Application::get_platform(0,0);
  if (iVar7 == 0xb) {
    puStack_c0 = (undefined *)0xffffffff;
    uVar9 = UnityEngine.Application::get_persistentDataPath(0,0);
    if (((*(byte *)(*(int *)puVar10 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar10 + 0x60) == 0)) {
      puStack_c0 = (undefined *)0xffffffff;
      func_0x00e97f1c();
    }
    puStack_c0 = (undefined *)0xffffffff;
    uVar9 = System.String::Concat(0,uVar9,*(undefined4 *)puVar1,0);
  }
  if (((*(byte *)(*(int *)puVar10 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar10 + 0x60) == 0)) {
    puStack_c0 = (undefined *)0xffffffff;
    func_0x00e97f1c();
  }
  puVar1 = PTR_DAT_0127e078;
  puStack_c0 = (undefined *)0xffffffff;
  uVar6 = System.String::Concat(0,uVar9,*(undefined4 *)PTR_DAT_0127e078,0);
  puStack_c0 = (undefined *)0xffffffff;
  iVar7 = System.IO.File::Exists(0,uVar6,0);
  if (iVar7 == 1) {
    if (((*(byte *)(*(int *)puVar10 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar10 + 0x60) == 0)) {
      puStack_c0 = (undefined *)0xffffffff;
      func_0x00e97f1c();
    }
    puVar12 = PTR_DAT_0127e07c;
    puStack_c0 = (undefined *)0xffffffff;
    uVar6 = System.String::Concat(0,uVar9,*(undefined4 *)PTR_DAT_0127e07c,0);
    puStack_c0 = (undefined *)0xffffffff;
    iVar7 = System.IO.File::Exists(0,uVar6,0);
    if (iVar7 == 1) {
      if (((*(byte *)(*(int *)puVar10 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar10 + 0x60) == 0))
      {
        puStack_c0 = (undefined *)0xffffffff;
        func_0x00e97f1c();
      }
      uVar11 = 0xffffffff;
      puStack_c0 = (undefined *)0xffffffff;
      uVar6 = System.String::Concat(0,uVar9,*(undefined4 *)puVar1,0);
      puStack_c0 = (undefined *)0xffffffff;
      iVar7 = System.IO.File::Open(0,uVar6,3,0);
      puStack_c0 = (undefined *)0xffffffff;
      uVar6 = System.String::Concat(0,uVar9,*(undefined4 *)puVar12,0);
      puStack_c0 = (undefined *)0xffffffff;
      iVar4 = System.IO.File::Open(0,uVar6,3,0);
      if (*(int *)(iStack_dc + 0x1c) != 0) {
        puStack_c0 = (undefined *)0xffffffff;
        uVar11 = UserState::GetBytesFromStream(*(int *)(iStack_dc + 0x1c),iVar7,0);
        if (*(int *)(iStack_dc + 0x1c) == 0) {
LAB_001599f6:
          puStack_c0 = (undefined *)0xffffffff;
          func_0x00e899f0();
        }
        else {
          uVar9 = 0xffffffff;
          puStack_c0 = (undefined *)0xffffffff;
          uVar6 = UserState::GetBytesFromStream(*(int *)(iStack_dc + 0x1c),iVar4,0);
          if (*(int *)(iStack_dc + 0x1c) != 0) {
            puStack_c0 = (undefined *)0xffffffff;
            iVar5 = UserState::VerifyMD5(*(int *)(iStack_dc + 0x1c),uVar11,uVar6,0);
            if (iVar5 != 1) {
              puVar8 = (undefined1 *)0x2;
              goto LAB_0015990c;
            }
            if (*(int *)(iStack_dc + 0x1c) != 0) {
              puVar12 = (undefined *)0xffffffff;
              puStack_c0 = (undefined *)0xffffffff;
              uVar11 = UserState::DecryptBuffer(*(int *)(iStack_dc + 0x1c),uVar11,0);
              if (iVar7 == 0) goto LAB_00159a0c;
              puStack_c0 = (undefined *)0xffffffff;
              func_0x00e97d5c(&uStack_e4,0xc,iVar7);
              puStack_c0 = (undefined *)0xffffffff;
              (*(code *)*puStack_e0)(uStack_e4);
              if (iVar4 != 0) {
                puStack_c0 = (undefined *)0xffffffff;
                func_0x00e97d5c(&uStack_e4,0xc,iVar4);
                puStack_c0 = (undefined *)0xffffffff;
                (*(code *)*puStack_e0)(uStack_e4);
                puStack_c0 = (undefined *)0xffffffff;
                iStack_d8 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d7f0);
                puStack_c0 = (undefined *)0xffffffff;
                uVar9 = 0;
                System.IO.MemoryStream::_ctor(iStack_d8,uVar11,0);
                puStack_c0 = (undefined *)0xffffffff;
                iStack_d4 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d680);
                puStack_c0 = (undefined *)0xffffffff;
                System.IO.BinaryReader::_ctor(iStack_d4,iStack_d8,0);
                puStack_c8 = (undefined *)0x0;
                puStack_c0 = (undefined *)0x1;
                UnityEngine.Debug::Log(0,*(undefined4 *)PTR_DAT_0127e084,0);
                iVar7 = *(int *)(iStack_dc + 0x1c);
                if (iVar7 == 0) {
                  puStack_c8 = (undefined *)0x0;
                  puStack_c0 = (undefined *)0x2;
                  iVar7 = func_0x00e899f0();
                }
                puStack_c8 = (undefined *)0x0;
                puStack_c0 = (undefined *)0x3;
                puStack_e8 = (undefined *)UserState::LoadData(iVar7,iStack_d4,0);
                puStack_c0 = (undefined *)0x4;
                uStack_ec = 0;
                puStack_c8 = puStack_e8;
                UnityEngine.Debug::Log(0,*(undefined4 *)PTR_DAT_0127e088,0);
                puVar12 = puStack_e8;
                uVar11 = 0;
                if (iStack_d4 != 0) {
                  uVar9 = 0xffffffff;
                  puStack_c0 = (undefined *)0xffffffff;
                  func_0x00e97d5c(&uStack_e4,6,iStack_d4);
                  puStack_c0 = (undefined *)0xffffffff;
                  (*(code *)*puStack_e0)(uStack_e4);
                  if (iStack_d8 == 0) goto LAB_00159a00;
                  puStack_c0 = (undefined *)0xffffffff;
                  func_0x00e97d5c(&uStack_e4,0xc,iStack_d8);
                  puStack_c0 = (undefined *)0xffffffff;
                  (*(code *)*puStack_e0)(uStack_e4);
                  if (*(int *)(iStack_dc + 0x1c) != 0 && puVar12 != (undefined *)0x0) {
                    puStack_c0 = (undefined *)0xffffffff;
                    puVar8 = (undefined1 *)0x0;
                    iVar7 = System.String::Equals
                                      (puVar12,*(undefined4 *)(*(int *)(iStack_dc + 0x1c) + 8),0);
                    if (iVar7 == 0) {
                      puVar8 = (undefined1 *)0x0;
                      puStack_c0 = (undefined *)0xffffffff;
                      UnityEngine.Debug::Log(0,*(undefined4 *)PTR_DAT_0127e08c,0);
                      puStack_c0 = (undefined *)0xffffffff;
                      GameApp::Save(iStack_dc);
                      puStack_c0 = (undefined *)0xffffffff;
                      UnityEngine.Debug::Log(0,*(undefined4 *)PTR_DAT_0127e090,0);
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
        puStack_c0 = (undefined *)uVar9;
        func_0x00e899f0();
      }
      puStack_c0 = (undefined *)uVar11;
      func_0x00e899f0();
LAB_00159a0c:
      puStack_c0 = puVar12;
      func_0x00e899f0();
      puStack_c0 = (undefined *)0xffffffff;
      func_0x0014db34(uStack_ec);
      puStack_c0 = (undefined *)0xffffffff;
      __Unwind_SjLj_Resume();
      return (undefined1 *)(extraout_r2 << 4);
    }
  }
  puVar8 = (undefined1 *)0x3;
LAB_0015990c:
  __Unwind_SjLj_Unregister(auStack_c4);
  return puVar8;
}



// void MithrilRewardsScript__ShowDownloadIcon (MithrilRewardsScript_o* __this, const MethodInfo* method);
// RVA 0x197278

void MithrilRewardsScript::ShowDownloadIcon(void)

{
  int iVar1;
  
  if (cRam0141dcb0 == '\x01') {
    iVar1 = *(int *)PTR_DAT_0127e7fc;
  }
  else {
    iVar1 = func_0x00e8e7f8(0x2db);
    *(int *)PTR_DAT_0127e7fc = iVar1;
    cRam0141dcb0 = '\x01';
  }
  if (((*(byte *)(iVar1 + 0xad) & 1) != 0) && (*(int *)(iVar1 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar1 = *(int *)PTR_DAT_0127e7fc;
  }
  **(undefined1 **)(iVar1 + 0x50) = 1;
  return;
}



// void MithrilRewardsScript__HideDownloadIcon (MithrilRewardsScript_o* __this, const MethodInfo* method);
// RVA 0x1972e0

void MithrilRewardsScript::HideDownloadIcon(void)

{
  int iVar1;
  
  if (cRam0141dcb4 == '\x01') {
    iVar1 = *(int *)PTR_DAT_0127e7fc;
  }
  else {
    iVar1 = func_0x00e8e7f8(0x2db);
    *(int *)PTR_DAT_0127e7fc = iVar1;
    cRam0141dcb4 = '\x01';
  }
  if (((*(byte *)(iVar1 + 0xad) & 1) != 0) && (*(int *)(iVar1 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar1 = *(int *)PTR_DAT_0127e7fc;
  }
  **(undefined1 **)(iVar1 + 0x50) = 0;
  return;
}



// void MithrilRewardsScript__GetReward (MithrilRewardsScript_o* __this, const MethodInfo* method);
// RVA 0x197348

void MithrilRewardsScript::GetReward(void)

{
  undefined4 uVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  bool bVar7;
  undefined8 uVar8;
  
  if (cRam0141dcb8 == '\x01') {
    iVar5 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar5 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar5;
    cRam0141dcb8 = '\x01';
  }
  if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  uVar8 = GameApp::GetInstance(0,0);
  uVar1 = (undefined4)((ulonglong)uVar8 >> 0x20);
  if ((int)uVar8 != 0) {
    *(undefined1 *)((int)uVar8 + 0x34) = 0;
    uVar8 = GameApp::GetInstance(0,0);
    uVar1 = (undefined4)((ulonglong)uVar8 >> 0x20);
    iVar5 = (int)uVar8;
    if (iVar5 != 0) {
      if (cRam0141d774 == '\0') {
        uVar1 = func_0x00e8e7f8(0x260);
        *(undefined4 *)PTR_DAT_0127decc = uVar1;
        uVar1 = func_0x00e8e7f8(0x261);
        *(undefined4 *)PTR_DAT_0127df6c = uVar1;
        uVar1 = func_0x00e8e7f8(0x262);
        *(undefined4 *)PTR_DAT_0127df70 = uVar1;
        uVar1 = func_0x00e8e864(0x171);
        *(undefined4 *)PTR_DAT_0127dec8 = uVar1;
        cRam0141d774 = '\x01';
      }
      uVar2 = GameApp::IsConnectedToInternet();
      bVar7 = uVar2 == 1;
      if (bVar7) {
        uVar2 = (uint)*(byte *)(iVar5 + 0x34);
      }
      if (bVar7 && uVar2 == 0) {
        uVar1 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127decc);
        HttpRequestThread::_ctor(uVar1,0);
        uVar6 = *(undefined4 *)PTR_DAT_0127dec8;
        uVar3 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127df6c);
        System.Threading.ThreadStart::_ctor(uVar3,uVar1,uVar6,0);
        iVar4 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127df70);
        System.Threading.Thread::_ctor(iVar4,uVar3,0);
        if (iVar4 == 0) {
          iVar5 = func_0x00e899f0();
          *(undefined4 *)(iVar5 + 8) = 0;
          return;
        }
        System.Threading.Thread::Start(iVar4,0);
        *(undefined1 *)(iVar5 + 0x34) = 1;
      }
      return;
    }
  }
  uVar8 = func_0x00e899f0(0,uVar1);
  if (cRam0141dcbc == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127eae0;
  }
  else {
    uVar1 = func_0x00e8f1d0(0x3e6);
    *(undefined4 *)PTR_DAT_0127eae0 = uVar1;
    cRam0141dcbc = '\x01';
  }
  UnityEngine.Debug::Log(0,uVar1,0);
  uVar1 = GetIAPValidation((int)uVar8,(int)((ulonglong)uVar8 >> 0x20));
  if (pcRam01424a00 == (code *)0x0) {
    pcRam01424a00 =
         (code *)func_0x00e8c184(
                                "UnityEngine.MonoBehaviour::StartCoroutine_Auto(System.Collections.IEnumerator)"
                                );
  }
                    /* WARNING: Could not recover jumptable at 0x0051b37c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam01424a00)((int)uVar8,uVar1);
  return;
}



// void MithrilRewardsScript__StartIAPValidation (MithrilRewardsScript_o* __this, System_String_o* base64, const MethodInfo* method);
// RVA 0x1973c4

void MithrilRewardsScript::StartIAPValidation(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  if (cRam0141dcbc == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127eae0;
  }
  else {
    uVar1 = func_0x00e8f1d0(0x3e6);
    *(undefined4 *)PTR_DAT_0127eae0 = uVar1;
    cRam0141dcbc = '\x01';
  }
  UnityEngine.Debug::Log(0,uVar1,0);
  uVar1 = GetIAPValidation(param_1,param_2);
  if (pcRam01424a00 == (code *)0x0) {
    pcRam01424a00 =
         (code *)func_0x00e8c184(
                                "UnityEngine.MonoBehaviour::StartCoroutine_Auto(System.Collections.IEnumerator)"
                                );
  }
                    /* WARNING: Could not recover jumptable at 0x0051b37c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam01424a00)(param_1,uVar1);
  return;
}



// System_Collections_IEnumerator_o* MithrilRewardsScript__GetIAPValidation (MithrilRewardsScript_o* __this, System_String_o* base64, const MethodInfo* method);
// RVA 0x197428

void MithrilRewardsScript::GetIAPValidation(undefined4 param_1,undefined4 param_2)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 extraout_r1;
  
  if (cRam0141dcc4 == '\x01') {
    uVar2 = *(undefined4 *)PTR_DAT_0127e8a0;
  }
  else {
    uVar2 = func_0x00e8e7f8(0x2dc);
    *(undefined4 *)PTR_DAT_0127e8a0 = uVar2;
    cRam0141dcc4 = '\x01';
  }
  iVar3 = func_0x00e919f4(uVar2);
  uVar2 = System.Object::_ctor(iVar3,0);
  if (iVar3 != 0) {
    *(undefined4 *)(iVar3 + 0x20) = param_2;
    *(undefined4 *)(iVar3 + 0x54) = param_2;
    *(undefined4 *)(iVar3 + 0x58) = param_1;
    return;
  }
  func_0x00e899f0(uVar2);
  if (cRam0141dcc0 == '\0') {
    uVar2 = func_0x00e8e7f8(0x2db);
    *(undefined4 *)PTR_DAT_0127e7fc = uVar2;
    cRam0141dcc0 = '\x01';
  }
  uVar2 = Shop::GetIAPName(0,extraout_r1,0);
  puVar1 = PTR_DAT_0127e7fc;
  iVar3 = *(int *)PTR_DAT_0127e7fc;
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar3 = *(int *)puVar1;
  }
  *(undefined4 *)(*(int *)(iVar3 + 0x50) + 4) = uVar2;
  return;
}



// void MithrilRewardsScript__SetIAPIdentity (MithrilRewardsScript_o* __this, System_String_o* id, const MethodInfo* method);
// RVA 0x197498

void MithrilRewardsScript::SetIAPIdentity(undefined4 param_1,undefined4 param_2)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  
  if (cRam0141dcc0 == '\0') {
    uVar2 = func_0x00e8e7f8(0x2db);
    *(undefined4 *)PTR_DAT_0127e7fc = uVar2;
    cRam0141dcc0 = '\x01';
  }
  uVar2 = Shop::GetIAPName(0,param_2,0);
  puVar1 = PTR_DAT_0127e7fc;
  iVar3 = *(int *)PTR_DAT_0127e7fc;
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar3 = *(int *)puVar1;
  }
  *(undefined4 *)(*(int *)(iVar3 + 0x50) + 4) = uVar2;
  return;
}



