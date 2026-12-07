// SynQueue - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void SynQueue___ctor (SynQueue_o* __this, int32_t capability, const MethodInfo* method);
// RVA 0x19fa98

void SynQueue::_ctor(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  if (cRam0141dddc == '\0') {
    uVar1 = func_0x00e8e7f8(8);
    *(undefined4 *)PTR_DAT_0127c370 = uVar1;
    cRam0141dddc = '\x01';
  }
  *(undefined4 *)(param_1 + 8) = 1;
  System.Object::_ctor(param_1,0);
  uVar1 = *(undefined4 *)PTR_DAT_0127c370;
  func_0x00e87108(uVar1);
  uVar1 = func_0x00e860a0(uVar1,param_2);
  *(undefined4 *)(param_1 + 0x10) = uVar1;
  return;
}



// Il2CppObject* SynQueue__poll (SynQueue_o* __this, const MethodInfo* method);
// RVA 0x19faf4

undefined4 SynQueue::poll(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  undefined4 extraout_r3_01;
  undefined4 uVar6;
  int iVar7;
  int unaff_r5;
  int *piVar8;
  uint unaff_r6;
  uint uVar9;
  uint unaff_r10;
  undefined8 uVar10;
  
  iVar7 = *(int *)(param_1 + 0x10);
  if (iVar7 != 0) {
    unaff_r6 = *(uint *)(iVar7 + 0xc);
    unaff_r10 = *(uint *)(param_1 + 8);
    unaff_r5 = *(int *)(param_1 + 0xc) + 1;
    uVar2 = ___modsi3(unaff_r5,unaff_r6);
    if (uVar2 == unaff_r10) {
      return 0;
    }
    if (unaff_r6 <= uVar2) {
      func_0x00e89b48();
      func_0x00e89944();
      unaff_r6 = *(uint *)(iVar7 + 0xc);
    }
    iVar3 = ___modsi3(unaff_r5,unaff_r6);
    if (*(int *)(iVar7 + iVar3 * 4 + 0x10) == 0) {
      return 0;
    }
    iVar7 = *(int *)(param_1 + 0x10);
    if (iVar7 != 0) {
      uVar9 = *(uint *)(iVar7 + 0xc);
      uVar2 = ___modsi3(*(int *)(param_1 + 0xc) + 1,uVar9);
      *(uint *)(param_1 + 0xc) = uVar2;
      if (uVar9 <= uVar2) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      return *(undefined4 *)(iVar7 + uVar2 * 4 + 0x10);
    }
  }
  uVar4 = 0;
  uVar10 = func_0x00e899f0();
  iVar7 = *(int *)((int)uVar10 + 8);
  uVar10 = CONCAT44((int)((ulonglong)uVar10 >> 0x20),iVar7);
  if (iVar7 == 0) {
    uVar10 = func_0x00e899f0();
  }
  puVar5 = (undefined4 *)((ulonglong)uVar10 >> 0x20);
  iVar7 = (int)uVar10;
  piVar8 = *(int **)(iVar7 + 0x10);
  if (piVar8 == (int *)0x0) {
    func_0x00e899f0();
  }
  else {
    uVar9 = *(uint *)(iVar7 + 8);
    uVar2 = piVar8[3];
    iVar3 = ___modsi3(uVar9 + 1,uVar2);
    if (iVar3 == *(int *)(iVar7 + 0xc)) {
      return 0;
    }
    uVar6 = extraout_r3;
    if (uVar2 <= uVar9) {
      func_0x00e89b48();
      func_0x00e89944();
      uVar6 = extraout_r3_00;
    }
    if ((puVar5 != (undefined4 *)0x0) &&
       (iVar3 = func_0x00e87760(*(undefined4 *)(*piVar8 + 0x18),*puVar5), uVar6 = extraout_r3_01,
       iVar3 == 0)) goto LAB_001a3bfe;
    piVar8[uVar9 + 4] = (int)puVar5;
    if (*(int *)(iVar7 + 0x10) != 0) {
      uVar4 = ___modsi3(*(int *)(iVar7 + 8) + 1,*(undefined4 *)(*(int *)(iVar7 + 0x10) + 0xc),
                        *(int *)(iVar7 + 8),uVar6,param_1,unaff_r10,uVar4,unaff_r5,unaff_r6);
      *(undefined4 *)(iVar7 + 8) = uVar4;
      return 1;
    }
  }
  func_0x00e899f0();
LAB_001a3bfe:
  func_0x00e89c8c();
  iVar7 = func_0x00199dc4();
  iVar3 = *(int *)(iVar7 + 0x10);
  if (iVar3 != 0) {
    uVar2 = 0;
    do {
      if ((int)*(uint *)(iVar3 + 0xc) <= (int)uVar2) goto LAB_001a3c40;
      if (*(uint *)(iVar3 + 0xc) <= uVar2) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar1 = uVar2 * 4;
      uVar2 = uVar2 + 1;
      *(undefined4 *)(iVar3 + iVar1 + 0x10) = 0;
      iVar3 = *(int *)(iVar7 + 0x10);
    } while (iVar3 != 0);
  }
  func_0x00e899f0();
LAB_001a3c40:
  *(undefined4 *)(iVar7 + 8) = 1;
  *(undefined4 *)(iVar7 + 0xc) = 0;
  return 1;
}



// bool SynQueue__offer (SynQueue_o* __this, Il2CppObject* e, const MethodInfo* method);
// RVA 0x19fb8c

