// FlyGrenadeShotScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void FlyGrenadeShotScript___ctor (FlyGrenadeShotScript_o* __this, const MethodInfo* method);
// RVA 0xb0f94

void FlyGrenadeShotScript::_ctor(int param_1)

{
  undefined *puVar1;
  undefined4 uVar2;
  undefined8 uStack_1c;
  undefined4 uStack_14;
  
  if (cRam0141c98c == '\0') {
    uVar2 = func_0x00e8e7f8(0x48c);
    *(undefined4 *)PTR_DAT_0127d27c = uVar2;
    uVar2 = func_0x00e8e864(0x800002a3);
    *(undefined4 *)PTR_DAT_0127d274 = uVar2;
    cRam0141c98c = '\x01';
  }
  *(undefined4 *)(param_1 + 0x38) = 0x40400000;
  *(undefined1 *)(param_1 + 0x40) = 1;
  UnityEngine.Vector3::get_zero(&uStack_1c,0,0);
  *(undefined4 *)(param_1 + 0xb4) = uStack_14;
  puVar1 = PTR_DAT_0127d27c;
  *(undefined8 *)(param_1 + 0xac) = uStack_1c;
  uVar2 = func_0x00e919f4(*(undefined4 *)puVar1);
  System.Collections.Generic.HashSet<PenerateHitInfo>::_ctor(uVar2,*(undefined4 *)PTR_DAT_0127d274);
  *(undefined4 *)(param_1 + 0xbc) = uVar2;
  UnityEngine.MonoBehaviour::_ctor(param_1,0);
  return;
}



// void FlyGrenadeShotScript__Start (FlyGrenadeShotScript_o* __this, const MethodInfo* method);
// RVA 0xb103c

void FlyGrenadeShotScript::Start(int param_1)

{
  undefined4 uVar1;
  undefined4 extraout_s1;
  undefined8 uVar2;
  undefined4 uVar3;
  undefined4 extraout_s3;
  undefined4 uVar4;
  undefined4 extraout_s5;
  undefined4 extraout_s7;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uStack_28;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  uStack_18 = 0;
  uStack_1c = 0;
  uStack_14 = 0;
  uVar1 = UnityEngine.Time::get_time(0,0);
  *(undefined4 *)(param_1 + 0x48) = uVar1;
  uVar1 = UnityEngine.Time::get_time(0,0);
  *(undefined4 *)(param_1 + 0xb8) = uVar1;
  uVar1 = UnityEngine.Mathf::Sign(0,*(undefined4 *)(param_1 + 0x1c),0);
  uVar3 = *(undefined4 *)(param_1 + 0x20);
  uVar4 = *(undefined4 *)(param_1 + 0x18);
  uVar5 = FloatVectorMult(CONCAT44(extraout_s3,uVar3),CONCAT44(extraout_s3,uVar3),2,0x20);
  uVar2 = CONCAT44(extraout_s1,*(undefined4 *)(param_1 + 0x1c));
  uVar6 = FloatVectorMult(CONCAT44(extraout_s5,uVar4),CONCAT44(extraout_s5,uVar4),2,0x20);
  uVar2 = FloatVectorMult(uVar2,uVar2,2,0x20);
  uVar5 = FloatVectorAdd(uVar6,uVar5,2);
  uVar2 = FloatVectorMult(CONCAT44(uVar1,uVar1),
                          CONCAT44((int)((ulonglong)uVar2 >> 0x20),SQRT((float)uVar2 / (float)uVar5)
                                  ),2,0x20);
  uVar2 = FloatVectorMult(uVar2,CONCAT44(extraout_s7,*(undefined4 *)(param_1 + 0x28)),2,0x20);
  *(int *)(param_1 + 0xa0) = (int)uVar2;
  UnityEngine.Vector3::_ctor((int)uVar2,&uStack_1c,uVar4,0,uVar3,0);
  UnityEngine.Vector3::get_normalized(&uStack_28,&uStack_1c,0);
  *(undefined4 *)(param_1 + 0x9c) = uStack_20;
  *(undefined8 *)(param_1 + 0x94) = uStack_28;
  return;
}



// void FlyGrenadeShotScript__Update (FlyGrenadeShotScript_o* __this, const MethodInfo* method);
// RVA 0xb10d8

void FlyGrenadeShotScript::Update(int param_1)

