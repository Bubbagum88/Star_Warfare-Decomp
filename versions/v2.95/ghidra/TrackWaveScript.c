// TrackWaveScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void TrackWaveScript___ctor (TrackWaveScript_o* __this, const MethodInfo* method);
// RVA 0xd78e0

void TrackWaveScript::_ctor(int param_1)

{
  undefined *puVar1;
  undefined4 uVar2;
  
  if (cRam0141cbe0 == '\0') {
    uVar2 = func_0x00e8e7f8(0x48c);
    *(undefined4 *)PTR_DAT_0127d27c = uVar2;
    uVar2 = func_0x00e8e864(0x800002a3);
    *(undefined4 *)PTR_DAT_0127d274 = uVar2;
    cRam0141cbe0 = '\x01';
  }
  *(undefined4 *)(param_1 + 0x5c) = 0x40000000;
  *(undefined1 *)(param_1 + 100) = 1;
  *(undefined4 *)(param_1 + 0x70) = 0x41800000;
  puVar1 = PTR_DAT_0127d27c;
  *(undefined4 *)(param_1 + 0x7c) = 0x42480000;
  uVar2 = func_0x00e919f4(*(undefined4 *)puVar1);
  System.Collections.Generic.HashSet<PenerateHitInfo>::_ctor(uVar2,*(undefined4 *)PTR_DAT_0127d274);
  *(undefined4 *)(param_1 + 0x80) = uVar2;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(param_1);
  return;
}



// void TrackWaveScript__Start (TrackWaveScript_o* __this, const MethodInfo* method);
// RVA 0xd797c

float TrackWaveScript::Start(int param_1)

