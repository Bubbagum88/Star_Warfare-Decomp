// GrenadeSlimeScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void GrenadeSlimeScript___ctor (GrenadeSlimeScript_o* __this, const MethodInfo* method);
// RVA 0xb483c

void GrenadeSlimeScript::_ctor(int param_1)

{
  *(undefined4 *)(param_1 + 0x14) = 0x40a00000;
  *(undefined1 *)(param_1 + 0x1c) = 1;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(param_1);
  return;
}



// void GrenadeSlimeScript__Start (GrenadeSlimeScript_o* __this, const MethodInfo* method);
// RVA 0xb4850

void GrenadeSlimeScript::Start(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = UnityEngine.Time::get_time(0,0);
  *(undefined4 *)(param_1 + 0x20) = uVar1;
  return;
}



// void GrenadeSlimeScript__Update (GrenadeSlimeScript_o* __this, const MethodInfo* method);
// RVA 0xb4864

void GrenadeSlimeScript::Update(int param_1)

{
  undefined4 uVar1;
  undefined4 extraout_s3;
  undefined8 uVar2;
  
  uVar1 = UnityEngine.Time::get_time(0,0);
  uVar2 = FloatVectorSub(CONCAT44(uVar1,uVar1),CONCAT44(extraout_s3,*(undefined4 *)(param_1 + 0x20))
                         ,2,0x20);
  if ((float)uVar2 <= *(float *)(param_1 + 0x14)) {
    return;
  }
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



// void GrenadeSlimeScript__OnTriggerStay (GrenadeSlimeScript_o* __this, UnityEngine_Collider_o* other, const MethodInfo* method);
// RVA 0xb48a4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

float GrenadeSlimeScript::OnTriggerStay(int param_1,undefined *param_2)

{
  short sVar1;
  undefined *puVar2;
  char cVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  float fVar7;
  float fVar8;
  undefined4 uVar9;
  undefined *puVar10;
  uint extraout_r1;
  uint uVar11;
  int extraout_r1_00;
  int extraout_r1_01;
  int extraout_r2;
  int extraout_r2_00;
  int extraout_r2_01;
  int extraout_r2_02;
  int *piVar12;
  int iVar13;
  bool bVar14;
  undefined4 extraout_s0;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined8 in_d16;
  undefined8 uVar15;
  ulonglong uVar16;
  ulonglong uVar17;
  double dVar18;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  int iStack_128;
  undefined4 uStack_124;
  int iStack_120;
  int iStack_11c;
  int iStack_118;
  undefined4 uStack_114;
  undefined4 *puStack_110;
  undefined1 auStack_104 [4];
  undefined4 uStack_100;
  undefined *puStack_ec;
  int iStack_e8;
  int **ppiStack_e4;
  int iStack_e0;
  undefined1 *puStack_dc;
  int *piStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined8 uStack_54;
  float fStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  int iStack_3c;
  undefined4 uStack_38;
  int **ppiStack_34;
  undefined4 uStack_30;
  int iStack_2c;
  int *piStack_28;
  undefined4 *puStack_24;
  
  piVar12 = (int *)&cRam0141c9c8;
  puVar10 = param_2;
  if (cRam0141c9c8 == '\0') {
    uVar4 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar4;
    uVar4 = func_0x00e8e7f8(0xe4);
    *(undefined4 *)PTR_DAT_0127ca9c = uVar4;
    uVar4 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar4;
    uVar4 = func_0x00e8e7f8(0xe1);
    puVar10 = PTR_DAT_0127cc34;
    *(undefined4 *)PTR_DAT_0127cc34 = uVar4;
    cRam0141c9c8 = '\x01';
  }
  uVar17 = ZEXT48(puVar10) << 0x20;
  if (*(int *)(param_1 + 0x18) != 0) {
    uVar15 = Timer::Ready(*(int *)(param_1 + 0x18),0);
    if ((float)uVar15 != 1.4013e-45) {
      return (float)uVar15;
    }
    uVar17 = CONCAT44((int)((ulonglong)uVar15 >> 0x20),1);
    if (param_2 != (undefined *)0x0) {
      uVar16 = UnityEngine.Component::get_gameObject(param_2,0);
      uVar17 = uVar16 & 0xffffffff00000000;
      if ((int)uVar16 != 0) {
        iVar5 = UnityEngine.GameObject::get_layer((int)uVar16,0);
        piVar12 = (int *)PTR_DAT_0127cc1c;
        iVar6 = *(int *)PTR_DAT_0127cc1c;
        if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar6 = *piVar12;
        }
        if (iVar5 != *(int *)(*(int *)(iVar6 + 0x50) + 0xc)) goto LAB_000b8a08;
        iVar5 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ca9c);
        uVar17 = DamageProperty::_ctor(iVar5,0);
        if (iVar5 != 0) {
          *(undefined4 *)(iVar5 + 0x14) = *(undefined4 *)(param_1 + 0x10);
          puVar10 = PTR_DAT_0127cb14;
          *(undefined1 *)(iVar5 + 0x29) = *(undefined1 *)(param_1 + 0x1c);
          if (((*(byte *)(*(int *)puVar10 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar10 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          uVar16 = GameApp::GetInstance(0,0);
          uVar17 = uVar16 & 0xffffffff00000000;
          if ((int)uVar16 != 0) {
            piVar12 = (int *)GameApp::GetGameWorld((int)uVar16,0);
            uVar4 = UnityEngine.Object::get_name(param_2,0);
            uVar17 = CONCAT44(uVar4,uVar4);
            if (piVar12 != (int *)0x0) {
              uVar15 = GameWorld::GetEnemyByID(piVar12,uVar4,0);
              uVar11 = (uint)((ulonglong)uVar15 >> 0x20);
              if ((int)uVar15 != 0) {
                Enemy::HitEnemy((int)uVar15,iVar5,0);
                uVar11 = extraout_r1;
              }
              uVar17 = (ulonglong)uVar11 << 0x20;
              if (*(int *)(param_1 + 0x18) != 0) {
                iVar5 = *(int *)(*(int *)(param_1 + 0x18) + 8);
                fVar8 = (float)UnityEngine.Time::get_time(0,0);
                if (iVar5 != 0) {
                  *(float *)(iVar5 + 8) = fVar8;
                  return fVar8;
                }
                iVar5 = func_0x00e899f0();
                if (*(char *)(iVar5 + 0xc) != '\0') {
                  uVar4 = UnityEngine.Time::get_time(0,0);
                  iVar6 = *(int *)(iVar5 + 8);
                  if (iVar6 == 0) {
                    iVar6 = func_0x00e899f0();
                    piStack_28 = (int *)((int)register0x00000054 + -0x20);
                    if (*(int *)(iVar6 + 8) != 0) {
                      return *(float *)(*(int *)(iVar6 + 8) + 0xc);
                    }
                    iVar6 = func_0x00e899f0(0);
                    puStack_24 = (undefined4 *)0x19948b;
                    if (*(char *)(iVar6 + 0xc) == '\0') {
                      return 0.0;
                    }
                    iStack_2c = iVar5;
                    uVar9 = UnityEngine.Time::get_time(0,0);
                    iVar5 = *(int *)(iVar6 + 8);
                    uVar4 = extraout_s0;
                    if (iVar5 != 0) {
                      in_d16 = CONCAT44(uVar9,uVar9);
                      uVar4 = *(undefined4 *)(iVar5 + 8);
                    }
                    uVar15 = FloatVectorSub(in_d16,CONCAT44(extraout_s1_00,uVar4),2,0x20);
                    if (iVar5 != 0) {
                      fVar8 = *(float *)(iVar5 + 0xc);
                      if ((float)uVar15 < *(float *)(iVar5 + 0xc)) {
                        fVar8 = (float)uVar15;
                      }
                      return fVar8;
                    }
                    iVar5 = func_0x00e899f0(uVar9);
                    uStack_30 = 0x1994d1;
                    iStack_3c = iVar6;
                    ppiStack_34 = &piStack_28;
                    if (cRam0141dc80 == '\0') {
                      uVar4 = func_0x00e8f1d0(0x3d9);
                      *(undefined4 *)PTR_DAT_0127e770 = uVar4;
                      uVar4 = func_0x00e8f1d0(0x130);
                      *(undefined4 *)PTR_DAT_0127cf80 = uVar4;
                      cRam0141dc80 = '\x01';
                    }
                    puVar2 = PTR_DAT_0127e770;
                    *(undefined1 *)(iVar5 + 0x10) = 1;
                    *(undefined1 *)(iVar5 + 0x11) = 1;
                    *(undefined4 *)(iVar5 + 0x14) = 0x3f800000;
                    *(undefined1 *)(iVar5 + 0x18) = 1;
                    *(undefined1 *)(iVar5 + 0x19) = 1;
                    *(undefined4 *)(iVar5 + 0x1c) = 0x3f800000;
                    puVar10 = PTR_DAT_0127cf80;
                    *(undefined4 *)(iVar5 + 0x28) = *(undefined4 *)puVar2;
                    *(undefined4 *)(iVar5 + 0x2c) = *(undefined4 *)puVar10;
                    if (pcRam014249f4 == (code *)0x0) {
                      pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
                    }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                    fVar8 = (float)(*pcRam014249f4)(iVar5);
                    return fVar8;
                  }
                  uVar15 = FloatVectorSub(CONCAT44(uVar4,uVar4),
                                          CONCAT44(extraout_s1,*(undefined4 *)(iVar6 + 8)),2,0x20);
                  if (*(float *)(iVar6 + 0xc) < (float)uVar15) {
                    return 1.4013e-45;
                  }
                }
                return 0.0;
              }
            }
          }
        }
      }
    }
  }
  while( true ) {
    do {
      do {
        do {
          do {
            do {
              do {
                do {
                  do {
                    do {
                      do {
                        func_0x00e899f0((int)uVar17,(int)(uVar17 >> 0x20));
LAB_000b8a08:
                        uVar16 = UnityEngine.Component::get_gameObject(param_2,0);
                        uVar17 = uVar16 & 0xffffffff00000000;
                      } while ((int)uVar16 == 0);
                      fVar8 = (float)UnityEngine.GameObject::get_layer((int)uVar16,0);
                      iVar5 = *piVar12;
                      if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
                        func_0x00e97f1c();
                        iVar5 = *piVar12;
                      }
                      piVar12 = (int *)PTR_DAT_0127cb14;
                      fVar7 = *(float *)(*(int *)(iVar5 + 0x50) + 0x24);
                      if (fVar8 != fVar7) {
                        return fVar7;
                      }
                      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                        func_0x00e97f1c();
                      }
                      uVar16 = GameApp::GetInstance(0,0);
                      uVar17 = uVar16 & 0xffffffff00000000;
                    } while ((int)uVar16 == 0);
                    uVar16 = GameApp::GetGameMode((int)uVar16,0);
                    uVar17 = uVar16 & 0xffffffff00000000;
                  } while ((int)uVar16 == 0);
                  fVar8 = (float)GameMode::IsVSMode((int)uVar16,0);
                  if (fVar8 != 1.4013e-45) {
                    return fVar8;
                  }
                  if (*(char *)(param_1 + 0x1c) == '\0') {
                    return 0.0;
                  }
                  if (((*(byte *)(*piVar12 + 0xad) & 1) != 0) && (*(int *)(*piVar12 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  uVar16 = GameApp::GetInstance(0,0);
                  uVar17 = uVar16 & 0xffffffff00000000;
                } while ((int)uVar16 == 0);
                uVar17 = GameApp::GetGameWorld((int)uVar16,0);
                iVar5 = (int)uVar17;
                uVar17 = uVar17 & 0xffffffff00000000;
              } while (iVar5 == 0);
              uVar4 = GameWorld::GetPlayer(iVar5,0);
              uVar16 = UnityEngine.Component::get_gameObject(param_2,0);
              uVar17 = uVar16 & 0xffffffff00000000;
            } while ((int)uVar16 == 0);
            uVar9 = UnityEngine.Object::get_name((int)uVar16,0);
            param_2 = (undefined *)System.Int32::Parse(0,uVar9,0);
            iVar5 = GameWorld::GetRemotePlayerByUserID(iVar5,param_2,0);
            if (iVar5 == 0) {
              return 0.0;
            }
            if (((*(byte *)(*piVar12 + 0xad) & 1) != 0) && (*(int *)(*piVar12 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            uVar16 = GameApp::GetInstance(0,0);
            uVar17 = uVar16 & 0xffffffff00000000;
          } while ((int)uVar16 == 0);
          uVar16 = GameApp::GetGameMode((int)uVar16,0);
          uVar17 = uVar16 & 0xffffffff00000000;
        } while ((int)uVar16 == 0);
        iVar6 = GameMode::IsTeamMode((int)uVar16,0);
        if ((iVar6 == 1) && (fVar8 = (float)Player::IsSameTeam(iVar5,uVar4,0), fVar8 != 0.0)) {
          return fVar8;
        }
        uVar16 = Player::GetSkills(iVar5,0);
        uVar17 = uVar16 & 0xffffffff00000000;
      } while ((int)uVar16 == 0);
      fVar8 = (float)PlayerSkill::GetSkill((int)uVar16,0x1b,0);
      if (0.0 < fVar8) {
        return fVar8;
      }
      sVar1 = *(short *)(param_1 + 0x10);
      uVar4 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cc34);
      param_1 = 0x18;
      piStack_28 = (int *)0x18;
      puStack_24 = (undefined4 *)0x0;
      PlayerHitPlayerRequest::_ctor(uVar4,(int)sVar1,param_2,0);
      if (((*(byte *)(*piVar12 + 0xad) & 1) != 0) && (*(int *)(*piVar12 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      uVar16 = GameApp::GetInstance(0,0);
      uVar17 = uVar16 & 0xffffffff00000000;
    } while ((int)uVar16 == 0);
    uVar17 = GameApp::GetNetworkManager((int)uVar16,0);
    iVar5 = (int)uVar17;
    if (iVar5 != 0) break;
    uVar17 = uVar17 & 0xffffffff00000000;
  }
  iVar6 = *(int *)(iVar5 + 0x38);
  if (iVar6 == 0) {
    iVar6 = func_0x00e899f0(0,uVar4,0);
  }
  SendPacketCache::AddPacket(iVar6,uVar4);
  if (cRam0141dd30 == '\0') {
    uVar9 = func_0x00e8e7f8(0x2f2);
    *(undefined4 *)PTR_DAT_0127e81c = uVar9;
    uVar9 = func_0x00e8e7f8(10);
    *(undefined4 *)PTR_DAT_0127c1ec = uVar9;
    uVar9 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar9;
    uVar9 = func_0x00e8e7f8(9);
    *(undefined4 *)PTR_DAT_0127c378 = uVar9;
    uVar9 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar9;
    uVar9 = func_0x00e8f1d0(0x427);
    cRam0141dd30 = '\x01';
    *(undefined4 *)PTR_DAT_0127ea0c = uVar9;
  }
  puVar10 = PTR_DAT_0127e81c;
  iStack_2c = 0;
  uStack_30 = 0;
  *(int *)(iVar5 + 0x2c) = *(int *)(iVar5 + 0x2c) + 1;
  iVar13 = *(int *)(iVar5 + 0x30);
  iVar6 = func_0x001a2a3c(uVar4,*(undefined4 *)puVar10);
  if (iVar6 != 0) {
    uVar4 = func_0x001a2a3c(uVar4,*(undefined4 *)puVar10);
    func_0x00e97d5c(&piStack_28,4,uVar4);
    iVar6 = (*(code *)*puStack_24)(piStack_28);
    if (iVar6 != 0) {
      if (*(uint *)(iVar6 + 0xc) < 2) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      puVar10 = PTR_DAT_0127c1ec;
      *(uint *)(iVar5 + 0x30) = iVar13 + (uint)*(byte *)(iVar6 + 0x11) + 2;
      iVar6 = *(int *)puVar10;
      if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      System.DateTime::get_Now(&iStack_3c,0,0);
      uStack_64 = *(undefined4 *)(iVar5 + 0x20);
      uStack_60 = *(undefined4 *)(iVar5 + 0x24);
      uStack_5c = *(undefined4 *)(iVar5 + 0x28);
      uStack_68 = ppiStack_34;
      uStack_58 = 0;
      System.DateTime::op_Subtraction(&uStack_44,0,iStack_3c,uStack_38);
      iStack_2c = uStack_40;
      uStack_30 = uStack_44;
      dVar18 = (double)System.TimeSpan::get_TotalSeconds(&uStack_30,0);
      puVar2 = PTR_DAT_0127cb14;
      if ((float)dVar18 <= 1.0) {
        return SUB84(dVar18,0);
      }
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar6 = GameApp::GetInstance(0,0);
      uVar4 = *(undefined4 *)(iVar5 + 0x2c);
      dVar18 = (double)System.TimeSpan::get_TotalSeconds(&uStack_30,0);
      if (iVar6 != 0) {
        uVar15 = FixedToFP(CONCAT44(uVar4,uVar4),0,0,0,0x20);
        *(float *)(iVar6 + 0x24) = (float)uVar15 / (float)dVar18;
        iVar6 = GameApp::GetInstance(0,0);
        uVar4 = *(undefined4 *)(iVar5 + 0x30);
        dVar18 = (double)System.TimeSpan::get_TotalSeconds(&uStack_30,0);
        if (iVar6 != 0) {
          uVar15 = FixedToFP(CONCAT44(uVar4,uVar4),0,0,0,0x20);
          *(float *)(iVar6 + 0x28) = (float)uVar15 / (float)dVar18;
          iVar6 = GameApp::GetInstance(0,0);
          if (iVar6 != 0) {
            if (fRam001a2944 < *(float *)(iVar6 + 0x24)) {
              if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              iVar6 = GameApp::GetInstance(0,0);
              if (iVar6 == 0) goto LAB_001a293e;
              uStack_48 = *(undefined4 *)(iVar6 + 0x24);
              uVar4 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127c378,&uStack_48);
              if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              uVar4 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127ea0c,uVar4,0);
              UnityEngine.Debug::Log(0,uVar4,0);
            }
            *(undefined8 *)(iVar5 + 0x2c) = 0;
            iVar6 = *(int *)puVar10;
            if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            System.DateTime::get_Now(&uStack_54,0,0);
            *(float *)(iVar5 + 0x28) = fStack_4c;
            *(undefined8 *)(iVar5 + 0x20) = uStack_54;
            return fStack_4c;
          }
        }
      }
    }
  }
LAB_001a293e:
  func_0x00e899f0();
  iVar5 = -extraout_r1_00;
  uStack_6c = 0x1a2943;
  piStack_70 = (int *)((int)register0x00000054 + -8);
  if (cRam0141dd28 == '\0') {
    uVar4 = func_0x00e8e7f8(0x2f2);
    *(undefined4 *)PTR_DAT_0127e81c = uVar4;
    cRam0141dd28 = '\x01';
  }
  if (*(int *)(iVar5 + 0x18) != 0) {
    if (*(char *)(*(int *)(iVar5 + 0x18) + 0x2c) == '\0') {
      return 0.0;
    }
    if (*(int *)(iVar5 + 0x38) != 0) {
      fVar8 = (float)SendPacketCache::isEmpty();
      bVar14 = fVar8 != 0.0;
      if (!bVar14) {
        fVar8 = (float)(uint)*(byte *)(iVar5 + 0x40);
      }
      if (bVar14 || fVar8 != 0.0) {
        return fVar8;
      }
      if (*(int *)(iVar5 + 0x38) != 0) {
        uVar4 = SendPacketCache::SendPacket();
        iVar6 = func_0x001a2a3c(uVar4,*(undefined4 *)PTR_DAT_0127e81c);
        cVar3 = cRam0141dd74;
        iStack_118 = *(int *)(iVar5 + 0x18);
        if (iStack_118 != 0) {
          ppiStack_e4 = &piStack_70;
          puStack_dc = (undefined1 *)&uStack_140;
          iStack_e8 = _DAT_001a2e64 + 0x1a2bba;
          puStack_ec = PTR____gxx_personality_sj0_0127c070;
          iStack_e0 = (_DAT_001a2e68 | 1) + 0x1a2bd2;
          __Unwind_SjLj_Register(auStack_104);
          if (cVar3 == '\0') {
            uStack_100 = 0xffffffff;
            uVar4 = func_0x00e8e7f8(0x305);
            *(undefined4 *)PTR_DAT_0127e778 = uVar4;
            uStack_100 = 0xffffffff;
            uVar4 = func_0x00e8e7f8(0x79);
            *(undefined4 *)PTR_DAT_0127c6cc = uVar4;
            uStack_100 = 0xffffffff;
            uVar4 = func_0x00e8e7f8(1);
            *(undefined4 *)PTR_DAT_0127c380 = uVar4;
            uStack_100 = 0xffffffff;
            uVar4 = func_0x00e8e864(0x1b9);
            *(undefined4 *)PTR_DAT_0127e82c = uVar4;
            uStack_100 = 0xffffffff;
            uVar4 = func_0x00e8f1d0(0x42c);
            cRam0141dd74 = '\x01';
            *(undefined4 *)PTR_DAT_0127ea20 = uVar4;
          }
          if (iVar6 == 0) {
            uStack_100 = 1;
            func_0x00e899f0();
          }
          uStack_100 = 2;
          iStack_11c = iVar6;
          func_0x00e97d5c(&uStack_114,4,iVar6);
          uStack_100 = 3;
          iStack_120 = (*(code *)*puStack_110)(uStack_114);
          iVar5 = *(int *)(iStack_118 + 0x30);
          if (iVar5 == 0) {
            uStack_100 = 4;
            iVar5 = func_0x00e899f0();
            iStack_120 = extraout_r2;
          }
          if (iStack_120 == 0) {
            uStack_100 = 5;
            iVar5 = func_0x00e899f0();
            iStack_120 = extraout_r2_00;
          }
          iStack_128 = *(int *)(iVar5 + 0xc);
          uStack_124 = *(undefined4 *)PTR_DAT_0127e82c;
          uStack_100 = 6;
          uVar9 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e778);
          uVar4 = uStack_124;
          uStack_100 = 7;
          uStack_124 = uVar9;
          System.AsyncCallback::_ctor(uVar9,iStack_118,uVar4,0);
          uVar4 = uStack_124;
          iVar6 = *(int *)(iStack_118 + 0x30);
          iVar5 = iStack_120;
          if (iVar6 == 0) {
            uStack_100 = 8;
            func_0x00e899f0();
            iVar5 = extraout_r1_01;
            iVar6 = extraout_r2_01;
          }
          uVar15 = CONCAT44(iVar5,iStack_128);
          if (iStack_128 == 0) {
            uStack_100 = 9;
            uVar15 = func_0x00e899f0();
            iVar6 = extraout_r2_02;
          }
          iVar5 = (int)((ulonglong)uVar15 >> 0x20);
          uStack_138 = *(undefined4 *)(iVar6 + 0xc);
          uStack_100 = 10;
          uStack_140 = 0;
          uStack_13c = uVar4;
          uStack_134 = 0;
          System.Net.Sockets.Socket::BeginSend((int)uVar15,iVar5,0,*(undefined4 *)(iVar5 + 0xc));
          uStack_100 = 0xb;
          UnityEngine.Debug::Log(0,iStack_11c,0);
          fVar8 = (float)__Unwind_SjLj_Unregister(auStack_104);
          return fVar8;
        }
      }
    }
  }
  fVar8 = (float)func_0x00e899f0();
  return fVar8;
}



