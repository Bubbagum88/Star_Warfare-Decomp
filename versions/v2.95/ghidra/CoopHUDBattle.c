// CoopHUDBattle - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void CoopHUDBattle___ctor (CoopHUDBattle_o* __this, const MethodInfo* method);
// RVA 0x229168

int CoopHUDBattle::_ctor(int param_1)

{
  int iVar1;
  
  if (cRam0141e9e8 == '\x01') {
    iVar1 = *(int *)PTR_DAT_0127f2a0;
  }
  else {
    iVar1 = func_0x00e8e7f8(0x414,0);
    *(int *)PTR_DAT_0127f2a0 = iVar1;
    cRam0141e9e8 = '\x01';
  }
  if (((*(byte *)(iVar1 + 0xad) & 1) != 0) && (*(int *)(iVar1 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar1 = *(int *)PTR_DAT_0127f2a0;
  }
  *(undefined4 *)(param_1 + 0xc) = **(undefined4 **)(iVar1 + 0x50);
  return param_1;
}



// void CoopHUDBattle__OnCreate (CoopHUDBattle_o* __this, const MethodInfo* method);
// RVA 0x2291d8

undefined4 CoopHUDBattle::OnCreate(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  
  if (cRam0141e88c == '\0') {
    uVar1 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar1;
    uVar1 = func_0x00e8e7f8(0x3ee);
    *(undefined4 *)PTR_DAT_0127edc0 = uVar1;
    cRam0141e88c = '\x01';
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar2 = GameApp::GetInstance(0,0);
  if (iVar2 != 0) {
    uVar1 = GameApp::GetUserState(iVar2,0);
    *(undefined4 *)(param_1 + 0x14) = uVar1;
    iVar2 = GameApp::GetInstance(0,0);
    if ((iVar2 != 0) && (iVar2 = GameApp::GetGameWorld(iVar2,0), iVar2 != 0)) {
      uVar1 = GameWorld::GetPlayer(iVar2,0);
      *(undefined4 *)(param_1 + 0x10) = uVar1;
      uVar1 = GameSubUI::GetGameUI(param_1,0);
      iVar3 = func_0x001ce94c(uVar1,*(undefined4 *)PTR_DAT_0127edc0);
      *(int *)(param_1 + 0x20) = iVar3;
      iVar2 = 0;
      if (iVar3 != 0) {
        iVar2 = *(int *)(iVar3 + 0x54);
      }
      if (iVar3 != 0 && iVar2 != 0) {
        UnityEngine.GameObject::SetActive(iVar2,1,0);
        iVar3 = *(int *)(param_1 + 0x20);
        iVar2 = 0;
        if (iVar3 != 0) {
          iVar2 = *(int *)(iVar3 + 0x5c);
        }
        if (iVar3 != 0 && iVar2 != 0) {
          UnityEngine.GameObject::SetActive(iVar2,1,0);
          iVar3 = *(int *)(param_1 + 0x20);
          iVar2 = 0;
          if (iVar3 != 0) {
            iVar2 = *(int *)(iVar3 + 0x6c);
          }
          if (iVar3 != 0 && iVar2 != 0) {
            UnityEngine.GameObject::SetActive(iVar2,1,0);
            InitEnergyMax(param_1);
            iVar2 = GameApp::GetInstance(0,0);
            if ((iVar2 != 0) && (iVar2 = GameApp::GetGameMode(iVar2,0), iVar2 != 0)) {
              iVar2 = GameMode::IsCoopMode(iVar2,0);
              iVar3 = *(int *)(param_1 + 0x20);
              if (iVar3 != 0) {
                if (iVar2 == 1) {
                  iVar2 = *(int *)(iVar3 + 0x3c);
                }
                else {
                  iVar2 = *(int *)(iVar3 + 0x40);
                }
                if (iVar2 != 0) {
                  if (pcRam01423e94 == (code *)0x0) {
                    pcRam01423e94 =
                         (code *)func_0x00e8c184("UnityEngine.GameObject::SetActive(System.Boolean)"
                                                );
                  }
                    /* WARNING: Could not recover jumptable at 0x004f1154. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                  uVar1 = (*pcRam01423e94)(iVar2,1);
                  return uVar1;
                }
              }
            }
          }
        }
      }
    }
  }
  iVar2 = func_0x00e899f0();
  return *(undefined4 *)(iVar2 + 0x4c);
}



// void CoopHUDBattle__OnUpdate (CoopHUDBattle_o* __this, const MethodInfo* method);
// RVA 0x229318

void CoopHUDBattle::OnUpdate(int param_1)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined8 in_d16;
  undefined8 uVar5;
  
  GameSubUI::OnUpdate(param_1,0);
  UpdateEnergy(param_1);
  UpdateCombo(param_1);
  UpdateAim(param_1);
  UpdateRemotePlayer(param_1);
  if (cRam0141e898 == '\0') {
    uVar2 = func_0x00e8e7f8(0xd7);
    *(undefined4 *)PTR_DAT_0127cc68 = uVar2;
    cRam0141e898 = '\x01';
  }
  if (*(int *)(param_1 + 0x10) != 0) {
    iVar3 = Player::get_State(*(int *)(param_1 + 0x10),0);
    puVar1 = PTR_DAT_0127cc68;
    iVar4 = *(int *)PTR_DAT_0127cc68;
    if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar4 = *(int *)puVar1;
    }
    if (iVar3 == *(int *)(*(int *)(iVar4 + 0x50) + 0x24)) {
      if (*(char *)(param_1 + 0x24) == '\0') {
        *(undefined2 *)(param_1 + 0x24) = 0x101;
        iVar3 = UserStateUI::GetInstance(0,0);
        if (iVar3 == 0) goto LAB_0022e7f0;
        UserStateUI::PopItemList(iVar3,1,0);
        iVar4 = *(int *)(param_1 + 0x20);
        iVar3 = 0;
        if (iVar4 != 0) {
          iVar3 = *(int *)(iVar4 + 0x9c);
        }
        if (iVar4 == 0 || iVar3 == 0) goto LAB_0022e7f0;
        UnityEngine.GameObject::SetActive(iVar3,1,0);
      }
      if ((*(int *)(param_1 + 0x10) != 0) &&
         (iVar3 = Player::GetRebirthTimer(*(int *)(param_1 + 0x10),0), iVar3 != 0)) {
        iVar4 = Timer::Ready(iVar3,0);
        if (iVar4 != 0) {
          return;
        }
        uVar2 = Timer::GetTimeSpan(iVar3,0);
        iVar3 = UserStateUI::GetInstance(0,0);
        if (iVar3 != 0) {
          in_d16 = CONCAT44(uVar2,uVar2);
        }
        uVar5 = FloatVectorSub(0x40c0000040c00000,in_d16,2,0x20);
        uVar5 = FPToFixed(uVar5,0,0,3,0x20);
        if (iVar3 != 0) {
          *(int *)(iVar3 + 0x84) = (int)uVar5;
          return;
        }
      }
    }
    else {
      if (*(char *)(param_1 + 0x25) == '\0') {
        return;
      }
      iVar3 = UserStateUI::GetInstance(0,0);
      if (iVar3 != 0) {
        UserStateUI::PopItemList(iVar3,0,0);
        *(undefined2 *)(param_1 + 0x24) = 0;
        iVar4 = *(int *)(param_1 + 0x20);
        iVar3 = 0;
        if (iVar4 != 0) {
          iVar3 = *(int *)(iVar4 + 0x9c);
        }
        if (iVar4 != 0 && iVar3 != 0) {
          if (pcRam01423e94 == (code *)0x0) {
            pcRam01423e94 =
                 (code *)func_0x00e8c184("UnityEngine.GameObject::SetActive(System.Boolean)");
          }
                    /* WARNING: Could not recover jumptable at 0x004f1154. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*pcRam01423e94)(iVar3,0);
          return;
        }
      }
    }
  }
LAB_0022e7f0:
  iVar3 = func_0x00e899f0();
  GameSubUI::OnDestroy(iVar3,0);
  *(undefined8 *)(iVar3 + 0x10) = 0;
  return;
}



// void CoopHUDBattle__InitEnergyMax (CoopHUDBattle_o* __this, const MethodInfo* method);
// RVA 0x22a14c

int CoopHUDBattle::InitEnergyMax(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  if (*(int *)(param_1 + 0x14) != 0) {
    UserState::get_Enegy(*(int *)(param_1 + 0x14),0);
    iVar1 = UserStateUI::GetInstance(0,0);
    if (*(int *)(param_1 + 0x14) != 0) {
      uVar2 = UserState::get_Enegy(*(int *)(param_1 + 0x14),0);
      if ((*(int *)(param_1 + 0x14) != 0) &&
         (uVar3 = UserState::get_Enegy(*(int *)(param_1 + 0x14),0), iVar1 != 0)) {
        *(undefined4 *)(iVar1 + 0x24) = uVar2;
        *(undefined4 *)(iVar1 + 0x28) = uVar3;
        return iVar1;
      }
    }
  }
  iVar1 = func_0x00e899f0();
  return *(int *)(iVar1 + 0x3c);
}



// void CoopHUDBattle__UpdateEnergy (CoopHUDBattle_o* __this, const MethodInfo* method);
// RVA 0x22a1a0

/* WARNING: Removing unreachable block (ram,0x0022dc68) */

void CoopHUDBattle::UpdateEnergy(int param_1)

{
  undefined4 uVar1;
  undefined *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int *piVar8;
  undefined4 uVar9;
  int iVar10;
  int extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 *puVar11;
  undefined4 *puVar12;
  int *piVar13;
  undefined4 *unaff_r8;
  int *unaff_r10;
  char cVar14;
  char cVar15;
  undefined1 uVar16;
  undefined4 extraout_s1;
  undefined4 extraout_s3;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined1 auStack_260 [4];
  undefined4 *puStack_25c;
  undefined4 *puStack_258;
  int iStack_254;
  undefined4 *puStack_250;
  undefined4 *puStack_24c;
  undefined4 uStack_248;
  undefined4 uStack_244;
  undefined4 uStack_240;
  undefined4 uStack_23c;
  undefined4 uStack_238;
  undefined4 uStack_234;
  undefined4 uStack_230;
  undefined4 uStack_22c;
  undefined4 uStack_228;
  undefined4 uStack_224;
  undefined4 uStack_220;
  undefined4 uStack_21c;
  undefined4 uStack_218;
  undefined4 uStack_214;
  undefined4 uStack_210;
  undefined4 uStack_20c;
  undefined4 uStack_208;
  undefined4 uStack_204;
  undefined4 uStack_200;
  undefined4 uStack_1fc;
  undefined4 uStack_1f8;
  undefined4 uStack_1f4;
  undefined4 uStack_1f0;
  undefined4 uStack_1ec;
  undefined4 uStack_1e8;
  undefined4 *puStack_1e4;
  undefined4 uStack_1e0;
  undefined4 *puStack_1dc;
  undefined4 uStack_1d8;
  undefined4 *puStack_1d4;
  int iStack_1d0;
  int *piStack_1cc;
  undefined4 *puStack_1c8;
  undefined1 auStack_1c4 [4];
  undefined4 *puStack_1c0;
  undefined4 uStack_1bc;
  int iStack_1b8;
  undefined *puStack_1ac;
  int iStack_1a8;
  int *piStack_1a4;
  int iStack_1a0;
  undefined1 *puStack_19c;
  int aiStack_130 [2];
  int *piStack_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined4 *puStack_11c;
  undefined4 uStack_118;
  uint uStack_114;
  undefined4 uStack_110;
  int *piStack_10c;
  int *piStack_108;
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
  undefined8 uStack_d4;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  int *piStack_a8;
  undefined1 auStack_a4 [4];
  undefined4 uStack_a0;
  undefined4 auStack_9c [2];
  undefined4 auStack_94 [11];
  undefined1 auStack_68 [16];
  int *piStack_58;
  undefined4 *puStack_54;
  undefined1 auStack_50 [12];
  
  iVar5 = UserStateUI::GetInstance(0,0);
  if ((*(int *)(param_1 + 0x14) != 0) &&
     (uVar6 = UserState::get_Enegy(*(int *)(param_1 + 0x14),0), iVar5 != 0)) {
    *(undefined4 *)(iVar5 + 0x24) = uVar6;
    return;
  }
  iVar5 = func_0x00e899f0();
  if (*(int *)(iVar5 + 0x10) != 0) {
    iVar7 = Player::GetCombo(*(int *)(iVar5 + 0x10),0);
    if (iVar7 < 2) {
      *(undefined4 *)(iVar5 + 0x18) = 0;
      return;
    }
    if (*(int *)(iVar5 + 0x18) == iVar7) {
      return;
    }
    *(int *)(iVar5 + 0x18) = iVar7;
    iVar5 = UserStateUI::GetInstance(0,0);
    if (iVar5 != 0) {
      *(int *)(iVar5 + 0x40) = iVar7;
      return;
    }
  }
  piVar8 = (int *)func_0x00e899f0();
  if (cRam0141e890 == '\0') {
    uVar6 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar6;
    uVar6 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar6;
    uVar6 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar6;
    uVar6 = func_0x00e8e864(0x80000117);
    *(undefined4 *)PTR_DAT_0127ca88 = uVar6;
    cRam0141e890 = '\x01';
  }
  uVar6 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar1 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  piVar13 = *(int **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  puStack_54 = (undefined4 *)0x0;
  piStack_58 = (int *)0x0;
  auStack_94[0] = 0;
  uVar9 = UnityEngine.Time::get_time(0,0);
  uVar18 = CONCAT44(uVar9,uVar9);
  uVar17 = FloatVectorSub(uVar18,CONCAT44(extraout_s3,piVar8[7]),2,0x20);
  if ((float)uVar17 <= fRam0022e640) {
    return;
  }
  iVar5 = UnityEngine.Time::get_time(0,0);
  piVar8[7] = iVar5;
  iVar5 = UnityEngine.Camera::get_mainCamera(0,0);
  if (iVar5 != 0) {
    unaff_r8 = (undefined4 *)UnityEngine.Component::get_transform(iVar5,0);
    iVar7 = UnityEngine.Camera::get_mainCamera(0,0);
    if ((iVar7 != 0) &&
       (piVar8 = (int *)UnityEngine.Component::GetComponent<GUILayer>
                                  (iVar7,*(undefined4 *)PTR_DAT_0127ca88), piVar8 != (int *)0x0)) {
      ThirdPersonStandardCameraScript::get_ReticlePosition(auStack_9c,piVar8,0);
      uVar9 = UnityEngine.Screen::get_height(0,0);
      ThirdPersonStandardCameraScript::get_ReticlePosition(auStack_a4,piVar8,0);
      uVar18 = FixedToFP(CONCAT44(uVar9,uVar9),0,0,0,0x20);
      uStack_ac = 0;
      uStack_b0 = 0;
      uVar17 = FloatVectorSub(uVar18,CONCAT44(extraout_s1,uStack_a0),2,0x20);
      piStack_a8 = (int *)0x0;
      piStack_128 = (int *)0x0;
      UnityEngine.Vector3::_ctor(&uStack_b0,auStack_9c[0],(int)uVar17,0x3dcccccd);
      unaff_r10 = piStack_a8;
      piStack_128 = piStack_a8;
      uStack_124 = 0;
      UnityEngine.Camera::ScreenToWorldPoint(&uStack_bc,iVar5,uStack_b0,uStack_ac);
      if (unaff_r8 != (undefined4 *)0x0) {
        UnityEngine.Transform::get_position(&uStack_c8,unaff_r8,0);
        piStack_128 = (int *)uStack_b4;
        uStack_124 = uStack_c8;
        uStack_120 = uStack_c4;
        puStack_11c = (undefined4 *)uStack_c0;
        uStack_118 = 0;
        UnityEngine.Vector3::op_Subtraction(&uStack_d4,0,uStack_bc,uStack_b8);
        uVar18 = uStack_d4;
        UnityEngine.Vector3::get_normalized(&uStack_e0,auStack_50,0);
        UnityEngine.Transform::get_position(&uStack_ec,unaff_r8,0);
        piStack_128 = (int *)uStack_dc;
        uStack_124 = uStack_d8;
        uStack_120 = 0;
        UnityEngine.Vector3::op_Multiply(&uStack_f8,0,0x3fe66666,uStack_e0);
        piStack_128 = (int *)uStack_e4;
        uStack_124 = uStack_f8;
        uStack_120 = uStack_f4;
        puStack_11c = (undefined4 *)uStack_f0;
        uStack_118 = 0;
        UnityEngine.Vector3::op_Addition(&uStack_104,0,uStack_ec,uStack_e8);
        piStack_128 = (int *)uStack_e0;
        uStack_124 = uStack_dc;
        uStack_120 = uStack_d8;
        puStack_11c = (undefined4 *)0x0;
        UnityEngine.Ray::_ctor(auStack_68,uStack_104,uStack_100,uStack_fc);
        piStack_108 = (int *)PTR_DAT_0127cc1c;
        iVar5 = *(int *)PTR_DAT_0127cc1c;
        piVar8 = piVar13;
        if ((*(byte *)(iVar5 + 0xad) & 1) != 0) {
          piStack_10c = piVar13;
          if (*(int *)(iVar5 + 0x60) == 0) {
            func_0x00e97f1c();
            iVar5 = *piStack_108;
          }
          piVar8 = piStack_10c;
        }
        iVar5 = *(int *)(iVar5 + 0x50);
        uStack_110 = 0;
        uStack_118 = 0x447a0000;
        puStack_11c = auStack_94;
        uStack_120 = 0;
        uStack_124 = 0;
        uStack_114 = 1 << (*(uint *)(iVar5 + 0x10) & 0x1f) | 1 << (*(uint *)(iVar5 + 4) & 0x1f) |
                     1 << (*(uint *)(iVar5 + 8) & 0x1f) | 1 << (*(uint *)(iVar5 + 0xc) & 0x1f);
        piStack_128 = piVar8;
        iVar5 = UnityEngine.Physics::Raycast(0,0,uVar6,uVar1);
        unaff_r10 = piStack_58;
        unaff_r8 = puStack_54;
        if (iVar5 == 1) {
          iVar5 = UnityEngine.RaycastHit::get_collider(auStack_94,0);
          piVar13 = piStack_108;
          if ((iVar5 != 0) && (iVar5 = UnityEngine.Component::get_gameObject(iVar5,0), iVar5 != 0))
          {
            piVar8 = (int *)UnityEngine.GameObject::get_layer(iVar5,0);
            iVar5 = *piVar13;
            if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar5 = *piVar13;
            }
            if (piVar8 != *(int **)(*(int *)(iVar5 + 0x50) + 0xc)) {
              piVar13 = (int *)0x0;
              uVar6 = 0;
              goto LAB_0022e5de;
            }
            if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            iVar5 = GameApp::GetInstance(0,0);
            if (iVar5 != 0) {
              piVar8 = (int *)GameApp::GetGameWorld(iVar5,0);
              iVar5 = UnityEngine.RaycastHit::get_collider(auStack_94,0);
              if (((iVar5 != 0) &&
                  (iVar5 = UnityEngine.Component::get_gameObject(iVar5,0), iVar5 != 0)) &&
                 (uVar6 = UnityEngine.Object::get_name(iVar5,0), piVar8 != (int *)0x0)) {
                piVar13 = (int *)0x0;
                piVar8 = (int *)GameWorld::GetEnemyByID(piVar8,uVar6,0);
                if (piVar8 == (int *)0x0) {
                  uVar6 = 1;
                }
                else {
                  iVar5 = Enemy::GetState(piVar8,0);
                  puVar2 = PTR_DAT_0127cac4;
                  iVar7 = *(int *)PTR_DAT_0127cac4;
                  if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    iVar7 = *(int *)puVar2;
                  }
                  if (iVar5 == *(int *)(*(int *)(iVar7 + 0x50) + 0x14)) {
                    uVar6 = 1;
                    piVar13 = (int *)0x0;
                  }
                  else {
                    iVar5 = Enemy::IsBoss(piVar8,0);
                    if (iVar5 != 0) {
                      piVar8 = (int *)0x0;
                    }
                    uVar6 = 1;
                    piVar13 = piVar8;
                  }
                }
                goto LAB_0022e5de;
              }
            }
          }
        }
        else {
          uVar6 = 0;
          piVar13 = (int *)0x0;
LAB_0022e5de:
          iVar5 = UserStateUI::GetInstance(0,0);
          if (iVar5 != 0) {
            UserStateUI::SetAim(iVar5,uVar6,0);
            if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            iVar5 = GameApp::GetInstance(0,0);
            if (((iVar5 != 0) && (iVar5 = GameApp::GetGameWorld(iVar5,0), iVar5 != 0)) &&
               (iVar5 = GameWorld::GetPlayer(iVar5,0), iVar5 != 0)) {
              LocalPlayer::SetAimEnemy(iVar5,piVar13,0);
              return;
            }
          }
        }
      }
    }
  }
  func_0x00e899f0();
  iVar5 = *piVar8;
  aiStack_130[0] = piVar8[4];
  aiStack_130[1] = 0x22e641;
  if (cRam0141e894 == '\x01') {
    iVar7 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar7 = func_0x00e8e7f8(0xcd,extraout_r1_02,piVar8[1],piVar8[2]);
    *(int *)PTR_DAT_0127cb14 = iVar7;
    cRam0141e894 = '\x01';
  }
  if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar7 = GameApp::GetInstance(0,0);
  if ((iVar7 != 0) && (iVar7 = GameApp::GetGameMode(iVar7,0), iVar7 != 0)) {
    iVar7 = GameMode::IsCoopMode(iVar7,0);
    cVar15 = cRam0141e8c4;
    if (iVar7 != 1) {
      return;
    }
    if (*(int *)(iVar5 + 0x20) != 0) {
      piStack_1a4 = aiStack_130;
      puStack_19c = auStack_260;
      iStack_1a8 = iRam0022dd88 + 0x22d7a4;
      puStack_1ac = PTR____gxx_personality_sj0_0127c070;
      iStack_1a0 = (uRam0022dd8c | 1) + 0x22d7be;
      __Unwind_SjLj_Register(auStack_1c4);
      if (cVar15 == '\0') {
        puStack_1c0 = (undefined4 *)0xffffffff;
        uVar6 = func_0x00e8e7f8(0x3fd);
        *(undefined4 *)PTR_DAT_0127ee44 = uVar6;
        puStack_1c0 = (undefined4 *)0xffffffff;
        uVar6 = func_0x00e8e7f8(0xcd);
        *(undefined4 *)PTR_DAT_0127cb14 = uVar6;
        puStack_1c0 = (undefined4 *)0xffffffff;
        uVar6 = func_0x00e8e7f8(0x3fe);
        *(undefined4 *)PTR_DAT_0127ed78 = uVar6;
        puStack_1c0 = (undefined4 *)0xffffffff;
        uVar6 = func_0x00e8e7f8(7);
        *(undefined4 *)PTR_DAT_0127c314 = uVar6;
        puStack_1c0 = (undefined4 *)0xffffffff;
        uVar6 = func_0x00e8e864(0x800001f8);
        *(undefined4 *)PTR_DAT_0127ee1c = uVar6;
        puStack_1c0 = (undefined4 *)0xffffffff;
        uVar6 = func_0x00e8e864(0x800001f9);
        *(undefined4 *)PTR_DAT_0127edfc = uVar6;
        puStack_1c0 = (undefined4 *)0xffffffff;
        uVar6 = func_0x00e8e864(0x800001fa);
        *(undefined4 *)PTR_DAT_0127ed58 = uVar6;
        puStack_1c0 = (undefined4 *)0xffffffff;
        uVar6 = func_0x00e8e864(0x800001fb);
        *(undefined4 *)PTR_DAT_0127ed38 = uVar6;
        cRam0141e8c4 = '\x01';
      }
      uStack_204 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      uStack_200 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      uStack_1fc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      puVar3 = &uStack_1f8;
      puVar11 = (undefined4 *)0xffffffff;
      uStack_1f8 = 0;
      uStack_208 = 0;
      puStack_1c0 = (undefined4 *)0xffffffff;
      uStack_1f4 = uStack_204;
      uStack_1f0 = uStack_200;
      uStack_1ec = uStack_1fc;
      iStack_1d0 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ee44);
      puStack_1c0 = (undefined4 *)0xffffffff;
      System.Collections.Generic.List<Cookie>::_ctor(iStack_1d0,*(undefined4 *)PTR_DAT_0127ee1c);
      puStack_1c0 = (undefined4 *)0xffffffff;
      iVar5 = UserStateUI::GetInstance(0,0);
      piVar8 = unaff_r10;
      if (iVar5 == 0) {
        puStack_1c0 = (undefined4 *)0xffffffff;
        func_0x00e899f0();
        puVar12 = &uStack_1f8;
        cVar14 = SBORROW4(iStack_1b8,1);
        cVar15 = iStack_1b8 + -1 < 0;
        uVar16 = iStack_1b8 == 1;
        if (!(bool)uVar16) goto LAB_0022dd72;
        piVar13 = (int *)___cxa_begin_catch(uStack_1bc);
        unaff_r8 = (undefined4 *)*piVar13;
        puStack_1c0 = (undefined4 *)0xffffffff;
        ___cxa_end_catch();
        puVar11 = (undefined4 *)0x0;
      }
      else {
        puStack_1c0 = (undefined4 *)0xffffffff;
        puVar11 = (undefined4 *)UserStateUI::GetRemotePlayerList(iVar5,0);
        if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
          puStack_1c0 = (undefined4 *)0xffffffff;
          func_0x00e97f1c();
        }
        puVar12 = (undefined4 *)0xffffffff;
        puStack_1c0 = (undefined4 *)0xffffffff;
        iVar5 = GameApp::GetInstance(0,0);
        cVar15 = iVar5 < 0;
        cVar14 = '\0';
        uVar16 = 1;
        if (iVar5 == 0) goto LAB_0022dd60;
        puStack_1c0 = (undefined4 *)0xffffffff;
        uVar18 = GameApp::GetGameWorld(iVar5,0);
        uVar6 = (undefined4)((ulonglong)uVar18 >> 0x20);
        iVar5 = (int)uVar18;
        cVar15 = iVar5 < 0;
        cVar14 = '\0';
        uVar16 = 1;
        if (iVar5 == 0) goto LAB_0022dd56;
        puVar12 = (undefined4 *)0xffffffff;
        puStack_1c0 = (undefined4 *)0xffffffff;
        piStack_1cc = (int *)GameWorld::GetRemotePlayers(iVar5,0);
        cVar15 = (int)puVar11 < 0;
        cVar14 = '\0';
        uVar16 = 1;
        if (puVar11 == (undefined4 *)0x0) goto LAB_0022dd60;
        puStack_258 = (undefined4 *)PTR_DAT_0127edfc;
        puStack_1c0 = (undefined4 *)0xffffffff;
        System.Collections.Generic.List<Cookie>::GetEnumerator
                  (&uStack_218,puVar11,*(undefined4 *)PTR_DAT_0127edfc);
        uStack_1f8 = uStack_218;
        uStack_1f4 = uStack_214;
        uStack_1f0 = uStack_210;
        uStack_1ec = uStack_20c;
        puStack_24c = (undefined4 *)PTR_DAT_0127ed38;
        puStack_250 = (undefined4 *)PTR_DAT_0127ed58;
        while( true ) {
          puStack_1c0 = (undefined4 *)0x12;
          iVar5 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                            (&uStack_1f8,*puStack_24c);
          if (iVar5 != 1) break;
          puStack_1c0 = (undefined4 *)0x13;
          iVar5 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                            (&uStack_1f8,*puStack_250);
          if (iVar5 == 0) {
            puStack_1c0 = (undefined4 *)0x1;
            func_0x00e899f0();
            iVar5 = extraout_r1;
          }
          puStack_1c0 = (undefined4 *)0x2;
          iStack_254 = iVar5;
          iVar5 = UserStateUI.RemotePlayerUI::get_RemotePlayer(iVar5,0);
          if (iVar5 == 0) {
            puStack_1c0 = (undefined4 *)0x3;
            iVar5 = func_0x00e899f0();
          }
          puStack_1c0 = (undefined4 *)0x4;
          uVar6 = Player::GetGameObject(iVar5,0);
          puStack_1c0 = (undefined4 *)0x5;
          iVar5 = UnityEngine.Object::op_Equality(0,uVar6,0,0);
          if (iVar5 != 0) goto LAB_0022da4e;
          puStack_1c0 = (undefined4 *)0x6;
          iVar5 = UserStateUI.RemotePlayerUI::get_RemotePlayer(iStack_254,0);
          if (iVar5 == 0) {
            puStack_1c0 = (undefined4 *)0x7;
            iVar5 = func_0x00e899f0();
          }
          puStack_1c0 = (undefined4 *)0x8;
          iVar5 = Player::GetGameObject(iVar5,0);
          if (iVar5 == 0) {
            puStack_1c0 = (undefined4 *)0x9;
            iVar5 = func_0x00e899f0();
          }
          puStack_1c0 = (undefined4 *)0xa;
          iVar5 = UnityEngine.GameObject::get_active(iVar5,0);
          if (iVar5 != 1) goto LAB_0022da4e;
          puStack_1c0 = (undefined4 *)0xb;
          puStack_25c = (undefined4 *)UserStateUI.RemotePlayerUI::get_RemotePlayer(iStack_254,0);
          if (piStack_1cc == (int *)0x0) {
            puStack_1c0 = (undefined4 *)0xc;
            func_0x00e899f0();
          }
          puStack_1c0 = (undefined4 *)0xd;
          func_0x00e97d5c(&uStack_1e8,0x18,piStack_1cc);
          puStack_1c0 = (undefined4 *)0xe;
          iVar5 = (*(code *)*puStack_1e4)(uStack_1e8,puStack_25c);
          if (iVar5 == 0) {
LAB_0022da4e:
            if (iStack_1d0 == 0) {
              puStack_1c0 = (undefined4 *)0xf;
              func_0x00e899f0();
            }
            puStack_1c0 = (undefined4 *)0x10;
            func_0x00e97d5c(&uStack_1e0,0x16,iStack_1d0);
            puStack_1c0 = (undefined4 *)0x11;
            (*(code *)*puStack_1dc)(uStack_1e0,iStack_254);
          }
        }
        unaff_r8 = (undefined4 *)0x0;
        puVar11 = (undefined4 *)0x97;
      }
      puVar3 = &uStack_1f8;
      puVar12 = (undefined4 *)0xffffffff;
      uStack_228 = uStack_1f8;
      uStack_224 = uStack_1f4;
      uStack_220 = uStack_1f0;
      uStack_21c = uStack_1ec;
      puStack_1c0 = (undefined4 *)0xffffffff;
      iVar5 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127ed78);
      cVar15 = iVar5 < 0;
      cVar14 = '\0';
      uVar16 = 1;
      if (iVar5 == 0) goto LAB_0022dd60;
      puStack_1c0 = (undefined4 *)0xffffffff;
      func_0x00e97d9c(&uStack_1d8,0,*(undefined4 *)PTR_DAT_0127c314);
      puStack_1c0 = (undefined4 *)0xffffffff;
      (*(code *)*puStack_1d4)(uStack_1d8);
      puVar3 = (undefined4 *)0x0;
      if (puVar11 != (undefined4 *)0x97) {
        cVar15 = (int)unaff_r8 < 0;
        uVar16 = unaff_r8 == (undefined4 *)0x0;
        cVar14 = '\0';
        puVar3 = puVar11;
        if (!(bool)uVar16) goto LAB_0022dd66;
      }
      cVar15 = iStack_1d0 < 0;
      cVar14 = '\0';
      uVar16 = 1;
      uVar6 = extraout_r1_00;
      puStack_1c8 = puVar3;
      if (iStack_1d0 == 0) goto LAB_0022dd56;
      puStack_1c0 = (undefined4 *)0xffffffff;
      puStack_25c = unaff_r8;
      System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_238,iStack_1d0,*puStack_258);
      uStack_208 = uStack_238;
      uStack_204 = uStack_234;
      uStack_200 = uStack_230;
      uStack_1fc = uStack_22c;
      while( true ) {
        puStack_1c0 = (undefined4 *)0x17;
        iVar5 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          (&uStack_208,*puStack_24c);
        puVar3 = puStack_25c;
        if (iVar5 != 1) break;
        puStack_1c0 = (undefined4 *)0x18;
        iStack_254 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                               (&uStack_208,*puStack_250);
        puStack_1c0 = (undefined4 *)0x14;
        iVar5 = UserStateUI::GetInstance(0,0);
        if (iVar5 == 0) {
          puStack_1c0 = (undefined4 *)0x15;
          iVar5 = func_0x00e899f0();
        }
        puStack_1c0 = (undefined4 *)0x16;
        UserStateUI::RemoveRemotePlayer(iVar5,iStack_254,0);
      }
      puVar11 = (undefined4 *)0xd7;
      puVar12 = (undefined4 *)0xffffffff;
      uStack_248 = uStack_208;
      uStack_244 = uStack_204;
      uStack_240 = uStack_200;
      uStack_23c = uStack_1fc;
      puStack_1c0 = (undefined4 *)0xffffffff;
      iVar5 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127ed78);
      cVar15 = iVar5 < 0;
      cVar14 = '\0';
      uVar16 = 1;
      if (iVar5 == 0) goto LAB_0022dd60;
      puStack_1c0 = (undefined4 *)0xffffffff;
      func_0x00e97d9c(&uStack_1d8,0,*(undefined4 *)PTR_DAT_0127c314);
      puStack_1c0 = (undefined4 *)0xffffffff;
      (*(code *)*puStack_1d4)(uStack_1d8);
      cVar15 = (int)piStack_1cc < 0;
      cVar14 = '\0';
      uVar16 = 1;
      uVar6 = extraout_r1_01;
      if (piStack_1cc == (int *)0x0) goto LAB_0022dd56;
      puVar11 = (undefined4 *)0x0;
      puVar12 = (undefined4 *)0xffffffff;
      puVar4 = &uStack_1d8;
      do {
        puStack_1c0 = puVar12;
        func_0x00e97d5c(puVar4,0x14,piStack_1cc);
        puStack_1c0 = puVar12;
        iVar5 = (*(code *)*puStack_1d4)(uStack_1d8);
        if (iVar5 <= (int)puVar11) {
          __Unwind_SjLj_Unregister(auStack_1c4);
          return;
        }
        puStack_1c0 = puVar12;
        func_0x00e97d5c(puVar4,0x1f,piStack_1cc);
        puStack_1c0 = puVar12;
        uVar18 = (*(code *)*puStack_1d4)(uStack_1d8,puVar11);
        uVar6 = (undefined4)((ulonglong)uVar18 >> 0x20);
        iVar5 = (int)uVar18;
        cVar15 = iVar5 < 0;
        cVar14 = '\0';
        uVar16 = 1;
        unaff_r8 = puVar4;
        piVar8 = unaff_r10;
        if (iVar5 == 0) goto LAB_0022dd56;
        puStack_1c0 = puVar12;
        uVar6 = Player::GetGameObject(iVar5,0);
        puStack_1c0 = puVar12;
        iVar5 = UnityEngine.Object::op_Inequality(0,uVar6,0,0);
        cVar14 = '\0';
        if (iVar5 != 0) {
          uVar16 = 0;
          cVar15 = '\0';
          puStack_1c0 = puVar12;
          func_0x00e97d5c(puVar4,0x1f,piStack_1cc);
          puStack_1c0 = puVar12;
          uVar18 = (*(code *)*puStack_1d4)(uStack_1d8,puVar11);
          uVar6 = (undefined4)((ulonglong)uVar18 >> 0x20);
          if ((int)uVar18 == 0) goto LAB_0022dd56;
          uVar16 = 1;
          cVar15 = '\0';
          puStack_1c0 = puVar12;
          uVar18 = Player::GetGameObject();
          uVar6 = (undefined4)((ulonglong)uVar18 >> 0x20);
          if ((int)uVar18 == 0) goto LAB_0022dd56;
          puStack_1c0 = puVar12;
          iVar5 = UnityEngine.GameObject::get_active((int)uVar18,0);
          piVar8 = piStack_1cc;
          cVar14 = SBORROW4(iVar5,1);
          if (iVar5 == 1) {
            puStack_1c0 = puVar12;
            puVar3 = (undefined4 *)UserStateUI::GetInstance(0,0);
            while( true ) {
              uVar16 = 0;
              cVar15 = '\0';
              puStack_1c0 = puVar12;
              func_0x00e97d5c(puVar4,0x1f,piVar8);
              puStack_1c0 = puVar12;
              uVar6 = (*(code *)*puStack_1d4)(uStack_1d8,puVar11);
              if (puVar3 != (undefined4 *)0x0) break;
LAB_0022dd56:
              puStack_1c0 = (undefined4 *)0xffffffff;
              func_0x00e899f0(0xffffffff,uVar6);
LAB_0022dd60:
              puStack_1c0 = puVar12;
              func_0x00e899f0();
LAB_0022dd66:
              puStack_1c0 = (undefined4 *)0xffffffff;
              func_0x001c50f0(unaff_r8);
LAB_0022dd72:
              puStack_1c0 = (undefined4 *)0xffffffff;
              __Unwind_SjLj_Resume();
              puStack_1c0 = (undefined4 *)0xffffffff;
              uVar18 = func_0x001c50f0(puVar3);
              puVar4 = (undefined4 *)uVar18;
              if ((bool)uVar16 || cVar15 != cVar14) {
                if (cRam0141e908 == '\x01') {
                  iVar5 = *(int *)PTR_DAT_0127cb14;
                }
                else {
                  iVar5 = func_0x00e8e7f8(0xcd,(int)((ulonglong)uVar18 >> 0x20),(int)puVar4 << 4);
                  *(int *)PTR_DAT_0127cb14 = iVar5;
                  cRam0141e908 = '\x01';
                }
                if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                iVar5 = GameApp::GetInstance(0,0);
                if ((iVar5 != 0) && (iVar5 = GameApp::GetGameWorld(iVar5,0), iVar5 != 0)) {
                  iVar5 = GameWorld::get_BattleInfo(iVar5,0);
                  if (iVar5 == 0) {
                    return;
                  }
                  iVar7 = UserStateUI::GetInstance(0,0);
                  if (iVar7 != 0) {
                    *(int *)(iVar7 + 0x78) = iVar5;
                    return;
                  }
                }
                func_0x00e899f0();
                return;
              }
            }
            puStack_1c0 = puVar12;
            UserStateUI::AddRemotePlayerIfNotExist(puVar3,uVar6,0);
            puVar4 = unaff_r8;
            unaff_r10 = piVar8;
          }
        }
        puVar11 = (undefined4 *)((int)puVar11 + 1);
      } while( true );
    }
  }
  iVar5 = func_0x00e899f0();
  if (cRam0141e898 == '\0') {
    uVar6 = func_0x00e8e7f8(0xd7);
    *(undefined4 *)PTR_DAT_0127cc68 = uVar6;
    cRam0141e898 = '\x01';
  }
  if (*(int *)(iVar5 + 0x10) != 0) {
    iVar7 = Player::get_State(*(int *)(iVar5 + 0x10),0);
    puVar2 = PTR_DAT_0127cc68;
    iVar10 = *(int *)PTR_DAT_0127cc68;
    if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar10 = *(int *)puVar2;
    }
    if (iVar7 == *(int *)(*(int *)(iVar10 + 0x50) + 0x24)) {
      if (*(char *)(iVar5 + 0x24) == '\0') {
        *(undefined2 *)(iVar5 + 0x24) = 0x101;
        iVar7 = UserStateUI::GetInstance(0,0);
        if (iVar7 == 0) goto LAB_0022e7f0;
        UserStateUI::PopItemList(iVar7,1,0);
        iVar10 = *(int *)(iVar5 + 0x20);
        iVar7 = 0;
        if (iVar10 != 0) {
          iVar7 = *(int *)(iVar10 + 0x9c);
        }
        if (iVar10 == 0 || iVar7 == 0) goto LAB_0022e7f0;
        UnityEngine.GameObject::SetActive(iVar7,1,0);
      }
      if ((*(int *)(iVar5 + 0x10) != 0) &&
         (iVar5 = Player::GetRebirthTimer(*(int *)(iVar5 + 0x10),0), iVar5 != 0)) {
        iVar7 = Timer::Ready(iVar5,0);
        if (iVar7 != 0) {
          return;
        }
        uVar6 = Timer::GetTimeSpan(iVar5,0);
        iVar5 = UserStateUI::GetInstance(0,0);
        if (iVar5 != 0) {
          uVar18 = CONCAT44(uVar6,uVar6);
        }
        uVar18 = FloatVectorSub(0x40c0000040c00000,uVar18,2,0x20);
        uVar18 = FPToFixed(uVar18,0,0,3,0x20);
        if (iVar5 != 0) {
          *(int *)(iVar5 + 0x84) = (int)uVar18;
          return;
        }
      }
    }
    else {
      if (*(char *)(iVar5 + 0x25) == '\0') {
        return;
      }
      iVar7 = UserStateUI::GetInstance(0,0);
      if (iVar7 != 0) {
        UserStateUI::PopItemList(iVar7,0,0);
        *(undefined2 *)(iVar5 + 0x24) = 0;
        iVar7 = *(int *)(iVar5 + 0x20);
        iVar5 = 0;
        if (iVar7 != 0) {
          iVar5 = *(int *)(iVar7 + 0x9c);
        }
        if (iVar7 != 0 && iVar5 != 0) {
          if (pcRam01423e94 == (code *)0x0) {
            pcRam01423e94 =
                 (code *)func_0x00e8c184("UnityEngine.GameObject::SetActive(System.Boolean)");
          }
                    /* WARNING: Could not recover jumptable at 0x004f1154. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*pcRam01423e94)(iVar5,0);
          return;
        }
      }
    }
  }
LAB_0022e7f0:
  iVar5 = func_0x00e899f0();
  GameSubUI::OnDestroy(iVar5,0);
  *(undefined8 *)(iVar5 + 0x10) = 0;
  return;
}



// void CoopHUDBattle__UpdateCombo (CoopHUDBattle_o* __this, const MethodInfo* method);
// RVA 0x22a1d0

/* WARNING: Removing unreachable block (ram,0x0022dc68) */

void CoopHUDBattle::UpdateCombo(int param_1)

{
  undefined4 uVar1;
  undefined *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  int iVar10;
  int extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 *puVar11;
  undefined4 *puVar12;
  int *piVar13;
  undefined4 *unaff_r8;
  int *unaff_r10;
  char cVar14;
  char cVar15;
  undefined1 uVar16;
  undefined4 extraout_s1;
  undefined4 extraout_s3;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined1 auStack_250 [4];
  undefined4 *puStack_24c;
  undefined4 *puStack_248;
  int iStack_244;
  undefined4 *puStack_240;
  undefined4 *puStack_23c;
  undefined4 uStack_238;
  undefined4 uStack_234;
  undefined4 uStack_230;
  undefined4 uStack_22c;
  undefined4 uStack_228;
  undefined4 uStack_224;
  undefined4 uStack_220;
  undefined4 uStack_21c;
  undefined4 uStack_218;
  undefined4 uStack_214;
  undefined4 uStack_210;
  undefined4 uStack_20c;
  undefined4 uStack_208;
  undefined4 uStack_204;
  undefined4 uStack_200;
  undefined4 uStack_1fc;
  undefined4 uStack_1f8;
  undefined4 uStack_1f4;
  undefined4 uStack_1f0;
  undefined4 uStack_1ec;
  undefined4 uStack_1e8;
  undefined4 uStack_1e4;
  undefined4 uStack_1e0;
  undefined4 uStack_1dc;
  undefined4 uStack_1d8;
  undefined4 *puStack_1d4;
  undefined4 uStack_1d0;
  undefined4 *puStack_1cc;
  undefined4 uStack_1c8;
  undefined4 *puStack_1c4;
  int iStack_1c0;
  int *piStack_1bc;
  undefined4 *puStack_1b8;
  undefined1 auStack_1b4 [4];
  undefined4 *puStack_1b0;
  undefined4 uStack_1ac;
  int iStack_1a8;
  undefined *puStack_19c;
  int iStack_198;
  int *piStack_194;
  int iStack_190;
  undefined1 *puStack_18c;
  int aiStack_120 [2];
  int *piStack_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined1 *puStack_10c;
  undefined4 uStack_108;
  uint uStack_104;
  undefined4 uStack_100;
  int *piStack_fc;
  int *piStack_f8;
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
  undefined8 uStack_c4;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  int *piStack_98;
  undefined1 auStack_94 [4];
  undefined4 uStack_90;
  undefined4 auStack_8c [2];
  undefined1 auStack_84 [44];
  undefined1 auStack_58 [16];
  int *piStack_48;
  undefined4 *puStack_44;
  undefined1 auStack_40 [12];
  
  if (*(int *)(param_1 + 0x10) != 0) {
    iVar5 = Player::GetCombo(*(int *)(param_1 + 0x10),0);
    if (iVar5 < 2) {
      *(undefined4 *)(param_1 + 0x18) = 0;
      return;
    }
    if (*(int *)(param_1 + 0x18) == iVar5) {
      return;
    }
    *(int *)(param_1 + 0x18) = iVar5;
    iVar6 = UserStateUI::GetInstance(0,0);
    if (iVar6 != 0) {
      *(int *)(iVar6 + 0x40) = iVar5;
      return;
    }
  }
  piVar7 = (int *)func_0x00e899f0();
  if (cRam0141e890 == '\0') {
    uVar8 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar8;
    uVar8 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar8;
    uVar8 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar8;
    uVar8 = func_0x00e8e864(0x80000117);
    *(undefined4 *)PTR_DAT_0127ca88 = uVar8;
    cRam0141e890 = '\x01';
  }
  uVar8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar1 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  piVar13 = *(int **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  puStack_44 = (undefined4 *)0x0;
  piStack_48 = (int *)0x0;
  uVar9 = UnityEngine.Time::get_time(0,0);
  uVar18 = CONCAT44(uVar9,uVar9);
  uVar17 = FloatVectorSub(uVar18,CONCAT44(extraout_s3,piVar7[7]),2,0x20);
  if ((float)uVar17 <= fRam0022e640) {
    return;
  }
  iVar5 = UnityEngine.Time::get_time(0,0);
  piVar7[7] = iVar5;
  iVar5 = UnityEngine.Camera::get_mainCamera(0,0);
  if (iVar5 != 0) {
    unaff_r8 = (undefined4 *)UnityEngine.Component::get_transform(iVar5,0);
    iVar6 = UnityEngine.Camera::get_mainCamera(0,0);
    if ((iVar6 != 0) &&
       (piVar7 = (int *)UnityEngine.Component::GetComponent<GUILayer>
                                  (iVar6,*(undefined4 *)PTR_DAT_0127ca88), piVar7 != (int *)0x0)) {
      ThirdPersonStandardCameraScript::get_ReticlePosition(auStack_8c,piVar7,0);
      uVar9 = UnityEngine.Screen::get_height(0,0);
      ThirdPersonStandardCameraScript::get_ReticlePosition(auStack_94,piVar7,0);
      uVar18 = FixedToFP(CONCAT44(uVar9,uVar9),0,0,0,0x20);
      uStack_9c = 0;
      uStack_a0 = 0;
      uVar17 = FloatVectorSub(uVar18,CONCAT44(extraout_s1,uStack_90),2,0x20);
      piStack_98 = (int *)0x0;
      piStack_118 = (int *)0x0;
      UnityEngine.Vector3::_ctor(&uStack_a0,auStack_8c[0],(int)uVar17,0x3dcccccd);
      unaff_r10 = piStack_98;
      piStack_118 = piStack_98;
      uStack_114 = 0;
      UnityEngine.Camera::ScreenToWorldPoint(&uStack_ac,iVar5,uStack_a0,uStack_9c);
      if (unaff_r8 != (undefined4 *)0x0) {
        UnityEngine.Transform::get_position(&uStack_b8,unaff_r8,0);
        piStack_118 = (int *)uStack_a4;
        uStack_114 = uStack_b8;
        uStack_110 = uStack_b4;
        puStack_10c = (undefined1 *)uStack_b0;
        uStack_108 = 0;
        UnityEngine.Vector3::op_Subtraction(&uStack_c4,0,uStack_ac,uStack_a8);
        uVar18 = uStack_c4;
        UnityEngine.Vector3::get_normalized(&uStack_d0,auStack_40,0);
        UnityEngine.Transform::get_position(&uStack_dc,unaff_r8,0);
        piStack_118 = (int *)uStack_cc;
        uStack_114 = uStack_c8;
        uStack_110 = 0;
        UnityEngine.Vector3::op_Multiply(&uStack_e8,0,0x3fe66666,uStack_d0);
        piStack_118 = (int *)uStack_d4;
        uStack_114 = uStack_e8;
        uStack_110 = uStack_e4;
        puStack_10c = (undefined1 *)uStack_e0;
        uStack_108 = 0;
        UnityEngine.Vector3::op_Addition(&uStack_f4,0,uStack_dc,uStack_d8);
        piStack_118 = (int *)uStack_d0;
        uStack_114 = uStack_cc;
        uStack_110 = uStack_c8;
        puStack_10c = (undefined1 *)0x0;
        UnityEngine.Ray::_ctor(auStack_58,uStack_f4,uStack_f0,uStack_ec);
        piStack_f8 = (int *)PTR_DAT_0127cc1c;
        iVar5 = *(int *)PTR_DAT_0127cc1c;
        piVar7 = piVar13;
        if ((*(byte *)(iVar5 + 0xad) & 1) != 0) {
          piStack_fc = piVar13;
          if (*(int *)(iVar5 + 0x60) == 0) {
            func_0x00e97f1c();
            iVar5 = *piStack_f8;
          }
          piVar7 = piStack_fc;
        }
        iVar5 = *(int *)(iVar5 + 0x50);
        uStack_100 = 0;
        uStack_108 = 0x447a0000;
        puStack_10c = auStack_84;
        uStack_110 = 0;
        uStack_114 = 0;
        uStack_104 = 1 << (*(uint *)(iVar5 + 0x10) & 0x1f) | 1 << (*(uint *)(iVar5 + 4) & 0x1f) |
                     1 << (*(uint *)(iVar5 + 8) & 0x1f) | 1 << (*(uint *)(iVar5 + 0xc) & 0x1f);
        piStack_118 = piVar7;
        iVar5 = UnityEngine.Physics::Raycast(0,0,uVar8,uVar1);
        unaff_r10 = piStack_48;
        unaff_r8 = puStack_44;
        if (iVar5 == 1) {
          iVar5 = UnityEngine.RaycastHit::get_collider(auStack_84,0);
          piVar13 = piStack_f8;
          if ((iVar5 != 0) && (iVar5 = UnityEngine.Component::get_gameObject(iVar5,0), iVar5 != 0))
          {
            piVar7 = (int *)UnityEngine.GameObject::get_layer(iVar5,0);
            iVar5 = *piVar13;
            if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar5 = *piVar13;
            }
            if (piVar7 != *(int **)(*(int *)(iVar5 + 0x50) + 0xc)) {
              piVar13 = (int *)0x0;
              uVar8 = 0;
              goto LAB_0022e5de;
            }
            if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            iVar5 = GameApp::GetInstance(0,0);
            if (iVar5 != 0) {
              piVar7 = (int *)GameApp::GetGameWorld(iVar5,0);
              iVar5 = UnityEngine.RaycastHit::get_collider(auStack_84,0);
              if (((iVar5 != 0) &&
                  (iVar5 = UnityEngine.Component::get_gameObject(iVar5,0), iVar5 != 0)) &&
                 (uVar8 = UnityEngine.Object::get_name(iVar5,0), piVar7 != (int *)0x0)) {
                piVar13 = (int *)0x0;
                piVar7 = (int *)GameWorld::GetEnemyByID(piVar7,uVar8,0);
                if (piVar7 == (int *)0x0) {
                  uVar8 = 1;
                }
                else {
                  iVar5 = Enemy::GetState(piVar7,0);
                  puVar2 = PTR_DAT_0127cac4;
                  iVar6 = *(int *)PTR_DAT_0127cac4;
                  if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    iVar6 = *(int *)puVar2;
                  }
                  if (iVar5 == *(int *)(*(int *)(iVar6 + 0x50) + 0x14)) {
                    uVar8 = 1;
                    piVar13 = (int *)0x0;
                  }
                  else {
                    iVar5 = Enemy::IsBoss(piVar7,0);
                    if (iVar5 != 0) {
                      piVar7 = (int *)0x0;
                    }
                    uVar8 = 1;
                    piVar13 = piVar7;
                  }
                }
                goto LAB_0022e5de;
              }
            }
          }
        }
        else {
          uVar8 = 0;
          piVar13 = (int *)0x0;
LAB_0022e5de:
          iVar5 = UserStateUI::GetInstance(0,0);
          if (iVar5 != 0) {
            UserStateUI::SetAim(iVar5,uVar8,0);
            if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            iVar5 = GameApp::GetInstance(0,0);
            if (((iVar5 != 0) && (iVar5 = GameApp::GetGameWorld(iVar5,0), iVar5 != 0)) &&
               (iVar5 = GameWorld::GetPlayer(iVar5,0), iVar5 != 0)) {
              LocalPlayer::SetAimEnemy(iVar5,piVar13,0);
              return;
            }
          }
        }
      }
    }
  }
  func_0x00e899f0();
  iVar5 = *piVar7;
  aiStack_120[0] = piVar7[4];
  aiStack_120[1] = 0x22e641;
  if (cRam0141e894 == '\x01') {
    iVar6 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar6 = func_0x00e8e7f8(0xcd,extraout_r1_02,piVar7[1],piVar7[2]);
    *(int *)PTR_DAT_0127cb14 = iVar6;
    cRam0141e894 = '\x01';
  }
  if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar6 = GameApp::GetInstance(0,0);
  if ((iVar6 != 0) && (iVar6 = GameApp::GetGameMode(iVar6,0), iVar6 != 0)) {
    iVar6 = GameMode::IsCoopMode(iVar6,0);
    cVar15 = cRam0141e8c4;
    if (iVar6 != 1) {
      return;
    }
    if (*(int *)(iVar5 + 0x20) != 0) {
      piStack_194 = aiStack_120;
      puStack_18c = auStack_250;
      iStack_198 = iRam0022dd88 + 0x22d7a4;
      puStack_19c = PTR____gxx_personality_sj0_0127c070;
      iStack_190 = (uRam0022dd8c | 1) + 0x22d7be;
      __Unwind_SjLj_Register(auStack_1b4);
      if (cVar15 == '\0') {
        puStack_1b0 = (undefined4 *)0xffffffff;
        uVar8 = func_0x00e8e7f8(0x3fd);
        *(undefined4 *)PTR_DAT_0127ee44 = uVar8;
        puStack_1b0 = (undefined4 *)0xffffffff;
        uVar8 = func_0x00e8e7f8(0xcd);
        *(undefined4 *)PTR_DAT_0127cb14 = uVar8;
        puStack_1b0 = (undefined4 *)0xffffffff;
        uVar8 = func_0x00e8e7f8(0x3fe);
        *(undefined4 *)PTR_DAT_0127ed78 = uVar8;
        puStack_1b0 = (undefined4 *)0xffffffff;
        uVar8 = func_0x00e8e7f8(7);
        *(undefined4 *)PTR_DAT_0127c314 = uVar8;
        puStack_1b0 = (undefined4 *)0xffffffff;
        uVar8 = func_0x00e8e864(0x800001f8);
        *(undefined4 *)PTR_DAT_0127ee1c = uVar8;
        puStack_1b0 = (undefined4 *)0xffffffff;
        uVar8 = func_0x00e8e864(0x800001f9);
        *(undefined4 *)PTR_DAT_0127edfc = uVar8;
        puStack_1b0 = (undefined4 *)0xffffffff;
        uVar8 = func_0x00e8e864(0x800001fa);
        *(undefined4 *)PTR_DAT_0127ed58 = uVar8;
        puStack_1b0 = (undefined4 *)0xffffffff;
        uVar8 = func_0x00e8e864(0x800001fb);
        *(undefined4 *)PTR_DAT_0127ed38 = uVar8;
        cRam0141e8c4 = '\x01';
      }
      uStack_1f4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      uStack_1f0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      uStack_1ec = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      puVar3 = &uStack_1e8;
      puVar11 = (undefined4 *)0xffffffff;
      uStack_1e8 = 0;
      uStack_1f8 = 0;
      puStack_1b0 = (undefined4 *)0xffffffff;
      uStack_1e4 = uStack_1f4;
      uStack_1e0 = uStack_1f0;
      uStack_1dc = uStack_1ec;
      iStack_1c0 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ee44);
      puStack_1b0 = (undefined4 *)0xffffffff;
      System.Collections.Generic.List<Cookie>::_ctor(iStack_1c0,*(undefined4 *)PTR_DAT_0127ee1c);
      puStack_1b0 = (undefined4 *)0xffffffff;
      iVar5 = UserStateUI::GetInstance(0,0);
      piVar7 = unaff_r10;
      if (iVar5 == 0) {
        puStack_1b0 = (undefined4 *)0xffffffff;
        func_0x00e899f0();
        puVar12 = &uStack_1e8;
        cVar14 = SBORROW4(iStack_1a8,1);
        cVar15 = iStack_1a8 + -1 < 0;
        uVar16 = iStack_1a8 == 1;
        if (!(bool)uVar16) goto LAB_0022dd72;
        piVar13 = (int *)___cxa_begin_catch(uStack_1ac);
        unaff_r8 = (undefined4 *)*piVar13;
        puStack_1b0 = (undefined4 *)0xffffffff;
        ___cxa_end_catch();
        puVar11 = (undefined4 *)0x0;
      }
      else {
        puStack_1b0 = (undefined4 *)0xffffffff;
        puVar11 = (undefined4 *)UserStateUI::GetRemotePlayerList(iVar5,0);
        if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
          puStack_1b0 = (undefined4 *)0xffffffff;
          func_0x00e97f1c();
        }
        puVar12 = (undefined4 *)0xffffffff;
        puStack_1b0 = (undefined4 *)0xffffffff;
        iVar5 = GameApp::GetInstance(0,0);
        cVar15 = iVar5 < 0;
        cVar14 = '\0';
        uVar16 = 1;
        if (iVar5 == 0) goto LAB_0022dd60;
        puStack_1b0 = (undefined4 *)0xffffffff;
        uVar18 = GameApp::GetGameWorld(iVar5,0);
        uVar8 = (undefined4)((ulonglong)uVar18 >> 0x20);
        iVar5 = (int)uVar18;
        cVar15 = iVar5 < 0;
        cVar14 = '\0';
        uVar16 = 1;
        if (iVar5 == 0) goto LAB_0022dd56;
        puVar12 = (undefined4 *)0xffffffff;
        puStack_1b0 = (undefined4 *)0xffffffff;
        piStack_1bc = (int *)GameWorld::GetRemotePlayers(iVar5,0);
        cVar15 = (int)puVar11 < 0;
        cVar14 = '\0';
        uVar16 = 1;
        if (puVar11 == (undefined4 *)0x0) goto LAB_0022dd60;
        puStack_248 = (undefined4 *)PTR_DAT_0127edfc;
        puStack_1b0 = (undefined4 *)0xffffffff;
        System.Collections.Generic.List<Cookie>::GetEnumerator
                  (&uStack_208,puVar11,*(undefined4 *)PTR_DAT_0127edfc);
        uStack_1e8 = uStack_208;
        uStack_1e4 = uStack_204;
        uStack_1e0 = uStack_200;
        uStack_1dc = uStack_1fc;
        puStack_23c = (undefined4 *)PTR_DAT_0127ed38;
        puStack_240 = (undefined4 *)PTR_DAT_0127ed58;
        while( true ) {
          puStack_1b0 = (undefined4 *)0x12;
          iVar5 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                            (&uStack_1e8,*puStack_23c);
          if (iVar5 != 1) break;
          puStack_1b0 = (undefined4 *)0x13;
          iVar5 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                            (&uStack_1e8,*puStack_240);
          if (iVar5 == 0) {
            puStack_1b0 = (undefined4 *)0x1;
            func_0x00e899f0();
            iVar5 = extraout_r1;
          }
          puStack_1b0 = (undefined4 *)0x2;
          iStack_244 = iVar5;
          iVar5 = UserStateUI.RemotePlayerUI::get_RemotePlayer(iVar5,0);
          if (iVar5 == 0) {
            puStack_1b0 = (undefined4 *)0x3;
            iVar5 = func_0x00e899f0();
          }
          puStack_1b0 = (undefined4 *)0x4;
          uVar8 = Player::GetGameObject(iVar5,0);
          puStack_1b0 = (undefined4 *)0x5;
          iVar5 = UnityEngine.Object::op_Equality(0,uVar8,0,0);
          if (iVar5 != 0) goto LAB_0022da4e;
          puStack_1b0 = (undefined4 *)0x6;
          iVar5 = UserStateUI.RemotePlayerUI::get_RemotePlayer(iStack_244,0);
          if (iVar5 == 0) {
            puStack_1b0 = (undefined4 *)0x7;
            iVar5 = func_0x00e899f0();
          }
          puStack_1b0 = (undefined4 *)0x8;
          iVar5 = Player::GetGameObject(iVar5,0);
          if (iVar5 == 0) {
            puStack_1b0 = (undefined4 *)0x9;
            iVar5 = func_0x00e899f0();
          }
          puStack_1b0 = (undefined4 *)0xa;
          iVar5 = UnityEngine.GameObject::get_active(iVar5,0);
          if (iVar5 != 1) goto LAB_0022da4e;
          puStack_1b0 = (undefined4 *)0xb;
          puStack_24c = (undefined4 *)UserStateUI.RemotePlayerUI::get_RemotePlayer(iStack_244,0);
          if (piStack_1bc == (int *)0x0) {
            puStack_1b0 = (undefined4 *)0xc;
            func_0x00e899f0();
          }
          puStack_1b0 = (undefined4 *)0xd;
          func_0x00e97d5c(&uStack_1d8,0x18,piStack_1bc);
          puStack_1b0 = (undefined4 *)0xe;
          iVar5 = (*(code *)*puStack_1d4)(uStack_1d8,puStack_24c);
          if (iVar5 == 0) {
LAB_0022da4e:
            if (iStack_1c0 == 0) {
              puStack_1b0 = (undefined4 *)0xf;
              func_0x00e899f0();
            }
            puStack_1b0 = (undefined4 *)0x10;
            func_0x00e97d5c(&uStack_1d0,0x16,iStack_1c0);
            puStack_1b0 = (undefined4 *)0x11;
            (*(code *)*puStack_1cc)(uStack_1d0,iStack_244);
          }
        }
        unaff_r8 = (undefined4 *)0x0;
        puVar11 = (undefined4 *)0x97;
      }
      puVar3 = &uStack_1e8;
      puVar12 = (undefined4 *)0xffffffff;
      uStack_218 = uStack_1e8;
      uStack_214 = uStack_1e4;
      uStack_210 = uStack_1e0;
      uStack_20c = uStack_1dc;
      puStack_1b0 = (undefined4 *)0xffffffff;
      iVar5 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127ed78);
      cVar15 = iVar5 < 0;
      cVar14 = '\0';
      uVar16 = 1;
      if (iVar5 == 0) goto LAB_0022dd60;
      puStack_1b0 = (undefined4 *)0xffffffff;
      func_0x00e97d9c(&uStack_1c8,0,*(undefined4 *)PTR_DAT_0127c314);
      puStack_1b0 = (undefined4 *)0xffffffff;
      (*(code *)*puStack_1c4)(uStack_1c8);
      puVar3 = (undefined4 *)0x0;
      if (puVar11 != (undefined4 *)0x97) {
        cVar15 = (int)unaff_r8 < 0;
        uVar16 = unaff_r8 == (undefined4 *)0x0;
        cVar14 = '\0';
        puVar3 = puVar11;
        if (!(bool)uVar16) goto LAB_0022dd66;
      }
      cVar15 = iStack_1c0 < 0;
      cVar14 = '\0';
      uVar16 = 1;
      uVar8 = extraout_r1_00;
      puStack_1b8 = puVar3;
      if (iStack_1c0 == 0) goto LAB_0022dd56;
      puStack_1b0 = (undefined4 *)0xffffffff;
      puStack_24c = unaff_r8;
      System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_228,iStack_1c0,*puStack_248);
      uStack_1f8 = uStack_228;
      uStack_1f4 = uStack_224;
      uStack_1f0 = uStack_220;
      uStack_1ec = uStack_21c;
      while( true ) {
        puStack_1b0 = (undefined4 *)0x17;
        iVar5 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          (&uStack_1f8,*puStack_23c);
        puVar3 = puStack_24c;
        if (iVar5 != 1) break;
        puStack_1b0 = (undefined4 *)0x18;
        iStack_244 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                               (&uStack_1f8,*puStack_240);
        puStack_1b0 = (undefined4 *)0x14;
        iVar5 = UserStateUI::GetInstance(0,0);
        if (iVar5 == 0) {
          puStack_1b0 = (undefined4 *)0x15;
          iVar5 = func_0x00e899f0();
        }
        puStack_1b0 = (undefined4 *)0x16;
        UserStateUI::RemoveRemotePlayer(iVar5,iStack_244,0);
      }
      puVar11 = (undefined4 *)0xd7;
      puVar12 = (undefined4 *)0xffffffff;
      uStack_238 = uStack_1f8;
      uStack_234 = uStack_1f4;
      uStack_230 = uStack_1f0;
      uStack_22c = uStack_1ec;
      puStack_1b0 = (undefined4 *)0xffffffff;
      iVar5 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127ed78);
      cVar15 = iVar5 < 0;
      cVar14 = '\0';
      uVar16 = 1;
      if (iVar5 == 0) goto LAB_0022dd60;
      puStack_1b0 = (undefined4 *)0xffffffff;
      func_0x00e97d9c(&uStack_1c8,0,*(undefined4 *)PTR_DAT_0127c314);
      puStack_1b0 = (undefined4 *)0xffffffff;
      (*(code *)*puStack_1c4)(uStack_1c8);
      cVar15 = (int)piStack_1bc < 0;
      cVar14 = '\0';
      uVar16 = 1;
      uVar8 = extraout_r1_01;
      if (piStack_1bc == (int *)0x0) goto LAB_0022dd56;
      puVar11 = (undefined4 *)0x0;
      puVar12 = (undefined4 *)0xffffffff;
      puVar4 = &uStack_1c8;
      do {
        puStack_1b0 = puVar12;
        func_0x00e97d5c(puVar4,0x14,piStack_1bc);
        puStack_1b0 = puVar12;
        iVar5 = (*(code *)*puStack_1c4)(uStack_1c8);
        if (iVar5 <= (int)puVar11) {
          __Unwind_SjLj_Unregister(auStack_1b4);
          return;
        }
        puStack_1b0 = puVar12;
        func_0x00e97d5c(puVar4,0x1f,piStack_1bc);
        puStack_1b0 = puVar12;
        uVar18 = (*(code *)*puStack_1c4)(uStack_1c8,puVar11);
        uVar8 = (undefined4)((ulonglong)uVar18 >> 0x20);
        iVar5 = (int)uVar18;
        cVar15 = iVar5 < 0;
        cVar14 = '\0';
        uVar16 = 1;
        unaff_r8 = puVar4;
        piVar7 = unaff_r10;
        if (iVar5 == 0) goto LAB_0022dd56;
        puStack_1b0 = puVar12;
        uVar8 = Player::GetGameObject(iVar5,0);
        puStack_1b0 = puVar12;
        iVar5 = UnityEngine.Object::op_Inequality(0,uVar8,0,0);
        cVar14 = '\0';
        if (iVar5 != 0) {
          uVar16 = 0;
          cVar15 = '\0';
          puStack_1b0 = puVar12;
          func_0x00e97d5c(puVar4,0x1f,piStack_1bc);
          puStack_1b0 = puVar12;
          uVar18 = (*(code *)*puStack_1c4)(uStack_1c8,puVar11);
          uVar8 = (undefined4)((ulonglong)uVar18 >> 0x20);
          if ((int)uVar18 == 0) goto LAB_0022dd56;
          uVar16 = 1;
          cVar15 = '\0';
          puStack_1b0 = puVar12;
          uVar18 = Player::GetGameObject();
          uVar8 = (undefined4)((ulonglong)uVar18 >> 0x20);
          if ((int)uVar18 == 0) goto LAB_0022dd56;
          puStack_1b0 = puVar12;
          iVar5 = UnityEngine.GameObject::get_active((int)uVar18,0);
          piVar7 = piStack_1bc;
          cVar14 = SBORROW4(iVar5,1);
          if (iVar5 == 1) {
            puStack_1b0 = puVar12;
            puVar3 = (undefined4 *)UserStateUI::GetInstance(0,0);
            while( true ) {
              uVar16 = 0;
              cVar15 = '\0';
              puStack_1b0 = puVar12;
              func_0x00e97d5c(puVar4,0x1f,piVar7);
              puStack_1b0 = puVar12;
              uVar8 = (*(code *)*puStack_1c4)(uStack_1c8,puVar11);
              if (puVar3 != (undefined4 *)0x0) break;
LAB_0022dd56:
              puStack_1b0 = (undefined4 *)0xffffffff;
              func_0x00e899f0(0xffffffff,uVar8);
LAB_0022dd60:
              puStack_1b0 = puVar12;
              func_0x00e899f0();
LAB_0022dd66:
              puStack_1b0 = (undefined4 *)0xffffffff;
              func_0x001c50f0(unaff_r8);
LAB_0022dd72:
              puStack_1b0 = (undefined4 *)0xffffffff;
              __Unwind_SjLj_Resume();
              puStack_1b0 = (undefined4 *)0xffffffff;
              uVar18 = func_0x001c50f0(puVar3);
              puVar4 = (undefined4 *)uVar18;
              if ((bool)uVar16 || cVar15 != cVar14) {
                if (cRam0141e908 == '\x01') {
                  iVar5 = *(int *)PTR_DAT_0127cb14;
                }
                else {
                  iVar5 = func_0x00e8e7f8(0xcd,(int)((ulonglong)uVar18 >> 0x20),(int)puVar4 << 4);
                  *(int *)PTR_DAT_0127cb14 = iVar5;
                  cRam0141e908 = '\x01';
                }
                if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                iVar5 = GameApp::GetInstance(0,0);
                if ((iVar5 != 0) && (iVar5 = GameApp::GetGameWorld(iVar5,0), iVar5 != 0)) {
                  iVar5 = GameWorld::get_BattleInfo(iVar5,0);
                  if (iVar5 == 0) {
                    return;
                  }
                  iVar6 = UserStateUI::GetInstance(0,0);
                  if (iVar6 != 0) {
                    *(int *)(iVar6 + 0x78) = iVar5;
                    return;
                  }
                }
                func_0x00e899f0();
                return;
              }
            }
            puStack_1b0 = puVar12;
            UserStateUI::AddRemotePlayerIfNotExist(puVar3,uVar8,0);
            puVar4 = unaff_r8;
            unaff_r10 = piVar7;
          }
        }
        puVar11 = (undefined4 *)((int)puVar11 + 1);
      } while( true );
    }
  }
  iVar5 = func_0x00e899f0();
  if (cRam0141e898 == '\0') {
    uVar8 = func_0x00e8e7f8(0xd7);
    *(undefined4 *)PTR_DAT_0127cc68 = uVar8;
    cRam0141e898 = '\x01';
  }
  if (*(int *)(iVar5 + 0x10) != 0) {
    iVar6 = Player::get_State(*(int *)(iVar5 + 0x10),0);
    puVar2 = PTR_DAT_0127cc68;
    iVar10 = *(int *)PTR_DAT_0127cc68;
    if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar10 = *(int *)puVar2;
    }
    if (iVar6 == *(int *)(*(int *)(iVar10 + 0x50) + 0x24)) {
      if (*(char *)(iVar5 + 0x24) == '\0') {
        *(undefined2 *)(iVar5 + 0x24) = 0x101;
        iVar6 = UserStateUI::GetInstance(0,0);
        if (iVar6 == 0) goto LAB_0022e7f0;
        UserStateUI::PopItemList(iVar6,1,0);
        iVar10 = *(int *)(iVar5 + 0x20);
        iVar6 = 0;
        if (iVar10 != 0) {
          iVar6 = *(int *)(iVar10 + 0x9c);
        }
        if (iVar10 == 0 || iVar6 == 0) goto LAB_0022e7f0;
        UnityEngine.GameObject::SetActive(iVar6,1,0);
      }
      if ((*(int *)(iVar5 + 0x10) != 0) &&
         (iVar5 = Player::GetRebirthTimer(*(int *)(iVar5 + 0x10),0), iVar5 != 0)) {
        iVar6 = Timer::Ready(iVar5,0);
        if (iVar6 != 0) {
          return;
        }
        uVar8 = Timer::GetTimeSpan(iVar5,0);
        iVar5 = UserStateUI::GetInstance(0,0);
        if (iVar5 != 0) {
          uVar18 = CONCAT44(uVar8,uVar8);
        }
        uVar18 = FloatVectorSub(0x40c0000040c00000,uVar18,2,0x20);
        uVar18 = FPToFixed(uVar18,0,0,3,0x20);
        if (iVar5 != 0) {
          *(int *)(iVar5 + 0x84) = (int)uVar18;
          return;
        }
      }
    }
    else {
      if (*(char *)(iVar5 + 0x25) == '\0') {
        return;
      }
      iVar6 = UserStateUI::GetInstance(0,0);
      if (iVar6 != 0) {
        UserStateUI::PopItemList(iVar6,0,0);
        *(undefined2 *)(iVar5 + 0x24) = 0;
        iVar6 = *(int *)(iVar5 + 0x20);
        iVar5 = 0;
        if (iVar6 != 0) {
          iVar5 = *(int *)(iVar6 + 0x9c);
        }
        if (iVar6 != 0 && iVar5 != 0) {
          if (pcRam01423e94 == (code *)0x0) {
            pcRam01423e94 =
                 (code *)func_0x00e8c184("UnityEngine.GameObject::SetActive(System.Boolean)");
          }
                    /* WARNING: Could not recover jumptable at 0x004f1154. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*pcRam01423e94)(iVar5,0);
          return;
        }
      }
    }
  }
LAB_0022e7f0:
  iVar5 = func_0x00e899f0();
  GameSubUI::OnDestroy(iVar5,0);
  *(undefined8 *)(iVar5 + 0x10) = 0;
  return;
}



// void CoopHUDBattle__UpdateAim (CoopHUDBattle_o* __this, const MethodInfo* method);
// RVA 0x22a214

/* WARNING: Removing unreachable block (ram,0x0022dc68) */

void CoopHUDBattle::UpdateAim(int *param_1)

{
  undefined *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 *puVar11;
  undefined4 *puVar12;
  int *piVar13;
  undefined4 *unaff_r8;
  int *unaff_r10;
  char cVar14;
  char cVar15;
  undefined1 uVar16;
  undefined4 extraout_s1;
  undefined4 extraout_s3;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined1 auStack_240 [4];
  undefined4 *puStack_23c;
  undefined4 *puStack_238;
  int iStack_234;
  undefined4 *puStack_230;
  undefined4 *puStack_22c;
  undefined4 uStack_228;
  undefined4 uStack_224;
  undefined4 uStack_220;
  undefined4 uStack_21c;
  undefined4 uStack_218;
  undefined4 uStack_214;
  undefined4 uStack_210;
  undefined4 uStack_20c;
  undefined4 uStack_208;
  undefined4 uStack_204;
  undefined4 uStack_200;
  undefined4 uStack_1fc;
  undefined4 uStack_1f8;
  undefined4 uStack_1f4;
  undefined4 uStack_1f0;
  undefined4 uStack_1ec;
  undefined4 uStack_1e8;
  undefined4 uStack_1e4;
  undefined4 uStack_1e0;
  undefined4 uStack_1dc;
  undefined4 uStack_1d8;
  undefined4 uStack_1d4;
  undefined4 uStack_1d0;
  undefined4 uStack_1cc;
  undefined4 uStack_1c8;
  undefined4 *puStack_1c4;
  undefined4 uStack_1c0;
  undefined4 *puStack_1bc;
  undefined4 uStack_1b8;
  undefined4 *puStack_1b4;
  int iStack_1b0;
  int *piStack_1ac;
  undefined4 *puStack_1a8;
  undefined1 auStack_1a4 [4];
  undefined4 *puStack_1a0;
  undefined4 uStack_19c;
  int iStack_198;
  undefined *puStack_18c;
  int iStack_188;
  int *piStack_184;
  int iStack_180;
  undefined1 *puStack_17c;
  int aiStack_10c [2];
  int *piStack_104;
  int *piStack_100;
  undefined4 *puStack_fc;
  undefined4 *puStack_f8;
  undefined4 uStack_f4;
  uint uStack_f0;
  undefined4 uStack_ec;
  int *piStack_e8;
  int *piStack_e4;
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
  undefined8 uStack_b0;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  int *piStack_84;
  undefined1 auStack_80 [4];
  undefined4 uStack_7c;
  undefined4 auStack_78 [2];
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  int *piStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  int *piStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  int *piStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  int *piStack_38;
  int *piStack_34;
  undefined4 *puStack_30;
  undefined8 uStack_2c;
  undefined4 uStack_24;
  
  if (cRam0141e890 == '\0') {
    uVar7 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar7;
    uVar7 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar7;
    uVar7 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar7;
    uVar7 = func_0x00e8e864(0x80000117);
    *(undefined4 *)PTR_DAT_0127ca88 = uVar7;
    cRam0141e890 = '\x01';
  }
  uStack_6c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_68 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  piStack_64 = *(int **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_44 = 0;
  uStack_2c = 0;
  puStack_30 = (undefined4 *)0x0;
  uStack_24 = 0;
  piStack_34 = (int *)0x0;
  uStack_60 = 0;
  uStack_70 = 0;
  uStack_5c = uStack_6c;
  uStack_58 = uStack_68;
  piStack_54 = piStack_64;
  uStack_50 = uStack_6c;
  uStack_4c = uStack_68;
  piStack_48 = piStack_64;
  uStack_40 = uStack_6c;
  uStack_3c = uStack_68;
  piStack_38 = piStack_64;
  uVar7 = UnityEngine.Time::get_time(0,0);
  uVar18 = CONCAT44(uVar7,uVar7);
  uVar17 = FloatVectorSub(uVar18,CONCAT44(extraout_s3,param_1[7]),2,0x20);
  if ((float)uVar17 <= fRam0022e640) {
    return;
  }
  iVar8 = UnityEngine.Time::get_time(0,0);
  param_1[7] = iVar8;
  iVar8 = UnityEngine.Camera::get_mainCamera(0,0);
  if (iVar8 != 0) {
    unaff_r8 = (undefined4 *)UnityEngine.Component::get_transform(iVar8,0);
    iVar9 = UnityEngine.Camera::get_mainCamera(0,0);
    if ((iVar9 != 0) &&
       (param_1 = (int *)UnityEngine.Component::GetComponent<GUILayer>
                                   (iVar9,*(undefined4 *)PTR_DAT_0127ca88), param_1 != (int *)0x0))
    {
      ThirdPersonStandardCameraScript::get_ReticlePosition(auStack_78,param_1,0);
      uVar7 = UnityEngine.Screen::get_height(0,0);
      ThirdPersonStandardCameraScript::get_ReticlePosition(auStack_80,param_1,0);
      uVar18 = FixedToFP(CONCAT44(uVar7,uVar7),0,0,0,0x20);
      uStack_88 = 0;
      uStack_8c = 0;
      uVar17 = FloatVectorSub(uVar18,CONCAT44(extraout_s1,uStack_7c),2,0x20);
      piStack_84 = (int *)0x0;
      piStack_104 = (int *)0x0;
      UnityEngine.Vector3::_ctor(&uStack_8c,auStack_78[0],(int)uVar17,0x3dcccccd);
      unaff_r10 = piStack_84;
      piStack_104 = piStack_84;
      piStack_100 = (int *)0x0;
      UnityEngine.Camera::ScreenToWorldPoint(&uStack_98,iVar8,uStack_8c,uStack_88);
      if (unaff_r8 != (undefined4 *)0x0) {
        UnityEngine.Transform::get_position(&uStack_a4,unaff_r8,0);
        piStack_104 = (int *)uStack_90;
        piStack_100 = (int *)uStack_a4;
        puStack_fc = (undefined4 *)uStack_a0;
        puStack_f8 = (undefined4 *)uStack_9c;
        uStack_f4 = 0;
        UnityEngine.Vector3::op_Subtraction(&uStack_b0,0,uStack_98,uStack_94);
        uStack_24 = uStack_a8;
        uStack_2c = uStack_b0;
        uVar18 = uStack_b0;
        UnityEngine.Vector3::get_normalized(&uStack_bc,&uStack_2c,0);
        UnityEngine.Transform::get_position(&uStack_c8,unaff_r8,0);
        piStack_104 = (int *)uStack_b8;
        piStack_100 = (int *)uStack_b4;
        puStack_fc = (undefined4 *)0x0;
        UnityEngine.Vector3::op_Multiply(&uStack_d4,0,0x3fe66666,uStack_bc);
        piStack_104 = (int *)uStack_c0;
        piStack_100 = (int *)uStack_d4;
        puStack_fc = (undefined4 *)uStack_d0;
        puStack_f8 = (undefined4 *)uStack_cc;
        uStack_f4 = 0;
        UnityEngine.Vector3::op_Addition(&uStack_e0,0,uStack_c8,uStack_c4);
        piStack_104 = (int *)uStack_bc;
        piStack_100 = (int *)uStack_b8;
        puStack_fc = (undefined4 *)uStack_b4;
        puStack_f8 = (undefined4 *)0x0;
        UnityEngine.Ray::_ctor(&uStack_44,uStack_e0,uStack_dc,uStack_d8);
        unaff_r8 = puStack_30;
        unaff_r10 = piStack_34;
        uVar3 = uStack_3c;
        uVar2 = uStack_40;
        uVar7 = uStack_44;
        piStack_e4 = (int *)PTR_DAT_0127cc1c;
        iVar8 = *(int *)PTR_DAT_0127cc1c;
        param_1 = piStack_38;
        if ((*(byte *)(iVar8 + 0xad) & 1) != 0) {
          piStack_e8 = piStack_38;
          if (*(int *)(iVar8 + 0x60) == 0) {
            func_0x00e97f1c();
            iVar8 = *piStack_e4;
          }
          param_1 = piStack_e8;
        }
        iVar8 = *(int *)(iVar8 + 0x50);
        uStack_ec = 0;
        uStack_f4 = 0x447a0000;
        puStack_f8 = &uStack_70;
        puStack_fc = unaff_r8;
        piStack_100 = unaff_r10;
        uStack_f0 = 1 << (*(uint *)(iVar8 + 0x10) & 0x1f) | 1 << (*(uint *)(iVar8 + 4) & 0x1f) |
                    1 << (*(uint *)(iVar8 + 8) & 0x1f) | 1 << (*(uint *)(iVar8 + 0xc) & 0x1f);
        piStack_104 = param_1;
        iVar8 = UnityEngine.Physics::Raycast(0,uVar7,uVar2,uVar3);
        if (iVar8 == 1) {
          iVar8 = UnityEngine.RaycastHit::get_collider(&uStack_70,0);
          piVar13 = piStack_e4;
          if ((iVar8 != 0) && (iVar8 = UnityEngine.Component::get_gameObject(iVar8,0), iVar8 != 0))
          {
            param_1 = (int *)UnityEngine.GameObject::get_layer(iVar8,0);
            iVar8 = *piVar13;
            if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar8 = *piVar13;
            }
            if (param_1 != *(int **)(*(int *)(iVar8 + 0x50) + 0xc)) {
              piVar13 = (int *)0x0;
              uVar7 = 0;
              goto LAB_0022e5de;
            }
            if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            iVar8 = GameApp::GetInstance(0,0);
            if (iVar8 != 0) {
              param_1 = (int *)GameApp::GetGameWorld(iVar8,0);
              iVar8 = UnityEngine.RaycastHit::get_collider(&uStack_70,0);
              if (((iVar8 != 0) &&
                  (iVar8 = UnityEngine.Component::get_gameObject(iVar8,0), iVar8 != 0)) &&
                 (uVar7 = UnityEngine.Object::get_name(iVar8,0), param_1 != (int *)0x0)) {
                piVar13 = (int *)0x0;
                param_1 = (int *)GameWorld::GetEnemyByID(param_1,uVar7,0);
                if (param_1 == (int *)0x0) {
                  uVar7 = 1;
                }
                else {
                  iVar8 = Enemy::GetState(param_1,0);
                  puVar1 = PTR_DAT_0127cac4;
                  iVar9 = *(int *)PTR_DAT_0127cac4;
                  if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    iVar9 = *(int *)puVar1;
                  }
                  if (iVar8 == *(int *)(*(int *)(iVar9 + 0x50) + 0x14)) {
                    uVar7 = 1;
                    piVar13 = (int *)0x0;
                  }
                  else {
                    iVar8 = Enemy::IsBoss(param_1,0);
                    if (iVar8 != 0) {
                      param_1 = (int *)0x0;
                    }
                    uVar7 = 1;
                    piVar13 = param_1;
                  }
                }
                goto LAB_0022e5de;
              }
            }
          }
        }
        else {
          uVar7 = 0;
          piVar13 = (int *)0x0;
LAB_0022e5de:
          iVar8 = UserStateUI::GetInstance(0,0);
          if (iVar8 != 0) {
            UserStateUI::SetAim(iVar8,uVar7,0);
            if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            iVar8 = GameApp::GetInstance(0,0);
            if (((iVar8 != 0) && (iVar8 = GameApp::GetGameWorld(iVar8,0), iVar8 != 0)) &&
               (iVar8 = GameWorld::GetPlayer(iVar8,0), iVar8 != 0)) {
              LocalPlayer::SetAimEnemy(iVar8,piVar13,0);
              return;
            }
          }
        }
      }
    }
  }
  func_0x00e899f0();
  iVar8 = *param_1;
  aiStack_10c[0] = param_1[4];
  aiStack_10c[1] = 0x22e641;
  if (cRam0141e894 == '\x01') {
    iVar9 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar9 = func_0x00e8e7f8(0xcd,extraout_r1_02,param_1[1],param_1[2]);
    *(int *)PTR_DAT_0127cb14 = iVar9;
    cRam0141e894 = '\x01';
  }
  if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar9 = GameApp::GetInstance(0,0);
  if ((iVar9 != 0) && (iVar9 = GameApp::GetGameMode(iVar9,0), iVar9 != 0)) {
    iVar9 = GameMode::IsCoopMode(iVar9,0);
    cVar15 = cRam0141e8c4;
    if (iVar9 != 1) {
      return;
    }
    if (*(int *)(iVar8 + 0x20) != 0) {
      piStack_184 = aiStack_10c;
      puStack_17c = auStack_240;
      iStack_188 = iRam0022dd88 + 0x22d7a4;
      puStack_18c = PTR____gxx_personality_sj0_0127c070;
      iStack_180 = (uRam0022dd8c | 1) + 0x22d7be;
      __Unwind_SjLj_Register(auStack_1a4);
      if (cVar15 == '\0') {
        puStack_1a0 = (undefined4 *)0xffffffff;
        uVar7 = func_0x00e8e7f8(0x3fd);
        *(undefined4 *)PTR_DAT_0127ee44 = uVar7;
        puStack_1a0 = (undefined4 *)0xffffffff;
        uVar7 = func_0x00e8e7f8(0xcd);
        *(undefined4 *)PTR_DAT_0127cb14 = uVar7;
        puStack_1a0 = (undefined4 *)0xffffffff;
        uVar7 = func_0x00e8e7f8(0x3fe);
        *(undefined4 *)PTR_DAT_0127ed78 = uVar7;
        puStack_1a0 = (undefined4 *)0xffffffff;
        uVar7 = func_0x00e8e7f8(7);
        *(undefined4 *)PTR_DAT_0127c314 = uVar7;
        puStack_1a0 = (undefined4 *)0xffffffff;
        uVar7 = func_0x00e8e864(0x800001f8);
        *(undefined4 *)PTR_DAT_0127ee1c = uVar7;
        puStack_1a0 = (undefined4 *)0xffffffff;
        uVar7 = func_0x00e8e864(0x800001f9);
        *(undefined4 *)PTR_DAT_0127edfc = uVar7;
        puStack_1a0 = (undefined4 *)0xffffffff;
        uVar7 = func_0x00e8e864(0x800001fa);
        *(undefined4 *)PTR_DAT_0127ed58 = uVar7;
        puStack_1a0 = (undefined4 *)0xffffffff;
        uVar7 = func_0x00e8e864(0x800001fb);
        *(undefined4 *)PTR_DAT_0127ed38 = uVar7;
        cRam0141e8c4 = '\x01';
      }
      uStack_1e4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      uStack_1e0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      uStack_1dc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      puVar5 = &uStack_1d8;
      puVar11 = (undefined4 *)0xffffffff;
      uStack_1d8 = 0;
      uStack_1e8 = 0;
      puStack_1a0 = (undefined4 *)0xffffffff;
      uStack_1d4 = uStack_1e4;
      uStack_1d0 = uStack_1e0;
      uStack_1cc = uStack_1dc;
      iStack_1b0 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ee44);
      puStack_1a0 = (undefined4 *)0xffffffff;
      System.Collections.Generic.List<Cookie>::_ctor(iStack_1b0,*(undefined4 *)PTR_DAT_0127ee1c);
      puStack_1a0 = (undefined4 *)0xffffffff;
      iVar8 = UserStateUI::GetInstance(0,0);
      piVar13 = unaff_r10;
      if (iVar8 == 0) {
        puStack_1a0 = (undefined4 *)0xffffffff;
        func_0x00e899f0();
        puVar12 = &uStack_1d8;
        cVar14 = SBORROW4(iStack_198,1);
        cVar15 = iStack_198 + -1 < 0;
        uVar16 = iStack_198 == 1;
        if (!(bool)uVar16) goto LAB_0022dd72;
        piVar4 = (int *)___cxa_begin_catch(uStack_19c);
        unaff_r8 = (undefined4 *)*piVar4;
        puStack_1a0 = (undefined4 *)0xffffffff;
        ___cxa_end_catch();
        puVar11 = (undefined4 *)0x0;
      }
      else {
        puStack_1a0 = (undefined4 *)0xffffffff;
        puVar11 = (undefined4 *)UserStateUI::GetRemotePlayerList(iVar8,0);
        if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
          puStack_1a0 = (undefined4 *)0xffffffff;
          func_0x00e97f1c();
        }
        puVar12 = (undefined4 *)0xffffffff;
        puStack_1a0 = (undefined4 *)0xffffffff;
        iVar8 = GameApp::GetInstance(0,0);
        cVar15 = iVar8 < 0;
        cVar14 = '\0';
        uVar16 = 1;
        if (iVar8 == 0) goto LAB_0022dd60;
        puStack_1a0 = (undefined4 *)0xffffffff;
        uVar18 = GameApp::GetGameWorld(iVar8,0);
        uVar7 = (undefined4)((ulonglong)uVar18 >> 0x20);
        iVar8 = (int)uVar18;
        cVar15 = iVar8 < 0;
        cVar14 = '\0';
        uVar16 = 1;
        if (iVar8 == 0) goto LAB_0022dd56;
        puVar12 = (undefined4 *)0xffffffff;
        puStack_1a0 = (undefined4 *)0xffffffff;
        piStack_1ac = (int *)GameWorld::GetRemotePlayers(iVar8,0);
        cVar15 = (int)puVar11 < 0;
        cVar14 = '\0';
        uVar16 = 1;
        if (puVar11 == (undefined4 *)0x0) goto LAB_0022dd60;
        puStack_238 = (undefined4 *)PTR_DAT_0127edfc;
        puStack_1a0 = (undefined4 *)0xffffffff;
        System.Collections.Generic.List<Cookie>::GetEnumerator
                  (&uStack_1f8,puVar11,*(undefined4 *)PTR_DAT_0127edfc);
        uStack_1d8 = uStack_1f8;
        uStack_1d4 = uStack_1f4;
        uStack_1d0 = uStack_1f0;
        uStack_1cc = uStack_1ec;
        puStack_22c = (undefined4 *)PTR_DAT_0127ed38;
        puStack_230 = (undefined4 *)PTR_DAT_0127ed58;
        while( true ) {
          puStack_1a0 = (undefined4 *)0x12;
          iVar8 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                            (&uStack_1d8,*puStack_22c);
          if (iVar8 != 1) break;
          puStack_1a0 = (undefined4 *)0x13;
          iVar8 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                            (&uStack_1d8,*puStack_230);
          if (iVar8 == 0) {
            puStack_1a0 = (undefined4 *)0x1;
            func_0x00e899f0();
            iVar8 = extraout_r1;
          }
          puStack_1a0 = (undefined4 *)0x2;
          iStack_234 = iVar8;
          iVar8 = UserStateUI.RemotePlayerUI::get_RemotePlayer(iVar8,0);
          if (iVar8 == 0) {
            puStack_1a0 = (undefined4 *)0x3;
            iVar8 = func_0x00e899f0();
          }
          puStack_1a0 = (undefined4 *)0x4;
          uVar7 = Player::GetGameObject(iVar8,0);
          puStack_1a0 = (undefined4 *)0x5;
          iVar8 = UnityEngine.Object::op_Equality(0,uVar7,0,0);
          if (iVar8 != 0) goto LAB_0022da4e;
          puStack_1a0 = (undefined4 *)0x6;
          iVar8 = UserStateUI.RemotePlayerUI::get_RemotePlayer(iStack_234,0);
          if (iVar8 == 0) {
            puStack_1a0 = (undefined4 *)0x7;
            iVar8 = func_0x00e899f0();
          }
          puStack_1a0 = (undefined4 *)0x8;
          iVar8 = Player::GetGameObject(iVar8,0);
          if (iVar8 == 0) {
            puStack_1a0 = (undefined4 *)0x9;
            iVar8 = func_0x00e899f0();
          }
          puStack_1a0 = (undefined4 *)0xa;
          iVar8 = UnityEngine.GameObject::get_active(iVar8,0);
          if (iVar8 != 1) goto LAB_0022da4e;
          puStack_1a0 = (undefined4 *)0xb;
          puStack_23c = (undefined4 *)UserStateUI.RemotePlayerUI::get_RemotePlayer(iStack_234,0);
          if (piStack_1ac == (int *)0x0) {
            puStack_1a0 = (undefined4 *)0xc;
            func_0x00e899f0();
          }
          puStack_1a0 = (undefined4 *)0xd;
          func_0x00e97d5c(&uStack_1c8,0x18,piStack_1ac);
          puStack_1a0 = (undefined4 *)0xe;
          iVar8 = (*(code *)*puStack_1c4)(uStack_1c8,puStack_23c);
          if (iVar8 == 0) {
LAB_0022da4e:
            if (iStack_1b0 == 0) {
              puStack_1a0 = (undefined4 *)0xf;
              func_0x00e899f0();
            }
            puStack_1a0 = (undefined4 *)0x10;
            func_0x00e97d5c(&uStack_1c0,0x16,iStack_1b0);
            puStack_1a0 = (undefined4 *)0x11;
            (*(code *)*puStack_1bc)(uStack_1c0,iStack_234);
          }
        }
        unaff_r8 = (undefined4 *)0x0;
        puVar11 = (undefined4 *)0x97;
      }
      puVar5 = &uStack_1d8;
      puVar12 = (undefined4 *)0xffffffff;
      uStack_208 = uStack_1d8;
      uStack_204 = uStack_1d4;
      uStack_200 = uStack_1d0;
      uStack_1fc = uStack_1cc;
      puStack_1a0 = (undefined4 *)0xffffffff;
      iVar8 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127ed78);
      cVar15 = iVar8 < 0;
      cVar14 = '\0';
      uVar16 = 1;
      if (iVar8 == 0) goto LAB_0022dd60;
      puStack_1a0 = (undefined4 *)0xffffffff;
      func_0x00e97d9c(&uStack_1b8,0,*(undefined4 *)PTR_DAT_0127c314);
      puStack_1a0 = (undefined4 *)0xffffffff;
      (*(code *)*puStack_1b4)(uStack_1b8);
      puVar5 = (undefined4 *)0x0;
      if (puVar11 != (undefined4 *)0x97) {
        cVar15 = (int)unaff_r8 < 0;
        uVar16 = unaff_r8 == (undefined4 *)0x0;
        cVar14 = '\0';
        puVar5 = puVar11;
        if (!(bool)uVar16) goto LAB_0022dd66;
      }
      cVar15 = iStack_1b0 < 0;
      cVar14 = '\0';
      uVar16 = 1;
      uVar7 = extraout_r1_00;
      puStack_1a8 = puVar5;
      if (iStack_1b0 == 0) goto LAB_0022dd56;
      puStack_1a0 = (undefined4 *)0xffffffff;
      puStack_23c = unaff_r8;
      System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_218,iStack_1b0,*puStack_238);
      uStack_1e8 = uStack_218;
      uStack_1e4 = uStack_214;
      uStack_1e0 = uStack_210;
      uStack_1dc = uStack_20c;
      while( true ) {
        puStack_1a0 = (undefined4 *)0x17;
        iVar8 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          (&uStack_1e8,*puStack_22c);
        puVar5 = puStack_23c;
        if (iVar8 != 1) break;
        puStack_1a0 = (undefined4 *)0x18;
        iStack_234 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                               (&uStack_1e8,*puStack_230);
        puStack_1a0 = (undefined4 *)0x14;
        iVar8 = UserStateUI::GetInstance(0,0);
        if (iVar8 == 0) {
          puStack_1a0 = (undefined4 *)0x15;
          iVar8 = func_0x00e899f0();
        }
        puStack_1a0 = (undefined4 *)0x16;
        UserStateUI::RemoveRemotePlayer(iVar8,iStack_234,0);
      }
      puVar11 = (undefined4 *)0xd7;
      puVar12 = (undefined4 *)0xffffffff;
      uStack_228 = uStack_1e8;
      uStack_224 = uStack_1e4;
      uStack_220 = uStack_1e0;
      uStack_21c = uStack_1dc;
      puStack_1a0 = (undefined4 *)0xffffffff;
      iVar8 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127ed78);
      cVar15 = iVar8 < 0;
      cVar14 = '\0';
      uVar16 = 1;
      if (iVar8 == 0) goto LAB_0022dd60;
      puStack_1a0 = (undefined4 *)0xffffffff;
      func_0x00e97d9c(&uStack_1b8,0,*(undefined4 *)PTR_DAT_0127c314);
      puStack_1a0 = (undefined4 *)0xffffffff;
      (*(code *)*puStack_1b4)(uStack_1b8);
      cVar15 = (int)piStack_1ac < 0;
      cVar14 = '\0';
      uVar16 = 1;
      uVar7 = extraout_r1_01;
      if (piStack_1ac == (int *)0x0) goto LAB_0022dd56;
      puVar11 = (undefined4 *)0x0;
      puVar12 = (undefined4 *)0xffffffff;
      puVar6 = &uStack_1b8;
      do {
        puStack_1a0 = puVar12;
        func_0x00e97d5c(puVar6,0x14,piStack_1ac);
        puStack_1a0 = puVar12;
        iVar8 = (*(code *)*puStack_1b4)(uStack_1b8);
        if (iVar8 <= (int)puVar11) {
          __Unwind_SjLj_Unregister(auStack_1a4);
          return;
        }
        puStack_1a0 = puVar12;
        func_0x00e97d5c(puVar6,0x1f,piStack_1ac);
        puStack_1a0 = puVar12;
        uVar18 = (*(code *)*puStack_1b4)(uStack_1b8,puVar11);
        uVar7 = (undefined4)((ulonglong)uVar18 >> 0x20);
        iVar8 = (int)uVar18;
        cVar15 = iVar8 < 0;
        cVar14 = '\0';
        uVar16 = 1;
        unaff_r8 = puVar6;
        piVar13 = unaff_r10;
        if (iVar8 == 0) goto LAB_0022dd56;
        puStack_1a0 = puVar12;
        uVar7 = Player::GetGameObject(iVar8,0);
        puStack_1a0 = puVar12;
        iVar8 = UnityEngine.Object::op_Inequality(0,uVar7,0,0);
        cVar14 = '\0';
        if (iVar8 != 0) {
          uVar16 = 0;
          cVar15 = '\0';
          puStack_1a0 = puVar12;
          func_0x00e97d5c(puVar6,0x1f,piStack_1ac);
          puStack_1a0 = puVar12;
          uVar18 = (*(code *)*puStack_1b4)(uStack_1b8,puVar11);
          uVar7 = (undefined4)((ulonglong)uVar18 >> 0x20);
          if ((int)uVar18 == 0) goto LAB_0022dd56;
          uVar16 = 1;
          cVar15 = '\0';
          puStack_1a0 = puVar12;
          uVar18 = Player::GetGameObject();
          uVar7 = (undefined4)((ulonglong)uVar18 >> 0x20);
          if ((int)uVar18 == 0) goto LAB_0022dd56;
          puStack_1a0 = puVar12;
          iVar8 = UnityEngine.GameObject::get_active((int)uVar18,0);
          piVar13 = piStack_1ac;
          cVar14 = SBORROW4(iVar8,1);
          if (iVar8 == 1) {
            puStack_1a0 = puVar12;
            puVar5 = (undefined4 *)UserStateUI::GetInstance(0,0);
            while( true ) {
              uVar16 = 0;
              cVar15 = '\0';
              puStack_1a0 = puVar12;
              func_0x00e97d5c(puVar6,0x1f,piVar13);
              puStack_1a0 = puVar12;
              uVar7 = (*(code *)*puStack_1b4)(uStack_1b8,puVar11);
              if (puVar5 != (undefined4 *)0x0) break;
LAB_0022dd56:
              puStack_1a0 = (undefined4 *)0xffffffff;
              func_0x00e899f0(0xffffffff,uVar7);
LAB_0022dd60:
              puStack_1a0 = puVar12;
              func_0x00e899f0();
LAB_0022dd66:
              puStack_1a0 = (undefined4 *)0xffffffff;
              func_0x001c50f0(unaff_r8);
LAB_0022dd72:
              puStack_1a0 = (undefined4 *)0xffffffff;
              __Unwind_SjLj_Resume();
              puStack_1a0 = (undefined4 *)0xffffffff;
              uVar18 = func_0x001c50f0(puVar5);
              puVar6 = (undefined4 *)uVar18;
              if ((bool)uVar16 || cVar15 != cVar14) {
                if (cRam0141e908 == '\x01') {
                  iVar8 = *(int *)PTR_DAT_0127cb14;
                }
                else {
                  iVar8 = func_0x00e8e7f8(0xcd,(int)((ulonglong)uVar18 >> 0x20),(int)puVar6 << 4);
                  *(int *)PTR_DAT_0127cb14 = iVar8;
                  cRam0141e908 = '\x01';
                }
                if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                iVar8 = GameApp::GetInstance(0,0);
                if ((iVar8 != 0) && (iVar8 = GameApp::GetGameWorld(iVar8,0), iVar8 != 0)) {
                  iVar8 = GameWorld::get_BattleInfo(iVar8,0);
                  if (iVar8 == 0) {
                    return;
                  }
                  iVar9 = UserStateUI::GetInstance(0,0);
                  if (iVar9 != 0) {
                    *(int *)(iVar9 + 0x78) = iVar8;
                    return;
                  }
                }
                func_0x00e899f0();
                return;
              }
            }
            puStack_1a0 = puVar12;
            UserStateUI::AddRemotePlayerIfNotExist(puVar5,uVar7,0);
            puVar6 = unaff_r8;
            unaff_r10 = piVar13;
          }
        }
        puVar11 = (undefined4 *)((int)puVar11 + 1);
      } while( true );
    }
  }
  iVar8 = func_0x00e899f0();
  if (cRam0141e898 == '\0') {
    uVar7 = func_0x00e8e7f8(0xd7);
    *(undefined4 *)PTR_DAT_0127cc68 = uVar7;
    cRam0141e898 = '\x01';
  }
  if (*(int *)(iVar8 + 0x10) != 0) {
    iVar9 = Player::get_State(*(int *)(iVar8 + 0x10),0);
    puVar1 = PTR_DAT_0127cc68;
    iVar10 = *(int *)PTR_DAT_0127cc68;
    if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar10 = *(int *)puVar1;
    }
    if (iVar9 == *(int *)(*(int *)(iVar10 + 0x50) + 0x24)) {
      if (*(char *)(iVar8 + 0x24) == '\0') {
        *(undefined2 *)(iVar8 + 0x24) = 0x101;
        iVar9 = UserStateUI::GetInstance(0,0);
        if (iVar9 == 0) goto LAB_0022e7f0;
        UserStateUI::PopItemList(iVar9,1,0);
        iVar10 = *(int *)(iVar8 + 0x20);
        iVar9 = 0;
        if (iVar10 != 0) {
          iVar9 = *(int *)(iVar10 + 0x9c);
        }
        if (iVar10 == 0 || iVar9 == 0) goto LAB_0022e7f0;
        UnityEngine.GameObject::SetActive(iVar9,1,0);
      }
      if ((*(int *)(iVar8 + 0x10) != 0) &&
         (iVar8 = Player::GetRebirthTimer(*(int *)(iVar8 + 0x10),0), iVar8 != 0)) {
        iVar9 = Timer::Ready(iVar8,0);
        if (iVar9 != 0) {
          return;
        }
        uVar7 = Timer::GetTimeSpan(iVar8,0);
        iVar8 = UserStateUI::GetInstance(0,0);
        if (iVar8 != 0) {
          uVar18 = CONCAT44(uVar7,uVar7);
        }
        uVar18 = FloatVectorSub(0x40c0000040c00000,uVar18,2,0x20);
        uVar18 = FPToFixed(uVar18,0,0,3,0x20);
        if (iVar8 != 0) {
          *(int *)(iVar8 + 0x84) = (int)uVar18;
          return;
        }
      }
    }
    else {
      if (*(char *)(iVar8 + 0x25) == '\0') {
        return;
      }
      iVar9 = UserStateUI::GetInstance(0,0);
      if (iVar9 != 0) {
        UserStateUI::PopItemList(iVar9,0,0);
        *(undefined2 *)(iVar8 + 0x24) = 0;
        iVar9 = *(int *)(iVar8 + 0x20);
        iVar8 = 0;
        if (iVar9 != 0) {
          iVar8 = *(int *)(iVar9 + 0x9c);
        }
        if (iVar9 != 0 && iVar8 != 0) {
          if (pcRam01423e94 == (code *)0x0) {
            pcRam01423e94 =
                 (code *)func_0x00e8c184("UnityEngine.GameObject::SetActive(System.Boolean)");
          }
                    /* WARNING: Could not recover jumptable at 0x004f1154. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*pcRam01423e94)(iVar8,0);
          return;
        }
      }
    }
  }
LAB_0022e7f0:
  iVar8 = func_0x00e899f0();
  GameSubUI::OnDestroy(iVar8,0);
  *(undefined8 *)(iVar8 + 0x10) = 0;
  return;
}



// void CoopHUDBattle__UpdateRemotePlayer (CoopHUDBattle_o* __this, const MethodInfo* method);
// RVA 0x22a644

/* WARNING: Removing unreachable block (ram,0x0022dc68) */

void CoopHUDBattle::UpdateRemotePlayer(int param_1)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int iVar7;
  int iVar8;
  int extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 *puVar9;
  undefined4 *puVar10;
  undefined4 *unaff_r8;
  int unaff_r10;
  char cVar11;
  char cVar12;
  undefined1 uVar13;
  undefined1 in_q8 [16];
  undefined8 uVar14;
  undefined1 auStack_130 [4];
  undefined4 *puStack_12c;
  undefined4 *puStack_128;
  int iStack_124;
  undefined4 *puStack_120;
  undefined4 *puStack_11c;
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
  undefined4 *puStack_b4;
  undefined4 uStack_b0;
  undefined4 *puStack_ac;
  undefined4 uStack_a8;
  undefined4 *puStack_a4;
  int iStack_a0;
  int iStack_9c;
  undefined4 *puStack_98;
  undefined1 auStack_94 [4];
  undefined4 *puStack_90;
  undefined4 uStack_8c;
  int iStack_88;
  undefined *puStack_7c;
  int iStack_78;
  undefined1 *puStack_74;
  int iStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  if (cRam0141e894 == '\x01') {
    iVar7 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar7 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar7;
    cRam0141e894 = '\x01';
  }
  if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar7 = GameApp::GetInstance(0,0);
  if ((iVar7 != 0) && (iVar7 = GameApp::GetGameMode(iVar7,0), iVar7 != 0)) {
    iVar7 = GameMode::IsCoopMode(iVar7,0);
    cVar12 = cRam0141e8c4;
    if (iVar7 != 1) {
      return;
    }
    if (*(int *)(param_1 + 0x20) != 0) {
      puStack_74 = auStack_68 + 0x60;
      puStack_6c = auStack_130;
      iStack_78 = iRam0022dd88 + 0x22d7a4;
      puStack_7c = PTR____gxx_personality_sj0_0127c070;
      iStack_70 = (uRam0022dd8c | 1) + 0x22d7be;
      __Unwind_SjLj_Register(auStack_94);
      if (cVar12 == '\0') {
        puStack_90 = (undefined4 *)0xffffffff;
        uVar2 = func_0x00e8e7f8(0x3fd);
        *(undefined4 *)PTR_DAT_0127ee44 = uVar2;
        puStack_90 = (undefined4 *)0xffffffff;
        uVar2 = func_0x00e8e7f8(0xcd);
        *(undefined4 *)PTR_DAT_0127cb14 = uVar2;
        puStack_90 = (undefined4 *)0xffffffff;
        uVar2 = func_0x00e8e7f8(0x3fe);
        *(undefined4 *)PTR_DAT_0127ed78 = uVar2;
        puStack_90 = (undefined4 *)0xffffffff;
        uVar2 = func_0x00e8e7f8(7);
        *(undefined4 *)PTR_DAT_0127c314 = uVar2;
        puStack_90 = (undefined4 *)0xffffffff;
        uVar2 = func_0x00e8e864(0x800001f8);
        *(undefined4 *)PTR_DAT_0127ee1c = uVar2;
        puStack_90 = (undefined4 *)0xffffffff;
        uVar2 = func_0x00e8e864(0x800001f9);
        *(undefined4 *)PTR_DAT_0127edfc = uVar2;
        puStack_90 = (undefined4 *)0xffffffff;
        uVar2 = func_0x00e8e864(0x800001fa);
        *(undefined4 *)PTR_DAT_0127ed58 = uVar2;
        puStack_90 = (undefined4 *)0xffffffff;
        uVar2 = func_0x00e8e864(0x800001fb);
        *(undefined4 *)PTR_DAT_0127ed38 = uVar2;
        cRam0141e8c4 = '\x01';
      }
      uStack_d4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      uStack_d0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      uStack_cc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      puVar5 = &uStack_c8;
      puVar9 = (undefined4 *)0xffffffff;
      uStack_c8 = 0;
      uStack_d8 = 0;
      puStack_90 = (undefined4 *)0xffffffff;
      uStack_c4 = uStack_d4;
      uStack_c0 = uStack_d0;
      uStack_bc = uStack_cc;
      iStack_a0 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ee44);
      puStack_90 = (undefined4 *)0xffffffff;
      System.Collections.Generic.List<Cookie>::_ctor(iStack_a0,*(undefined4 *)PTR_DAT_0127ee1c);
      puStack_90 = (undefined4 *)0xffffffff;
      iVar3 = UserStateUI::GetInstance(0,0);
      iVar7 = unaff_r10;
      if (iVar3 == 0) {
        puStack_90 = (undefined4 *)0xffffffff;
        func_0x00e899f0();
        puVar10 = &uStack_c8;
        cVar11 = SBORROW4(iStack_88,1);
        cVar12 = iStack_88 + -1 < 0;
        uVar13 = iStack_88 == 1;
        if (!(bool)uVar13) goto LAB_0022dd72;
        piVar4 = (int *)___cxa_begin_catch(uStack_8c);
        unaff_r8 = (undefined4 *)*piVar4;
        puStack_90 = (undefined4 *)0xffffffff;
        ___cxa_end_catch();
        puVar9 = (undefined4 *)0x0;
      }
      else {
        puStack_90 = (undefined4 *)0xffffffff;
        puVar9 = (undefined4 *)UserStateUI::GetRemotePlayerList(iVar3,0);
        if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
          puStack_90 = (undefined4 *)0xffffffff;
          func_0x00e97f1c();
        }
        puVar10 = (undefined4 *)0xffffffff;
        puStack_90 = (undefined4 *)0xffffffff;
        iVar3 = GameApp::GetInstance(0,0);
        cVar12 = iVar3 < 0;
        cVar11 = '\0';
        uVar13 = 1;
        if (iVar3 == 0) goto LAB_0022dd60;
        puStack_90 = (undefined4 *)0xffffffff;
        uVar14 = GameApp::GetGameWorld(iVar3,0);
        uVar2 = (undefined4)((ulonglong)uVar14 >> 0x20);
        iVar3 = (int)uVar14;
        cVar12 = iVar3 < 0;
        cVar11 = '\0';
        uVar13 = 1;
        if (iVar3 == 0) goto LAB_0022dd56;
        puVar10 = (undefined4 *)0xffffffff;
        puStack_90 = (undefined4 *)0xffffffff;
        iStack_9c = GameWorld::GetRemotePlayers(iVar3,0);
        cVar12 = (int)puVar9 < 0;
        cVar11 = '\0';
        uVar13 = 1;
        if (puVar9 == (undefined4 *)0x0) goto LAB_0022dd60;
        puStack_128 = (undefined4 *)PTR_DAT_0127edfc;
        puStack_90 = (undefined4 *)0xffffffff;
        System.Collections.Generic.List<Cookie>::GetEnumerator
                  (&uStack_e8,puVar9,*(undefined4 *)PTR_DAT_0127edfc);
        uStack_c8 = uStack_e8;
        uStack_c4 = uStack_e4;
        uStack_c0 = uStack_e0;
        uStack_bc = uStack_dc;
        puStack_11c = (undefined4 *)PTR_DAT_0127ed38;
        puStack_120 = (undefined4 *)PTR_DAT_0127ed58;
        while( true ) {
          puStack_90 = (undefined4 *)0x12;
          iVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                            (&uStack_c8,*puStack_11c);
          if (iVar3 != 1) break;
          puStack_90 = (undefined4 *)0x13;
          iVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                            (&uStack_c8,*puStack_120);
          if (iVar3 == 0) {
            puStack_90 = (undefined4 *)0x1;
            func_0x00e899f0();
            iVar3 = extraout_r1;
          }
          puStack_90 = (undefined4 *)0x2;
          iStack_124 = iVar3;
          iVar3 = UserStateUI.RemotePlayerUI::get_RemotePlayer(iVar3,0);
          if (iVar3 == 0) {
            puStack_90 = (undefined4 *)0x3;
            iVar3 = func_0x00e899f0();
          }
          puStack_90 = (undefined4 *)0x4;
          uVar2 = Player::GetGameObject(iVar3,0);
          puStack_90 = (undefined4 *)0x5;
          iVar3 = UnityEngine.Object::op_Equality(0,uVar2,0,0);
          if (iVar3 != 0) goto LAB_0022da4e;
          puStack_90 = (undefined4 *)0x6;
          iVar3 = UserStateUI.RemotePlayerUI::get_RemotePlayer(iStack_124,0);
          if (iVar3 == 0) {
            puStack_90 = (undefined4 *)0x7;
            iVar3 = func_0x00e899f0();
          }
          puStack_90 = (undefined4 *)0x8;
          iVar3 = Player::GetGameObject(iVar3,0);
          if (iVar3 == 0) {
            puStack_90 = (undefined4 *)0x9;
            iVar3 = func_0x00e899f0();
          }
          puStack_90 = (undefined4 *)0xa;
          iVar3 = UnityEngine.GameObject::get_active(iVar3,0);
          if (iVar3 != 1) goto LAB_0022da4e;
          puStack_90 = (undefined4 *)0xb;
          puStack_12c = (undefined4 *)UserStateUI.RemotePlayerUI::get_RemotePlayer(iStack_124,0);
          if (iStack_9c == 0) {
            puStack_90 = (undefined4 *)0xc;
            func_0x00e899f0();
          }
          puStack_90 = (undefined4 *)0xd;
          func_0x00e97d5c(&uStack_b8,0x18,iStack_9c);
          puStack_90 = (undefined4 *)0xe;
          iVar3 = (*(code *)*puStack_b4)(uStack_b8,puStack_12c);
          if (iVar3 == 0) {
LAB_0022da4e:
            if (iStack_a0 == 0) {
              puStack_90 = (undefined4 *)0xf;
              func_0x00e899f0();
            }
            puStack_90 = (undefined4 *)0x10;
            func_0x00e97d5c(&uStack_b0,0x16,iStack_a0);
            puStack_90 = (undefined4 *)0x11;
            (*(code *)*puStack_ac)(uStack_b0,iStack_124);
          }
        }
        unaff_r8 = (undefined4 *)0x0;
        puVar9 = (undefined4 *)0x97;
      }
      puVar5 = &uStack_c8;
      puVar10 = (undefined4 *)0xffffffff;
      uStack_f8 = uStack_c8;
      uStack_f4 = uStack_c4;
      uStack_f0 = uStack_c0;
      uStack_ec = uStack_bc;
      puStack_90 = (undefined4 *)0xffffffff;
      iVar3 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127ed78);
      cVar12 = iVar3 < 0;
      cVar11 = '\0';
      uVar13 = 1;
      if (iVar3 == 0) goto LAB_0022dd60;
      puStack_90 = (undefined4 *)0xffffffff;
      func_0x00e97d9c(&uStack_a8,0,*(undefined4 *)PTR_DAT_0127c314);
      puStack_90 = (undefined4 *)0xffffffff;
      (*(code *)*puStack_a4)(uStack_a8);
      puVar5 = (undefined4 *)0x0;
      if (puVar9 != (undefined4 *)0x97) {
        cVar12 = (int)unaff_r8 < 0;
        uVar13 = unaff_r8 == (undefined4 *)0x0;
        cVar11 = '\0';
        puVar5 = puVar9;
        if (!(bool)uVar13) goto LAB_0022dd66;
      }
      cVar12 = iStack_a0 < 0;
      cVar11 = '\0';
      uVar13 = 1;
      uVar2 = extraout_r1_00;
      puStack_98 = puVar5;
      if (iStack_a0 == 0) goto LAB_0022dd56;
      puStack_90 = (undefined4 *)0xffffffff;
      puStack_12c = unaff_r8;
      System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_108,iStack_a0,*puStack_128);
      uStack_d8 = uStack_108;
      uStack_d4 = uStack_104;
      uStack_d0 = uStack_100;
      uStack_cc = uStack_fc;
      while( true ) {
        puStack_90 = (undefined4 *)0x17;
        iVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          (&uStack_d8,*puStack_11c);
        puVar5 = puStack_12c;
        if (iVar3 != 1) break;
        puStack_90 = (undefined4 *)0x18;
        iStack_124 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                               (&uStack_d8,*puStack_120);
        puStack_90 = (undefined4 *)0x14;
        iVar3 = UserStateUI::GetInstance(0,0);
        if (iVar3 == 0) {
          puStack_90 = (undefined4 *)0x15;
          iVar3 = func_0x00e899f0();
        }
        puStack_90 = (undefined4 *)0x16;
        UserStateUI::RemoveRemotePlayer(iVar3,iStack_124,0);
      }
      puVar9 = (undefined4 *)0xd7;
      puVar10 = (undefined4 *)0xffffffff;
      uStack_118 = uStack_d8;
      uStack_114 = uStack_d4;
      uStack_110 = uStack_d0;
      uStack_10c = uStack_cc;
      puStack_90 = (undefined4 *)0xffffffff;
      iVar3 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127ed78);
      cVar12 = iVar3 < 0;
      cVar11 = '\0';
      uVar13 = 1;
      if (iVar3 == 0) goto LAB_0022dd60;
      puStack_90 = (undefined4 *)0xffffffff;
      func_0x00e97d9c(&uStack_a8,0,*(undefined4 *)PTR_DAT_0127c314);
      puStack_90 = (undefined4 *)0xffffffff;
      (*(code *)*puStack_a4)(uStack_a8);
      cVar12 = iStack_9c < 0;
      cVar11 = '\0';
      uVar13 = 1;
      uVar2 = extraout_r1_01;
      if (iStack_9c == 0) goto LAB_0022dd56;
      puVar9 = (undefined4 *)0x0;
      puVar10 = (undefined4 *)0xffffffff;
      puVar6 = &uStack_a8;
      do {
        puStack_90 = puVar10;
        func_0x00e97d5c(puVar6,0x14,iStack_9c);
        puStack_90 = puVar10;
        iVar7 = (*(code *)*puStack_a4)(uStack_a8);
        if (iVar7 <= (int)puVar9) {
          __Unwind_SjLj_Unregister(auStack_94);
          return;
        }
        puStack_90 = puVar10;
        func_0x00e97d5c(puVar6,0x1f,iStack_9c);
        puStack_90 = puVar10;
        uVar14 = (*(code *)*puStack_a4)(uStack_a8,puVar9);
        uVar2 = (undefined4)((ulonglong)uVar14 >> 0x20);
        iVar3 = (int)uVar14;
        cVar12 = iVar3 < 0;
        cVar11 = '\0';
        uVar13 = 1;
        unaff_r8 = puVar6;
        iVar7 = unaff_r10;
        if (iVar3 == 0) goto LAB_0022dd56;
        puStack_90 = puVar10;
        uVar2 = Player::GetGameObject(iVar3,0);
        puStack_90 = puVar10;
        iVar3 = UnityEngine.Object::op_Inequality(0,uVar2,0,0);
        cVar11 = '\0';
        if (iVar3 != 0) {
          uVar13 = 0;
          cVar12 = '\0';
          puStack_90 = puVar10;
          func_0x00e97d5c(puVar6,0x1f,iStack_9c);
          puStack_90 = puVar10;
          uVar14 = (*(code *)*puStack_a4)(uStack_a8,puVar9);
          uVar2 = (undefined4)((ulonglong)uVar14 >> 0x20);
          if ((int)uVar14 == 0) goto LAB_0022dd56;
          uVar13 = 1;
          cVar12 = '\0';
          puStack_90 = puVar10;
          uVar14 = Player::GetGameObject();
          uVar2 = (undefined4)((ulonglong)uVar14 >> 0x20);
          if ((int)uVar14 == 0) goto LAB_0022dd56;
          puStack_90 = puVar10;
          iVar3 = UnityEngine.GameObject::get_active((int)uVar14,0);
          iVar7 = iStack_9c;
          cVar11 = SBORROW4(iVar3,1);
          if (iVar3 == 1) {
            puStack_90 = puVar10;
            puVar5 = (undefined4 *)UserStateUI::GetInstance(0,0);
            while( true ) {
              uVar13 = 0;
              cVar12 = '\0';
              puStack_90 = puVar10;
              func_0x00e97d5c(puVar6,0x1f,iVar7);
              puStack_90 = puVar10;
              uVar2 = (*(code *)*puStack_a4)(uStack_a8,puVar9);
              if (puVar5 != (undefined4 *)0x0) break;
LAB_0022dd56:
              puStack_90 = (undefined4 *)0xffffffff;
              func_0x00e899f0(0xffffffff,uVar2);
LAB_0022dd60:
              puStack_90 = puVar10;
              func_0x00e899f0();
LAB_0022dd66:
              puStack_90 = (undefined4 *)0xffffffff;
              func_0x001c50f0(unaff_r8);
LAB_0022dd72:
              puStack_90 = (undefined4 *)0xffffffff;
              __Unwind_SjLj_Resume();
              puStack_90 = (undefined4 *)0xffffffff;
              uVar14 = func_0x001c50f0(puVar5);
              puVar6 = (undefined4 *)uVar14;
              if ((bool)uVar13 || cVar12 != cVar11) {
                if (cRam0141e908 == '\x01') {
                  iVar7 = *(int *)PTR_DAT_0127cb14;
                }
                else {
                  iVar7 = func_0x00e8e7f8(0xcd,(int)((ulonglong)uVar14 >> 0x20),(int)puVar6 << 4);
                  *(int *)PTR_DAT_0127cb14 = iVar7;
                  cRam0141e908 = '\x01';
                }
                if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                iVar7 = GameApp::GetInstance(0,0);
                if ((iVar7 != 0) && (iVar7 = GameApp::GetGameWorld(iVar7,0), iVar7 != 0)) {
                  iVar7 = GameWorld::get_BattleInfo(iVar7,0);
                  if (iVar7 == 0) {
                    return;
                  }
                  iVar3 = UserStateUI::GetInstance(0,0);
                  if (iVar3 != 0) {
                    *(int *)(iVar3 + 0x78) = iVar7;
                    return;
                  }
                }
                func_0x00e899f0();
                return;
              }
            }
            puStack_90 = puVar10;
            UserStateUI::AddRemotePlayerIfNotExist(puVar5,uVar2,0);
            puVar6 = unaff_r8;
            unaff_r10 = iVar7;
          }
        }
        puVar9 = (undefined4 *)((int)puVar9 + 1);
      } while( true );
    }
  }
  iVar7 = func_0x00e899f0();
  if (cRam0141e898 == '\0') {
    uVar2 = func_0x00e8e7f8(0xd7);
    *(undefined4 *)PTR_DAT_0127cc68 = uVar2;
    cRam0141e898 = '\x01';
  }
  if (*(int *)(iVar7 + 0x10) != 0) {
    iVar3 = Player::get_State(*(int *)(iVar7 + 0x10),0);
    puVar1 = PTR_DAT_0127cc68;
    iVar8 = *(int *)PTR_DAT_0127cc68;
    if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar8 = *(int *)puVar1;
    }
    if (iVar3 == *(int *)(*(int *)(iVar8 + 0x50) + 0x24)) {
      if (*(char *)(iVar7 + 0x24) == '\0') {
        *(undefined2 *)(iVar7 + 0x24) = 0x101;
        iVar3 = UserStateUI::GetInstance(0,0);
        if (iVar3 == 0) goto LAB_0022e7f0;
        UserStateUI::PopItemList(iVar3,1,0);
        iVar8 = *(int *)(iVar7 + 0x20);
        iVar3 = 0;
        if (iVar8 != 0) {
          iVar3 = *(int *)(iVar8 + 0x9c);
        }
        if (iVar8 == 0 || iVar3 == 0) goto LAB_0022e7f0;
        UnityEngine.GameObject::SetActive(iVar3,1,0);
      }
      if ((*(int *)(iVar7 + 0x10) != 0) &&
         (iVar7 = Player::GetRebirthTimer(*(int *)(iVar7 + 0x10),0), iVar7 != 0)) {
        iVar3 = Timer::Ready(iVar7,0);
        if (iVar3 != 0) {
          return;
        }
        uVar2 = Timer::GetTimeSpan(iVar7,0);
        iVar7 = UserStateUI::GetInstance(0,0);
        uVar14 = in_q8._0_8_;
        if (iVar7 != 0) {
          uVar14 = CONCAT44(uVar2,uVar2);
        }
        uVar14 = FloatVectorSub(0x40c0000040c00000,uVar14,2,0x20);
        uVar14 = FPToFixed(uVar14,0,0,3,0x20);
        if (iVar7 != 0) {
          *(int *)(iVar7 + 0x84) = (int)uVar14;
          return;
        }
      }
    }
    else {
      if (*(char *)(iVar7 + 0x25) == '\0') {
        return;
      }
      iVar3 = UserStateUI::GetInstance(0,0);
      if (iVar3 != 0) {
        UserStateUI::PopItemList(iVar3,0,0);
        *(undefined2 *)(iVar7 + 0x24) = 0;
        iVar3 = *(int *)(iVar7 + 0x20);
        iVar7 = 0;
        if (iVar3 != 0) {
          iVar7 = *(int *)(iVar3 + 0x9c);
        }
        if (iVar3 != 0 && iVar7 != 0) {
          if (pcRam01423e94 == (code *)0x0) {
            pcRam01423e94 =
                 (code *)func_0x00e8c184("UnityEngine.GameObject::SetActive(System.Boolean)");
          }
                    /* WARNING: Could not recover jumptable at 0x004f1154. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*pcRam01423e94)(iVar7,0);
          return;
        }
      }
    }
  }
LAB_0022e7f0:
  iVar7 = func_0x00e899f0();
  GameSubUI::OnDestroy(iVar7,0);
  *(undefined8 *)(iVar7 + 0x10) = 0;
  return;
}



// void CoopHUDBattle__UpdateRebirthTimer (CoopHUDBattle_o* __this, const MethodInfo* method);
// RVA 0x22a6c8

void CoopHUDBattle::UpdateRebirthTimer(int param_1)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined8 in_d16;
  undefined8 uVar5;
  
  if (cRam0141e898 == '\0') {
    uVar2 = func_0x00e8e7f8(0xd7);
    *(undefined4 *)PTR_DAT_0127cc68 = uVar2;
    cRam0141e898 = '\x01';
  }
  if (*(int *)(param_1 + 0x10) != 0) {
    iVar3 = Player::get_State(*(int *)(param_1 + 0x10),0);
    puVar1 = PTR_DAT_0127cc68;
    iVar4 = *(int *)PTR_DAT_0127cc68;
    if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar4 = *(int *)puVar1;
    }
    if (iVar3 == *(int *)(*(int *)(iVar4 + 0x50) + 0x24)) {
      if (*(char *)(param_1 + 0x24) == '\0') {
        *(undefined2 *)(param_1 + 0x24) = 0x101;
        iVar3 = UserStateUI::GetInstance(0,0);
        if (iVar3 == 0) goto LAB_0022e7f0;
        UserStateUI::PopItemList(iVar3,1,0);
        iVar4 = *(int *)(param_1 + 0x20);
        iVar3 = 0;
        if (iVar4 != 0) {
          iVar3 = *(int *)(iVar4 + 0x9c);
        }
        if (iVar4 == 0 || iVar3 == 0) goto LAB_0022e7f0;
        UnityEngine.GameObject::SetActive(iVar3,1,0);
      }
      if ((*(int *)(param_1 + 0x10) != 0) &&
         (iVar3 = Player::GetRebirthTimer(*(int *)(param_1 + 0x10),0), iVar3 != 0)) {
        iVar4 = Timer::Ready(iVar3,0);
        if (iVar4 != 0) {
          return;
        }
        uVar2 = Timer::GetTimeSpan(iVar3,0);
        iVar3 = UserStateUI::GetInstance(0,0);
        if (iVar3 != 0) {
          in_d16 = CONCAT44(uVar2,uVar2);
        }
        uVar5 = FloatVectorSub(0x40c0000040c00000,in_d16,2,0x20);
        uVar5 = FPToFixed(uVar5,0,0,3,0x20);
        if (iVar3 != 0) {
          *(int *)(iVar3 + 0x84) = (int)uVar5;
          return;
        }
      }
    }
    else {
      if (*(char *)(param_1 + 0x25) == '\0') {
        return;
      }
      iVar3 = UserStateUI::GetInstance(0,0);
      if (iVar3 != 0) {
        UserStateUI::PopItemList(iVar3,0,0);
        *(undefined2 *)(param_1 + 0x24) = 0;
        iVar4 = *(int *)(param_1 + 0x20);
        iVar3 = 0;
        if (iVar4 != 0) {
          iVar3 = *(int *)(iVar4 + 0x9c);
        }
        if (iVar4 != 0 && iVar3 != 0) {
          if (pcRam01423e94 == (code *)0x0) {
            pcRam01423e94 =
                 (code *)func_0x00e8c184("UnityEngine.GameObject::SetActive(System.Boolean)");
          }
                    /* WARNING: Could not recover jumptable at 0x004f1154. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*pcRam01423e94)(iVar3,0);
          return;
        }
      }
    }
  }
LAB_0022e7f0:
  iVar3 = func_0x00e899f0();
  GameSubUI::OnDestroy(iVar3,0);
  *(undefined8 *)(iVar3 + 0x10) = 0;
  return;
}



// void CoopHUDBattle__OnDestroy (CoopHUDBattle_o* __this, const MethodInfo* method);
// RVA 0x22a7f4

void CoopHUDBattle::OnDestroy(int param_1)

{
  GameSubUI::OnDestroy(param_1,0);
  *(undefined8 *)(param_1 + 0x10) = 0;
  return;
}