{
  short sVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  int iVar9;
  int iVar10;
  int *piVar11;
  int iVar12;
  int iVar13;
  undefined4 uVar14;
  int extraout_r1;
  int *piVar15;
  int iVar16;
  undefined4 uVar17;
  undefined4 unaff_r11;
  uint uVar18;
  undefined4 extraout_s0;
  float fVar19;
  float extraout_s0_00;
  float extraout_s0_01;
  float extraout_s0_02;
  float extraout_s0_03;
  float extraout_s0_04;
  undefined4 extraout_s1;
  uint extraout_s1_00;
  longlong lVar20;
  undefined4 extraout_s3;
  undefined8 uVar21;
  undefined4 uVar22;
  undefined8 unaff_d8;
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
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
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
  undefined4 uStack_80;
  undefined4 *puStack_7c;
  undefined1 auStack_62 [30];
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  int iStack_2c;
  undefined4 uStack_28;
  
  if (cRam0141cbe4 == '\x01') {
    uVar14 = *(undefined4 *)PTR_DAT_0127d5dc;
  }
  else {
    uVar14 = func_0x00e8e7f8(0xdd);
    *(undefined4 *)PTR_DAT_0127cd10 = uVar14;
    uVar14 = func_0x00e8e864(0x800002ae);
    *(undefined4 *)PTR_DAT_0127d12c = uVar14;
    uVar14 = func_0x00e8f1d0(0x63e);
    *(undefined4 *)PTR_DAT_0127d5dc = uVar14;
    cRam0141cbe4 = '\x01';
  }
  UnityEngine.Debug::Log(0,uVar14,0);
  uVar14 = UnityEngine.Component::get_transform(param_1,0);
  *(undefined4 *)(param_1 + 0x30) = uVar14;
  uVar14 = UnityEngine.Time::get_time(0,0);
  *(undefined4 *)(param_1 + 0x68) = uVar14;
  iVar6 = UnityEngine.Component::get_transform(param_1,0);
  if (iVar6 != 0) {
    iVar6 = UnityEngine.Component::GetComponent<GUILayer>(iVar6,*(undefined4 *)PTR_DAT_0127d12c);
    iVar7 = UnityEngine.Object::op_Inequality(0,iVar6,0,0);
    puVar3 = PTR_DAT_0127cd10;
    lVar20 = CONCAT44(extraout_s1,extraout_s0);
    if (iVar7 != 1) {
LAB_000dba84:
      return (float)lVar20;
    }
    param_1 = 0;
    if (iVar6 != 0) {
      uVar14 = *(undefined4 *)(iVar6 + 0x10);
      iVar7 = *(int *)PTR_DAT_0127cd10;
      if ((*(byte *)(iVar7 + 0xad) & 1) != 0) {
        if (*(int *)(iVar7 + 0x60) == 0) {
          func_0x00e97f1c();
          lVar20 = (ulonglong)extraout_s1_00 << 0x20;
        }
        iVar7 = *(int *)puVar3;
      }
      lVar20 = FloatVectorMult(CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uVar14),
                               CONCAT44((int)((ulonglong)lVar20 >> 0x20),
                                        *(undefined4 *)(*(int *)(iVar7 + 0x50) + 0x18)),2,0x20);
      *(int *)(iVar6 + 0x10) = (int)lVar20;
      *(undefined4 *)(iVar6 + 0x14) = 0x3f266666;
      *(undefined1 *)(iVar6 + 0x18) = 1;
      goto LAB_000dba84;
    }
  }
  puVar8 = (undefined4 *)func_0x00e899f0();
  uStack_28 = 0x141cbe4;
  iStack_2c = param_1;
  uVar14 = UnityEngine.Time::get_deltaTime(0,0);
  puVar8[0x1e] = uVar14;
  iVar6 = puVar8[0xc];
  UnityEngine.Vector3::op_Multiply(&uStack_38,0,puVar8[0x12],puVar8[0xd]);
  UnityEngine.Vector3::op_Multiply(puVar8[0x1e],&uStack_44,0,uStack_38,uStack_34);
  if (iVar6 != 0) {
    UnityEngine.Transform::Translate(iVar6,uStack_44,uStack_40,uStack_3c);
    uVar14 = UnityEngine.Time::get_time(0,0);
    fVar19 = (float)puVar8[0x17];
    uVar21 = FloatVectorSub(CONCAT44(uVar14,uVar14),CONCAT44(extraout_s3,puVar8[0x1a]),2,0x20);
    if (fVar19 < (float)uVar21) {
      uVar14 = UnityEngine.Component::get_gameObject(puVar8,0);
      fVar19 = (float)UnityEngine.Object::DestroyObject(0,uVar14,0);
    }
    return fVar19;
  }
  uVar21 = func_0x00e899f0();
  iVar7 = (int)((ulonglong)uVar21 >> 0x20);
  iVar6 = (int)uVar21;
  if (cRam0141cbe8 == '\0') {
    uVar14 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar14;
    uVar14 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar14;
    uVar14 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar14;
    uVar14 = func_0x00e8e7f8(0xe4);
    *(undefined4 *)PTR_DAT_0127ca9c = uVar14;
    uVar14 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar14;
    uVar14 = func_0x00e8e7f8(0xe1);
    *(undefined4 *)PTR_DAT_0127cc34 = uVar14;
    uVar14 = func_0x00e8f1d0(0x63f);
    *(undefined4 *)PTR_DAT_0127d5e0 = uVar14;
    uVar14 = func_0x00e8f1d0(0x640);
    *(undefined4 *)PTR_DAT_0127d5e4 = uVar14;
    uVar14 = func_0x00e8f1d0(0x280);
    *(undefined4 *)PTR_DAT_0127d534 = uVar14;
    uVar14 = func_0x00e8f1d0(0x245);
    *(undefined4 *)PTR_DAT_0127d530 = uVar14;
    uVar14 = func_0x00e8f1d0(0x136);
    *(undefined4 *)PTR_DAT_0127cf98 = uVar14;
    cRam0141cbe8 = '\x01';
  }
  uStack_94 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_90 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_8c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_98 = 0;
  uStack_84 = 0;
  uStack_a0 = 0;
  uStack_a4 = 0;
  uStack_88 = 0;
  uStack_9c = 0;
  UnityEngine.Debug::Log(0,*(undefined4 *)PTR_DAT_0127d5e0,0);
  puVar3 = PTR_DAT_0127cb14;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar9 = GameApp::GetInstance(0,0);
  if ((iVar9 != 0) && (iVar9 = GameApp::GetGameWorld(iVar9,0), iVar9 != 0)) {
    uVar14 = GameWorld::GetPlayer(iVar9,0);
    if (*(char *)(iVar6 + 100) != '\0') {
      if ((iVar7 == 0) || (iVar7 = UnityEngine.Component::get_gameObject(iVar7,0), iVar7 == 0))
      goto LAB_000dc224;
      iVar7 = UnityEngine.GameObject::get_layer(iVar7,0);
      puVar4 = PTR_DAT_0127cc1c;
      iVar10 = *(int *)PTR_DAT_0127cc1c;
      if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar10 = *(int *)puVar4;
      }
      if (iVar7 == *(int *)(*(int *)(iVar10 + 0x50) + 0x14)) {
        iVar6 = *(int *)PTR_DAT_0127d5e4;
        if (cRam01424638 == '\0') {
          uVar14 = func_0x00e8f1d0(0x7c5,iVar6,0);
          *(undefined4 *)PTR_DAT_01283fd8 = uVar14;
          cRam01424638 = '\x01';
        }
        if (iVar6 == 0) {
          uVar14 = *(undefined4 *)PTR_DAT_01283fd8;
        }
        else {
          func_0x00e97d5c(auStack_62 + -6,3,iVar6);
          uVar14 = (*(code *)*puVar8)(unaff_r11);
        }
        if (pcRam014249d8 == (code *)0x0) {
          pcRam014249d8 =
               (code *)func_0x00e8c184(
                                      "UnityEngine.Debug::Internal_Log(System.Int32,System.String,UnityEngine.Object)"
                                      );
        }
        fVar19 = (float)(*pcRam014249d8)(0,uVar14,0);
        return fVar19;
      }
    }
    uVar17 = *(undefined4 *)PTR_DAT_0127d534;
    piVar11 = (int *)UnityEngine.Resources::Load(0,*(undefined4 *)PTR_DAT_0127d530,0);
    piVar15 = (int *)0x0;
    if ((piVar11 != (int *)0x0) && (*piVar11 == *(int *)PTR_DAT_0127c750)) {
      piVar15 = piVar11;
    }
    if (*(int *)(iVar6 + 0x30) != 0) {
      UnityEngine.Transform::get_position(&uStack_b0,*(int *)(iVar6 + 0x30),0);
      UnityEngine.Quaternion::get_identity(&uStack_c0,0,0);
      UnityEngine.Object::Instantiate
                (0,piVar15,uStack_b0,uStack_ac,uStack_a8,uStack_c0,uStack_bc,uStack_b8,uStack_b4,0);
      if (*(char *)(iVar6 + 0x65) == '\0') {
        piVar11 = (int *)UnityEngine.Resources::Load(0,uVar17,0);
        piVar15 = (int *)0x0;
        if ((piVar11 != (int *)0x0) && (*piVar11 == *(int *)PTR_DAT_0127c750)) {
          piVar15 = piVar11;
        }
        if (*(int *)(iVar6 + 0x30) == 0) goto LAB_000dc220;
        UnityEngine.Transform::get_position(&uStack_cc,*(int *)(iVar6 + 0x30),0);
        UnityEngine.Quaternion::get_identity(&uStack_dc,0,0);
        UnityEngine.Object::Instantiate
                  (0,piVar15,uStack_cc,uStack_c8,uStack_c4,uStack_dc,uStack_d8,uStack_d4,uStack_d0,0
                  );
        uVar17 = UnityEngine.Component::get_gameObject(iVar6,0);
        UnityEngine.Object::DestroyObject(0,uVar17,0);
      }
      iVar10 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ca9c);
      DamageProperty::_ctor(iVar10,0);
      iVar7 = extraout_r1;
      if (iVar10 != 0) {
        *(undefined4 *)(iVar10 + 0x14) = *(undefined4 *)(iVar6 + 0x60);
        *(undefined1 *)(iVar10 + 0x28) = 0;
        *(undefined1 *)(iVar10 + 0x29) = *(undefined1 *)(iVar6 + 100);
        *(undefined4 *)(iVar10 + 0x18) = *(undefined4 *)(iVar6 + 0x58);
        iVar7 = *(int *)(iVar6 + 0x30);
      }
      if (iVar10 != 0 && iVar7 != 0) {
        uVar17 = UnityEngine.Transform::get_position(&uStack_e8,iVar7,0);
        puVar4 = PTR_DAT_0127cc1c;
        uVar22 = *(undefined4 *)(iVar6 + 0x44);
        iVar7 = *(int *)PTR_DAT_0127cc1c;
        if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
          uVar17 = func_0x00e97f1c();
          iVar7 = *(int *)puVar4;
        }
        iVar7 = UnityEngine.Physics::OverlapSphere
                          (uVar17,0,uStack_e8,uStack_e4,uStack_e0,uVar22,
                           1 << (*(uint *)(*(int *)(iVar7 + 0x50) + 0x24) & 0x1f) |
                           1 << (*(uint *)(*(int *)(iVar7 + 0x50) + 0xc) & 0x1f),0);
        puVar5 = PTR_DAT_0127cf98;
        puVar2 = PTR_DAT_0127cac4;
        if (iVar7 != 0) {
          uVar18 = 0;
          fVar19 = extraout_s0_00;
          do {
            if ((int)*(uint *)(iVar7 + 0xc) <= (int)uVar18) {
              return fVar19;
            }
            if (*(uint *)(iVar7 + 0xc) <= uVar18) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            iVar16 = *(int *)(iVar7 + 0x10 + uVar18 * 4);
            iVar12 = UnityEngine.Component::get_transform(iVar6,0);
            if (((iVar12 == 0) ||
                (UnityEngine.Transform::get_position(&uStack_f4,iVar12,0), iVar16 == 0)) ||
               (iVar12 = UnityEngine.Component::get_transform(iVar16,0), iVar12 == 0))
            goto LAB_000dc220;
            UnityEngine.Transform::get_position(&uStack_100,iVar12,0);
            iVar12 = UnityEngine.Component::get_transform(iVar6,0);
            if (iVar12 == 0) goto LAB_000dc220;
            UnityEngine.Transform::get_position(&uStack_10c,iVar12,0);
            UnityEngine.Vector3::op_Subtraction
                      (&uStack_118,0,uStack_100,uStack_fc,uStack_f8,uStack_10c,uStack_108,uStack_104
                       ,0);
            UnityEngine.Ray::_ctor
                      (&uStack_98,uStack_f4,uStack_f0,uStack_ec,uStack_118,uStack_114,uStack_110,0);
            iVar12 = UnityEngine.Component::get_transform(iVar6,0);
            if (iVar12 == 0) goto LAB_000dc220;
            UnityEngine.Transform::get_position(&uStack_124,iVar12,0);
            iVar12 = UnityEngine.Component::get_transform(iVar16,0);
            if (iVar12 == 0) goto LAB_000dc220;
            UnityEngine.Transform::get_position(&uStack_130,iVar12,0);
            UnityEngine.Vector3::op_Subtraction
                      (&uStack_13c,0,uStack_124,uStack_120,uStack_11c,uStack_130,uStack_12c,
                       uStack_128,0);
            uStack_9c = uStack_134;
            uStack_a4 = uStack_13c;
            uStack_a0 = uStack_138;
            UnityEngine.Vector3::get_sqrMagnitude(&uStack_a4,0);
            if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            iVar12 = Enemy::GetEnemyByCollider(0,iVar16,0);
            if ((iVar12 == 0) || (iVar16 = UnityEngine.Object::get_name(iVar12,0), iVar16 == 0))
            goto LAB_000dc220;
            iVar16 = System.String::StartsWith(iVar16,*(undefined4 *)puVar5,0);
            if (iVar16 == 1) {
              if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              iVar16 = GameApp::GetInstance(0,0);
              if (iVar16 == 0) goto LAB_000dc220;
              iVar16 = GameApp::GetGameWorld(iVar16,0);
              uVar17 = UnityEngine.Object::get_name(iVar12,0);
              if (iVar16 == 0) goto LAB_000dc220;
              iVar16 = GameWorld::GetEnemyByID(iVar16,uVar17,0);
              if (iVar16 != 0) {
                if (*(int *)(iVar6 + 0x80) == 0) goto LAB_000dc220;
                func_0x00e97d5c(&uStack_80,8);
                iVar13 = (*(code *)*puStack_7c)(uStack_80,iVar16);
                if (iVar13 == 0) {
                  fVar19 = (float)Enemy::HitEnemy(iVar16,iVar10,0);
                  return fVar19;
                }
              }
            }
            iVar16 = UnityEngine.GameObject::get_layer(iVar12,0);
            iVar13 = *(int *)puVar4;
            fVar19 = extraout_s0_01;
            if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
              fVar19 = (float)func_0x00e97f1c();
              iVar13 = *(int *)puVar4;
            }
            if (iVar16 == *(int *)(*(int *)(iVar13 + 0x50) + 0x24)) {
              if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              iVar16 = GameApp::GetInstance(0,0);
              if ((iVar16 == 0) || (iVar16 = GameApp::GetGameMode(iVar16,0), iVar16 == 0))
              goto LAB_000dc220;
              iVar16 = GameMode::IsVSMode(iVar16,0);
              fVar19 = extraout_s0_02;
              if ((iVar16 == 1) && (*(char *)(iVar6 + 100) != '\0')) {
                if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                iVar16 = GameApp::GetInstance(0,0);
                if ((iVar16 == 0) || (iVar16 = GameApp::GetGameMode(iVar16,0), iVar16 == 0))
                goto LAB_000dc220;
                iVar16 = GameMode::IsTeamMode(iVar16,0);
                if (iVar16 != 1) {
LAB_000dc194:
                  sVar1 = *(short *)(iVar6 + 0x60);
                  uVar14 = UnityEngine.Object::get_name(iVar12,0);
                  uVar14 = System.Int32::Parse(0,uVar14,0);
                  uVar17 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cc34);
                  PlayerHitPlayerRequest::_ctor(uVar17,(int)sVar1,uVar14,0,0x27,0);
                  if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  iVar6 = GameApp::GetInstance(0,0);
                  if ((iVar6 != 0) && (iVar6 = GameApp::GetNetworkManager(iVar6,0), iVar6 != 0)) {
                    fVar19 = (float)NetworkManager::SendRequest(iVar6,uVar17,0);
                    return fVar19;
                  }
                  goto LAB_000dc220;
                }
                uVar17 = UnityEngine.Object::get_name(iVar12,0);
                uVar17 = System.Int32::Parse(0,uVar17,0);
                iVar16 = GameWorld::GetRemotePlayerByUserID(iVar9,uVar17,0);
                fVar19 = extraout_s0_03;
                if (iVar16 != 0) {
                  iVar16 = Player::IsSameTeam(iVar16,uVar14,0);
                  fVar19 = extraout_s0_04;
                  if (iVar16 == 0) goto LAB_000dc194;
                }
              }
            }
            uVar18 = uVar18 + 1;
          } while( true );
        }
        goto LAB_000dc228;
      }
    }
