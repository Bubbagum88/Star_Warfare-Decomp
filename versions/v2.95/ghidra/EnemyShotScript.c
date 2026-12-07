// EnemyShotScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void EnemyShotScript___ctor (EnemyShotScript_o* __this, const MethodInfo* method);
// RVA 0x11f2b4

void EnemyShotScript::_ctor(int param_1)

{
  *(undefined4 *)(param_1 + 0x1c) = 0x41000000;
  *(undefined4 *)(param_1 + 0x20) = 5;
  *(undefined4 *)(param_1 + 0x24) = 5;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(param_1);
  return;
}



// void EnemyShotScript__Start (EnemyShotScript_o* __this, const MethodInfo* method);
// RVA 0x11f2c8

void EnemyShotScript::Start(void)

{
  return;
}



// void EnemyShotScript__Update (EnemyShotScript_o* __this, const MethodInfo* method);
// RVA 0x11f2cc

void EnemyShotScript::Update(int param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  float fVar10;
  undefined4 *puVar11;
  undefined4 uVar12;
  int *piVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 extraout_s1;
  undefined8 uVar17;
  undefined8 uStack_220;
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
  undefined8 uStack_1cc;
  undefined4 uStack_1c4;
  undefined4 uStack_1c0;
  undefined4 uStack_1bc;
  undefined4 uStack_1b8;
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
  undefined8 uStack_14c;
  undefined4 uStack_144;
  undefined8 uStack_140;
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
  int iStack_e4;
  int iStack_e0;
  undefined4 uStack_dc;
  undefined1 *puStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  int iStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 auStack_bc [3];
  undefined4 uStack_b0;
  int iStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 auStack_8c [3];
  undefined4 uStack_80;
  int iStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined8 uStack_5c;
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
  undefined1 auStack_2c [4];
  undefined4 uStack_28;
  undefined1 auStack_24 [4];
  
  if (*(int *)(param_1 + 0x28) == 0) {
    iVar5 = UnityEngine.Component::get_transform(param_1,0);
    uVar16 = *(undefined4 *)(param_1 + 0x10);
    uVar14 = *(undefined4 *)(param_1 + 0x14);
    uVar12 = *(undefined4 *)(param_1 + 0x18);
    uStack_cc = UnityEngine.Time::get_deltaTime(0,0);
    iStack_c8 = 0;
    uStack_d0 = uVar12;
    UnityEngine.Vector3::op_Multiply(&uStack_98,0,uVar16,uVar14);
    iVar6 = 0;
    if (iVar5 != 0) {
      uStack_d0 = 0;
      uStack_cc = 0;
      UnityEngine.Transform::Translate(iVar5,uStack_98,uStack_94,uStack_90);
      iVar6 = UnityEngine.Component::get_transform(param_1,0);
      iVar5 = UnityEngine.Component::get_transform(param_1,0);
      if (iVar5 != 0) {
        uVar14 = 0;
        UnityEngine.Transform::get_position(&uStack_a4,iVar5,0);
        uStack_d0 = *(undefined4 *)(param_1 + 0x18);
        uStack_cc = 0x41200000;
        iStack_c8 = 0;
        UnityEngine.Vector3::op_Multiply
                  (&uStack_b0,0,*(undefined4 *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0x14));
        uStack_d0 = uStack_9c;
        uStack_cc = uStack_b0;
        iStack_c8 = iStack_ac;
        uStack_c4 = uStack_a8;
        uStack_c0 = 0;
        UnityEngine.Vector3::op_Addition(auStack_bc,0,uStack_a4,uStack_a0);
        param_1 = iStack_ac;
        uVar12 = uStack_a8;
        if (iVar6 != 0) {
          puVar11 = auStack_bc;
LAB_001234a2:
          uStack_d0 = 0;
          UnityEngine.Transform::LookAt(iVar6,*puVar11,puVar11[1],puVar11[2]);
          return;
        }
      }
    }
  }
  else {
    if (*(int *)(param_1 + 0x28) != 1) {
      return;
    }
    uVar14 = *(undefined4 *)(param_1 + 0x10);
    uVar16 = *(undefined4 *)(param_1 + 0x14);
    uVar12 = *(undefined4 *)(param_1 + 0x18);
    UnityEngine.Physics::get_gravity(auStack_2c,0,0);
    UnityEngine.Vector3::get_up(&uStack_38,0,0);
    uStack_d0 = uStack_34;
    uStack_cc = uStack_30;
    iStack_c8 = 0;
    UnityEngine.Vector3::op_Multiply(&uStack_44,0,uStack_28,uStack_38);
    uStack_cc = UnityEngine.Time::get_deltaTime(0,0);
    uStack_d0 = uStack_3c;
    iStack_c8 = 0;
    UnityEngine.Vector3::op_Multiply(&uStack_50,0,uStack_44,uStack_40);
    uStack_cc = uStack_50;
    iStack_c8 = uStack_4c;
    uStack_c4 = uStack_48;
    uStack_c0 = 0;
    uStack_d0 = uVar12;
    UnityEngine.Vector3::op_Addition(&uStack_5c,0,uVar14,uVar16);
    *(undefined4 *)(param_1 + 0x18) = uStack_54;
    *(undefined8 *)(param_1 + 0x10) = uStack_5c;
    iVar5 = UnityEngine.Component::get_transform(param_1,0);
    uVar16 = *(undefined4 *)(param_1 + 0x10);
    uVar14 = *(undefined4 *)(param_1 + 0x14);
    uVar12 = *(undefined4 *)(param_1 + 0x18);
    uStack_cc = UnityEngine.Time::get_deltaTime(0,0);
    iStack_c8 = 0;
    uStack_d0 = uVar12;
    UnityEngine.Vector3::op_Multiply(&uStack_68,0,uVar16,uVar14);
    iVar6 = 0;
    if (iVar5 != 0) {
      uStack_d0 = 0;
      uStack_cc = 0;
      UnityEngine.Transform::Translate(iVar5,uStack_68,uStack_64,uStack_60);
      iVar6 = UnityEngine.Component::get_transform(param_1,0);
      iVar5 = UnityEngine.Component::get_transform(param_1,0);
      if (iVar5 != 0) {
        uVar14 = 0;
        UnityEngine.Transform::get_position(&uStack_74,iVar5,0);
        uStack_d0 = *(undefined4 *)(param_1 + 0x18);
        uStack_cc = 0x41200000;
        iStack_c8 = 0;
        UnityEngine.Vector3::op_Multiply
                  (&uStack_80,0,*(undefined4 *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0x14));
        uStack_d0 = uStack_6c;
        uStack_cc = uStack_80;
        iStack_c8 = iStack_7c;
        uStack_c4 = uStack_78;
        uStack_c0 = 0;
        UnityEngine.Vector3::op_Addition(auStack_8c,0,uStack_74,uStack_70);
        param_1 = iStack_7c;
        uVar12 = uStack_78;
        if (iVar6 != 0) {
          puVar11 = auStack_8c;
          goto LAB_001234a2;
        }
      }
    }
  }
  uVar17 = func_0x00e899f0();
  iVar9 = (int)((ulonglong)uVar17 >> 0x20);
  iVar5 = (int)uVar17;
  uStack_d4 = 0x1234bb;
  uStack_ec = 0;
  uStack_f0 = uVar14;
  uStack_e8 = uVar16;
  iStack_e4 = param_1;
  iStack_e0 = iVar6;
  uStack_dc = uVar12;
  puStack_d8 = auStack_24 + 0x1c;
  if (cRam0141d1b4 == '\0') {
    uVar12 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar12;
    uVar12 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar12;
    uVar12 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar12;
    uVar12 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar12;
    uVar12 = func_0x00e8f1d0(0x229);
    *(undefined4 *)PTR_DAT_0127dcb0 = uVar12;
    uVar12 = func_0x00e8f1d0(0x22a);
    *(undefined4 *)PTR_DAT_0127dcb4 = uVar12;
    uVar12 = func_0x00e8f1d0(0x22b);
    *(undefined4 *)PTR_DAT_0127dcb8 = uVar12;
    uVar12 = func_0x00e8f1d0(0x22c);
    cRam0141d1b4 = '\x01';
    *(undefined4 *)PTR_DAT_0127dcbc = uVar12;
  }
  uStack_130 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_12c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_128 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_108 = 0;
  uStack_f4 = 0;
  uStack_124 = 0;
  uStack_140 = 0;
  uStack_14c = 0;
  uStack_f8 = 0;
  uStack_134 = 0;
  uStack_138 = 0;
  uStack_144 = 0;
  uStack_120 = uStack_130;
  uStack_11c = uStack_12c;
  uStack_118 = uStack_128;
  uStack_114 = uStack_130;
  uStack_110 = uStack_12c;
  uStack_10c = uStack_128;
  uStack_104 = uStack_130;
  uStack_100 = uStack_12c;
  uStack_fc = uStack_128;
  if ((iVar9 != 0) && (iVar6 = UnityEngine.Component::get_gameObject(iVar9,0), iVar6 != 0)) {
    iVar6 = UnityEngine.GameObject::get_layer(iVar6,0);
    puVar2 = PTR_DAT_0127cc1c;
    iVar7 = *(int *)PTR_DAT_0127cc1c;
    if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar7 = *(int *)puVar2;
    }
    if (iVar6 != *(int *)(*(int *)(iVar7 + 0x50) + 0x14)) {
      iVar6 = UnityEngine.Component::get_gameObject(iVar9,0);
      if (iVar6 == 0) goto LAB_00123c16;
      iVar6 = UnityEngine.GameObject::get_layer(iVar6,0);
      iVar7 = *(int *)puVar2;
      if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar7 = *(int *)puVar2;
      }
      if (iVar6 != *(int *)(*(int *)(iVar7 + 0x50) + 0x24)) {
        iVar6 = UnityEngine.Component::get_gameObject(iVar9,0);
        if (iVar6 == 0) goto LAB_00123c16;
        iVar6 = UnityEngine.GameObject::get_layer(iVar6,0);
        iVar7 = *(int *)puVar2;
        if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar7 = *(int *)puVar2;
        }
        if (iVar6 != *(int *)(*(int *)(iVar7 + 0x50) + 8)) {
          iVar6 = UnityEngine.Component::get_gameObject(iVar9,0);
          if (iVar6 == 0) goto LAB_00123c16;
          iVar6 = UnityEngine.GameObject::get_layer(iVar6,0);
          iVar7 = *(int *)puVar2;
          if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar7 = *(int *)puVar2;
          }
          if (iVar6 != *(int *)(*(int *)(iVar7 + 0x50) + 4)) {
            iVar6 = UnityEngine.Component::get_gameObject(iVar9,0);
            if (iVar6 == 0) goto LAB_00123c16;
            iVar6 = UnityEngine.GameObject::get_layer(iVar6,0);
            iVar7 = *(int *)puVar2;
            if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar7 = *(int *)puVar2;
            }
            if (iVar6 != *(int *)(*(int *)(iVar7 + 0x50) + 0x10)) {
              return;
            }
          }
        }
      }
    }
    uVar12 = UnityEngine.Component::get_gameObject(iVar5,0);
    UnityEngine.Object::DestroyObject(0,uVar12,0);
    uVar12 = *(undefined4 *)PTR_DAT_0127dcb0;
    iVar6 = UnityEngine.Component::get_gameObject(iVar5,0);
    if ((iVar6 != 0) && (iVar6 = UnityEngine.GameObject::get_transform(iVar6,0), iVar6 != 0)) {
      UnityEngine.Transform::get_position(&uStack_158,iVar6,0);
      uVar14 = uStack_158;
      uVar16 = uStack_150;
      uVar15 = uStack_154;
      if (*(int *)(iVar5 + 0x30) == 6) {
        uVar12 = *(undefined4 *)PTR_DAT_0127dcb8;
      }
      else if (*(int *)(iVar5 + 0x30) == 5) {
        uVar12 = *(undefined4 *)PTR_DAT_0127dcb4;
        iVar6 = UnityEngine.Component::get_gameObject(iVar9,0);
        if (iVar6 == 0) goto LAB_00123c16;
        iVar6 = UnityEngine.GameObject::get_layer(iVar6,0);
        iVar7 = *(int *)puVar2;
        if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar7 = *(int *)puVar2;
        }
        if (iVar6 == *(int *)(*(int *)(iVar7 + 0x50) + 8)) {
          UnityEngine.Vector3::get_down(&uStack_164,0,0);
          UnityEngine.Vector3::op_Addition
                    (&uStack_170,0,uStack_158,uStack_154,uStack_150,uStack_164,uStack_160,uStack_15c
                     ,0);
          uVar14 = uStack_170;
          uVar16 = uStack_168;
          uVar15 = uStack_16c;
        }
      }
      piVar8 = (int *)UnityEngine.Resources::Load(0,uVar12,0);
      piVar13 = (int *)0x0;
      if (piVar8 != (int *)0x0) {
        if (*piVar8 != *(int *)PTR_DAT_0127c750) {
          piVar8 = (int *)0x0;
        }
        piVar13 = piVar8;
      }
      UnityEngine.Quaternion::get_identity(&uStack_180,0,0);
      UnityEngine.Object::Instantiate
                (0,piVar13,uVar14,uVar15,uVar16,uStack_180,uStack_17c,uStack_178,uStack_174,0);
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar6 = GameApp::GetInstance(0,0);
      if ((iVar6 != 0) && (iVar6 = GameApp::GetGameWorld(iVar6,0), iVar6 != 0)) {
        iVar6 = GameWorld::GetPlayer(iVar6,0);
        iVar9 = UnityEngine.Component::get_gameObject(iVar9,0);
        if (iVar9 != 0) {
          iVar9 = UnityEngine.GameObject::get_layer(iVar9,0);
          iVar7 = *(int *)puVar2;
          if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar7 = *(int *)puVar2;
          }
          if ((iVar9 == *(int *)(*(int *)(iVar7 + 0x50) + 0x14)) && (*(uint *)(iVar5 + 0x2c) < 2)) {
            if (iVar6 == 0) goto LAB_00123c16;
            Player::OnHit(iVar6,*(undefined4 *)(iVar5 + 0x20),0);
          }
          puVar1 = PTR_DAT_0127c380;
          if (1 < *(int *)(iVar5 + 0x2c) - 1U) {
            return;
          }
          if (*(int *)(iVar5 + 0x2c) == 2) {
            iVar9 = *(int *)(iVar5 + 0x34);
            if (iVar9 != 0) {
              iVar7 = *(int *)PTR_DAT_0127c380;
              if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar9 = *(int *)(iVar5 + 0x34);
                iVar7 = *(int *)puVar1;
              }
              iVar9 = System.String::op_Inequality(0,**(undefined4 **)(iVar7 + 0x50),iVar9,0);
              if (iVar9 == 1) {
                piVar8 = (int *)UnityEngine.Resources::Load(0,*(undefined4 *)(iVar5 + 0x34),0);
                piVar13 = (int *)0x0;
                if ((piVar8 != (int *)0x0) && (*piVar8 == *(int *)PTR_DAT_0127c750)) {
                  piVar13 = piVar8;
                }
                iVar9 = UnityEngine.Component::get_transform(iVar5,0);
                if (iVar9 == 0) goto LAB_00123c16;
                UnityEngine.Transform::get_position(&uStack_18c,iVar9,0);
                UnityEngine.Quaternion::get_identity(&uStack_19c,0,0);
                UnityEngine.Object::Instantiate
                          (0,piVar13,uStack_18c,uStack_188,uStack_184,uStack_19c,uStack_198,
                           uStack_194,uStack_190,0);
              }
            }
            iVar9 = AudioManager::GetInstance(0,0);
            iVar7 = UnityEngine.Component::get_transform(iVar5,0);
            if ((iVar7 == 0) ||
               (UnityEngine.Transform::get_position(&uStack_1a8,iVar7,0), iVar9 == 0))
            goto LAB_00123c16;
            AudioManager::PlaySoundAt
                      (iVar9,*(undefined4 *)PTR_DAT_0127dcbc,uStack_1a8,uStack_1a4,uStack_1a0,0);
          }
          if ((iVar6 != 0) && (iVar9 = Player::GetTransform(iVar6,0), iVar9 != 0)) {
            UnityEngine.Transform::get_position(&uStack_1b4,iVar9,0);
            iVar9 = UnityEngine.Component::get_transform(iVar5,0);
            if (iVar9 != 0) {
              UnityEngine.Transform::get_position(&uStack_1c0,iVar9,0);
              UnityEngine.Vector3::op_Subtraction
                        (&uStack_1cc,0,uStack_1b4,uStack_1b0,uStack_1ac,uStack_1c0,uStack_1bc,
                         uStack_1b8,0);
              uStack_138 = uStack_1c4;
              uStack_140 = uStack_1cc;
              fVar10 = (float)UnityEngine.Vector3::get_sqrMagnitude(&uStack_140,0);
              uVar17 = CONCAT44(extraout_s1,*(undefined4 *)(iVar5 + 0x1c));
              uVar17 = FloatVectorMult(uVar17,uVar17,2,0x20);
              if ((float)uVar17 <= fVar10) {
                return;
              }
              if (*(int *)(iVar5 + 0x30) == 10) {
                uVar12 = *(undefined4 *)(iVar5 + 0x24);
LAB_00123c06:
                Player::OnHit(iVar6,uVar12,0);
                return;
              }
              iVar9 = UnityEngine.Component::get_transform(iVar5,0);
              if (iVar9 != 0) {
                UnityEngine.Transform::get_position(&uStack_1d8,iVar9,0);
                iVar9 = Player::GetTransform(iVar6,0);
                if (iVar9 != 0) {
                  UnityEngine.Transform::get_position(&uStack_1e4,iVar9,0);
                  iVar9 = UnityEngine.Component::get_transform(iVar5,0);
                  if (iVar9 != 0) {
                    UnityEngine.Transform::get_position(&uStack_1f0,iVar9,0);
                    UnityEngine.Vector3::op_Subtraction
                              (&uStack_1fc,0,uStack_1e4,uStack_1e0,uStack_1dc,uStack_1f0,uStack_1ec,
                               uStack_1e8,0);
                    UnityEngine.Ray::_ctor
                              (&uStack_108,uStack_1d8,uStack_1d4,uStack_1d0,uStack_1fc,uStack_1f8,
                               uStack_1f4,0);
                    iVar9 = UnityEngine.Component::get_transform(iVar5,0);
                    if (iVar9 != 0) {
                      UnityEngine.Transform::get_position(&uStack_208,iVar9,0);
                      iVar9 = Player::GetTransform(iVar6,0);
                      if (iVar9 != 0) {
                        UnityEngine.Transform::get_position(&uStack_214,iVar9,0);
                        UnityEngine.Vector3::op_Subtraction
                                  (&uStack_220,0,uStack_208,uStack_204,uStack_200,uStack_214,
                                   uStack_210,uStack_20c,0);
                        uStack_144 = uStack_218;
                        uStack_14c = uStack_220;
                        fVar10 = (float)UnityEngine.Vector3::get_sqrMagnitude(&uStack_14c,0);
                        uVar4 = uStack_f4;
                        uVar3 = uStack_f8;
                        uVar15 = uStack_fc;
                        uVar16 = uStack_100;
                        uVar14 = uStack_104;
                        uVar12 = uStack_108;
                        iVar9 = *(int *)puVar2;
                        if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
                          func_0x00e97f1c();
                          iVar9 = *(int *)puVar2;
                        }
                        iVar9 = *(int *)(iVar9 + 0x50);
                        iVar9 = UnityEngine.Physics::Raycast
                                          (0,uVar12,uVar14,uVar16,uVar15,uVar3,uVar4,&uStack_134,
                                           SQRT(fVar10),
                                           1 << (*(uint *)(iVar9 + 0x10) & 0x1f) |
                                           1 << (*(uint *)(iVar9 + 4) & 0x1f) |
                                           1 << (*(uint *)(iVar9 + 0x14) & 0x1f),0);
                        if (iVar9 != 1) {
                          return;
                        }
                        iVar9 = UnityEngine.RaycastHit::get_collider(&uStack_134,0);
                        if ((iVar9 != 0) &&
                           (iVar9 = UnityEngine.Component::get_gameObject(iVar9,0), iVar9 != 0)) {
                          iVar9 = UnityEngine.GameObject::get_layer(iVar9,0);
                          iVar7 = *(int *)puVar2;
                          if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0))
                          {
                            func_0x00e97f1c();
                            iVar7 = *(int *)puVar2;
                          }
                          if (iVar9 != *(int *)(*(int *)(iVar7 + 0x50) + 0x14)) {
                            return;
                          }
                          uVar12 = *(undefined4 *)(iVar5 + 0x24);
                          goto LAB_00123c06;
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
LAB_00123c16:
  func_0x00e899f0();
  return;
}



// void EnemyShotScript__OnTriggerEnter (EnemyShotScript_o* __this, UnityEngine_Collider_o* other, const MethodInfo* method);
// RVA 0x11f4bc

void EnemyShotScript::OnTriggerEnter(int param_1,int param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  float fVar10;
  undefined4 uVar11;
  int *piVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 extraout_s1;
  undefined8 uVar15;
  undefined8 uStack_150;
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
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined8 uStack_fc;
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
  undefined8 uStack_7c;
  undefined4 uStack_74;
  undefined8 uStack_70;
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
  undefined4 uStack_24;
  
  if (cRam0141d1b4 == '\0') {
    uVar5 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar5;
    uVar5 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar5;
    uVar5 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar5;
    uVar5 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar5;
    uVar5 = func_0x00e8f1d0(0x229);
    *(undefined4 *)PTR_DAT_0127dcb0 = uVar5;
    uVar5 = func_0x00e8f1d0(0x22a);
    *(undefined4 *)PTR_DAT_0127dcb4 = uVar5;
    uVar5 = func_0x00e8f1d0(0x22b);
    *(undefined4 *)PTR_DAT_0127dcb8 = uVar5;
    uVar5 = func_0x00e8f1d0(0x22c);
    cRam0141d1b4 = '\x01';
    *(undefined4 *)PTR_DAT_0127dcbc = uVar5;
  }
  uStack_60 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_5c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_58 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_38 = 0;
  uStack_24 = 0;
  uStack_54 = 0;
  uStack_70 = 0;
  uStack_7c = 0;
  uStack_28 = 0;
  uStack_64 = 0;
  uStack_68 = 0;
  uStack_74 = 0;
  uStack_50 = uStack_60;
  uStack_4c = uStack_5c;
  uStack_48 = uStack_58;
  uStack_44 = uStack_60;
  uStack_40 = uStack_5c;
  uStack_3c = uStack_58;
  uStack_34 = uStack_60;
  uStack_30 = uStack_5c;
  uStack_2c = uStack_58;
  if ((param_2 != 0) && (iVar6 = UnityEngine.Component::get_gameObject(param_2,0), iVar6 != 0)) {
    iVar6 = UnityEngine.GameObject::get_layer(iVar6,0);
    puVar2 = PTR_DAT_0127cc1c;
    iVar7 = *(int *)PTR_DAT_0127cc1c;
    if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar7 = *(int *)puVar2;
    }
    if (iVar6 != *(int *)(*(int *)(iVar7 + 0x50) + 0x14)) {
      iVar6 = UnityEngine.Component::get_gameObject(param_2,0);
      if (iVar6 == 0) goto LAB_00123c16;
      iVar6 = UnityEngine.GameObject::get_layer(iVar6,0);
      iVar7 = *(int *)puVar2;
      if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar7 = *(int *)puVar2;
      }
      if (iVar6 != *(int *)(*(int *)(iVar7 + 0x50) + 0x24)) {
        iVar6 = UnityEngine.Component::get_gameObject(param_2,0);
        if (iVar6 == 0) goto LAB_00123c16;
        iVar6 = UnityEngine.GameObject::get_layer(iVar6,0);
        iVar7 = *(int *)puVar2;
        if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar7 = *(int *)puVar2;
        }
        if (iVar6 != *(int *)(*(int *)(iVar7 + 0x50) + 8)) {
          iVar6 = UnityEngine.Component::get_gameObject(param_2,0);
          if (iVar6 == 0) goto LAB_00123c16;
          iVar6 = UnityEngine.GameObject::get_layer(iVar6,0);
          iVar7 = *(int *)puVar2;
          if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar7 = *(int *)puVar2;
          }
          if (iVar6 != *(int *)(*(int *)(iVar7 + 0x50) + 4)) {
            iVar6 = UnityEngine.Component::get_gameObject(param_2,0);
            if (iVar6 == 0) goto LAB_00123c16;
            iVar6 = UnityEngine.GameObject::get_layer(iVar6,0);
            iVar7 = *(int *)puVar2;
            if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar7 = *(int *)puVar2;
            }
            if (iVar6 != *(int *)(*(int *)(iVar7 + 0x50) + 0x10)) {
              return;
            }
          }
        }
      }
    }
    uVar5 = UnityEngine.Component::get_gameObject(param_1,0);
    UnityEngine.Object::DestroyObject(0,uVar5,0);
    uVar5 = *(undefined4 *)PTR_DAT_0127dcb0;
    iVar6 = UnityEngine.Component::get_gameObject(param_1,0);
    if ((iVar6 != 0) && (iVar6 = UnityEngine.GameObject::get_transform(iVar6,0), iVar6 != 0)) {
      UnityEngine.Transform::get_position(&uStack_88,iVar6,0);
      uVar11 = uStack_88;
      uVar13 = uStack_80;
      uVar14 = uStack_84;
      if (*(int *)(param_1 + 0x30) == 6) {
        uVar5 = *(undefined4 *)PTR_DAT_0127dcb8;
      }
      else if (*(int *)(param_1 + 0x30) == 5) {
        uVar5 = *(undefined4 *)PTR_DAT_0127dcb4;
        iVar6 = UnityEngine.Component::get_gameObject(param_2,0);
        if (iVar6 == 0) goto LAB_00123c16;
        iVar6 = UnityEngine.GameObject::get_layer(iVar6,0);
        iVar7 = *(int *)puVar2;
        if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar7 = *(int *)puVar2;
        }
        if (iVar6 == *(int *)(*(int *)(iVar7 + 0x50) + 8)) {
          UnityEngine.Vector3::get_down(&uStack_94,0,0);
          UnityEngine.Vector3::op_Addition
                    (&uStack_a0,0,uStack_88,uStack_84,uStack_80,uStack_94,uStack_90,uStack_8c,0);
          uVar11 = uStack_a0;
          uVar13 = uStack_98;
          uVar14 = uStack_9c;
        }
      }
      piVar8 = (int *)UnityEngine.Resources::Load(0,uVar5,0);
      piVar12 = (int *)0x0;
      if (piVar8 != (int *)0x0) {
        if (*piVar8 != *(int *)PTR_DAT_0127c750) {
          piVar8 = (int *)0x0;
        }
        piVar12 = piVar8;
      }
      UnityEngine.Quaternion::get_identity(&uStack_b0,0,0);
      UnityEngine.Object::Instantiate
                (0,piVar12,uVar11,uVar14,uVar13,uStack_b0,uStack_ac,uStack_a8,uStack_a4,0);
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar6 = GameApp::GetInstance(0,0);
      if ((iVar6 != 0) && (iVar6 = GameApp::GetGameWorld(iVar6,0), iVar6 != 0)) {
        iVar6 = GameWorld::GetPlayer(iVar6,0);
        iVar7 = UnityEngine.Component::get_gameObject(param_2,0);
        if (iVar7 != 0) {
          iVar7 = UnityEngine.GameObject::get_layer(iVar7,0);
          iVar9 = *(int *)puVar2;
          if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar9 = *(int *)puVar2;
          }
          if ((iVar7 == *(int *)(*(int *)(iVar9 + 0x50) + 0x14)) && (*(uint *)(param_1 + 0x2c) < 2))
          {
            if (iVar6 == 0) goto LAB_00123c16;
            Player::OnHit(iVar6,*(undefined4 *)(param_1 + 0x20),0);
          }
          puVar1 = PTR_DAT_0127c380;
          if (1 < *(int *)(param_1 + 0x2c) - 1U) {
            return;
          }
          if (*(int *)(param_1 + 0x2c) == 2) {
            iVar7 = *(int *)(param_1 + 0x34);
            if (iVar7 != 0) {
              iVar9 = *(int *)PTR_DAT_0127c380;
              if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar7 = *(int *)(param_1 + 0x34);
                iVar9 = *(int *)puVar1;
              }
              iVar7 = System.String::op_Inequality(0,**(undefined4 **)(iVar9 + 0x50),iVar7,0);
              if (iVar7 == 1) {
                piVar8 = (int *)UnityEngine.Resources::Load(0,*(undefined4 *)(param_1 + 0x34),0);
                piVar12 = (int *)0x0;
                if ((piVar8 != (int *)0x0) && (*piVar8 == *(int *)PTR_DAT_0127c750)) {
                  piVar12 = piVar8;
                }
                iVar7 = UnityEngine.Component::get_transform(param_1,0);
                if (iVar7 == 0) goto LAB_00123c16;
                UnityEngine.Transform::get_position(&uStack_bc,iVar7,0);
                UnityEngine.Quaternion::get_identity(&uStack_cc,0,0);
                UnityEngine.Object::Instantiate
                          (0,piVar12,uStack_bc,uStack_b8,uStack_b4,uStack_cc,uStack_c8,uStack_c4,
                           uStack_c0,0);
              }
            }
            iVar7 = AudioManager::GetInstance(0,0);
            iVar9 = UnityEngine.Component::get_transform(param_1,0);
            if ((iVar9 == 0) ||
               (UnityEngine.Transform::get_position(&uStack_d8,iVar9,0), iVar7 == 0))
            goto LAB_00123c16;
            AudioManager::PlaySoundAt
                      (iVar7,*(undefined4 *)PTR_DAT_0127dcbc,uStack_d8,uStack_d4,uStack_d0,0);
          }
          if ((iVar6 != 0) && (iVar7 = Player::GetTransform(iVar6,0), iVar7 != 0)) {
            UnityEngine.Transform::get_position(&uStack_e4,iVar7,0);
            iVar7 = UnityEngine.Component::get_transform(param_1,0);
            if (iVar7 != 0) {
              UnityEngine.Transform::get_position(&uStack_f0,iVar7,0);
              UnityEngine.Vector3::op_Subtraction
                        (&uStack_fc,0,uStack_e4,uStack_e0,uStack_dc,uStack_f0,uStack_ec,uStack_e8,0)
              ;
              uStack_68 = uStack_f4;
              uStack_70 = uStack_fc;
              fVar10 = (float)UnityEngine.Vector3::get_sqrMagnitude(&uStack_70,0);
              uVar15 = CONCAT44(extraout_s1,*(undefined4 *)(param_1 + 0x1c));
              uVar15 = FloatVectorMult(uVar15,uVar15,2,0x20);
              if ((float)uVar15 <= fVar10) {
                return;
              }
              if (*(int *)(param_1 + 0x30) == 10) {
                uVar5 = *(undefined4 *)(param_1 + 0x24);
LAB_00123c06:
                Player::OnHit(iVar6,uVar5,0);
                return;
              }
              iVar7 = UnityEngine.Component::get_transform(param_1,0);
              if (iVar7 != 0) {
                UnityEngine.Transform::get_position(&uStack_108,iVar7,0);
                iVar7 = Player::GetTransform(iVar6,0);
                if (iVar7 != 0) {
                  UnityEngine.Transform::get_position(&uStack_114,iVar7,0);
                  iVar7 = UnityEngine.Component::get_transform(param_1,0);
                  if (iVar7 != 0) {
                    UnityEngine.Transform::get_position(&uStack_120,iVar7,0);
                    UnityEngine.Vector3::op_Subtraction
                              (&uStack_12c,0,uStack_114,uStack_110,uStack_10c,uStack_120,uStack_11c,
                               uStack_118,0);
                    UnityEngine.Ray::_ctor
                              (&uStack_38,uStack_108,uStack_104,uStack_100,uStack_12c,uStack_128,
                               uStack_124,0);
                    iVar7 = UnityEngine.Component::get_transform(param_1,0);
                    if (iVar7 != 0) {
                      UnityEngine.Transform::get_position(&uStack_138,iVar7,0);
                      iVar7 = Player::GetTransform(iVar6,0);
                      if (iVar7 != 0) {
                        UnityEngine.Transform::get_position(&uStack_144,iVar7,0);
                        UnityEngine.Vector3::op_Subtraction
                                  (&uStack_150,0,uStack_138,uStack_134,uStack_130,uStack_144,
                                   uStack_140,uStack_13c,0);
                        uStack_74 = uStack_148;
                        uStack_7c = uStack_150;
                        fVar10 = (float)UnityEngine.Vector3::get_sqrMagnitude(&uStack_7c,0);
                        uVar4 = uStack_24;
                        uVar3 = uStack_28;
                        uVar14 = uStack_2c;
                        uVar13 = uStack_30;
                        uVar11 = uStack_34;
                        uVar5 = uStack_38;
                        iVar7 = *(int *)puVar2;
                        if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
                          func_0x00e97f1c();
                          iVar7 = *(int *)puVar2;
                        }
                        iVar7 = *(int *)(iVar7 + 0x50);
                        iVar7 = UnityEngine.Physics::Raycast
                                          (0,uVar5,uVar11,uVar13,uVar14,uVar3,uVar4,&uStack_64,
                                           SQRT(fVar10),
                                           1 << (*(uint *)(iVar7 + 0x10) & 0x1f) |
                                           1 << (*(uint *)(iVar7 + 4) & 0x1f) |
                                           1 << (*(uint *)(iVar7 + 0x14) & 0x1f),0);
                        if (iVar7 != 1) {
                          return;
                        }
                        iVar7 = UnityEngine.RaycastHit::get_collider(&uStack_64,0);
                        if ((iVar7 != 0) &&
                           (iVar7 = UnityEngine.Component::get_gameObject(iVar7,0), iVar7 != 0)) {
                          iVar7 = UnityEngine.GameObject::get_layer(iVar7,0);
                          iVar9 = *(int *)puVar2;
                          if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0))
                          {
                            func_0x00e97f1c();
                            iVar9 = *(int *)puVar2;
                          }
                          if (iVar7 != *(int *)(*(int *)(iVar9 + 0x50) + 0x14)) {
                            return;
                          }
                          uVar5 = *(undefined4 *)(param_1 + 0x24);
                          goto LAB_00123c06;
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
LAB_00123c16:
  func_0x00e899f0();
  return;
}