undefined4 SynQueue::offer(int param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  
  piVar4 = *(int **)(param_1 + 0x10);
  if (piVar4 == (int *)0x0) {
    func_0x00e899f0();
  }
  else {
    uVar7 = *(uint *)(param_1 + 8);
    uVar6 = piVar4[3];
    iVar2 = ___modsi3(uVar7 + 1,uVar6);
    if (iVar2 == *(int *)(param_1 + 0xc)) {
      return 0;
    }
    if (uVar6 <= uVar7) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if ((param_2 != (undefined4 *)0x0) &&
       (iVar2 = func_0x00e87760(*(undefined4 *)(*piVar4 + 0x18),*param_2), iVar2 == 0))
    goto LAB_001a3bfe;
    piVar4[uVar7 + 4] = (int)param_2;
    if (*(int *)(param_1 + 0x10) != 0) {
      uVar3 = ___modsi3(*(int *)(param_1 + 8) + 1,*(undefined4 *)(*(int *)(param_1 + 0x10) + 0xc));
      *(undefined4 *)(param_1 + 8) = uVar3;
      return 1;
    }
  }
  func_0x00e899f0();
LAB_001a3bfe:
  func_0x00e89c8c();
  iVar2 = func_0x00199dc4();
  iVar5 = *(int *)(iVar2 + 0x10);
  if (iVar5 != 0) {
    uVar6 = 0;
    do {
      if ((int)*(uint *)(iVar5 + 0xc) <= (int)uVar6) goto LAB_001a3c40;
      if (*(uint *)(iVar5 + 0xc) <= uVar6) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar1 = uVar6 * 4;
      uVar6 = uVar6 + 1;
      *(undefined4 *)(iVar5 + iVar1 + 0x10) = 0;
      iVar5 = *(int *)(iVar2 + 0x10);
    } while (iVar5 != 0);
  }
  func_0x00e899f0();
LAB_001a3c40:
  *(undefined4 *)(iVar2 + 8) = 1;
  *(undefined4 *)(iVar2 + 0xc) = 0;
  return 1;
}



// void SynQueue__clear (SynQueue_o* __this, const MethodInfo* method);
// RVA 0x19fc08

void SynQueue::clear(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  iVar2 = *(int *)(param_1 + 0x10);
  if (iVar2 != 0) {
    uVar3 = 0;
    do {
      if ((int)*(uint *)(iVar2 + 0xc) <= (int)uVar3) goto LAB_001a3c40;
      if (*(uint *)(iVar2 + 0xc) <= uVar3) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar1 = uVar3 * 4;
      uVar3 = uVar3 + 1;
      *(undefined4 *)(iVar2 + iVar1 + 0x10) = 0;
      iVar2 = *(int *)(param_1 + 0x10);
    } while (iVar2 != 0);
  }
  func_0x00e899f0();
LAB_001a3c40:
  *(undefined4 *)(param_1 + 8) = 1;
  *(undefined4 *)(param_1 + 0xc) = 0;
  return;
}



// bool SynQueue__isEmpty (SynQueue_o* __this, const MethodInfo* method);
// RVA 0x19fc50

uint SynQueue::isEmpty(int param_1)

