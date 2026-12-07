// PlayerOnKnockedResponse - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void PlayerOnKnockedResponse___ctor (PlayerOnKnockedResponse_o* __this, const MethodInfo* method);
// RVA 0x1b8418

void PlayerOnKnockedResponse::_ctor(void)

{
  return;
}



// void PlayerOnKnockedResponse__ReadData (PlayerOnKnockedResponse_o* __this, System_Byte_array* data, const MethodInfo* method);
// RVA 0x1b8420

int PlayerOnKnockedResponse::ReadData(int param_1,undefined4 param_2)

{
  undefined *puVar1;
  int *piVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  float fVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  float fVar11;
  undefined8 uVar12;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined1 auStack_128 [8];
  float fStack_120;
  undefined8 uStack_11c;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined1 auStack_104 [4];
  float fStack_100;
  float afStack_f8 [3];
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
  undefined4 auStack_bc [3];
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
  undefined4 uStack_30;
  undefined4 *puStack_2c;
  int iStack_28;
  int iStack_24;
  int iStack_20;
  int iStack_1c;
  undefined4 uStack_18;
  
  if (cRam0141e158 == '\x01') {
    uVar4 = *(undefined4 *)PTR_DAT_0127e77c;
  }
  else {
    uVar4 = func_0x00e8e7f8(0x2de);
    *(undefined4 *)PTR_DAT_0127e77c = uVar4;
    cRam0141e158 = '\x01';
  }
  iVar5 = func_0x00e919f4(uVar4);
  BytesBuffer::_ctor(iVar5,param_2,0);
  if (iVar5 != 0) {
    uVar4 = BytesBuffer::ReadInt(iVar5,0);
    *(undefined4 *)(param_1 + 0xc) = uVar4;
    iVar5 = BytesBuffer::ReadShort(iVar5,0);
    *(short *)(param_1 + 0x10) = (short)iVar5;
    return iVar5;
  }
  iVar6 = func_0x00e899f0();
  uStack_18 = 0x1bc48d;
  iStack_24 = param_1;
  iStack_20 = param_2;
  iStack_1c = (int)register0x00000054 + -8;
  if (cRam0141e15c == '\0') {
    uVar4 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar4;
    uVar4 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar4;
    cRam0141e15c = '\x01';
  }
  puVar1 = PTR_DAT_0127cb14;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar7 = GameApp::GetInstance(0,0);
  if ((iVar7 == 0) || (iVar7 = GameApp::GetGameWorld(iVar7,0), iVar7 == 0)) {
LAB_001bc59c:
    iVar5 = func_0x00e899f0();
    return iVar5;
  }
  GameWorld::GetPlayer(iVar7,0);
  if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar7 = Lobby::GetInstance(0,0);
  if (iVar7 == 0) goto LAB_001bc59c;
  iVar7 = Lobby::GetChannelID(iVar7,0);
  if (*(int *)(iVar6 + 0xc) == iVar7) {
    return iVar7;
  }
  if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar7 = GameApp::GetInstance(0,0);
  if ((iVar7 == 0) || (iVar7 = GameApp::GetGameWorld(iVar7,0), iVar7 == 0)) goto LAB_001bc59c;
  iVar7 = GameWorld::GetRemotePlayerByUserID(iVar7,*(undefined4 *)(iVar6 + 0xc),0);
  if (iVar7 == 0) {
    return 0;
  }
  uVar12 = FixedToFP(CONCAT44((int)*(short *)(iVar6 + 0x10),(int)*(short *)(iVar6 + 0x10)),0,0,0,
                     0x20);
  fVar11 = (float)uVar12 / fRam001bc5a0;
  iStack_28 = iStack_24;
  iStack_24 = iStack_20;
  fVar8 = 3.5590268e-38;
  iStack_20 = iVar5;
  if (cRam0141c598 == '\0') {
    uVar4 = func_0x00e8e7f8(0xd7,fVar11,0);
    *(undefined4 *)PTR_DAT_0127cc68 = uVar4;
    cRam0141c598 = '\x01';
  }
  iVar5 = Player::InPlayingState(iVar7);
  if (iVar5 != 1) {
    return iVar5;
  }
  *(float *)(iVar7 + 0xa8) = fVar11;
  if (*(int *)(iVar7 + 0x1c) != 0) {
    func_0x00e97d5c(&uStack_30,5);
    fVar11 = (float)(*(code *)*puStack_2c)(uStack_30);
    if (*(int *)(iVar7 + 0x1c) != 0) {
      func_0x00e97d5c(&uStack_30,0x12);
      (*(code *)*puStack_2c)(uStack_30);
      puVar1 = PTR_DAT_0127cc68;
      iVar5 = *(int *)PTR_DAT_0127cc68;
      if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar5 = *(int *)puVar1;
      }
      uVar4 = *(undefined4 *)(*(int *)(iVar5 + 0x50) + 0x14);
      func_0x00e97d5c(&uStack_30,5,iVar7);
      iVar5 = (*(code *)*puStack_2c)(uStack_30,uVar4);
      return iVar5;
    }
  }
  iVar5 = func_0x00e899f0(fVar11);
  if (cRam0141c5b4 == '\0') {
    uVar4 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar4;
    uVar4 = func_0x00e8f1d0(0x17c);
    *(undefined4 *)PTR_DAT_0127d0b0 = uVar4;
    uVar4 = func_0x00e8f1d0(0x17d);
    *(undefined4 *)PTR_DAT_0127d0b4 = uVar4;
    uVar4 = func_0x00e8f1d0(0x17e);
    *(undefined4 *)PTR_DAT_0127d0b8 = uVar4;
    uVar4 = func_0x00e8f1d0(0x17f);
    *(undefined4 *)PTR_DAT_0127d0bc = uVar4;
    uVar4 = func_0x00e8f1d0(0x180);
    *(undefined4 *)PTR_DAT_0127d0c0 = uVar4;
    cRam0141c5b4 = '\x01';
  }
  uStack_7c = 0;
  uStack_74 = 0;
  iVar6 = UnityEngine.Object::op_Equality(0,*(undefined4 *)(iVar5 + 0x110),0,0);
  puVar1 = PTR_DAT_0127d0b0;
  if (iVar6 == 1) {
    if (*(int *)(iVar5 + 0xc) == 0) goto LAB_0007db4c;
    iVar6 = UnityEngine.Transform::FindChild
                      (*(int *)(iVar5 + 0xc),*(undefined4 *)PTR_DAT_0127d0b0,0);
    iVar7 = UnityEngine.Object::op_Inequality(0,iVar6,0,0);
    if (iVar7 == 1) {
      if (iVar6 != 0) {
        iVar6 = UnityEngine.Component::get_gameObject(iVar6,0);
        *(int *)(iVar5 + 0x110) = iVar6;
        goto LAB_0007d7b2;
      }
      goto LAB_0007db4c;
    }
    piVar2 = (int *)UnityEngine.Resources::Load(0,*(undefined4 *)PTR_DAT_0127d0b4,0);
    piVar3 = (int *)0x0;
    if ((piVar2 != (int *)0x0) && (*piVar2 == *(int *)PTR_DAT_0127c750)) {
      piVar3 = piVar2;
    }
    fVar8 = 0.0;
    piVar3 = (int *)UnityEngine.Object::Instantiate(0,piVar3,0);
    if ((piVar3 == (int *)0x0) || (*piVar3 != *(int *)PTR_DAT_0127c750)) goto LAB_0007db50;
    *(int **)(iVar5 + 0x110) = piVar3;
    if (piVar3 != (int *)0x0) {
      UnityEngine.Object::set_name(piVar3,*(undefined4 *)puVar1,0);
      if ((*(int *)(iVar5 + 0x110) != 0) &&
         (iVar6 = UnityEngine.GameObject::get_transform(*(int *)(iVar5 + 0x110),0), iVar6 != 0)) {
        UnityEngine.Transform::set_parent(iVar6,*(undefined4 *)(iVar5 + 0xc),0);
        if (*(int *)(iVar5 + 0x110) != 0) {
          iVar6 = UnityEngine.GameObject::get_transform(*(int *)(iVar5 + 0x110),0);
          UnityEngine.Vector3::get_up(&uStack_88,0,0);
          if (iVar6 != 0) {
            UnityEngine.Transform::set_localPosition(iVar6,uStack_88,uStack_84,uStack_80,0);
            if (*(int *)(iVar5 + 0x110) != 0) {
              iVar6 = UnityEngine.GameObject::get_transform(*(int *)(iVar5 + 0x110),0);
              UnityEngine.Quaternion::get_identity(&uStack_98,0,0);
              if (iVar6 != 0) {
                UnityEngine.Transform::set_localRotation
                          (iVar6,uStack_98,uStack_94,uStack_90,uStack_8c,0);
                goto LAB_0007d7ae;
              }
            }
          }
        }
      }
      goto LAB_0007db4c;
    }
LAB_0007db54:
    func_0x00e899f0();
  }
  else {
LAB_0007d7ae:
    iVar6 = *(int *)(iVar5 + 0x110);
LAB_0007d7b2:
    if (iVar6 == 0) {
LAB_0007db4c:
      func_0x00e899f0();
LAB_0007db50:
      *(float *)(iVar5 + 0x110) = fVar8;
      goto LAB_0007db54;
    }
    iVar6 = UnityEngine.GameObject::get_transform(iVar6,0);
    UnityEngine.Vector3::get_one(&uStack_a4,0,0);
    UnityEngine.Vector3::op_Multiply(&uStack_b0,0,0x40000000,uStack_a4,uStack_a0,uStack_9c,0);
    if (((*(int *)(iVar5 + 0x110) == 0) ||
        (iVar7 = UnityEngine.GameObject::get_transform(*(int *)(iVar5 + 0x110),0), iVar7 == 0)) ||
       (iVar7 = UnityEngine.Transform::get_parent(iVar7,0), iVar7 == 0)) goto LAB_0007db4c;
    UnityEngine.Transform::get_lossyScale(auStack_bc,iVar7,0);
    UnityEngine.Vector3::op_Division
              (auStack_bc[0],&uStack_c8,0,uStack_b0,uStack_ac,uStack_a8,auStack_bc[0],0);
    if (iVar6 == 0) goto LAB_0007db4c;
    UnityEngine.Transform::set_localScale(iVar6,uStack_c8,uStack_c4,uStack_c0,0);
    if (*(int *)(iVar5 + 0x110) == 0) goto LAB_0007db4c;
    UnityEngine.GameObject::SetActive(*(int *)(iVar5 + 0x110),1,0);
    iVar6 = UnityEngine.Object::op_Equality(0,*(undefined4 *)(iVar5 + 0x114),0,0);
    puVar1 = PTR_DAT_0127d0b8;
    if (iVar6 != 1) {
LAB_0007d966:
      iVar6 = *(int *)(iVar5 + 0x114);
LAB_0007d96a:
      if (iVar6 != 0) {
        iVar6 = UnityEngine.GameObject::get_transform(iVar6,0);
        fVar8 = *(float *)(iVar5 + 0xac);
        uVar10 = *(undefined4 *)(iVar5 + 0xb0);
        uVar4 = *(undefined4 *)(iVar5 + 0xb4);
        UnityEngine.Vector3::get_up(&uStack_e0,0,0);
        UnityEngine.Vector3::op_Addition
                  (&uStack_ec,0,fVar8,uVar10,uVar4,uStack_e0,uStack_dc,uStack_d8,0);
        if (iVar6 != 0) {
          UnityEngine.Transform::LookAt(iVar6,uStack_ec,uStack_e8,uStack_e4,0);
          if (*(int *)(iVar5 + 0x114) != 0) {
            iVar6 = UnityEngine.GameObject::get_transform(*(int *)(iVar5 + 0x114),0);
            if (((*(int *)(iVar5 + 0x114) != 0) &&
                (iVar7 = UnityEngine.GameObject::get_transform(*(int *)(iVar5 + 0x114),0),
                iVar7 != 0)) && (iVar7 = UnityEngine.Transform::get_parent(iVar7,0), iVar7 != 0)) {
              UnityEngine.Transform::get_lossyScale(afStack_f8,iVar7,0);
              if (((*(int *)(iVar5 + 0x114) != 0) &&
                  (iVar7 = UnityEngine.GameObject::get_transform(*(int *)(iVar5 + 0x114),0),
                  iVar7 != 0)) && (iVar7 = UnityEngine.Transform::get_parent(iVar7,0), iVar7 != 0))
              {
                UnityEngine.Transform::get_lossyScale(auStack_104,iVar7,0);
                if (*(int *)(iVar5 + 0xc) != 0) {
                  uVar4 = *(undefined4 *)(iVar5 + 0xac);
                  uVar9 = *(undefined4 *)(iVar5 + 0xb0);
                  uVar10 = *(undefined4 *)(iVar5 + 0xb4);
                  UnityEngine.Transform::get_position(&uStack_110,*(int *)(iVar5 + 0xc),0);
                  UnityEngine.Vector3::op_Subtraction
                            (&uStack_11c,0,uVar4,uVar9,uVar10,uStack_110,uStack_10c,uStack_108,0);
                  uStack_74 = uStack_114;
                  uStack_7c = uStack_11c;
                  fVar8 = (float)UnityEngine.Vector3::get_magnitude(&uStack_7c,0);
                  if (((*(int *)(iVar5 + 0x114) != 0) &&
                      (iVar7 = UnityEngine.GameObject::get_transform(*(int *)(iVar5 + 0x114),0),
                      iVar7 != 0)) &&
                     (iVar7 = UnityEngine.Transform::get_parent(iVar7,0), iVar7 != 0)) {
                    UnityEngine.Transform::get_lossyScale(auStack_128,iVar7,0);
                    uStack_130 = 0;
                    uStack_134 = 0;
                    uStack_12c = 0;
                    UnityEngine.Vector3::_ctor
                              (&uStack_134,1.0 / afStack_f8[0],1.0 / fStack_100,fVar8 / fStack_120,0
                              );
                    if (iVar6 != 0) {
                      UnityEngine.Transform::set_localScale
                                (iVar6,uStack_134,uStack_130,uStack_12c,0);
                      if (*(int *)(iVar5 + 0x114) != 0) {
                        UnityEngine.GameObject::SetActive(*(int *)(iVar5 + 0x114),1,0);
                        iVar6 = AudioManager::GetInstance();
                        if (((*(int *)(iVar5 + 0x114) != 0) &&
                            (iVar7 = UnityEngine.GameObject::get_transform
                                               (*(int *)(iVar5 + 0x114),0), iVar7 != 0)) &&
                           (UnityEngine.Transform::get_position(&uStack_140,iVar7,0), iVar6 != 0)) {
                          iVar5 = AudioManager::PlaySoundAt
                                            (iVar6,*(undefined4 *)PTR_DAT_0127d0c0,uStack_140,
                                             uStack_13c,uStack_138);
                          return iVar5;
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
      goto LAB_0007db4c;
    }
    if (*(int *)(iVar5 + 0xc) == 0) goto LAB_0007db4c;
    iVar6 = UnityEngine.Transform::FindChild
                      (*(int *)(iVar5 + 0xc),*(undefined4 *)PTR_DAT_0127d0b8,0);
    iVar7 = UnityEngine.Object::op_Inequality(0,iVar6,0,0);
    if (iVar7 == 1) {
      if (iVar6 != 0) {
        iVar6 = UnityEngine.Component::get_gameObject(iVar6,0);
        *(int *)(iVar5 + 0x114) = iVar6;
        goto LAB_0007d96a;
      }
      goto LAB_0007db4c;
    }
    piVar2 = (int *)UnityEngine.Resources::Load(0,*(undefined4 *)PTR_DAT_0127d0bc,0);
    piVar3 = (int *)0x0;
    if ((piVar2 != (int *)0x0) && (*piVar2 == *(int *)PTR_DAT_0127c750)) {
      piVar3 = piVar2;
    }
    fVar8 = 0.0;
    piVar3 = (int *)UnityEngine.Object::Instantiate(0,piVar3,0);
    if ((piVar3 != (int *)0x0) && (*piVar3 == *(int *)PTR_DAT_0127c750)) {
      *(int **)(iVar5 + 0x114) = piVar3;
      if (piVar3 == (int *)0x0) goto LAB_0007db5c;
      UnityEngine.Object::set_name(piVar3,*(undefined4 *)puVar1,0);
      if ((*(int *)(iVar5 + 0x114) != 0) &&
         (iVar6 = UnityEngine.GameObject::get_transform(*(int *)(iVar5 + 0x114),0), iVar6 != 0)) {
        UnityEngine.Transform::set_parent(iVar6,*(undefined4 *)(iVar5 + 0xc),0);
        if (*(int *)(iVar5 + 0x114) != 0) {
          iVar6 = UnityEngine.GameObject::get_transform(*(int *)(iVar5 + 0x114),0);
          UnityEngine.Vector3::get_up(&uStack_d4,0,0);
          if (iVar6 != 0) {
            UnityEngine.Transform::set_localPosition(iVar6,uStack_d4,uStack_d0,uStack_cc,0);
            goto LAB_0007d966;
          }
        }
      }
      goto LAB_0007db4c;
    }
  }
  *(float *)(iVar5 + 0x114) = fVar8;
LAB_0007db5c:
  iVar5 = func_0x00e899f0();
  return *(int *)(iVar5 + 0x158);
}



// void PlayerOnKnockedResponse__ProcessLogic (PlayerOnKnockedResponse_o* __this, const MethodInfo* method);
// RVA 0x1b848c

int PlayerOnKnockedResponse::ProcessLogic(int param_1)

{
  undefined *puVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  undefined4 uVar6;
  int iVar7;
  float fVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  float fVar11;
  undefined8 uVar12;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined1 auStack_118 [8];
  float fStack_110;
  undefined8 uStack_10c;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined1 auStack_f4 [4];
  float fStack_f0;
  float afStack_e8 [3];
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
  undefined4 auStack_ac [3];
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
  undefined8 uStack_6c;
  undefined4 uStack_64;
  undefined4 uStack_1c;
  undefined4 *puStack_18;
  
  if (cRam0141e15c == '\0') {
    uVar6 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar6;
    uVar6 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar6;
    cRam0141e15c = '\x01';
  }
  puVar1 = PTR_DAT_0127cb14;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar7 = GameApp::GetInstance(0,0);
  if ((iVar7 == 0) || (iVar7 = GameApp::GetGameWorld(iVar7,0), iVar7 == 0)) {
LAB_001bc59c:
    iVar7 = func_0x00e899f0();
    return iVar7;
  }
  GameWorld::GetPlayer(iVar7,0);
  if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar7 = Lobby::GetInstance(0,0);
  if (iVar7 == 0) goto LAB_001bc59c;
  iVar7 = Lobby::GetChannelID(iVar7,0);
  if (*(int *)(param_1 + 0xc) == iVar7) {
    return iVar7;
  }
  if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar7 = GameApp::GetInstance(0,0);
  if ((iVar7 == 0) || (iVar7 = GameApp::GetGameWorld(iVar7,0), iVar7 == 0)) goto LAB_001bc59c;
  iVar7 = GameWorld::GetRemotePlayerByUserID(iVar7,*(undefined4 *)(param_1 + 0xc),0);
  if (iVar7 == 0) {
    return 0;
  }
  uVar12 = FixedToFP(CONCAT44((int)*(short *)(param_1 + 0x10),(int)*(short *)(param_1 + 0x10)),0,0,0
                     ,0x20);
  fVar11 = (float)uVar12 / fRam001bc5a0;
  fVar8 = 3.5590268e-38;
  if (cRam0141c598 == '\0') {
    uVar6 = func_0x00e8e7f8(0xd7,fVar11,0);
    *(undefined4 *)PTR_DAT_0127cc68 = uVar6;
    cRam0141c598 = '\x01';
  }
  iVar2 = Player::InPlayingState(iVar7);
  if (iVar2 != 1) {
    return iVar2;
  }
  *(float *)(iVar7 + 0xa8) = fVar11;
  if (*(int *)(iVar7 + 0x1c) != 0) {
    func_0x00e97d5c(&uStack_1c,5);
    fVar11 = (float)(*(code *)*puStack_18)(uStack_1c);
    if (*(int *)(iVar7 + 0x1c) != 0) {
      func_0x00e97d5c(&uStack_1c,0x12);
      (*(code *)*puStack_18)(uStack_1c);
      puVar1 = PTR_DAT_0127cc68;
      iVar2 = *(int *)PTR_DAT_0127cc68;
      if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar2 = *(int *)puVar1;
      }
      uVar6 = *(undefined4 *)(*(int *)(iVar2 + 0x50) + 0x14);
      func_0x00e97d5c(&uStack_1c,5,iVar7);
      iVar7 = (*(code *)*puStack_18)(uStack_1c,uVar6);
      return iVar7;
    }
  }
  iVar7 = func_0x00e899f0(fVar11);
  if (cRam0141c5b4 == '\0') {
    uVar6 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar6;
    uVar6 = func_0x00e8f1d0(0x17c);
    *(undefined4 *)PTR_DAT_0127d0b0 = uVar6;
    uVar6 = func_0x00e8f1d0(0x17d);
    *(undefined4 *)PTR_DAT_0127d0b4 = uVar6;
    uVar6 = func_0x00e8f1d0(0x17e);
    *(undefined4 *)PTR_DAT_0127d0b8 = uVar6;
    uVar6 = func_0x00e8f1d0(0x17f);
    *(undefined4 *)PTR_DAT_0127d0bc = uVar6;
    uVar6 = func_0x00e8f1d0(0x180);
    *(undefined4 *)PTR_DAT_0127d0c0 = uVar6;
    cRam0141c5b4 = '\x01';
  }
  uStack_6c = 0;
  uStack_64 = 0;
  iVar2 = UnityEngine.Object::op_Equality(0,*(undefined4 *)(iVar7 + 0x110),0,0);
  puVar1 = PTR_DAT_0127d0b0;
  if (iVar2 == 1) {
    if (*(int *)(iVar7 + 0xc) == 0) goto LAB_0007db4c;
    iVar2 = UnityEngine.Transform::FindChild
                      (*(int *)(iVar7 + 0xc),*(undefined4 *)PTR_DAT_0127d0b0,0);
    iVar3 = UnityEngine.Object::op_Inequality(0,iVar2,0,0);
    if (iVar3 == 1) {
      if (iVar2 != 0) {
        iVar2 = UnityEngine.Component::get_gameObject(iVar2,0);
        *(int *)(iVar7 + 0x110) = iVar2;
        goto LAB_0007d7b2;
      }
      goto LAB_0007db4c;
    }
    piVar4 = (int *)UnityEngine.Resources::Load(0,*(undefined4 *)PTR_DAT_0127d0b4,0);
    piVar5 = (int *)0x0;
    if ((piVar4 != (int *)0x0) && (*piVar4 == *(int *)PTR_DAT_0127c750)) {
      piVar5 = piVar4;
    }
    fVar8 = 0.0;
    piVar5 = (int *)UnityEngine.Object::Instantiate(0,piVar5,0);
    if ((piVar5 == (int *)0x0) || (*piVar5 != *(int *)PTR_DAT_0127c750)) goto LAB_0007db50;
    *(int **)(iVar7 + 0x110) = piVar5;
    if (piVar5 != (int *)0x0) {
      UnityEngine.Object::set_name(piVar5,*(undefined4 *)puVar1,0);
      if ((*(int *)(iVar7 + 0x110) != 0) &&
         (iVar2 = UnityEngine.GameObject::get_transform(*(int *)(iVar7 + 0x110),0), iVar2 != 0)) {
        UnityEngine.Transform::set_parent(iVar2,*(undefined4 *)(iVar7 + 0xc),0);
        if (*(int *)(iVar7 + 0x110) != 0) {
          iVar2 = UnityEngine.GameObject::get_transform(*(int *)(iVar7 + 0x110),0);
          UnityEngine.Vector3::get_up(&uStack_78,0,0);
          if (iVar2 != 0) {
            UnityEngine.Transform::set_localPosition(iVar2,uStack_78,uStack_74,uStack_70,0);
            if (*(int *)(iVar7 + 0x110) != 0) {
              iVar2 = UnityEngine.GameObject::get_transform(*(int *)(iVar7 + 0x110),0);
              UnityEngine.Quaternion::get_identity(&uStack_88,0,0);
              if (iVar2 != 0) {
                UnityEngine.Transform::set_localRotation
                          (iVar2,uStack_88,uStack_84,uStack_80,uStack_7c,0);
                goto LAB_0007d7ae;
              }
            }
          }
        }
      }
      goto LAB_0007db4c;
    }
LAB_0007db54:
    func_0x00e899f0();
  }
  else {
LAB_0007d7ae:
    iVar2 = *(int *)(iVar7 + 0x110);
LAB_0007d7b2:
    if (iVar2 == 0) {
LAB_0007db4c:
      func_0x00e899f0();
LAB_0007db50:
      *(float *)(iVar7 + 0x110) = fVar8;
      goto LAB_0007db54;
    }
    iVar2 = UnityEngine.GameObject::get_transform(iVar2,0);
    UnityEngine.Vector3::get_one(&uStack_94,0,0);
    UnityEngine.Vector3::op_Multiply(&uStack_a0,0,0x40000000,uStack_94,uStack_90,uStack_8c,0);
    if (((*(int *)(iVar7 + 0x110) == 0) ||
        (iVar3 = UnityEngine.GameObject::get_transform(*(int *)(iVar7 + 0x110),0), iVar3 == 0)) ||
       (iVar3 = UnityEngine.Transform::get_parent(iVar3,0), iVar3 == 0)) goto LAB_0007db4c;
    UnityEngine.Transform::get_lossyScale(auStack_ac,iVar3,0);
    UnityEngine.Vector3::op_Division
              (auStack_ac[0],&uStack_b8,0,uStack_a0,uStack_9c,uStack_98,auStack_ac[0],0);
    if (iVar2 == 0) goto LAB_0007db4c;
    UnityEngine.Transform::set_localScale(iVar2,uStack_b8,uStack_b4,uStack_b0,0);
    if (*(int *)(iVar7 + 0x110) == 0) goto LAB_0007db4c;
    UnityEngine.GameObject::SetActive(*(int *)(iVar7 + 0x110),1,0);
    iVar2 = UnityEngine.Object::op_Equality(0,*(undefined4 *)(iVar7 + 0x114),0,0);
    puVar1 = PTR_DAT_0127d0b8;
    if (iVar2 != 1) {
LAB_0007d966:
      iVar2 = *(int *)(iVar7 + 0x114);
LAB_0007d96a:
      if (iVar2 != 0) {
        iVar2 = UnityEngine.GameObject::get_transform(iVar2,0);
        fVar8 = *(float *)(iVar7 + 0xac);
        uVar10 = *(undefined4 *)(iVar7 + 0xb0);
        uVar6 = *(undefined4 *)(iVar7 + 0xb4);
        UnityEngine.Vector3::get_up(&uStack_d0,0,0);
        UnityEngine.Vector3::op_Addition
                  (&uStack_dc,0,fVar8,uVar10,uVar6,uStack_d0,uStack_cc,uStack_c8,0);
        if (iVar2 != 0) {
          UnityEngine.Transform::LookAt(iVar2,uStack_dc,uStack_d8,uStack_d4,0);
          if (*(int *)(iVar7 + 0x114) != 0) {
            iVar2 = UnityEngine.GameObject::get_transform(*(int *)(iVar7 + 0x114),0);
            if (((*(int *)(iVar7 + 0x114) != 0) &&
                (iVar3 = UnityEngine.GameObject::get_transform(*(int *)(iVar7 + 0x114),0),
                iVar3 != 0)) && (iVar3 = UnityEngine.Transform::get_parent(iVar3,0), iVar3 != 0)) {
              UnityEngine.Transform::get_lossyScale(afStack_e8,iVar3,0);
              if (((*(int *)(iVar7 + 0x114) != 0) &&
                  (iVar3 = UnityEngine.GameObject::get_transform(*(int *)(iVar7 + 0x114),0),
                  iVar3 != 0)) && (iVar3 = UnityEngine.Transform::get_parent(iVar3,0), iVar3 != 0))
              {
                UnityEngine.Transform::get_lossyScale(auStack_f4,iVar3,0);
                if (*(int *)(iVar7 + 0xc) != 0) {
                  uVar6 = *(undefined4 *)(iVar7 + 0xac);
                  uVar9 = *(undefined4 *)(iVar7 + 0xb0);
                  uVar10 = *(undefined4 *)(iVar7 + 0xb4);
                  UnityEngine.Transform::get_position(&uStack_100,*(int *)(iVar7 + 0xc),0);
                  UnityEngine.Vector3::op_Subtraction
                            (&uStack_10c,0,uVar6,uVar9,uVar10,uStack_100,uStack_fc,uStack_f8,0);
                  uStack_64 = uStack_104;
                  uStack_6c = uStack_10c;
                  fVar8 = (float)UnityEngine.Vector3::get_magnitude(&uStack_6c,0);
                  if (((*(int *)(iVar7 + 0x114) != 0) &&
                      (iVar3 = UnityEngine.GameObject::get_transform(*(int *)(iVar7 + 0x114),0),
                      iVar3 != 0)) &&
                     (iVar3 = UnityEngine.Transform::get_parent(iVar3,0), iVar3 != 0)) {
                    UnityEngine.Transform::get_lossyScale(auStack_118,iVar3,0);
                    uStack_120 = 0;
                    uStack_124 = 0;
                    uStack_11c = 0;
                    UnityEngine.Vector3::_ctor
                              (&uStack_124,1.0 / afStack_e8[0],1.0 / fStack_f0,fVar8 / fStack_110,0)
                    ;
                    if (iVar2 != 0) {
                      UnityEngine.Transform::set_localScale
                                (iVar2,uStack_124,uStack_120,uStack_11c,0);
                      if (*(int *)(iVar7 + 0x114) != 0) {
                        UnityEngine.GameObject::SetActive(*(int *)(iVar7 + 0x114),1,0);
                        iVar2 = AudioManager::GetInstance();
                        if (((*(int *)(iVar7 + 0x114) != 0) &&
                            (iVar3 = UnityEngine.GameObject::get_transform
                                               (*(int *)(iVar7 + 0x114),0), iVar3 != 0)) &&
                           (UnityEngine.Transform::get_position(&uStack_130,iVar3,0), iVar2 != 0)) {
                          iVar7 = AudioManager::PlaySoundAt
                                            (iVar2,*(undefined4 *)PTR_DAT_0127d0c0,uStack_130,
                                             uStack_12c,uStack_128);
                          return iVar7;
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
      goto LAB_0007db4c;
    }
    if (*(int *)(iVar7 + 0xc) == 0) goto LAB_0007db4c;
    iVar2 = UnityEngine.Transform::FindChild
                      (*(int *)(iVar7 + 0xc),*(undefined4 *)PTR_DAT_0127d0b8,0);
    iVar3 = UnityEngine.Object::op_Inequality(0,iVar2,0,0);
    if (iVar3 == 1) {
      if (iVar2 != 0) {
        iVar2 = UnityEngine.Component::get_gameObject(iVar2,0);
        *(int *)(iVar7 + 0x114) = iVar2;
        goto LAB_0007d96a;
      }
      goto LAB_0007db4c;
    }
    piVar4 = (int *)UnityEngine.Resources::Load(0,*(undefined4 *)PTR_DAT_0127d0bc,0);
    piVar5 = (int *)0x0;
    if ((piVar4 != (int *)0x0) && (*piVar4 == *(int *)PTR_DAT_0127c750)) {
      piVar5 = piVar4;
    }
    fVar8 = 0.0;
    piVar5 = (int *)UnityEngine.Object::Instantiate(0,piVar5,0);
    if ((piVar5 != (int *)0x0) && (*piVar5 == *(int *)PTR_DAT_0127c750)) {
      *(int **)(iVar7 + 0x114) = piVar5;
      if (piVar5 == (int *)0x0) goto LAB_0007db5c;
      UnityEngine.Object::set_name(piVar5,*(undefined4 *)puVar1,0);
      if ((*(int *)(iVar7 + 0x114) != 0) &&
         (iVar2 = UnityEngine.GameObject::get_transform(*(int *)(iVar7 + 0x114),0), iVar2 != 0)) {
        UnityEngine.Transform::set_parent(iVar2,*(undefined4 *)(iVar7 + 0xc),0);
        if (*(int *)(iVar7 + 0x114) != 0) {
          iVar2 = UnityEngine.GameObject::get_transform(*(int *)(iVar7 + 0x114),0);
          UnityEngine.Vector3::get_up(&uStack_c4,0,0);
          if (iVar2 != 0) {
            UnityEngine.Transform::set_localPosition(iVar2,uStack_c4,uStack_c0,uStack_bc,0);
            goto LAB_0007d966;
          }
        }
      }
      goto LAB_0007db4c;
    }
  }
  *(float *)(iVar7 + 0x114) = fVar8;
LAB_0007db5c:
  iVar7 = func_0x00e899f0();
  return *(int *)(iVar7 + 0x158);
}



