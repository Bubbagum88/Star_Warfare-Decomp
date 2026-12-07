// ReflectionEnemyResponse - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void ReflectionEnemyResponse___ctor (ReflectionEnemyResponse_o* __this, const MethodInfo* method);
// RVA 0x1ba32c

void ReflectionEnemyResponse::_ctor(void)

{
  return;
}



// void ReflectionEnemyResponse__ReadData (ReflectionEnemyResponse_o* __this, System_Byte_array* data, const MethodInfo* method);
// RVA 0x1ba334

void ReflectionEnemyResponse::ReadData(int param_1,undefined4 param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  undefined4 uStack_158;
  undefined4 uStack_154;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  undefined8 uStack_13c;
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
  undefined8 uStack_10c;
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
  undefined8 uStack_84;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined8 uStack_58;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  
  if (cRam0141e194 == '\x01') {
    uVar3 = *(undefined4 *)PTR_DAT_0127e77c;
  }
  else {
    uVar3 = func_0x00e8e7f8(0x2de);
    *(undefined4 *)PTR_DAT_0127e77c = uVar3;
    cRam0141e194 = '\x01';
  }
  iVar4 = func_0x00e919f4(uVar3);
  BytesBuffer::_ctor(iVar4,param_2,0);
  if (iVar4 != 0) {
    uVar3 = BytesBuffer::ReadInt(iVar4,0);
    *(undefined4 *)(param_1 + 0xc) = uVar3;
    uVar3 = BytesBuffer::ReadInt(iVar4,0);
    *(undefined4 *)(param_1 + 0x10) = uVar3;
    return;
  }
  iVar4 = func_0x00e899f0();
  if (cRam0141e198 == '\0') {
    uVar3 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar3;
    uVar3 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar3;
    uVar3 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar3;
    uVar3 = func_0x00e8e7f8(0xfe);
    *(undefined4 *)PTR_DAT_0127cc70 = uVar3;
    uVar3 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar3;
    uVar3 = func_0x00e8e864(0x800001d2);
    *(undefined4 *)PTR_DAT_0127d260 = uVar3;
    uVar3 = func_0x00e8f1d0(0x136);
    *(undefined4 *)PTR_DAT_0127cf98 = uVar3;
    uVar3 = func_0x00e8f1d0(0x46e);
    *(undefined4 *)PTR_DAT_0127d400 = uVar3;
    uVar3 = func_0x00e8f1d0(0x245);
    cRam0141e198 = '\x01';
    *(undefined4 *)PTR_DAT_0127d530 = uVar3;
  }
  uStack_48 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_44 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_40 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_4c = 0;
  uStack_38 = 0;
  uStack_58 = 0;
  uStack_3c = 0;
  uStack_50 = 0;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar5 = GameApp::GetInstance(0,0);
  if (iVar5 != 0) {
    iVar5 = GameApp::GetGameWorld(iVar5,0);
    puVar1 = PTR_DAT_0127c318;
    uStack_5c = *(undefined4 *)(iVar4 + 0x10);
    uVar3 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&uStack_5c);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    puVar2 = PTR_DAT_0127cf98;
    uVar3 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127cf98,uVar3,0);
    if (iVar5 != 0) {
      iVar5 = GameWorld::GetEnemyByID(iVar5,uVar3,0);
      iVar6 = GameApp::GetInstance(0,0);
      if (iVar6 != 0) {
        iVar6 = GameApp::GetGameWorld(iVar6,0);
        uStack_60 = *(undefined4 *)(iVar4 + 0xc);
        uVar3 = func_0x00e91990(*(undefined4 *)puVar1,&uStack_60);
        uVar3 = System.String::Concat(0,*(undefined4 *)puVar2,uVar3,0);
        if (iVar6 != 0) {
          iVar4 = GameWorld::GetEnemyByID(iVar6,uVar3,0);
          if (iVar4 == 0 || iVar5 == 0) {
            return;
          }
          if ((*(byte *)(*(int *)PTR_DAT_0127cc70 + 0xac) & 1) == 0) {
            uStack_4c = 0;
          }
          else {
            _memset(&uStack_4c,0,*(int *)(*(int *)PTR_DAT_0127cc70 + 0x78) + -8);
          }
          Enemy::GetPosition(&uStack_6c,iVar4,0);
          Enemy::GetPosition(&uStack_78,iVar5,0);
          UnityEngine.Vector3::op_Subtraction
                    (&uStack_84,0,uStack_6c,uStack_68,uStack_64,uStack_78,uStack_74,uStack_70,0);
          uStack_50 = uStack_7c;
          uStack_58 = uStack_84;
          UnityEngine.Vector3::get_normalized(&uStack_90,&uStack_58,0);
          Enemy::GetPosition(&uStack_9c,iVar5,0);
          UnityEngine.Vector3::op_Multiply(&uStack_a8,0,uStack_90,uStack_8c,uStack_88,0x3fe66666,0);
          UnityEngine.Vector3::op_Addition
                    (&uStack_b4,0,uStack_9c,uStack_98,uStack_94,uStack_a8,uStack_a4,uStack_a0,0);
          UnityEngine.Ray::_ctor
                    (&uStack_4c,uStack_b4,uStack_b0,uStack_ac,uStack_90,uStack_8c,uStack_88,0);
          piVar7 = (int *)UnityEngine.Resources::Load(0,*(undefined4 *)PTR_DAT_0127d400,0);
          piVar8 = (int *)0x0;
          if (piVar7 != (int *)0x0) {
            if (*piVar7 != *(int *)PTR_DAT_0127c750) {
              piVar7 = (int *)0x0;
            }
            piVar8 = piVar7;
          }
          Enemy::GetPosition(&uStack_c0,iVar4,0);
          Enemy::GetPosition(&uStack_cc,iVar4,0);
          UnityEngine.Quaternion::LookRotation(&uStack_dc,0,uStack_cc,uStack_c8,uStack_c4,0);
          piVar8 = (int *)UnityEngine.Object::Instantiate
                                    (0,piVar8,uStack_c0,uStack_bc,uStack_b8,uStack_dc,uStack_d8,
                                     uStack_d4,uStack_d0,0);
          puVar1 = PTR_DAT_0127c750;
          if (((piVar8 != (int *)0x0) && (*piVar8 == *(int *)PTR_DAT_0127c750)) &&
             (piVar8 != (int *)0x0)) {
            iVar6 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                              (piVar8,*(undefined4 *)PTR_DAT_0127d260);
            Enemy::GetPosition(&uStack_e8,iVar5,0);
            UnityEngine.Vector3::get_up(&uStack_f4,0,0);
            UnityEngine.Vector3::op_Multiply
                      (&uStack_100,0,uStack_f4,uStack_f0,uStack_ec,0x3f800000,0);
            UnityEngine.Vector3::op_Addition
                      (&uStack_10c,0,uStack_e8,uStack_e4,uStack_e0,uStack_100,uStack_fc,uStack_f8,0)
            ;
            if (iVar6 != 0) {
              *(undefined4 *)(iVar6 + 0x18) = uStack_104;
              *(undefined8 *)(iVar6 + 0x10) = uStack_10c;
              Enemy::GetPosition(&uStack_118,iVar4,0);
              UnityEngine.Vector3::get_up(&uStack_124,0,0);
              UnityEngine.Vector3::op_Multiply
                        (&uStack_130,0,uStack_124,uStack_120,uStack_11c,0x3f800000,0);
              UnityEngine.Vector3::op_Addition
                        (&uStack_13c,0,uStack_118,uStack_114,uStack_110,uStack_130,uStack_12c,
                         uStack_128,0);
              *(undefined4 *)(iVar6 + 0x24) = uStack_134;
              puVar2 = PTR_DAT_0127d530;
              *(undefined8 *)(iVar6 + 0x1c) = uStack_13c;
              piVar7 = (int *)UnityEngine.Resources::Load(0,*(undefined4 *)puVar2,0);
              piVar8 = (int *)0x0;
              if (piVar7 != (int *)0x0) {
                if (*piVar7 != *(int *)puVar1) {
                  piVar7 = (int *)0x0;
                }
                piVar8 = piVar7;
              }
              Enemy::GetPosition(&uStack_148,iVar4,0);
              UnityEngine.Quaternion::get_identity(&uStack_158,0,0);
              UnityEngine.Object::Instantiate
                        (0,piVar8,uStack_148,uStack_144,uStack_140,uStack_158,uStack_154,uStack_150,
                         uStack_14c,0);
              return;
            }
          }
        }
      }
    }
  }
  func_0x00e899f0();
  return;
}