{
  undefined *puVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined4 extraout_r1;
  undefined4 uVar5;
  int extraout_r1_00;
  int extraout_r2;
  int extraout_r2_00;
  undefined4 extraout_r3;
  int extraout_r3_00;
  int iVar6;
  uint uVar7;
  code *unaff_r6;
  undefined8 uVar8;
  double dVar9;
  undefined8 uStack_184;
  uint uStack_17c;
  undefined4 uStack_178;
  undefined4 uStack_174;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  undefined4 uStack_168;
  undefined4 uStack_164;
  undefined4 uStack_160;
  undefined4 *puStack_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  int iStack_11c;
  undefined4 uStack_118;
  undefined4 *puStack_114;
  int *piStack_110;
  undefined4 *puStack_10c;
  undefined4 uStack_108;
  int *piStack_104;
  int iStack_100;
  undefined1 auStack_fc [8];
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 *puStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 *puStack_d8;
  undefined4 uStack_d4;
  undefined4 *puStack_d0;
  undefined4 uStack_cc;
  undefined4 *puStack_c8;
  undefined4 uStack_c4;
  undefined4 *puStack_c0;
  undefined4 uStack_bc;
  undefined4 *puStack_b8;
  int iStack_ac;
  int *piStack_a8;
  undefined1 auStack_a4 [4];
  code *pcStack_a0;
  undefined *puStack_8c;
  int iStack_88;
  int **ppiStack_84;
  int iStack_80;
  undefined1 *puStack_7c;
  int *piStack_18;
  int iStack_14;
  
  if (*(int *)(param_1 + 0x10) != 0) {
    iVar6 = *(int *)(param_1 + 8);
    iVar2 = ___modsi3(*(int *)(param_1 + 0xc) + 1,*(undefined4 *)(*(int *)(param_1 + 0x10) + 0xc));
    return (uint)(iVar2 == iVar6);
  }
  iStack_ac = func_0x00e899f0();
  iStack_14 = 0x1a3c75;
  ppiStack_84 = &piStack_18;
  puStack_7c = (undefined1 *)&puStack_140;
  uVar7 = (uint)bRam0141dd48;
  iStack_88 = iRam001a41b0 + 0x1a3cb0;
  puStack_8c = PTR____gxx_personality_sj0_0127c070;
  iStack_80 = (uRam001a41b4 | 1) + 0x1a3cc4;
  piStack_18 = (int *)((int)register0x00000054 + -8);
  __Unwind_SjLj_Register(auStack_a4);
  if (uVar7 == 0) {
    uVar7 = 0xffffffff;
    pcStack_a0 = (code *)0xffffffff;
    uVar3 = func_0x00e8e7f8(0x132);
    *(undefined4 *)PTR_DAT_0127ca38 = uVar3;
    pcStack_a0 = (code *)0xffffffff;
    uVar3 = func_0x00e8e7f8(10);
    *(undefined4 *)PTR_DAT_0127c1ec = uVar3;
    pcStack_a0 = (code *)0xffffffff;
    uVar3 = func_0x00e8e7f8(0x262);
    *(undefined4 *)PTR_DAT_0127df70 = uVar3;
    pcStack_a0 = (code *)0xffffffff;
    uVar3 = func_0x00e8e7f8(0x79);
    unaff_r6 = (code *)0x1;
    *(undefined4 *)PTR_DAT_0127c6cc = uVar3;
    pcStack_a0 = (code *)0xffffffff;
    uVar3 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar3;
    pcStack_a0 = (code *)0xffffffff;
    uVar3 = func_0x00e8f1d0(0x42a);
    *(undefined4 *)PTR_DAT_0127ea18 = uVar3;
    pcStack_a0 = (code *)0xffffffff;
    uVar3 = func_0x00e8f1d0(0x42b);
    bRam0141dd48 = 1;
    *(undefined4 *)PTR_DAT_0127ea1c = uVar3;
  }
  if (*(char *)(iStack_ac + 0xc) == '\0') {
    piVar4 = (int *)(iStack_ac + 0x14);
  }
  else {
    piStack_a8 = (int *)(iStack_ac + 0x14);
    piStack_104 = (int *)PTR_DAT_0127df70;
    puStack_10c = (undefined4 *)PTR_DAT_0127ca38;
    piStack_110 = (int *)PTR_DAT_0127c1ec;
    puStack_114 = (undefined4 *)PTR_DAT_0127ea18;
    do {
      if (*(int *)(iStack_ac + 8) == 0) {
        if (((*(byte *)(*piStack_104 + 0xad) & 1) != 0) && (*(int *)(*piStack_104 + 0x60) == 0)) {
          pcStack_a0 = (code *)0x1c;
          func_0x00e97f1c();
        }
        pcStack_a0 = (code *)0x1d;
        System.Threading.Thread::Sleep(0,0x10,0);
      }
      else {
        pcStack_a0 = (code *)0x1;
        func_0x00e97d5c(&uStack_dc,0xd);
        pcStack_a0 = (code *)0x2;
        uStack_108 = (*(code *)*puStack_d8)(uStack_dc);
        if (*(int *)(iStack_ac + 8) == 0) {
          pcStack_a0 = (code *)0x3;
          func_0x00e899f0();
        }
        pcStack_a0 = (code *)0x4;
        func_0x00e97d5c(&uStack_d4,0xd);
        pcStack_a0 = (code *)0x5;
        iStack_100 = (*(code *)*puStack_d0)(uStack_d4);
        if (iStack_100 == 0) {
          uStack_118 = 0;
        }
        else {
          uStack_118 = *puStack_10c;
          pcStack_a0 = (code *)0x7;
          func_0x00e87108(uStack_118);
          pcStack_a0 = (code *)0x8;
          uStack_118 = func_0x00e860a0(uStack_118,iStack_100);
          if (((*(byte *)(*piStack_110 + 0xad) & 1) != 0) && (*(int *)(*piStack_110 + 0x60) == 0)) {
            pcStack_a0 = (code *)0x9;
            func_0x00e97f1c();
          }
          pcStack_a0 = (code *)0xa;
          System.DateTime::get_Now(&uStack_e8,0,0);
          uVar3 = uStack_e0;
          uVar5 = uStack_e8;
          uStack_124 = uStack_e4;
          if (*(int *)(iStack_ac + 8) == 0) {
            pcStack_a0 = (code *)0xb;
            func_0x00e899f0();
            uVar5 = extraout_r1;
            uStack_124 = extraout_r3;
          }
          uStack_128 = uVar3;
          pcStack_a0 = (code *)0xc;
          uStack_120 = uVar5;
          func_0x00e97d5c(&uStack_cc,10);
          unaff_r6 = (code *)*puStack_c8;
          pcStack_a0 = (code *)0xd;
          puStack_140 = puStack_c8;
          iStack_11c = (*unaff_r6)(uStack_cc,uStack_118,0,iStack_100);
          pcStack_a0 = (code *)0xe;
          System.DateTime::get_Now(&uStack_f4,0,0);
          pcStack_a0 = (code *)0xf;
          puStack_140 = puStack_ec;
          uStack_13c = uStack_120;
          uStack_138 = uStack_124;
          uStack_134 = uStack_128;
          uStack_130 = 0;
          System.DateTime::op_Subtraction(auStack_fc,0,uStack_f4,uStack_f0);
          for (; iStack_100 != iStack_11c; iStack_11c = iStack_11c + iVar2) {
            pcStack_a0 = (code *)0x13;
            UnityEngine.Debug::Log(0,*puStack_114,0);
            if (*(int *)(iStack_ac + 8) == 0) {
              pcStack_a0 = (code *)0x10;
              func_0x00e899f0();
            }
            pcStack_a0 = (code *)0x11;
            func_0x00e97d5c(&uStack_c4,10);
            unaff_r6 = (code *)*puStack_c0;
            pcStack_a0 = (code *)0x12;
            puStack_140 = puStack_c0;
            iVar2 = (*unaff_r6)(uStack_c4,uStack_118,iStack_11c,iStack_100 - iStack_11c);
          }
        }
        pcStack_a0 = (code *)0x14;
        iVar2 = Response::CreateResponse(0,uStack_108,0);
        if (iVar2 == 0) {
          pcStack_a0 = (code *)0x15;
          func_0x00e899f0();
          iVar2 = extraout_r2;
        }
        *(char *)(iVar2 + 8) = (char)uStack_108;
        pcStack_a0 = (code *)0x16;
        iStack_11c = iVar2;
        func_0x00e97d5c(&uStack_bc,4);
        pcStack_a0 = (code *)0x17;
        (*(code *)*puStack_b8)(uStack_bc,uStack_118);
        iVar2 = *piStack_a8;
        if (iVar2 == 0) {
          pcStack_a0 = (code *)0x18;
          iVar2 = func_0x00e899f0();
        }
        iVar6 = *(int *)(iVar2 + 0x34);
        iVar2 = iStack_11c;
        if (iVar6 == 0) {
          pcStack_a0 = (code *)0x19;
          iVar6 = func_0x00e899f0();
          iVar2 = extraout_r2_00;
        }
        pcStack_a0 = (code *)0x1a;
        ReceivedPacketCache::AddPacket(iVar6,iVar2);
        pcStack_a0 = (code *)0x1b;
        Receiver::updatePacket(iStack_ac,iStack_100);
      }
      piVar4 = piStack_a8;
    } while (*(char *)(iStack_ac + 0xc) != '\0');
  }
  if (*piVar4 != 0) {
    *(undefined1 *)(*piVar4 + 0x41) = 1;
    *(undefined1 *)(iStack_ac + 0x18) = 1;
    uVar7 = __Unwind_SjLj_Unregister(auStack_a4);
    return uVar7;
  }
  pcStack_a0 = (code *)0xffffffff;
  iStack_100 = func_0x00e899f0();
  pcStack_a0 = (code *)0xffffffff;
  __Unwind_SjLj_Resume(iStack_100);
  pcStack_a0 = (code *)uVar7;
  func_0x00e899f0();
  pcStack_a0 = unaff_r6;
  func_0x00e899f0();
  iVar2 = *(int *)(extraout_r3_00 + 100);
  if (cRam0141dd4c == '\0') {
    uVar3 = func_0x00e8e7f8(10);
    *(undefined4 *)PTR_DAT_0127c1ec = uVar3;
    uVar3 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar3;
    cRam0141dd4c = '\x01';
  }
  uStack_160 = 0;
  uStack_164 = 0;
  *(int *)(iVar2 + 0x28) = *(int *)(iVar2 + 0x28) + 1;
  puVar1 = PTR_DAT_0127c1ec;
  *(int *)(iVar2 + 0x2c) = *(int *)(iVar2 + 0x2c) + extraout_r1_00 + 2;
  iVar6 = *(int *)puVar1;
  if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  System.DateTime::get_Now(&uStack_170,0,0);
  System.DateTime::op_Subtraction
            (&uStack_178,0,uStack_170,uStack_16c,uStack_168,*(undefined4 *)(iVar2 + 0x1c),
             *(undefined4 *)(iVar2 + 0x20),*(undefined4 *)(iVar2 + 0x24),0);
  uStack_160 = uStack_174;
  uStack_164 = uStack_178;
  dVar9 = (double)System.TimeSpan::get_TotalSeconds(&uStack_164,0);
  if ((float)dVar9 <= 1.0) {
    return SUB84(dVar9,0);
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar6 = GameApp::GetInstance(0,0);
  uVar3 = *(undefined4 *)(iVar2 + 0x28);
  dVar9 = (double)System.TimeSpan::get_TotalSeconds(&uStack_164,0);
  if (iVar6 != 0) {
    uVar8 = FixedToFP(CONCAT44(uVar3,uVar3),0,0,0,0x20);
    *(float *)(iVar6 + 0x2c) = (float)uVar8 / (float)dVar9;
    iVar6 = GameApp::GetInstance(0,0);
    uVar3 = *(undefined4 *)(iVar2 + 0x2c);
    dVar9 = (double)System.TimeSpan::get_TotalSeconds(&uStack_164,0);
    if (iVar6 != 0) {
      uVar8 = FixedToFP(CONCAT44(uVar3,uVar3),0,0,0,0x20);
      *(float *)(iVar6 + 0x30) = (float)uVar8 / (float)dVar9;
      *(undefined8 *)(iVar2 + 0x28) = 0;
      iVar6 = *(int *)puVar1;
      if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      System.DateTime::get_Now(&uStack_184,0,0);
      *(uint *)(iVar2 + 0x24) = uStack_17c;
      *(undefined8 *)(iVar2 + 0x1c) = uStack_184;
      return uStack_17c;
    }
  }
  uVar7 = func_0x00e899f0();
  return uVar7;
}



// int32_t SynQueue__getDelta (SynQueue_o* __this, const MethodInfo* method);
// RVA 0x1a2af0

int SynQueue::getDelta(int param_1)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  int extraout_r1;
  int iVar4;
  int extraout_r2;
  uint uVar5;
  code *unaff_r6;
  undefined4 uStack_10c;
  undefined4 *puStack_108;
  int iStack_104;
  uint uStack_100;
  code *pcStack_fc;
  int **ppiStack_f8;
  undefined4 uStack_f4;
  undefined4 *apuStack_f0 [3];
  undefined4 uStack_e4;
  int iStack_e0;
  int iStack_dc;
  undefined4 *puStack_d8;
  uint uStack_d4;
  undefined4 uStack_d0;
  undefined4 *puStack_cc;
  undefined4 uStack_c8;
  undefined4 *puStack_c4;
  undefined4 uStack_c0;
  undefined4 *puStack_bc;
  undefined4 uStack_b8;
  undefined4 *puStack_b4;
  int iStack_a8;
  undefined1 auStack_a4 [4];
  code *pcStack_a0;
  undefined *puStack_8c;
  int iStack_88;
  int **ppiStack_84;
  int iStack_80;
  undefined1 *puStack_7c;
  int *piStack_10;
  int iStack_c;
  
  iVar4 = *(int *)(param_1 + 8);
  iVar3 = *(int *)(param_1 + 0xc);
  if (iVar4 < iVar3) {
    if (*(int *)(param_1 + 0x10) == 0) {
      iStack_a8 = func_0x00e899f0();
      iStack_c = 0x1a6b13;
      puStack_7c = (undefined1 *)apuStack_f0;
      uVar5 = (uint)bRam0141ddcc;
      iStack_88 = iRam001a6fc8 + 0x1a6b50;
      puStack_8c = PTR____gxx_personality_sj0_0127c070;
      iStack_80 = (uRam001a6fcc | 1) + 0x1a6b64;
      ppiStack_84 = &piStack_10;
      piStack_10 = (int *)((int)register0x00000054 + -8);
      __Unwind_SjLj_Register(auStack_a4);
      if (uVar5 == 0) {
        uVar5 = 0xffffffff;
        pcStack_a0 = (code *)0xffffffff;
        uVar1 = func_0x00e8e7f8(0x2f2);
        *(undefined4 *)PTR_DAT_0127e81c = uVar1;
        pcStack_a0 = (code *)0xffffffff;
        uVar1 = func_0x00e8e7f8(0x262);
        *(undefined4 *)PTR_DAT_0127df70 = uVar1;
        pcStack_a0 = (code *)0xffffffff;
        uVar1 = func_0x00e8e7f8(0x79);
        unaff_r6 = (code *)0x1;
        *(undefined4 *)PTR_DAT_0127c6cc = uVar1;
        pcStack_a0 = (code *)0xffffffff;
        uVar1 = func_0x00e8e7f8(1);
        *(undefined4 *)PTR_DAT_0127c380 = uVar1;
        pcStack_a0 = (code *)0xffffffff;
        uVar1 = func_0x00e8f1d0(0x431);
        *(undefined4 *)PTR_DAT_0127ea34 = uVar1;
        pcStack_a0 = (code *)0xffffffff;
        uVar1 = func_0x00e8f1d0(0x42f);
        *(undefined4 *)PTR_DAT_0127ea2c = uVar1;
        pcStack_a0 = (code *)0xffffffff;
        uVar1 = func_0x00e8f1d0(0x42b);
        bRam0141ddcc = 1;
        *(undefined4 *)PTR_DAT_0127ea1c = uVar1;
      }
      do {
        if (*(char *)(iStack_a8 + 0xc) == '\0') {
          if (*(int *)(iStack_a8 + 0x14) != 0) {
            *(undefined1 *)(*(int *)(iStack_a8 + 0x14) + 0x41) = 1;
            *(undefined1 *)(iStack_a8 + 0x18) = 1;
            iVar4 = __Unwind_SjLj_Unregister(auStack_a4);
            return iVar4;
          }
          pcStack_a0 = (code *)0xffffffff;
          uStack_d4 = func_0x00e899f0();
          pcStack_a0 = (code *)0xffffffff;
          __Unwind_SjLj_Resume(uStack_d4);
          pcStack_a0 = (code *)uVar5;
          func_0x00e899f0();
          pcStack_a0 = unaff_r6;
          func_0x00e899f0();
          iStack_104 = extraout_r1 << 0xf;
          uStack_f4 = 0x1a6fc7;
          uStack_100 = uVar5;
          pcStack_fc = unaff_r6;
          ppiStack_f8 = &piStack_10;
          if (cRam0141ddd0 == '\0') {
            uVar1 = func_0x00e8e7f8(0x132);
            *(undefined4 *)PTR_DAT_0127ca38 = uVar1;
            cRam0141ddd0 = '\x01';
          }
          if (extraout_r1 == 0) {
            iVar4 = func_0x00e899f0();
            return iVar4;
          }
          iVar4 = *(int *)(extraout_r1 + 0xc);
          uVar1 = *(undefined4 *)PTR_DAT_0127ca38;
          func_0x00e87108(uVar1);
          iVar4 = func_0x00e860a0(uVar1,iVar4 << 1);
          func_0x00e97d5c(&uStack_10c,9,extraout_r1);
          (*(code *)*puStack_108)(uStack_10c,iVar4,0);
          return iVar4;
        }
        if (*(int *)(iStack_a8 + 8) == 0) {
          pcStack_a0 = (code *)0x14;
          UnityEngine.Debug::Log(0,*(undefined4 *)PTR_DAT_0127ea34,0);
        }
        else {
          uStack_d4 = 0;
          puStack_d8 = (undefined4 *)PTR_DAT_0127e81c;
          iStack_dc = 0;
          while( true ) {
            iVar4 = *(int *)(iStack_a8 + 0x14);
            if (iVar4 == 0) {
              pcStack_a0 = (code *)0xa;
              iVar4 = func_0x00e899f0();
            }
            if (*(int *)(iVar4 + 0x38) == 0) {
              pcStack_a0 = (code *)0xb;
              func_0x00e899f0();
            }
            pcStack_a0 = (code *)0xc;
            uVar2 = SendPacketCache::isEmpty();
            if (((uVar2 | uStack_d4) & 1) != 0) goto LAB_001a6d6c;
            if (*(int *)(iStack_a8 + 0x14) == 0) break;
            if (*(int *)(*(int *)(iStack_a8 + 0x14) + 0x38) == 0) {
              pcStack_a0 = (code *)0x1;
              func_0x00e899f0();
            }
            pcStack_a0 = (code *)0x2;
            uVar1 = SendPacketCache::SendPacket();
            pcStack_a0 = (code *)0x3;
            iVar4 = func_0x001a2a3c(uVar1,*puStack_d8);
            if (iVar4 != 0) {
              pcStack_a0 = (code *)0x5;
              func_0x00e97d5c(&uStack_d0,4);
              pcStack_a0 = (code *)0x6;
              iVar4 = (*(code *)*puStack_cc)(uStack_d0);
              if (iVar4 == 0) {
                pcStack_a0 = (code *)0x7;
                func_0x00e899f0();
                iVar4 = extraout_r2;
              }
              uStack_e4 = *(undefined4 *)(iStack_a8 + 0x28);
              pcStack_a0 = (code *)0x8;
              uStack_d4 = (uint)(0x1ff < *(int *)(iVar4 + 0xc) + iStack_dc);
              iStack_e0 = iVar4;
              func_0x00e97d5c(&uStack_c8,9,iVar4);
              unaff_r6 = (code *)*puStack_c4;
              pcStack_a0 = (code *)0x9;
              (*unaff_r6)(uStack_c8,uStack_e4,iStack_dc);
              iStack_dc = iStack_dc + *(int *)(iStack_e0 + 0xc);
            }
          }
          pcStack_a0 = (code *)0xd;
          func_0x00e899f0();
LAB_001a6d6c:
          if (0 < iStack_dc) {
            iVar4 = iStack_a8;
            if (*(int *)(iStack_a8 + 8) == 0) {
              pcStack_a0 = (code *)0xe;
              iVar4 = func_0x00e899f0();
            }
            uStack_d4 = *(uint *)(iVar4 + 0x28);
            pcStack_a0 = (code *)0xf;
            func_0x00e97d5c(&uStack_c0,0xb);
            unaff_r6 = (code *)*puStack_bc;
            pcStack_a0 = (code *)0x10;
            apuStack_f0[0] = puStack_bc;
            (*unaff_r6)(uStack_c0,uStack_d4,0,iStack_dc);
            if (*(int *)(iStack_a8 + 8) == 0) {
              pcStack_a0 = (code *)0x11;
              func_0x00e899f0();
            }
            pcStack_a0 = (code *)0x12;
            func_0x00e97d5c(&uStack_b8,7);
            pcStack_a0 = (code *)0x13;
            (*(code *)*puStack_b4)(uStack_b8);
          }
        }
        if (((*(byte *)(*(int *)PTR_DAT_0127df70 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127df70 + 0x60) == 0)) {
          pcStack_a0 = (code *)0x15;
          func_0x00e97f1c();
        }
        pcStack_a0 = (code *)0x16;
        System.Threading.Thread::Sleep(0,0x14,0);
      } while( true );
    }
    iVar4 = *(int *)(*(int *)(param_1 + 0x10) + 0xc) + (iVar4 - iVar3);
  }
  else {
    iVar4 = iVar4 - iVar3;
  }
  return iVar4 + -1;
}



// int32_t SynQueue__getTail (SynQueue_o* __this, const MethodInfo* method);
// RVA 0x1a31bc

undefined4 SynQueue::getTail(int param_1)

{
  return *(undefined4 *)(param_1 + 8);
}



// int32_t SynQueue__getHead (SynQueue_o* __this, const MethodInfo* method);
// RVA 0x1a31c0

undefined4 SynQueue::getHead(int param_1)

{
  return *(undefined4 *)(param_1 + 0xc);
}



// int32_t SynQueue__getSize (SynQueue_o* __this, const MethodInfo* method);
// RVA 0x1a31c4

uint SynQueue::getSize(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined4 uStack_40;
  int iStack_3c;
  
  if (*(int *)(param_1 + 0x10) != 0) {
    return *(uint *)(*(int *)(param_1 + 0x10) + 0xc);
  }
  iVar1 = func_0x00e899f0(0);
  iVar3 = *(int *)(iVar1 + 0x10);
  if (iVar3 != 0) {
    uVar4 = *(uint *)(iVar1 + 0xc);
    if (*(uint *)(iVar3 + 0xc) <= uVar4) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    return *(uint *)(iVar3 + uVar4 * 4 + 0x10);
  }
  iVar1 = func_0x00e899f0();
  iVar3 = *(int *)(iVar1 + 0x10);
  if (iVar3 != 0) {
    uVar4 = *(uint *)(iVar1 + 0xc);
    if (*(uint *)(iVar3 + 0xc) <= uVar4) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    uVar4 = iVar3 + uVar4 * 4;
    *(undefined4 *)(uVar4 + 0x10) = 0;
    return uVar4;
  }
  iVar1 = func_0x00e899f0();
  iStack_3c = iVar3;
  if (cRam0141dde0 == '\0') {
    uVar2 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar2;
    uVar2 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar2;
    uVar2 = func_0x00e8f1d0(0x432);
    cRam0141dde0 = '\x01';
    *(undefined4 *)PTR_DAT_0127ea38 = uVar2;
  }
  uStack_40 = getDelta(iVar1);
  uVar2 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&uStack_40);
  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  uVar2 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127ea38,uVar2,0);
  UnityEngine.Debug::Log(0,uVar2,0);
  iVar3 = *(int *)(iVar1 + 0xc);
  if (iVar3 + 1 < *(int *)(iVar1 + 8)) {
    iVar3 = iVar3 + 5;
    do {
      iVar5 = *(int *)(iVar1 + 0x10);
      if (iVar5 == 0) goto LAB_001a73aa;
      if (*(uint *)(iVar5 + 0xc) <= iVar3 - 4U) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar5 = *(int *)(iVar5 + iVar3 * 4);
      if (iVar5 == 0) goto LAB_001a73aa;
      uVar2 = System.Object::GetType(iVar5,0);
      UnityEngine.Debug::Log(0,uVar2,0);
      uVar4 = *(uint *)(iVar1 + 8);
      iVar5 = iVar3 + -3;
      iVar3 = iVar3 + 1;
    } while (iVar5 < (int)uVar4);
  }
  else {
    iVar5 = *(int *)(iVar1 + 0x10);
    if (iVar5 == 0) {
LAB_001a73aa:
      iVar1 = func_0x00e899f0();
      if (cRam0141dde4 == '\x01') {
        uVar2 = *(undefined4 *)PTR_DAT_0127ccb4;
      }
      else {
        uVar2 = func_0x00e8e7f8(0xda);
        *(undefined4 *)PTR_DAT_0127ccb4 = uVar2;
        cRam0141dde4 = '\x01';
      }
      uVar2 = func_0x00e919f4(uVar2);
      Timer::_ctor();
      *(undefined4 *)(iVar1 + 0x10) = uVar2;
      if (pcRam014249f4 == (code *)0x0) {
        pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
      }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar4 = (*pcRam014249f4)(iVar1);
      return uVar4;
    }
    uVar4 = *(uint *)(iVar5 + 0xc);
    if (iVar3 < (int)(uVar4 - 1)) {
      for (iVar3 = iVar3 + 5; (int)(iVar3 - 4U) < (int)uVar4; iVar3 = iVar3 + 1) {
        if (uVar4 <= iVar3 - 4U) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar5 = *(int *)(iVar5 + iVar3 * 4);
        if (iVar5 == 0) goto LAB_001a73aa;
        uVar2 = System.Object::GetType(iVar5,0);
        UnityEngine.Debug::Log(0,uVar2,0);
        iVar5 = *(int *)(iVar1 + 0x10);
        if (iVar5 == 0) goto LAB_001a73aa;
        uVar4 = *(uint *)(iVar5 + 0xc);
      }
      uVar4 = *(uint *)(iVar1 + 8);
      if (0 < (int)uVar4) {
        uVar4 = 0;
        while (iVar5 != 0) {
          if (*(uint *)(iVar5 + 0xc) <= uVar4) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          iVar3 = *(int *)(iVar5 + uVar4 * 4 + 0x10);
          if (iVar3 == 0) break;
          uVar2 = System.Object::GetType(iVar3,0);
          UnityEngine.Debug::Log(0,uVar2,0);
          uVar4 = uVar4 + 1;
          if ((int)*(uint *)(iVar1 + 8) <= (int)uVar4) {
            return *(uint *)(iVar1 + 8);
          }
          iVar5 = *(int *)(iVar1 + 0x10);
        }
        goto LAB_001a73aa;
      }
    }
  }
  return uVar4;
}



