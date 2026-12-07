// TimeScript.<GetSalesOff>c__Iterator13 - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void TimeScript__GetSalesOff_c__Iterator13___ctor (TimeScript__GetSalesOff_c__Iterator13_o* __this, const MethodInfo* method);
// RVA 0x1c1154

void TimeScript.<GetSalesOff>c__Iterator13::_ctor(void)

{
  return;
}



// Il2CppObject* TimeScript__GetSalesOff_c__Iterator13__System_Collections_Generic_IEnumerator_object__get_Current (TimeScript__GetSalesOff_c__Iterator13_o* __this, const MethodInfo* method);
// RVA 0x1c115c

undefined4
TimeScript.<GetSalesOff>c__Iterator13::System_Collections_Generic_IEnumerator<object>_get_Current
          (int param_1)

{
  return *(undefined4 *)(param_1 + 0x4c);
}



// Il2CppObject* TimeScript__GetSalesOff_c__Iterator13__System_Collections_IEnumerator_get_Current (TimeScript__GetSalesOff_c__Iterator13_o* __this, const MethodInfo* method);
// RVA 0x1c1160

undefined4
TimeScript.<GetSalesOff>c__Iterator13::System_Collections_IEnumerator_get_Current(int param_1)

{
  return *(undefined4 *)(param_1 + 0x4c);
}



// bool TimeScript__GetSalesOff_c__Iterator13__MoveNext (TimeScript__GetSalesOff_c__Iterator13_o* __this, const MethodInfo* method);
// RVA 0x1c1164

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 TimeScript.<GetSalesOff>c__Iterator13::MoveNext(int param_1)

{
  float fVar1;
  undefined *puVar2;
  undefined1 uVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  uint uVar8;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined4 extraout_s1_04;
  undefined4 extraout_s1_05;
  double dVar9;
  undefined8 uVar10;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 *puStack_108;
  int *piStack_104;
  undefined4 *puStack_100;
  undefined4 *puStack_fc;
  undefined4 *puStack_f8;
  int *piStack_f4;
  int *piStack_f0;
  int *piStack_ec;
  undefined1 auStack_e8 [4];
  float fStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined1 auStack_c8 [4];
  undefined8 uStack_c4;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 *puStack_b4;
  undefined4 uStack_b0;
  undefined4 *puStack_ac;
  int iStack_a0;
  int *piStack_9c;
  undefined1 auStack_94 [4];
  undefined4 uStack_90;
  undefined *puStack_7c;
  int iStack_78;
  undefined1 *puStack_74;
  int iStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = (undefined1 *)&uStack_120;
  uVar8 = (uint)bRam0141e278;
  iStack_78 = iRam001c5d2c + 0x1c51a0;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  iStack_70 = (uRam001c5d30 | 1) + 0x1c51b4;
  iStack_a0 = param_1;
  __Unwind_SjLj_Register(auStack_94);
  if (uVar8 == 0) {
    uVar8 = 0xffffffff;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x78);
    *(undefined4 *)PTR_DAT_0127c8a0 = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(10);
    *(undefined4 *)PTR_DAT_0127c1ec = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(2);
    *(undefined4 *)PTR_DAT_0127c1e8 = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x1e5);
    *(undefined4 *)PTR_DAT_0127dca4 = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x2de);
    *(undefined4 *)PTR_DAT_0127e77c = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(8);
    *(undefined4 *)PTR_DAT_0127c370 = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(9);
    *(undefined4 *)PTR_DAT_0127c378 = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x79);
    *(undefined4 *)PTR_DAT_0127c6cc = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8f1d0(0x48b);
    *(undefined4 *)PTR_DAT_0127f018 = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8f1d0(0x489);
    *(undefined4 *)PTR_DAT_0127f010 = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8f1d0(0x440);
    *(undefined4 *)PTR_DAT_0127ea70 = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8f1d0(0x48c);
    *(undefined4 *)PTR_DAT_0127f01c = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8f1d0(0x48d);
    *(undefined4 *)PTR_DAT_0127f020 = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8f1d0(0x48e);
    bRam0141e278 = 1;
    *(undefined4 *)PTR_DAT_0127f024 = uVar4;
  }
  iVar5 = *(int *)(iStack_a0 + 0x48);
  *(undefined4 *)(iStack_a0 + 0x48) = 0xffffffff;
  if (iVar5 == 0) {
    uVar4 = *(undefined4 *)PTR_DAT_0127f018;
    *(undefined4 *)(iStack_a0 + 8) = uVar4;
    if (*(int *)(iStack_a0 + 0x50) == 0) goto LAB_001c5d08;
    uStack_90 = 0xffffffff;
    uVar8 = TimeScript::GetVersion();
    uStack_90 = 0xffffffff;
    iVar5 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c8a0);
    uStack_90 = 0xffffffff;
    UnityEngine.WWW::_ctor(iVar5,uVar4,uVar8,0);
    puVar2 = PTR_DAT_0127c1ec;
    piVar6 = (int *)(iStack_a0 + 0xc);
    *piVar6 = iVar5;
    if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
      uStack_90 = 0xffffffff;
      func_0x00e97f1c();
    }
    uStack_90 = 0xffffffff;
    System.DateTime::get_Now(&uStack_c4,0,0);
    *(undefined4 *)(iStack_a0 + 0x18) = uStack_bc;
    *(undefined8 *)(iStack_a0 + 0x10) = uStack_c4;
    *(undefined1 *)(iStack_a0 + 0x1c) = 0;
