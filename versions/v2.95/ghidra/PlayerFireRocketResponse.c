// PlayerFireRocketResponse - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void PlayerFireRocketResponse___ctor (PlayerFireRocketResponse_o* __this, const MethodInfo* method);
// RVA 0x1b5d60

void PlayerFireRocketResponse::_ctor(void)

{
  return;
}



// void PlayerFireRocketResponse__ReadData (PlayerFireRocketResponse_o* __this, System_Byte_array* data, const MethodInfo* method);
// RVA 0x1b5d68

uint PlayerFireRocketResponse::ReadData(int param_1,int *param_2)

{
  undefined8 *puVar1;
  byte bVar2;
  undefined *puVar3;
  undefined1 uVar4;
  char cVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  int iVar14;
  undefined **ppuVar15;
  int *piVar16;
  undefined *puVar17;
  int iVar18;
  undefined4 *puVar19;
  uint uVar20;
  int iVar21;
  int extraout_r2;
  int *piVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  undefined4 uStack_160;
  undefined8 uStack_15c;
  int iStack_154;
  undefined8 uStack_150;
  uint uStack_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined8 uStack_120;
  int iStack_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined8 uStack_fc;
  int iStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined *puStack_d8;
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
  int iStack_a8;
  undefined8 uStack_a4;
  int iStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined *puStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  uint uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  if (cRam0141e110 == '\x01') {
    uVar6 = *(undefined4 *)PTR_DAT_0127e77c;
  }
  else {
    uVar6 = func_0x00e8e7f8(0x2de);
    *(undefined4 *)PTR_DAT_0127e77c = uVar6;
    cRam0141e110 = '\x01';
  }
  iVar7 = func_0x00e919f4(uVar6);
  BytesBuffer::_ctor(iVar7,param_2,0);
  if (iVar7 != 0) {
    uVar4 = BytesBuffer::ReadByte(iVar7,0);
    *(undefined1 *)(param_1 + 9) = uVar4;
    uVar6 = BytesBuffer::ReadShort(iVar7,0);
    uVar8 = BytesBuffer::ReadShort(iVar7,0);
    uVar9 = BytesBuffer::ReadShort(iVar7,0);
    uVar10 = BytesBuffer::ReadShort(iVar7,0);
    uVar11 = BytesBuffer::ReadShort(iVar7,0);
    uVar12 = BytesBuffer::ReadShort(iVar7,0);
    uVar13 = BytesBuffer::ReadInt(iVar7,0);
    *(undefined4 *)(param_1 + 0x24) = uVar13;
    uVar13 = BytesBuffer::ReadInt(iVar7,0);
    *(undefined4 *)(param_1 + 0x28) = uVar13;
    uStack_30 = 0;
    uVar23 = FixedToFP(CONCAT44(uVar6,uVar6),0,0,0,0x20);
    uStack_34 = 0;
    uVar24 = FixedToFP(CONCAT44(uVar8,uVar8),0,0,0,0x20);
    uStack_2c = 0;
    uVar25 = FixedToFP(CONCAT44(uVar9,uVar9),0,0,0,0x20);
    UnityEngine.Vector3::_ctor
              (&uStack_34,(float)uVar23 / 10.0,(float)uVar24 / 10.0,(float)uVar25 / 10.0);
    uVar23 = FixedToFP(CONCAT44(uVar10,uVar10),0,0,0,0x20);
    uVar24 = FixedToFP(CONCAT44(uVar11,uVar11),0,0,0,0x20);
    uVar25 = FixedToFP(CONCAT44(uVar12,uVar12),0,0,0,0x20);
    *(undefined4 *)(param_1 + 0x14) = uStack_2c;
    *(ulonglong *)(param_1 + 0xc) = CONCAT44(uStack_30,uStack_34);
    uStack_3c = 0;
    uStack_40 = 0;
    uStack_38 = 0;
    UnityEngine.Vector3::_ctor
              (&uStack_40,(float)uVar23 / 10.0,(float)uVar24 / 10.0,(float)uVar25 / 10.0);
    *(uint *)(param_1 + 0x20) = uStack_38;
    *(ulonglong *)(param_1 + 0x18) = CONCAT44(uStack_3c,uStack_40);
    return uStack_38;
  }
  iVar7 = func_0x00e899f0();
  if (cRam0141e114 == '\0') {
    uVar6 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar6;
    uVar6 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar6;
    uVar6 = func_0x00e8e7f8(0xda);
    *(undefined4 *)PTR_DAT_0127ccb4 = uVar6;
    uVar6 = func_0x00e8e7f8(0xd);
    param_2 = (int *)0x1;
    *(undefined4 *)PTR_DAT_0127c318 = uVar6;
    uVar6 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar6;
    uVar6 = func_0x00e8e864(0x800001ce);
    *(undefined4 *)PTR_DAT_0127d250 = uVar6;
    uVar6 = func_0x00e8e864(0x800001cf);
    *(undefined4 *)PTR_DAT_0127d244 = uVar6;
    uVar6 = func_0x00e8e864(0x800001d0);
    *(undefined4 *)PTR_DAT_0127d240 = uVar6;
    uVar6 = func_0x00e8e864(0x800001d1);
    *(undefined4 *)PTR_DAT_0127d23c = uVar6;
    uVar6 = func_0x00e8e864(0x800001d2);
    *(undefined4 *)PTR_DAT_0127d260 = uVar6;
    uVar6 = func_0x00e8e864(0x800001d3);
    *(undefined4 *)PTR_DAT_0127d25c = uVar6;
    uVar6 = func_0x00e8e864(0x80000140);
    *(undefined4 *)PTR_DAT_0127db90 = uVar6;
    uVar6 = func_0x00e8f1d0(0x461);
    *(undefined4 *)PTR_DAT_0127d3d4 = uVar6;
    uVar6 = func_0x00e8f1d0(0x462);
    *(undefined4 *)PTR_DAT_0127d3d8 = uVar6;
    uVar6 = func_0x00e8f1d0(0x463);
    *(undefined4 *)PTR_DAT_0127d3dc = uVar6;
    uVar6 = func_0x00e8f1d0(0x464);
    *(undefined4 *)PTR_DAT_0127d3e0 = uVar6;
    uVar6 = func_0x00e8f1d0(0x465);
    *(undefined4 *)PTR_DAT_0127d3e4 = uVar6;
    uVar6 = func_0x00e8f1d0(0x466);
    *(undefined4 *)PTR_DAT_0127d5a0 = uVar6;
    uVar6 = func_0x00e8f1d0(0x467);
    *(undefined4 *)PTR_DAT_0127d3e8 = uVar6;
    uVar6 = func_0x00e8f1d0(0x468);
    *(undefined4 *)PTR_DAT_0127d3ec = uVar6;
    uVar6 = func_0x00e8f1d0(0x469);
    *(undefined4 *)PTR_DAT_0127d5a4 = uVar6;
    uVar6 = func_0x00e8f1d0(0x46a);
    *(undefined4 *)PTR_DAT_0127d3f0 = uVar6;
    uVar6 = func_0x00e8f1d0(0x46b);
    *(undefined4 *)PTR_DAT_0127d3f4 = uVar6;
    uVar6 = func_0x00e8f1d0(0x46c);
    *(undefined4 *)PTR_DAT_0127d3f8 = uVar6;
    uVar6 = func_0x00e8f1d0(0x46d);
    *(undefined4 *)PTR_DAT_0127d3fc = uVar6;
    uVar6 = func_0x00e8f1d0(0x46e);
    *(undefined4 *)PTR_DAT_0127d400 = uVar6;
    uVar6 = func_0x00e8f1d0(0x46f);
    *(undefined4 *)PTR_DAT_0127d5a8 = uVar6;
    uVar6 = func_0x00e8f1d0(0x136);
    cRam0141e114 = '\x01';
    *(undefined4 *)PTR_DAT_0127cf98 = uVar6;
  }
  puVar3 = PTR_DAT_0127cb14;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar14 = GameApp::GetInstance(0,0);
  puVar17 = puVar3;
  if (iVar14 == 0) goto LAB_001ba9b0;
  iVar14 = GameApp::GetGameWorld(iVar14,0);
  if (iVar14 == 0) {
    return 0;
  }
  bVar2 = *(byte *)(iVar7 + 9);
  puVar19 = (undefined4 *)PTR_DAT_0127d3d4;
  if (0x27 < bVar2) {
    if (bVar2 == 0x28) {
      ppuVar15 = &PTR_DAT_0127d5a0;
    }
    else if (bVar2 == 0x29) {
      ppuVar15 = &PTR_DAT_0127d400;
    }
    else {
      if (bVar2 != 0x2a) goto LAB_001ba2a8;
      ppuVar15 = &PTR_DAT_0127d5a8;
    }
    goto LAB_001ba2a6;
  }
  switch(bVar2) {
  case 4:
  case 0x18:
    ppuVar15 = &PTR_DAT_0127d3e8;
    break;
  default:
    goto LAB_001ba2a8;
  case 9:
    ppuVar15 = &PTR_DAT_0127d3d8;
    break;
  case 10:
    ppuVar15 = &PTR_DAT_0127d3e4;
    break;
  case 0xd:
    ppuVar15 = &PTR_DAT_0127d3dc;
    break;
  case 0xe:
    ppuVar15 = &PTR_DAT_0127d3e0;
    break;
  case 0x10:
    ppuVar15 = &PTR_DAT_0127d3ec;
    break;
  case 0x13:
    ppuVar15 = &PTR_DAT_0127d5a4;
    break;
  case 0x14:
    ppuVar15 = &PTR_DAT_0127d3f0;
    break;
  case 0x15:
    ppuVar15 = &PTR_DAT_0127d3f4;
    break;
  case 0x19:
    ppuVar15 = &PTR_DAT_0127d3fc;
    break;
  case 0x1a:
    ppuVar15 = &PTR_DAT_0127d3f8;
  }
LAB_001ba2a6:
  puVar19 = (undefined4 *)*ppuVar15;
LAB_001ba2a8:
  piVar16 = (int *)UnityEngine.Resources::Load(0,*puVar19,0);
  piVar22 = (int *)0x0;
  if (piVar16 != (int *)0x0) {
    if (*piVar16 != *(int *)PTR_DAT_0127c750) {
      piVar16 = (int *)0x0;
    }
    piVar22 = piVar16;
  }
  puVar1 = (undefined8 *)(iVar7 + 0x18);
  UnityEngine.Vector3::op_Addition
            (&uStack_7c,0,*(undefined4 *)(iVar7 + 0xc),*(undefined4 *)(iVar7 + 0x10),
             *(undefined4 *)(iVar7 + 0x14),*(undefined4 *)puVar1,*(undefined4 *)(iVar7 + 0x1c),
             *(undefined4 *)(iVar7 + 0x20),0);
  UnityEngine.Quaternion::LookRotation
            (&uStack_8c,0,*(undefined4 *)puVar1,*(undefined4 *)(iVar7 + 0x1c),
             *(undefined4 *)(iVar7 + 0x20),0);
  piVar16 = (int *)UnityEngine.Object::Instantiate
                             (0,piVar22,uStack_7c,uStack_78,uStack_74,uStack_8c,uStack_88,puStack_84
                              ,uStack_80,0);
  piVar22 = (int *)0x0;
  if (piVar16 != (int *)0x0) {
    if (*piVar16 != *(int *)PTR_DAT_0127c750) {
      piVar16 = (int *)0x0;
    }
    piVar22 = piVar16;
  }
  cVar5 = *(char *)(iVar7 + 9);
  puVar17 = puStack_84;
  if (cVar5 == '\x10') {
    puVar17 = (undefined *)UnityEngine.Random::Range(0,0,100,0);
    param_2 = piVar22;
    if (piVar22 == (int *)0x0) goto LAB_001ba9b0;
    iVar18 = UnityEngine.GameObject::get_transform(piVar22,0);
    puVar19 = (undefined4 *)0x1ba9b4;
    uStack_94 = 0;
    uStack_98 = 0;
    uStack_90 = 0;
    if (0x31 < (int)puVar17) {
      puVar19 = (undefined4 *)0x1ba9b8;
    }
    UnityEngine.Vector3::_ctor(&uStack_98,0,0,*puVar19,0);
    param_2 = (int *)0x0;
    if (iVar18 == 0) goto LAB_001ba9b0;
    UnityEngine.Transform::Rotate(iVar18,uStack_98,uStack_94,uStack_90,1,0);
    cVar5 = *(char *)(iVar7 + 9);
  }
  if (cVar5 < '\x18') {
    if (cVar5 == '\x04') {
LAB_001ba484:
      param_2 = piVar22;
      if (piVar22 != (int *)0x0) {
        puVar17 = (undefined *)
                  UnityEngine.GameObject::GetComponent<SpriteRenderer>
                            (piVar22,*(undefined4 *)PTR_DAT_0127d250);
        param_2 = (int *)UnityEngine.GameObject::GetComponentInChildren<UILabel>
                                   (piVar22,*(undefined4 *)PTR_DAT_0127d23c);
        uStack_fc = *puVar1;
        iStack_f4 = *(int *)(iVar7 + 0x20);
        iVar14 = iStack_f4;
        if (puVar17 != (undefined *)0x0) {
          *(int *)(puVar17 + 0x20) = iStack_f4;
          *(undefined8 *)(puVar17 + 0x18) = uStack_fc;
          iVar14 = 0x41000000;
          *(undefined4 *)(puVar17 + 0x14) = 0x41000000;
        }
        if (puVar17 != (undefined *)0x0 && param_2 != (int *)0x0) {
          param_2[0x1a] = 0x14;
          param_2[0x1b] = 0x40800000;
          *(undefined1 *)((int)param_2 + 0x66) = 0;
          uVar23 = *puVar1;
          param_2[0x10] = *(int *)(iVar7 + 0x20);
          *(undefined8 *)(param_2 + 0xe) = uVar23;
          param_2[0x13] = 0x41800000;
          param_2[0x12] = 0x40a00000;
          param_2[0x17] = iVar14;
          param_2[0x18] = 10;
          uVar20 = AdvancedGrenadeShotScript::set_GunType(param_2,*(undefined1 *)(iVar7 + 9),0);
          *(undefined1 *)(param_2 + 0x19) = 0;
          return uVar20;
        }
      }
      goto LAB_001ba9b0;
    }
  }
  else if (cVar5 < ')') {
    if (cVar5 == '\x18') goto LAB_001ba484;
    if (cVar5 == '\x19') {
      param_2 = piVar22;
      if (piVar22 != (int *)0x0) {
        puVar17 = (undefined *)
                  UnityEngine.GameObject::GetComponent<SpriteRenderer>
                            (piVar22,*(undefined4 *)PTR_DAT_0127d250);
        param_2 = (int *)UnityEngine.GameObject::GetComponentInChildren<UILabel>
                                   (piVar22,*(undefined4 *)PTR_DAT_0127d244);
        uStack_a4 = *puVar1;
        iStack_9c = *(int *)(iVar7 + 0x20);
        iVar14 = iStack_9c;
        if (puVar17 != (undefined *)0x0) {
          *(int *)(puVar17 + 0x20) = iStack_9c;
          *(undefined8 *)(puVar17 + 0x18) = uStack_a4;
          iVar14 = 0x41000000;
          *(undefined4 *)(puVar17 + 0x14) = 0x41000000;
          uStack_b0 = *puVar1;
          iStack_a8 = *(int *)(iVar7 + 0x20);
        }
        if (puVar17 != (undefined *)0x0 && param_2 != (int *)0x0) {
          param_2[0x10] = iStack_a8;
          *(undefined8 *)(param_2 + 0xe) = uStack_b0;
          param_2[0x14] = 0x41800000;
          param_2[0x12] = 0x40a00000;
          param_2[0x19] = iVar14;
          param_2[0x1a] = 10;
          uVar20 = TrackingGrenadeShotScript::set_GunType(param_2,*(undefined1 *)(iVar7 + 9),0);
          *(undefined1 *)(param_2 + 0x1b) = 0;
          return uVar20;
        }
      }
      goto LAB_001ba9b0;
    }
    if (cVar5 == '\x1a') {
      param_2 = piVar22;
      if (piVar22 != (int *)0x0) {
        iVar14 = UnityEngine.GameObject::get_transform(piVar22,0);
        uVar6 = *(undefined4 *)(iVar7 + 0xc);
        uVar8 = *(undefined4 *)(iVar7 + 0x10);
        puVar17 = *(undefined **)(iVar7 + 0x14);
        UnityEngine.Vector3::get_up(&uStack_bc,0,0);
        UnityEngine.Vector3::op_Multiply(&uStack_c8,0,uStack_bc,uStack_b8,uStack_b4,0x3d4ccccd,0);
        UnityEngine.Vector3::op_Addition
                  (&uStack_d4,0,uVar6,uVar8,puVar17,uStack_c8,uStack_c4,uStack_c0,0);
        param_2 = (int *)0x0;
        if (iVar14 != 0) {
          UnityEngine.Transform::set_position(iVar14,uStack_d4,uStack_d0,uStack_cc,0);
          iVar14 = UnityEngine.GameObject::get_transform(piVar22,0);
          UnityEngine.Vector3::get_up(&uStack_e0,0,0);
          param_2 = *(int **)(iVar7 + 0x20);
          UnityEngine.Quaternion::FromToRotation
                    (&uStack_f0,0,uStack_e0,uStack_dc,puStack_d8,*(undefined4 *)(iVar7 + 0x18),
                     *(undefined4 *)(iVar7 + 0x1c),param_2,0);
          puVar17 = puStack_d8;
          if (iVar14 != 0) {
            UnityEngine.Transform::set_rotation(iVar14,uStack_f0,uStack_ec,uStack_e8,uStack_e4,0);
            param_2 = (int *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ccb4);
            Timer::_ctor(param_2,0);
            if (param_2 != (int *)0x0) {
              puVar17 = (undefined *)0x0;
              Timer::SetTimer(param_2,0x3f19999a,0,0);
              uVar20 = UnityEngine.GameObject::GetComponentInChildren<UILabel>
                                 (piVar22,*(undefined4 *)PTR_DAT_0127d240);
              if (uVar20 != 0) {
                *(undefined4 *)(uVar20 + 0x10) = *(undefined4 *)(iVar7 + 0x28);
                *(undefined4 *)(uVar20 + 0x14) = 0x40800000;
                *(int **)(uVar20 + 0x18) = param_2;
                *(undefined1 *)(uVar20 + 0x1c) = 0;
                return uVar20;
              }
            }
          }
        }
      }
      goto LAB_001ba9b0;
    }
  }
  else if (cVar5 == ')') {
    iVar14 = GameWorld::GetPlayerByUserID(iVar14,*(undefined4 *)(iVar7 + 0x24),0);
    param_2 = piVar22;
    if (piVar22 != (int *)0x0) {
      param_2 = (int *)UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                 (piVar22,*(undefined4 *)PTR_DAT_0127d260);
      uVar6 = *(undefined4 *)(iVar7 + 0xc);
      uVar8 = *(undefined4 *)(iVar7 + 0x10);
      puVar17 = *(undefined **)(iVar7 + 0x14);
      UnityEngine.Vector3::get_up(&uStack_108,0,0);
      UnityEngine.Vector3::op_Multiply(&uStack_114,0,uStack_108,uStack_104,uStack_100,0x3f800000,0);
      UnityEngine.Vector3::op_Addition
                (&uStack_120,0,uVar6,uVar8,puVar17,uStack_114,uStack_110,uStack_10c,0);
      if (param_2 != (int *)0x0) {
        param_2[6] = iStack_118;
        *(undefined8 *)(param_2 + 4) = uStack_120;
      }
      if ((param_2 != (int *)0x0 && iVar14 != 0) &&
         (iVar7 = Player::GetTransform(iVar14,0), iVar7 != 0)) {
        UnityEngine.Transform::get_position(&uStack_12c,iVar7,0);
        UnityEngine.Vector3::get_up(&uStack_138,0,0);
        UnityEngine.Vector3::op_Multiply
                  (&uStack_144,0,uStack_138,uStack_134,uStack_130,0x3f800000,0);
        UnityEngine.Vector3::op_Addition
                  (&uStack_150,0,uStack_12c,uStack_128,uStack_124,uStack_144,uStack_140,uStack_13c,0
                  );
        param_2[9] = uStack_148;
        *(undefined8 *)(param_2 + 7) = uStack_150;
        return uStack_148;
      }
    }
    goto LAB_001ba9b0;
  }
  param_2 = piVar22;
  if (piVar22 != (int *)0x0) {
    param_2 = (int *)UnityEngine.GameObject::GetComponent<SpriteRenderer>
                               (piVar22,*(undefined4 *)PTR_DAT_0127d25c);
    uStack_15c = *puVar1;
    iStack_154 = *(int *)(iVar7 + 0x20);
    if (param_2 != (int *)0x0) {
      param_2[0x14] = iStack_154;
      *(undefined8 *)(param_2 + 0x12) = uStack_15c;
      param_2[0x17] = 0x41800000;
      param_2[0x16] = 0x40a00000;
      param_2[0x1b] = 0x41000000;
      param_2[0x1c] = 10;
      ProjectileScript::set_GunType(param_2,*(undefined1 *)(iVar7 + 9),0);
      *(undefined1 *)(param_2 + 0x1d) = 0;
      cVar5 = *(char *)(iVar7 + 9);
      if (cVar5 == '(') {
        iVar18 = *(int *)puVar3;
        if (((*(byte *)(iVar18 + 0xad) & 1) != 0) && (*(int *)(iVar18 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar18 = *(int *)puVar3;
        }
        iVar21 = *(int *)(*(int *)(iVar18 + 0x50) + 4) + 1;
        *(int *)(*(int *)(iVar18 + 0x50) + 4) = iVar21;
        param_2[0x1e] = 3;
        if (100 < iVar21) {
          iVar18 = UnityEngine.GameObject::get_transform(piVar22,0);
          puVar17 = puVar3;
          if (((iVar18 == 0) || (iVar18 = UnityEngine.Transform::GetChild(iVar18,0,0), iVar18 == 0))
             || (iVar18 = UnityEngine.Component::get_gameObject(iVar18,0), iVar18 == 0))
          goto LAB_001ba9b0;
          UnityEngine.GameObject::SetActive(iVar18,0,0);
          iVar18 = UnityEngine.GameObject::get_transform(piVar22,0);
          if (((iVar18 == 0) || (iVar18 = UnityEngine.Transform::GetChild(iVar18,1,0), iVar18 == 0))
             || (iVar18 = UnityEngine.Component::get_gameObject(iVar18,0), iVar18 == 0))
          goto LAB_001ba9b0;
          UnityEngine.GameObject::SetActive(iVar18,0,0);
          iVar18 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                             (piVar22,*(undefined4 *)PTR_DAT_0127db90);
          if (iVar18 == 0) goto LAB_001ba9b0;
          UnityEngine.Renderer::set_enabled(iVar18,0,0);
        }
      }
      else if (cVar5 == '\x14') {
        *(undefined2 *)((int)param_2 + 0x76) = 0x101;
      }
      else if (cVar5 == '\x10') {
        *(undefined1 *)((int)param_2 + 0x76) = 1;
      }
      uVar20 = (uint)*(byte *)(iVar7 + 9);
      if ((*(int *)(iVar7 + 0x24) == -1) || (uVar20 != 0x13)) {
        if ((char)*(byte *)(iVar7 + 9) < '(') {
          if (0xd < uVar20) {
            return uVar20;
          }
          if ((1 << uVar20 & 0x2608U) == 0) {
            return 1 << uVar20;
          }
        }
        else if (uVar20 != 0x28 && uVar20 != 0x2a) {
          return uVar20;
        }
      }
      if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar18 = GameApp::GetInstance(0,0);
      puVar17 = puVar3;
      if ((iVar18 != 0) && (iVar18 = GameApp::GetGameMode(iVar18,0), iVar18 != 0)) {
        iVar18 = GameMode::IsVSMode(iVar18,0);
        uStack_160 = *(undefined4 *)(iVar7 + 0x24);
        if (iVar18 == 1) {
          uVar20 = GameWorld::GetPlayerByUserID(iVar14,uStack_160,0);
          if (uVar20 == 0) {
            if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            iVar18 = GameApp::GetInstance(0,0);
            if ((iVar18 == 0) || (iVar18 = GameApp::GetGameMode(iVar18,0), iVar18 == 0))
            goto LAB_001ba9b0;
            uVar20 = GameMode::get_ModePlay(iVar18,0);
            if (uVar20 == 9) {
              uVar20 = GameWorld::GetGiftWithId(iVar14,*(undefined4 *)(iVar7 + 0x24),0);
              if (uVar20 != 0) {
                param_2[0x10] = uVar20;
              }
            }
          }
          else {
            param_2[0xf] = uVar20;
          }
        }
        else {
          uVar6 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&uStack_160);
          if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          uVar6 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127cf98,uVar6,0);
          uVar20 = GameWorld::GetEnemyByID(iVar14,uVar6,0);
          if (uVar20 != 0) {
            param_2[0xe] = uVar20;
          }
        }
        return uVar20;
      }
    }
  }
LAB_001ba9b0:
  uVar20 = func_0x00e899f0();
  *(int *)extraout_r2 = extraout_r2;
  *(undefined **)(extraout_r2 + 4) = puVar17;
  *(int **)(extraout_r2 + 8) = param_2;
  return uVar20;
}