// Il2CppObject* SynQueue__peek (SynQueue_o* __this, const MethodInfo* method);
// RVA 0x1a31d8

uint SynQueue::peek(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined4 uStack_38;
  int iStack_34;
  
  iVar2 = *(int *)(param_1 + 0x10);
  if (iVar2 != 0) {
    uVar4 = *(uint *)(param_1 + 0xc);
    if (*(uint *)(iVar2 + 0xc) <= uVar4) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    return *(uint *)(iVar2 + uVar4 * 4 + 0x10);
  }
  iVar2 = func_0x00e899f0();
  iVar3 = *(int *)(iVar2 + 0x10);
  if (iVar3 != 0) {
    uVar4 = *(uint *)(iVar2 + 0xc);
    if (*(uint *)(iVar3 + 0xc) <= uVar4) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    uVar4 = iVar3 + uVar4 * 4;
    *(undefined4 *)(uVar4 + 0x10) = 0;
    return uVar4;
  }
  iVar2 = func_0x00e899f0();
  iStack_34 = iVar3;
  if (cRam0141dde0 == '\0') {
    uVar1 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar1;
    uVar1 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar1;
    uVar1 = func_0x00e8f1d0(0x432);
    cRam0141dde0 = '\x01';
    *(undefined4 *)PTR_DAT_0127ea38 = uVar1;
  }
  uStack_38 = getDelta(iVar2);
  uVar1 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&uStack_38);
  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  uVar1 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127ea38,uVar1,0);
  UnityEngine.Debug::Log(0,uVar1,0);
  iVar3 = *(int *)(iVar2 + 0xc);
  if (iVar3 + 1 < *(int *)(iVar2 + 8)) {
    iVar3 = iVar3 + 5;
    do {
      iVar5 = *(int *)(iVar2 + 0x10);
      if (iVar5 == 0) goto LAB_001a73aa;
      if (*(uint *)(iVar5 + 0xc) <= iVar3 - 4U) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar5 = *(int *)(iVar5 + iVar3 * 4);
      if (iVar5 == 0) goto LAB_001a73aa;
      uVar1 = System.Object::GetType(iVar5,0);
      UnityEngine.Debug::Log(0,uVar1,0);
      uVar4 = *(uint *)(iVar2 + 8);
      iVar5 = iVar3 + -3;
      iVar3 = iVar3 + 1;
    } while (iVar5 < (int)uVar4);
  }
  else {
    iVar5 = *(int *)(iVar2 + 0x10);
    if (iVar5 == 0) {
LAB_001a73aa:
      iVar2 = func_0x00e899f0();
      if (cRam0141dde4 == '\x01') {
        uVar1 = *(undefined4 *)PTR_DAT_0127ccb4;
      }
      else {
        uVar1 = func_0x00e8e7f8(0xda);
        *(undefined4 *)PTR_DAT_0127ccb4 = uVar1;
        cRam0141dde4 = '\x01';
      }
      uVar1 = func_0x00e919f4(uVar1);
      Timer::_ctor();
      *(undefined4 *)(iVar2 + 0x10) = uVar1;
      if (pcRam014249f4 == (code *)0x0) {
        pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
      }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar4 = (*pcRam014249f4)(iVar2);
      return uVar4;
    }
    uVar4 = *(uint *)(iVar5 + 0xc);
    if (iVar3 < (int)(uVar4 - 1)) {
      for (iVar3 = iVar3 + 5; (int)(iVar3 - 4U) < (int)uVar4; iVar3 = iVar3 + 1) {
        if (uVar4 <= iVar3 - 4U) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar5 = *(int *)(iVar5 + iVar3 * 4);
        if (iVar5 == 0) goto LAB_001a73aa;
        uVar1 = System.Object::GetType(iVar5,0);
        UnityEngine.Debug::Log(0,uVar1,0);
        iVar5 = *(int *)(iVar2 + 0x10);
        if (iVar5 == 0) goto LAB_001a73aa;
        uVar4 = *(uint *)(iVar5 + 0xc);
      }
      uVar4 = *(uint *)(iVar2 + 8);
      if (0 < (int)uVar4) {
        uVar4 = 0;
        while (iVar5 != 0) {
          if (*(uint *)(iVar5 + 0xc) <= uVar4) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          iVar3 = *(int *)(iVar5 + uVar4 * 4 + 0x10);
          if (iVar3 == 0) break;
          uVar1 = System.Object::GetType(iVar3,0);
          UnityEngine.Debug::Log(0,uVar1,0);
          uVar4 = uVar4 + 1;
          if ((int)*(uint *)(iVar2 + 8) <= (int)uVar4) {
            return *(uint *)(iVar2 + 8);
          }
          iVar5 = *(int *)(iVar2 + 0x10);
        }
        goto LAB_001a73aa;
      }
    }
  }
  return uVar4;
}