LAB_001c540e:
    piStack_9c = piVar6;
    if (*piVar6 == 0) {
LAB_001c5d08:
      uStack_90 = 0xffffffff;
      func_0x00e899f0();
      uStack_90 = 0xffffffff;
      func_0x001c50f0(uVar8);
      uStack_90 = 0xffffffff;
      iVar5 = __Unwind_SjLj_Resume(piStack_ec);
      if (*(int *)(iVar5 + 0xc) == 0) {
        return 0;
      }
      uVar4 = UnityEngine.WWW::Dispose(*(int *)(iVar5 + 0xc),0);
      *(undefined4 *)(iVar5 + 0xc) = 0;
      return uVar4;
    }
    uStack_90 = 0xffffffff;
    iVar5 = UnityEngine.WWW::get_isDone(*piVar6,0);
    if (iVar5 == 0) {
      if (*piStack_9c == 0) goto LAB_001c5d08;
      uStack_90 = 0xffffffff;
      auStack_c8[0] = UnityEngine.WWW::get_isDone(*piStack_9c,0);
      uStack_90 = 0xffffffff;
      uVar4 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127c1e8,auStack_c8);
      if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
        uStack_90 = 0xffffffff;
        func_0x00e97f1c();
      }
      uStack_90 = 0xffffffff;
      uVar4 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127f010,uVar4,0);
      uStack_90 = 0xffffffff;
      UnityEngine.Debug::Log(0,uVar4,0);
      if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
        uStack_90 = 0xffffffff;
        func_0x00e97f1c();
      }
      uStack_90 = 0xffffffff;
      System.DateTime::get_Now(&uStack_d4,0,0);
      uStack_11c = *(undefined4 *)(iStack_a0 + 0x10);
      uStack_118 = *(undefined4 *)(iStack_a0 + 0x14);
      uStack_114 = *(undefined4 *)(iStack_a0 + 0x18);
      uStack_90 = 0xffffffff;
      uStack_120 = uStack_cc;
      uStack_110 = 0;
      System.DateTime::op_Subtraction(&uStack_dc,0,uStack_d4,uStack_d0);
      *(undefined4 *)(iStack_a0 + 0x20) = uStack_dc;
      *(undefined4 *)(iStack_a0 + 0x24) = uStack_d8;
      uStack_90 = 0xffffffff;
      dVar9 = (double)System.TimeSpan::get_TotalSeconds(iStack_a0 + 0x20,0);
      if (dVar9 <= 15.0) {
        uStack_90 = 0xffffffff;
        uVar4 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127dca4);
        uStack_90 = 0xffffffff;
        UnityEngine.WaitForSeconds::_ctor(uVar4,0x3f000000,0);
        *(undefined4 *)(iStack_a0 + 0x4c) = uVar4;
        uVar4 = 1;
        *(undefined4 *)(iStack_a0 + 0x48) = 1;
        goto LAB_001c5ce2;
      }
      *(undefined1 *)(iStack_a0 + 0x1c) = 1;
    }
    iVar5 = *piStack_9c;
    if (iVar5 == 0) {
      uStack_90 = 1;
      iVar5 = func_0x00e899f0();
    }
    uStack_90 = 2;
    piVar6 = (int *)UnityEngine.WWW::get_error(iVar5,0);
    piStack_ec = (int *)PTR_DAT_0127c380;
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      uStack_90 = 3;
      piStack_f0 = piVar6;
      func_0x00e97f1c();
      piVar6 = piStack_f0;
    }
    uStack_90 = 6;
    uVar4 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127ea70,piVar6,0);
    uStack_90 = 7;
    UnityEngine.Debug::Log(0,uVar4,0);
    if (*(char *)(iStack_a0 + 0x1c) == '\0') {
      if (*piStack_9c != 0) {
        uStack_90 = 8;
        iVar5 = UnityEngine.WWW::get_error(*piStack_9c,0);
        if (iVar5 == 0) {
          iVar5 = *piStack_9c;
          if (iVar5 == 0) {
            uStack_90 = 9;
            iVar5 = func_0x00e899f0();
          }
          uStack_90 = 10;
          iVar5 = UnityEngine.WWW::get_bytes(iVar5,0);
          if (iVar5 != 0) {
            iVar5 = *piStack_9c;
            if (iVar5 == 0) {
              uStack_90 = 0xb;
              iVar5 = func_0x00e899f0();
            }
            uStack_90 = 0xc;
            iVar5 = UnityEngine.WWW::get_bytes(iVar5,0);
            if (iVar5 == 0) {
              uStack_90 = 0xd;
              iVar5 = func_0x00e899f0();
            }
            if (0 < *(int *)(iVar5 + 0xc)) {
              iVar5 = *piStack_9c;
              if (iVar5 == 0) {
                uStack_90 = 0xe;
                iVar5 = func_0x00e899f0();
              }
              uStack_90 = 0xf;
              piStack_f0 = (int *)UnityEngine.WWW::get_bytes(iVar5,0);
              puVar2 = PTR_DAT_0127e77c;
              *(int **)(iStack_a0 + 0x28) = piStack_f0;
              uStack_90 = 0x10;
              piStack_f4 = (int *)func_0x00e919f4(*(undefined4 *)puVar2);
              uStack_90 = 0x11;
              BytesBuffer::_ctor(piStack_f4,piStack_f0,0);
              puVar2 = PTR_DAT_0127cb14;
              *(int **)(iStack_a0 + 0x2c) = piStack_f4;
              if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
                uStack_90 = 0x12;
                func_0x00e97f1c();
              }
              uStack_90 = 0x13;
              iVar5 = GameApp::GetInstance(0,0);
              if (iVar5 == 0) {
                uStack_90 = 0x14;
                iVar5 = func_0x00e899f0();
              }
              uStack_90 = 0x15;
              iVar5 = GameApp::GetUserState(iVar5,0);
              *(int *)(iStack_a0 + 0x30) = iVar5;
              if (iVar5 != 0) {
                iVar5 = *(int *)(iVar5 + 0xe0);
                if (iVar5 == 0) {
                  uStack_90 = 0x16;
                  iVar5 = func_0x00e899f0();
                }
                if (*(int *)(iVar5 + 0xc) == 0) {
                  uStack_90 = 0x17;
                  func_0x00e899f0();
                }
                uStack_90 = 0x18;
                func_0x00e97d5c(&uStack_b8,0x1f);
                uStack_90 = 0x19;
                (*(code *)*puStack_b4)(uStack_b8);
                iVar5 = *(int *)(iStack_a0 + 0x30);
                if (iVar5 == 0) {
                  uStack_90 = 0x1a;
                  iVar5 = func_0x00e899f0();
                }
                piStack_f0 = *(int **)(iVar5 + 0xe0);
                iVar5 = *(int *)(iStack_a0 + 0x2c);
                if (iVar5 == 0) {
                  uStack_90 = 0x1b;
                  iVar5 = func_0x00e899f0();
                }
                uStack_90 = 0x1c;
                uVar4 = BytesBuffer::ReadStringShortLength(iVar5,0);
                uVar10 = CONCAT44(piStack_f0,uVar4);
                if (piStack_f0 == (int *)0x0) {
                  uStack_90 = 0x1d;
                  uVar10 = func_0x00e899f0();
                }
                *(int *)((int)((ulonglong)uVar10 >> 0x20) + 0x10) = (int)uVar10;
                iVar5 = *(int *)(iStack_a0 + 0x2c);
                if (iVar5 == 0) {
                  uStack_90 = 0x1e;
                  iVar5 = func_0x00e899f0();
                }
                uStack_90 = 0x1f;
                uVar3 = BytesBuffer::ReadByte(iVar5,0);
                *(undefined1 *)(iStack_a0 + 0x34) = uVar3;
                iVar5 = *(int *)(iStack_a0 + 0x2c);
                if (iVar5 == 0) {
                  uStack_90 = 0x20;
                  iVar5 = func_0x00e899f0();
                }
                uStack_90 = 0x21;
                uVar3 = BytesBuffer::ReadByte(iVar5,0);
                *(undefined1 *)(iStack_a0 + 0x35) = uVar3;
                *(undefined4 *)(iStack_a0 + 0x38) = 0;
                fVar1 = _UNK_001c5af8;
                if (*(char *)(iStack_a0 + 0x34) != '\0') {
                  puStack_f8 = (undefined4 *)PTR_DAT_0127c370;
                  piStack_f4 = (int *)PTR_DAT_0127f01c;
                  puStack_100 = (undefined4 *)PTR_DAT_0127c318;
                  piStack_104 = (int *)PTR_DAT_0127f020;
                  puStack_108 = (undefined4 *)PTR_DAT_0127c378;
                  do {
                    if (*(int *)(iStack_a0 + 0x2c) == 0) {
                      uStack_90 = 0x46;
                      func_0x00e899f0();
                      break;
                    }
                    uStack_90 = 0x22;
                    uVar4 = BytesBuffer::ReadByte(*(int *)(iStack_a0 + 0x2c),0);
                    *(undefined4 *)(iStack_a0 + 0x3c) = uVar4;
                    iVar5 = *(int *)(iStack_a0 + 0x2c);
                    if (iVar5 == 0) {
                      uStack_90 = 0x23;
                      iVar5 = func_0x00e899f0();
                    }
                    uStack_90 = 0x24;
                    piStack_f0 = (int *)BytesBuffer::ReadByte(iVar5,0);
                    *(int **)(iStack_a0 + 0x40) = piStack_f0;
                    iVar5 = *(int *)(iStack_a0 + 0x30);
                    if (iVar5 == 0) {
                      uStack_90 = 0x25;
                      iVar5 = func_0x00e899f0();
                    }
                    iVar5 = *(int *)(iVar5 + 0xe0);
                    if (iVar5 == 0) {
                      uStack_90 = 0x26;
                      iVar5 = func_0x00e899f0();
                    }
                    iVar7 = iStack_a0;
                    if (*(int *)(iVar5 + 0xc) == 0) {
                      uStack_90 = 0x27;
                      iVar7 = func_0x00e899f0();
                    }
                    puStack_fc = *(undefined4 **)(iVar7 + 0x3c);
                    uStack_90 = 0x28;
                    func_0x00e97d5c(&uStack_b0,0x12);
                    uVar10 = FixedToFP(CONCAT44(piStack_f0,piStack_f0),0,0,0,0x20);
                    uStack_90 = 0x29;
                    (*(code *)*puStack_ac)(uStack_b0,puStack_fc,(float)uVar10 / fVar1);
                    piStack_f0 = (int *)*puStack_f8;
                    uStack_90 = 0x2a;
                    func_0x00e87108(piStack_f0);
                    uStack_90 = 0x2b;
                    piStack_f0 = (int *)func_0x00e860a0(piStack_f0,4);
                    if (piStack_f0 == (int *)0x0) {
                      uStack_90 = 0x2c;
                      func_0x00e899f0();
                    }
                    if (piStack_f0[3] == 0) {
                      uStack_90 = 0x2d;
                      func_0x00e89b48();
                      uStack_90 = 0x2e;
                      func_0x00e89944();
                    }
                    if ((undefined4 *)*piStack_f4 == (undefined4 *)0x0) {
                      iVar5 = 0;
                    }
                    else {
                      uStack_90 = 0x2f;
                      iVar5 = func_0x00e87760(*(undefined4 *)(*piStack_f0 + 0x18),
                                              *(undefined4 *)*piStack_f4);
                      if (iVar5 == 1) {
                        iVar5 = *piStack_f4;
                      }
                      else {
                        uStack_90 = 0x30;
                        func_0x00e89c8c();
                        uStack_90 = 0x31;
                        iVar5 = func_0x001c50f0();
                      }
                    }
                    piStack_f0[4] = iVar5;
                    uStack_e0 = *(undefined4 *)(iStack_a0 + 0x3c);
                    uStack_90 = 0x32;
                    puStack_fc = (undefined4 *)func_0x00e91990(*puStack_100,&uStack_e0);
                    uVar4 = extraout_s1;
                    if ((uint)piStack_f0[3] < 2) {
                      uStack_90 = 0x33;
                      func_0x00e89b48();
                      uStack_90 = 0x34;
                      func_0x00e89944();
                      uVar4 = extraout_s1_00;
                    }
                    if (puStack_fc != (undefined4 *)0x0) {
                      uStack_90 = 0x35;
                      iVar5 = func_0x00e87760(*(undefined4 *)(*piStack_f0 + 0x18),*puStack_fc);
                      uVar4 = extraout_s1_01;
                      if (iVar5 == 0) {
                        uStack_90 = 0x36;
                        func_0x00e89c8c();
                        uStack_90 = 0x37;
                        func_0x001c50f0();
                        uVar4 = extraout_s1_04;
                      }
                    }
                    piStack_f0[5] = (int)puStack_fc;
                    if ((uint)piStack_f0[3] < 3) {
                      uStack_90 = 0x38;
                      func_0x00e89b48();
                      uStack_90 = 0x39;
                      func_0x00e89944();
                      uVar4 = extraout_s1_02;
                    }
                    if ((undefined4 *)*piStack_104 == (undefined4 *)0x0) {
                      iVar5 = 0;
                    }
                    else {
                      uStack_90 = 0x3a;
                      iVar5 = func_0x00e87760(*(undefined4 *)(*piStack_f0 + 0x18),
                                              *(undefined4 *)*piStack_104);
                      if (iVar5 == 1) {
                        iVar5 = *piStack_104;
                        uVar4 = extraout_s1_03;
                      }
                      else {
                        uStack_90 = 0x3b;
                        func_0x00e89c8c();
                        uStack_90 = 0x3c;
                        iVar5 = func_0x001c50f0();
                        uVar4 = extraout_s1_05;
                      }
                    }
                    piStack_f0[6] = iVar5;
                    uVar10 = FixedToFP(CONCAT44(uVar4,*(undefined4 *)(iStack_a0 + 0x40)),0,0,0,0x20)
                    ;
                    fStack_e4 = (float)uVar10 / fVar1;
                    uStack_90 = 0x3d;
                    puStack_fc = (undefined4 *)func_0x00e91990(*puStack_108,&fStack_e4);
                    if ((uint)piStack_f0[3] < 4) {
                      uStack_90 = 0x3e;
                      func_0x00e89b48();
                      uStack_90 = 0x3f;
                      func_0x00e89944();
                    }
                    if (puStack_fc != (undefined4 *)0x0) {
                      uStack_90 = 0x40;
                      iVar5 = func_0x00e87760(*(undefined4 *)(*piStack_f0 + 0x18),*puStack_fc);
                      if (iVar5 == 0) {
                        uStack_90 = 0x41;
                        func_0x00e89c8c();
                        uStack_90 = 0x42;
                        func_0x001c50f0();
                      }
                    }
                    piStack_f0[7] = (int)puStack_fc;
                    if (((*(byte *)(*piStack_ec + 0xad) & 1) != 0) &&
                       (*(int *)(*piStack_ec + 0x60) == 0)) {
                      uStack_90 = 0x43;
                      func_0x00e97f1c();
                    }
                    uStack_90 = 0x44;
                    uVar4 = System.String::Concat(0,piStack_f0,0);
                    uStack_90 = 0x45;
                    UnityEngine.Debug::Log(0,uVar4,0);
                    iVar5 = *(int *)(iStack_a0 + 0x38) + 1;
                    *(int *)(iStack_a0 + 0x38) = iVar5;
                  } while (iVar5 < (int)(uint)*(byte *)(iStack_a0 + 0x34));
                }
                iVar5 = *(int *)(iStack_a0 + 0x30);
                if (iVar5 == 0) {
                  uStack_90 = 0x47;
                  iVar5 = func_0x00e899f0();
                }
                *(undefined1 *)(iVar5 + 0xe4) = 1;
                auStack_e8[0] = 1;
                uStack_90 = 0x48;
                piStack_f0 = (int *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c1e8,auStack_e8);
                if (((*(byte *)(*piStack_ec + 0xad) & 1) != 0) &&
                   (*(int *)(*piStack_ec + 0x60) == 0)) {
                  uStack_90 = 0x49;
                  func_0x00e97f1c();
                }
                uStack_90 = 0x4a;
                uVar4 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127f024,piStack_f0,0);
                uStack_90 = 0x4b;
                UnityEngine.Debug::Log(0,uVar4,0);
              }
            }
          }
        }
        goto LAB_001c57ae;
      }
    }
    else {
LAB_001c57ae:
      if (*piStack_9c != 0) {
        uStack_90 = 0xffffffff;
        UnityEngine.WWW::Dispose(*piStack_9c,0);
        *piStack_9c = 0;
      }
    }
    *(undefined4 *)(iStack_a0 + 0x48) = 0xffffffff;
  }
  else if (iVar5 == 1) {
    piVar6 = (int *)(iStack_a0 + 0xc);
    goto LAB_001c540e;
  }
  uVar4 = 0;
