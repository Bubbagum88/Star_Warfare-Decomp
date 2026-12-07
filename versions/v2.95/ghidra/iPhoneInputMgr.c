// iPhoneInputMgr - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void iPhoneInputMgr___ctor (iPhoneInputMgr_o* __this, const MethodInfo* method);
// RVA 0x101844

void iPhoneInputMgr::_ctor(void)

{
  return;
}



// void iPhoneInputMgr___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x10184c

void iPhoneInputMgr::_cctor(void)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  
  if (cRam0141cf2c == '\0') {
    uVar3 = func_0x00e8e7f8(0x180);
    *(undefined4 *)PTR_DAT_0127d8b8 = uVar3;
    uVar3 = func_0x00e8e7f8(0x182);
    *(undefined4 *)PTR_DAT_0127db40 = uVar3;
    cRam0141cf2c = '\x01';
  }
  puVar1 = PTR_DAT_0127d8b8;
  uVar3 = *(undefined4 *)PTR_DAT_0127d8b8;
  func_0x00e87108(uVar3);
  uVar3 = func_0x00e860a0(uVar3,0);
  puVar2 = PTR_DAT_0127db40;
  **(undefined4 **)(*(int *)PTR_DAT_0127db40 + 0x50) = uVar3;
  uVar3 = *(undefined4 *)puVar1;
  func_0x00e87108(uVar3);
  uVar3 = func_0x00e860a0(uVar3,0);
  *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 4) = uVar3;
  uVar3 = *(undefined4 *)puVar1;
  func_0x00e87108(uVar3);
  uVar3 = func_0x00e860a0(uVar3,1);
  *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 8) = uVar3;
  uVar3 = *(undefined4 *)puVar1;
  func_0x00e87108(uVar3);
  uVar3 = func_0x00e860a0(uVar3,2);
  *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0xc) = uVar3;
  return;
}



// UITouchInner_array* iPhoneInputMgr__MockTouches (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x101900