// void SynQueue__clearHead (SynQueue_o* __this, const MethodInfo* method);
// RVA 0x1a31fc

void SynQueue::clearHead(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined4 uStack_28;
  int iStack_24;
  
  iVar3 = *(int *)(param_1 + 0x10);
  if (iVar3 != 0) {
    uVar4 = *(uint *)(param_1 + 0xc);
    if (*(uint *)(iVar3 + 0xc) <= uVar4) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    *(undefined4 *)(iVar3 + uVar4 * 4 + 0x10) = 0;
    return;
  }
  iVar1 = func_0x00e899f0();
  iStack_24 = iVar3;
  if (cRam0141dde0 == '\0') {
    uVar2 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar2;
    uVar2 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar2;
    uVar2 = func_0x00e8f1d0(0x432);
    cRam0141dde0 = '\x01';
    *(undefined4 *)PTR_DAT_0127ea38 = uVar2;
  }
  uStack_28 = getDelta(iVar1);
  uVar2 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&uStack_28);
  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  uVar2 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127ea38,uVar2,0);
  UnityEngine.Debug::Log(0,uVar2,0);
  iVar3 = *(int *)(iVar1 + 0xc);
  if (iVar3 + 1 < *(int *)(iVar1 + 8)) {
    iVar3 = iVar3 + 5;
    do {
      iVar5 = *(int *)(iVar1 + 0x10);
      if (iVar5 == 0) goto LAB_001a73aa;
      if (*(uint *)(iVar5 + 0xc) <= iVar3 - 4U) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar5 = *(int *)(iVar5 + iVar3 * 4);
      if (iVar5 == 0) goto LAB_001a73aa;
      uVar2 = System.Object::GetType(iVar5,0);
      UnityEngine.Debug::Log(0,uVar2,0);
      iVar5 = iVar3 + -3;
      iVar3 = iVar3 + 1;
    } while (iVar5 < *(int *)(iVar1 + 8));
  }
  else {
    iVar5 = *(int *)(iVar1 + 0x10);
    if (iVar5 == 0) {
LAB_001a73aa:
      iVar3 = func_0x00e899f0();
      if (cRam0141dde4 == '\x01') {
        uVar2 = *(undefined4 *)PTR_DAT_0127ccb4;
      }
      else {
        uVar2 = func_0x00e8e7f8(0xda);
        *(undefined4 *)PTR_DAT_0127ccb4 = uVar2;
        cRam0141dde4 = '\x01';
      }
      uVar2 = func_0x00e919f4(uVar2);
      Timer::_ctor();
      *(undefined4 *)(iVar3 + 0x10) = uVar2;
      if (pcRam014249f4 == (code *)0x0) {
        pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
      }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*pcRam014249f4)(iVar3);
      return;
    }
    uVar4 = *(uint *)(iVar5 + 0xc);
    if (iVar3 < (int)(uVar4 - 1)) {
      for (iVar3 = iVar3 + 5; (int)(iVar3 - 4U) < (int)uVar4; iVar3 = iVar3 + 1) {
        if (uVar4 <= iVar3 - 4U) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar5 = *(int *)(iVar5 + iVar3 * 4);
        if (iVar5 == 0) goto LAB_001a73aa;
        uVar2 = System.Object::GetType(iVar5,0);
        UnityEngine.Debug::Log(0,uVar2,0);
        iVar5 = *(int *)(iVar1 + 0x10);
        if (iVar5 == 0) goto LAB_001a73aa;
        uVar4 = *(uint *)(iVar5 + 0xc);
      }
      if (0 < *(int *)(iVar1 + 8)) {
        uVar4 = 0;
        while (iVar5 != 0) {
          if (*(uint *)(iVar5 + 0xc) <= uVar4) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          iVar3 = *(int *)(iVar5 + uVar4 * 4 + 0x10);
          if (iVar3 == 0) break;
          uVar2 = System.Object::GetType(iVar3,0);
          UnityEngine.Debug::Log(0,uVar2,0);
          uVar4 = uVar4 + 1;
          if (*(int *)(iVar1 + 8) <= (int)uVar4) {
            return;
          }
          iVar5 = *(int *)(iVar1 + 0x10);
        }
        goto LAB_001a73aa;
      }
    }
  }
  return;
}