LAB_000dc220:
    func_0x00e899f0();
  }
LAB_000dc224:
  func_0x00e899f0();
LAB_000dc228:
  fVar19 = (float)func_0x00e899f0();
  return fVar19;
}



// void TrackWaveScript__Update (TrackWaveScript_o* __this, const MethodInfo* method);
// RVA 0xd7a90

void TrackWaveScript::Update(undefined4 *param_1)

{
  short sVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  int iVar11;
  int iVar12;
  int extraout_r1;
  int *piVar13;
  int iVar14;
  int iVar15;
  undefined4 uVar16;
  undefined4 unaff_r11;
  uint uVar17;
  undefined4 extraout_s3;
  undefined8 uVar18;
  undefined4 uVar19;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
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
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 *puStack_64;
  undefined1 auStack_4a [30];
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  uVar6 = UnityEngine.Time::get_deltaTime(0,0);
  param_1[0x1e] = uVar6;
  iVar14 = param_1[0xc];
  UnityEngine.Vector3::op_Multiply(&uStack_20,0,param_1[0x12],param_1[0xd]);
  UnityEngine.Vector3::op_Multiply(param_1[0x1e],&uStack_2c,0,uStack_20,uStack_1c);
  if (iVar14 != 0) {
    UnityEngine.Transform::Translate(iVar14,uStack_2c,uStack_28,uStack_24);
    uVar6 = UnityEngine.Time::get_time(0,0);
    uVar18 = FloatVectorSub(CONCAT44(uVar6,uVar6),CONCAT44(extraout_s3,param_1[0x1a]),2,0x20);
    if ((float)param_1[0x17] < (float)uVar18) {
      uVar6 = UnityEngine.Component::get_gameObject(param_1,0);
      UnityEngine.Object::DestroyObject(0,uVar6,0);
    }
    return;
  }
  uVar18 = func_0x00e899f0();
  iVar8 = (int)((ulonglong)uVar18 >> 0x20);
  iVar14 = (int)uVar18;
  if (cRam0141cbe8 == '\0') {
    uVar6 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar6;
    uVar6 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar6;
    uVar6 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar6;
    uVar6 = func_0x00e8e7f8(0xe4);
    *(undefined4 *)PTR_DAT_0127ca9c = uVar6;
    uVar6 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar6;
    uVar6 = func_0x00e8e7f8(0xe1);
    *(undefined4 *)PTR_DAT_0127cc34 = uVar6;
    uVar6 = func_0x00e8f1d0(0x63f);
    *(undefined4 *)PTR_DAT_0127d5e0 = uVar6;
    uVar6 = func_0x00e8f1d0(0x640);
    *(undefined4 *)PTR_DAT_0127d5e4 = uVar6;
    uVar6 = func_0x00e8f1d0(0x280);
    *(undefined4 *)PTR_DAT_0127d534 = uVar6;
    uVar6 = func_0x00e8f1d0(0x245);
    *(undefined4 *)PTR_DAT_0127d530 = uVar6;
    uVar6 = func_0x00e8f1d0(0x136);
    *(undefined4 *)PTR_DAT_0127cf98 = uVar6;
    cRam0141cbe8 = '\x01';
  }
  uStack_7c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_78 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_74 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_80 = 0;
  uStack_6c = 0;
  uStack_88 = 0;
  uStack_8c = 0;
  uStack_70 = 0;
  uStack_84 = 0;
  UnityEngine.Debug::Log(0,*(undefined4 *)PTR_DAT_0127d5e0,0);
  puVar3 = PTR_DAT_0127cb14;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar7 = GameApp::GetInstance(0,0);
  if ((iVar7 != 0) && (iVar7 = GameApp::GetGameWorld(iVar7,0), iVar7 != 0)) {
    uVar6 = GameWorld::GetPlayer(iVar7,0);
    if (*(char *)(iVar14 + 100) != '\0') {
      if ((iVar8 == 0) || (iVar8 = UnityEngine.Component::get_gameObject(iVar8,0), iVar8 == 0))
      goto LAB_000dc224;
      iVar8 = UnityEngine.GameObject::get_layer(iVar8,0);
      puVar4 = PTR_DAT_0127cc1c;
      iVar9 = *(int *)PTR_DAT_0127cc1c;
      if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar9 = *(int *)puVar4;
      }
      if (iVar8 == *(int *)(*(int *)(iVar9 + 0x50) + 0x14)) {
        iVar14 = *(int *)PTR_DAT_0127d5e4;
        if (cRam01424638 == '\0') {
          uVar6 = func_0x00e8f1d0(0x7c5,iVar14,0);
          *(undefined4 *)PTR_DAT_01283fd8 = uVar6;
          cRam01424638 = '\x01';
        }
        if (iVar14 == 0) {
          uVar6 = *(undefined4 *)PTR_DAT_01283fd8;
        }
        else {
          func_0x00e97d5c(auStack_4a + -6,3,iVar14);
          uVar6 = (*(code *)*param_1)(unaff_r11);
        }
        if (pcRam014249d8 == (code *)0x0) {
          pcRam014249d8 =
               (code *)func_0x00e8c184(
                                      "UnityEngine.Debug::Internal_Log(System.Int32,System.String,UnityEngine.Object)"
                                      );
        }
        (*pcRam014249d8)(0,uVar6,0);
        return;
      }
    }
    uVar16 = *(undefined4 *)PTR_DAT_0127d534;
    piVar10 = (int *)UnityEngine.Resources::Load(0,*(undefined4 *)PTR_DAT_0127d530,0);
    piVar13 = (int *)0x0;
    if ((piVar10 != (int *)0x0) && (*piVar10 == *(int *)PTR_DAT_0127c750)) {
      piVar13 = piVar10;
    }
    if (*(int *)(iVar14 + 0x30) != 0) {
      UnityEngine.Transform::get_position(&uStack_98,*(int *)(iVar14 + 0x30),0);
      UnityEngine.Quaternion::get_identity(&uStack_a8,0,0);
      UnityEngine.Object::Instantiate
                (0,piVar13,uStack_98,uStack_94,uStack_90,uStack_a8,uStack_a4,uStack_a0,uStack_9c,0);
      if (*(char *)(iVar14 + 0x65) == '\0') {
        piVar10 = (int *)UnityEngine.Resources::Load(0,uVar16,0);
        piVar13 = (int *)0x0;
        if ((piVar10 != (int *)0x0) && (*piVar10 == *(int *)PTR_DAT_0127c750)) {
          piVar13 = piVar10;
        }
        if (*(int *)(iVar14 + 0x30) == 0) goto LAB_000dc220;
        UnityEngine.Transform::get_position(&uStack_b4,*(int *)(iVar14 + 0x30),0);
        UnityEngine.Quaternion::get_identity(&uStack_c4,0,0);
        UnityEngine.Object::Instantiate
                  (0,piVar13,uStack_b4,uStack_b0,uStack_ac,uStack_c4,uStack_c0,uStack_bc,uStack_b8,0
                  );
        uVar16 = UnityEngine.Component::get_gameObject(iVar14,0);
        UnityEngine.Object::DestroyObject(0,uVar16,0);
      }
      iVar9 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ca9c);
      DamageProperty::_ctor(iVar9,0);
      iVar8 = extraout_r1;
      if (iVar9 != 0) {
        *(undefined4 *)(iVar9 + 0x14) = *(undefined4 *)(iVar14 + 0x60);
        *(undefined1 *)(iVar9 + 0x28) = 0;
        *(undefined1 *)(iVar9 + 0x29) = *(undefined1 *)(iVar14 + 100);
        *(undefined4 *)(iVar9 + 0x18) = *(undefined4 *)(iVar14 + 0x58);
        iVar8 = *(int *)(iVar14 + 0x30);
      }
      if (iVar9 != 0 && iVar8 != 0) {
        uVar16 = UnityEngine.Transform::get_position(&uStack_d0,iVar8,0);
        puVar4 = PTR_DAT_0127cc1c;
        uVar19 = *(undefined4 *)(iVar14 + 0x44);
        iVar8 = *(int *)PTR_DAT_0127cc1c;
        if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
          uVar16 = func_0x00e97f1c();
          iVar8 = *(int *)puVar4;
        }
        iVar8 = UnityEngine.Physics::OverlapSphere
                          (uVar16,0,uStack_d0,uStack_cc,uStack_c8,uVar19,
                           1 << (*(uint *)(*(int *)(iVar8 + 0x50) + 0x24) & 0x1f) |
                           1 << (*(uint *)(*(int *)(iVar8 + 0x50) + 0xc) & 0x1f),0);
        puVar5 = PTR_DAT_0127cf98;
        puVar2 = PTR_DAT_0127cac4;
        if (iVar8 == 0) goto LAB_000dc228;
        uVar17 = 0;
        while( true ) {
          if ((int)*(uint *)(iVar8 + 0xc) <= (int)uVar17) {
            return;
          }
          if (*(uint *)(iVar8 + 0xc) <= uVar17) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          iVar15 = *(int *)(iVar8 + 0x10 + uVar17 * 4);
          iVar11 = UnityEngine.Component::get_transform(iVar14,0);
          if (((iVar11 == 0) ||
              (UnityEngine.Transform::get_position(&uStack_dc,iVar11,0), iVar15 == 0)) ||
             (iVar11 = UnityEngine.Component::get_transform(iVar15,0), iVar11 == 0)) break;
          UnityEngine.Transform::get_position(&uStack_e8,iVar11,0);
          iVar11 = UnityEngine.Component::get_transform(iVar14,0);
          if (iVar11 == 0) break;
          UnityEngine.Transform::get_position(&uStack_f4,iVar11,0);
          UnityEngine.Vector3::op_Subtraction
                    (&uStack_100,0,uStack_e8,uStack_e4,uStack_e0,uStack_f4,uStack_f0,uStack_ec,0);
          UnityEngine.Ray::_ctor
                    (&uStack_80,uStack_dc,uStack_d8,uStack_d4,uStack_100,uStack_fc,uStack_f8,0);
          iVar11 = UnityEngine.Component::get_transform(iVar14,0);
          if (iVar11 == 0) break;
          UnityEngine.Transform::get_position(&uStack_10c,iVar11,0);
          iVar11 = UnityEngine.Component::get_transform(iVar15,0);
          if (iVar11 == 0) break;
          UnityEngine.Transform::get_position(&uStack_118,iVar11,0);
          UnityEngine.Vector3::op_Subtraction
                    (&uStack_124,0,uStack_10c,uStack_108,uStack_104,uStack_118,uStack_114,uStack_110
                     ,0);
          uStack_84 = uStack_11c;
          uStack_8c = uStack_124;
          uStack_88 = uStack_120;
          UnityEngine.Vector3::get_sqrMagnitude(&uStack_8c,0);
          if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar11 = Enemy::GetEnemyByCollider(0,iVar15,0);
          if ((iVar11 == 0) || (iVar15 = UnityEngine.Object::get_name(iVar11,0), iVar15 == 0))
          break;
          iVar15 = System.String::StartsWith(iVar15,*(undefined4 *)puVar5,0);
          if (iVar15 == 1) {
            if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            iVar15 = GameApp::GetInstance(0,0);
            if (iVar15 == 0) break;
            iVar15 = GameApp::GetGameWorld(iVar15,0);
            uVar16 = UnityEngine.Object::get_name(iVar11,0);
            if (iVar15 == 0) break;
            iVar15 = GameWorld::GetEnemyByID(iVar15,uVar16,0);
            if (iVar15 != 0) {
              if (*(int *)(iVar14 + 0x80) == 0) break;
              func_0x00e97d5c(&uStack_68,8);
              iVar12 = (*(code *)*puStack_64)(uStack_68,iVar15);
              if (iVar12 == 0) {
                Enemy::HitEnemy(iVar15,iVar9,0);
                return;
              }
            }
          }
          iVar15 = UnityEngine.GameObject::get_layer(iVar11,0);
          iVar12 = *(int *)puVar4;
          if (((*(byte *)(iVar12 + 0xad) & 1) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar12 = *(int *)puVar4;
          }
          if (iVar15 == *(int *)(*(int *)(iVar12 + 0x50) + 0x24)) {
            if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            iVar15 = GameApp::GetInstance(0,0);
            if ((iVar15 == 0) || (iVar15 = GameApp::GetGameMode(iVar15,0), iVar15 == 0)) break;
            iVar15 = GameMode::IsVSMode(iVar15,0);
            if ((iVar15 == 1) && (*(char *)(iVar14 + 100) != '\0')) {
              if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              iVar15 = GameApp::GetInstance(0,0);
              if ((iVar15 != 0) && (iVar15 = GameApp::GetGameMode(iVar15,0), iVar15 != 0)) {
                iVar15 = GameMode::IsTeamMode(iVar15,0);
                if (iVar15 == 1) {
                  uVar16 = UnityEngine.Object::get_name(iVar11,0);
                  uVar16 = System.Int32::Parse(0,uVar16,0);
                  iVar15 = GameWorld::GetRemotePlayerByUserID(iVar7,uVar16,0);
                  if ((iVar15 == 0) || (iVar15 = Player::IsSameTeam(iVar15,uVar6,0), iVar15 != 0))
                  goto LAB_000dbf00;
                }
                sVar1 = *(short *)(iVar14 + 0x60);
                uVar6 = UnityEngine.Object::get_name(iVar11,0);
                uVar6 = System.Int32::Parse(0,uVar6,0);
                uVar16 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cc34);
                PlayerHitPlayerRequest::_ctor(uVar16,(int)sVar1,uVar6,0,0x27,0);
                if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                iVar14 = GameApp::GetInstance(0,0);
                if ((iVar14 != 0) && (iVar14 = GameApp::GetNetworkManager(iVar14,0), iVar14 != 0)) {
                  NetworkManager::SendRequest(iVar14,uVar16,0);
                  return;
                }
              }
              break;
            }
          }
LAB_000dbf00:
          uVar17 = uVar17 + 1;
        }
      }
    }