ulonglong iPhoneInputMgr::MockTouches(void)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint extraout_r1;
  uint extraout_r1_00;
  uint extraout_r1_01;
  uint extraout_r1_02;
  uint extraout_r1_03;
  int *piVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  uint uVar9;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  undefined4 uStack_168;
  undefined4 uStack_164;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  undefined4 uStack_154;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  uint uStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  uint uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined8 uStack_f0;
  undefined4 uStack_e8;
  uint uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  uint uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined8 uStack_c8;
  longlong lStack_c0;
  undefined8 uStack_b8;
  undefined4 uStack_b0;
  uint uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined8 uStack_a0;
  undefined4 uStack_98;
  uint uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  uint uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined8 uStack_78;
  undefined4 uStack_70;
  uint uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  uint uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined8 uStack_50;
  undefined4 uStack_48;
  uint uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  uint uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined8 uStack_28;
  
  if (cRam0141cf30 == '\0') {
    uVar2 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar2;
    uVar2 = func_0x00e8e7f8(0x3b);
    *(undefined4 *)PTR_DAT_0127c758 = uVar2;
    uVar2 = func_0x00e8e7f8(0x182);
    *(undefined4 *)PTR_DAT_0127db40 = uVar2;
    uVar2 = func_0x00e8e7f8(0x180);
    *(undefined4 *)PTR_DAT_0127d8b8 = uVar2;
    cRam0141cf30 = '\x01';
  }
  uStack_10c = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_108 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_104 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_60 = 0;
  uStack_88 = 0;
  uStack_b0 = 0;
  lStack_c0 = (ulonglong)uStack_10c << 0x20;
  uStack_b8 = CONCAT44(uStack_104,uStack_108);
  uStack_d8 = 0;
  uStack_38 = 0;
  uStack_48 = 0;
  uStack_70 = 0;
  uStack_98 = 0;
  uStack_e8 = 0;
  uStack_100 = 0;
  uStack_110 = 0;
  uStack_28 = 0;
  uStack_50 = 0;
  uStack_78 = 0;
  uStack_a0 = 0;
  uStack_c8 = 0;
  uStack_f0 = 0;
  uStack_fc = uStack_10c;
  uStack_f8 = uStack_108;
  uStack_f4 = uStack_104;
  uStack_e4 = uStack_10c;
  uStack_e0 = uStack_108;
  uStack_dc = uStack_104;
  uStack_d4 = uStack_10c;
  uStack_d0 = uStack_108;
  uStack_cc = uStack_104;
  uStack_ac = uStack_10c;
  uStack_a8 = uStack_108;
  uStack_a4 = uStack_104;
  uStack_94 = uStack_10c;
  uStack_90 = uStack_108;
  uStack_8c = uStack_104;
  uStack_84 = uStack_10c;
  uStack_80 = uStack_108;
  uStack_7c = uStack_104;
  uStack_6c = uStack_10c;
  uStack_68 = uStack_108;
  uStack_64 = uStack_104;
  uStack_5c = uStack_10c;
  uStack_58 = uStack_108;
  uStack_54 = uStack_104;
  uStack_44 = uStack_10c;
  uStack_40 = uStack_108;
  uStack_3c = uStack_104;
  uStack_34 = uStack_10c;
  uStack_30 = uStack_108;
  uStack_2c = uStack_104;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar3 = GameApp::GetInstance(0,0);
  if (iVar3 == 0) goto LAB_001065d4;
  iVar3 = GameApp::GetGameWorld(iVar3,0);
  puVar1 = PTR_DAT_0127c758;
  iVar4 = *(int *)PTR_DAT_0127c758;
  if (iVar3 == 0) {
    if (((*(ushort *)(iVar4 + 0xac) & 0x100) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar3 = UnityEngine.Input::get_touches(0,0);
    if (iVar3 == 0) goto LAB_001065d4;
    if (*(int *)(iVar3 + 0xc) == 0) goto LAB_00105e16;
    if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar3 = UnityEngine.Input::get_touches(0,0);
    if (iVar3 == 0) goto LAB_001065d4;
    iVar4 = *(int *)puVar1;
    if (*(int *)(iVar3 + 0xc) < 1) {
      if (((*(ushort *)(iVar4 + 0xac) & 0x100) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar3 = UnityEngine.Input::get_touches(0,0);
      if (iVar3 == 0) goto LAB_001065d4;
      iVar4 = *(int *)puVar1;
      if (*(int *)(iVar3 + 0xc) != 2) {
        if (((*(ushort *)(iVar4 + 0xac) & 0x100) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        iVar3 = UnityEngine.Input::get_touches(0,0);
        piVar6 = (int *)PTR_DAT_0127db40;
        if (iVar3 == 0) goto LAB_001065d4;
        if (((*(byte *)(*(int *)PTR_DAT_0127db40 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127db40 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        uVar2 = *(undefined4 *)(iVar3 + 0xc);
        uVar8 = *(undefined4 *)PTR_DAT_0127d8b8;
        func_0x00e87108(uVar8);
        uVar2 = func_0x00e860a0(uVar8,uVar2);
        **(undefined4 **)(*piVar6 + 0x50) = uVar2;
        iVar3 = UnityEngine.Input::get_touches(0,0);
        if (iVar3 == 0) goto LAB_001065d4;
        puVar7 = (undefined4 *)(iVar3 + 0x10);
        iVar4 = 0;
        uVar9 = 0;
        while( true ) {
          if ((int)*(uint *)(iVar3 + 0xc) <= (int)uVar9) break;
          if (*(uint *)(iVar3 + 0xc) <= uVar9) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          uStack_110 = *puVar7;
          uStack_10c = puVar7[1];
          uStack_108 = puVar7[2];
          uStack_104 = puVar7[3];
          uStack_f0 = *(undefined8 *)(puVar7 + 8);
          uStack_100 = (undefined4)*(undefined8 *)(puVar7 + 4);
          uStack_fc = (uint)((ulonglong)*(undefined8 *)(puVar7 + 4) >> 0x20);
          uStack_f8 = (undefined4)*(undefined8 *)(puVar7 + 6);
          uStack_f4 = (undefined4)((ulonglong)*(undefined8 *)(puVar7 + 6) >> 0x20);
          iVar5 = *piVar6;
          if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar5 = *piVar6;
          }
          iVar5 = **(int **)(iVar5 + 0x50);
          if (iVar5 == 0) goto LAB_001065d4;
          if (*(uint *)(iVar5 + 0xc) <= uVar9) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          UnityEngine.Touch::get_deltaPosition(&uStack_168,&uStack_110,0);
          *(undefined4 *)(iVar5 + iVar4 + 0x1c) = uStack_168;
          *(undefined4 *)(iVar5 + iVar4 + 0x20) = uStack_164;
          iVar5 = **(int **)(*piVar6 + 0x50);
          if (iVar5 == 0) goto LAB_001065d4;
          if (*(uint *)(iVar5 + 0xc) <= uVar9) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          uVar2 = UnityEngine.Touch::get_deltaTime(&uStack_110,0);
          *(undefined4 *)(iVar5 + iVar4 + 0x24) = uVar2;
          iVar5 = **(int **)(*piVar6 + 0x50);
          if (iVar5 == 0) goto LAB_001065d4;
          if (*(uint *)(iVar5 + 0xc) <= uVar9) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          uVar2 = UnityEngine.Touch::get_fingerId(&uStack_110,0);
          *(undefined4 *)(iVar5 + iVar4 + 0x10) = uVar2;
          iVar5 = **(int **)(*piVar6 + 0x50);
          if (iVar5 == 0) goto LAB_001065d4;
          if (*(uint *)(iVar5 + 0xc) <= uVar9) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          uVar2 = UnityEngine.Touch::get_phase(&uStack_110,0);
          *(undefined4 *)(iVar5 + iVar4 + 0x2c) = uVar2;
          iVar5 = **(int **)(*piVar6 + 0x50);
          if (iVar5 == 0) goto LAB_001065d4;
          if (*(uint *)(iVar5 + 0xc) <= uVar9) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          UnityEngine.Touch::get_position(&uStack_170,&uStack_110,0);
          *(undefined4 *)(iVar5 + iVar4 + 0x14) = uStack_170;
          *(undefined4 *)(iVar5 + iVar4 + 0x18) = uStack_16c;
          iVar5 = **(int **)(*piVar6 + 0x50);
          if (iVar5 == 0) goto LAB_001065d4;
          if (*(uint *)(iVar5 + 0xc) <= uVar9) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          uVar2 = UnityEngine.Touch::get_tapCount(&uStack_110,0);
          iVar5 = iVar5 + iVar4;
          iVar4 = iVar4 + 0x20;
          puVar7 = puVar7 + 10;
          uVar9 = uVar9 + 1;
          *(undefined4 *)(iVar5 + 0x28) = uVar2;
        }
        goto LAB_001065b2;
      }
      if (((*(ushort *)(iVar4 + 0xac) & 0x100) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar3 = UnityEngine.Input::get_touches(0,0);
      piVar6 = (int *)PTR_DAT_0127db40;
      if (iVar3 == 0) goto LAB_001065d4;
      puVar7 = (undefined4 *)(iVar3 + 0x10);
      iVar4 = 0;
      uVar9 = 0;
      while( true ) {
        if ((int)*(uint *)(iVar3 + 0xc) <= (int)uVar9) break;
        if (*(uint *)(iVar3 + 0xc) <= uVar9) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        uStack_e8 = *puVar7;
        uStack_e4 = puVar7[1];
        uStack_e0 = puVar7[2];
        uStack_dc = puVar7[3];
        uStack_c8 = *(undefined8 *)(puVar7 + 8);
        uStack_d8 = (undefined4)*(undefined8 *)(puVar7 + 4);
        uStack_d4 = (uint)((ulonglong)*(undefined8 *)(puVar7 + 4) >> 0x20);
        uStack_d0 = (undefined4)*(undefined8 *)(puVar7 + 6);
        uStack_cc = (undefined4)((ulonglong)*(undefined8 *)(puVar7 + 6) >> 0x20);
        iVar5 = *piVar6;
        if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar5 = *piVar6;
        }
        iVar5 = *(int *)(*(int *)(iVar5 + 0x50) + 0xc);
        if (iVar5 == 0) goto LAB_001065d4;
        if (*(uint *)(iVar5 + 0xc) <= uVar9) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        UnityEngine.Touch::get_deltaPosition(&uStack_158,&uStack_e8,0);
        *(undefined4 *)(iVar5 + iVar4 + 0x1c) = uStack_158;
        *(undefined4 *)(iVar5 + iVar4 + 0x20) = uStack_154;
        iVar5 = *(int *)(*(int *)(*piVar6 + 0x50) + 0xc);
        if (iVar5 == 0) goto LAB_001065d4;
        if (*(uint *)(iVar5 + 0xc) <= uVar9) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        uVar2 = UnityEngine.Touch::get_deltaTime(&uStack_e8,0);
        *(undefined4 *)(iVar5 + iVar4 + 0x24) = uVar2;
        iVar5 = *(int *)(*(int *)(*piVar6 + 0x50) + 0xc);
        if (iVar5 == 0) goto LAB_001065d4;
        if (*(uint *)(iVar5 + 0xc) <= uVar9) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        uVar2 = UnityEngine.Touch::get_fingerId(&uStack_e8,0);
        *(undefined4 *)(iVar5 + iVar4 + 0x10) = uVar2;
        iVar5 = *(int *)(*(int *)(*piVar6 + 0x50) + 0xc);
        if (iVar5 == 0) goto LAB_001065d4;
        if (*(uint *)(iVar5 + 0xc) <= uVar9) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        uVar2 = UnityEngine.Touch::get_phase(&uStack_e8,0);
        *(undefined4 *)(iVar5 + iVar4 + 0x2c) = uVar2;
        iVar5 = *(int *)(*(int *)(*piVar6 + 0x50) + 0xc);
        if (iVar5 == 0) goto LAB_001065d4;
        if (*(uint *)(iVar5 + 0xc) <= uVar9) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        UnityEngine.Touch::get_position(&uStack_160,&uStack_e8,0);
        *(undefined4 *)(iVar5 + iVar4 + 0x14) = uStack_160;
        *(undefined4 *)(iVar5 + iVar4 + 0x18) = uStack_15c;
        iVar5 = *(int *)(*(int *)(*piVar6 + 0x50) + 0xc);
        if (iVar5 == 0) goto LAB_001065d4;
        if (*(uint *)(iVar5 + 0xc) <= uVar9) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        uVar2 = UnityEngine.Touch::get_tapCount(&uStack_e8,0);
        iVar5 = iVar5 + iVar4;
        iVar4 = iVar4 + 0x20;
        puVar7 = puVar7 + 10;
        uVar9 = uVar9 + 1;
        *(undefined4 *)(iVar5 + 0x28) = uVar2;
      }
      goto LAB_001063ce;
    }
    if (((*(ushort *)(iVar4 + 0xac) & 0x100) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar3 = UnityEngine.Input::get_touches(0,0);
    puVar1 = PTR_DAT_0127db40;
    if (iVar3 == 0) goto LAB_001065d4;
    if (0 < *(int *)(iVar3 + 0xc)) {
      uStack_b0 = *(undefined4 *)(iVar3 + 0x20);
      uStack_ac = *(uint *)(iVar3 + 0x24);
      uStack_a8 = *(undefined4 *)(iVar3 + 0x28);
      uStack_a4 = *(undefined4 *)(iVar3 + 0x2c);
      uStack_a0 = *(undefined8 *)(iVar3 + 0x30);
      lStack_c0 = *(longlong *)(iVar3 + 0x10);
      uStack_b8 = *(undefined8 *)(iVar3 + 0x18);
      iVar3 = *(int *)PTR_DAT_0127db40;
      if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar3 = *(int *)puVar1;
      }
      iVar3 = *(int *)(*(int *)(iVar3 + 0x50) + 8);
      if (iVar3 == 0) goto LAB_001065d4;
      if (*(int *)(iVar3 + 0xc) == 0) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      UnityEngine.Touch::get_deltaPosition(&uStack_148,&lStack_c0,0);
      *(undefined4 *)(iVar3 + 0x1c) = uStack_148;
      *(undefined4 *)(iVar3 + 0x20) = uStack_144;
      iVar3 = *(int *)(*(int *)(*(int *)puVar1 + 0x50) + 8);
      if (iVar3 == 0) goto LAB_001065d4;
      if (*(int *)(iVar3 + 0xc) == 0) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      uVar2 = UnityEngine.Touch::get_deltaTime(&lStack_c0,0);
      *(undefined4 *)(iVar3 + 0x24) = uVar2;
      iVar3 = *(int *)(*(int *)(*(int *)puVar1 + 0x50) + 8);
      if (iVar3 == 0) goto LAB_001065d4;
      if (*(int *)(iVar3 + 0xc) == 0) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      uVar2 = UnityEngine.Touch::get_fingerId(&lStack_c0,0);
      *(undefined4 *)(iVar3 + 0x10) = uVar2;
      iVar3 = *(int *)(*(int *)(*(int *)puVar1 + 0x50) + 8);
      if (iVar3 == 0) goto LAB_001065d4;
      if (*(int *)(iVar3 + 0xc) == 0) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      uVar2 = UnityEngine.Touch::get_phase(&lStack_c0,0);
      *(undefined4 *)(iVar3 + 0x2c) = uVar2;
      iVar3 = *(int *)(*(int *)(*(int *)puVar1 + 0x50) + 8);
      if (iVar3 == 0) goto LAB_001065d4;
      if (*(int *)(iVar3 + 0xc) == 0) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      UnityEngine.Touch::get_position(&uStack_150,&lStack_c0,0);
      *(undefined4 *)(iVar3 + 0x14) = uStack_150;
      *(undefined4 *)(iVar3 + 0x18) = uStack_14c;
      iVar3 = *(int *)(*(int *)(*(int *)puVar1 + 0x50) + 8);
      if (iVar3 == 0) goto LAB_001065d4;
      if (*(int *)(iVar3 + 0xc) == 0) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      uVar2 = UnityEngine.Touch::get_tapCount(&lStack_c0,0);
      *(undefined4 *)(iVar3 + 0x28) = uVar2;
    }
    puVar1 = PTR_DAT_0127db40;
    iVar3 = *(int *)PTR_DAT_0127db40;
    uVar9 = (uint)*(byte *)(iVar3 + 0xad);
    if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (uVar9 = *(uint *)(iVar3 + 0x60), uVar9 == 0)) {
      func_0x00e97f1c();
      iVar3 = *(int *)puVar1;
      uVar9 = extraout_r1;
    }
  }
  else {
    if (((*(ushort *)(iVar4 + 0xac) & 0x100) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar3 = UnityEngine.Input::get_touches(0,0);
    if (iVar3 == 0) goto LAB_001065d4;
    if (*(int *)(iVar3 + 0xc) == 0) {
LAB_00105e16:
      puVar1 = PTR_DAT_0127db40;
      iVar3 = *(int *)PTR_DAT_0127db40;
      uVar9 = (uint)*(byte *)(iVar3 + 0xad);
      if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (uVar9 = *(uint *)(iVar3 + 0x60), uVar9 == 0)) {
        func_0x00e97f1c();
        iVar3 = *(int *)puVar1;
        uVar9 = extraout_r1_00;
      }
      puVar7 = (undefined4 *)(*(int *)(iVar3 + 0x50) + 4);
      goto LAB_001065ca;
    }
    if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar3 = UnityEngine.Input::get_touches(0,0);
    if (iVar3 == 0) goto LAB_001065d4;
    iVar4 = *(int *)puVar1;
    if (*(int *)(iVar3 + 0xc) != 1) {
      if (((*(ushort *)(iVar4 + 0xac) & 0x100) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar3 = UnityEngine.Input::get_touches(0,0);
      if (iVar3 == 0) goto LAB_001065d4;
      iVar4 = *(int *)puVar1;
      if (*(int *)(iVar3 + 0xc) != 2) {
        if (((*(ushort *)(iVar4 + 0xac) & 0x100) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        iVar3 = UnityEngine.Input::get_touches(0,0);
        piVar6 = (int *)PTR_DAT_0127db40;
        if (iVar3 == 0) {
LAB_001065d4:
          uVar9 = func_0x00e899f0();
          uVar2 = UnityEngine.Time::get_time(0,0);
          *(undefined4 *)(uVar9 + 0x10) = uVar2;
          return (ulonglong)uVar9;
        }
        if (((*(byte *)(*(int *)PTR_DAT_0127db40 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127db40 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        uVar8 = *(undefined4 *)(iVar3 + 0xc);
        uVar2 = *(undefined4 *)PTR_DAT_0127d8b8;
        func_0x00e87108(uVar2);
        uVar2 = func_0x00e860a0(uVar2,uVar8);
        **(undefined4 **)(*piVar6 + 0x50) = uVar2;
        iVar3 = UnityEngine.Input::get_touches(0,0);
        if (iVar3 == 0) goto LAB_001065d4;
        puVar7 = (undefined4 *)(iVar3 + 0x10);
        iVar4 = 0;
        uVar9 = 0;
        while( true ) {
          if ((int)*(uint *)(iVar3 + 0xc) <= (int)uVar9) break;
          if (*(uint *)(iVar3 + 0xc) <= uVar9) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          uStack_98 = *puVar7;
          uStack_94 = puVar7[1];
          uStack_90 = puVar7[2];
          uStack_8c = puVar7[3];
          uStack_78 = *(undefined8 *)(puVar7 + 8);
          uStack_88 = (undefined4)*(undefined8 *)(puVar7 + 4);
          uStack_84 = (uint)((ulonglong)*(undefined8 *)(puVar7 + 4) >> 0x20);
          uStack_80 = (undefined4)*(undefined8 *)(puVar7 + 6);
          uStack_7c = (undefined4)((ulonglong)*(undefined8 *)(puVar7 + 6) >> 0x20);
          iVar5 = *piVar6;
          if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar5 = *piVar6;
          }
          iVar5 = **(int **)(iVar5 + 0x50);
          if (iVar5 == 0) goto LAB_001065d4;
          if (*(uint *)(iVar5 + 0xc) <= uVar9) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          UnityEngine.Touch::get_deltaPosition(&uStack_138,&uStack_98,0);
          *(undefined4 *)(iVar5 + iVar4 + 0x1c) = uStack_138;
          *(undefined4 *)(iVar5 + iVar4 + 0x20) = uStack_134;
          iVar5 = **(int **)(*piVar6 + 0x50);
          if (iVar5 == 0) goto LAB_001065d4;
          if (*(uint *)(iVar5 + 0xc) <= uVar9) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          uVar2 = UnityEngine.Touch::get_deltaTime(&uStack_98,0);
          *(undefined4 *)(iVar5 + iVar4 + 0x24) = uVar2;
          iVar5 = **(int **)(*piVar6 + 0x50);
          if (iVar5 == 0) goto LAB_001065d4;
          if (*(uint *)(iVar5 + 0xc) <= uVar9) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          uVar2 = UnityEngine.Touch::get_fingerId(&uStack_98,0);
          *(undefined4 *)(iVar5 + iVar4 + 0x10) = uVar2;
          iVar5 = **(int **)(*piVar6 + 0x50);
          if (iVar5 == 0) goto LAB_001065d4;
          if (*(uint *)(iVar5 + 0xc) <= uVar9) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          uVar2 = UnityEngine.Touch::get_phase(&uStack_98,0);
          *(undefined4 *)(iVar5 + iVar4 + 0x2c) = uVar2;
          iVar5 = **(int **)(*piVar6 + 0x50);
          if (iVar5 == 0) goto LAB_001065d4;
          if (*(uint *)(iVar5 + 0xc) <= uVar9) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          UnityEngine.Touch::get_position(&uStack_140,&uStack_98,0);
          *(undefined4 *)(iVar5 + iVar4 + 0x14) = uStack_140;
          *(undefined4 *)(iVar5 + iVar4 + 0x18) = uStack_13c;
          iVar5 = **(int **)(*piVar6 + 0x50);
          if (iVar5 == 0) goto LAB_001065d4;
          if (*(uint *)(iVar5 + 0xc) <= uVar9) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          uVar2 = UnityEngine.Touch::get_tapCount(&uStack_98,0);
          iVar5 = iVar5 + iVar4;
          iVar4 = iVar4 + 0x20;
          uVar9 = uVar9 + 1;
          *(undefined4 *)(iVar5 + 0x28) = uVar2;
          puVar7 = puVar7 + 10;
        }
LAB_001065b2:
        iVar3 = *piVar6;
        uVar9 = (uint)*(byte *)(iVar3 + 0xad);
        if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (uVar9 = *(uint *)(iVar3 + 0x60), uVar9 == 0)) {
          func_0x00e97f1c();
          iVar3 = *piVar6;
          uVar9 = extraout_r1_03;
        }
        puVar7 = *(undefined4 **)(iVar3 + 0x50);
        goto LAB_001065ca;
      }
      if (((*(ushort *)(iVar4 + 0xac) & 0x100) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar3 = UnityEngine.Input::get_touches(0,0);
      piVar6 = (int *)PTR_DAT_0127db40;
      if (iVar3 == 0) goto LAB_001065d4;
      puVar7 = (undefined4 *)(iVar3 + 0x10);
      iVar4 = 0;
      uVar9 = 0;
      while( true ) {
        if ((int)*(uint *)(iVar3 + 0xc) <= (int)uVar9) break;
        if (*(uint *)(iVar3 + 0xc) <= uVar9) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        uStack_70 = *puVar7;
        uStack_6c = puVar7[1];
        uStack_68 = puVar7[2];
        uStack_64 = puVar7[3];
        uStack_50 = *(undefined8 *)(puVar7 + 8);
        uStack_60 = (undefined4)*(undefined8 *)(puVar7 + 4);
        uStack_5c = (uint)((ulonglong)*(undefined8 *)(puVar7 + 4) >> 0x20);
        uStack_58 = (undefined4)*(undefined8 *)(puVar7 + 6);
        uStack_54 = (undefined4)((ulonglong)*(undefined8 *)(puVar7 + 6) >> 0x20);
        iVar5 = *piVar6;
        if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar5 = *piVar6;
        }
        iVar5 = *(int *)(*(int *)(iVar5 + 0x50) + 0xc);
        if (iVar5 == 0) goto LAB_001065d4;
        if (*(uint *)(iVar5 + 0xc) <= uVar9) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        UnityEngine.Touch::get_deltaPosition(&uStack_128,&uStack_70,0);
        *(undefined4 *)(iVar5 + iVar4 + 0x1c) = uStack_128;
        *(undefined4 *)(iVar5 + iVar4 + 0x20) = uStack_124;
        iVar5 = *(int *)(*(int *)(*piVar6 + 0x50) + 0xc);
        if (iVar5 == 0) goto LAB_001065d4;
        if (*(uint *)(iVar5 + 0xc) <= uVar9) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        uVar2 = UnityEngine.Touch::get_deltaTime(&uStack_70,0);
        *(undefined4 *)(iVar5 + iVar4 + 0x24) = uVar2;
        iVar5 = *(int *)(*(int *)(*piVar6 + 0x50) + 0xc);
        if (iVar5 == 0) goto LAB_001065d4;
        if (*(uint *)(iVar5 + 0xc) <= uVar9) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        uVar2 = UnityEngine.Touch::get_fingerId(&uStack_70,0);
        *(undefined4 *)(iVar5 + iVar4 + 0x10) = uVar2;
        iVar5 = *(int *)(*(int *)(*piVar6 + 0x50) + 0xc);
        if (iVar5 == 0) goto LAB_001065d4;
        if (*(uint *)(iVar5 + 0xc) <= uVar9) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        uVar2 = UnityEngine.Touch::get_phase(&uStack_70,0);
        *(undefined4 *)(iVar5 + iVar4 + 0x2c) = uVar2;
        iVar5 = *(int *)(*(int *)(*piVar6 + 0x50) + 0xc);
        if (iVar5 == 0) goto LAB_001065d4;
        if (*(uint *)(iVar5 + 0xc) <= uVar9) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        UnityEngine.Touch::get_position(&uStack_130,&uStack_70,0);
        *(undefined4 *)(iVar5 + iVar4 + 0x14) = uStack_130;
        *(undefined4 *)(iVar5 + iVar4 + 0x18) = uStack_12c;
        iVar5 = *(int *)(*(int *)(*piVar6 + 0x50) + 0xc);
        if (iVar5 == 0) goto LAB_001065d4;
        if (*(uint *)(iVar5 + 0xc) <= uVar9) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        uVar2 = UnityEngine.Touch::get_tapCount(&uStack_70,0);
        iVar5 = iVar5 + iVar4;
        iVar4 = iVar4 + 0x20;
        uVar9 = uVar9 + 1;
        *(undefined4 *)(iVar5 + 0x28) = uVar2;
        puVar7 = puVar7 + 10;
      }
LAB_001063ce:
      iVar3 = *piVar6;
      uVar9 = (uint)*(byte *)(iVar3 + 0xad);
      if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (uVar9 = *(uint *)(iVar3 + 0x60), uVar9 == 0)) {
        func_0x00e97f1c();
        iVar3 = *piVar6;
        uVar9 = extraout_r1_02;
      }
      puVar7 = (undefined4 *)(*(int *)(iVar3 + 0x50) + 0xc);
      goto LAB_001065ca;
    }
    if (((*(ushort *)(iVar4 + 0xac) & 0x100) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar3 = UnityEngine.Input::get_touches(0,0);
    puVar1 = PTR_DAT_0127db40;
    if (iVar3 == 0) goto LAB_001065d4;
    puVar7 = (undefined4 *)(iVar3 + 0x10);
    iVar4 = 0;
    uVar9 = 0;
    while( true ) {
      if ((int)*(uint *)(iVar3 + 0xc) <= (int)uVar9) break;
      if (*(uint *)(iVar3 + 0xc) <= uVar9) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      uStack_48 = *puVar7;
      uStack_44 = puVar7[1];
      uStack_40 = puVar7[2];
      uStack_3c = puVar7[3];
      uStack_28 = *(undefined8 *)(puVar7 + 8);
      uStack_38 = (undefined4)*(undefined8 *)(puVar7 + 4);
      uStack_34 = (uint)((ulonglong)*(undefined8 *)(puVar7 + 4) >> 0x20);
      uStack_30 = (undefined4)*(undefined8 *)(puVar7 + 6);
      uStack_2c = (undefined4)((ulonglong)*(undefined8 *)(puVar7 + 6) >> 0x20);
      iVar5 = *(int *)puVar1;
      if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar5 = *(int *)puVar1;
      }
      iVar5 = *(int *)(*(int *)(iVar5 + 0x50) + 8);
      if (iVar5 == 0) goto LAB_001065d4;
      if (*(uint *)(iVar5 + 0xc) <= uVar9) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      UnityEngine.Touch::get_deltaPosition(&uStack_118,&uStack_48,0);
      *(undefined4 *)(iVar5 + iVar4 + 0x1c) = uStack_118;
      *(undefined4 *)(iVar5 + iVar4 + 0x20) = uStack_114;
      iVar5 = *(int *)(*(int *)(*(int *)puVar1 + 0x50) + 8);
      if (iVar5 == 0) goto LAB_001065d4;
      if (*(uint *)(iVar5 + 0xc) <= uVar9) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      uVar2 = UnityEngine.Touch::get_deltaTime(&uStack_48,0);
      *(undefined4 *)(iVar5 + iVar4 + 0x24) = uVar2;
      iVar5 = *(int *)(*(int *)(*(int *)puVar1 + 0x50) + 8);
      if (iVar5 == 0) goto LAB_001065d4;
      if (*(uint *)(iVar5 + 0xc) <= uVar9) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      uVar2 = UnityEngine.Touch::get_fingerId(&uStack_48,0);
      *(undefined4 *)(iVar5 + iVar4 + 0x10) = uVar2;
      iVar5 = *(int *)(*(int *)(*(int *)puVar1 + 0x50) + 8);
      if (iVar5 == 0) goto LAB_001065d4;
      if (*(uint *)(iVar5 + 0xc) <= uVar9) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      uVar2 = UnityEngine.Touch::get_phase(&uStack_48,0);
      *(undefined4 *)(iVar5 + iVar4 + 0x2c) = uVar2;
      iVar5 = *(int *)(*(int *)(*(int *)puVar1 + 0x50) + 8);
      if (iVar5 == 0) goto LAB_001065d4;
      if (*(uint *)(iVar5 + 0xc) <= uVar9) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      UnityEngine.Touch::get_position(&uStack_120,&uStack_48,0);
      *(undefined4 *)(iVar5 + iVar4 + 0x14) = uStack_120;
      *(undefined4 *)(iVar5 + iVar4 + 0x18) = uStack_11c;
      iVar5 = *(int *)(*(int *)(*(int *)puVar1 + 0x50) + 8);
      if (iVar5 == 0) goto LAB_001065d4;
      if (*(uint *)(iVar5 + 0xc) <= uVar9) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      uVar2 = UnityEngine.Touch::get_tapCount(&uStack_48,0);
      iVar5 = iVar5 + iVar4;
      iVar4 = iVar4 + 0x20;
      puVar7 = puVar7 + 10;
      uVar9 = uVar9 + 1;
      *(undefined4 *)(iVar5 + 0x28) = uVar2;
    }
    iVar3 = *(int *)puVar1;
    uVar9 = (uint)*(byte *)(iVar3 + 0xad);
    if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (uVar9 = *(uint *)(iVar3 + 0x60), uVar9 == 0)) {
      func_0x00e97f1c();
      iVar3 = *(int *)puVar1;
      uVar9 = extraout_r1_01;
    }
  }
  puVar7 = (undefined4 *)(*(int *)(iVar3 + 0x50) + 8);
LAB_001065ca:
  return CONCAT44(uVar9,*puVar7);
}