// void SynQueue__Print (SynQueue_o* __this, const MethodInfo* method);
// RVA 0x1a3224

void SynQueue::Print(int param_1)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 uStack_18;
  
  if (cRam0141dde0 == '\0') {
    uVar1 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar1;
    uVar1 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar1;
    uVar1 = func_0x00e8f1d0(0x432);
    cRam0141dde0 = '\x01';
    *(undefined4 *)PTR_DAT_0127ea38 = uVar1;
  }
  uStack_18 = getDelta(param_1);
  uVar1 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&uStack_18);
  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  uVar1 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127ea38,uVar1,0);
  UnityEngine.Debug::Log(0,uVar1,0);
  iVar3 = *(int *)(param_1 + 0xc);
  if (iVar3 + 1 < *(int *)(param_1 + 8)) {
    iVar3 = iVar3 + 5;
    do {
      iVar4 = *(int *)(param_1 + 0x10);
      if (iVar4 == 0) goto LAB_001a73aa;
      if (*(uint *)(iVar4 + 0xc) <= iVar3 - 4U) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar4 = *(int *)(iVar4 + iVar3 * 4);
      if (iVar4 == 0) goto LAB_001a73aa;
      uVar1 = System.Object::GetType(iVar4,0);
      UnityEngine.Debug::Log(0,uVar1,0);
      iVar4 = iVar3 + -3;
      iVar3 = iVar3 + 1;
    } while (iVar4 < *(int *)(param_1 + 8));
  }
  else {
    iVar4 = *(int *)(param_1 + 0x10);
    if (iVar4 == 0) {
LAB_001a73aa:
      iVar3 = func_0x00e899f0();
      if (cRam0141dde4 == '\x01') {
        uVar1 = *(undefined4 *)PTR_DAT_0127ccb4;
      }
      else {
        uVar1 = func_0x00e8e7f8(0xda);
        *(undefined4 *)PTR_DAT_0127ccb4 = uVar1;
        cRam0141dde4 = '\x01';
      }
      uVar1 = func_0x00e919f4(uVar1);
      Timer::_ctor();
      *(undefined4 *)(iVar3 + 0x10) = uVar1;
      if (pcRam014249f4 == (code *)0x0) {
        pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
      }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*pcRam014249f4)(iVar3);
      return;
    }
    uVar2 = *(uint *)(iVar4 + 0xc);
    if (iVar3 < (int)(uVar2 - 1)) {
      for (iVar3 = iVar3 + 5; (int)(iVar3 - 4U) < (int)uVar2; iVar3 = iVar3 + 1) {
        if (uVar2 <= iVar3 - 4U) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar4 = *(int *)(iVar4 + iVar3 * 4);
        if (iVar4 == 0) goto LAB_001a73aa;
        uVar1 = System.Object::GetType(iVar4,0);
        UnityEngine.Debug::Log(0,uVar1,0);
        iVar4 = *(int *)(param_1 + 0x10);
        if (iVar4 == 0) goto LAB_001a73aa;
        uVar2 = *(uint *)(iVar4 + 0xc);
      }
      if (0 < *(int *)(param_1 + 8)) {
        uVar2 = 0;
        while (iVar4 != 0) {
          if (*(uint *)(iVar4 + 0xc) <= uVar2) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          iVar3 = *(int *)(iVar4 + uVar2 * 4 + 0x10);
          if (iVar3 == 0) break;
          uVar1 = System.Object::GetType(iVar3,0);
          UnityEngine.Debug::Log(0,uVar1,0);
          uVar2 = uVar2 + 1;
          if (*(int *)(param_1 + 8) <= (int)uVar2) {
            return;
          }
          iVar4 = *(int *)(param_1 + 0x10);
        }
        goto LAB_001a73aa;
      }
    }
  }
  return;
}