LAB_000dc220:
    func_0x00e899f0();
  }
LAB_000dc224:
  func_0x00e899f0();
LAB_000dc228:
  func_0x00e899f0();
  return;
}



// void TrackWaveScript__OnTriggerEnter (TrackWaveScript_o* __this, UnityEngine_Collider_o* other, const MethodInfo* method);
// RVA 0xd7b24

void TrackWaveScript::OnTriggerEnter(int param_1,int param_2)

{
  short sVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  int iVar11;
  int iVar12;
  int extraout_r1;
  undefined4 *unaff_r4;
  int *piVar13;
  int iVar14;
  undefined4 uVar15;
  undefined4 unaff_r11;
  uint uVar16;
  undefined4 uVar17;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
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
  
  if (cRam0141cbe8 == '\0') {
    uVar6 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar6;
    uVar6 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar6;
    uVar6 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar6;
    uVar6 = func_0x00e8e7f8(0xe4);
    *(undefined4 *)PTR_DAT_0127ca9c = uVar6;
    uVar6 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar6;
    uVar6 = func_0x00e8e7f8(0xe1);
    *(undefined4 *)PTR_DAT_0127cc34 = uVar6;
    uVar6 = func_0x00e8f1d0(0x63f);
    *(undefined4 *)PTR_DAT_0127d5e0 = uVar6;
    uVar6 = func_0x00e8f1d0(0x640);
    *(undefined4 *)PTR_DAT_0127d5e4 = uVar6;
    uVar6 = func_0x00e8f1d0(0x280);
    *(undefined4 *)PTR_DAT_0127d534 = uVar6;
    uVar6 = func_0x00e8f1d0(0x245);
    *(undefined4 *)PTR_DAT_0127d530 = uVar6;
    uVar6 = func_0x00e8f1d0(0x136);
    *(undefined4 *)PTR_DAT_0127cf98 = uVar6;
    cRam0141cbe8 = '\x01';
  }
  uStack_44 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_40 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_3c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_48 = 0;
  uStack_34 = 0;
  uStack_50 = 0;
  uStack_54 = 0;
  uStack_38 = 0;
  uStack_4c = 0;
  UnityEngine.Debug::Log(0,*(undefined4 *)PTR_DAT_0127d5e0,0);
  puVar3 = PTR_DAT_0127cb14;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar7 = GameApp::GetInstance(0,0);
  if ((iVar7 != 0) && (iVar7 = GameApp::GetGameWorld(iVar7,0), iVar7 != 0)) {
    uVar6 = GameWorld::GetPlayer(iVar7,0);
    if (*(char *)(param_1 + 100) != '\0') {
      if ((param_2 == 0) || (iVar8 = UnityEngine.Component::get_gameObject(param_2,0), iVar8 == 0))
      goto LAB_000dc224;
      iVar8 = UnityEngine.GameObject::get_layer(iVar8,0);
      puVar4 = PTR_DAT_0127cc1c;
      iVar9 = *(int *)PTR_DAT_0127cc1c;
      if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar9 = *(int *)puVar4;
      }
      if (iVar8 == *(int *)(*(int *)(iVar9 + 0x50) + 0x14)) {
        iVar7 = *(int *)PTR_DAT_0127d5e4;
        if (cRam01424638 == '\0') {
          uVar6 = func_0x00e8f1d0(0x7c5,iVar7,0);
          *(undefined4 *)PTR_DAT_01283fd8 = uVar6;
          cRam01424638 = '\x01';
        }
        if (iVar7 == 0) {
          uVar6 = *(undefined4 *)PTR_DAT_01283fd8;
        }
        else {
          func_0x00e97d5c((int)register0x00000054 + -0x18,3,iVar7);
          uVar6 = (*(code *)*unaff_r4)(unaff_r11);
        }
        if (pcRam014249d8 == (code *)0x0) {
          pcRam014249d8 =
               (code *)func_0x00e8c184(
                                      "UnityEngine.Debug::Internal_Log(System.Int32,System.String,UnityEngine.Object)"
                                      );
        }
        (*pcRam014249d8)(0,uVar6,0);
        return;
      }
    }
    uVar15 = *(undefined4 *)PTR_DAT_0127d534;
    piVar10 = (int *)UnityEngine.Resources::Load(0,*(undefined4 *)PTR_DAT_0127d530,0);
    piVar13 = (int *)0x0;
    if ((piVar10 != (int *)0x0) && (*piVar10 == *(int *)PTR_DAT_0127c750)) {
      piVar13 = piVar10;
    }
    if (*(int *)(param_1 + 0x30) != 0) {
      UnityEngine.Transform::get_position(&uStack_60,*(int *)(param_1 + 0x30),0);
      UnityEngine.Quaternion::get_identity(&uStack_70,0,0);
      UnityEngine.Object::Instantiate
                (0,piVar13,uStack_60,uStack_5c,uStack_58,uStack_70,uStack_6c,uStack_68,uStack_64,0);
      if (*(char *)(param_1 + 0x65) == '\0') {
        piVar10 = (int *)UnityEngine.Resources::Load(0,uVar15,0);
        piVar13 = (int *)0x0;
        if ((piVar10 != (int *)0x0) && (*piVar10 == *(int *)PTR_DAT_0127c750)) {
          piVar13 = piVar10;
        }
        if (*(int *)(param_1 + 0x30) == 0) goto LAB_000dc220;
        UnityEngine.Transform::get_position(&uStack_7c,*(int *)(param_1 + 0x30),0);
        UnityEngine.Quaternion::get_identity(&uStack_8c,0,0);
        UnityEngine.Object::Instantiate
                  (0,piVar13,uStack_7c,uStack_78,uStack_74,uStack_8c,uStack_88,uStack_84,uStack_80,0
                  );
        uVar15 = UnityEngine.Component::get_gameObject(param_1,0);
        UnityEngine.Object::DestroyObject(0,uVar15,0);
      }
      iVar9 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ca9c);
      DamageProperty::_ctor(iVar9,0);
      iVar8 = extraout_r1;
      if (iVar9 != 0) {
        *(undefined4 *)(iVar9 + 0x14) = *(undefined4 *)(param_1 + 0x60);
        *(undefined1 *)(iVar9 + 0x28) = 0;
        *(undefined1 *)(iVar9 + 0x29) = *(undefined1 *)(param_1 + 100);
        *(undefined4 *)(iVar9 + 0x18) = *(undefined4 *)(param_1 + 0x58);
        iVar8 = *(int *)(param_1 + 0x30);
      }
      if (iVar9 != 0 && iVar8 != 0) {
        uVar15 = UnityEngine.Transform::get_position(&uStack_98,iVar8,0);
        puVar4 = PTR_DAT_0127cc1c;
        uVar17 = *(undefined4 *)(param_1 + 0x44);
        iVar8 = *(int *)PTR_DAT_0127cc1c;
        if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
          uVar15 = func_0x00e97f1c();
          iVar8 = *(int *)puVar4;
        }
        iVar8 = UnityEngine.Physics::OverlapSphere
                          (uVar15,0,uStack_98,uStack_94,uStack_90,uVar17,
                           1 << (*(uint *)(*(int *)(iVar8 + 0x50) + 0x24) & 0x1f) |
                           1 << (*(uint *)(*(int *)(iVar8 + 0x50) + 0xc) & 0x1f),0);
        puVar5 = PTR_DAT_0127cf98;
        puVar2 = PTR_DAT_0127cac4;
        if (iVar8 == 0) goto LAB_000dc228;
        uVar16 = 0;
        while( true ) {
          if ((int)*(uint *)(iVar8 + 0xc) <= (int)uVar16) {
            return;
          }
          if (*(uint *)(iVar8 + 0xc) <= uVar16) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          iVar14 = *(int *)(iVar8 + 0x10 + uVar16 * 4);
          iVar11 = UnityEngine.Component::get_transform(param_1,0);
          if (((iVar11 == 0) ||
              (UnityEngine.Transform::get_position(&uStack_a4,iVar11,0), iVar14 == 0)) ||
             (iVar11 = UnityEngine.Component::get_transform(iVar14,0), iVar11 == 0)) break;
          UnityEngine.Transform::get_position(&uStack_b0,iVar11,0);
          iVar11 = UnityEngine.Component::get_transform(param_1,0);
          if (iVar11 == 0) break;
          UnityEngine.Transform::get_position(&uStack_bc,iVar11,0);
          UnityEngine.Vector3::op_Subtraction
                    (&uStack_c8,0,uStack_b0,uStack_ac,uStack_a8,uStack_bc,uStack_b8,uStack_b4,0);
          UnityEngine.Ray::_ctor
                    (&uStack_48,uStack_a4,uStack_a0,uStack_9c,uStack_c8,uStack_c4,uStack_c0,0);
          iVar11 = UnityEngine.Component::get_transform(param_1,0);
          if (iVar11 == 0) break;
          UnityEngine.Transform::get_position(&uStack_d4,iVar11,0);
          iVar11 = UnityEngine.Component::get_transform(iVar14,0);
          if (iVar11 == 0) break;
          UnityEngine.Transform::get_position(&uStack_e0,iVar11,0);
          UnityEngine.Vector3::op_Subtraction
                    (&uStack_ec,0,uStack_d4,uStack_d0,uStack_cc,uStack_e0,uStack_dc,uStack_d8,0);
          uStack_4c = uStack_e4;
          uStack_54 = uStack_ec;
          uStack_50 = uStack_e8;
          UnityEngine.Vector3::get_sqrMagnitude(&uStack_54,0);
          if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar11 = Enemy::GetEnemyByCollider(0,iVar14,0);
          if ((iVar11 == 0) || (iVar14 = UnityEngine.Object::get_name(iVar11,0), iVar14 == 0))
          break;
          iVar14 = System.String::StartsWith(iVar14,*(undefined4 *)puVar5,0);
          if (iVar14 == 1) {
            if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            iVar14 = GameApp::GetInstance(0,0);
            if (iVar14 == 0) break;
            iVar14 = GameApp::GetGameWorld(iVar14,0);
            uVar15 = UnityEngine.Object::get_name(iVar11,0);
            if (iVar14 == 0) break;
            iVar14 = GameWorld::GetEnemyByID(iVar14,uVar15,0);
            if (iVar14 != 0) {
              if (*(int *)(param_1 + 0x80) == 0) break;
              func_0x00e97d5c(&uStack_30,8);
              iVar12 = (*(code *)*uStack_2c)(uStack_30,iVar14);
              if (iVar12 == 0) {
                Enemy::HitEnemy(iVar14,iVar9,0);
                return;
              }
            }
          }
          iVar14 = UnityEngine.GameObject::get_layer(iVar11,0);
          iVar12 = *(int *)puVar4;
          if (((*(byte *)(iVar12 + 0xad) & 1) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar12 = *(int *)puVar4;
          }
          if (iVar14 == *(int *)(*(int *)(iVar12 + 0x50) + 0x24)) {
            if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            iVar14 = GameApp::GetInstance(0,0);
            if ((iVar14 == 0) || (iVar14 = GameApp::GetGameMode(iVar14,0), iVar14 == 0)) break;
            iVar14 = GameMode::IsVSMode(iVar14,0);
            if ((iVar14 == 1) && (*(char *)(param_1 + 100) != '\0')) {
              if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              iVar14 = GameApp::GetInstance(0,0);
              if ((iVar14 != 0) && (iVar14 = GameApp::GetGameMode(iVar14,0), iVar14 != 0)) {
                iVar14 = GameMode::IsTeamMode(iVar14,0);
                if (iVar14 == 1) {
                  uVar15 = UnityEngine.Object::get_name(iVar11,0);
                  uVar15 = System.Int32::Parse(0,uVar15,0);
                  iVar14 = GameWorld::GetRemotePlayerByUserID(iVar7,uVar15,0);
                  if ((iVar14 == 0) || (iVar14 = Player::IsSameTeam(iVar14,uVar6,0), iVar14 != 0))
                  goto LAB_000dbf00;
                }
                sVar1 = *(short *)(param_1 + 0x60);
                uVar6 = UnityEngine.Object::get_name(iVar11,0);
                uVar6 = System.Int32::Parse(0,uVar6,0);
                uVar15 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cc34);
                PlayerHitPlayerRequest::_ctor(uVar15,(int)sVar1,uVar6,0,0x27,0);
                if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                iVar7 = GameApp::GetInstance(0,0);
                if ((iVar7 != 0) && (iVar7 = GameApp::GetNetworkManager(iVar7,0), iVar7 != 0)) {
                  NetworkManager::SendRequest(iVar7,uVar15,0);
                  return;
                }
              }
              break;
            }
          }
LAB_000dbf00:
          uVar16 = uVar16 + 1;
        }
      }
    }
LAB_000dc220:
    func_0x00e899f0();
  }
LAB_000dc224:
  func_0x00e899f0();
LAB_000dc228:
  func_0x00e899f0();
  return;
}