// void PlayerFireRocketResponse__ProcessLogic (PlayerFireRocketResponse_o* __this, const MethodInfo* method);
// RVA 0x1b5ee4

uint PlayerFireRocketResponse::ProcessLogic(int param_1)

{
  undefined8 *puVar1;
  byte bVar2;
  undefined *puVar3;
  char cVar4;
  undefined4 uVar5;
  int iVar6;
  undefined **ppuVar7;
  int *piVar8;
  undefined *puVar9;
  int iVar10;
  undefined4 *puVar11;
  uint uVar12;
  int iVar13;
  int extraout_r2;
  int *unaff_r5;
  int *piVar14;
  undefined4 uVar15;
  undefined8 uVar16;
  undefined4 uStack_110;
  undefined8 uStack_10c;
  int iStack_104;
  undefined8 uStack_100;
  uint uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined8 uStack_d0;
  int iStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined8 uStack_ac;
  int iStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined *puStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined8 uStack_60;
  int iStack_58;
  undefined8 uStack_54;
  int iStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined *puStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  if (cRam0141e114 == '\0') {
    uVar5 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar5;
    uVar5 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar5;
    uVar5 = func_0x00e8e7f8(0xda);
    *(undefined4 *)PTR_DAT_0127ccb4 = uVar5;
    uVar5 = func_0x00e8e7f8(0xd);
    unaff_r5 = (int *)0x1;
    *(undefined4 *)PTR_DAT_0127c318 = uVar5;
    uVar5 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar5;
    uVar5 = func_0x00e8e864(0x800001ce);
    *(undefined4 *)PTR_DAT_0127d250 = uVar5;
    uVar5 = func_0x00e8e864(0x800001cf);
    *(undefined4 *)PTR_DAT_0127d244 = uVar5;
    uVar5 = func_0x00e8e864(0x800001d0);
    *(undefined4 *)PTR_DAT_0127d240 = uVar5;
    uVar5 = func_0x00e8e864(0x800001d1);
    *(undefined4 *)PTR_DAT_0127d23c = uVar5;
    uVar5 = func_0x00e8e864(0x800001d2);
    *(undefined4 *)PTR_DAT_0127d260 = uVar5;
    uVar5 = func_0x00e8e864(0x800001d3);
    *(undefined4 *)PTR_DAT_0127d25c = uVar5;
    uVar5 = func_0x00e8e864(0x80000140);
    *(undefined4 *)PTR_DAT_0127db90 = uVar5;
    uVar5 = func_0x00e8f1d0(0x461);
    *(undefined4 *)PTR_DAT_0127d3d4 = uVar5;
    uVar5 = func_0x00e8f1d0(0x462);
    *(undefined4 *)PTR_DAT_0127d3d8 = uVar5;
    uVar5 = func_0x00e8f1d0(0x463);
    *(undefined4 *)PTR_DAT_0127d3dc = uVar5;
    uVar5 = func_0x00e8f1d0(0x464);
    *(undefined4 *)PTR_DAT_0127d3e0 = uVar5;
    uVar5 = func_0x00e8f1d0(0x465);
    *(undefined4 *)PTR_DAT_0127d3e4 = uVar5;
    uVar5 = func_0x00e8f1d0(0x466);
    *(undefined4 *)PTR_DAT_0127d5a0 = uVar5;
    uVar5 = func_0x00e8f1d0(0x467);
    *(undefined4 *)PTR_DAT_0127d3e8 = uVar5;
    uVar5 = func_0x00e8f1d0(0x468);
    *(undefined4 *)PTR_DAT_0127d3ec = uVar5;
    uVar5 = func_0x00e8f1d0(0x469);
    *(undefined4 *)PTR_DAT_0127d5a4 = uVar5;
    uVar5 = func_0x00e8f1d0(0x46a);
    *(undefined4 *)PTR_DAT_0127d3f0 = uVar5;
    uVar5 = func_0x00e8f1d0(0x46b);
    *(undefined4 *)PTR_DAT_0127d3f4 = uVar5;
    uVar5 = func_0x00e8f1d0(0x46c);
    *(undefined4 *)PTR_DAT_0127d3f8 = uVar5;
    uVar5 = func_0x00e8f1d0(0x46d);
    *(undefined4 *)PTR_DAT_0127d3fc = uVar5;
    uVar5 = func_0x00e8f1d0(0x46e);
    *(undefined4 *)PTR_DAT_0127d400 = uVar5;
    uVar5 = func_0x00e8f1d0(0x46f);
    *(undefined4 *)PTR_DAT_0127d5a8 = uVar5;
    uVar5 = func_0x00e8f1d0(0x136);
    cRam0141e114 = '\x01';
    *(undefined4 *)PTR_DAT_0127cf98 = uVar5;
  }
  puVar3 = PTR_DAT_0127cb14;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar6 = GameApp::GetInstance(0,0);
  puVar9 = puVar3;
  if (iVar6 == 0) goto LAB_001ba9b0;
  iVar6 = GameApp::GetGameWorld(iVar6,0);
  if (iVar6 == 0) {
    return 0;
  }
  bVar2 = *(byte *)(param_1 + 9);
  puVar11 = (undefined4 *)PTR_DAT_0127d3d4;
  if (0x27 < bVar2) {
    if (bVar2 == 0x28) {
      ppuVar7 = &PTR_DAT_0127d5a0;
    }
    else if (bVar2 == 0x29) {
      ppuVar7 = &PTR_DAT_0127d400;
    }
    else {
      if (bVar2 != 0x2a) goto LAB_001ba2a8;
      ppuVar7 = &PTR_DAT_0127d5a8;
    }
    goto LAB_001ba2a6;
  }
  switch(bVar2) {
  case 4:
  case 0x18:
    ppuVar7 = &PTR_DAT_0127d3e8;
    break;
  default:
    goto LAB_001ba2a8;
  case 9:
    ppuVar7 = &PTR_DAT_0127d3d8;
    break;
  case 10:
    ppuVar7 = &PTR_DAT_0127d3e4;
    break;
  case 0xd:
    ppuVar7 = &PTR_DAT_0127d3dc;
    break;
  case 0xe:
    ppuVar7 = &PTR_DAT_0127d3e0;
    break;
  case 0x10:
    ppuVar7 = &PTR_DAT_0127d3ec;
    break;
  case 0x13:
    ppuVar7 = &PTR_DAT_0127d5a4;
    break;
  case 0x14:
    ppuVar7 = &PTR_DAT_0127d3f0;
    break;
  case 0x15:
    ppuVar7 = &PTR_DAT_0127d3f4;
    break;
  case 0x19:
    ppuVar7 = &PTR_DAT_0127d3fc;
    break;
  case 0x1a:
    ppuVar7 = &PTR_DAT_0127d3f8;
  }
LAB_001ba2a6:
  puVar11 = (undefined4 *)*ppuVar7;
LAB_001ba2a8:
  piVar8 = (int *)UnityEngine.Resources::Load(0,*puVar11,0);
  piVar14 = (int *)0x0;
  if (piVar8 != (int *)0x0) {
    if (*piVar8 != *(int *)PTR_DAT_0127c750) {
      piVar8 = (int *)0x0;
    }
    piVar14 = piVar8;
  }
  puVar1 = (undefined8 *)(param_1 + 0x18);
  UnityEngine.Vector3::op_Addition
            (&uStack_2c,0,*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x10),
             *(undefined4 *)(param_1 + 0x14),*(undefined4 *)puVar1,*(undefined4 *)(param_1 + 0x1c),
             *(undefined4 *)(param_1 + 0x20),0);
  UnityEngine.Quaternion::LookRotation
            (&uStack_3c,0,*(undefined4 *)puVar1,*(undefined4 *)(param_1 + 0x1c),
             *(undefined4 *)(param_1 + 0x20),0);
  piVar8 = (int *)UnityEngine.Object::Instantiate
                            (0,piVar14,uStack_2c,uStack_28,uStack_24,uStack_3c,uStack_38,puStack_34,
                             uStack_30,0);
  piVar14 = (int *)0x0;
  if (piVar8 != (int *)0x0) {
    if (*piVar8 != *(int *)PTR_DAT_0127c750) {
      piVar8 = (int *)0x0;
    }
    piVar14 = piVar8;
  }
  cVar4 = *(char *)(param_1 + 9);
  puVar9 = puStack_34;
  if (cVar4 == '\x10') {
    puVar9 = (undefined *)UnityEngine.Random::Range(0,0,100,0);
    unaff_r5 = piVar14;
    if (piVar14 == (int *)0x0) goto LAB_001ba9b0;
    iVar10 = UnityEngine.GameObject::get_transform(piVar14,0);
    puVar11 = (undefined4 *)0x1ba9b4;
    uStack_44 = 0;
    uStack_48 = 0;
    uStack_40 = 0;
    if (0x31 < (int)puVar9) {
      puVar11 = (undefined4 *)0x1ba9b8;
    }
    UnityEngine.Vector3::_ctor(&uStack_48,0,0,*puVar11,0);
    unaff_r5 = (int *)0x0;
    if (iVar10 == 0) goto LAB_001ba9b0;
    UnityEngine.Transform::Rotate(iVar10,uStack_48,uStack_44,uStack_40,1,0);
    cVar4 = *(char *)(param_1 + 9);
  }
  if (cVar4 < '\x18') {
    if (cVar4 == '\x04') {
LAB_001ba484:
      unaff_r5 = piVar14;
      if (piVar14 != (int *)0x0) {
        puVar9 = (undefined *)
                 UnityEngine.GameObject::GetComponent<SpriteRenderer>
                           (piVar14,*(undefined4 *)PTR_DAT_0127d250);
        unaff_r5 = (int *)UnityEngine.GameObject::GetComponentInChildren<UILabel>
                                    (piVar14,*(undefined4 *)PTR_DAT_0127d23c);
        uStack_ac = *puVar1;
        iStack_a4 = *(int *)(param_1 + 0x20);
        iVar6 = iStack_a4;
        if (puVar9 != (undefined *)0x0) {
          *(int *)(puVar9 + 0x20) = iStack_a4;
          *(undefined8 *)(puVar9 + 0x18) = uStack_ac;
          iVar6 = 0x41000000;
          *(undefined4 *)(puVar9 + 0x14) = 0x41000000;
        }
        if (puVar9 != (undefined *)0x0 && unaff_r5 != (int *)0x0) {
          unaff_r5[0x1a] = 0x14;
          unaff_r5[0x1b] = 0x40800000;
          *(undefined1 *)((int)unaff_r5 + 0x66) = 0;
          uVar16 = *puVar1;
          unaff_r5[0x10] = *(int *)(param_1 + 0x20);
          *(undefined8 *)(unaff_r5 + 0xe) = uVar16;
          unaff_r5[0x13] = 0x41800000;
          unaff_r5[0x12] = 0x40a00000;
          unaff_r5[0x17] = iVar6;
          unaff_r5[0x18] = 10;
          uVar12 = AdvancedGrenadeShotScript::set_GunType(unaff_r5,*(undefined1 *)(param_1 + 9),0);
          *(undefined1 *)(unaff_r5 + 0x19) = 0;
          return uVar12;
        }
      }
      goto LAB_001ba9b0;
    }
  }
  else if (cVar4 < ')') {
    if (cVar4 == '\x18') goto LAB_001ba484;
    if (cVar4 == '\x19') {
      unaff_r5 = piVar14;
      if (piVar14 != (int *)0x0) {
        puVar9 = (undefined *)
                 UnityEngine.GameObject::GetComponent<SpriteRenderer>
                           (piVar14,*(undefined4 *)PTR_DAT_0127d250);
        unaff_r5 = (int *)UnityEngine.GameObject::GetComponentInChildren<UILabel>
                                    (piVar14,*(undefined4 *)PTR_DAT_0127d244);
        uStack_54 = *puVar1;
        iStack_4c = *(int *)(param_1 + 0x20);
        iVar6 = iStack_4c;
        if (puVar9 != (undefined *)0x0) {
          *(int *)(puVar9 + 0x20) = iStack_4c;
          *(undefined8 *)(puVar9 + 0x18) = uStack_54;
          iVar6 = 0x41000000;
          *(undefined4 *)(puVar9 + 0x14) = 0x41000000;
          uStack_60 = *puVar1;
          iStack_58 = *(int *)(param_1 + 0x20);
        }
        if (puVar9 != (undefined *)0x0 && unaff_r5 != (int *)0x0) {
          unaff_r5[0x10] = iStack_58;
          *(undefined8 *)(unaff_r5 + 0xe) = uStack_60;
          unaff_r5[0x14] = 0x41800000;
          unaff_r5[0x12] = 0x40a00000;
          unaff_r5[0x19] = iVar6;
          unaff_r5[0x1a] = 10;
          uVar12 = TrackingGrenadeShotScript::set_GunType(unaff_r5,*(undefined1 *)(param_1 + 9),0);
          *(undefined1 *)(unaff_r5 + 0x1b) = 0;
          return uVar12;
        }
      }
      goto LAB_001ba9b0;
    }
    if (cVar4 == '\x1a') {
      unaff_r5 = piVar14;
      if (piVar14 != (int *)0x0) {
        iVar6 = UnityEngine.GameObject::get_transform(piVar14,0);
        uVar5 = *(undefined4 *)(param_1 + 0xc);
        uVar15 = *(undefined4 *)(param_1 + 0x10);
        puVar9 = *(undefined **)(param_1 + 0x14);
        UnityEngine.Vector3::get_up(&uStack_6c,0,0);
        UnityEngine.Vector3::op_Multiply(&uStack_78,0,uStack_6c,uStack_68,uStack_64,0x3d4ccccd,0);
        UnityEngine.Vector3::op_Addition
                  (&uStack_84,0,uVar5,uVar15,puVar9,uStack_78,uStack_74,uStack_70,0);
        unaff_r5 = (int *)0x0;
        if (iVar6 != 0) {
          UnityEngine.Transform::set_position(iVar6,uStack_84,uStack_80,uStack_7c,0);
          iVar6 = UnityEngine.GameObject::get_transform(piVar14,0);
          UnityEngine.Vector3::get_up(&uStack_90,0,0);
          unaff_r5 = *(int **)(param_1 + 0x20);
          UnityEngine.Quaternion::FromToRotation
                    (&uStack_a0,0,uStack_90,uStack_8c,puStack_88,*(undefined4 *)(param_1 + 0x18),
                     *(undefined4 *)(param_1 + 0x1c),unaff_r5,0);
          puVar9 = puStack_88;
          if (iVar6 != 0) {
            UnityEngine.Transform::set_rotation(iVar6,uStack_a0,uStack_9c,uStack_98,uStack_94,0);
            unaff_r5 = (int *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ccb4);
            Timer::_ctor(unaff_r5,0);
            if (unaff_r5 != (int *)0x0) {
              puVar9 = (undefined *)0x0;
              Timer::SetTimer(unaff_r5,0x3f19999a,0,0);
              uVar12 = UnityEngine.GameObject::GetComponentInChildren<UILabel>
                                 (piVar14,*(undefined4 *)PTR_DAT_0127d240);
              if (uVar12 != 0) {
                *(undefined4 *)(uVar12 + 0x10) = *(undefined4 *)(param_1 + 0x28);
                *(undefined4 *)(uVar12 + 0x14) = 0x40800000;
                *(int **)(uVar12 + 0x18) = unaff_r5;
                *(undefined1 *)(uVar12 + 0x1c) = 0;
                return uVar12;
              }
            }
          }
        }
      }
      goto LAB_001ba9b0;
    }
  }
  else if (cVar4 == ')') {
    iVar6 = GameWorld::GetPlayerByUserID(iVar6,*(undefined4 *)(param_1 + 0x24),0);
    unaff_r5 = piVar14;
    if (piVar14 != (int *)0x0) {
      unaff_r5 = (int *)UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                  (piVar14,*(undefined4 *)PTR_DAT_0127d260);
      uVar5 = *(undefined4 *)(param_1 + 0xc);
      uVar15 = *(undefined4 *)(param_1 + 0x10);
      puVar9 = *(undefined **)(param_1 + 0x14);
      UnityEngine.Vector3::get_up(&uStack_b8,0,0);
      UnityEngine.Vector3::op_Multiply(&uStack_c4,0,uStack_b8,uStack_b4,uStack_b0,0x3f800000,0);
      UnityEngine.Vector3::op_Addition
                (&uStack_d0,0,uVar5,uVar15,puVar9,uStack_c4,uStack_c0,uStack_bc,0);
      if (unaff_r5 != (int *)0x0) {
        unaff_r5[6] = iStack_c8;
        *(undefined8 *)(unaff_r5 + 4) = uStack_d0;
      }
      if ((unaff_r5 != (int *)0x0 && iVar6 != 0) &&
         (iVar6 = Player::GetTransform(iVar6,0), iVar6 != 0)) {
        UnityEngine.Transform::get_position(&uStack_dc,iVar6,0);
        UnityEngine.Vector3::get_up(&uStack_e8,0,0);
        UnityEngine.Vector3::op_Multiply(&uStack_f4,0,uStack_e8,uStack_e4,uStack_e0,0x3f800000,0);
        UnityEngine.Vector3::op_Addition
                  (&uStack_100,0,uStack_dc,uStack_d8,uStack_d4,uStack_f4,uStack_f0,uStack_ec,0);
        unaff_r5[9] = uStack_f8;
        *(undefined8 *)(unaff_r5 + 7) = uStack_100;
        return uStack_f8;
      }
    }
    goto LAB_001ba9b0;
  }
  unaff_r5 = piVar14;
  if (piVar14 != (int *)0x0) {
    unaff_r5 = (int *)UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                (piVar14,*(undefined4 *)PTR_DAT_0127d25c);
    uStack_10c = *puVar1;
    iStack_104 = *(int *)(param_1 + 0x20);
    if (unaff_r5 != (int *)0x0) {
      unaff_r5[0x14] = iStack_104;
      *(undefined8 *)(unaff_r5 + 0x12) = uStack_10c;
      unaff_r5[0x17] = 0x41800000;
      unaff_r5[0x16] = 0x40a00000;
      unaff_r5[0x1b] = 0x41000000;
      unaff_r5[0x1c] = 10;
      ProjectileScript::set_GunType(unaff_r5,*(undefined1 *)(param_1 + 9),0);
      *(undefined1 *)(unaff_r5 + 0x1d) = 0;
      cVar4 = *(char *)(param_1 + 9);
      if (cVar4 == '(') {
        iVar10 = *(int *)puVar3;
        if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar10 = *(int *)puVar3;
        }
        iVar13 = *(int *)(*(int *)(iVar10 + 0x50) + 4) + 1;
        *(int *)(*(int *)(iVar10 + 0x50) + 4) = iVar13;
        unaff_r5[0x1e] = 3;
        if (100 < iVar13) {
          iVar10 = UnityEngine.GameObject::get_transform(piVar14,0);
          puVar9 = puVar3;
          if (((iVar10 == 0) || (iVar10 = UnityEngine.Transform::GetChild(iVar10,0,0), iVar10 == 0))
             || (iVar10 = UnityEngine.Component::get_gameObject(iVar10,0), iVar10 == 0))
          goto LAB_001ba9b0;
          UnityEngine.GameObject::SetActive(iVar10,0,0);
          iVar10 = UnityEngine.GameObject::get_transform(piVar14,0);
          if (((iVar10 == 0) || (iVar10 = UnityEngine.Transform::GetChild(iVar10,1,0), iVar10 == 0))
             || (iVar10 = UnityEngine.Component::get_gameObject(iVar10,0), iVar10 == 0))
          goto LAB_001ba9b0;
          UnityEngine.GameObject::SetActive(iVar10,0,0);
          iVar10 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                             (piVar14,*(undefined4 *)PTR_DAT_0127db90);
          if (iVar10 == 0) goto LAB_001ba9b0;
          UnityEngine.Renderer::set_enabled(iVar10,0,0);
        }
      }
      else if (cVar4 == '\x14') {
        *(undefined2 *)((int)unaff_r5 + 0x76) = 0x101;
      }
      else if (cVar4 == '\x10') {
        *(undefined1 *)((int)unaff_r5 + 0x76) = 1;
      }
      uVar12 = (uint)*(byte *)(param_1 + 9);
      if ((*(int *)(param_1 + 0x24) == -1) || (uVar12 != 0x13)) {
        if ((char)*(byte *)(param_1 + 9) < '(') {
          if (0xd < uVar12) {
            return uVar12;
          }
          if ((1 << uVar12 & 0x2608U) == 0) {
            return 1 << uVar12;
          }
        }
        else if (uVar12 != 0x28 && uVar12 != 0x2a) {
          return uVar12;
        }
      }
      if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar10 = GameApp::GetInstance(0,0);
      puVar9 = puVar3;
      if ((iVar10 != 0) && (iVar10 = GameApp::GetGameMode(iVar10,0), iVar10 != 0)) {
        iVar10 = GameMode::IsVSMode(iVar10,0);
        uStack_110 = *(undefined4 *)(param_1 + 0x24);
        if (iVar10 == 1) {
          uVar12 = GameWorld::GetPlayerByUserID(iVar6,uStack_110,0);
          if (uVar12 == 0) {
            if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            iVar10 = GameApp::GetInstance(0,0);
            if ((iVar10 == 0) || (iVar10 = GameApp::GetGameMode(iVar10,0), iVar10 == 0))
            goto LAB_001ba9b0;
            uVar12 = GameMode::get_ModePlay(iVar10,0);
            if (uVar12 == 9) {
              uVar12 = GameWorld::GetGiftWithId(iVar6,*(undefined4 *)(param_1 + 0x24),0);
              if (uVar12 != 0) {
                unaff_r5[0x10] = uVar12;
              }
            }
          }
          else {
            unaff_r5[0xf] = uVar12;
          }
        }
        else {
          uVar5 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&uStack_110);
          if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          uVar5 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127cf98,uVar5,0);
          uVar12 = GameWorld::GetEnemyByID(iVar6,uVar5,0);
          if (uVar12 != 0) {
            unaff_r5[0xe] = uVar12;
          }
        }
        return uVar12;
      }
    }
  }
LAB_001ba9b0:
  uVar12 = func_0x00e899f0();
  *(int *)extraout_r2 = extraout_r2;
  *(undefined **)(extraout_r2 + 4) = puVar9;
  *(int **)(extraout_r2 + 8) = unaff_r5;
  return uVar12;
}



