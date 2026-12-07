// AStarPathFinding - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void AStarPathFinding___ctor (AStarPathFinding_o* __this, const MethodInfo* method);
// RVA 0x1025d8

int AStarPathFinding::_ctor(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = UnityEngine.Time::get_time(0,0);
  *(undefined4 *)(param_1 + 0x10) = uVar1;
  return param_1;
}



// WayPoint_o* AStarPathFinding__get_Target (AStarPathFinding_o* __this, const MethodInfo* method);
// RVA 0x1025f4

undefined4 AStarPathFinding::get_Target(int param_1)

{
  return *(undefined4 *)(param_1 + 0xc);
}



// void AStarPathFinding__Reset (AStarPathFinding_o* __this, const MethodInfo* method);
// RVA 0x1025f8

void AStarPathFinding::Reset(int param_1)

{
  undefined4 uVar1;
  
  *(undefined8 *)(param_1 + 8) = 0;
  uVar1 = UnityEngine.Time::get_time(0,0);
  *(undefined4 *)(param_1 + 0x10) = uVar1;
  return;
}



// bool AStarPathFinding__GetNextWayPoint (AStarPathFinding_o* __this, UnityEngine_Vector3_o enemyPos, Player_o* target, Enemy_o* enemy, const MethodInfo* method);
// RVA 0x102614