{
  undefined *puVar1;
  undefined4 uVar2;
  ulonglong uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined4 uStack_188;
  undefined4 uStack_184;
  undefined4 uStack_180;
  uint uStack_17c;
  int iStack_178;
  undefined4 uStack_174;
  uint uStack_170;
  undefined4 uStack_16c;
  undefined4 uStack_168;
  uint uStack_164;
  undefined4 uStack_160;
  int iStack_15c;
  undefined4 uStack_158;
  uint uStack_150;
  undefined4 uStack_14c;
  uint uStack_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  uint uStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  uint uStack_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined1 auStack_10c [4];
  float fStack_108;
  undefined8 uStack_100;
  undefined4 uStack_f8;
  undefined1 auStack_f4 [4];
  undefined4 uStack_f0;
  undefined1 auStack_e8 [4];
  float fStack_e4;
  undefined1 auStack_dc [4];
  undefined4 uStack_d8;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  uint uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  uint uStack_a4;
  undefined8 uStack_a0;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  uint uStack_8c;
  ulonglong uStack_88;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  uint uStack_74;
  undefined8 uStack_70;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  uint uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  ulonglong uStack_4c;
  undefined4 uStack_44;
  
  if (cRam0141c990 == '\0') {
    uVar4 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar4;
    uVar4 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar4;
    uVar4 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar4;
    uVar4 = func_0x00e8e7f8(0x494);
    *(undefined4 *)PTR_DAT_0127d21c = uVar4;
    cRam0141c990 = '\x01';
  }
  uStack_60 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_5c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_58 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_4c = 0;
  uStack_64 = 0;
  uStack_50 = 0;
  uStack_44 = 0;
  uStack_54 = 0;
  uStack_17c = 0x141c990;
  if (*(char *)(param_1 + 0xa4) != '\0') {
    iVar5 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0xa8),0,0);
    if (iVar5 != 0) {
      if (*(int *)(param_1 + 0xa8) == 0) goto LAB_000b56d8;
      UnityEngine.Transform::get_position(&uStack_70,*(int *)(param_1 + 0xa8),0);
      *(undefined4 *)(param_1 + 0xb4) = uStack_68;
      *(undefined8 *)(param_1 + 0xac) = uStack_70;
    }
    uVar7 = *(uint *)(param_1 + 0xb0);
    uVar10 = *(undefined4 *)(param_1 + 0xb4);
    uVar4 = *(undefined4 *)(param_1 + 0xac);
    iVar5 = UnityEngine.Component::get_transform(param_1,0);
    uStack_17c = uVar7;
    if (iVar5 == 0) goto LAB_000b56d8;
    UnityEngine.Transform::get_position(&uStack_7c,iVar5,0);
    uStack_16c = uStack_7c;
    uStack_168 = uStack_78;
    uStack_164 = uStack_74;
    uStack_160 = 0;
    uStack_170 = uVar10;
    UnityEngine.Vector3::op_Subtraction(&uStack_88,0,uVar4,uVar7);
    uStack_44 = uStack_80;
    uStack_4c = uStack_88;
    uVar3 = uStack_4c;
    uStack_4c._0_4_ = (undefined4)uStack_88;
    if (*(char *)(param_1 + 0x40) != '\0') {
      uVar14 = FloatVectorMult(CONCAT44(extraout_s1,(undefined4)uStack_4c),
                               CONCAT44(extraout_s1,(undefined4)uStack_4c),2,0x20);
      uVar13 = FloatVectorMult(CONCAT44(extraout_s3,uStack_80),CONCAT44(extraout_s3,uStack_80),2,
                               0x20);
      uVar13 = FloatVectorAdd(uVar14,uVar13,2);
      if ((float)uVar13 < 1.0) {
        uStack_4c = uVar3;
        Explode(param_1);
        if (*(char *)(param_1 + 0x41) != '\0') {
          return;
        }
        *(undefined1 *)(param_1 + 0x41) = 1;
        goto LAB_000b56ae;
      }
    }
    uStack_4c = uStack_88 & 0xffffffff;
    UnityEngine.Vector3::get_normalized(&uStack_94,&uStack_4c,0);
    uStack_170 = *(undefined4 *)(param_1 + 0x9c);
    uStack_16c = uStack_94;
    uStack_168 = uStack_90;
    uStack_164 = uStack_8c;
    uStack_160 = 0x3e4ccccd;
    iStack_15c = 0;
    UnityEngine.Vector3::Slerp
              (&uStack_a0,0,*(undefined4 *)(param_1 + 0x94),*(undefined4 *)(param_1 + 0x98));
    *(undefined4 *)(param_1 + 0x9c) = uStack_98;
    *(undefined8 *)(param_1 + 0x94) = uStack_a0;
    uStack_17c = uStack_8c;
  }
  uStack_16c = *(undefined4 *)(param_1 + 0x28);
  uStack_170 = *(undefined4 *)(param_1 + 0x9c);
  uStack_168 = 0;
  UnityEngine.Vector3::op_Multiply
            (uStack_16c,&uStack_ac,0,*(undefined4 *)(param_1 + 0x94),*(undefined4 *)(param_1 + 0x98)
            );
  uStack_16c = UnityEngine.Time::get_deltaTime(0,0);
  uStack_170 = uStack_a4;
  uStack_168 = 0;
  UnityEngine.Vector3::op_Multiply(&uStack_b8,0,uStack_ac,uStack_a8);
  uStack_140 = uStack_b8;
  uStack_144 = uStack_b4;
  uStack_148 = uStack_b0;
  iVar5 = UnityEngine.Component::get_transform(param_1,0);
  if (iVar5 != 0) {
    UnityEngine.Transform::get_position(&uStack_c4,iVar5,0);
    UnityEngine.Vector3::get_down(&uStack_d0,0,0);
    uStack_170 = uStack_d0;
    uStack_16c = uStack_cc;
    uStack_168 = uStack_c8;
    uStack_164 = 0;
    UnityEngine.Ray::_ctor(&uStack_64,uStack_c4,uStack_c0,uStack_bc);
    uVar2 = uStack_54;
    uVar9 = uStack_5c;
    uVar10 = uStack_60;
    uVar4 = uStack_64;
    puVar1 = PTR_DAT_0127cc1c;
    iVar5 = *(int *)PTR_DAT_0127cc1c;
    uVar7 = uStack_58;
    uVar11 = uStack_50;
    if ((*(byte *)(iVar5 + 0xad) & 1) != 0) {
      uStack_150 = uStack_58;
      uStack_14c = uStack_50;
      if (*(int *)(iVar5 + 0x60) == 0) {
        func_0x00e97f1c(iVar5,0,uStack_60,uStack_5c);
        iVar5 = *(int *)puVar1;
      }
      uVar7 = uStack_150;
      uVar11 = uStack_14c;
    }
    uStack_16c = uVar2;
    iStack_15c = 1 << (*(uint *)(*(int *)(iVar5 + 0x50) + 8) & 0x1f);
    uStack_160 = 0x42c80000;
    uStack_158 = 0;
    uStack_170 = uVar7;
    uStack_168 = uVar11;
    uStack_164 = param_1 + 0x68U;
    iVar5 = UnityEngine.Physics::Raycast(0,uVar4,uVar10,uVar9);
    if (iVar5 == 1) {
      UnityEngine.RaycastHit::get_point(auStack_dc,param_1 + 0x68U,0);
      uVar13 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uStack_d8);
    }
    else {
      uVar13 = 0;
    }
    iVar5 = UnityEngine.Component::get_transform(param_1,0);
    uStack_17c = uVar7;
    if (iVar5 != 0) {
      UnityEngine.Transform::get_position(auStack_e8,iVar5,0);
      iVar5 = UnityEngine.Component::get_transform(param_1,0);
      if (iVar5 != 0) {
        uVar12 = FloatVectorAdd(uVar13,0x4100000041000000,2);
        uVar14 = FloatVectorAdd(uVar12,0xbf800000bf800000,2);
        if (fStack_e4 <= (float)uVar14) {
          UnityEngine.Transform::get_position(auStack_10c,iVar5,0);
          uVar10 = *(undefined4 *)(param_1 + 0xa0);
          uVar13 = FloatVectorAdd(uVar13,0x3f8000003f800000,2);
          uVar4 = UnityEngine.Time::get_deltaTime(0,0);
          if (fStack_108 <= (float)uVar13) {
            uVar13 = FloatVectorMult(CONCAT44(uVar4,uVar4),CONCAT44(extraout_s1_01,uRam000b56dc),2,
                                     0x20);
          }
          else {
            uVar13 = FloatVectorMult(CONCAT44(uVar4,uVar4),0x41a0000041a00000,2,0x20);
          }
          uVar13 = FloatVectorAdd(CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),uVar10),uVar13,2);
          uVar4 = (undefined4)uVar13;
          *(undefined4 *)(param_1 + 0xa0) = uVar4;
        }
        else {
          UnityEngine.Transform::get_position(auStack_f4,iVar5,0);
          uVar13 = FloatVectorSub(uVar12,CONCAT44(extraout_s1_00,uStack_f0),2,0x20);
          uVar13 = FloatVectorMult(uVar13,0x4120000041200000,2,0x20);
          uVar4 = (undefined4)uVar13;
          *(undefined4 *)(param_1 + 0xa0) = uVar4;
          if (((*(char *)(param_1 + 0xa4) == '\0') && (*(char *)(param_1 + 0x40) != '\0')) &&
             (iVar5 = FindTarget(param_1), uVar4 = extraout_s0, *(char *)(param_1 + 0xa4) != '\0'))
          {
            if (iVar5 == 0) goto LAB_000b56d8;
            uVar4 = FlyGrenadeShotScript.TrackedTarget::get_trans(iVar5);
            *(undefined4 *)(param_1 + 0xa8) = uVar4;
            iVar6 = UnityEngine.Object::op_Inequality(0,uVar4,0,0);
            if (iVar6 == 1) {
              if (*(int *)(param_1 + 0xa8) == 0) goto LAB_000b56d8;
              UnityEngine.Transform::get_position(&uStack_100,*(int *)(param_1 + 0xa8),0);
              *(undefined4 *)(param_1 + 0xb4) = uStack_f8;
              *(undefined8 *)(param_1 + 0xac) = uStack_100;
            }
            puVar1 = PTR_DAT_0127cb14;
            if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            iVar6 = GameApp::GetInstance(0,0);
            if ((iVar6 == 0) || (iVar6 = GameApp::GetGameMode(iVar6,0), iVar6 == 0))
            goto LAB_000b56d8;
            iVar6 = GameMode::IsMultiPlayer(iVar6,0);
            uVar4 = extraout_s0_00;
            if ((iVar6 == 1) &&
               (iVar6 = FlyGrenadeShotScript.TrackedTarget::get_ID(iVar5), uVar4 = extraout_s0_01,
               iVar6 != -1)) {
              if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              iVar6 = Lobby::GetInstance(0,0);
              if (iVar6 == 0) goto LAB_000b56d8;
              uStack_14c = Lobby::GetChannelID(iVar6,0);
              uStack_150 = (uint)*(byte *)(param_1 + 0x14);
              uVar4 = FlyGrenadeShotScript.TrackedTarget::get_ID(iVar5);
              uVar8 = *(uint *)(param_1 + 0xac);
              uVar10 = *(undefined4 *)(param_1 + 0xb0);
              uVar9 = *(undefined4 *)(param_1 + 0xb4);
              uVar7 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d21c);
              uStack_164 = 0;
              uStack_170 = uVar8;
              uStack_16c = uVar10;
              uStack_168 = uVar9;
              FlyGrenadeFindTargetRequest::_ctor(uVar7,uStack_14c,uStack_150,uVar4);
              if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              iVar5 = GameApp::GetInstance(0,0);
              uStack_17c = uVar7;
              if ((iVar5 == 0) || (iVar5 = GameApp::GetNetworkManager(iVar5,0), iVar5 == 0))
              goto LAB_000b56d8;
              uVar4 = NetworkManager::SendRequest(iVar5,uVar7,0);
            }
          }
        }
        UnityEngine.Vector3::get_up(uVar4,&uStack_118,0,0);
        uStack_16c = *(undefined4 *)(param_1 + 0xa0);
        uStack_168 = 0;
        uStack_170 = uStack_110;
        UnityEngine.Vector3::op_Multiply(uStack_16c,&uStack_124,0,uStack_118,uStack_114);
        uStack_16c = UnityEngine.Time::get_deltaTime(0,0);
        uStack_170 = uStack_11c;
        uStack_168 = 0;
        UnityEngine.Vector3::op_Multiply(&uStack_130,0,uStack_124,uStack_120);
        uStack_170 = uStack_148;
        uStack_16c = uStack_130;
        uStack_168 = uStack_12c;
        uStack_164 = uStack_128;
        uStack_160 = 0;
        UnityEngine.Vector3::op_Addition(&uStack_13c,0,uStack_140,uStack_144);
        iVar5 = UnityEngine.Component::get_transform(param_1,0);
        uStack_17c = uStack_134;
        if (iVar5 != 0) {
          uStack_170 = 0;
          uStack_16c = 0;
          UnityEngine.Transform::Translate(iVar5,uStack_13c,uStack_138,uStack_134);
          if (*(char *)(param_1 + 0x41) != '\0') {
            return;
          }
          uVar4 = UnityEngine.Time::get_time(0,0);
          uVar13 = FloatVectorSub(CONCAT44(uVar4,uVar4),
                                  CONCAT44(extraout_s3_00,*(undefined4 *)(param_1 + 0x48)),2,0x20);
          if ((float)uVar13 <= *(float *)(param_1 + 0x38)) {
            return;
          }
          Explode(param_1);
          if (*(char *)(param_1 + 0x41) != '\0') {
            return;
          }
          *(undefined1 *)(param_1 + 0x41) = 1;
LAB_000b56ae:
          uVar4 = UnityEngine.Component::get_gameObject(param_1,0);
          UnityEngine.Object::Destroy(0,uVar4,0);
          return;
        }
      }
    }
  }
