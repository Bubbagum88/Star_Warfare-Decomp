// iPhoneInputMgr - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void iPhoneInputMgr___ctor (iPhoneInputMgr_o* __this, const MethodInfo* method);
// RVA 0x101844

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void iPhoneInputMgr::_ctor(iPhoneInputMgr *__this,void *method)

{
  return;
}



// void iPhoneInputMgr___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x10184c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void iPhoneInputMgr::_cctor(void *__this,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  
  if (cRam0141cf2c == '\0') {
    uVar3 = func_0x00e8e7f8(0x180);
    *(undefined4 *)PTR_DAT_0127d8b8 = uVar3;
    uVar3 = func_0x00e8e7f8(0x182);
    method = PTR_DAT_0127db40;
    *(undefined4 *)PTR_DAT_0127db40 = uVar3;
    cRam0141cf2c = '\x01';
  }
  puVar1 = PTR_DAT_0127d8b8;
  uVar3 = *(undefined4 *)PTR_DAT_0127d8b8;
  func_0x00e87108(uVar3,method);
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

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * iPhoneInputMgr::MockTouches(void *__this,void *method)

{
  UnityEngine_Touch __this_00;
  UnityEngine_Touch __this_01;
  UnityEngine_Touch __this_02;
  UnityEngine_Touch __this_03;
  UnityEngine_Touch __this_04;
  UnityEngine_Touch __this_05;
  UnityEngine_Touch __this_06;
  UnityEngine_Touch __this_07;
  UnityEngine_Touch __this_08;
  UnityEngine_Touch __this_09;
  UnityEngine_Touch __this_10;
  UnityEngine_Touch __this_11;
  UnityEngine_Touch __this_12;
  UnityEngine_Touch __this_13;
  UnityEngine_Touch __this_14;
  UnityEngine_Touch __this_15;
  UnityEngine_Touch __this_16;
  UnityEngine_Touch __this_17;
  UnityEngine_Touch __this_18;
  UnityEngine_Touch __this_19;
  UnityEngine_Touch __this_20;
  UnityEngine_Touch __this_21;
  UnityEngine_Touch __this_22;
  UnityEngine_Touch __this_23;
  UnityEngine_Touch __this_24;
  UnityEngine_Touch __this_25;
  UnityEngine_Touch __this_26;
  UnityEngine_Touch __this_27;
  UnityEngine_Touch __this_28;
  UnityEngine_Touch __this_29;
  UnityEngine_Touch __this_30;
  UnityEngine_Touch __this_31;
  UnityEngine_Touch __this_32;
  UnityEngine_Touch __this_33;
  UnityEngine_Touch __this_34;
  UnityEngine_Touch __this_35;
  undefined4 uVar1;
  undefined *puVar2;
  undefined4 uVar3;
  GameApp *__this_36;
  GameWorld *pGVar4;
  int iVar5;
  void *pvVar6;
  int iVar7;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  undefined4 *puVar8;
  undefined4 extraout_r0_02;
  undefined4 extraout_r0_03;
  undefined4 extraout_r0_04;
  undefined4 extraout_r0_05;
  int extraout_r2;
  undefined4 extraout_r2_00;
  undefined4 extraout_r2_01;
  undefined4 extraout_r2_02;
  undefined4 extraout_r2_03;
  int extraout_r2_04;
  undefined4 extraout_r2_05;
  undefined4 extraout_r2_06;
  undefined4 extraout_r2_07;
  undefined4 extraout_r2_08;
  undefined4 extraout_r2_09;
  undefined4 extraout_r2_10;
  undefined4 extraout_r2_11;
  undefined4 extraout_r2_12;
  int extraout_r2_13;
  undefined4 extraout_r2_14;
  undefined4 extraout_r2_15;
  undefined4 extraout_r2_16;
  undefined4 extraout_r2_17;
  int extraout_r2_18;
  int extraout_r2_19;
  undefined4 extraout_r2_20;
  undefined4 extraout_r2_21;
  undefined4 extraout_r2_22;
  undefined4 extraout_r2_23;
  int extraout_r2_24;
  int extraout_r2_25;
  undefined4 extraout_r2_26;
  undefined4 extraout_r2_27;
  undefined4 extraout_r2_28;
  undefined4 extraout_r2_29;
  int extraout_r2_30;
  int extraout_r2_31;
  undefined4 extraout_r2_32;
  undefined4 extraout_r2_33;
  undefined4 extraout_r2_34;
  undefined4 extraout_r2_35;
  int extraout_r2_36;
  uint extraout_r3;
  uint extraout_r3_00;
  uint extraout_r3_01;
  uint extraout_r3_02;
  uint extraout_r3_03;
  undefined4 extraout_r3_04;
  undefined4 extraout_r3_05;
  undefined4 extraout_r3_06;
  undefined4 extraout_r3_07;
  undefined4 extraout_r3_08;
  undefined4 extraout_r3_09;
  uint extraout_r3_10;
  uint extraout_r3_11;
  undefined4 extraout_r3_12;
  undefined4 extraout_r3_13;
  uint extraout_r3_14;
  uint extraout_r3_15;
  uint extraout_r3_16;
  undefined4 extraout_r3_17;
  undefined4 extraout_r3_18;
  undefined4 extraout_r3_19;
  undefined4 extraout_r3_20;
  undefined4 extraout_r3_21;
  undefined4 extraout_r3_22;
  uint extraout_r3_23;
  uint extraout_r3_24;
  undefined4 extraout_r3_25;
  undefined4 extraout_r3_26;
  uint extraout_r3_27;
  uint extraout_r3_28;
  uint extraout_r3_29;
  uint extraout_r3_30;
  uint extraout_r3_31;
  undefined4 extraout_r3_32;
  undefined4 extraout_r3_33;
  undefined4 extraout_r3_34;
  undefined4 extraout_r3_35;
  undefined4 extraout_r3_36;
  undefined4 extraout_r3_37;
  uint extraout_r3_38;
  uint extraout_r3_39;
  undefined4 extraout_r3_40;
  undefined4 extraout_r3_41;
  uint extraout_r3_42;
  uint extraout_r3_43;
  uint extraout_r3_44;
  uint extraout_r3_45;
  uint extraout_r3_46;
  undefined4 extraout_r3_47;
  undefined4 extraout_r3_48;
  undefined4 extraout_r3_49;
  undefined4 extraout_r3_50;
  undefined4 extraout_r3_51;
  undefined4 extraout_r3_52;
  uint extraout_r3_53;
  uint extraout_r3_54;
  undefined4 extraout_r3_55;
  undefined4 extraout_r3_56;
  uint extraout_r3_57;
  uint extraout_r3_58;
  uint extraout_r3_59;
  uint extraout_r3_60;
  uint extraout_r3_61;
  undefined4 extraout_r3_62;
  undefined4 extraout_r3_63;
  undefined4 extraout_r3_64;
  undefined4 extraout_r3_65;
  undefined4 extraout_r3_66;
  undefined4 extraout_r3_67;
  uint extraout_r3_68;
  uint extraout_r3_69;
  undefined4 extraout_r3_70;
  undefined4 extraout_r3_71;
  uint extraout_r3_72;
  uint extraout_r3_73;
  uint uVar9;
  uint extraout_r3_74;
  uint extraout_r3_75;
  uint extraout_r3_76;
  undefined4 extraout_r3_77;
  undefined4 extraout_r3_78;
  undefined4 extraout_r3_79;
  undefined4 extraout_r3_80;
  undefined4 extraout_r3_81;
  undefined4 extraout_r3_82;
  uint extraout_r3_83;
  uint extraout_r3_84;
  undefined4 extraout_r3_85;
  undefined4 extraout_r3_86;
  int iVar10;
  int *piVar11;
  undefined4 *puVar12;
  undefined4 uVar13;
  uint uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 *puVar17;
  undefined8 *puVar18;
  undefined8 *puVar19;
  undefined8 *puVar20;
  undefined8 *puVar21;
  void *in_stack_fffffe90;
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
    uVar3 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar3;
    uVar3 = func_0x00e8e7f8(0x3b);
    *(undefined4 *)PTR_DAT_0127c758 = uVar3;
    uVar3 = func_0x00e8e7f8(0x182);
    *(undefined4 *)PTR_DAT_0127db40 = uVar3;
    uVar3 = func_0x00e8e7f8(0x180);
    *(undefined4 *)PTR_DAT_0127d8b8 = uVar3;
    cRam0141cf30 = '\x01';
  }
  uStack_10c = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_108 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_104 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  puVar20 = (undefined8 *)&uStack_60;
  uStack_60 = 0;
  puVar19 = (undefined8 *)&uStack_88;
  puVar21 = (undefined8 *)&uStack_38;
  uStack_88 = 0;
  puVar8 = &uStack_b0;
  uStack_b0 = 0;
  lStack_c0 = (ulonglong)uStack_10c << 0x20;
  uStack_b8 = CONCAT44(uStack_104,uStack_108);
  puVar18 = (undefined8 *)&uStack_d8;
  uStack_d8 = 0;
  puVar17 = (undefined8 *)&uStack_100;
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
  __this_36 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (__this_36 == (GameApp *)0x0) goto LAB_001065d4;
  pGVar4 = GameApp::GetGameWorld(__this_36,(void *)0x0);
  puVar2 = PTR_DAT_0127c758;
  iVar5 = *(int *)PTR_DAT_0127c758;
  if (pGVar4 == (GameWorld *)0x0) {
    if (((*(ushort *)(iVar5 + 0xac) & 0x100) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pvVar6 = UnityEngine.Input::get_touches((void *)0x0,(void *)0x0);
    if (pvVar6 == (void *)0x0) goto LAB_001065d4;
    if (*(int *)((int)pvVar6 + 0xc) == 0) goto LAB_00105e16;
    if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pvVar6 = UnityEngine.Input::get_touches((void *)0x0,(void *)0x0);
    if (pvVar6 == (void *)0x0) goto LAB_001065d4;
    iVar5 = *(int *)puVar2;
    if (*(int *)((int)pvVar6 + 0xc) < 1) {
      if (((*(ushort *)(iVar5 + 0xac) & 0x100) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pvVar6 = UnityEngine.Input::get_touches((void *)0x0,(void *)0x0);
      if (pvVar6 == (void *)0x0) goto LAB_001065d4;
      iVar5 = *(int *)puVar2;
      if (*(int *)((int)pvVar6 + 0xc) != 2) {
        if (((*(ushort *)(iVar5 + 0xac) & 0x100) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pvVar6 = UnityEngine.Input::get_touches((void *)0x0,(void *)0x0);
        piVar11 = (int *)PTR_DAT_0127db40;
        if (pvVar6 == (void *)0x0) goto LAB_001065d4;
        if (((*(byte *)(*(int *)PTR_DAT_0127db40 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127db40 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        uVar3 = *(undefined4 *)((int)pvVar6 + 0xc);
        uVar13 = *(undefined4 *)PTR_DAT_0127d8b8;
        func_0x00e87108(uVar13);
        uVar3 = func_0x00e860a0(uVar13,uVar3);
        **(undefined4 **)(*piVar11 + 0x50) = uVar3;
        pvVar6 = UnityEngine.Input::get_touches((void *)0x0,(void *)0x0);
        if (pvVar6 == (void *)0x0) goto LAB_001065d4;
        puVar12 = (undefined4 *)((int)pvVar6 + 0x10);
        iVar5 = 0;
        uVar14 = 0;
        uVar9 = extraout_r3_72;
        while( true ) {
          if ((int)*(uint *)((int)pvVar6 + 0xc) <= (int)uVar14) break;
          if (*(uint *)((int)pvVar6 + 0xc) <= uVar14) {
            func_0x00e89b48();
            func_0x00e89944();
            uVar9 = extraout_r3_74;
          }
          uStack_110 = *puVar12;
          uStack_10c = puVar12[1];
          uStack_108 = puVar12[2];
          uStack_104 = puVar12[3];
          uVar16 = *(undefined8 *)(puVar12 + 6);
          uVar15 = *(undefined8 *)(puVar12 + 8);
          *puVar17 = *(undefined8 *)(puVar12 + 4);
          puVar17[1] = uVar16;
          iVar7 = *piVar11;
          uStack_f0 = uVar15;
          if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar7 = *piVar11;
            uVar9 = extraout_r3_75;
          }
          iVar7 = **(int **)(iVar7 + 0x50);
          if (iVar7 == 0) goto LAB_001065d4;
          if (*(uint *)(iVar7 + 0xc) <= uVar14) {
            func_0x00e89b48();
            func_0x00e89944();
            uVar9 = extraout_r3_76;
          }
          __this_00.m_PositionDelta.x = (float)puVar17;
          __this_00.m_RawPosition.y = (float)puVar8;
          __this_00.m_PositionDelta.y = (float)puVar18;
          __this_00.m_TimeDelta = (float)puVar19;
          __this_00.m_TapCount = (int)puVar20;
          __this_00.m_Phase = (int)pvVar6;
          __this_00.m_Position.x = (float)&uStack_110;
          __this_00.m_FingerId = (int)&uStack_168;
          __this_00.m_Position.y = (float)(int)((ulonglong)uVar9 << 0x20);
          __this_00.m_RawPosition.x = (float)(int)(((ulonglong)uVar9 << 0x20) >> 0x20);
          UnityEngine.Touch::get_deltaPosition(__this_00,in_stack_fffffe90);
          iVar7 = iVar7 + iVar5;
          *(undefined4 *)(iVar7 + 0x1c) = uStack_168;
          *(undefined4 *)(iVar7 + 0x20) = uStack_164;
          iVar10 = **(int **)(*piVar11 + 0x50);
          if (iVar10 == 0) goto LAB_001065d4;
          uVar3 = extraout_r3_77;
          if (*(uint *)(iVar10 + 0xc) <= uVar14) {
            func_0x00e89b48();
            func_0x00e89944();
            iVar7 = extraout_r2_31;
            uVar3 = extraout_r3_78;
          }
          __this_01.m_PositionDelta.x = (float)puVar17;
          __this_01.m_RawPosition.y = (float)puVar8;
          __this_01.m_PositionDelta.y = (float)puVar18;
          __this_01.m_TimeDelta = (float)puVar19;
          __this_01.m_TapCount = (int)puVar20;
          __this_01.m_Phase = (int)pvVar6;
          __this_01.m_Position.x = 0.0;
          __this_01.m_FingerId = (int)&uStack_110;
          __this_01.m_RawPosition.x = (float)uVar3;
          __this_01.m_Position.y = (float)iVar7;
          UnityEngine.Touch::get_deltaTime(__this_01,in_stack_fffffe90);
          *(undefined4 *)(iVar10 + iVar5 + 0x24) = extraout_r0_04;
          iVar7 = **(int **)(*piVar11 + 0x50);
          if (iVar7 == 0) goto LAB_001065d4;
          uVar3 = extraout_r2_32;
          uVar13 = extraout_r3_79;
          if (*(uint *)(iVar7 + 0xc) <= uVar14) {
            func_0x00e89b48();
            func_0x00e89944();
            uVar3 = extraout_r2_33;
            uVar13 = extraout_r3_80;
          }
          __this_02.m_PositionDelta.x = (float)puVar17;
          __this_02.m_RawPosition.y = (float)puVar8;
          __this_02.m_PositionDelta.y = (float)puVar18;
          __this_02.m_TimeDelta = (float)puVar19;
          __this_02.m_TapCount = (int)puVar20;
          __this_02.m_Phase = (int)pvVar6;
          __this_02.m_Position.x = 0.0;
          __this_02.m_FingerId = (int)&uStack_110;
          __this_02.m_RawPosition.x = (float)uVar13;
          __this_02.m_Position.y = (float)uVar3;
          iVar10 = UnityEngine.Touch::get_fingerId(__this_02,in_stack_fffffe90);
          *(int *)(iVar7 + iVar5 + 0x10) = iVar10;
          iVar7 = **(int **)(*piVar11 + 0x50);
          if (iVar7 == 0) goto LAB_001065d4;
          uVar3 = extraout_r2_34;
          uVar13 = extraout_r3_81;
          if (*(uint *)(iVar7 + 0xc) <= uVar14) {
            func_0x00e89b48();
            func_0x00e89944();
            uVar3 = extraout_r2_35;
            uVar13 = extraout_r3_82;
          }
          __this_03.m_PositionDelta.x = (float)puVar17;
          __this_03.m_RawPosition.y = (float)puVar8;
          __this_03.m_PositionDelta.y = (float)puVar18;
          __this_03.m_TimeDelta = (float)puVar19;
          __this_03.m_TapCount = (int)puVar20;
          __this_03.m_Phase = (int)pvVar6;
          __this_03.m_Position.x = 0.0;
          __this_03.m_FingerId = (int)&uStack_110;
          __this_03.m_RawPosition.x = (float)uVar13;
          __this_03.m_Position.y = (float)uVar3;
          iVar10 = UnityEngine.Touch::get_phase(__this_03,in_stack_fffffe90);
          *(int *)(iVar7 + iVar5 + 0x2c) = iVar10;
          iVar7 = **(int **)(*piVar11 + 0x50);
          if (iVar7 == 0) goto LAB_001065d4;
          uVar9 = extraout_r3_83;
          if (*(uint *)(iVar7 + 0xc) <= uVar14) {
            func_0x00e89b48();
            func_0x00e89944();
            uVar9 = extraout_r3_84;
          }
          __this_04.m_PositionDelta.x = (float)puVar17;
          __this_04.m_RawPosition.y = (float)puVar8;
          __this_04.m_PositionDelta.y = (float)puVar18;
          __this_04.m_TimeDelta = (float)puVar19;
          __this_04.m_TapCount = (int)puVar20;
          __this_04.m_Phase = (int)pvVar6;
          __this_04.m_Position.x = (float)&uStack_110;
          __this_04.m_FingerId = (int)register0x00000054 + -0x170;
          __this_04.m_Position.y = (float)(int)((ulonglong)uVar9 << 0x20);
          __this_04.m_RawPosition.x = (float)(int)(((ulonglong)uVar9 << 0x20) >> 0x20);
          UnityEngine.Touch::get_position(__this_04,in_stack_fffffe90);
          iVar7 = iVar7 + iVar5;
          *(void **)(iVar7 + 0x14) = in_stack_fffffe90;
          *(undefined4 *)(iVar7 + 0x18) = uStack_16c;
          iVar10 = **(int **)(*piVar11 + 0x50);
          if (iVar10 == 0) goto LAB_001065d4;
          uVar3 = extraout_r3_85;
          if (*(uint *)(iVar10 + 0xc) <= uVar14) {
            func_0x00e89b48();
            func_0x00e89944();
            iVar7 = extraout_r2_36;
            uVar3 = extraout_r3_86;
          }
          __this_05.m_PositionDelta.x = (float)puVar17;
          __this_05.m_RawPosition.y = (float)puVar8;
          __this_05.m_PositionDelta.y = (float)puVar18;
          __this_05.m_TimeDelta = (float)puVar19;
          __this_05.m_TapCount = (int)puVar20;
          __this_05.m_Phase = (int)pvVar6;
          __this_05.m_Position.x = 0.0;
          __this_05.m_FingerId = (int)&uStack_110;
          __this_05.m_RawPosition.x = (float)uVar3;
          __this_05.m_Position.y = (float)iVar7;
          iVar7 = UnityEngine.Touch::get_tapCount(__this_05,in_stack_fffffe90);
          iVar10 = iVar10 + iVar5;
          iVar5 = iVar5 + 0x20;
          puVar12 = puVar12 + 10;
          uVar14 = uVar14 + 1;
          *(int *)(iVar10 + 0x28) = iVar7;
          uVar9 = extraout_r3_73;
        }
        goto LAB_001065b2;
      }
      if (((*(ushort *)(iVar5 + 0xac) & 0x100) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pvVar6 = UnityEngine.Input::get_touches((void *)0x0,(void *)0x0);
      piVar11 = (int *)PTR_DAT_0127db40;
      if (pvVar6 == (void *)0x0) goto LAB_001065d4;
      puVar12 = (undefined4 *)((int)pvVar6 + 0x10);
      iVar5 = 0;
      uVar14 = 0;
      uVar9 = extraout_r3_57;
      while( true ) {
        if ((int)*(uint *)((int)pvVar6 + 0xc) <= (int)uVar14) break;
        if (*(uint *)((int)pvVar6 + 0xc) <= uVar14) {
          func_0x00e89b48();
          func_0x00e89944();
          uVar9 = extraout_r3_59;
        }
        uStack_e8 = *puVar12;
        uStack_e4 = puVar12[1];
        uStack_e0 = puVar12[2];
        uStack_dc = puVar12[3];
        uVar16 = *(undefined8 *)(puVar12 + 6);
        uVar15 = *(undefined8 *)(puVar12 + 8);
        *puVar18 = *(undefined8 *)(puVar12 + 4);
        puVar18[1] = uVar16;
        iVar7 = *piVar11;
        uStack_c8 = uVar15;
        if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar7 = *piVar11;
          uVar9 = extraout_r3_60;
        }
        iVar7 = *(int *)(*(int *)(iVar7 + 0x50) + 0xc);
        if (iVar7 == 0) goto LAB_001065d4;
        if (*(uint *)(iVar7 + 0xc) <= uVar14) {
          func_0x00e89b48();
          func_0x00e89944();
          uVar9 = extraout_r3_61;
        }
        __this_06.m_PositionDelta.x = (float)puVar17;
        __this_06.m_RawPosition.y = (float)puVar8;
        __this_06.m_PositionDelta.y = (float)puVar18;
        __this_06.m_TimeDelta = (float)puVar19;
        __this_06.m_TapCount = (int)puVar20;
        __this_06.m_Phase = (int)pvVar6;
        __this_06.m_Position.x = (float)&uStack_e8;
        __this_06.m_FingerId = (int)&uStack_158;
        __this_06.m_Position.y = (float)(int)((ulonglong)uVar9 << 0x20);
        __this_06.m_RawPosition.x = (float)(int)(((ulonglong)uVar9 << 0x20) >> 0x20);
        UnityEngine.Touch::get_deltaPosition(__this_06,in_stack_fffffe90);
        iVar7 = iVar7 + iVar5;
        *(undefined4 *)(iVar7 + 0x1c) = uStack_158;
        *(undefined4 *)(iVar7 + 0x20) = uStack_154;
        iVar10 = *(int *)(*(int *)(*piVar11 + 0x50) + 0xc);
        if (iVar10 == 0) goto LAB_001065d4;
        uVar3 = extraout_r3_62;
        if (*(uint *)(iVar10 + 0xc) <= uVar14) {
          func_0x00e89b48();
          func_0x00e89944();
          iVar7 = extraout_r2_25;
          uVar3 = extraout_r3_63;
        }
        __this_07.m_PositionDelta.x = (float)puVar17;
        __this_07.m_RawPosition.y = (float)puVar8;
        __this_07.m_PositionDelta.y = (float)puVar18;
        __this_07.m_TimeDelta = (float)puVar19;
        __this_07.m_TapCount = (int)puVar20;
        __this_07.m_Phase = (int)pvVar6;
        __this_07.m_Position.x = 0.0;
        __this_07.m_FingerId = (int)&uStack_e8;
        __this_07.m_RawPosition.x = (float)uVar3;
        __this_07.m_Position.y = (float)iVar7;
        UnityEngine.Touch::get_deltaTime(__this_07,in_stack_fffffe90);
        *(undefined4 *)(iVar10 + iVar5 + 0x24) = extraout_r0_03;
        iVar7 = *(int *)(*(int *)(*piVar11 + 0x50) + 0xc);
        if (iVar7 == 0) goto LAB_001065d4;
        uVar3 = extraout_r2_26;
        uVar13 = extraout_r3_64;
        if (*(uint *)(iVar7 + 0xc) <= uVar14) {
          func_0x00e89b48();
          func_0x00e89944();
          uVar3 = extraout_r2_27;
          uVar13 = extraout_r3_65;
        }
        __this_08.m_PositionDelta.x = (float)puVar17;
        __this_08.m_RawPosition.y = (float)puVar8;
        __this_08.m_PositionDelta.y = (float)puVar18;
        __this_08.m_TimeDelta = (float)puVar19;
        __this_08.m_TapCount = (int)puVar20;
        __this_08.m_Phase = (int)pvVar6;
        __this_08.m_Position.x = 0.0;
        __this_08.m_FingerId = (int)&uStack_e8;
        __this_08.m_RawPosition.x = (float)uVar13;
        __this_08.m_Position.y = (float)uVar3;
        iVar10 = UnityEngine.Touch::get_fingerId(__this_08,in_stack_fffffe90);
        *(int *)(iVar7 + iVar5 + 0x10) = iVar10;
        iVar7 = *(int *)(*(int *)(*piVar11 + 0x50) + 0xc);
        if (iVar7 == 0) goto LAB_001065d4;
        uVar3 = extraout_r2_28;
        uVar13 = extraout_r3_66;
        if (*(uint *)(iVar7 + 0xc) <= uVar14) {
          func_0x00e89b48();
          func_0x00e89944();
          uVar3 = extraout_r2_29;
          uVar13 = extraout_r3_67;
        }
        __this_09.m_PositionDelta.x = (float)puVar17;
        __this_09.m_RawPosition.y = (float)puVar8;
        __this_09.m_PositionDelta.y = (float)puVar18;
        __this_09.m_TimeDelta = (float)puVar19;
        __this_09.m_TapCount = (int)puVar20;
        __this_09.m_Phase = (int)pvVar6;
        __this_09.m_Position.x = 0.0;
        __this_09.m_FingerId = (int)&uStack_e8;
        __this_09.m_RawPosition.x = (float)uVar13;
        __this_09.m_Position.y = (float)uVar3;
        iVar10 = UnityEngine.Touch::get_phase(__this_09,in_stack_fffffe90);
        *(int *)(iVar7 + iVar5 + 0x2c) = iVar10;
        iVar7 = *(int *)(*(int *)(*piVar11 + 0x50) + 0xc);
        if (iVar7 == 0) goto LAB_001065d4;
        uVar9 = extraout_r3_68;
        if (*(uint *)(iVar7 + 0xc) <= uVar14) {
          func_0x00e89b48();
          func_0x00e89944();
          uVar9 = extraout_r3_69;
        }
        __this_10.m_PositionDelta.x = (float)puVar17;
        __this_10.m_RawPosition.y = (float)puVar8;
        __this_10.m_PositionDelta.y = (float)puVar18;
        __this_10.m_TimeDelta = (float)puVar19;
        __this_10.m_TapCount = (int)puVar20;
        __this_10.m_Phase = (int)pvVar6;
        __this_10.m_Position.x = (float)&uStack_e8;
        __this_10.m_FingerId = (int)&uStack_160;
        __this_10.m_Position.y = (float)(int)((ulonglong)uVar9 << 0x20);
        __this_10.m_RawPosition.x = (float)(int)(((ulonglong)uVar9 << 0x20) >> 0x20);
        UnityEngine.Touch::get_position(__this_10,in_stack_fffffe90);
        iVar7 = iVar7 + iVar5;
        *(undefined4 *)(iVar7 + 0x14) = uStack_160;
        *(undefined4 *)(iVar7 + 0x18) = uStack_15c;
        iVar10 = *(int *)(*(int *)(*piVar11 + 0x50) + 0xc);
        if (iVar10 == 0) goto LAB_001065d4;
        uVar3 = extraout_r3_70;
        if (*(uint *)(iVar10 + 0xc) <= uVar14) {
          func_0x00e89b48();
          func_0x00e89944();
          iVar7 = extraout_r2_30;
          uVar3 = extraout_r3_71;
        }
        __this_11.m_PositionDelta.x = (float)puVar17;
        __this_11.m_RawPosition.y = (float)puVar8;
        __this_11.m_PositionDelta.y = (float)puVar18;
        __this_11.m_TimeDelta = (float)puVar19;
        __this_11.m_TapCount = (int)puVar20;
        __this_11.m_Phase = (int)pvVar6;
        __this_11.m_Position.x = 0.0;
        __this_11.m_FingerId = (int)&uStack_e8;
        __this_11.m_RawPosition.x = (float)uVar3;
        __this_11.m_Position.y = (float)iVar7;
        iVar7 = UnityEngine.Touch::get_tapCount(__this_11,in_stack_fffffe90);
        iVar10 = iVar10 + iVar5;
        iVar5 = iVar5 + 0x20;
        puVar12 = puVar12 + 10;
        uVar14 = uVar14 + 1;
        *(int *)(iVar10 + 0x28) = iVar7;
        uVar9 = extraout_r3_58;
      }
      goto LAB_001063ce;
    }
    if (((*(ushort *)(iVar5 + 0xac) & 0x100) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pvVar6 = UnityEngine.Input::get_touches((void *)0x0,(void *)0x0);
    puVar2 = PTR_DAT_0127db40;
    if (pvVar6 == (void *)0x0) goto LAB_001065d4;
    if (0 < *(int *)((int)pvVar6 + 0xc)) {
      uVar3 = *(undefined4 *)((int)pvVar6 + 0x24);
      uVar13 = *(undefined4 *)((int)pvVar6 + 0x28);
      uVar1 = *(undefined4 *)((int)pvVar6 + 0x2c);
      uVar15 = *(undefined8 *)((int)pvVar6 + 0x30);
      lStack_c0 = *(longlong *)((int)pvVar6 + 0x10);
      uStack_b8 = *(undefined8 *)((int)pvVar6 + 0x18);
      *puVar8 = *(undefined4 *)((int)pvVar6 + 0x20);
      puVar8[1] = uVar3;
      puVar8[2] = uVar13;
      puVar8[3] = uVar1;
      iVar5 = *(int *)PTR_DAT_0127db40;
      uVar9 = extraout_r3_14;
      uStack_a0 = uVar15;
      if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar5 = *(int *)puVar2;
        uVar9 = extraout_r3_15;
      }
      iVar5 = *(int *)(*(int *)(iVar5 + 0x50) + 8);
      if (iVar5 == 0) goto LAB_001065d4;
      if (*(int *)(iVar5 + 0xc) == 0) {
        func_0x00e89b48();
        func_0x00e89944();
        uVar9 = extraout_r3_16;
      }
      __this_12.m_PositionDelta.x = (float)puVar17;
      __this_12.m_RawPosition.y = (float)puVar8;
      __this_12.m_PositionDelta.y = (float)puVar18;
      __this_12.m_TimeDelta = (float)puVar19;
      __this_12.m_TapCount = (int)puVar20;
      __this_12.m_Phase = (int)puVar21;
      __this_12.m_Position.x = (float)&lStack_c0;
      __this_12.m_FingerId = (int)&uStack_148;
      __this_12.m_Position.y = (float)(int)((ulonglong)uVar9 << 0x20);
      __this_12.m_RawPosition.x = (float)(int)(((ulonglong)uVar9 << 0x20) >> 0x20);
      UnityEngine.Touch::get_deltaPosition(__this_12,in_stack_fffffe90);
      *(undefined4 *)(iVar5 + 0x1c) = uStack_148;
      *(undefined4 *)(iVar5 + 0x20) = uStack_144;
      iVar5 = *(int *)(*(int *)(*(int *)puVar2 + 0x50) + 8);
      if (iVar5 == 0) goto LAB_001065d4;
      uVar3 = extraout_r2_05;
      uVar13 = extraout_r3_17;
      if (*(int *)(iVar5 + 0xc) == 0) {
        func_0x00e89b48();
        func_0x00e89944();
        uVar3 = extraout_r2_06;
        uVar13 = extraout_r3_18;
      }
      __this_13.m_PositionDelta.x = (float)puVar17;
      __this_13.m_RawPosition.y = (float)puVar8;
      __this_13.m_PositionDelta.y = (float)puVar18;
      __this_13.m_TimeDelta = (float)puVar19;
      __this_13.m_TapCount = (int)puVar20;
      __this_13.m_Phase = (int)puVar21;
      __this_13.m_Position.x = 0.0;
      __this_13.m_FingerId = (int)&lStack_c0;
      __this_13.m_RawPosition.x = (float)uVar13;
      __this_13.m_Position.y = (float)uVar3;
      UnityEngine.Touch::get_deltaTime(__this_13,in_stack_fffffe90);
      *(undefined4 *)(iVar5 + 0x24) = extraout_r0_00;
      iVar5 = *(int *)(*(int *)(*(int *)puVar2 + 0x50) + 8);
      if (iVar5 == 0) goto LAB_001065d4;
      uVar3 = extraout_r2_07;
      uVar13 = extraout_r3_19;
      if (*(int *)(iVar5 + 0xc) == 0) {
        func_0x00e89b48();
        func_0x00e89944();
        uVar3 = extraout_r2_08;
        uVar13 = extraout_r3_20;
      }
      __this_14.m_PositionDelta.x = (float)puVar17;
      __this_14.m_RawPosition.y = (float)puVar8;
      __this_14.m_PositionDelta.y = (float)puVar18;
      __this_14.m_TimeDelta = (float)puVar19;
      __this_14.m_TapCount = (int)puVar20;
      __this_14.m_Phase = (int)puVar21;
      __this_14.m_Position.x = 0.0;
      __this_14.m_FingerId = (int)&lStack_c0;
      __this_14.m_RawPosition.x = (float)uVar13;
      __this_14.m_Position.y = (float)uVar3;
      iVar7 = UnityEngine.Touch::get_fingerId(__this_14,in_stack_fffffe90);
      *(int *)(iVar5 + 0x10) = iVar7;
      iVar5 = *(int *)(*(int *)(*(int *)puVar2 + 0x50) + 8);
      if (iVar5 == 0) goto LAB_001065d4;
      uVar3 = extraout_r2_09;
      uVar13 = extraout_r3_21;
      if (*(int *)(iVar5 + 0xc) == 0) {
        func_0x00e89b48();
        func_0x00e89944();
        uVar3 = extraout_r2_10;
        uVar13 = extraout_r3_22;
      }
      __this_15.m_PositionDelta.x = (float)puVar17;
      __this_15.m_RawPosition.y = (float)puVar8;
      __this_15.m_PositionDelta.y = (float)puVar18;
      __this_15.m_TimeDelta = (float)puVar19;
      __this_15.m_TapCount = (int)puVar20;
      __this_15.m_Phase = (int)puVar21;
      __this_15.m_Position.x = 0.0;
      __this_15.m_FingerId = (int)&lStack_c0;
      __this_15.m_RawPosition.x = (float)uVar13;
      __this_15.m_Position.y = (float)uVar3;
      iVar7 = UnityEngine.Touch::get_phase(__this_15,in_stack_fffffe90);
      *(int *)(iVar5 + 0x2c) = iVar7;
      iVar5 = *(int *)(*(int *)(*(int *)puVar2 + 0x50) + 8);
      if (iVar5 == 0) goto LAB_001065d4;
      uVar9 = extraout_r3_23;
      if (*(int *)(iVar5 + 0xc) == 0) {
        func_0x00e89b48();
        func_0x00e89944();
        uVar9 = extraout_r3_24;
      }
      __this_16.m_PositionDelta.x = (float)puVar17;
      __this_16.m_RawPosition.y = (float)puVar8;
      __this_16.m_PositionDelta.y = (float)puVar18;
      __this_16.m_TimeDelta = (float)puVar19;
      __this_16.m_TapCount = (int)puVar20;
      __this_16.m_Phase = (int)puVar21;
      __this_16.m_Position.x = (float)&lStack_c0;
      __this_16.m_FingerId = (int)&uStack_150;
      __this_16.m_Position.y = (float)(int)((ulonglong)uVar9 << 0x20);
      __this_16.m_RawPosition.x = (float)(int)(((ulonglong)uVar9 << 0x20) >> 0x20);
      UnityEngine.Touch::get_position(__this_16,in_stack_fffffe90);
      *(undefined4 *)(iVar5 + 0x14) = uStack_150;
      *(undefined4 *)(iVar5 + 0x18) = uStack_14c;
      iVar5 = *(int *)(*(int *)(*(int *)puVar2 + 0x50) + 8);
      if (iVar5 == 0) goto LAB_001065d4;
      uVar3 = extraout_r2_11;
      uVar13 = extraout_r3_25;
      if (*(int *)(iVar5 + 0xc) == 0) {
        func_0x00e89b48();
        func_0x00e89944();
        uVar3 = extraout_r2_12;
        uVar13 = extraout_r3_26;
      }
      __this_17.m_PositionDelta.x = (float)puVar17;
      __this_17.m_RawPosition.y = (float)puVar8;
      __this_17.m_PositionDelta.y = (float)puVar18;
      __this_17.m_TimeDelta = (float)puVar19;
      __this_17.m_TapCount = (int)puVar20;
      __this_17.m_Phase = (int)puVar21;
      __this_17.m_Position.x = 0.0;
      __this_17.m_FingerId = (int)&lStack_c0;
      __this_17.m_RawPosition.x = (float)uVar13;
      __this_17.m_Position.y = (float)uVar3;
      iVar7 = UnityEngine.Touch::get_tapCount(__this_17,in_stack_fffffe90);
      *(int *)(iVar5 + 0x28) = iVar7;
    }
    puVar2 = PTR_DAT_0127db40;
    iVar5 = *(int *)PTR_DAT_0127db40;
    if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar5 = *(int *)puVar2;
    }
  }
  else {
    if (((*(ushort *)(iVar5 + 0xac) & 0x100) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pvVar6 = UnityEngine.Input::get_touches((void *)0x0,(void *)0x0);
    if (pvVar6 == (void *)0x0) goto LAB_001065d4;
    if (*(int *)((int)pvVar6 + 0xc) == 0) {
LAB_00105e16:
      puVar2 = PTR_DAT_0127db40;
      iVar5 = *(int *)PTR_DAT_0127db40;
      if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar5 = *(int *)puVar2;
      }
      puVar8 = (undefined4 *)(*(int *)(iVar5 + 0x50) + 4);
      goto LAB_001065ca;
    }
    if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pvVar6 = UnityEngine.Input::get_touches((void *)0x0,(void *)0x0);
    if (pvVar6 == (void *)0x0) goto LAB_001065d4;
    iVar5 = *(int *)puVar2;
    if (*(int *)((int)pvVar6 + 0xc) != 1) {
      if (((*(ushort *)(iVar5 + 0xac) & 0x100) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pvVar6 = UnityEngine.Input::get_touches((void *)0x0,(void *)0x0);
      if (pvVar6 == (void *)0x0) goto LAB_001065d4;
      iVar5 = *(int *)puVar2;
      if (*(int *)((int)pvVar6 + 0xc) != 2) {
        if (((*(ushort *)(iVar5 + 0xac) & 0x100) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pvVar6 = UnityEngine.Input::get_touches((void *)0x0,(void *)0x0);
        piVar11 = (int *)PTR_DAT_0127db40;
        if (pvVar6 == (void *)0x0) {
LAB_001065d4:
          pvVar6 = (void *)func_0x00e899f0();
          UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
          *(undefined4 *)((int)pvVar6 + 0x10) = extraout_r0_05;
          return pvVar6;
        }
        if (((*(byte *)(*(int *)PTR_DAT_0127db40 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127db40 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        uVar13 = *(undefined4 *)((int)pvVar6 + 0xc);
        uVar3 = *(undefined4 *)PTR_DAT_0127d8b8;
        func_0x00e87108(uVar3);
        uVar3 = func_0x00e860a0(uVar3,uVar13);
        **(undefined4 **)(*piVar11 + 0x50) = uVar3;
        pvVar6 = UnityEngine.Input::get_touches((void *)0x0,(void *)0x0);
        if (pvVar6 == (void *)0x0) goto LAB_001065d4;
        puVar12 = (undefined4 *)((int)pvVar6 + 0x10);
        iVar5 = 0;
        uVar14 = 0;
        uVar9 = extraout_r3_42;
        while( true ) {
          if ((int)*(uint *)((int)pvVar6 + 0xc) <= (int)uVar14) break;
          if (*(uint *)((int)pvVar6 + 0xc) <= uVar14) {
            func_0x00e89b48();
            func_0x00e89944();
            uVar9 = extraout_r3_44;
          }
          uStack_98 = *puVar12;
          uStack_94 = puVar12[1];
          uStack_90 = puVar12[2];
          uStack_8c = puVar12[3];
          uVar16 = *(undefined8 *)(puVar12 + 6);
          uVar15 = *(undefined8 *)(puVar12 + 8);
          *puVar19 = *(undefined8 *)(puVar12 + 4);
          puVar19[1] = uVar16;
          iVar7 = *piVar11;
          uStack_78 = uVar15;
          if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar7 = *piVar11;
            uVar9 = extraout_r3_45;
          }
          iVar7 = **(int **)(iVar7 + 0x50);
          if (iVar7 == 0) goto LAB_001065d4;
          if (*(uint *)(iVar7 + 0xc) <= uVar14) {
            func_0x00e89b48();
            func_0x00e89944();
            uVar9 = extraout_r3_46;
          }
          __this_18.m_PositionDelta.x = (float)puVar17;
          __this_18.m_RawPosition.y = (float)puVar8;
          __this_18.m_PositionDelta.y = (float)puVar18;
          __this_18.m_TimeDelta = (float)puVar19;
          __this_18.m_TapCount = (int)pvVar6;
          __this_18.m_Phase = (int)puVar12;
          __this_18.m_Position.x = (float)&uStack_98;
          __this_18.m_FingerId = (int)&uStack_138;
          __this_18.m_Position.y = (float)(int)((ulonglong)uVar9 << 0x20);
          __this_18.m_RawPosition.x = (float)(int)(((ulonglong)uVar9 << 0x20) >> 0x20);
          UnityEngine.Touch::get_deltaPosition(__this_18,in_stack_fffffe90);
          iVar7 = iVar7 + iVar5;
          *(undefined4 *)(iVar7 + 0x1c) = uStack_138;
          *(undefined4 *)(iVar7 + 0x20) = uStack_134;
          iVar10 = **(int **)(*piVar11 + 0x50);
          if (iVar10 == 0) goto LAB_001065d4;
          uVar3 = extraout_r3_47;
          if (*(uint *)(iVar10 + 0xc) <= uVar14) {
            func_0x00e89b48();
            func_0x00e89944();
            iVar7 = extraout_r2_19;
            uVar3 = extraout_r3_48;
          }
          __this_19.m_PositionDelta.x = (float)puVar17;
          __this_19.m_RawPosition.y = (float)puVar8;
          __this_19.m_PositionDelta.y = (float)puVar18;
          __this_19.m_TimeDelta = (float)puVar19;
          __this_19.m_TapCount = (int)pvVar6;
          __this_19.m_Phase = (int)puVar12;
          __this_19.m_Position.x = 0.0;
          __this_19.m_FingerId = (int)&uStack_98;
          __this_19.m_RawPosition.x = (float)uVar3;
          __this_19.m_Position.y = (float)iVar7;
          UnityEngine.Touch::get_deltaTime(__this_19,in_stack_fffffe90);
          *(undefined4 *)(iVar10 + iVar5 + 0x24) = extraout_r0_02;
          iVar7 = **(int **)(*piVar11 + 0x50);
          if (iVar7 == 0) goto LAB_001065d4;
          uVar3 = extraout_r2_20;
          uVar13 = extraout_r3_49;
          if (*(uint *)(iVar7 + 0xc) <= uVar14) {
            func_0x00e89b48();
            func_0x00e89944();
            uVar3 = extraout_r2_21;
            uVar13 = extraout_r3_50;
          }
          __this_20.m_PositionDelta.x = (float)puVar17;
          __this_20.m_RawPosition.y = (float)puVar8;
          __this_20.m_PositionDelta.y = (float)puVar18;
          __this_20.m_TimeDelta = (float)puVar19;
          __this_20.m_TapCount = (int)pvVar6;
          __this_20.m_Phase = (int)puVar12;
          __this_20.m_Position.x = 0.0;
          __this_20.m_FingerId = (int)&uStack_98;
          __this_20.m_RawPosition.x = (float)uVar13;
          __this_20.m_Position.y = (float)uVar3;
          iVar10 = UnityEngine.Touch::get_fingerId(__this_20,in_stack_fffffe90);
          *(int *)(iVar7 + iVar5 + 0x10) = iVar10;
          iVar7 = **(int **)(*piVar11 + 0x50);
          if (iVar7 == 0) goto LAB_001065d4;
          uVar3 = extraout_r2_22;
          uVar13 = extraout_r3_51;
          if (*(uint *)(iVar7 + 0xc) <= uVar14) {
            func_0x00e89b48();
            func_0x00e89944();
            uVar3 = extraout_r2_23;
            uVar13 = extraout_r3_52;
          }
          __this_21.m_PositionDelta.x = (float)puVar17;
          __this_21.m_RawPosition.y = (float)puVar8;
          __this_21.m_PositionDelta.y = (float)puVar18;
          __this_21.m_TimeDelta = (float)puVar19;
          __this_21.m_TapCount = (int)pvVar6;
          __this_21.m_Phase = (int)puVar12;
          __this_21.m_Position.x = 0.0;
          __this_21.m_FingerId = (int)&uStack_98;
          __this_21.m_RawPosition.x = (float)uVar13;
          __this_21.m_Position.y = (float)uVar3;
          iVar10 = UnityEngine.Touch::get_phase(__this_21,in_stack_fffffe90);
          *(int *)(iVar7 + iVar5 + 0x2c) = iVar10;
          iVar7 = **(int **)(*piVar11 + 0x50);
          if (iVar7 == 0) goto LAB_001065d4;
          uVar9 = extraout_r3_53;
          if (*(uint *)(iVar7 + 0xc) <= uVar14) {
            func_0x00e89b48();
            func_0x00e89944();
            uVar9 = extraout_r3_54;
          }
          __this_22.m_PositionDelta.x = (float)puVar17;
          __this_22.m_RawPosition.y = (float)puVar8;
          __this_22.m_PositionDelta.y = (float)puVar18;
          __this_22.m_TimeDelta = (float)puVar19;
          __this_22.m_TapCount = (int)pvVar6;
          __this_22.m_Phase = (int)puVar12;
          __this_22.m_Position.x = (float)&uStack_98;
          __this_22.m_FingerId = (int)&uStack_140;
          __this_22.m_Position.y = (float)(int)((ulonglong)uVar9 << 0x20);
          __this_22.m_RawPosition.x = (float)(int)(((ulonglong)uVar9 << 0x20) >> 0x20);
          UnityEngine.Touch::get_position(__this_22,in_stack_fffffe90);
          iVar7 = iVar7 + iVar5;
          *(undefined4 *)(iVar7 + 0x14) = uStack_140;
          *(undefined4 *)(iVar7 + 0x18) = uStack_13c;
          iVar10 = **(int **)(*piVar11 + 0x50);
          if (iVar10 == 0) goto LAB_001065d4;
          uVar3 = extraout_r3_55;
          if (*(uint *)(iVar10 + 0xc) <= uVar14) {
            func_0x00e89b48();
            func_0x00e89944();
            iVar7 = extraout_r2_24;
            uVar3 = extraout_r3_56;
          }
          __this_23.m_PositionDelta.x = (float)puVar17;
          __this_23.m_RawPosition.y = (float)puVar8;
          __this_23.m_PositionDelta.y = (float)puVar18;
          __this_23.m_TimeDelta = (float)puVar19;
          __this_23.m_TapCount = (int)pvVar6;
          __this_23.m_Phase = (int)puVar12;
          __this_23.m_Position.x = 0.0;
          __this_23.m_FingerId = (int)&uStack_98;
          __this_23.m_RawPosition.x = (float)uVar3;
          __this_23.m_Position.y = (float)iVar7;
          iVar7 = UnityEngine.Touch::get_tapCount(__this_23,in_stack_fffffe90);
          iVar10 = iVar10 + iVar5;
          iVar5 = iVar5 + 0x20;
          uVar14 = uVar14 + 1;
          *(int *)(iVar10 + 0x28) = iVar7;
          puVar12 = puVar12 + 10;
          uVar9 = extraout_r3_43;
        }
LAB_001065b2:
        iVar5 = *piVar11;
        if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar5 = *piVar11;
        }
        puVar8 = *(undefined4 **)(iVar5 + 0x50);
        goto LAB_001065ca;
      }
      if (((*(ushort *)(iVar5 + 0xac) & 0x100) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pvVar6 = UnityEngine.Input::get_touches((void *)0x0,(void *)0x0);
      piVar11 = (int *)PTR_DAT_0127db40;
      if (pvVar6 == (void *)0x0) goto LAB_001065d4;
      puVar12 = (undefined4 *)((int)pvVar6 + 0x10);
      iVar5 = 0;
      uVar14 = 0;
      uVar9 = extraout_r3_27;
      while( true ) {
        if ((int)*(uint *)((int)pvVar6 + 0xc) <= (int)uVar14) break;
        if (*(uint *)((int)pvVar6 + 0xc) <= uVar14) {
          func_0x00e89b48();
          func_0x00e89944();
          uVar9 = extraout_r3_29;
        }
        uStack_70 = *puVar12;
        uStack_6c = puVar12[1];
        uStack_68 = puVar12[2];
        uStack_64 = puVar12[3];
        uVar16 = *(undefined8 *)(puVar12 + 6);
        uVar15 = *(undefined8 *)(puVar12 + 8);
        *puVar20 = *(undefined8 *)(puVar12 + 4);
        puVar20[1] = uVar16;
        iVar7 = *piVar11;
        uStack_50 = uVar15;
        if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar7 = *piVar11;
          uVar9 = extraout_r3_30;
        }
        iVar7 = *(int *)(*(int *)(iVar7 + 0x50) + 0xc);
        if (iVar7 == 0) goto LAB_001065d4;
        if (*(uint *)(iVar7 + 0xc) <= uVar14) {
          func_0x00e89b48();
          func_0x00e89944();
          uVar9 = extraout_r3_31;
        }
        __this_24.m_PositionDelta.x = (float)puVar17;
        __this_24.m_RawPosition.y = (float)puVar8;
        __this_24.m_PositionDelta.y = (float)puVar18;
        __this_24.m_TimeDelta = (float)pvVar6;
        __this_24.m_TapCount = (int)puVar20;
        __this_24.m_Phase = (int)puVar12;
        __this_24.m_Position.x = (float)&uStack_70;
        __this_24.m_FingerId = (int)&uStack_128;
        __this_24.m_Position.y = (float)(int)((ulonglong)uVar9 << 0x20);
        __this_24.m_RawPosition.x = (float)(int)(((ulonglong)uVar9 << 0x20) >> 0x20);
        UnityEngine.Touch::get_deltaPosition(__this_24,in_stack_fffffe90);
        iVar7 = iVar7 + iVar5;
        *(undefined4 *)(iVar7 + 0x1c) = uStack_128;
        *(undefined4 *)(iVar7 + 0x20) = uStack_124;
        iVar10 = *(int *)(*(int *)(*piVar11 + 0x50) + 0xc);
        if (iVar10 == 0) goto LAB_001065d4;
        uVar3 = extraout_r3_32;
        if (*(uint *)(iVar10 + 0xc) <= uVar14) {
          func_0x00e89b48();
          func_0x00e89944();
          iVar7 = extraout_r2_13;
          uVar3 = extraout_r3_33;
        }
        __this_25.m_PositionDelta.x = (float)puVar17;
        __this_25.m_RawPosition.y = (float)puVar8;
        __this_25.m_PositionDelta.y = (float)puVar18;
        __this_25.m_TimeDelta = (float)pvVar6;
        __this_25.m_TapCount = (int)puVar20;
        __this_25.m_Phase = (int)puVar12;
        __this_25.m_Position.x = 0.0;
        __this_25.m_FingerId = (int)&uStack_70;
        __this_25.m_RawPosition.x = (float)uVar3;
        __this_25.m_Position.y = (float)iVar7;
        UnityEngine.Touch::get_deltaTime(__this_25,in_stack_fffffe90);
        *(undefined4 *)(iVar10 + iVar5 + 0x24) = extraout_r0_01;
        iVar7 = *(int *)(*(int *)(*piVar11 + 0x50) + 0xc);
        if (iVar7 == 0) goto LAB_001065d4;
        uVar3 = extraout_r2_14;
        uVar13 = extraout_r3_34;
        if (*(uint *)(iVar7 + 0xc) <= uVar14) {
          func_0x00e89b48();
          func_0x00e89944();
          uVar3 = extraout_r2_15;
          uVar13 = extraout_r3_35;
        }
        __this_26.m_PositionDelta.x = (float)puVar17;
        __this_26.m_RawPosition.y = (float)puVar8;
        __this_26.m_PositionDelta.y = (float)puVar18;
        __this_26.m_TimeDelta = (float)pvVar6;
        __this_26.m_TapCount = (int)puVar20;
        __this_26.m_Phase = (int)puVar12;
        __this_26.m_Position.x = 0.0;
        __this_26.m_FingerId = (int)&uStack_70;
        __this_26.m_RawPosition.x = (float)uVar13;
        __this_26.m_Position.y = (float)uVar3;
        iVar10 = UnityEngine.Touch::get_fingerId(__this_26,in_stack_fffffe90);
        *(int *)(iVar7 + iVar5 + 0x10) = iVar10;
        iVar7 = *(int *)(*(int *)(*piVar11 + 0x50) + 0xc);
        if (iVar7 == 0) goto LAB_001065d4;
        uVar3 = extraout_r2_16;
        uVar13 = extraout_r3_36;
        if (*(uint *)(iVar7 + 0xc) <= uVar14) {
          func_0x00e89b48();
          func_0x00e89944();
          uVar3 = extraout_r2_17;
          uVar13 = extraout_r3_37;
        }
        __this_27.m_PositionDelta.x = (float)puVar17;
        __this_27.m_RawPosition.y = (float)puVar8;
        __this_27.m_PositionDelta.y = (float)puVar18;
        __this_27.m_TimeDelta = (float)pvVar6;
        __this_27.m_TapCount = (int)puVar20;
        __this_27.m_Phase = (int)puVar12;
        __this_27.m_Position.x = 0.0;
        __this_27.m_FingerId = (int)&uStack_70;
        __this_27.m_RawPosition.x = (float)uVar13;
        __this_27.m_Position.y = (float)uVar3;
        iVar10 = UnityEngine.Touch::get_phase(__this_27,in_stack_fffffe90);
        *(int *)(iVar7 + iVar5 + 0x2c) = iVar10;
        iVar7 = *(int *)(*(int *)(*piVar11 + 0x50) + 0xc);
        if (iVar7 == 0) goto LAB_001065d4;
        uVar9 = extraout_r3_38;
        if (*(uint *)(iVar7 + 0xc) <= uVar14) {
          func_0x00e89b48();
          func_0x00e89944();
          uVar9 = extraout_r3_39;
        }
        __this_28.m_PositionDelta.x = (float)puVar17;
        __this_28.m_RawPosition.y = (float)puVar8;
        __this_28.m_PositionDelta.y = (float)puVar18;
        __this_28.m_TimeDelta = (float)pvVar6;
        __this_28.m_TapCount = (int)puVar20;
        __this_28.m_Phase = (int)puVar12;
        __this_28.m_Position.x = (float)&uStack_70;
        __this_28.m_FingerId = (int)&uStack_130;
        __this_28.m_Position.y = (float)(int)((ulonglong)uVar9 << 0x20);
        __this_28.m_RawPosition.x = (float)(int)(((ulonglong)uVar9 << 0x20) >> 0x20);
        UnityEngine.Touch::get_position(__this_28,in_stack_fffffe90);
        iVar7 = iVar7 + iVar5;
        *(undefined4 *)(iVar7 + 0x14) = uStack_130;
        *(undefined4 *)(iVar7 + 0x18) = uStack_12c;
        iVar10 = *(int *)(*(int *)(*piVar11 + 0x50) + 0xc);
        if (iVar10 == 0) goto LAB_001065d4;
        uVar3 = extraout_r3_40;
        if (*(uint *)(iVar10 + 0xc) <= uVar14) {
          func_0x00e89b48();
          func_0x00e89944();
          iVar7 = extraout_r2_18;
          uVar3 = extraout_r3_41;
        }
        __this_29.m_PositionDelta.x = (float)puVar17;
        __this_29.m_RawPosition.y = (float)puVar8;
        __this_29.m_PositionDelta.y = (float)puVar18;
        __this_29.m_TimeDelta = (float)pvVar6;
        __this_29.m_TapCount = (int)puVar20;
        __this_29.m_Phase = (int)puVar12;
        __this_29.m_Position.x = 0.0;
        __this_29.m_FingerId = (int)&uStack_70;
        __this_29.m_RawPosition.x = (float)uVar3;
        __this_29.m_Position.y = (float)iVar7;
        iVar7 = UnityEngine.Touch::get_tapCount(__this_29,in_stack_fffffe90);
        iVar10 = iVar10 + iVar5;
        iVar5 = iVar5 + 0x20;
        uVar14 = uVar14 + 1;
        *(int *)(iVar10 + 0x28) = iVar7;
        puVar12 = puVar12 + 10;
        uVar9 = extraout_r3_28;
      }
LAB_001063ce:
      iVar5 = *piVar11;
      if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar5 = *piVar11;
      }
      puVar8 = (undefined4 *)(*(int *)(iVar5 + 0x50) + 0xc);
      goto LAB_001065ca;
    }
    if (((*(ushort *)(iVar5 + 0xac) & 0x100) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pvVar6 = UnityEngine.Input::get_touches((void *)0x0,(void *)0x0);
    puVar2 = PTR_DAT_0127db40;
    if (pvVar6 == (void *)0x0) goto LAB_001065d4;
    puVar12 = (undefined4 *)((int)pvVar6 + 0x10);
    iVar5 = 0;
    uVar14 = 0;
    uVar9 = extraout_r3;
    while( true ) {
      if ((int)*(uint *)((int)pvVar6 + 0xc) <= (int)uVar14) break;
      if (*(uint *)((int)pvVar6 + 0xc) <= uVar14) {
        func_0x00e89b48();
        func_0x00e89944();
        uVar9 = extraout_r3_01;
      }
      uStack_48 = *puVar12;
      uStack_44 = puVar12[1];
      uStack_40 = puVar12[2];
      uStack_3c = puVar12[3];
      uVar16 = *(undefined8 *)(puVar12 + 6);
      uVar15 = *(undefined8 *)(puVar12 + 8);
      *puVar21 = *(undefined8 *)(puVar12 + 4);
      puVar21[1] = uVar16;
      iVar7 = *(int *)puVar2;
      uStack_28 = uVar15;
      if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar7 = *(int *)puVar2;
        uVar9 = extraout_r3_02;
      }
      iVar7 = *(int *)(*(int *)(iVar7 + 0x50) + 8);
      if (iVar7 == 0) goto LAB_001065d4;
      if (*(uint *)(iVar7 + 0xc) <= uVar14) {
        func_0x00e89b48();
        func_0x00e89944();
        uVar9 = extraout_r3_03;
      }
      __this_30.m_PositionDelta.x = (float)puVar17;
      __this_30.m_RawPosition.y = (float)puVar8;
      __this_30.m_PositionDelta.y = (float)puVar18;
      __this_30.m_TimeDelta = (float)puVar19;
      __this_30.m_TapCount = (int)pvVar6;
      __this_30.m_Phase = (int)puVar21;
      __this_30.m_Position.x = (float)&uStack_48;
      __this_30.m_FingerId = (int)&uStack_118;
      __this_30.m_Position.y = (float)(int)((ulonglong)uVar9 << 0x20);
      __this_30.m_RawPosition.x = (float)(int)(((ulonglong)uVar9 << 0x20) >> 0x20);
      UnityEngine.Touch::get_deltaPosition(__this_30,in_stack_fffffe90);
      iVar7 = iVar7 + iVar5;
      *(undefined4 *)(iVar7 + 0x1c) = uStack_118;
      *(undefined4 *)(iVar7 + 0x20) = uStack_114;
      iVar10 = *(int *)(*(int *)(*(int *)puVar2 + 0x50) + 8);
      if (iVar10 == 0) goto LAB_001065d4;
      uVar3 = extraout_r3_04;
      if (*(uint *)(iVar10 + 0xc) <= uVar14) {
        func_0x00e89b48();
        func_0x00e89944();
        iVar7 = extraout_r2;
        uVar3 = extraout_r3_05;
      }
      __this_31.m_PositionDelta.x = (float)puVar17;
      __this_31.m_RawPosition.y = (float)puVar8;
      __this_31.m_PositionDelta.y = (float)puVar18;
      __this_31.m_TimeDelta = (float)puVar19;
      __this_31.m_TapCount = (int)pvVar6;
      __this_31.m_Phase = (int)puVar21;
      __this_31.m_Position.x = 0.0;
      __this_31.m_FingerId = (int)&uStack_48;
      __this_31.m_RawPosition.x = (float)uVar3;
      __this_31.m_Position.y = (float)iVar7;
      UnityEngine.Touch::get_deltaTime(__this_31,in_stack_fffffe90);
      *(undefined4 *)(iVar10 + iVar5 + 0x24) = extraout_r0;
      iVar7 = *(int *)(*(int *)(*(int *)puVar2 + 0x50) + 8);
      if (iVar7 == 0) goto LAB_001065d4;
      uVar3 = extraout_r2_00;
      uVar13 = extraout_r3_06;
      if (*(uint *)(iVar7 + 0xc) <= uVar14) {
        func_0x00e89b48();
        func_0x00e89944();
        uVar3 = extraout_r2_01;
        uVar13 = extraout_r3_07;
      }
      __this_32.m_PositionDelta.x = (float)puVar17;
      __this_32.m_RawPosition.y = (float)puVar8;
      __this_32.m_PositionDelta.y = (float)puVar18;
      __this_32.m_TimeDelta = (float)puVar19;
      __this_32.m_TapCount = (int)pvVar6;
      __this_32.m_Phase = (int)puVar21;
      __this_32.m_Position.x = 0.0;
      __this_32.m_FingerId = (int)&uStack_48;
      __this_32.m_RawPosition.x = (float)uVar13;
      __this_32.m_Position.y = (float)uVar3;
      iVar10 = UnityEngine.Touch::get_fingerId(__this_32,in_stack_fffffe90);
      *(int *)(iVar7 + iVar5 + 0x10) = iVar10;
      iVar7 = *(int *)(*(int *)(*(int *)puVar2 + 0x50) + 8);
      if (iVar7 == 0) goto LAB_001065d4;
      uVar3 = extraout_r2_02;
      uVar13 = extraout_r3_08;
      if (*(uint *)(iVar7 + 0xc) <= uVar14) {
        func_0x00e89b48();
        func_0x00e89944();
        uVar3 = extraout_r2_03;
        uVar13 = extraout_r3_09;
      }
      __this_33.m_PositionDelta.x = (float)puVar17;
      __this_33.m_RawPosition.y = (float)puVar8;
      __this_33.m_PositionDelta.y = (float)puVar18;
      __this_33.m_TimeDelta = (float)puVar19;
      __this_33.m_TapCount = (int)pvVar6;
      __this_33.m_Phase = (int)puVar21;
      __this_33.m_Position.x = 0.0;
      __this_33.m_FingerId = (int)&uStack_48;
      __this_33.m_RawPosition.x = (float)uVar13;
      __this_33.m_Position.y = (float)uVar3;
      iVar10 = UnityEngine.Touch::get_phase(__this_33,in_stack_fffffe90);
      *(int *)(iVar7 + iVar5 + 0x2c) = iVar10;
      iVar7 = *(int *)(*(int *)(*(int *)puVar2 + 0x50) + 8);
      if (iVar7 == 0) goto LAB_001065d4;
      uVar9 = extraout_r3_10;
      if (*(uint *)(iVar7 + 0xc) <= uVar14) {
        func_0x00e89b48();
        func_0x00e89944();
        uVar9 = extraout_r3_11;
      }
      __this_34.m_PositionDelta.x = (float)puVar17;
      __this_34.m_RawPosition.y = (float)puVar8;
      __this_34.m_PositionDelta.y = (float)puVar18;
      __this_34.m_TimeDelta = (float)puVar19;
      __this_34.m_TapCount = (int)pvVar6;
      __this_34.m_Phase = (int)puVar21;
      __this_34.m_Position.x = (float)&uStack_48;
      __this_34.m_FingerId = (int)&uStack_120;
      __this_34.m_Position.y = (float)(int)((ulonglong)uVar9 << 0x20);
      __this_34.m_RawPosition.x = (float)(int)(((ulonglong)uVar9 << 0x20) >> 0x20);
      UnityEngine.Touch::get_position(__this_34,in_stack_fffffe90);
      iVar7 = iVar7 + iVar5;
      *(undefined4 *)(iVar7 + 0x14) = uStack_120;
      *(undefined4 *)(iVar7 + 0x18) = uStack_11c;
      iVar10 = *(int *)(*(int *)(*(int *)puVar2 + 0x50) + 8);
      if (iVar10 == 0) goto LAB_001065d4;
      uVar3 = extraout_r3_12;
      if (*(uint *)(iVar10 + 0xc) <= uVar14) {
        func_0x00e89b48();
        func_0x00e89944();
        iVar7 = extraout_r2_04;
        uVar3 = extraout_r3_13;
      }
      __this_35.m_PositionDelta.x = (float)puVar17;
      __this_35.m_RawPosition.y = (float)puVar8;
      __this_35.m_PositionDelta.y = (float)puVar18;
      __this_35.m_TimeDelta = (float)puVar19;
      __this_35.m_TapCount = (int)pvVar6;
      __this_35.m_Phase = (int)puVar21;
      __this_35.m_Position.x = 0.0;
      __this_35.m_FingerId = (int)&uStack_48;
      __this_35.m_RawPosition.x = (float)uVar3;
      __this_35.m_Position.y = (float)iVar7;
      iVar7 = UnityEngine.Touch::get_tapCount(__this_35,in_stack_fffffe90);
      iVar10 = iVar10 + iVar5;
      iVar5 = iVar5 + 0x20;
      puVar12 = puVar12 + 10;
      uVar14 = uVar14 + 1;
      *(int *)(iVar10 + 0x28) = iVar7;
      uVar9 = extraout_r3_00;
    }
    iVar5 = *(int *)puVar2;
    if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar5 = *(int *)puVar2;
    }
  }
  puVar8 = (undefined4 *)(*(int *)(iVar5 + 0x50) + 8);
LAB_001065ca:
  return (void *)*puVar8;
}