// void ReflectionEnemyResponse__ProcessLogic (ReflectionEnemyResponse_o* __this, const MethodInfo* method);
// RVA 0x1ba3a0

void ReflectionEnemyResponse::ProcessLogic(int param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  int iVar8;
  undefined4 uStack_144;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined8 uStack_128;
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
  undefined8 uStack_f8;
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
  undefined8 uStack_44;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  if (cRam0141e198 == '\0') {
    uVar3 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar3;
    uVar3 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar3;
    uVar3 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar3;
    uVar3 = func_0x00e8e7f8(0xfe);
    *(undefined4 *)PTR_DAT_0127cc70 = uVar3;
    uVar3 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar3;
    uVar3 = func_0x00e8e864(0x800001d2);
    *(undefined4 *)PTR_DAT_0127d260 = uVar3;
    uVar3 = func_0x00e8f1d0(0x136);
    *(undefined4 *)PTR_DAT_0127cf98 = uVar3;
    uVar3 = func_0x00e8f1d0(0x46e);
    *(undefined4 *)PTR_DAT_0127d400 = uVar3;
    uVar3 = func_0x00e8f1d0(0x245);
    cRam0141e198 = '\x01';
    *(undefined4 *)PTR_DAT_0127d530 = uVar3;
  }
  uStack_34 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_30 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_2c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_38 = 0;
  uStack_24 = 0;
  uStack_44 = 0;
  uStack_28 = 0;
  uStack_3c = 0;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar4 = GameApp::GetInstance(0,0);
  if (iVar4 != 0) {
    iVar4 = GameApp::GetGameWorld(iVar4,0);
    puVar1 = PTR_DAT_0127c318;
    uStack_48 = *(undefined4 *)(param_1 + 0x10);
    uVar3 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&uStack_48);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    puVar2 = PTR_DAT_0127cf98;
    uVar3 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127cf98,uVar3,0);
    if (iVar4 != 0) {
      iVar4 = GameWorld::GetEnemyByID(iVar4,uVar3,0);
      iVar5 = GameApp::GetInstance(0,0);
      if (iVar5 != 0) {
        iVar5 = GameApp::GetGameWorld(iVar5,0);
        uStack_4c = *(undefined4 *)(param_1 + 0xc);
        uVar3 = func_0x00e91990(*(undefined4 *)puVar1,&uStack_4c);
        uVar3 = System.String::Concat(0,*(undefined4 *)puVar2,uVar3,0);
        if (iVar5 != 0) {
          iVar5 = GameWorld::GetEnemyByID(iVar5,uVar3,0);
          if (iVar5 == 0 || iVar4 == 0) {
            return;
          }
          if ((*(byte *)(*(int *)PTR_DAT_0127cc70 + 0xac) & 1) == 0) {
            uStack_38 = 0;
          }
          else {
            _memset(&uStack_38,0,*(int *)(*(int *)PTR_DAT_0127cc70 + 0x78) + -8);
          }
          Enemy::GetPosition(&uStack_58,iVar5,0);
          Enemy::GetPosition(&uStack_64,iVar4,0);
          UnityEngine.Vector3::op_Subtraction
                    (&uStack_70,0,uStack_58,uStack_54,uStack_50,uStack_64,uStack_60,uStack_5c,0);
          uStack_3c = uStack_68;
          uStack_44 = uStack_70;
          UnityEngine.Vector3::get_normalized(&uStack_7c,&uStack_44,0);
          Enemy::GetPosition(&uStack_88,iVar4,0);
          UnityEngine.Vector3::op_Multiply(&uStack_94,0,uStack_7c,uStack_78,uStack_74,0x3fe66666,0);
          UnityEngine.Vector3::op_Addition
                    (&uStack_a0,0,uStack_88,uStack_84,uStack_80,uStack_94,uStack_90,uStack_8c,0);
          UnityEngine.Ray::_ctor
                    (&uStack_38,uStack_a0,uStack_9c,uStack_98,uStack_7c,uStack_78,uStack_74,0);
          piVar6 = (int *)UnityEngine.Resources::Load(0,*(undefined4 *)PTR_DAT_0127d400,0);
          piVar7 = (int *)0x0;
          if (piVar6 != (int *)0x0) {
            if (*piVar6 != *(int *)PTR_DAT_0127c750) {
              piVar6 = (int *)0x0;
            }
            piVar7 = piVar6;
          }
          Enemy::GetPosition(&uStack_ac,iVar5,0);
          Enemy::GetPosition(&uStack_b8,iVar5,0);
          UnityEngine.Quaternion::LookRotation(&uStack_c8,0,uStack_b8,uStack_b4,uStack_b0,0);
          piVar7 = (int *)UnityEngine.Object::Instantiate
                                    (0,piVar7,uStack_ac,uStack_a8,uStack_a4,uStack_c8,uStack_c4,
                                     uStack_c0,uStack_bc,0);
          puVar1 = PTR_DAT_0127c750;
          if (((piVar7 != (int *)0x0) && (*piVar7 == *(int *)PTR_DAT_0127c750)) &&
             (piVar7 != (int *)0x0)) {
            iVar8 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                              (piVar7,*(undefined4 *)PTR_DAT_0127d260);
            Enemy::GetPosition(&uStack_d4,iVar4,0);
            UnityEngine.Vector3::get_up(&uStack_e0,0,0);
            UnityEngine.Vector3::op_Multiply
                      (&uStack_ec,0,uStack_e0,uStack_dc,uStack_d8,0x3f800000,0);
            UnityEngine.Vector3::op_Addition
                      (&uStack_f8,0,uStack_d4,uStack_d0,uStack_cc,uStack_ec,uStack_e8,uStack_e4,0);
            if (iVar8 != 0) {
              *(undefined4 *)(iVar8 + 0x18) = uStack_f0;
              *(undefined8 *)(iVar8 + 0x10) = uStack_f8;
              Enemy::GetPosition(&uStack_104,iVar5,0);
              UnityEngine.Vector3::get_up(&uStack_110,0,0);
              UnityEngine.Vector3::op_Multiply
                        (&uStack_11c,0,uStack_110,uStack_10c,uStack_108,0x3f800000,0);
              UnityEngine.Vector3::op_Addition
                        (&uStack_128,0,uStack_104,uStack_100,uStack_fc,uStack_11c,uStack_118,
                         uStack_114,0);
              *(undefined4 *)(iVar8 + 0x24) = uStack_120;
              puVar2 = PTR_DAT_0127d530;
              *(undefined8 *)(iVar8 + 0x1c) = uStack_128;
              piVar6 = (int *)UnityEngine.Resources::Load(0,*(undefined4 *)puVar2,0);
              piVar7 = (int *)0x0;
              if (piVar6 != (int *)0x0) {
                if (*piVar6 != *(int *)puVar1) {
                  piVar6 = (int *)0x0;
                }
                piVar7 = piVar6;
              }
              Enemy::GetPosition(&uStack_134,iVar5,0);
              UnityEngine.Quaternion::get_identity(&uStack_144,0,0);
              UnityEngine.Object::Instantiate
                        (0,piVar7,uStack_134,uStack_130,uStack_12c,uStack_144,uStack_140,uStack_13c,
                         uStack_138,0);
              return;
            }
          }
        }
      }
    }
  }
  func_0x00e899f0();
  return;
}