/* WARNING: Removing unreachable block (ram,0x00106b48) */
/* WARNING: Removing unreachable block (ram,0x00106e3e) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

code * AStarPathFinding::GetNextWayPoint
                 (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5,
                 int param_6)

{
  undefined *puVar1;
  char cVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;
  float fVar6;
  int iVar7;
  undefined4 *extraout_r1;
  int extraout_r1_00;
  int extraout_r1_01;
  uint uVar8;
  undefined4 uVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  code *pcVar12;
  uint unaff_r10;
  int iVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 extraout_s1;
  undefined8 uVar17;
  ulonglong uVar18;
  undefined4 uStack_270;
  undefined4 *puStack_26c;
  int iStack_268;
  int *piStack_264;
  undefined4 uStack_260;
  undefined4 uStack_25c;
  int aiStack_258 [4];
  undefined4 uStack_248;
  undefined8 *puStack_244;
  int iStack_240;
  uint uStack_23c;
  undefined4 uStack_238;
  undefined4 uStack_228;
  undefined4 uStack_224;
  undefined4 uStack_220;
  undefined4 uStack_21c;
  uint uStack_218;
  int *piStack_214;
  int iStack_210;
  undefined8 *puStack_20c;
  undefined4 *puStack_208;
  undefined4 *puStack_204;
  longlong lStack_200;
  undefined8 uStack_1f8;
  undefined4 uStack_1f0;
  undefined4 uStack_1ec;
  undefined4 uStack_1e8;
  undefined4 uStack_1e4;
  undefined4 uStack_1e0;
  undefined8 *puStack_1dc;
  longlong lStack_1d8;
  undefined4 uStack_1d0;
  undefined4 uStack_1cc;
  ulonglong uStack_1c8;
  undefined4 uStack_1c0;
  undefined4 uStack_1bc;
  undefined4 uStack_1b8;
  undefined8 *puStack_1b4;
  undefined4 uStack_1b0;
  undefined4 uStack_1ac;
  undefined4 uStack_1a8;
  undefined4 uStack_1a4;
  undefined4 uStack_1a0;
  undefined4 uStack_19c;
  undefined4 uStack_198;
  undefined4 uStack_194;
  undefined4 uStack_190;
  undefined4 uStack_18c;
  undefined4 uStack_188;
  undefined4 uStack_184;
  undefined4 uStack_180;
  undefined4 uStack_17c;
  undefined4 uStack_178;
  undefined4 uStack_174;
  undefined8 uStack_170;
  undefined4 uStack_168;
  undefined4 uStack_164;
  undefined4 uStack_160;
  undefined8 *puStack_15c;
  undefined1 auStack_158 [16];
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  undefined8 uStack_13c;
  undefined4 uStack_134;
  longlong lStack_130;
  undefined4 uStack_128;
  undefined4 uStack_124;
  ulonglong uStack_120;
  undefined4 uStack_118;
  undefined4 uStack_114;
  uint uStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  uint uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  uint uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  int iStack_e8;
  uint uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined4 uStack_c0;
  undefined4 *puStack_bc;
  int iStack_b8;
  int iStack_b4;
  int iStack_b0;
  undefined4 uStack_ac;
  int iStack_a8;
  undefined1 auStack_a4 [4];
  undefined8 *puStack_a0;
  undefined *puStack_8c;
  int iStack_88;
  int iStack_84;
  int iStack_80;
  undefined1 *puStack_7c;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  
  cVar2 = cRam0141cf34;
  iStack_84 = (int)register0x00000054 + -8;
  puStack_7c = (undefined1 *)(aiStack_258 + 2);
  pcVar12 = (code *)0x141cf34;
  iVar13 = *(int *)PTR____stack_chk_guard_0127c00c;
  iStack_88 = iRam00106edc + 0x106662;
  iStack_b0 = param_6;
  iStack_b4 = param_5;
  iStack_80 = (uRam00106ee4 | 1) + 0x106682;
  puStack_8c = PTR____gxx_personality_sj0_0127c070;
  iStack_b8 = param_1;
  uStack_70 = param_2;
  uStack_6c = param_3;
  uStack_68 = param_4;
  uStack_64 = iVar13;
  __Unwind_SjLj_Register(auStack_a4);
  if (cVar2 == '\0') {
    puStack_a0 = (undefined8 *)0xffffffff;
    uVar3 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar3;
    puStack_a0 = (undefined8 *)0xffffffff;
    uVar3 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar3;
    puStack_a0 = (undefined8 *)0xffffffff;
    uVar3 = func_0x00e8e7f8(0x12f);
    *(undefined4 *)PTR_DAT_0127cb00 = uVar3;
    puStack_a0 = (undefined8 *)0xffffffff;
    uVar3 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar3;
    puStack_a0 = (undefined8 *)0xffffffff;
    uVar3 = func_0x00e8e864(0x80000126);
    *(undefined4 *)PTR_DAT_0127cb80 = uVar3;
    puStack_a0 = (undefined8 *)0xffffffff;
    uVar3 = func_0x00e8e864(0x80000127);
    *(undefined4 *)PTR_DAT_0127caec = uVar3;
    puStack_a0 = (undefined8 *)0xffffffff;
    uVar3 = func_0x00e8e864(0x80000128);
    *(undefined4 *)PTR_DAT_0127cad8 = uVar3;
    cRam0141cf34 = '\x01';
  }
  uStack_110 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_128 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_124 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  puVar11 = &uStack_d0;
  puVar10 = (undefined8 *)0xffffffff;
  iStack_e8 = 0;
  uStack_104 = 0;
  uStack_114 = 0;
  lStack_130 = (ulonglong)uStack_110 << 0x20;
  uStack_d4 = 0;
  uStack_120 = 0;
  uStack_13c = 0;
  uStack_144 = 0;
  uStack_148 = 0;
  uStack_d0 = (ulonglong)uStack_110 << 0x20;
  uStack_c8 = CONCAT44(uStack_124,uStack_128);
  uStack_d8 = 0;
  uStack_118 = 0;
  uStack_134 = 0;
  uStack_140 = 0;
  puStack_a0 = (undefined8 *)0xffffffff;
  uStack_10c = uStack_128;
  uStack_108 = uStack_124;
  uStack_100 = uStack_110;
  uStack_fc = uStack_128;
  uStack_f8 = uStack_124;
  uStack_f4 = uStack_110;
  uStack_f0 = uStack_128;
  uStack_ec = uStack_124;
  uStack_e4 = uStack_110;
  uStack_e0 = uStack_128;
  uStack_dc = uStack_124;
  uVar3 = UnityEngine.Time::get_time(0,0);
  uVar17 = FloatVectorSub(CONCAT44(uVar3,uVar3),
                          CONCAT44(extraout_s1,*(undefined4 *)(iStack_b8 + 0x10)),2,0x20);
  if ((10.0 < (float)uVar17) || (*(int *)(iStack_b8 + 0xc) == 0)) {
    *(undefined4 *)(iStack_b8 + 0xc) = 0;
    *(undefined4 *)(iStack_b8 + 8) = 0;
    puStack_a0 = (undefined8 *)0xffffffff;
    uVar3 = UnityEngine.Time::get_time(0,0);
    puVar1 = PTR_DAT_0127cb14;
    *(undefined4 *)(iStack_b8 + 0x10) = uVar3;
    if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
      puStack_a0 = (undefined8 *)0xffffffff;
      func_0x00e97f1c();
    }
    uVar3 = 0xffffffff;
    puStack_a0 = (undefined8 *)0xffffffff;
    iVar13 = GameApp::GetInstance(0,0);
    if (iVar13 == 0) {
LAB_00106e96:
      uVar3 = 0xffffffff;
      puStack_a0 = (undefined8 *)0xffffffff;
      func_0x00e899f0();
LAB_00106e9c:
      puStack_a0 = (undefined8 *)0xffffffff;
      func_0x00e899f0();
    }
    else {
      puStack_a0 = (undefined8 *)0xffffffff;
      iVar13 = GameApp::GetGameWorld(iVar13,0);
      if (iVar13 == 0) goto LAB_00106e9c;
      puStack_a0 = (undefined8 *)0xffffffff;
      iVar13 = GameWorld::GetWayPointList(iVar13,0);
      if (iVar13 == 0) goto LAB_00106e96;
      puStack_a0 = (undefined8 *)0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator
                (auStack_158,iVar13,*(undefined4 *)PTR_DAT_0127cb80);
      uStack_d0 = auStack_158._0_8_;
      uStack_c8 = auStack_158._8_8_;
      puStack_20c = (undefined8 *)PTR_DAT_0127cad8;
      puStack_204 = (undefined4 *)PTR_DAT_0127caec;
      piStack_214 = (int *)PTR_DAT_0127cc1c;
      fVar6 = _UNK_00106b60;
      while( true ) {
        puStack_a0 = (undefined8 *)0xf;
        iVar13 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                           (&uStack_d0,*(undefined4 *)puStack_20c);
        if (iVar13 != 1) break;
        puStack_a0 = (undefined8 *)0x10;
        puVar4 = (undefined4 *)
                 System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                           (&uStack_d0,*puStack_204);
        if (puVar4 == (undefined4 *)0x0) {
          puStack_a0 = (undefined8 *)0x1;
          func_0x00e899f0();
          puVar4 = extraout_r1;
        }
        puStack_a0 = (undefined8 *)0x2;
        puStack_208 = puVar4;
        WayPoint::get_Position(&uStack_164);
        puStack_a0 = (undefined8 *)0x3;
        aiStack_258[2] = uStack_68;
        aiStack_258[3] = uStack_164;
        uStack_248 = uStack_160;
        puStack_244 = puStack_15c;
        iStack_240 = 0;
        UnityEngine.Vector3::op_Subtraction(&uStack_170,0,uStack_70,uStack_6c);
        uStack_134 = uStack_168;
        uStack_13c = uStack_170;
        puStack_a0 = (undefined8 *)0x4;
        iStack_210 = UnityEngine.Vector3::get_magnitude(&uStack_13c,0);
        if (iStack_b4 == 0) {
          puStack_a0 = (undefined8 *)0x5;
          func_0x00e899f0();
        }
        puStack_a0 = (undefined8 *)0x6;
        uVar3 = Player::get_NearestPoint(iStack_b4,0);
        puStack_a0 = (undefined8 *)0x7;
        uVar3 = WayPoint::GetDistanceTo(puStack_208,uVar3);
        iVar13 = iStack_210;
        uVar17 = FloatVectorAdd(CONCAT44(iStack_210,iStack_210),CONCAT44(uVar3,uVar3),2);
        if ((float)uVar17 < fVar6) {
          uStack_178 = 0;
          uStack_17c = 0;
          uStack_174 = 0;
          puStack_a0 = (undefined8 *)0x8;
          aiStack_258[2] = 0;
          UnityEngine.Vector3::_ctor(&uStack_17c,0,0x3f000000,0);
          puStack_a0 = (undefined8 *)0x9;
          aiStack_258[2] = uStack_68;
          aiStack_258[3] = uStack_17c;
          uStack_248 = uStack_178;
          puStack_244 = (undefined8 *)uStack_174;
          iStack_240 = 0;
          UnityEngine.Vector3::op_Addition(&uStack_188,0,uStack_70,uStack_6c);
          puStack_a0 = (undefined8 *)0xa;
          WayPoint::get_Position(&uStack_194,puStack_208);
          puStack_a0 = (undefined8 *)0xb;
          aiStack_258[2] = uStack_18c;
          aiStack_258[3] = uStack_70;
          uStack_248 = uStack_6c;
          puStack_244 = (undefined8 *)uStack_68;
          iStack_240 = 0;
          UnityEngine.Vector3::op_Subtraction(&uStack_1a0,0,uStack_194,uStack_190);
          puStack_a0 = (undefined8 *)0xc;
          aiStack_258[2] = uStack_1a0;
          aiStack_258[3] = uStack_19c;
          uStack_248 = uStack_198;
          puStack_244 = (undefined8 *)0x0;
          uVar16 = UnityEngine.Ray::_ctor(&iStack_e8,uStack_188,uStack_184,uStack_180);
          iVar5 = *piStack_214;
          iVar7 = iStack_e8;
          uVar8 = uStack_e4;
          uVar3 = uStack_e0;
          uVar9 = uStack_d4;
          uVar14 = uStack_d8;
          uVar15 = uStack_dc;
          if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
            uStack_228 = uStack_d4;
            uStack_224 = uStack_d8;
            uStack_220 = uStack_dc;
            iStack_210 = iStack_e8;
            uStack_21c = uStack_e0;
            uStack_218 = uStack_e4;
            puStack_a0 = (undefined8 *)0xd;
            uVar16 = func_0x00e97f1c();
            iVar5 = *piStack_214;
            iVar7 = iStack_210;
            uVar8 = uStack_218;
            uVar3 = uStack_21c;
            uVar9 = uStack_228;
            uVar14 = uStack_224;
            uVar15 = uStack_220;
          }
          puStack_244 = (undefined8 *)&uStack_114;
          iVar5 = *(int *)(iVar5 + 0x50);
          unaff_r10 = *(uint *)(iVar5 + 0x10);
          puStack_a0 = (undefined8 *)0xe;
          uStack_238 = 0;
          iStack_240 = iVar13;
          uStack_23c = 1 << (*(uint *)(iVar5 + 0x30) & 0x1f) |
                       1 << (*(uint *)(iVar5 + 4) & 0x1f) | 1 << (*(uint *)(iVar5 + 8) & 0x1f) |
                       1 << (unaff_r10 & 0x1f);
          aiStack_258[2] = uVar15;
          aiStack_258[3] = uVar14;
          uStack_248 = uVar9;
          iVar13 = UnityEngine.Physics::Raycast(uVar16,0,iVar7,uVar8,uVar3);
          if (iVar13 == 0) {
            *(undefined4 **)(iStack_b8 + 0xc) = puStack_208;
            fVar6 = (float)uVar17;
          }
        }
      }
      puVar10 = &uStack_d0;
      pcVar12 = (code *)0x0;
      uVar3 = 0x110;
      iVar13 = *(int *)PTR____stack_chk_guard_0127c00c;
      puVar11 = (undefined8 *)0xffffffff;
      uStack_1b0 = (undefined4)uStack_d0;
      uStack_1ac = uStack_d0._4_4_;
      uStack_1a8 = (undefined4)uStack_c8;
      uStack_1a4 = uStack_c8._4_4_;
      puStack_a0 = (undefined8 *)0xffffffff;
      iVar7 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127cb00);
      if (iVar7 != 0) {
        puStack_a0 = (undefined8 *)0xffffffff;
        func_0x00e97d9c(&uStack_c0,0,*(undefined4 *)PTR_DAT_0127c314);
        puStack_a0 = (undefined8 *)0xffffffff;
        (*(code *)*puStack_bc)(uStack_c0);
        puVar10 = (undefined8 *)0x0;
        if (*(int *)(iStack_b8 + 0xc) != 0) {
          puStack_20c = (undefined8 *)0x0;
LAB_00106be6:
          pcVar12 = (code *)0x1;
          goto LAB_00106bea;
        }
        if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
          puStack_a0 = (undefined8 *)0xffffffff;
          func_0x00e97f1c();
        }
        uVar3 = 0xffffffff;
        puStack_a0 = (undefined8 *)0xffffffff;
        iVar7 = GameApp::GetInstance(0,0);
        if (iVar7 == 0) goto LAB_00106e96;
        puStack_a0 = (undefined8 *)0xffffffff;
        iVar7 = GameApp::GetGameWorld(iVar7,0);
        if (iVar7 != 0) {
          uVar3 = 0xffffffff;
          puStack_a0 = (undefined8 *)0xffffffff;
          iVar7 = GameWorld::GetWayPointList(iVar7,0);
          if (iVar7 == 0) goto LAB_00106e96;
          puStack_20c = (undefined8 *)0x0;
          puStack_a0 = (undefined8 *)0xffffffff;
          func_0x00e97d5c(&uStack_c0,0x1f);
          puStack_a0 = (undefined8 *)0xffffffff;
          iVar7 = (*(code *)*puStack_bc)(uStack_c0,0);
          *(int *)(iStack_b8 + 0xc) = iVar7;
          if (iVar7 != 0) goto LAB_00106be6;
        }
        goto LAB_00106e9c;
      }
    }
    puStack_a0 = puVar11;
    func_0x00e899f0();
  }
  else {
    pcVar12 = (code *)0x0;
    puStack_20c = (undefined8 *)0x0;
LAB_00106bea:
    unaff_r10 = 0xffffffff;
    uStack_ac = 0;
    puStack_a0 = (undefined8 *)0xffffffff;
    WayPoint::get_Position(&uStack_1bc);
    uVar3 = uStack_68;
    puVar10 = (undefined8 *)0x0;
    puStack_a0 = (undefined8 *)0xffffffff;
    aiStack_258[2] = uStack_68;
    aiStack_258[3] = uStack_1bc;
    uStack_248 = uStack_1b8;
    puStack_244 = puStack_1b4;
    iStack_240 = 0;
    UnityEngine.Vector3::op_Subtraction(&uStack_1c8,0,uStack_70,uStack_6c);
    uStack_118 = uStack_1c0;
    uStack_120 = uStack_1c8 & 0xffffffff;
    puStack_a0 = (undefined8 *)0xffffffff;
    fVar6 = (float)UnityEngine.Vector3::get_sqrMagnitude(&uStack_120,0);
    puVar11 = puStack_1b4;
    if (iStack_b0 != 0) {
      if (*(float *)(iStack_b0 + 0x1b0) <= fVar6) goto LAB_00106e52;
      iVar7 = *(int *)(iStack_b8 + 0xc);
      iVar13 = iStack_b0;
      if (iVar7 != 0) {
        iVar13 = *(int *)(iVar7 + 0x10);
      }
      if (iVar7 != 0 && iVar13 != 0) {
        puStack_a0 = (undefined8 *)0xffffffff;
        System.Collections.Generic.List<Cookie>::GetEnumerator
                  (&lStack_1d8,iVar13,*(undefined4 *)PTR_DAT_0127cb80);
        lStack_130 = lStack_1d8;
        uStack_128 = uStack_1d0;
        uStack_124 = uStack_1cc;
        uVar18 = (ulonglong)uRam00106ee0;
        puStack_204 = (undefined4 *)PTR_DAT_0127cad8;
        puStack_208 = (undefined4 *)PTR_DAT_0127caec;
        iVar13 = 0;
        do {
          fVar6 = (float)uVar18;
          iStack_a8 = iVar13;
          do {
            do {
              puStack_a0 = (undefined8 *)0x18;
              iVar13 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                                 (&lStack_130,*puStack_204);
              if (iVar13 != 1) goto LAB_00106dec;
              puStack_a0 = (undefined8 *)0x19;
              iVar13 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                                 (&lStack_130,*puStack_208);
            } while (iVar13 == *(int *)(iStack_b8 + 8));
            if (iVar13 == 0) {
              puStack_a0 = (undefined8 *)0x11;
              func_0x00e899f0();
              iVar13 = extraout_r1_00;
            }
            puStack_a0 = (undefined8 *)0x12;
            iStack_210 = iVar13;
            WayPoint::get_Position(&uStack_1e4);
            puStack_a0 = (undefined8 *)0x13;
            aiStack_258[2] = uStack_68;
            aiStack_258[3] = uStack_1e4;
            uStack_248 = uStack_1e0;
            puStack_244 = puStack_1dc;
            iStack_240 = 0;
            UnityEngine.Vector3::op_Subtraction(&uStack_1f0,0,uStack_70,uStack_6c);
            uStack_140 = uStack_1e8;
            uStack_148 = uStack_1f0;
            uStack_144 = uStack_1ec;
            puStack_a0 = (undefined8 *)0x14;
            piStack_214 = (int *)UnityEngine.Vector3::get_magnitude(&uStack_148,0);
            if (iStack_b4 == 0) {
              puStack_a0 = (undefined8 *)0x15;
              func_0x00e899f0();
            }
            puStack_a0 = (undefined8 *)0x16;
            uVar3 = Player::get_NearestPoint(iStack_b4,0);
            puStack_a0 = (undefined8 *)0x17;
            uVar3 = WayPoint::GetDistanceTo(iStack_210,uVar3);
            uVar18 = FloatVectorAdd(CONCAT44(piStack_214,piStack_214),CONCAT44(uVar3,uVar3),2);
            iVar13 = iStack_210;
          } while (fVar6 <= (float)uVar18);
        } while( true );
      }
      goto LAB_00106e9c;
    }
  }
  puStack_a0 = (undefined8 *)unaff_r10;
  func_0x00e899f0();
  puStack_a0 = (undefined8 *)0xffffffff;
  func_0x000eea40(pcVar12);
  puStack_a0 = (undefined8 *)0xffffffff;
  __Unwind_SjLj_Resume();
LAB_00106eca:
  puStack_a0 = puVar10;
  func_0x00e899f0();
  puStack_a0 = (undefined8 *)0xffffffff;
  func_0x000eea40(puVar11);
  iVar13 = iRam001070e4;
  (*pcVar12)();
  iStack_268 = iVar13 << 0x1b;
  aiStack_258[1] = 0x106ee5;
  aiStack_258[0] = iVar13;
  uStack_25c = uVar3;
  if ((*(int *)(extraout_r1_01 + 8) != 0) &&
     (iVar13 = UnityEngine.GameObject::get_transform(*(int *)(extraout_r1_01 + 8),0), iVar13 != 0))
  {
    pcVar12 = (code *)UnityEngine.Transform::get_position(iStack_268,iVar13,0);
    return pcVar12;
  }
  uVar17 = func_0x00e899f0();
  uStack_260 = 0x106f0b;
  piStack_264 = aiStack_258;
  if (*(int *)((int)uVar17 + 0xc) == 0) {
    iVar13 = func_0x00e899f0();
    return *(code **)(iVar13 + 0x1b0);
  }
  func_0x00e97d5c(&uStack_270,0x14);
  pcVar12 = (code *)(*(code *)*puStack_26c)(uStack_270,(int)((ulonglong)uVar17 >> 0x20));
  return pcVar12;
LAB_00106dec:
  while( true ) {
    puVar11 = puStack_20c;
    pcVar12 = (code *)0x0;
    uVar3 = 0x1f6;
    iVar13 = *(int *)PTR____stack_chk_guard_0127c00c;
    uStack_1f8 = CONCAT44(uStack_124,uStack_128);
    puVar10 = (undefined8 *)0xffffffff;
    lStack_200 = lStack_130;
    puStack_a0 = (undefined8 *)0xffffffff;
    iVar7 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127cb00);
    if (iVar7 == 0) break;
    puStack_a0 = (undefined8 *)0xffffffff;
    func_0x00e97d9c(&uStack_c0,0,*(undefined4 *)PTR_DAT_0127c314);
    puStack_a0 = (undefined8 *)0xffffffff;
    (*(code *)*puStack_bc)(uStack_c0);
    pcVar12 = (code *)0x1;
    *(undefined4 *)(iStack_b8 + 8) = *(undefined4 *)(iStack_b8 + 0xc);
    *(int *)(iStack_b8 + 0xc) = iStack_a8;
LAB_00106e52:
    __Unwind_SjLj_Unregister(auStack_a4);
    if (iVar13 == uStack_64) {
      return pcVar12;
    }
    ___stack_chk_fail();
  }
  goto LAB_00106eca;
}