LAB_001c5ce2:
  __Unwind_SjLj_Unregister(auStack_94);
  return uVar4;
}



// void TimeScript__GetSalesOff_c__Iterator13______Finally0 (TimeScript__GetSalesOff_c__Iterator13_o* __this, const MethodInfo* method);
// RVA 0x1c1d34

void TimeScript.<GetSalesOff>c__Iterator13::<>__Finally0(int param_1)

{
  if (*(int *)(param_1 + 0xc) == 0) {
    return;
  }
  UnityEngine.WWW::Dispose(*(int *)(param_1 + 0xc),0);
  *(undefined4 *)(param_1 + 0xc) = 0;
  return;
}



// void TimeScript__GetSalesOff_c__Iterator13__Dispose (TimeScript__GetSalesOff_c__Iterator13_o* __this, const MethodInfo* method);
// RVA 0x1c1d50

void TimeScript.<GetSalesOff>c__Iterator13::Dispose(int param_1)

{
  *(undefined4 *)(param_1 + 0x48) = 0xffffffff;
  return;
}



// void TimeScript__GetSalesOff_c__Iterator13__Reset (TimeScript__GetSalesOff_c__Iterator13_o* __this, const MethodInfo* method);
// RVA 0x1c1d58

void TimeScript.<GetSalesOff>c__Iterator13::Reset(void)

{
  undefined4 uVar1;
  int iVar2;
  
  if (cRam0141e27c == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127c7d8;
  }
  else {
    uVar1 = func_0x00e8e7f8(0x89);
    *(undefined4 *)PTR_DAT_0127c7d8 = uVar1;
    cRam0141e27c = '\x01';
  }
  uVar1 = func_0x00e919f4(uVar1);
  System.NotSupportedException::_ctor(uVar1,0);
  iVar2 = func_0x001c50f0(uVar1);
  *(undefined2 *)(iVar2 + 0x14) = 0x101;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(iVar2);
  return;
}