LAB_000b56d8:
  uVar13 = func_0x00e899f0();
  uStack_174 = 0xb56dd;
  iStack_178 = (int)register0x00000054 + -8;
  UnityEngine.Vector3::get_zero(&uStack_188,0,0);
  Explode((int)((ulonglong)uVar13 >> 0x20) * (int)uVar13,uStack_188,uStack_184,uStack_180);
  return;
}



// void FlyGrenadeShotScript__Explode (FlyGrenadeShotScript_o* __this, const MethodInfo* method);
// RVA 0xb16e0

void FlyGrenadeShotScript::Explode(undefined4 param_1)

{
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  
  UnityEngine.Vector3::get_zero(&uStack_18,0,0);
  Explode(param_1,uStack_18,uStack_14,uStack_10);
  return;
}



// FlyGrenadeShotScript_TrackedTarget_o* FlyGrenadeShotScript__FindTarget (FlyGrenadeShotScript_o* __this, const MethodInfo* method);
// RVA 0xb1700

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FlyGrenadeShotScript::FindTarget(uint param_1)

{
  undefined1 uVar1;
  undefined *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  float fVar8;
  undefined4 uVar9;
  int *piVar10;
  int iVar11;
  int iVar12;
  undefined4 extraout_r2;
  uint uVar13;
  undefined4 uVar14;
  int *piVar15;
  undefined4 unaff_r6;
  uint unaff_r8;
  undefined4 unaff_r10;
  undefined4 unaff_r11;
  undefined4 extraout_s1;
  undefined4 extraout_s3;
  undefined8 uVar16;
  float fVar17;
  undefined4 uStack_1b4;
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
  undefined4 *puStack_140;
  uint uStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  uint uStack_130;
  uint uStack_12c;
  undefined4 uStack_128;
  int iStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  uint uStack_118;
  undefined4 uStack_114;
  undefined8 *puStack_110;
  float fStack_10c;
  uint uStack_108;
  undefined4 uStack_104;
  uint uStack_100;
  undefined4 *puStack_fc;
  uint uStack_f8;
  undefined4 *puStack_f4;
  int iStack_f0;
  int iStack_ec;
  int *piStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  int *piStack_d4;
  uint uStack_d0;
  uint uStack_cc;
  undefined8 uStack_c8;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined8 uStack_80;
  undefined4 uStack_78;
  undefined8 uStack_74;
  undefined8 uStack_6c;
  undefined8 uStack_64;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  uint uStack_38;
  undefined4 uStack_34;
  
  if (cRam0141c994 == '\0') {
    uVar5 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar5;
    uVar5 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar5;
    uVar5 = func_0x00e8e7f8(0x495);
    *(undefined4 *)PTR_DAT_0127d384 = uVar5;
    uVar5 = func_0x00e8f1d0(0x136);
    *(undefined4 *)PTR_DAT_0127cf98 = uVar5;
    cRam0141c994 = '\x01';
  }
  uVar13 = 0;
  uStack_48 = 0;
  uStack_40 = 0;
  uStack_54 = 0;
  uStack_50 = 0;
  uStack_64 = 0;
  uStack_5c = 0;
  uStack_58 = 0;
  uStack_74 = 0;
  uStack_6c = 0;
  uStack_34 = 0;
  uStack_80 = 0;
  uStack_38 = 0;
  uStack_78 = 0;
  uVar5 = UnityEngine.Time::get_time(0,0);
  uVar16 = FloatVectorSub(CONCAT44(uVar5,uVar5),
                          CONCAT44(extraout_s3,*(undefined4 *)(param_1 + 0xb8)),2,0x20);
  if ((float)uVar16 <= _UNK_000b5b08) {
    return 0;
  }
  uVar5 = UnityEngine.Time::get_time(0,0);
  *(undefined4 *)(param_1 + 0xb8) = uVar5;
  iVar6 = UnityEngine.Component::get_transform(param_1,0);
  if (iVar6 != 0) {
    uVar13 = 0;
    uVar5 = UnityEngine.Transform::get_position(&uStack_8c,iVar6,0);
    uStack_dc = uStack_8c;
    piStack_d4 = (int *)PTR_DAT_0127cc1c;
    uStack_e0 = uStack_88;
    iVar6 = *(int *)PTR_DAT_0127cc1c;
    uStack_e4 = uStack_84;
    uStack_11c = *(undefined4 *)(param_1 + 0x44);
    uStack_100 = param_1;
    if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
      uVar5 = func_0x00e97f1c();
      iVar6 = *piStack_d4;
    }
    iVar6 = *(int *)(iVar6 + 0x50);
    uStack_114 = 0;
    uStack_118 = 1 << (*(uint *)(iVar6 + 0x24) & 0x1f) | 1 << (*(uint *)(iVar6 + 0xc) & 0x1f) |
                 1 << (*(uint *)(iVar6 + 0x28) & 0x1f);
    iStack_f0 = UnityEngine.Physics::OverlapSphere(uVar5,0,uStack_dc,uStack_e0,uStack_e4);
    if (iStack_f0 != 0) {
      iStack_ec = iStack_f0 + 0x10;
      uVar13 = 0;
      piStack_e8 = (int *)PTR_DAT_0127cb14;
      puStack_fc = (undefined4 *)PTR_DAT_0127d384;
      puStack_f4 = (undefined4 *)PTR_DAT_0127cf98;
      uStack_f8 = 0;
      fVar17 = fRam000b5bf4;
      do {
        uVar7 = uStack_f8;
        if ((int)*(uint *)(iStack_f0 + 0xc) <= (int)uVar13) {
          if (uStack_f8 == 0) {
            return 0;
          }
          iVar6 = FlyGrenadeShotScript.TrackedTarget::get_IsExist();
          if (iVar6 == 1) {
            *(undefined1 *)(uStack_100 + 0xa4) = 1;
            return uVar7;
          }
          return uVar7;
        }
        if (*(uint *)(iStack_f0 + 0xc) <= uVar13) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        uVar7 = *(uint *)(iStack_ec + uVar13 * 4);
        if (uVar7 == 0) break;
        uStack_d0 = uVar7;
        uStack_cc = uVar13;
        iVar6 = UnityEngine.Component::get_transform(uVar7,0);
        if (iVar6 == 0) break;
        UnityEngine.Transform::get_position(&uStack_98,iVar6,0);
        UnityEngine.Vector3::get_up(&uStack_a4,0,0);
        uStack_11c = uStack_90;
        uStack_118 = uStack_a4;
        uStack_114 = uStack_a0;
        puStack_110 = (undefined8 *)uStack_9c;
        fStack_10c = 0.0;
        UnityEngine.Vector3::op_Addition(&uStack_b0,0,uStack_98,uStack_94);
        uVar4 = uStack_a8;
        uVar3 = uStack_ac;
        unaff_r10 = uStack_b0;
        uVar14 = uStack_dc;
        uVar9 = uStack_e0;
        uVar5 = uStack_e4;
        uStack_11c = uStack_a8;
        uStack_118 = uStack_dc;
        uStack_114 = uStack_e0;
        puStack_110 = (undefined8 *)uStack_e4;
        fStack_10c = 0.0;
        UnityEngine.Vector3::op_Subtraction(&uStack_bc,0,uStack_b0,uStack_ac);
        uStack_11c = uStack_bc;
        uStack_118 = uStack_b8;
        uStack_114 = uStack_b4;
        puStack_110 = (undefined8 *)0x0;
        UnityEngine.Ray::_ctor(&uStack_48,uVar14,uVar9,uVar5);
        uStack_11c = uVar5;
        uStack_118 = unaff_r10;
        uStack_114 = uVar3;
        puStack_110 = (undefined8 *)uVar4;
        fStack_10c = 0.0;
        UnityEngine.Vector3::op_Subtraction(&uStack_c8,0,uVar14,uVar9);
        uStack_78 = uStack_c0;
        uStack_80 = uStack_c8;
        fVar8 = (float)UnityEngine.Vector3::get_sqrMagnitude(&uStack_80,0);
        unaff_r11 = uStack_34;
        unaff_r8 = uStack_38;
        uVar5 = (undefined4)uStack_48;
        unaff_r6 = uStack_48._4_4_;
        iVar6 = *piStack_d4;
        uVar9 = (undefined4)uStack_40;
        uVar14 = uStack_40._4_4_;
        if ((*(byte *)(iVar6 + 0xad) & 1) != 0) {
          uStack_d8 = uStack_40._4_4_;
          if (*(int *)(iVar6 + 0x60) == 0) {
            func_0x00e97f1c();
            iVar6 = *piStack_d4;
          }
          uVar14 = uStack_d8;
          unaff_r10 = unaff_r6;
        }
        fVar8 = SQRT(fVar8);
        uVar13 = *(uint *)(*(int *)(iVar6 + 0x50) + 4);
        uStack_104 = 0;
        puStack_110 = &uStack_74;
        uStack_118 = unaff_r8;
        uStack_114 = unaff_r11;
        param_1 = 1 << (uVar13 & 0x1f);
        uStack_108 = 1 << (*(uint *)(*(int *)(iVar6 + 0x50) + 0x10) & 0x1f) | param_1;
        uStack_11c = uVar14;
        fStack_10c = fVar8;
        iVar6 = UnityEngine.Physics::Raycast(0,uVar5,unaff_r6,uVar9);
        if (iVar6 == 0) {
          if (((*(byte *)(*piStack_e8 + 0xad) & 1) != 0) && (*(int *)(*piStack_e8 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar6 = GameApp::GetInstance(0,0);
          param_1 = uStack_d0;
          if ((iVar6 == 0) || (iVar6 = GameApp::GetGameMode(iVar6,0), iVar6 == 0)) break;
          iVar6 = GameMode::IsVSMode(iVar6,0);
          if (iVar6 == 1) {
            if (((*(byte *)(*piStack_e8 + 0xad) & 1) != 0) && (*(int *)(*piStack_e8 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            iVar6 = GameApp::GetInstance(0,0);
            if ((iVar6 == 0) || (uVar13 = GameApp::GetGameWorld(iVar6,0), uVar13 == 0)) break;
            unaff_r10 = GameWorld::GetPlayer(uVar13,0);
            iVar6 = UnityEngine.Component::get_gameObject(param_1,0);
            if (iVar6 == 0) break;
            uVar5 = UnityEngine.Object::get_name(iVar6,0);
            uVar5 = System.Int32::Parse(0,uVar5,0);
            param_1 = GameWorld::GetRemotePlayerByUserID(uVar13,uVar5,0);
            if (param_1 != 0) {
              if (((*(byte *)(*piStack_e8 + 0xad) & 1) != 0) && (*(int *)(*piStack_e8 + 0x60) == 0))
              {
                func_0x00e97f1c();
              }
              iVar6 = GameApp::GetInstance(0,0);
              if ((iVar6 == 0) || (iVar6 = GameApp::GetGameMode(iVar6,0), iVar6 == 0)) break;
              iVar6 = GameMode::IsTeamMode(iVar6,0);
              if (iVar6 == 1) {
                iVar6 = Player::IsSameTeam(param_1,unaff_r10,0);
                if ((fVar8 < fVar17) && (iVar6 != 1)) goto LAB_000b5ba6;
              }
              else if (fVar8 < fVar17) {
LAB_000b5ba6:
                uVar7 = func_0x00e919f4(*puStack_fc);
                System.Object::_ctor(uVar7,0);
                uVar13 = 0;
                if (uVar7 != 0) {
                  *(uint *)(uVar7 + 0xc) = param_1;
                  uStack_f8 = uVar7;
                  goto LAB_000b5bbc;
                }
                break;
              }
            }
          }
          else {
            iVar6 = UnityEngine.Component::get_gameObject(param_1,0);
            if ((iVar6 == 0) || (iVar6 = UnityEngine.Object::get_name(iVar6,0), iVar6 == 0)) break;
            iVar6 = System.String::StartsWith(iVar6,*puStack_f4,0);
            if (iVar6 == 1) {
              if (((*(byte *)(*piStack_e8 + 0xad) & 1) != 0) && (*(int *)(*piStack_e8 + 0x60) == 0))
              {
                func_0x00e97f1c();
              }
              iVar6 = GameApp::GetInstance(0,0);
              if (iVar6 == 0) break;
              iVar6 = GameApp::GetGameWorld(iVar6,0);
              uVar5 = UnityEngine.Object::get_name(param_1,0);
              uVar13 = 0;
              if (iVar6 == 0) break;
              uVar13 = GameWorld::GetEnemyByID(iVar6,uVar5,0);
              if (fVar8 < fVar17) {
                param_1 = func_0x00e919f4(*puStack_fc);
                System.Object::_ctor(param_1,0);
                if (param_1 == 0) break;
                *(uint *)(param_1 + 8) = uVar13;
                uStack_f8 = param_1;
LAB_000b5bbc:
                fVar17 = fVar8;
              }
            }
          }
        }
        uVar13 = uStack_cc + 1;
      } while( true );
    }
  }
  uVar16 = func_0x00e899f0();
  uVar5 = uRam000b5c58;
  iVar6 = (int)uVar16;
  uStack_120 = 0xb5bf5;
  uStack_13c = unaff_r8;
  uStack_138 = unaff_r10;
  uStack_134 = unaff_r11;
  uStack_130 = uVar13;
  uStack_12c = param_1;
  uStack_128 = unaff_r6;
  iStack_124 = (int)register0x00000054 + -8;
  if (cRam0141c998 == '\0') {
    uVar9 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar9;
    uVar9 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar9;
    uVar9 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar9;
    uVar9 = func_0x00e8e7f8(0x497);
    *(undefined4 *)PTR_DAT_0127d218 = uVar9;
    uVar9 = func_0x00e8e864(0x800002ab);
    *(undefined4 *)PTR_DAT_0127d22c = uVar9;
    uVar9 = func_0x00e8e864(0x800002a6);
    *(undefined4 *)PTR_DAT_0127d228 = uVar9;
    uVar9 = func_0x00e8f1d0(0x617);
    *(undefined4 *)PTR_DAT_0127d4b0 = uVar9;
    uVar9 = func_0x00e8f1d0(0x235);
    *(undefined4 *)PTR_DAT_0127d52c = uVar9;
    cRam0141c998 = '\x01';
  }
  piVar10 = (int *)UnityEngine.Resources::Load(0,*(undefined4 *)PTR_DAT_0127d4b0,0);
  piVar15 = (int *)0x0;
  if ((piVar10 != (int *)0x0) && (*piVar10 == *(int *)PTR_DAT_0127c750)) {
    piVar15 = piVar10;
  }
  uVar9 = extraout_r2;
  uVar14 = (int)((ulonglong)uVar16 >> 0x20);
  if (*(char *)(iVar6 + 0x40) != '\0') {
    iVar11 = UnityEngine.Component::get_transform(iVar6,0);
    if (iVar11 == 0) goto LAB_000b602c;
    UnityEngine.Transform::get_position(&uStack_150,iVar11,0);
    UnityEngine.Vector3::get_down(&uStack_15c,0,0);
    UnityEngine.Vector3::op_Multiply(&uStack_168,0,uStack_15c,uStack_158,uStack_154,0x41000000,0);
    UnityEngine.Vector3::op_Addition
              (&uStack_174,0,uStack_150,uStack_14c,uStack_148,uStack_168,uStack_164,uStack_160,0);
    uVar5 = uStack_16c;
    uVar9 = uStack_170;
    uVar14 = uStack_174;
  }
  UnityEngine.Quaternion::get_identity(&uStack_184,0,0);
  piVar10 = (int *)UnityEngine.Object::Instantiate
                             (0,piVar15,uVar14,uVar9,uVar5,uStack_184,uStack_180,uStack_17c,
                              uStack_178,0);
  piVar15 = (int *)0x0;
  if ((piVar10 != (int *)0x0) && (*piVar10 == *(int *)PTR_DAT_0127c750)) {
    piVar15 = piVar10;
  }
  iVar11 = AudioManager::GetInstance(0,0);
  if ((iVar11 != 0) &&
     (AudioManager::PlaySoundAt(iVar11,*(undefined4 *)PTR_DAT_0127d52c,uVar14,uVar9,uVar5,0),
     piVar15 != (int *)0x0)) {
    if (*(char *)(iVar6 + 0x40) == '\0') {
      iVar11 = UnityEngine.GameObject::AddComponent<ThreadingCallbackHelper>
                         (piVar15,*(undefined4 *)PTR_DAT_0127d228);
      if (iVar11 != 0) {
        *(undefined4 *)(iVar11 + 0x10) = 0x40000000;
        if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        iVar11 = GameApp::GetInstance(0,0);
        if (iVar11 != 0) {
          iVar11 = GameApp::GetGameWorld(iVar11,0);
          uVar13 = 0;
          if (iVar11 != 0) {
            iVar11 = GameWorld::GetRemotePlayerByUserID(iVar11,*(undefined4 *)(iVar6 + 0x10),0);
            uVar13 = 0;
            if (iVar11 != 0) {
              iVar12 = Player::get_FlyGrenadeDic(iVar11,0);
              uVar13 = 0;
              if (iVar12 != 0) {
                iVar12 = Player::get_FlyGrenadeDic(iVar11,0);
                if (iVar12 == 0) goto LAB_000b602c;
                uVar1 = *(undefined1 *)(iVar6 + 0x14);
                func_0x00e97d5c(&uStack_144,0x13);
                uVar13 = (*(code *)*puStack_140)(uStack_144,uVar1);
                if (uVar13 == 1) {
                  iVar11 = Player::get_FlyGrenadeDic(iVar11,0);
                  if (iVar11 == 0) goto LAB_000b602c;
                  uVar1 = *(undefined1 *)(iVar6 + 0x14);
                  func_0x00e97d5c(&uStack_144,0x26);
                  uVar13 = (*(code *)*puStack_140)(uStack_144,uVar1);
                }
              }
            }
          }
          return uVar13;
        }
      }
    }
    else {
      iVar11 = UnityEngine.GameObject::AddComponent<ThreadingCallbackHelper>
                         (piVar15,*(undefined4 *)PTR_DAT_0127d22c);
      puVar2 = PTR_DAT_0127cb14;
      if (iVar11 != 0) {
        uVar16 = FixedToFP(CONCAT44(extraout_s1,*(undefined4 *)(iVar6 + 0x3c)),0,0,0,0x20);
        uVar5 = (undefined4)uVar16;
        *(undefined4 *)(iVar11 + 0x10) = uVar5;
        *(undefined4 *)(iVar11 + 0x14) = *(undefined4 *)(iVar6 + 0x24);
        *(undefined4 *)(iVar11 + 0x18) = 4;
        *(undefined4 *)(iVar11 + 0x1c) = 0x3e99999a;
        *(undefined1 *)(iVar11 + 0x20) = *(undefined1 *)(iVar6 + 0x40);
        *(undefined4 *)(iVar11 + 0x24) = 0x40000000;
        iVar11 = *(int *)puVar2;
        if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
          uVar5 = func_0x00e97f1c();
        }
        iVar11 = GameApp::GetInstance(uVar5,0,0);
        if ((iVar11 != 0) && (iVar11 = GameApp::GetGameMode(iVar11,0), iVar11 != 0)) {
          uVar13 = GameMode::IsMultiPlayer(iVar11,0);
          if (uVar13 != 1) {
            return uVar13;
          }
          if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar11 = Lobby::GetInstance(0,0);
          if (iVar11 != 0) {
            uVar5 = Lobby::GetChannelID(iVar11,0);
            uVar1 = *(undefined1 *)(iVar6 + 0x14);
            iVar6 = UnityEngine.Component::get_transform(iVar6,0);
            if (iVar6 != 0) {
              UnityEngine.Transform::get_position(&uStack_190,iVar6,0);
              UnityEngine.Vector3::get_down(&uStack_19c,0,0);
              UnityEngine.Vector3::op_Multiply
                        (&uStack_1a8,0,uStack_19c,uStack_198,uStack_194,0x41000000,0);
              UnityEngine.Vector3::op_Addition
                        (&uStack_1b4,0,uStack_190,uStack_18c,uStack_188,uStack_1a8,uStack_1a4,
                         uStack_1a0,0);
              uVar9 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d218);
              FlyGrenadeExplodeRequest::_ctor(uVar9,uVar5,uVar1,uStack_1b4,uStack_1b0,uStack_1ac,0);
              iVar6 = *(int *)puVar2;
              if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              iVar6 = GameApp::GetInstance(0,0);
              if ((iVar6 != 0) && (iVar6 = GameApp::GetNetworkManager(iVar6,0), iVar6 != 0)) {
                uVar13 = NetworkManager::SendRequest(iVar6,uVar9,0);
                return uVar13;
              }
            }
          }
        }
      }
    }
  }
LAB_000b602c:
  iVar6 = func_0x00e899f0();
  if (*(char *)(iVar6 + 0x40) == '\0') {
    return 0;
  }
  Explode(iVar6);
  if (*(byte *)(iVar6 + 0x41) != 0) {
    return (uint)*(byte *)(iVar6 + 0x41);
  }
  *(undefined1 *)(iVar6 + 0x41) = 1;
  uVar5 = UnityEngine.Component::get_gameObject(iVar6,0);
  if (pcRam01424a64 == (code *)0x0) {
    pcRam01424a64 =
         (code *)func_0x00e8c184("UnityEngine.Object::Destroy(UnityEngine.Object,System.Single)");
  }
                    /* WARNING: Could not recover jumptable at 0x0051c13e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar13 = (*pcRam01424a64)(uVar5,0);
  return uVar13;
}



// void FlyGrenadeShotScript__Explode (FlyGrenadeShotScript_o* __this, UnityEngine_Vector3_o pos, const MethodInfo* method);
// RVA 0xb1bf8

void FlyGrenadeShotScript::Explode
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  undefined *puVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int *piVar8;
  undefined4 extraout_s1;
  undefined8 uVar9;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  if (cRam0141c998 == '\0') {
    uVar3 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar3;
    uVar3 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar3;
    uVar3 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar3;
    uVar3 = func_0x00e8e7f8(0x497);
    *(undefined4 *)PTR_DAT_0127d218 = uVar3;
    uVar3 = func_0x00e8e864(0x800002ab);
    *(undefined4 *)PTR_DAT_0127d22c = uVar3;
    uVar3 = func_0x00e8e864(0x800002a6);
    *(undefined4 *)PTR_DAT_0127d228 = uVar3;
    uVar3 = func_0x00e8f1d0(0x617);
    *(undefined4 *)PTR_DAT_0127d4b0 = uVar3;
    uVar3 = func_0x00e8f1d0(0x235);
    *(undefined4 *)PTR_DAT_0127d52c = uVar3;
    cRam0141c998 = '\x01';
  }
  piVar4 = (int *)UnityEngine.Resources::Load(0,*(undefined4 *)PTR_DAT_0127d4b0,0);
  piVar8 = (int *)0x0;
  if ((piVar4 != (int *)0x0) && (*piVar4 == *(int *)PTR_DAT_0127c750)) {
    piVar8 = piVar4;
  }
  if (*(char *)(param_1 + 0x40) != '\0') {
    iVar5 = UnityEngine.Component::get_transform(param_1,0);
    if (iVar5 == 0) goto LAB_000b602c;
    UnityEngine.Transform::get_position(&uStack_34,iVar5,0);
    UnityEngine.Vector3::get_down(&uStack_40,0,0);
    UnityEngine.Vector3::op_Multiply(&uStack_4c,0,uStack_40,uStack_3c,uStack_38,0x41000000,0);
    UnityEngine.Vector3::op_Addition
              (&uStack_58,0,uStack_34,uStack_30,uStack_2c,uStack_4c,uStack_48,uStack_44,0);
    param_4 = uStack_50;
    param_3 = uStack_54;
    param_2 = uStack_58;
  }
  UnityEngine.Quaternion::get_identity(&uStack_68,0,0);
  piVar4 = (int *)UnityEngine.Object::Instantiate
                            (0,piVar8,param_2,param_3,param_4,uStack_68,uStack_64,uStack_60,
                             uStack_5c,0);
  piVar8 = (int *)0x0;
  if ((piVar4 != (int *)0x0) && (*piVar4 == *(int *)PTR_DAT_0127c750)) {
    piVar8 = piVar4;
  }
  iVar5 = AudioManager::GetInstance(0,0);
  if ((iVar5 != 0) &&
     (AudioManager::PlaySoundAt(iVar5,*(undefined4 *)PTR_DAT_0127d52c,param_2,param_3,param_4,0),
     piVar8 != (int *)0x0)) {
    if (*(char *)(param_1 + 0x40) == '\0') {
      iVar5 = UnityEngine.GameObject::AddComponent<ThreadingCallbackHelper>
                        (piVar8,*(undefined4 *)PTR_DAT_0127d228);
      if (iVar5 != 0) {
        *(undefined4 *)(iVar5 + 0x10) = 0x40000000;
        if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        iVar5 = GameApp::GetInstance(0,0);
        if (iVar5 != 0) {
          iVar5 = GameApp::GetGameWorld(iVar5,0);
          if (((iVar5 != 0) &&
              (iVar5 = GameWorld::GetRemotePlayerByUserID(iVar5,*(undefined4 *)(param_1 + 0x10),0),
              iVar5 != 0)) && (iVar7 = Player::get_FlyGrenadeDic(iVar5,0), iVar7 != 0)) {
            iVar7 = Player::get_FlyGrenadeDic(iVar5,0);
            if (iVar7 == 0) goto LAB_000b602c;
            uVar1 = *(undefined1 *)(param_1 + 0x14);
            func_0x00e97d5c(&uStack_28,0x13);
            iVar7 = (*(code *)*puStack_24)(uStack_28,uVar1);
            if (iVar7 == 1) {
              iVar5 = Player::get_FlyGrenadeDic(iVar5,0);
              if (iVar5 == 0) goto LAB_000b602c;
              uVar1 = *(undefined1 *)(param_1 + 0x14);
              func_0x00e97d5c(&uStack_28,0x26);
              (*(code *)*puStack_24)(uStack_28,uVar1);
            }
          }
          return;
        }
      }
    }
    else {
      iVar5 = UnityEngine.GameObject::AddComponent<ThreadingCallbackHelper>
                        (piVar8,*(undefined4 *)PTR_DAT_0127d22c);
      puVar2 = PTR_DAT_0127cb14;
      if (iVar5 != 0) {
        uVar9 = FixedToFP(CONCAT44(extraout_s1,*(undefined4 *)(param_1 + 0x3c)),0,0,0,0x20);
        uVar3 = (undefined4)uVar9;
        *(undefined4 *)(iVar5 + 0x10) = uVar3;
        *(undefined4 *)(iVar5 + 0x14) = *(undefined4 *)(param_1 + 0x24);
        *(undefined4 *)(iVar5 + 0x18) = 4;
        *(undefined4 *)(iVar5 + 0x1c) = 0x3e99999a;
        *(undefined1 *)(iVar5 + 0x20) = *(undefined1 *)(param_1 + 0x40);
        *(undefined4 *)(iVar5 + 0x24) = 0x40000000;
        iVar5 = *(int *)puVar2;
        if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
          uVar3 = func_0x00e97f1c();
        }
        iVar5 = GameApp::GetInstance(uVar3,0,0);
        if ((iVar5 != 0) && (iVar5 = GameApp::GetGameMode(iVar5,0), iVar5 != 0)) {
          iVar5 = GameMode::IsMultiPlayer(iVar5,0);
          if (iVar5 != 1) {
            return;
          }
          if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar5 = Lobby::GetInstance(0,0);
          if (iVar5 != 0) {
            uVar3 = Lobby::GetChannelID(iVar5,0);
            uVar1 = *(undefined1 *)(param_1 + 0x14);
            iVar5 = UnityEngine.Component::get_transform(param_1,0);
            if (iVar5 != 0) {
              UnityEngine.Transform::get_position(&uStack_74,iVar5,0);
              UnityEngine.Vector3::get_down(&uStack_80,0,0);
              UnityEngine.Vector3::op_Multiply
                        (&uStack_8c,0,uStack_80,uStack_7c,uStack_78,0x41000000,0);
              UnityEngine.Vector3::op_Addition
                        (&uStack_98,0,uStack_74,uStack_70,uStack_6c,uStack_8c,uStack_88,uStack_84,0)
              ;
              uVar6 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d218);
              FlyGrenadeExplodeRequest::_ctor(uVar6,uVar3,uVar1,uStack_98,uStack_94,uStack_90,0);
              iVar5 = *(int *)puVar2;
              if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              iVar5 = GameApp::GetInstance(0,0);
              if ((iVar5 != 0) && (iVar5 = GameApp::GetNetworkManager(iVar5,0), iVar5 != 0)) {
                NetworkManager::SendRequest(iVar5,uVar6,0);
                return;
              }
            }
          }
        }
      }
    }
  }
LAB_000b602c:
  iVar5 = func_0x00e899f0();
  if (*(char *)(iVar5 + 0x40) == '\0') {
    return;
  }
  Explode(iVar5);
  if (*(char *)(iVar5 + 0x41) != '\0') {
    return;
  }
  *(undefined1 *)(iVar5 + 0x41) = 1;
  uVar3 = UnityEngine.Component::get_gameObject(iVar5,0);
  if (pcRam01424a64 == (code *)0x0) {
    pcRam01424a64 =
         (code *)func_0x00e8c184("UnityEngine.Object::Destroy(UnityEngine.Object,System.Single)");
  }
                    /* WARNING: Could not recover jumptable at 0x0051c13e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam01424a64)(uVar3,0);
  return;
}



// void FlyGrenadeShotScript__OnTriggerEnter (FlyGrenadeShotScript_o* __this, UnityEngine_Collider_o* other, const MethodInfo* method);
// RVA 0xb2030

void FlyGrenadeShotScript::OnTriggerEnter(int param_1)

{
  undefined4 uVar1;
  
  if (*(char *)(param_1 + 0x40) == '\0') {
    return;
  }
  Explode(param_1);
  if (*(char *)(param_1 + 0x41) != '\0') {
    return;
  }
  *(undefined1 *)(param_1 + 0x41) = 1;
  uVar1 = UnityEngine.Component::get_gameObject(param_1,0);
  if (pcRam01424a64 == (code *)0x0) {
    pcRam01424a64 =
         (code *)func_0x00e8c184("UnityEngine.Object::Destroy(UnityEngine.Object,System.Single)");
  }
                    /* WARNING: Could not recover jumptable at 0x0051c13e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam01424a64)(uVar1,0);
  return;
}



// void FlyGrenadeShotScript__OnChangeTarget (FlyGrenadeShotScript_o* __this, int32_t targetId, UnityEngine_Vector3_o pos, const MethodInfo* method);
// RVA 0xb206c

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FlyGrenadeShotScript::OnChangeTarget
               (int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined8 uStack_30;
  undefined4 uStack_28;
  int iStack_24;
  
  if (cRam0141c99c == '\0') {
    uVar1 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar1;
    uVar1 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar1;
    uVar1 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar1;
    uVar1 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar1;
    uVar1 = func_0x00e8f1d0(0x136);
    cRam0141c99c = '\x01';
    *(undefined4 *)PTR_DAT_0127cf98 = uVar1;
  }
  *(undefined1 *)(param_1 + 0xa4) = 1;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar2 = GameApp::GetInstance(0,0);
  if (iVar2 == 0) goto LAB_000b6242;
  iVar2 = GameApp::GetGameWorld(iVar2,0);
  if (iVar2 != 0) {
    iStack_24 = param_2;
    uVar1 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&iStack_24);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar1 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127cf98,uVar1,0);
    iVar3 = GameWorld::GetEnemyByID(iVar2,uVar1,0);
    if (iVar3 == 0) {
      if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar3 = Lobby::GetInstance(0,0);
      if (iVar3 == 0) goto LAB_000b6242;
      iVar3 = Lobby::GetChannelID(iVar3,0);
      if (iVar3 == param_2) {
        iVar3 = GameWorld::GetPlayer(iVar2,0);
        if (iVar3 == 0) {
          func_0x00e899f0();
          goto LAB_000b61e6;
        }
      }
      else {
LAB_000b61e6:
        iVar3 = GameWorld::GetRemotePlayerByUserID(iVar2,param_2,0);
        if (iVar3 == 0) goto LAB_000b61fc;
      }
      uVar1 = Player::GetTransform(iVar3,0);
    }
    else {
      uVar1 = Enemy::GetTransform(iVar3,0);
    }
    *(undefined4 *)(param_1 + 0xa8) = uVar1;
  }
LAB_000b61fc:
  iVar2 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0xa8),0,0);
  if (iVar2 == 1) {
    if (*(int *)(param_1 + 0xa8) == 0) {
LAB_000b6242:
      iVar2 = func_0x00e899f0();
      Explode();
      if (*(char *)(iVar2 + 0x41) != '\0') {
        return;
      }
      *(undefined1 *)(iVar2 + 0x41) = 1;
      uVar1 = UnityEngine.Component::get_gameObject(iVar2,0);
      if (pcRam01424a64 == (code *)0x0) {
        pcRam01424a64 =
             (code *)func_0x00e8c184("UnityEngine.Object::Destroy(UnityEngine.Object,System.Single)"
                                    );
      }
                    /* WARNING: Could not recover jumptable at 0x0051c13e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*pcRam01424a64)(uVar1,0);
      return;
    }
    UnityEngine.Transform::get_position(&uStack_30,*(int *)(param_1 + 0xa8),0);
    *(undefined4 *)(param_1 + 0xb4) = uStack_28;
    *(undefined8 *)(param_1 + 0xac) = uStack_30;
  }
  else {
    *(undefined4 *)(param_1 + 0xac) = param_3;
    *(undefined4 *)(param_1 + 0xb0) = param_4;
    *(undefined4 *)(param_1 + 0xb4) = param_5;
  }
  return;
}



// void FlyGrenadeShotScript__ExplodeAndDestroy (FlyGrenadeShotScript_o* __this, UnityEngine_Vector3_o pos, const MethodInfo* method);
// RVA 0xb2248

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FlyGrenadeShotScript::ExplodeAndDestroy(int param_1)

{
  undefined4 uVar1;
  
  Explode();
  if (*(char *)(param_1 + 0x41) != '\0') {
    return;
  }
  *(undefined1 *)(param_1 + 0x41) = 1;
  uVar1 = UnityEngine.Component::get_gameObject(param_1,0);
  if (pcRam01424a64 == (code *)0x0) {
    pcRam01424a64 =
         (code *)func_0x00e8c184("UnityEngine.Object::Destroy(UnityEngine.Object,System.Single)");
  }
                    /* WARNING: Could not recover jumptable at 0x0051c13e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam01424a64)(uVar1,0);
  return;
}



