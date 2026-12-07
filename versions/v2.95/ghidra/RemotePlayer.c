// RemotePlayer - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// NetworkTransformInterpolation_o* RemotePlayer__GetInterpolation (RemotePlayer_o* __this, const MethodInfo* method);
// RVA 0x79b60

undefined4 RemotePlayer::GetInterpolation(int param_1)

{
  return *(undefined4 *)(param_1 + 0x158);
}



// void RemotePlayer___ctor (RemotePlayer_o* __this, const MethodInfo* method);
// RVA 0x7a7cc

void RemotePlayer::_ctor(int param_1)

{
  undefined4 uVar1;
  
  if (cRam0141c5c8 == '\0') {
    uVar1 = func_0x00e8e7f8(0xd7);
    *(undefined4 *)PTR_DAT_0127cc68 = uVar1;
    uVar1 = func_0x00e8e7f8(0x130);
    *(undefined4 *)PTR_DAT_0127cc00 = uVar1;
    uVar1 = func_0x00e8e7f8(0x131);
    *(undefined4 *)PTR_DAT_0127cd0c = uVar1;
    cRam0141c5c8 = '\x01';
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cc68 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cc68 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  Player::_ctor(param_1);
  uVar1 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cc00);
  NetworkTransformInterpolation::_ctor(uVar1,param_1);
  *(undefined4 *)(param_1 + 0x158) = uVar1;
  uVar1 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cd0c);
  UserState::_ctor(uVar1,0);
  *(undefined4 *)(param_1 + 0x28) = uVar1;
  return;
}



// UserState_o* RemotePlayer__GetUserState (RemotePlayer_o* __this, const MethodInfo* method);
// RVA 0x7a888

undefined4 RemotePlayer::GetUserState(int param_1)

{
  return *(undefined4 *)(param_1 + 0x28);
}



// void RemotePlayer__UpdateTransform (RemotePlayer_o* __this, UnityEngine_Vector3_o pos, float eulerAnglesY, int32_t timeStamp, UnityEngine_Transform_o* transform, const MethodInfo* method);
// RVA 0x7a88c

/* WARNING: Restarted to delay deadcode elimination for space: stack */

code * RemotePlayer::UpdateTransform
                 (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  int iVar1;
  undefined1 uVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  char cVar6;
  float fVar7;
  undefined *puVar8;
  undefined4 uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  undefined *puVar13;
  undefined4 *puVar14;
  int *****pppppiVar15;
  int ****ppppiVar16;
  int *piVar17;
  code *pcVar18;
  int extraout_r1;
  int extraout_r1_00;
  uint extraout_r1_01;
  undefined4 extraout_r2;
  int extraout_r2_00;
  int extraout_r3;
  char *pcVar19;
  int ***pppiVar20;
  code *pcVar21;
  int unaff_r6;
  undefined4 uVar22;
  undefined4 uVar23;
  undefined *puVar24;
  int iVar25;
  undefined4 unaff_r8;
  uint uVar26;
  int unaff_r10;
  undefined8 unaff_d8;
  undefined8 uVar27;
  undefined8 uVar28;
  undefined4 uStack_250;
  undefined *puStack_24c;
  char *pcStack_248;
  undefined4 uStack_244;
  undefined4 uStack_238;
  undefined4 uStack_234;
  undefined4 *puStack_230;
  int *piStack_22c;
  undefined4 *puStack_228;
  undefined4 *puStack_224;
  int *piStack_220;
  undefined4 uStack_21c;
  undefined *puStack_218;
  char *pcStack_214;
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
  undefined *puStack_1e4;
  char *pcStack_1e0;
  undefined4 uStack_1dc;
  undefined4 uStack_1d8;
  undefined4 uStack_1d4;
  undefined4 uStack_1d0;
  undefined4 uStack_1cc;
  undefined4 uStack_1c8;
  undefined4 uStack_1c4;
  undefined4 uStack_1c0;
  undefined4 uStack_1bc;
  undefined4 uStack_1b8;
  undefined4 uStack_1b4;
  undefined4 uStack_1b0;
  undefined4 *puStack_1ac;
  int iStack_1a8;
  undefined1 auStack_1a4 [4];
  char *pcStack_1a0;
  undefined *puStack_18c;
  int iStack_188;
  int ******ppppppiStack_184;
  int iStack_180;
  undefined1 *puStack_17c;
  undefined8 uStack_170;
  undefined4 uStack_128;
  uint uStack_124;
  undefined *puStack_120;
  undefined4 *puStack_11c;
  uint uStack_118;
  int *****pppppiStack_114;
  undefined *puStack_110;
  int *****pppppiStack_10c;
  int iStack_108;
  undefined *puStack_104;
  int *****pppppiStack_100;
  undefined *puStack_fc;
  undefined *puStack_f8;
  int ****ppppiStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 *puStack_d8;
  undefined4 uStack_d4;
  undefined *puStack_d0;
  undefined *puStack_cc;
  undefined *puStack_c8;
  undefined *puStack_c4;
  int ***pppiStack_c0;
  int *piStack_bc;
  undefined *puStack_b8;
  undefined4 *puStack_b4;
  int iStack_b0;
  int iStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  code *pcStack_a0;
  undefined4 uStack_9c;
  int ***pppiStack_98;
  undefined4 uStack_94;
  int iStack_90;
  int iStack_8c;
  int iStack_88;
  code *pcStack_84;
  undefined4 uStack_80;
  int **ppiStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 *puStack_6c;
  undefined8 uStack_68;
  int iStack_60;
  code *pcStack_5c;
  int iStack_58;
  int *piStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  int iStack_2c;
  
  pcVar21 = (code *)&cRam0141c5cc;
  uStack_3c = param_3;
  uStack_38 = param_4;
  if (cRam0141c5cc == '\0') {
    uVar9 = func_0x00e8e7f8(0xdb);
    *(undefined4 *)PTR_DAT_0127cc08 = uVar9;
    cRam0141c5cc = '\x01';
  }
  iVar10 = *(int *)(param_1 + 0x11c);
  iVar11 = 0;
  if (iVar10 != 0) {
    iVar11 = *(int *)(iVar10 + 8);
  }
  if (iVar10 != 0 && iVar11 != 0) {
    uVar22 = *(undefined4 *)(iVar11 + 0xc);
    uVar9 = *(undefined4 *)(iVar11 + 0x10);
    unaff_r8 = *(undefined4 *)(iVar11 + 0x14);
    unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),param_5);
    unaff_r10 = 0;
    UnityEngine.Vector3::get_zero(&uStack_34,0,0);
    uStack_4c = uStack_34;
    uStack_48 = uStack_30;
    uStack_44 = iStack_2c;
    uStack_40 = 0;
    pcVar21 = (code *)UnityEngine.Vector3::op_Equality(0,uVar22,uVar9,unaff_r8);
    unaff_r6 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cc08);
    uVar9 = System.Object::_ctor(unaff_r6,0);
    *(undefined4 *)(unaff_r6 + 8) = param_2;
    *(undefined4 *)(unaff_r6 + 0xc) = uStack_3c;
    *(undefined4 *)(unaff_r6 + 0x10) = uStack_38;
    *(undefined4 *)(unaff_r6 + 0x14) = param_5;
    *(undefined4 *)(unaff_r6 + 0x18) = param_6;
    *(byte *)(unaff_r6 + 0x1c) = (byte)pcVar21 ^ 1;
    iVar11 = *(int *)(param_1 + 0x158);
    if (iVar11 != 0) {
      *(undefined4 *)(iVar11 + 0x10) = param_7;
      pcVar21 = (code *)NetworkTransformInterpolation::ReceiveTransform(uVar9,iVar11,unaff_r6);
      return pcVar21;
    }
  }
  uVar27 = func_0x00e899f0();
  uVar9 = (undefined4)((ulonglong)uVar27 >> 0x20);
  iVar11 = (int)uVar27;
  uStack_50 = 0x7e95f;
  uStack_68 = unaff_d8;
  iStack_60 = param_1;
  pcStack_5c = pcVar21;
  iStack_58 = unaff_r6;
  piStack_54 = (int *)((int)register0x00000054 + -8);
  Player::Loop();
  if (*(int *)(iVar11 + 0x118) != 0) {
    unaff_d8 = CONCAT44(uVar9,uVar9);
    func_0x00e97d5c(&uStack_70,4);
    pcVar21 = (code *)*puStack_6c;
    (*pcVar21)(uStack_70,iVar11,uVar9);
    if (*(int *)(iVar11 + 0x158) != 0) {
      NetworkTransformInterpolation::Loop();
      iVar12 = *(int *)(iVar11 + 0x11c);
      iVar10 = 0;
      if (iVar12 != 0) {
        iVar10 = *(int *)(iVar12 + 8);
      }
      if (iVar12 != 0 && iVar10 != 0) {
        if (*(char *)(iVar10 + 8) == '\0') {
          uVar9 = 0;
          *(undefined4 *)(iVar11 + 0x13c) = 0;
        }
        else {
          uVar9 = *(undefined4 *)(iVar11 + 0x13c);
        }
        uStack_74 = 0;
        uVar27 = FloatVectorMult(unaff_d8,0x4120000041200000,2,0x20);
        pcVar21 = (code *)UnityEngine.Mathf::LerpAngle
                                    (0,*(undefined4 *)(iVar11 + 0x138),uVar9,(int)uVar27);
        *(code **)(iVar11 + 0x138) = pcVar21;
        return pcVar21;
      }
    }
  }
  uVar28 = func_0x00e899f0();
  uStack_a8 = (undefined4)((ulonglong)uVar28 >> 0x20);
  pppiStack_98 = (int ***)uVar28;
  uStack_78 = 0x7e9ed;
  iStack_ac = extraout_r2_00;
  uStack_94 = unaff_r8;
  iStack_90 = unaff_r10;
  iStack_8c = param_2;
  pcStack_84 = pcVar21;
  ppiStack_7c = &piStack_54;
  if (cRam0141c5d0 == '\0') {
    iStack_88 = iVar11;
    uStack_80 = uVar9;
    uVar9 = func_0x00e8e7f8(0x132);
    *(undefined4 *)PTR_DAT_0127ca38 = uVar9;
    uVar9 = func_0x00e8e7f8(0xd6);
    uVar28 = CONCAT44(uStack_a8,pppiStack_98);
    uVar27 = CONCAT44(uStack_80,iStack_88);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar9;
    cRam0141c5d0 = '\x01';
  }
  puVar8 = PTR_DAT_0127ca38;
  uStack_a8 = (undefined4)((ulonglong)uVar28 >> 0x20);
  pppiStack_98 = (int ***)uVar28;
  uStack_80 = (undefined4)((ulonglong)uVar27 >> 0x20);
  iStack_88 = (int)uVar27;
  uVar9 = *(undefined4 *)PTR_DAT_0127ca38;
  func_0x00e87108(uVar9);
  uStack_a4 = func_0x00e860a0(uVar9,0x2f);
  puVar3 = PTR_DAT_0127cb44;
  iVar11 = *(int *)PTR_DAT_0127cb44;
  if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar11 = *(int *)puVar3;
  }
  uVar22 = *(undefined4 *)puVar8;
  uVar9 = *(undefined4 *)(*(int *)(iVar11 + 0x50) + 0x34);
  func_0x00e87108(uVar22);
  uStack_9c = func_0x00e860a0(uVar22,uVar9);
  uVar9 = *(undefined4 *)puVar8;
  uVar22 = *(undefined4 *)(*(int *)(*(int *)puVar3 + 0x50) + 0x38);
  func_0x00e87108(uVar9);
  pcStack_a0 = (code *)func_0x00e860a0(uVar9,uVar22);
  uVar22 = *(undefined4 *)puVar8;
  uVar9 = *(undefined4 *)(*(int *)(*(int *)puVar3 + 0x50) + 0x3c);
  func_0x00e87108(uVar22);
  uVar9 = func_0x00e860a0(uVar22,uVar9);
  uVar22 = *(undefined4 *)puVar8;
  uVar23 = *(undefined4 *)(*(int *)(*(int *)puVar3 + 0x50) + 0x40);
  func_0x00e87108(uVar22);
  puVar13 = (undefined *)func_0x00e860a0(uVar22,uVar23);
  uVar22 = *(undefined4 *)puVar8;
  puVar24 = *(undefined **)(*(int *)(*(int *)puVar3 + 0x50) + 0x44);
  func_0x00e87108(uVar22);
  puVar14 = (undefined4 *)func_0x00e860a0(uVar22,puVar24);
  pppiVar20 = pppiStack_98;
  if (*(int *)((int)pppiStack_98 + 0x28) != 0) {
    iStack_b0 = 0;
    puStack_b8 = puVar13;
    puStack_b4 = puVar14;
    UserState::InitArmors(*(int *)((int)pppiStack_98 + 0x28),uStack_9c,pcStack_a0,uVar9);
    if (*(int *)((int)pppiVar20 + 0x28) != 0) {
      UserState::InitArmorRewards(*(int *)((int)pppiVar20 + 0x28),0);
      if (*(int *)((int)pppiVar20 + 0x28) != 0) {
        UserState::InitWeapons(*(int *)((int)pppiVar20 + 0x28),uStack_a4,0);
        if (*(int *)((int)pppiVar20 + 0x28) != 0) {
          UserState::SetBagPosition(*(int *)((int)pppiVar20 + 0x28),uStack_a8,0);
          iVar10 = iStack_8c;
          iVar11 = iStack_90;
          iVar12 = *(int *)((int)pppiVar20 + 0x28);
          if (iVar12 != 0) {
            iStack_8c = iStack_90;
            iStack_90 = uStack_94;
            pcVar21 = pcStack_84;
            uVar9 = uStack_80;
            if (iStack_ac != 0) {
              iVar11 = iStack_ac + 0x10;
              pcVar21 = (code *)0x0;
              while( true ) {
                pcVar18 = *(code **)(iStack_ac + 0xc);
                if ((int)pcVar18 <= (int)pcVar21) {
                  return pcVar18;
                }
                iVar25 = *(int *)(iVar12 + 0x24);
                if (pcVar18 <= pcVar21) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                uVar9 = 0;
                if (iVar25 == 0) break;
                if (*(code **)(iVar25 + 0xc) <= pcVar21) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                pcVar18 = pcVar21 + iVar11;
                iVar1 = (int)pcVar21 * 4;
                pcVar21 = pcVar21 + 1;
                *(uint *)(iVar25 + iVar1 + 0x10) = (uint)(byte)*pcVar18;
              }
            }
            uVar27 = func_0x00e899f0();
            iVar25 = (int)((ulonglong)uVar27 >> 0x20);
            pppiVar20 = (int ***)uVar27;
            uStack_94 = 0x167fef;
            uStack_a8 = iVar10;
            iStack_b0 = iVar12;
            iStack_ac = iVar11;
            pcStack_a0 = pcVar21;
            uStack_9c = uVar9;
            pppiStack_98 = &ppiStack_7c;
            if (cRam0141d9a0 == '\0') {
              uVar9 = func_0x00e8e7f8(0x2b3);
              *(undefined4 *)PTR_DAT_0127d594 = uVar9;
              cRam0141d9a0 = '\x01';
            }
            pppiStack_c0 = pppiVar20;
            UserState::InitWeaponUpgrade(pppiVar20);
            if (pppiVar20[10] != (int **)0x0) {
              func_0x00e97d5c(&puStack_b8,0x17);
              (*(code *)*puStack_b4)(puStack_b8);
              if (iVar25 != 0) {
                uVar26 = 0;
                piStack_bc = (int *)PTR_DAT_0127d594;
                while( true ) {
                  if ((int)*(code **)(iVar25 + 0xc) <= (int)uVar26) {
                    return *(code **)(iVar25 + 0xc);
                  }
                  if (((*(byte *)(*piStack_bc + 0xad) & 1) != 0) &&
                     (*(int *)(*piStack_bc + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  iVar11 = WeaponFactory::GetInstance(0,0);
                  if (iVar11 == 0) break;
                  iVar11 = WeaponFactory::CreateWeapon(iVar11,uVar26 & 0xff,0);
                  if (*(uint *)(iVar25 + 0xc) <= uVar26) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  if (iVar11 == 0) break;
                  uVar2 = *(undefined1 *)(iVar25 + 0x10 + uVar26);
                  func_0x00e97d5c(&puStack_b8,0xb,iVar11);
                  (*(code *)*puStack_b4)(puStack_b8,uVar2);
                  if (*(uint *)(iVar25 + 0xc) <= uVar26) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  Weapon::set_Level(iVar11,*(undefined1 *)(iVar25 + 0x10 + uVar26),0);
                  if (pppiStack_c0[10] == (int **)0x0) break;
                  func_0x00e97d5c(&puStack_b8,0x16);
                  (*(code *)*puStack_b4)(puStack_b8,iVar11);
                  uVar26 = uVar26 + 1;
                }
              }
            }
            pcVar21 = (code *)func_0x00e899f0();
            return pcVar21;
          }
        }
      }
    }
  }
  uVar26 = func_0x00e899f0();
  piStack_bc = (int *)0x7eb5f;
  puStack_c8 = puVar3;
  puStack_cc = (undefined *)pppiVar20;
  uStack_d4 = uVar9;
  puStack_d0 = puVar13;
  puStack_c4 = puVar24;
  pppiStack_c0 = &ppiStack_7c;
  if (cRam0141c5d4 == '\0') {
    uVar9 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar9;
    uVar9 = func_0x00e8e7f8(0xc2);
    puVar24 = (undefined *)0x1;
    *(undefined4 *)PTR_DAT_0127c980 = uVar9;
    uVar9 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar9;
    uVar9 = func_0x00e8e7f8(0xcb);
    *(undefined4 *)PTR_DAT_0127ca34 = uVar9;
    uVar9 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar9;
    uVar9 = func_0x00e8e7f8(0xdd);
    *(undefined4 *)PTR_DAT_0127cd10 = uVar9;
    uVar9 = func_0x00e8f1d0(0xbe);
    *(undefined4 *)PTR_DAT_0127cdb8 = uVar9;
    uVar9 = func_0x00e8f1d0(0x11d);
    cRam0141c5d4 = '\x01';
    *(undefined4 *)PTR_DAT_0127cf34 = uVar9;
  }
  Player::InitSkills(uVar26);
  Player::Init(uVar26);
  iVar10 = *(int *)(uVar26 + 8);
  uVar9 = System.Int32::ToString(uVar26 + 0x14,0);
  iVar11 = 0;
  if (iVar10 != 0) {
    UnityEngine.Object::set_name(iVar10,uVar9,0);
    puVar24 = PTR_DAT_0127cc1c;
    iVar10 = *(int *)(uVar26 + 8);
    if (((*(byte *)(*(int *)PTR_DAT_0127cc1c + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cc1c + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar11 = 0;
    if (iVar10 != 0) {
      UnityEngine.GameObject::set_layer
                (iVar10,*(undefined4 *)(*(int *)(*(int *)puVar24 + 0x50) + 0x24),0);
      puVar13 = PTR_DAT_0127c980;
      iVar11 = *(int *)PTR_DAT_0127c980;
      if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar11 = *(int *)puVar13;
      }
      uVar9 = *(undefined4 *)(*(int *)(iVar11 + 0x50) + 4);
      if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pppiVar20 = (int ***)PTR_DAT_0127cdb8;
      uVar9 = System.String::Concat(0,uVar9,*(undefined4 *)PTR_DAT_0127cdb8,0);
      func_0x00e97d5c(&uStack_dc,10,uVar26);
      (*(code *)*puStack_d8)(uStack_dc,uVar9,2);
      uVar9 = System.String::Concat(0,**(undefined4 **)(*(int *)puVar13 + 0x50),*pppiVar20,0);
      func_0x00e97d5c(&uStack_dc,10,uVar26);
      (*(code *)*puStack_d8)(uStack_dc,uVar9,2);
      puVar24 = PTR_DAT_0127ca34;
      iVar11 = *(int *)(uVar26 + 0xc);
      if (((*(byte *)(*(int *)PTR_DAT_0127ca34 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127ca34 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if ((iVar11 != 0) &&
         (iVar10 = UnityEngine.Transform::FindChild
                             (iVar11,*(undefined4 *)(*(int *)(*(int *)puVar24 + 0x50) + 0x24),0),
         iVar10 != 0)) {
        iVar11 = UnityEngine.Transform::FindChild(iVar10,*(undefined4 *)PTR_DAT_0127cf34,0);
        iVar10 = UnityEngine.Object::op_Inequality(0,iVar11,0,0);
        if (iVar10 == 1) {
          puVar24 = (undefined *)0x0;
          UnityEngine.Vector3::get_zero(&uStack_e8,0,0);
          if (iVar11 == 0) goto LAB_0007ee52;
          uStack_ec = 0;
          UnityEngine.Transform::set_localPosition(iVar11,uStack_e8,uStack_e4,uStack_e0);
        }
        if (*(int *)(uVar26 + 0x48) != 0) {
          pppiVar20 = *(int ****)(uVar26 + 0x128);
          uVar9 = PlayerSkill::GetSkill(*(int *)(uVar26 + 0x48),0);
          puVar3 = PTR_DAT_0127cb14;
          uVar27 = FPToFixed(CONCAT44(uVar9,uVar9),0,0,3,0x20);
          *(undefined **)(uVar26 + 0x128) = (undefined *)((int)pppiVar20 + (int)uVar27);
          if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar10 = GameApp::GetInstance(0,0);
          if ((iVar10 != 0) && (iVar10 = GameApp::GetGameMode(iVar10,0), iVar10 != 0)) {
            pcVar18 = (code *)GameMode::IsVSMode(iVar10,0);
            pcVar21 = *(code **)(uVar26 + 0x128);
            if (pcVar18 == (code *)0x1) {
              if (((*(byte *)(*(int *)PTR_DAT_0127cd10 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127cd10 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pcVar18 = (code *)VSMath::GetHpInVS(0,pcVar21,0);
              *(code **)(uVar26 + 0x128) = pcVar18;
              pcVar21 = pcVar18;
            }
            *(code **)(uVar26 + 0x124) = pcVar21;
            return pcVar18;
          }
        }
      }
    }
  }
LAB_0007ee52:
  uVar27 = func_0x00e899f0();
  pppppiVar15 = (int *****)uVar27;
  uStack_f0 = 0x7ee57;
  puStack_f8 = (undefined *)pppiVar20;
  ppppiStack_f4 = &pppiStack_c0;
  if (pppppiVar15[10] == (int ****)0x0) {
    iVar10 = func_0x00e899f0();
    puStack_fc = (undefined *)0x7ee7f;
    puStack_110 = puVar8;
    uStack_118 = uVar26;
    pppppiStack_114 = (int *****)puVar13;
    pppppiStack_10c = pppppiVar15;
    iStack_108 = iVar11;
    puStack_104 = puVar24;
    pppppiStack_100 = &ppppiStack_f4;
    if (cRam0141c5e0 == '\0') {
      uVar9 = func_0x00e8e7f8(1);
      *(undefined4 *)PTR_DAT_0127c380 = uVar9;
      uVar9 = func_0x00e8e7f8(8);
      *(undefined4 *)PTR_DAT_0127c370 = uVar9;
      uVar9 = func_0x00e8e7f8(0xec);
      *(undefined4 *)PTR_DAT_0127cc9c = uVar9;
      uVar9 = func_0x00e8e7f8(9);
      *(undefined4 *)PTR_DAT_0127c378 = uVar9;
      uVar9 = func_0x00e8f1d0(0x1d);
      *(undefined4 *)PTR_DAT_0127c47c = uVar9;
      uVar9 = func_0x00e8f1d0(0x182);
      cRam0141c5e0 = '\x01';
      *(undefined4 *)PTR_DAT_0127d0c8 = uVar9;
    }
    puVar8 = PTR_DAT_0127c380;
    iVar11 = *(int *)PTR_DAT_0127c380;
    if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar11 = *(int *)puVar8;
    }
    puVar5 = PTR_DAT_0127d0c8;
    puVar4 = PTR_DAT_0127cc9c;
    puVar24 = PTR_DAT_0127c47c;
    puVar13 = PTR_DAT_0127c378;
    puVar3 = PTR_DAT_0127c370;
    iVar12 = 0;
    pcVar21 = (code *)**(undefined4 **)(iVar11 + 0x50);
    while( true ) {
      uVar9 = *(undefined4 *)puVar3;
      func_0x00e87108(uVar9);
      piVar17 = (int *)func_0x00e860a0(uVar9,5);
      if (piVar17 == (int *)0x0) break;
      if (piVar17[3] == 0) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if ((pcVar21 != (code *)0x0) &&
         (iVar11 = func_0x00e87760(*(undefined4 *)(*piVar17 + 0x18),*(undefined4 *)pcVar21),
         iVar11 == 0)) goto LAB_0007f11a;
      piVar17[4] = (int)pcVar21;
      if (*(int *)(iVar10 + 8) == 0) break;
      func_0x00e97d5c(&puStack_120,0x1f);
      iVar11 = (*(code *)*puStack_11c)(puStack_120,iVar12);
      if (iVar11 == 0) break;
      uStack_124 = *(uint *)(iVar11 + 8);
      puVar14 = (undefined4 *)func_0x00e91990(*(undefined4 *)puVar4,&uStack_124);
      if ((uint)piVar17[3] < 2) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if ((puVar14 != (undefined4 *)0x0) &&
         (iVar11 = func_0x00e87760(*(undefined4 *)(*piVar17 + 0x18),*puVar14), iVar11 == 0))
      goto LAB_0007f11a;
      piVar17[5] = (int)puVar14;
      if ((uint)piVar17[3] < 3) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      puVar14 = *(undefined4 **)puVar24;
      if (puVar14 == (undefined4 *)0x0) {
        iVar11 = 0;
      }
      else {
        iVar11 = func_0x00e87760(*(undefined4 *)(*piVar17 + 0x18),*puVar14);
        if (iVar11 != 1) goto LAB_0007f11a;
        iVar11 = *(int *)puVar24;
      }
      piVar17[6] = iVar11;
      if (*(int *)(iVar10 + 8) == 0) break;
      func_0x00e97d5c(&puStack_120,0x1f);
      iVar11 = (*(code *)*puStack_11c)(puStack_120,iVar12);
      if (iVar11 == 0) break;
      uStack_128 = *(undefined4 *)(iVar11 + 0xc);
      puVar14 = (undefined4 *)func_0x00e91990(*(undefined4 *)puVar13,&uStack_128);
      if ((uint)piVar17[3] < 4) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if ((puVar14 != (undefined4 *)0x0) &&
         (iVar11 = func_0x00e87760(*(undefined4 *)(*piVar17 + 0x18),*puVar14), iVar11 == 0))
      goto LAB_0007f11a;
      piVar17[7] = (int)puVar14;
      if ((uint)piVar17[3] < 5) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      puVar14 = *(undefined4 **)puVar5;
      if (puVar14 == (undefined4 *)0x0) {
        iVar11 = 0;
      }
      else {
        iVar11 = func_0x00e87760(*(undefined4 *)(*piVar17 + 0x18),*puVar14);
        if (iVar11 != 1) goto LAB_0007f11a;
        iVar11 = *(int *)puVar5;
      }
      piVar17[8] = iVar11;
      iVar11 = *(int *)puVar8;
      if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pcVar21 = (code *)System.String::Concat(0,piVar17,0);
      iVar12 = iVar12 + 1;
      if (0x39 < iVar12) {
        return pcVar21;
      }
    }
    func_0x00e899f0();
LAB_0007f11a:
    func_0x00e89c8c();
    func_0x00047c54();
    if ((int)extraout_r1_01 < 0x2e) {
      if (extraout_r1_01 < 0x13) {
        return (code *)(uint)((1 << (extraout_r1_01 & 0xff) & 0x65bbfU) != 0);
      }
    }
    else if (extraout_r1_01 == 0x2e) {
      return (code *)0x1;
    }
    return (code *)0x0;
  }
  ppppiVar16 = (int ****)
               UserState::GetWeaponInBag(pppppiVar15[10],(int)((ulonglong)uVar27 >> 0x20),0);
  if (ppppiVar16 == (int ****)0x0) {
    return (code *)0x0;
  }
  puStack_fc = puStack_f8;
  puStack_f8 = (undefined *)iVar11;
  if (pppppiVar15[7] != (int ****)0x0) {
    func_0x00e97d5c(&puStack_104,0x1c);
    (*(code *)*pppppiStack_100)(puStack_104);
  }
  pppppiVar15[7] = ppppiVar16;
  if (ppppiVar16 != (int ****)0x0) {
    func_0x00e97d5c(&puStack_104,0x17,ppppiVar16);
    pcVar21 = (code *)(*(code *)*pppppiStack_100)(puStack_104);
    return pcVar21;
  }
  iStack_1a8 = func_0x00e899f0();
  cVar6 = cRam0141c4b4;
  iStack_108 = 0x6f739;
  uStack_118 = 0;
  ppppppiStack_184 = &pppppiStack_10c;
  puStack_11c = (undefined4 *)puVar8;
  puStack_17c = (undefined1 *)&uStack_250;
  pcVar19 = &cRam0141c4b4;
  iStack_188 = iRam0006fe94 + 0x6f774;
  puStack_18c = PTR____gxx_personality_sj0_0127c070;
  iStack_180 = (uRam0006fe98 | 1) + 0x6f788;
  uStack_170 = unaff_d8;
  uStack_124 = uVar26;
  puStack_120 = puVar13;
  pppppiStack_114 = pppppiVar15;
  puStack_110 = puVar24;
  pppppiStack_10c = &ppppiStack_f4;
  func_0x00e0bfbc(auStack_1a4);
  if (cVar6 == '\0') {
    pcStack_1a0 = (char *)0xffffffff;
    uVar9 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar9;
    pcStack_1a0 = (char *)0xffffffff;
    uVar9 = func_0x00e8e7f8(0xdd);
    *(undefined4 *)PTR_DAT_0127cd10 = uVar9;
    pcStack_1a0 = (char *)0xffffffff;
    uVar9 = func_0x00e8e7f8(0xe1);
    *(undefined4 *)PTR_DAT_0127cc34 = uVar9;
    pcStack_1a0 = (char *)0xffffffff;
    uVar9 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar9;
    pcStack_1a0 = (char *)0xffffffff;
    uVar9 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar9;
    pcStack_1a0 = (char *)0xffffffff;
    uVar9 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar9;
    pcStack_1a0 = (char *)0xffffffff;
    uVar9 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar9;
    pcStack_1a0 = (char *)0xffffffff;
    uVar9 = func_0x00e8e7f8(0xe4);
    *(undefined4 *)PTR_DAT_0127ca9c = uVar9;
    pcStack_1a0 = (char *)0xffffffff;
    uVar9 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar9;
    pcStack_1a0 = (char *)0xffffffff;
    uVar9 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar9;
    pcStack_1a0 = (char *)0xffffffff;
    uVar9 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar9;
    pcStack_1a0 = (char *)0xffffffff;
    uVar9 = func_0x00e8f1d0(0x136);
    *(undefined4 *)PTR_DAT_0127cf98 = uVar9;
    cRam0141c4b4 = '\x01';
  }
  uStack_1bc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_1b8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_1b4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_1c0 = 0;
  pcStack_1a0 = (char *)0xffffffff;
  iVar11 = Player::IsPowerUp(iStack_1a8,5);
  if (iVar11 != 1) goto LAB_0006fe42;
  if (*(int *)(iStack_1a8 + 0x178) == 0) {
LAB_0006fe66:
    pcStack_1a0 = (char *)0xffffffff;
    func_0x00e899f0();
  }
  else {
    pcStack_1a0 = (char *)0xffffffff;
    iVar11 = Timer::Ready(*(int *)(iStack_1a8 + 0x178),0);
    if (iVar11 != 1) goto LAB_0006fe42;
    piStack_22c = (int *)PTR_DAT_0127cb14;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      pcStack_1a0 = (char *)0xffffffff;
      func_0x00e97f1c();
    }
    pcVar19 = (char *)0xffffffff;
    pcStack_1a0 = (char *)0xffffffff;
    iVar11 = GameApp::GetInstance(0,0);
    if (iVar11 != 0) {
      pcStack_1a0 = (char *)0xffffffff;
      iVar11 = GameApp::GetGameMode(iVar11,0);
      if (iVar11 != 0) {
        pcStack_1a0 = (char *)0xffffffff;
        iVar11 = GameMode::IsVSMode(iVar11,0);
        if (iVar11 == 1) {
          if (((*(byte *)(*(int *)PTR_DAT_0127cd10 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cd10 + 0x60) == 0)) {
            pcStack_1a0 = (char *)0xffffffff;
            func_0x00e97f1c();
          }
          pcVar19 = (char *)0xffffffff;
          pcStack_1a0 = (char *)0xffffffff;
          uVar9 = VSMath::GetDamageInVS(0,0x42c80000,0);
          if (((*(byte *)(*piStack_22c + 0xad) & 1) != 0) && (*(int *)(*piStack_22c + 0x60) == 0)) {
            pcStack_1a0 = (char *)0xffffffff;
            func_0x00e97f1c();
          }
          pcStack_1a0 = (char *)0xffffffff;
          iVar11 = GameApp::GetInstance(0,0);
          if (iVar11 != 0) {
            pcVar19 = (char *)0xffffffff;
            pcStack_1a0 = (char *)0xffffffff;
            iVar11 = GameApp::GetGameWorld(iVar11,0);
            if (iVar11 == 0) goto LAB_0006fe70;
            pcStack_1a0 = (char *)0xffffffff;
            iVar11 = GameWorld::GetRemotePlayers(iVar11,0);
            if (iVar11 != 0) {
              uVar27 = FPToFixed(CONCAT44(uVar9,uVar9),0,0,3,0x20);
              uStack_234 = (undefined4)uVar27;
              pcStack_1a0 = (char *)0xffffffff;
              System.Collections.Generic.List<Cookie>::GetEnumerator
                        (&uStack_1d0,iVar11,*(undefined4 *)PTR_DAT_0127cb74);
              uStack_1c0 = uStack_1d0;
              uStack_1bc = uStack_1cc;
              uStack_1b8 = uStack_1c8;
              uStack_1b4 = uStack_1c4;
              puStack_224 = (undefined4 *)PTR_DAT_0127cacc;
              puStack_228 = (undefined4 *)PTR_DAT_0127cae0;
              puStack_230 = (undefined4 *)PTR_DAT_0127cc34;
LAB_0006fa3a:
              do {
                pcStack_1a0 = (char *)0x11;
                iVar11 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                                   (&uStack_1c0,*puStack_224);
                if (iVar11 != 1) goto LAB_0006fe5e;
                pcStack_1a0 = (char *)0x12;
                piStack_220 = (int *)System.Collections.Generic.List.Enumerator<GUILayoutEntry>::
                                     get_Current(&uStack_1c0,*puStack_228);
                if (piStack_220 != (int *)0x0) {
                  if (((*(byte *)(*piStack_22c + 0xad) & 1) != 0) &&
                     (*(int *)(*piStack_22c + 0x60) == 0)) {
                    pcStack_1a0 = (char *)0x1;
                    func_0x00e97f1c();
                  }
                  pcStack_1a0 = (char *)0x2;
                  iVar11 = GameApp::GetInstance(0,0);
                  if (iVar11 == 0) {
                    pcStack_1a0 = (char *)0x3;
                    iVar11 = func_0x00e899f0();
                  }
                  pcStack_1a0 = (char *)0x4;
                  iVar11 = GameApp::GetGameMode(iVar11,0);
                  if (iVar11 == 0) {
                    pcStack_1a0 = (char *)0x5;
                    iVar11 = func_0x00e899f0();
                  }
                  pcStack_1a0 = (char *)0x6;
                  iVar11 = GameMode::IsTeamMode(iVar11,0);
                  if (iVar11 == 1) {
                    pcStack_1a0 = (char *)0x7;
                    iVar11 = Player::IsSameTeam(piStack_220,iStack_1a8);
                    if (iVar11 != 0) goto LAB_0006fa3a;
                  }
                  iVar11 = *(int *)(iStack_1a8 + 0xc);
                  if (iVar11 == 0) {
                    pcStack_1a0 = (char *)0x8;
                    func_0x00e899f0();
                    iVar11 = extraout_r1;
                  }
                  pcStack_1a0 = (char *)0x9;
                  UnityEngine.Transform::get_position(&uStack_1dc,iVar11,0);
                  iVar11 = piStack_220[3];
                  if (iVar11 == 0) {
                    pcStack_1a0 = (char *)0xa;
                    func_0x00e899f0();
                    iVar11 = extraout_r1_00;
                  }
                  pcStack_1a0 = (char *)0xb;
                  UnityEngine.Transform::get_position(&uStack_1e8,iVar11,0);
                  pcStack_1a0 = (char *)0xc;
                  uStack_250 = uStack_1e8;
                  puStack_24c = puStack_1e4;
                  pcStack_248 = pcStack_1e0;
                  uStack_244 = 0;
                  fVar7 = (float)UnityEngine.Vector3::Distance(0,uStack_1dc,uStack_1d8,uStack_1d4);
                  if (fVar7 < 4.0) {
                    piStack_220 = (int *)piStack_220[5];
                    pcStack_1a0 = (char *)0xd;
                    uStack_238 = func_0x00e919f4(*puStack_230);
                    pcStack_1a0 = (char *)0xe;
                    uStack_250 = 0;
                    puStack_24c = (undefined *)0x0;
                    PlayerHitPlayerRequest::_ctor(uStack_238,uStack_234,piStack_220,0);
                    iVar11 = *(int *)(iStack_1a8 + 0x164);
                    uVar9 = uStack_238;
                    if (iVar11 == 0) {
                      pcStack_1a0 = (char *)0xf;
                      iVar11 = func_0x00e899f0();
                      uVar9 = extraout_r2;
                    }
                    pcStack_1a0 = (char *)0x10;
                    NetworkManager::SendRequest(iVar11,uVar9,0);
                  }
                }
              } while( true );
            }
          }
        }
        else if (*(int *)(iStack_1a8 + 0xc) != 0) {
          pcStack_1a0 = (char *)0xffffffff;
          pcVar19 = (char *)0x0;
          UnityEngine.Transform::get_position(&uStack_204,*(int *)(iStack_1a8 + 0xc),0);
          puVar8 = PTR_DAT_0127cc1c;
          iVar11 = *(int *)PTR_DAT_0127cc1c;
          if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
            pcStack_1a0 = (char *)0xffffffff;
            func_0x00e97f1c();
            iVar11 = *(int *)puVar8;
          }
          puVar24 = (undefined *)0x40800000;
          pcStack_1a0 = (char *)0xffffffff;
          uStack_250 = 0x40800000;
          puStack_24c = (undefined *)(1 << (*(uint *)(*(int *)(iVar11 + 0x50) + 0xc) & 0x1f));
          pcStack_248 = (char *)0x0;
          iVar11 = UnityEngine.Physics::OverlapSphere(0,uStack_204,uStack_200,uStack_1fc);
          if (iVar11 != 0) {
            puStack_224 = (undefined4 *)(iVar11 + 0x10);
            piStack_220 = (int *)PTR_DAT_0127cac4;
            puStack_228 = (undefined4 *)PTR_DAT_0127cf98;
            puStack_230 = (undefined4 *)PTR_DAT_0127ca9c;
            for (uVar26 = 0; (int)uVar26 < (int)*(uint *)(iVar11 + 0xc); uVar26 = uVar26 + 1) {
              puVar24 = (undefined *)0xffffffff;
              if (*(uint *)(iVar11 + 0xc) <= uVar26) {
                pcStack_1a0 = (char *)0xffffffff;
                func_0x00e89b48();
                pcStack_1a0 = (char *)0xffffffff;
                func_0x00e89944();
              }
              uVar9 = puStack_224[uVar26];
              if (((*(byte *)(*piStack_220 + 0xad) & 1) != 0) &&
                 (*(int *)(*piStack_220 + 0x60) == 0)) {
                pcStack_1a0 = (char *)0xffffffff;
                func_0x00e97f1c();
              }
              pcStack_1a0 = (char *)0xffffffff;
              iVar10 = Enemy::GetEnemyByCollider(0,uVar9,0);
              if (iVar10 == 0) goto LAB_0006fe66;
              pcStack_1a0 = (char *)0xffffffff;
              iVar12 = UnityEngine.Object::get_name(iVar10,0);
              if (iVar12 == 0) goto LAB_0006fe66;
              pcStack_1a0 = (char *)0xffffffff;
              iVar12 = System.String::StartsWith(iVar12,*puStack_228,0);
              if (iVar12 == 1) {
                pcVar19 = (char *)0xffffffff;
                if (((*(byte *)(*piStack_22c + 0xad) & 1) != 0) &&
                   (*(int *)(*piStack_22c + 0x60) == 0)) {
                  pcStack_1a0 = (char *)0xffffffff;
                  func_0x00e97f1c();
                }
                pcStack_1a0 = (char *)0xffffffff;
                iVar12 = GameApp::GetInstance(0,0);
                if (iVar12 == 0) goto LAB_0006fe66;
                pcStack_1a0 = (char *)0xffffffff;
                iVar12 = GameApp::GetGameWorld(iVar12,0);
                pcStack_1a0 = (char *)0xffffffff;
                uVar9 = UnityEngine.Object::get_name(iVar10,0);
                puVar24 = (undefined *)0x0;
                if (iVar12 == 0) goto LAB_0006fe66;
                pcStack_1a0 = (char *)0xffffffff;
                puVar8 = (undefined *)GameWorld::GetEnemyByID(iVar12,uVar9,0);
                puVar24 = puVar8;
                if (puVar8 != (undefined *)0x0) {
                  pcStack_1a0 = (char *)0xffffffff;
                  iVar10 = Enemy::GetTransform(puVar8,0);
                  if (iVar10 == 0) goto LAB_0006fe66;
                  pcStack_1a0 = (char *)0xffffffff;
                  UnityEngine.Transform::get_position(&uStack_210,iVar10,0);
                  if (*(int *)(iStack_1a8 + 0xc) == 0) goto LAB_0006fe66;
                  pcStack_1a0 = (char *)0xffffffff;
                  UnityEngine.Transform::get_position(&uStack_21c,*(int *)(iStack_1a8 + 0xc),0);
                  pcVar19 = pcStack_214;
                  puVar24 = puStack_218;
                  pcStack_1a0 = (char *)0xffffffff;
                  uStack_250 = uStack_21c;
                  puStack_24c = puStack_218;
                  pcStack_248 = pcStack_214;
                  uStack_244 = 0;
                  fVar7 = (float)UnityEngine.Vector3::Distance(0,uStack_210,uStack_20c,uStack_208);
                  if (fVar7 < 4.0) {
                    pcVar19 = (char *)0xffffffff;
                    pcStack_1a0 = (char *)0xffffffff;
                    puVar24 = (undefined *)func_0x00e919f4(*puStack_230);
                    pcStack_1a0 = (char *)0xffffffff;
                    DamageProperty::_ctor(puVar24,0);
                    if (puVar24 == (undefined *)0x0) goto LAB_0006fe66;
                    puVar24[0x29] = 1;
                    *(undefined4 *)(puVar24 + 0x14) = 100;
                    pcStack_1a0 = (char *)0xffffffff;
                    Enemy::HitEnemy(puVar8,puVar24,0);
                  }
                }
              }
            }
            goto LAB_0006fe2e;
          }
        }
      }
      goto LAB_0006fe66;
    }
  }
LAB_0006fe70:
  pcStack_1a0 = pcVar19;
  func_0x00e899f0();
  pcStack_1a0 = (char *)0xffffffff;
  func_0x00e0bfa0();
LAB_0006fe80:
  pcStack_1a0 = puVar24;
  func_0x00e899f0();
  pcStack_1a0 = (char *)0xffffffff;
  uVar27 = func_0x00047c54(uVar26);
  uVar26 = (uint)((ulonglong)uVar27 >> 0x20);
  *(short *)(extraout_r3 + 0x36) = (short)uVar27;
  iVar11 = *(int *)((int)uVar27 + 100);
  if (iVar11 != 0) {
    if (*(uint *)(iVar11 + 0xc) <= uVar26) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar11 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar11 + uVar26 * 4 + 0x10),0,0);
    if (iVar11 != 1) {
      return (code *)0x0;
    }
    iVar11 = *(int *)((int)uVar27 + 100);
    if (iVar11 != 0) {
      if (*(uint *)(iVar11 + 0xc) <= uVar26) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar11 = *(int *)(iVar11 + uVar26 * 4 + 0x10);
      if (iVar11 != 0) {
        pcVar21 = (code *)UnityEngine.GameObject::get_active(iVar11,0);
        return pcVar21;
      }
    }
  }
  uVar27 = func_0x00e899f0();
  iVar11 = (int)((ulonglong)uVar27 >> 0x20);
  if (cRam0141c504 == '\x01') {
    iVar10 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar10 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar10;
    cRam0141c504 = '\x01';
  }
  if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar10 = GameApp::GetInstance(0,0);
  if ((iVar10 == 0) || (iVar10 = GameApp::GetGameMode(iVar10,0), iVar10 == 0)) {
LAB_0006ff80:
    iVar11 = func_0x00e899f0();
    return *(code **)(iVar11 + 0x14);
  }
  pcVar21 = (code *)0x0;
  iVar10 = GameMode::IsTeamMode(iVar10,0);
  if (iVar10 == 1) {
    if (iVar11 == 0) goto LAB_0006ff80;
    pcVar21 = (code *)0x0;
    if (*(int *)((int)uVar27 + 0x144) == *(int *)(iVar11 + 0x144)) {
      pcVar21 = (code *)0x1;
    }
  }
  return pcVar21;
LAB_0006fe5e:
  uVar26 = 0;
  puVar24 = (undefined *)0xffffffff;
  uStack_1f8 = uStack_1c0;
  uStack_1f4 = uStack_1bc;
  uStack_1f0 = uStack_1b8;
  uStack_1ec = uStack_1b4;
  pcStack_1a0 = (char *)0xffffffff;
  iVar11 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
  if (iVar11 != 0) {
    pcStack_1a0 = (char *)0xffffffff;
    func_0x00e97d9c(&uStack_1b0,0,*(undefined4 *)PTR_DAT_0127c314);
    pcStack_1a0 = (char *)0xffffffff;
    (*(code *)*puStack_1ac)(uStack_1b0);
    pcVar19 = (char *)0x1;
LAB_0006fe2e:
    if (*(int *)(iStack_1a8 + 0x178) != 0) {
      pcStack_1a0 = (char *)0xffffffff;
      Timer::Do(*(int *)(iStack_1a8 + 0x178),0);
LAB_0006fe42:
      pcVar21 = (code *)func_0x00e0bfa4(auStack_1a4);
      return pcVar21;
    }
    goto LAB_0006fe66;
  }
  goto LAB_0006fe80;
}



// void RemotePlayer__Loop (RemotePlayer_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0x7a960

/* WARNING: Restarted to delay deadcode elimination for space: stack */

code * RemotePlayer::Loop(int param_1,undefined4 param_2)

{
  undefined1 uVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  char cVar5;
  float fVar6;
  int iVar7;
  undefined *puVar8;
  int iVar9;
  int iVar10;
  code *pcVar11;
  undefined *puVar12;
  undefined4 *puVar13;
  code *pcVar14;
  int ****ppppiVar15;
  int ***pppiVar16;
  int *piVar17;
  int extraout_r1;
  int extraout_r1_00;
  uint extraout_r1_01;
  undefined4 extraout_r2;
  int extraout_r2_00;
  int extraout_r3;
  char *pcVar18;
  int **ppiVar19;
  code *unaff_r5;
  undefined4 uVar20;
  undefined4 uVar21;
  undefined *puVar22;
  uint uVar23;
  int unaff_r10;
  undefined4 uVar24;
  undefined8 uVar25;
  undefined8 unaff_d8;
  undefined4 uStack_200;
  undefined *puStack_1fc;
  char *pcStack_1f8;
  undefined4 uStack_1f4;
  undefined4 uStack_1e8;
  undefined4 uStack_1e4;
  undefined4 *puStack_1e0;
  int *piStack_1dc;
  undefined4 *puStack_1d8;
  undefined4 *puStack_1d4;
  int *piStack_1d0;
  undefined4 uStack_1cc;
  undefined *puStack_1c8;
  char *pcStack_1c4;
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
  undefined *puStack_194;
  char *pcStack_190;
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
  undefined4 *puStack_15c;
  int iStack_158;
  undefined1 auStack_154 [4];
  char *pcStack_150;
  undefined *puStack_13c;
  int iStack_138;
  int *****pppppiStack_134;
  int iStack_130;
  undefined1 *puStack_12c;
  undefined8 uStack_120;
  undefined4 uStack_dc;
  uint uStack_d8;
  undefined *puStack_d4;
  undefined4 *puStack_d0;
  uint uStack_cc;
  int ****ppppiStack_c8;
  undefined *puStack_c4;
  int ****ppppiStack_c0;
  int iStack_bc;
  undefined *puStack_b8;
  int ****ppppiStack_b4;
  undefined *puStack_b0;
  undefined *puStack_ac;
  int ***pppiStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 *puStack_8c;
  undefined4 uStack_88;
  undefined *puStack_84;
  undefined *puStack_80;
  undefined *puStack_7c;
  undefined *puStack_78;
  int **ppiStack_74;
  int *piStack_70;
  undefined *puStack_6c;
  undefined4 *puStack_68;
  int iStack_64;
  int iStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  code *pcStack_54;
  undefined4 uStack_50;
  int **ppiStack_4c;
  int *piStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  int iStack_24;
  undefined4 *puStack_20;
  
  Player::Loop();
  if (*(int *)(param_1 + 0x118) != 0) {
    unaff_d8 = CONCAT44(param_2,param_2);
    func_0x00e97d5c(&iStack_24,4);
    unaff_r5 = (code *)*puStack_20;
    (*unaff_r5)(iStack_24,param_1,param_2);
    if (*(int *)(param_1 + 0x158) != 0) {
      NetworkTransformInterpolation::Loop();
      iVar9 = *(int *)(param_1 + 0x11c);
      iVar10 = 0;
      if (iVar9 != 0) {
        iVar10 = *(int *)(iVar9 + 8);
      }
      if (iVar9 != 0 && iVar10 != 0) {
        if (*(char *)(iVar10 + 8) == '\0') {
          uVar24 = 0;
          *(undefined4 *)(param_1 + 0x13c) = 0;
        }
        else {
          uVar24 = *(undefined4 *)(param_1 + 0x13c);
        }
        uStack_28 = 0;
        uVar25 = FloatVectorMult(unaff_d8,0x4120000041200000,2,0x20);
        pcVar11 = (code *)UnityEngine.Mathf::LerpAngle
                                    (0,*(undefined4 *)(param_1 + 0x138),uVar24,(int)uVar25);
        *(code **)(param_1 + 0x138) = pcVar11;
        return pcVar11;
      }
    }
  }
  uVar25 = func_0x00e899f0();
  uStack_5c = (undefined4)((ulonglong)uVar25 >> 0x20);
  ppiStack_4c = (int **)uVar25;
  uStack_2c = 0x7e9ed;
  iStack_60 = extraout_r2_00;
  piStack_30 = (int *)((int)register0x00000054 + -8);
  if (cRam0141c5d0 == '\0') {
    uVar24 = func_0x00e8e7f8(0x132);
    *(undefined4 *)PTR_DAT_0127ca38 = uVar24;
    uVar24 = func_0x00e8e7f8(0xd6);
    uVar25 = CONCAT44(uStack_5c,ppiStack_4c);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar24;
    cRam0141c5d0 = '\x01';
  }
  puVar8 = PTR_DAT_0127ca38;
  uStack_5c = (undefined4)((ulonglong)uVar25 >> 0x20);
  ppiStack_4c = (int **)uVar25;
  uVar24 = *(undefined4 *)PTR_DAT_0127ca38;
  func_0x00e87108(uVar24);
  uStack_58 = func_0x00e860a0(uVar24,0x2f);
  puVar2 = PTR_DAT_0127cb44;
  iVar10 = *(int *)PTR_DAT_0127cb44;
  if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar10 = *(int *)puVar2;
  }
  uVar20 = *(undefined4 *)puVar8;
  uVar24 = *(undefined4 *)(*(int *)(iVar10 + 0x50) + 0x34);
  func_0x00e87108(uVar20);
  uStack_50 = func_0x00e860a0(uVar20,uVar24);
  uVar24 = *(undefined4 *)puVar8;
  uVar20 = *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x38);
  func_0x00e87108(uVar24);
  pcStack_54 = (code *)func_0x00e860a0(uVar24,uVar20);
  uVar20 = *(undefined4 *)puVar8;
  uVar24 = *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x3c);
  func_0x00e87108(uVar20);
  uVar24 = func_0x00e860a0(uVar20,uVar24);
  uVar20 = *(undefined4 *)puVar8;
  uVar21 = *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x40);
  func_0x00e87108(uVar20);
  puVar12 = (undefined *)func_0x00e860a0(uVar20,uVar21);
  uVar20 = *(undefined4 *)puVar8;
  puVar22 = *(undefined **)(*(int *)(*(int *)puVar2 + 0x50) + 0x44);
  func_0x00e87108(uVar20);
  puVar13 = (undefined4 *)func_0x00e860a0(uVar20,puVar22);
  ppiVar19 = ppiStack_4c;
  if (*(int *)((int)ppiStack_4c + 0x28) != 0) {
    iStack_64 = 0;
    puStack_6c = puVar12;
    puStack_68 = puVar13;
    UserState::InitArmors(*(int *)((int)ppiStack_4c + 0x28),uStack_50,pcStack_54,uVar24);
    if (*(int *)((int)ppiVar19 + 0x28) != 0) {
      UserState::InitArmorRewards(*(int *)((int)ppiVar19 + 0x28),0);
      if (*(int *)((int)ppiVar19 + 0x28) != 0) {
        UserState::InitWeapons(*(int *)((int)ppiVar19 + 0x28),uStack_58,0);
        if (*(int *)((int)ppiVar19 + 0x28) != 0) {
          UserState::SetBagPosition(*(int *)((int)ppiVar19 + 0x28),uStack_5c,0);
          iVar10 = *(int *)((int)ppiVar19 + 0x28);
          if (iVar10 != 0) {
            if (iStack_60 != 0) {
              unaff_r10 = iStack_60 + 0x10;
              unaff_r5 = (code *)0x0;
              while( true ) {
                pcVar11 = *(code **)(iStack_60 + 0xc);
                if ((int)pcVar11 <= (int)unaff_r5) {
                  return pcVar11;
                }
                iVar9 = *(int *)(iVar10 + 0x24);
                if (pcVar11 <= unaff_r5) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                param_2 = 0;
                if (iVar9 == 0) break;
                if (*(code **)(iVar9 + 0xc) <= unaff_r5) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                pcVar11 = unaff_r5 + unaff_r10;
                iVar7 = (int)unaff_r5 * 4;
                unaff_r5 = unaff_r5 + 1;
                *(uint *)(iVar9 + iVar7 + 0x10) = (uint)(byte)*pcVar11;
              }
            }
            uVar25 = func_0x00e899f0();
            iVar9 = (int)((ulonglong)uVar25 >> 0x20);
            ppiVar19 = (int **)uVar25;
            iStack_64 = iVar10;
            iStack_60 = unaff_r10;
            pcStack_54 = unaff_r5;
            uStack_50 = param_2;
            ppiStack_4c = &piStack_30;
            if (cRam0141d9a0 == '\0') {
              uVar24 = func_0x00e8e7f8(0x2b3);
              *(undefined4 *)PTR_DAT_0127d594 = uVar24;
              cRam0141d9a0 = '\x01';
            }
            ppiStack_74 = ppiVar19;
            UserState::InitWeaponUpgrade(ppiVar19);
            if (ppiVar19[10] != (int *)0x0) {
              func_0x00e97d5c(&puStack_6c,0x17);
              (*(code *)*puStack_68)(puStack_6c);
              if (iVar9 != 0) {
                uVar23 = 0;
                piStack_70 = (int *)PTR_DAT_0127d594;
                while( true ) {
                  if ((int)*(code **)(iVar9 + 0xc) <= (int)uVar23) {
                    return *(code **)(iVar9 + 0xc);
                  }
                  if (((*(byte *)(*piStack_70 + 0xad) & 1) != 0) &&
                     (*(int *)(*piStack_70 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  iVar10 = WeaponFactory::GetInstance(0,0);
                  if (iVar10 == 0) break;
                  iVar10 = WeaponFactory::CreateWeapon(iVar10,uVar23 & 0xff,0);
                  if (*(uint *)(iVar9 + 0xc) <= uVar23) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  if (iVar10 == 0) break;
                  uVar1 = *(undefined1 *)(iVar9 + 0x10 + uVar23);
                  func_0x00e97d5c(&puStack_6c,0xb,iVar10);
                  (*(code *)*puStack_68)(puStack_6c,uVar1);
                  if (*(uint *)(iVar9 + 0xc) <= uVar23) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  Weapon::set_Level(iVar10,*(undefined1 *)(iVar9 + 0x10 + uVar23),0);
                  if (ppiStack_74[10] == (int *)0x0) break;
                  func_0x00e97d5c(&puStack_6c,0x16);
                  (*(code *)*puStack_68)(puStack_6c,iVar10);
                  uVar23 = uVar23 + 1;
                }
              }
            }
            pcVar11 = (code *)func_0x00e899f0();
            return pcVar11;
          }
        }
      }
    }
  }
  uVar23 = func_0x00e899f0();
  piStack_70 = (int *)0x7eb5f;
  puStack_7c = puVar2;
  puStack_80 = (undefined *)ppiVar19;
  uStack_88 = uVar24;
  puStack_84 = puVar12;
  puStack_78 = puVar22;
  ppiStack_74 = &piStack_30;
  if (cRam0141c5d4 == '\0') {
    uVar24 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar24;
    uVar24 = func_0x00e8e7f8(0xc2);
    puVar22 = (undefined *)0x1;
    *(undefined4 *)PTR_DAT_0127c980 = uVar24;
    uVar24 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar24;
    uVar24 = func_0x00e8e7f8(0xcb);
    *(undefined4 *)PTR_DAT_0127ca34 = uVar24;
    uVar24 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar24;
    uVar24 = func_0x00e8e7f8(0xdd);
    *(undefined4 *)PTR_DAT_0127cd10 = uVar24;
    uVar24 = func_0x00e8f1d0(0xbe);
    *(undefined4 *)PTR_DAT_0127cdb8 = uVar24;
    uVar24 = func_0x00e8f1d0(0x11d);
    cRam0141c5d4 = '\x01';
    *(undefined4 *)PTR_DAT_0127cf34 = uVar24;
  }
  Player::InitSkills(uVar23);
  Player::Init(uVar23);
  iVar9 = *(int *)(uVar23 + 8);
  uVar24 = System.Int32::ToString(uVar23 + 0x14,0);
  iVar10 = 0;
  if (iVar9 != 0) {
    UnityEngine.Object::set_name(iVar9,uVar24,0);
    puVar22 = PTR_DAT_0127cc1c;
    iVar9 = *(int *)(uVar23 + 8);
    if (((*(byte *)(*(int *)PTR_DAT_0127cc1c + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cc1c + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar10 = 0;
    if (iVar9 != 0) {
      UnityEngine.GameObject::set_layer
                (iVar9,*(undefined4 *)(*(int *)(*(int *)puVar22 + 0x50) + 0x24),0);
      puVar12 = PTR_DAT_0127c980;
      iVar10 = *(int *)PTR_DAT_0127c980;
      if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar10 = *(int *)puVar12;
      }
      uVar24 = *(undefined4 *)(*(int *)(iVar10 + 0x50) + 4);
      if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      ppiVar19 = (int **)PTR_DAT_0127cdb8;
      uVar24 = System.String::Concat(0,uVar24,*(undefined4 *)PTR_DAT_0127cdb8,0);
      func_0x00e97d5c(&uStack_90,10,uVar23);
      (*(code *)*puStack_8c)(uStack_90,uVar24,2);
      uVar24 = System.String::Concat(0,**(undefined4 **)(*(int *)puVar12 + 0x50),*ppiVar19,0);
      func_0x00e97d5c(&uStack_90,10,uVar23);
      (*(code *)*puStack_8c)(uStack_90,uVar24,2);
      puVar22 = PTR_DAT_0127ca34;
      iVar10 = *(int *)(uVar23 + 0xc);
      if (((*(byte *)(*(int *)PTR_DAT_0127ca34 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127ca34 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if ((iVar10 != 0) &&
         (iVar9 = UnityEngine.Transform::FindChild
                            (iVar10,*(undefined4 *)(*(int *)(*(int *)puVar22 + 0x50) + 0x24),0),
         iVar9 != 0)) {
        iVar10 = UnityEngine.Transform::FindChild(iVar9,*(undefined4 *)PTR_DAT_0127cf34,0);
        iVar9 = UnityEngine.Object::op_Inequality(0,iVar10,0,0);
        if (iVar9 == 1) {
          puVar22 = (undefined *)0x0;
          UnityEngine.Vector3::get_zero(&uStack_9c,0,0);
          if (iVar10 == 0) goto LAB_0007ee52;
          uStack_a0 = 0;
          UnityEngine.Transform::set_localPosition(iVar10,uStack_9c,uStack_98,uStack_94);
        }
        if (*(int *)(uVar23 + 0x48) != 0) {
          ppiVar19 = *(int ***)(uVar23 + 0x128);
          uVar24 = PlayerSkill::GetSkill(*(int *)(uVar23 + 0x48),0);
          puVar2 = PTR_DAT_0127cb14;
          uVar25 = FPToFixed(CONCAT44(uVar24,uVar24),0,0,3,0x20);
          *(undefined **)(uVar23 + 0x128) = (undefined *)((int)ppiVar19 + (int)uVar25);
          if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar9 = GameApp::GetInstance(0,0);
          if ((iVar9 != 0) && (iVar9 = GameApp::GetGameMode(iVar9,0), iVar9 != 0)) {
            pcVar14 = (code *)GameMode::IsVSMode(iVar9,0);
            pcVar11 = *(code **)(uVar23 + 0x128);
            if (pcVar14 == (code *)0x1) {
              if (((*(byte *)(*(int *)PTR_DAT_0127cd10 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127cd10 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pcVar14 = (code *)VSMath::GetHpInVS(0,pcVar11,0);
              *(code **)(uVar23 + 0x128) = pcVar14;
              pcVar11 = pcVar14;
            }
            *(code **)(uVar23 + 0x124) = pcVar11;
            return pcVar14;
          }
        }
      }
    }
  }
LAB_0007ee52:
  uVar25 = func_0x00e899f0();
  ppppiVar15 = (int ****)uVar25;
  uStack_a4 = 0x7ee57;
  puStack_ac = (undefined *)ppiVar19;
  pppiStack_a8 = &ppiStack_74;
  if (ppppiVar15[10] == (int ***)0x0) {
    iVar9 = func_0x00e899f0();
    puStack_b0 = (undefined *)0x7ee7f;
    puStack_c4 = puVar8;
    uStack_cc = uVar23;
    ppppiStack_c8 = (int ****)puVar12;
    ppppiStack_c0 = ppppiVar15;
    iStack_bc = iVar10;
    puStack_b8 = puVar22;
    ppppiStack_b4 = &pppiStack_a8;
    if (cRam0141c5e0 == '\0') {
      uVar24 = func_0x00e8e7f8(1);
      *(undefined4 *)PTR_DAT_0127c380 = uVar24;
      uVar24 = func_0x00e8e7f8(8);
      *(undefined4 *)PTR_DAT_0127c370 = uVar24;
      uVar24 = func_0x00e8e7f8(0xec);
      *(undefined4 *)PTR_DAT_0127cc9c = uVar24;
      uVar24 = func_0x00e8e7f8(9);
      *(undefined4 *)PTR_DAT_0127c378 = uVar24;
      uVar24 = func_0x00e8f1d0(0x1d);
      *(undefined4 *)PTR_DAT_0127c47c = uVar24;
      uVar24 = func_0x00e8f1d0(0x182);
      cRam0141c5e0 = '\x01';
      *(undefined4 *)PTR_DAT_0127d0c8 = uVar24;
    }
    puVar8 = PTR_DAT_0127c380;
    iVar10 = *(int *)PTR_DAT_0127c380;
    if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar10 = *(int *)puVar8;
    }
    puVar4 = PTR_DAT_0127d0c8;
    puVar3 = PTR_DAT_0127cc9c;
    puVar22 = PTR_DAT_0127c47c;
    puVar12 = PTR_DAT_0127c378;
    puVar2 = PTR_DAT_0127c370;
    iVar7 = 0;
    pcVar11 = (code *)**(undefined4 **)(iVar10 + 0x50);
    while( true ) {
      uVar24 = *(undefined4 *)puVar2;
      func_0x00e87108(uVar24);
      piVar17 = (int *)func_0x00e860a0(uVar24,5);
      if (piVar17 == (int *)0x0) break;
      if (piVar17[3] == 0) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if ((pcVar11 != (code *)0x0) &&
         (iVar10 = func_0x00e87760(*(undefined4 *)(*piVar17 + 0x18),*(undefined4 *)pcVar11),
         iVar10 == 0)) goto LAB_0007f11a;
      piVar17[4] = (int)pcVar11;
      if (*(int *)(iVar9 + 8) == 0) break;
      func_0x00e97d5c(&puStack_d4,0x1f);
      iVar10 = (*(code *)*puStack_d0)(puStack_d4,iVar7);
      if (iVar10 == 0) break;
      uStack_d8 = *(uint *)(iVar10 + 8);
      puVar13 = (undefined4 *)func_0x00e91990(*(undefined4 *)puVar3,&uStack_d8);
      if ((uint)piVar17[3] < 2) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if ((puVar13 != (undefined4 *)0x0) &&
         (iVar10 = func_0x00e87760(*(undefined4 *)(*piVar17 + 0x18),*puVar13), iVar10 == 0))
      goto LAB_0007f11a;
      piVar17[5] = (int)puVar13;
      if ((uint)piVar17[3] < 3) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      puVar13 = *(undefined4 **)puVar22;
      if (puVar13 == (undefined4 *)0x0) {
        iVar10 = 0;
      }
      else {
        iVar10 = func_0x00e87760(*(undefined4 *)(*piVar17 + 0x18),*puVar13);
        if (iVar10 != 1) goto LAB_0007f11a;
        iVar10 = *(int *)puVar22;
      }
      piVar17[6] = iVar10;
      if (*(int *)(iVar9 + 8) == 0) break;
      func_0x00e97d5c(&puStack_d4,0x1f);
      iVar10 = (*(code *)*puStack_d0)(puStack_d4,iVar7);
      if (iVar10 == 0) break;
      uStack_dc = *(undefined4 *)(iVar10 + 0xc);
      puVar13 = (undefined4 *)func_0x00e91990(*(undefined4 *)puVar12,&uStack_dc);
      if ((uint)piVar17[3] < 4) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if ((puVar13 != (undefined4 *)0x0) &&
         (iVar10 = func_0x00e87760(*(undefined4 *)(*piVar17 + 0x18),*puVar13), iVar10 == 0))
      goto LAB_0007f11a;
      piVar17[7] = (int)puVar13;
      if ((uint)piVar17[3] < 5) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      puVar13 = *(undefined4 **)puVar4;
      if (puVar13 == (undefined4 *)0x0) {
        iVar10 = 0;
      }
      else {
        iVar10 = func_0x00e87760(*(undefined4 *)(*piVar17 + 0x18),*puVar13);
        if (iVar10 != 1) goto LAB_0007f11a;
        iVar10 = *(int *)puVar4;
      }
      piVar17[8] = iVar10;
      iVar10 = *(int *)puVar8;
      if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pcVar11 = (code *)System.String::Concat(0,piVar17,0);
      iVar7 = iVar7 + 1;
      if (0x39 < iVar7) {
        return pcVar11;
      }
    }
    func_0x00e899f0();
LAB_0007f11a:
    func_0x00e89c8c();
    func_0x00047c54();
    if ((int)extraout_r1_01 < 0x2e) {
      if (extraout_r1_01 < 0x13) {
        return (code *)(uint)((1 << (extraout_r1_01 & 0xff) & 0x65bbfU) != 0);
      }
    }
    else if (extraout_r1_01 == 0x2e) {
      return (code *)0x1;
    }
    return (code *)0x0;
  }
  pppiVar16 = (int ***)UserState::GetWeaponInBag(ppppiVar15[10],(int)((ulonglong)uVar25 >> 0x20),0);
  if (pppiVar16 == (int ***)0x0) {
    return (code *)0x0;
  }
  puStack_b0 = puStack_ac;
  puStack_ac = (undefined *)iVar10;
  if (ppppiVar15[7] != (int ***)0x0) {
    func_0x00e97d5c(&puStack_b8,0x1c);
    (*(code *)*ppppiStack_b4)(puStack_b8);
  }
  ppppiVar15[7] = pppiVar16;
  if (pppiVar16 != (int ***)0x0) {
    func_0x00e97d5c(&puStack_b8,0x17,pppiVar16);
    pcVar11 = (code *)(*(code *)*ppppiStack_b4)(puStack_b8);
    return pcVar11;
  }
  iStack_158 = func_0x00e899f0();
  cVar5 = cRam0141c4b4;
  iStack_bc = 0x6f739;
  uStack_cc = 0;
  pppppiStack_134 = &ppppiStack_c0;
  puStack_d0 = (undefined4 *)puVar8;
  puStack_12c = (undefined1 *)&uStack_200;
  pcVar18 = &cRam0141c4b4;
  iStack_138 = iRam0006fe94 + 0x6f774;
  puStack_13c = PTR____gxx_personality_sj0_0127c070;
  iStack_130 = (uRam0006fe98 | 1) + 0x6f788;
  uStack_120 = unaff_d8;
  uStack_d8 = uVar23;
  puStack_d4 = puVar12;
  ppppiStack_c8 = ppppiVar15;
  puStack_c4 = puVar22;
  ppppiStack_c0 = &pppiStack_a8;
  func_0x00e0bfbc(auStack_154);
  if (cVar5 == '\0') {
    pcStack_150 = (char *)0xffffffff;
    uVar24 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar24;
    pcStack_150 = (char *)0xffffffff;
    uVar24 = func_0x00e8e7f8(0xdd);
    *(undefined4 *)PTR_DAT_0127cd10 = uVar24;
    pcStack_150 = (char *)0xffffffff;
    uVar24 = func_0x00e8e7f8(0xe1);
    *(undefined4 *)PTR_DAT_0127cc34 = uVar24;
    pcStack_150 = (char *)0xffffffff;
    uVar24 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar24;
    pcStack_150 = (char *)0xffffffff;
    uVar24 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar24;
    pcStack_150 = (char *)0xffffffff;
    uVar24 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar24;
    pcStack_150 = (char *)0xffffffff;
    uVar24 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar24;
    pcStack_150 = (char *)0xffffffff;
    uVar24 = func_0x00e8e7f8(0xe4);
    *(undefined4 *)PTR_DAT_0127ca9c = uVar24;
    pcStack_150 = (char *)0xffffffff;
    uVar24 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar24;
    pcStack_150 = (char *)0xffffffff;
    uVar24 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar24;
    pcStack_150 = (char *)0xffffffff;
    uVar24 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar24;
    pcStack_150 = (char *)0xffffffff;
    uVar24 = func_0x00e8f1d0(0x136);
    *(undefined4 *)PTR_DAT_0127cf98 = uVar24;
    cRam0141c4b4 = '\x01';
  }
  uStack_16c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_168 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_164 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_170 = 0;
  pcStack_150 = (char *)0xffffffff;
  iVar10 = Player::IsPowerUp(iStack_158,5);
  if (iVar10 != 1) goto LAB_0006fe42;
  if (*(int *)(iStack_158 + 0x178) == 0) {
LAB_0006fe66:
    pcStack_150 = (char *)0xffffffff;
    func_0x00e899f0();
  }
  else {
    pcStack_150 = (char *)0xffffffff;
    iVar10 = Timer::Ready(*(int *)(iStack_158 + 0x178),0);
    if (iVar10 != 1) goto LAB_0006fe42;
    piStack_1dc = (int *)PTR_DAT_0127cb14;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      pcStack_150 = (char *)0xffffffff;
      func_0x00e97f1c();
    }
    pcVar18 = (char *)0xffffffff;
    pcStack_150 = (char *)0xffffffff;
    iVar10 = GameApp::GetInstance(0,0);
    if (iVar10 != 0) {
      pcStack_150 = (char *)0xffffffff;
      iVar10 = GameApp::GetGameMode(iVar10,0);
      if (iVar10 != 0) {
        pcStack_150 = (char *)0xffffffff;
        iVar10 = GameMode::IsVSMode(iVar10,0);
        if (iVar10 == 1) {
          if (((*(byte *)(*(int *)PTR_DAT_0127cd10 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cd10 + 0x60) == 0)) {
            pcStack_150 = (char *)0xffffffff;
            func_0x00e97f1c();
          }
          pcVar18 = (char *)0xffffffff;
          pcStack_150 = (char *)0xffffffff;
          uVar24 = VSMath::GetDamageInVS(0,0x42c80000,0);
          if (((*(byte *)(*piStack_1dc + 0xad) & 1) != 0) && (*(int *)(*piStack_1dc + 0x60) == 0)) {
            pcStack_150 = (char *)0xffffffff;
            func_0x00e97f1c();
          }
          pcStack_150 = (char *)0xffffffff;
          iVar10 = GameApp::GetInstance(0,0);
          if (iVar10 != 0) {
            pcVar18 = (char *)0xffffffff;
            pcStack_150 = (char *)0xffffffff;
            iVar10 = GameApp::GetGameWorld(iVar10,0);
            if (iVar10 == 0) goto LAB_0006fe70;
            pcStack_150 = (char *)0xffffffff;
            iVar10 = GameWorld::GetRemotePlayers(iVar10,0);
            if (iVar10 != 0) {
              uVar25 = FPToFixed(CONCAT44(uVar24,uVar24),0,0,3,0x20);
              uStack_1e4 = (undefined4)uVar25;
              pcStack_150 = (char *)0xffffffff;
              System.Collections.Generic.List<Cookie>::GetEnumerator
                        (&uStack_180,iVar10,*(undefined4 *)PTR_DAT_0127cb74);
              uStack_170 = uStack_180;
              uStack_16c = uStack_17c;
              uStack_168 = uStack_178;
              uStack_164 = uStack_174;
              puStack_1d4 = (undefined4 *)PTR_DAT_0127cacc;
              puStack_1d8 = (undefined4 *)PTR_DAT_0127cae0;
              puStack_1e0 = (undefined4 *)PTR_DAT_0127cc34;
LAB_0006fa3a:
              do {
                pcStack_150 = (char *)0x11;
                iVar10 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                                   (&uStack_170,*puStack_1d4);
                if (iVar10 != 1) goto LAB_0006fe5e;
                pcStack_150 = (char *)0x12;
                piStack_1d0 = (int *)System.Collections.Generic.List.Enumerator<GUILayoutEntry>::
                                     get_Current(&uStack_170,*puStack_1d8);
                if (piStack_1d0 != (int *)0x0) {
                  if (((*(byte *)(*piStack_1dc + 0xad) & 1) != 0) &&
                     (*(int *)(*piStack_1dc + 0x60) == 0)) {
                    pcStack_150 = (char *)0x1;
                    func_0x00e97f1c();
                  }
                  pcStack_150 = (char *)0x2;
                  iVar10 = GameApp::GetInstance(0,0);
                  if (iVar10 == 0) {
                    pcStack_150 = (char *)0x3;
                    iVar10 = func_0x00e899f0();
                  }
                  pcStack_150 = (char *)0x4;
                  iVar10 = GameApp::GetGameMode(iVar10,0);
                  if (iVar10 == 0) {
                    pcStack_150 = (char *)0x5;
                    iVar10 = func_0x00e899f0();
                  }
                  pcStack_150 = (char *)0x6;
                  iVar10 = GameMode::IsTeamMode(iVar10,0);
                  if (iVar10 == 1) {
                    pcStack_150 = (char *)0x7;
                    iVar10 = Player::IsSameTeam(piStack_1d0,iStack_158);
                    if (iVar10 != 0) goto LAB_0006fa3a;
                  }
                  iVar10 = *(int *)(iStack_158 + 0xc);
                  if (iVar10 == 0) {
                    pcStack_150 = (char *)0x8;
                    func_0x00e899f0();
                    iVar10 = extraout_r1;
                  }
                  pcStack_150 = (char *)0x9;
                  UnityEngine.Transform::get_position(&uStack_18c,iVar10,0);
                  iVar10 = piStack_1d0[3];
                  if (iVar10 == 0) {
                    pcStack_150 = (char *)0xa;
                    func_0x00e899f0();
                    iVar10 = extraout_r1_00;
                  }
                  pcStack_150 = (char *)0xb;
                  UnityEngine.Transform::get_position(&uStack_198,iVar10,0);
                  pcStack_150 = (char *)0xc;
                  uStack_200 = uStack_198;
                  puStack_1fc = puStack_194;
                  pcStack_1f8 = pcStack_190;
                  uStack_1f4 = 0;
                  fVar6 = (float)UnityEngine.Vector3::Distance(0,uStack_18c,uStack_188,uStack_184);
                  if (fVar6 < 4.0) {
                    piStack_1d0 = (int *)piStack_1d0[5];
                    pcStack_150 = (char *)0xd;
                    uStack_1e8 = func_0x00e919f4(*puStack_1e0);
                    pcStack_150 = (char *)0xe;
                    uStack_200 = 0;
                    puStack_1fc = (undefined *)0x0;
                    PlayerHitPlayerRequest::_ctor(uStack_1e8,uStack_1e4,piStack_1d0,0);
                    iVar10 = *(int *)(iStack_158 + 0x164);
                    uVar24 = uStack_1e8;
                    if (iVar10 == 0) {
                      pcStack_150 = (char *)0xf;
                      iVar10 = func_0x00e899f0();
                      uVar24 = extraout_r2;
                    }
                    pcStack_150 = (char *)0x10;
                    NetworkManager::SendRequest(iVar10,uVar24,0);
                  }
                }
              } while( true );
            }
          }
        }
        else if (*(int *)(iStack_158 + 0xc) != 0) {
          pcStack_150 = (char *)0xffffffff;
          pcVar18 = (char *)0x0;
          UnityEngine.Transform::get_position(&uStack_1b4,*(int *)(iStack_158 + 0xc),0);
          puVar8 = PTR_DAT_0127cc1c;
          iVar10 = *(int *)PTR_DAT_0127cc1c;
          if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
            pcStack_150 = (char *)0xffffffff;
            func_0x00e97f1c();
            iVar10 = *(int *)puVar8;
          }
          puVar22 = (undefined *)0x40800000;
          pcStack_150 = (char *)0xffffffff;
          uStack_200 = 0x40800000;
          puStack_1fc = (undefined *)(1 << (*(uint *)(*(int *)(iVar10 + 0x50) + 0xc) & 0x1f));
          pcStack_1f8 = (char *)0x0;
          iVar10 = UnityEngine.Physics::OverlapSphere(0,uStack_1b4,uStack_1b0,uStack_1ac);
          if (iVar10 != 0) {
            puStack_1d4 = (undefined4 *)(iVar10 + 0x10);
            piStack_1d0 = (int *)PTR_DAT_0127cac4;
            puStack_1d8 = (undefined4 *)PTR_DAT_0127cf98;
            puStack_1e0 = (undefined4 *)PTR_DAT_0127ca9c;
            for (uVar23 = 0; (int)uVar23 < (int)*(uint *)(iVar10 + 0xc); uVar23 = uVar23 + 1) {
              puVar22 = (undefined *)0xffffffff;
              if (*(uint *)(iVar10 + 0xc) <= uVar23) {
                pcStack_150 = (char *)0xffffffff;
                func_0x00e89b48();
                pcStack_150 = (char *)0xffffffff;
                func_0x00e89944();
              }
              uVar24 = puStack_1d4[uVar23];
              if (((*(byte *)(*piStack_1d0 + 0xad) & 1) != 0) &&
                 (*(int *)(*piStack_1d0 + 0x60) == 0)) {
                pcStack_150 = (char *)0xffffffff;
                func_0x00e97f1c();
              }
              pcStack_150 = (char *)0xffffffff;
              iVar9 = Enemy::GetEnemyByCollider(0,uVar24,0);
              if (iVar9 == 0) goto LAB_0006fe66;
              pcStack_150 = (char *)0xffffffff;
              iVar7 = UnityEngine.Object::get_name(iVar9,0);
              if (iVar7 == 0) goto LAB_0006fe66;
              pcStack_150 = (char *)0xffffffff;
              iVar7 = System.String::StartsWith(iVar7,*puStack_1d8,0);
              if (iVar7 == 1) {
                pcVar18 = (char *)0xffffffff;
                if (((*(byte *)(*piStack_1dc + 0xad) & 1) != 0) &&
                   (*(int *)(*piStack_1dc + 0x60) == 0)) {
                  pcStack_150 = (char *)0xffffffff;
                  func_0x00e97f1c();
                }
                pcStack_150 = (char *)0xffffffff;
                iVar7 = GameApp::GetInstance(0,0);
                if (iVar7 == 0) goto LAB_0006fe66;
                pcStack_150 = (char *)0xffffffff;
                iVar7 = GameApp::GetGameWorld(iVar7,0);
                pcStack_150 = (char *)0xffffffff;
                uVar24 = UnityEngine.Object::get_name(iVar9,0);
                puVar22 = (undefined *)0x0;
                if (iVar7 == 0) goto LAB_0006fe66;
                pcStack_150 = (char *)0xffffffff;
                puVar8 = (undefined *)GameWorld::GetEnemyByID(iVar7,uVar24,0);
                puVar22 = puVar8;
                if (puVar8 != (undefined *)0x0) {
                  pcStack_150 = (char *)0xffffffff;
                  iVar9 = Enemy::GetTransform(puVar8,0);
                  if (iVar9 == 0) goto LAB_0006fe66;
                  pcStack_150 = (char *)0xffffffff;
                  UnityEngine.Transform::get_position(&uStack_1c0,iVar9,0);
                  if (*(int *)(iStack_158 + 0xc) == 0) goto LAB_0006fe66;
                  pcStack_150 = (char *)0xffffffff;
                  UnityEngine.Transform::get_position(&uStack_1cc,*(int *)(iStack_158 + 0xc),0);
                  pcVar18 = pcStack_1c4;
                  puVar22 = puStack_1c8;
                  pcStack_150 = (char *)0xffffffff;
                  uStack_200 = uStack_1cc;
                  puStack_1fc = puStack_1c8;
                  pcStack_1f8 = pcStack_1c4;
                  uStack_1f4 = 0;
                  fVar6 = (float)UnityEngine.Vector3::Distance(0,uStack_1c0,uStack_1bc,uStack_1b8);
                  if (fVar6 < 4.0) {
                    pcVar18 = (char *)0xffffffff;
                    pcStack_150 = (char *)0xffffffff;
                    puVar22 = (undefined *)func_0x00e919f4(*puStack_1e0);
                    pcStack_150 = (char *)0xffffffff;
                    DamageProperty::_ctor(puVar22,0);
                    if (puVar22 == (undefined *)0x0) goto LAB_0006fe66;
                    puVar22[0x29] = 1;
                    *(undefined4 *)(puVar22 + 0x14) = 100;
                    pcStack_150 = (char *)0xffffffff;
                    Enemy::HitEnemy(puVar8,puVar22,0);
                  }
                }
              }
            }
            goto LAB_0006fe2e;
          }
        }
      }
      goto LAB_0006fe66;
    }
  }
LAB_0006fe70:
  pcStack_150 = pcVar18;
  func_0x00e899f0();
  pcStack_150 = (char *)0xffffffff;
  func_0x00e0bfa0();
LAB_0006fe80:
  pcStack_150 = puVar22;
  func_0x00e899f0();
  pcStack_150 = (char *)0xffffffff;
  uVar25 = func_0x00047c54(uVar23);
  uVar23 = (uint)((ulonglong)uVar25 >> 0x20);
  *(short *)(extraout_r3 + 0x36) = (short)uVar25;
  iVar10 = *(int *)((int)uVar25 + 100);
  if (iVar10 != 0) {
    if (*(uint *)(iVar10 + 0xc) <= uVar23) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar10 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar10 + uVar23 * 4 + 0x10),0,0);
    if (iVar10 != 1) {
      return (code *)0x0;
    }
    iVar10 = *(int *)((int)uVar25 + 100);
    if (iVar10 != 0) {
      if (*(uint *)(iVar10 + 0xc) <= uVar23) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar10 = *(int *)(iVar10 + uVar23 * 4 + 0x10);
      if (iVar10 != 0) {
        pcVar11 = (code *)UnityEngine.GameObject::get_active(iVar10,0);
        return pcVar11;
      }
    }
  }
  uVar25 = func_0x00e899f0();
  iVar10 = (int)((ulonglong)uVar25 >> 0x20);
  if (cRam0141c504 == '\x01') {
    iVar9 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar9 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar9;
    cRam0141c504 = '\x01';
  }
  if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar9 = GameApp::GetInstance(0,0);
  if ((iVar9 == 0) || (iVar9 = GameApp::GetGameMode(iVar9,0), iVar9 == 0)) {
LAB_0006ff80:
    iVar10 = func_0x00e899f0();
    return *(code **)(iVar10 + 0x14);
  }
  pcVar11 = (code *)0x0;
  iVar9 = GameMode::IsTeamMode(iVar9,0);
  if (iVar9 == 1) {
    if (iVar10 == 0) goto LAB_0006ff80;
    pcVar11 = (code *)0x0;
    if (*(int *)((int)uVar25 + 0x144) == *(int *)(iVar10 + 0x144)) {
      pcVar11 = (code *)0x1;
    }
  }
  return pcVar11;
LAB_0006fe5e:
  uVar23 = 0;
  puVar22 = (undefined *)0xffffffff;
  uStack_1a8 = uStack_170;
  uStack_1a4 = uStack_16c;
  uStack_1a0 = uStack_168;
  uStack_19c = uStack_164;
  pcStack_150 = (char *)0xffffffff;
  iVar10 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
  if (iVar10 != 0) {
    pcStack_150 = (char *)0xffffffff;
    func_0x00e97d9c(&uStack_160,0,*(undefined4 *)PTR_DAT_0127c314);
    pcStack_150 = (char *)0xffffffff;
    (*(code *)*puStack_15c)(uStack_160);
    pcVar18 = (char *)0x1;
LAB_0006fe2e:
    if (*(int *)(iStack_158 + 0x178) != 0) {
      pcStack_150 = (char *)0xffffffff;
      Timer::Do(*(int *)(iStack_158 + 0x178),0);
LAB_0006fe42:
      pcVar11 = (code *)func_0x00e0bfa4(auStack_154);
      return pcVar11;
    }
    goto LAB_0006fe66;
  }
  goto LAB_0006fe80;
}



// void RemotePlayer__CreateUserState (RemotePlayer_o* __this, System_Byte_array* weaponIDs, System_Byte_array* armorIDs, const MethodInfo* method);
// RVA 0x7a9ec

/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined4 * RemotePlayer::CreateUserState(undefined *param_1,undefined4 param_2,int param_3)

{
  byte *pbVar1;
  undefined1 uVar2;
  undefined *puVar3;
  undefined *puVar4;
  char cVar5;
  float fVar6;
  undefined *puVar7;
  undefined4 uVar8;
  int iVar9;
  undefined *puVar10;
  undefined4 *puVar11;
  int iVar12;
  undefined4 *puVar13;
  int **ppiVar14;
  int *piVar15;
  int extraout_r1;
  int extraout_r1_00;
  uint extraout_r1_01;
  int iVar16;
  undefined4 extraout_r2;
  int extraout_r3;
  char *pcVar17;
  undefined *puVar18;
  undefined4 *unaff_r5;
  undefined4 unaff_r6;
  undefined4 uVar19;
  undefined4 uVar20;
  undefined *puVar21;
  int iVar22;
  uint uVar23;
  int unaff_r10;
  undefined8 uVar24;
  undefined4 uStack_1d0;
  undefined *puStack_1cc;
  char *pcStack_1c8;
  undefined4 uStack_1c4;
  undefined4 uStack_1b8;
  undefined4 uStack_1b4;
  undefined4 *puStack_1b0;
  int *piStack_1ac;
  undefined4 *puStack_1a8;
  undefined4 *puStack_1a4;
  int *piStack_1a0;
  undefined4 uStack_19c;
  undefined *puStack_198;
  char *pcStack_194;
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
  undefined *puStack_164;
  char *pcStack_160;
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
  undefined4 *puStack_12c;
  int iStack_128;
  undefined1 auStack_124 [4];
  char *pcStack_120;
  undefined *puStack_10c;
  int iStack_108;
  int ***pppiStack_104;
  int iStack_100;
  undefined1 *puStack_fc;
  undefined4 uStack_b0;
  undefined *puStack_ac;
  undefined4 *puStack_a8;
  uint uStack_a4;
  int **ppiStack_a0;
  undefined *puStack_9c;
  int **ppiStack_98;
  int iStack_94;
  undefined *puStack_90;
  int **ppiStack_8c;
  undefined *puStack_88;
  undefined *puStack_84;
  int *piStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 *puStack_64;
  undefined4 uStack_60;
  undefined *puStack_5c;
  undefined *puStack_58;
  undefined *puStack_54;
  undefined *puStack_50;
  int iStack_4c;
  int *piStack_48;
  undefined *puStack_44;
  undefined4 *puStack_40;
  int iStack_3c;
  int iStack_38;
  undefined4 uStack_34;
  int iStack_30;
  undefined4 *puStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  iStack_38 = param_3;
  uStack_34 = param_2;
  uStack_24 = param_1;
  if (cRam0141c5d0 == '\0') {
    uVar8 = func_0x00e8e7f8(0x132);
    *(undefined4 *)PTR_DAT_0127ca38 = uVar8;
    uVar8 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar8;
    cRam0141c5d0 = '\x01';
  }
  puVar7 = PTR_DAT_0127ca38;
  uVar8 = *(undefined4 *)PTR_DAT_0127ca38;
  func_0x00e87108(uVar8);
  iStack_30 = func_0x00e860a0(uVar8,0x2f);
  puVar3 = PTR_DAT_0127cb44;
  iVar9 = *(int *)PTR_DAT_0127cb44;
  if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar9 = *(int *)puVar3;
  }
  uVar19 = *(undefined4 *)puVar7;
  uVar8 = *(undefined4 *)(*(int *)(iVar9 + 0x50) + 0x34);
  func_0x00e87108(uVar19);
  uStack_28 = func_0x00e860a0(uVar19,uVar8);
  uVar8 = *(undefined4 *)puVar7;
  uVar19 = *(undefined4 *)(*(int *)(*(int *)puVar3 + 0x50) + 0x38);
  func_0x00e87108(uVar8);
  puStack_2c = (undefined4 *)func_0x00e860a0(uVar8,uVar19);
  uVar19 = *(undefined4 *)puVar7;
  uVar8 = *(undefined4 *)(*(int *)(*(int *)puVar3 + 0x50) + 0x3c);
  func_0x00e87108(uVar19);
  uVar8 = func_0x00e860a0(uVar19,uVar8);
  uVar19 = *(undefined4 *)puVar7;
  uVar20 = *(undefined4 *)(*(int *)(*(int *)puVar3 + 0x50) + 0x40);
  func_0x00e87108(uVar19);
  puVar10 = (undefined *)func_0x00e860a0(uVar19,uVar20);
  uVar19 = *(undefined4 *)puVar7;
  puVar21 = *(undefined **)(*(int *)(*(int *)puVar3 + 0x50) + 0x44);
  func_0x00e87108(uVar19);
  puVar11 = (undefined4 *)func_0x00e860a0(uVar19,puVar21);
  puVar18 = uStack_24;
  if (*(int *)(uStack_24 + 0x28) != 0) {
    iStack_3c = 0;
    puStack_44 = puVar10;
    puStack_40 = puVar11;
    UserState::InitArmors(*(int *)(uStack_24 + 0x28),uStack_28,puStack_2c,uVar8);
    if (*(int *)(puVar18 + 0x28) != 0) {
      UserState::InitArmorRewards(*(int *)(puVar18 + 0x28),0);
      if (*(int *)(puVar18 + 0x28) != 0) {
        UserState::InitWeapons(*(int *)(puVar18 + 0x28),iStack_30,0);
        if (*(int *)(puVar18 + 0x28) != 0) {
          UserState::SetBagPosition(*(int *)(puVar18 + 0x28),uStack_34,0);
          iVar9 = iStack_38;
          iVar12 = *(int *)(puVar18 + 0x28);
          if (iVar12 != 0) {
            if (iStack_38 != 0) {
              unaff_r10 = iStack_38 + 0x10;
              unaff_r5 = (undefined4 *)0x0;
              while( true ) {
                puVar11 = *(undefined4 **)(iVar9 + 0xc);
                if ((int)puVar11 <= (int)unaff_r5) {
                  return puVar11;
                }
                iVar22 = *(int *)(iVar12 + 0x24);
                if (puVar11 <= unaff_r5) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                unaff_r6 = 0;
                if (iVar22 == 0) break;
                if (*(undefined4 **)(iVar22 + 0xc) <= unaff_r5) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                pbVar1 = (byte *)(unaff_r10 + (int)unaff_r5);
                iVar16 = (int)unaff_r5 * 4;
                unaff_r5 = (undefined4 *)((int)unaff_r5 + 1);
                *(uint *)(iVar22 + iVar16 + 0x10) = (uint)*pbVar1;
              }
            }
            uVar24 = func_0x00e899f0();
            iVar16 = (int)((ulonglong)uVar24 >> 0x20);
            iVar22 = (int)uVar24;
            iStack_30 = iVar9;
            iStack_3c = iVar12;
            iStack_38 = unaff_r10;
            puStack_2c = unaff_r5;
            uStack_28 = unaff_r6;
            uStack_24 = (undefined *)((int)register0x00000054 + -8);
            if (cRam0141d9a0 == '\0') {
              uVar8 = func_0x00e8e7f8(0x2b3);
              *(undefined4 *)PTR_DAT_0127d594 = uVar8;
              cRam0141d9a0 = '\x01';
            }
            iStack_4c = iVar22;
            UserState::InitWeaponUpgrade(iVar22);
            if (*(int *)(iVar22 + 0x28) != 0) {
              func_0x00e97d5c(&puStack_44,0x17);
              (*(code *)*puStack_40)(puStack_44);
              if (iVar16 != 0) {
                uVar23 = 0;
                piStack_48 = (int *)PTR_DAT_0127d594;
                while( true ) {
                  if ((int)*(undefined4 **)(iVar16 + 0xc) <= (int)uVar23) {
                    return *(undefined4 **)(iVar16 + 0xc);
                  }
                  if (((*(byte *)(*piStack_48 + 0xad) & 1) != 0) &&
                     (*(int *)(*piStack_48 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  iVar9 = WeaponFactory::GetInstance(0,0);
                  if (iVar9 == 0) break;
                  iVar9 = WeaponFactory::CreateWeapon(iVar9,uVar23 & 0xff,0);
                  if (*(uint *)(iVar16 + 0xc) <= uVar23) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  if (iVar9 == 0) break;
                  uVar2 = *(undefined1 *)(iVar16 + 0x10 + uVar23);
                  func_0x00e97d5c(&puStack_44,0xb,iVar9);
                  (*(code *)*puStack_40)(puStack_44,uVar2);
                  if (*(uint *)(iVar16 + 0xc) <= uVar23) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  Weapon::set_Level(iVar9,*(undefined1 *)(iVar16 + 0x10 + uVar23),0);
                  if (*(int *)(iStack_4c + 0x28) == 0) break;
                  func_0x00e97d5c(&puStack_44,0x16);
                  (*(code *)*puStack_40)(puStack_44,iVar9);
                  uVar23 = uVar23 + 1;
                }
              }
            }
            puVar11 = (undefined4 *)func_0x00e899f0();
            return puVar11;
          }
        }
      }
    }
  }
  uVar23 = func_0x00e899f0();
  piStack_48 = (int *)0x7eb5f;
  puStack_54 = puVar3;
  puStack_58 = puVar18;
  uStack_60 = uVar8;
  puStack_5c = puVar10;
  puStack_50 = puVar21;
  iStack_4c = (int)register0x00000054 + -8;
  if (cRam0141c5d4 == '\0') {
    uVar8 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar8;
    uVar8 = func_0x00e8e7f8(0xc2);
    puVar21 = (undefined *)0x1;
    *(undefined4 *)PTR_DAT_0127c980 = uVar8;
    uVar8 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar8;
    uVar8 = func_0x00e8e7f8(0xcb);
    *(undefined4 *)PTR_DAT_0127ca34 = uVar8;
    uVar8 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar8;
    uVar8 = func_0x00e8e7f8(0xdd);
    *(undefined4 *)PTR_DAT_0127cd10 = uVar8;
    uVar8 = func_0x00e8f1d0(0xbe);
    *(undefined4 *)PTR_DAT_0127cdb8 = uVar8;
    uVar8 = func_0x00e8f1d0(0x11d);
    cRam0141c5d4 = '\x01';
    *(undefined4 *)PTR_DAT_0127cf34 = uVar8;
  }
  Player::InitSkills(uVar23);
  Player::Init(uVar23);
  iVar12 = *(int *)(uVar23 + 8);
  uVar8 = System.Int32::ToString(uVar23 + 0x14,0);
  iVar9 = 0;
  if (iVar12 != 0) {
    UnityEngine.Object::set_name(iVar12,uVar8,0);
    puVar21 = PTR_DAT_0127cc1c;
    iVar12 = *(int *)(uVar23 + 8);
    if (((*(byte *)(*(int *)PTR_DAT_0127cc1c + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cc1c + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar9 = 0;
    if (iVar12 != 0) {
      UnityEngine.GameObject::set_layer
                (iVar12,*(undefined4 *)(*(int *)(*(int *)puVar21 + 0x50) + 0x24),0);
      puVar10 = PTR_DAT_0127c980;
      iVar9 = *(int *)PTR_DAT_0127c980;
      if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar9 = *(int *)puVar10;
      }
      uVar8 = *(undefined4 *)(*(int *)(iVar9 + 0x50) + 4);
      if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      puVar18 = PTR_DAT_0127cdb8;
      uVar8 = System.String::Concat(0,uVar8,*(undefined4 *)PTR_DAT_0127cdb8,0);
      func_0x00e97d5c(&uStack_68,10,uVar23);
      (*(code *)*puStack_64)(uStack_68,uVar8,2);
      uVar8 = System.String::Concat
                        (0,**(undefined4 **)(*(int *)puVar10 + 0x50),*(undefined4 *)puVar18,0);
      func_0x00e97d5c(&uStack_68,10,uVar23);
      (*(code *)*puStack_64)(uStack_68,uVar8,2);
      puVar21 = PTR_DAT_0127ca34;
      iVar9 = *(int *)(uVar23 + 0xc);
      if (((*(byte *)(*(int *)PTR_DAT_0127ca34 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127ca34 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if ((iVar9 != 0) &&
         (iVar12 = UnityEngine.Transform::FindChild
                             (iVar9,*(undefined4 *)(*(int *)(*(int *)puVar21 + 0x50) + 0x24),0),
         iVar12 != 0)) {
        iVar9 = UnityEngine.Transform::FindChild(iVar12,*(undefined4 *)PTR_DAT_0127cf34,0);
        iVar12 = UnityEngine.Object::op_Inequality(0,iVar9,0,0);
        if (iVar12 == 1) {
          puVar21 = (undefined *)0x0;
          UnityEngine.Vector3::get_zero(&uStack_74,0,0);
          if (iVar9 == 0) goto LAB_0007ee52;
          uStack_78 = 0;
          UnityEngine.Transform::set_localPosition(iVar9,uStack_74,uStack_70,uStack_6c);
        }
        if (*(int *)(uVar23 + 0x48) != 0) {
          puVar18 = *(undefined **)(uVar23 + 0x128);
          uVar8 = PlayerSkill::GetSkill(*(int *)(uVar23 + 0x48),0);
          puVar3 = PTR_DAT_0127cb14;
          uVar24 = FPToFixed(CONCAT44(uVar8,uVar8),0,0,3,0x20);
          *(undefined **)(uVar23 + 0x128) = puVar18 + (int)uVar24;
          if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar12 = GameApp::GetInstance(0,0);
          if ((iVar12 != 0) && (iVar12 = GameApp::GetGameMode(iVar12,0), iVar12 != 0)) {
            puVar13 = (undefined4 *)GameMode::IsVSMode(iVar12,0);
            puVar11 = *(undefined4 **)(uVar23 + 0x128);
            if (puVar13 == (undefined4 *)0x1) {
              if (((*(byte *)(*(int *)PTR_DAT_0127cd10 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127cd10 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              puVar13 = (undefined4 *)VSMath::GetHpInVS(0,puVar11,0);
              *(undefined4 **)(uVar23 + 0x128) = puVar13;
              puVar11 = puVar13;
            }
            *(undefined4 **)(uVar23 + 0x124) = puVar11;
            return puVar13;
          }
        }
      }
    }
  }
LAB_0007ee52:
  uVar24 = func_0x00e899f0();
  ppiVar14 = (int **)uVar24;
  uStack_7c = 0x7ee57;
  puStack_84 = puVar18;
  piStack_80 = &iStack_4c;
  if (ppiVar14[10] == (int *)0x0) {
    iVar12 = func_0x00e899f0();
    puStack_88 = (undefined *)0x7ee7f;
    puStack_9c = puVar7;
    uStack_a4 = uVar23;
    ppiStack_a0 = (int **)puVar10;
    ppiStack_98 = ppiVar14;
    iStack_94 = iVar9;
    puStack_90 = puVar21;
    ppiStack_8c = &piStack_80;
    if (cRam0141c5e0 == '\0') {
      uVar8 = func_0x00e8e7f8(1);
      *(undefined4 *)PTR_DAT_0127c380 = uVar8;
      uVar8 = func_0x00e8e7f8(8);
      *(undefined4 *)PTR_DAT_0127c370 = uVar8;
      uVar8 = func_0x00e8e7f8(0xec);
      *(undefined4 *)PTR_DAT_0127cc9c = uVar8;
      uVar8 = func_0x00e8e7f8(9);
      *(undefined4 *)PTR_DAT_0127c378 = uVar8;
      uVar8 = func_0x00e8f1d0(0x1d);
      *(undefined4 *)PTR_DAT_0127c47c = uVar8;
      uVar8 = func_0x00e8f1d0(0x182);
      cRam0141c5e0 = '\x01';
      *(undefined4 *)PTR_DAT_0127d0c8 = uVar8;
    }
    puVar7 = PTR_DAT_0127c380;
    iVar9 = *(int *)PTR_DAT_0127c380;
    if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar9 = *(int *)puVar7;
    }
    puVar4 = PTR_DAT_0127d0c8;
    puVar18 = PTR_DAT_0127cc9c;
    puVar21 = PTR_DAT_0127c47c;
    puVar10 = PTR_DAT_0127c378;
    puVar3 = PTR_DAT_0127c370;
    iVar22 = 0;
    puVar11 = (undefined4 *)**(undefined4 **)(iVar9 + 0x50);
    while( true ) {
      uVar8 = *(undefined4 *)puVar3;
      func_0x00e87108(uVar8);
      piVar15 = (int *)func_0x00e860a0(uVar8,5);
      if (piVar15 == (int *)0x0) break;
      if (piVar15[3] == 0) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if ((puVar11 != (undefined4 *)0x0) &&
         (iVar9 = func_0x00e87760(*(undefined4 *)(*piVar15 + 0x18),*puVar11), iVar9 == 0))
      goto LAB_0007f11a;
      piVar15[4] = (int)puVar11;
      if (*(int *)(iVar12 + 8) == 0) break;
      func_0x00e97d5c(&puStack_ac,0x1f);
      iVar9 = (*(code *)*puStack_a8)(puStack_ac,iVar22);
      if (iVar9 == 0) break;
      uStack_b0 = *(undefined4 *)(iVar9 + 8);
      puVar11 = (undefined4 *)func_0x00e91990(*(undefined4 *)puVar18,&uStack_b0);
      if ((uint)piVar15[3] < 2) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if ((puVar11 != (undefined4 *)0x0) &&
         (iVar9 = func_0x00e87760(*(undefined4 *)(*piVar15 + 0x18),*puVar11), iVar9 == 0))
      goto LAB_0007f11a;
      piVar15[5] = (int)puVar11;
      if ((uint)piVar15[3] < 3) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      puVar11 = *(undefined4 **)puVar21;
      if (puVar11 == (undefined4 *)0x0) {
        iVar9 = 0;
      }
      else {
        iVar9 = func_0x00e87760(*(undefined4 *)(*piVar15 + 0x18),*puVar11);
        if (iVar9 != 1) goto LAB_0007f11a;
        iVar9 = *(int *)puVar21;
      }
      piVar15[6] = iVar9;
      if (*(int *)(iVar12 + 8) == 0) break;
      func_0x00e97d5c(&puStack_ac,0x1f);
      iVar9 = (*(code *)*puStack_a8)(puStack_ac,iVar22);
      if (iVar9 == 0) break;
      puVar11 = (undefined4 *)func_0x00e91990(*(undefined4 *)puVar10,auStack_124 + 0x70);
      if ((uint)piVar15[3] < 4) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if ((puVar11 != (undefined4 *)0x0) &&
         (iVar9 = func_0x00e87760(*(undefined4 *)(*piVar15 + 0x18),*puVar11), iVar9 == 0))
      goto LAB_0007f11a;
      piVar15[7] = (int)puVar11;
      if ((uint)piVar15[3] < 5) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      puVar11 = *(undefined4 **)puVar4;
      if (puVar11 == (undefined4 *)0x0) {
        iVar9 = 0;
      }
      else {
        iVar9 = func_0x00e87760(*(undefined4 *)(*piVar15 + 0x18),*puVar11);
        if (iVar9 != 1) goto LAB_0007f11a;
        iVar9 = *(int *)puVar4;
      }
      piVar15[8] = iVar9;
      iVar9 = *(int *)puVar7;
      if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      puVar11 = (undefined4 *)System.String::Concat(0,piVar15,0);
      iVar22 = iVar22 + 1;
      if (0x39 < iVar22) {
        return puVar11;
      }
    }
    func_0x00e899f0();
LAB_0007f11a:
    func_0x00e89c8c();
    func_0x00047c54();
    if ((int)extraout_r1_01 < 0x2e) {
      if (extraout_r1_01 < 0x13) {
        return (undefined4 *)(uint)((1 << (extraout_r1_01 & 0xff) & 0x65bbfU) != 0);
      }
    }
    else if (extraout_r1_01 == 0x2e) {
      return (undefined4 *)0x1;
    }
    return (undefined4 *)0x0;
  }
  piVar15 = (int *)UserState::GetWeaponInBag(ppiVar14[10],(int)((ulonglong)uVar24 >> 0x20),0);
  if (piVar15 == (int *)0x0) {
    return (undefined4 *)0x0;
  }
  puStack_88 = puStack_84;
  puStack_84 = (undefined *)iVar9;
  if (ppiVar14[7] != (int *)0x0) {
    func_0x00e97d5c(&puStack_90,0x1c);
    (*(code *)*ppiStack_8c)(puStack_90);
  }
  ppiVar14[7] = piVar15;
  if (piVar15 != (int *)0x0) {
    func_0x00e97d5c(&puStack_90,0x17,piVar15);
    puVar11 = (undefined4 *)(*(code *)*ppiStack_8c)(puStack_90);
    return puVar11;
  }
  iStack_128 = func_0x00e899f0();
  cVar5 = cRam0141c4b4;
  iStack_94 = 0x6f739;
  uStack_a4 = 0;
  pppiStack_104 = &ppiStack_98;
  puStack_a8 = (undefined4 *)puVar7;
  puStack_fc = (undefined1 *)&uStack_1d0;
  pcVar17 = &cRam0141c4b4;
  iStack_108 = iRam0006fe94 + 0x6f774;
  puStack_10c = PTR____gxx_personality_sj0_0127c070;
  iStack_100 = (uRam0006fe98 | 1) + 0x6f788;
  uStack_b0 = uVar23;
  puStack_ac = puVar10;
  ppiStack_a0 = ppiVar14;
  puStack_9c = puVar21;
  ppiStack_98 = &piStack_80;
  func_0x00e0bfbc(auStack_124);
  if (cVar5 == '\0') {
    pcStack_120 = (char *)0xffffffff;
    uVar8 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar8;
    pcStack_120 = (char *)0xffffffff;
    uVar8 = func_0x00e8e7f8(0xdd);
    *(undefined4 *)PTR_DAT_0127cd10 = uVar8;
    pcStack_120 = (char *)0xffffffff;
    uVar8 = func_0x00e8e7f8(0xe1);
    *(undefined4 *)PTR_DAT_0127cc34 = uVar8;
    pcStack_120 = (char *)0xffffffff;
    uVar8 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar8;
    pcStack_120 = (char *)0xffffffff;
    uVar8 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar8;
    pcStack_120 = (char *)0xffffffff;
    uVar8 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar8;
    pcStack_120 = (char *)0xffffffff;
    uVar8 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar8;
    pcStack_120 = (char *)0xffffffff;
    uVar8 = func_0x00e8e7f8(0xe4);
    *(undefined4 *)PTR_DAT_0127ca9c = uVar8;
    pcStack_120 = (char *)0xffffffff;
    uVar8 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar8;
    pcStack_120 = (char *)0xffffffff;
    uVar8 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar8;
    pcStack_120 = (char *)0xffffffff;
    uVar8 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar8;
    pcStack_120 = (char *)0xffffffff;
    uVar8 = func_0x00e8f1d0(0x136);
    *(undefined4 *)PTR_DAT_0127cf98 = uVar8;
    cRam0141c4b4 = '\x01';
  }
  uStack_13c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_138 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_134 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_140 = 0;
  pcStack_120 = (char *)0xffffffff;
  iVar9 = Player::IsPowerUp(iStack_128,5);
  if (iVar9 != 1) goto LAB_0006fe42;
  if (*(int *)(iStack_128 + 0x178) == 0) {
LAB_0006fe66:
    pcStack_120 = (char *)0xffffffff;
    func_0x00e899f0();
  }
  else {
    pcStack_120 = (char *)0xffffffff;
    iVar9 = Timer::Ready(*(int *)(iStack_128 + 0x178),0);
    if (iVar9 != 1) goto LAB_0006fe42;
    piStack_1ac = (int *)PTR_DAT_0127cb14;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      pcStack_120 = (char *)0xffffffff;
      func_0x00e97f1c();
    }
    pcVar17 = (char *)0xffffffff;
    pcStack_120 = (char *)0xffffffff;
    iVar9 = GameApp::GetInstance(0,0);
    if (iVar9 != 0) {
      pcStack_120 = (char *)0xffffffff;
      iVar9 = GameApp::GetGameMode(iVar9,0);
      if (iVar9 != 0) {
        pcStack_120 = (char *)0xffffffff;
        iVar9 = GameMode::IsVSMode(iVar9,0);
        if (iVar9 == 1) {
          if (((*(byte *)(*(int *)PTR_DAT_0127cd10 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cd10 + 0x60) == 0)) {
            pcStack_120 = (char *)0xffffffff;
            func_0x00e97f1c();
          }
          pcVar17 = (char *)0xffffffff;
          pcStack_120 = (char *)0xffffffff;
          uVar8 = VSMath::GetDamageInVS(0,0x42c80000,0);
          if (((*(byte *)(*piStack_1ac + 0xad) & 1) != 0) && (*(int *)(*piStack_1ac + 0x60) == 0)) {
            pcStack_120 = (char *)0xffffffff;
            func_0x00e97f1c();
          }
          pcStack_120 = (char *)0xffffffff;
          iVar9 = GameApp::GetInstance(0,0);
          if (iVar9 != 0) {
            pcVar17 = (char *)0xffffffff;
            pcStack_120 = (char *)0xffffffff;
            iVar9 = GameApp::GetGameWorld(iVar9,0);
            if (iVar9 == 0) goto LAB_0006fe70;
            pcStack_120 = (char *)0xffffffff;
            iVar9 = GameWorld::GetRemotePlayers(iVar9,0);
            if (iVar9 != 0) {
              uVar24 = FPToFixed(CONCAT44(uVar8,uVar8),0,0,3,0x20);
              uStack_1b4 = (undefined4)uVar24;
              pcStack_120 = (char *)0xffffffff;
              System.Collections.Generic.List<Cookie>::GetEnumerator
                        (&uStack_150,iVar9,*(undefined4 *)PTR_DAT_0127cb74);
              uStack_140 = uStack_150;
              uStack_13c = uStack_14c;
              uStack_138 = uStack_148;
              uStack_134 = uStack_144;
              puStack_1a4 = (undefined4 *)PTR_DAT_0127cacc;
              puStack_1a8 = (undefined4 *)PTR_DAT_0127cae0;
              puStack_1b0 = (undefined4 *)PTR_DAT_0127cc34;
LAB_0006fa3a:
              do {
                pcStack_120 = (char *)0x11;
                iVar9 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                                  (&uStack_140,*puStack_1a4);
                if (iVar9 != 1) goto LAB_0006fe5e;
                pcStack_120 = (char *)0x12;
                piStack_1a0 = (int *)System.Collections.Generic.List.Enumerator<GUILayoutEntry>::
                                     get_Current(&uStack_140,*puStack_1a8);
                if (piStack_1a0 != (int *)0x0) {
                  if (((*(byte *)(*piStack_1ac + 0xad) & 1) != 0) &&
                     (*(int *)(*piStack_1ac + 0x60) == 0)) {
                    pcStack_120 = (char *)0x1;
                    func_0x00e97f1c();
                  }
                  pcStack_120 = (char *)0x2;
                  iVar9 = GameApp::GetInstance(0,0);
                  if (iVar9 == 0) {
                    pcStack_120 = (char *)0x3;
                    iVar9 = func_0x00e899f0();
                  }
                  pcStack_120 = (char *)0x4;
                  iVar9 = GameApp::GetGameMode(iVar9,0);
                  if (iVar9 == 0) {
                    pcStack_120 = (char *)0x5;
                    iVar9 = func_0x00e899f0();
                  }
                  pcStack_120 = (char *)0x6;
                  iVar9 = GameMode::IsTeamMode(iVar9,0);
                  if (iVar9 == 1) {
                    pcStack_120 = (char *)0x7;
                    iVar9 = Player::IsSameTeam(piStack_1a0,iStack_128);
                    if (iVar9 != 0) goto LAB_0006fa3a;
                  }
                  iVar9 = *(int *)(iStack_128 + 0xc);
                  if (iVar9 == 0) {
                    pcStack_120 = (char *)0x8;
                    func_0x00e899f0();
                    iVar9 = extraout_r1;
                  }
                  pcStack_120 = (char *)0x9;
                  UnityEngine.Transform::get_position(&uStack_15c,iVar9,0);
                  iVar9 = piStack_1a0[3];
                  if (iVar9 == 0) {
                    pcStack_120 = (char *)0xa;
                    func_0x00e899f0();
                    iVar9 = extraout_r1_00;
                  }
                  pcStack_120 = (char *)0xb;
                  UnityEngine.Transform::get_position(&uStack_168,iVar9,0);
                  pcStack_120 = (char *)0xc;
                  uStack_1d0 = uStack_168;
                  puStack_1cc = puStack_164;
                  pcStack_1c8 = pcStack_160;
                  uStack_1c4 = 0;
                  fVar6 = (float)UnityEngine.Vector3::Distance(0,uStack_15c,uStack_158,uStack_154);
                  if (fVar6 < 4.0) {
                    piStack_1a0 = (int *)piStack_1a0[5];
                    pcStack_120 = (char *)0xd;
                    uStack_1b8 = func_0x00e919f4(*puStack_1b0);
                    pcStack_120 = (char *)0xe;
                    uStack_1d0 = 0;
                    puStack_1cc = (undefined *)0x0;
                    PlayerHitPlayerRequest::_ctor(uStack_1b8,uStack_1b4,piStack_1a0,0);
                    iVar9 = *(int *)(iStack_128 + 0x164);
                    uVar8 = uStack_1b8;
                    if (iVar9 == 0) {
                      pcStack_120 = (char *)0xf;
                      iVar9 = func_0x00e899f0();
                      uVar8 = extraout_r2;
                    }
                    pcStack_120 = (char *)0x10;
                    NetworkManager::SendRequest(iVar9,uVar8,0);
                  }
                }
              } while( true );
            }
          }
        }
        else if (*(int *)(iStack_128 + 0xc) != 0) {
          pcStack_120 = (char *)0xffffffff;
          pcVar17 = (char *)0x0;
          UnityEngine.Transform::get_position(&uStack_184,*(int *)(iStack_128 + 0xc),0);
          puVar7 = PTR_DAT_0127cc1c;
          iVar9 = *(int *)PTR_DAT_0127cc1c;
          if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
            pcStack_120 = (char *)0xffffffff;
            func_0x00e97f1c();
            iVar9 = *(int *)puVar7;
          }
          puVar21 = (undefined *)0x40800000;
          pcStack_120 = (char *)0xffffffff;
          uStack_1d0 = 0x40800000;
          puStack_1cc = (undefined *)(1 << (*(uint *)(*(int *)(iVar9 + 0x50) + 0xc) & 0x1f));
          pcStack_1c8 = (char *)0x0;
          iVar9 = UnityEngine.Physics::OverlapSphere(0,uStack_184,uStack_180,uStack_17c);
          if (iVar9 != 0) {
            puStack_1a4 = (undefined4 *)(iVar9 + 0x10);
            piStack_1a0 = (int *)PTR_DAT_0127cac4;
            puStack_1a8 = (undefined4 *)PTR_DAT_0127cf98;
            puStack_1b0 = (undefined4 *)PTR_DAT_0127ca9c;
            for (uVar23 = 0; (int)uVar23 < (int)*(uint *)(iVar9 + 0xc); uVar23 = uVar23 + 1) {
              puVar21 = (undefined *)0xffffffff;
              if (*(uint *)(iVar9 + 0xc) <= uVar23) {
                pcStack_120 = (char *)0xffffffff;
                func_0x00e89b48();
                pcStack_120 = (char *)0xffffffff;
                func_0x00e89944();
              }
              uVar8 = puStack_1a4[uVar23];
              if (((*(byte *)(*piStack_1a0 + 0xad) & 1) != 0) &&
                 (*(int *)(*piStack_1a0 + 0x60) == 0)) {
                pcStack_120 = (char *)0xffffffff;
                func_0x00e97f1c();
              }
              pcStack_120 = (char *)0xffffffff;
              iVar12 = Enemy::GetEnemyByCollider(0,uVar8,0);
              if (iVar12 == 0) goto LAB_0006fe66;
              pcStack_120 = (char *)0xffffffff;
              iVar22 = UnityEngine.Object::get_name(iVar12,0);
              if (iVar22 == 0) goto LAB_0006fe66;
              pcStack_120 = (char *)0xffffffff;
              iVar22 = System.String::StartsWith(iVar22,*puStack_1a8,0);
              if (iVar22 == 1) {
                pcVar17 = (char *)0xffffffff;
                if (((*(byte *)(*piStack_1ac + 0xad) & 1) != 0) &&
                   (*(int *)(*piStack_1ac + 0x60) == 0)) {
                  pcStack_120 = (char *)0xffffffff;
                  func_0x00e97f1c();
                }
                pcStack_120 = (char *)0xffffffff;
                iVar22 = GameApp::GetInstance(0,0);
                if (iVar22 == 0) goto LAB_0006fe66;
                pcStack_120 = (char *)0xffffffff;
                iVar22 = GameApp::GetGameWorld(iVar22,0);
                pcStack_120 = (char *)0xffffffff;
                uVar8 = UnityEngine.Object::get_name(iVar12,0);
                puVar21 = (undefined *)0x0;
                if (iVar22 == 0) goto LAB_0006fe66;
                pcStack_120 = (char *)0xffffffff;
                puVar7 = (undefined *)GameWorld::GetEnemyByID(iVar22,uVar8,0);
                puVar21 = puVar7;
                if (puVar7 != (undefined *)0x0) {
                  pcStack_120 = (char *)0xffffffff;
                  iVar12 = Enemy::GetTransform(puVar7,0);
                  if (iVar12 == 0) goto LAB_0006fe66;
                  pcStack_120 = (char *)0xffffffff;
                  UnityEngine.Transform::get_position(&uStack_190,iVar12,0);
                  if (*(int *)(iStack_128 + 0xc) == 0) goto LAB_0006fe66;
                  pcStack_120 = (char *)0xffffffff;
                  UnityEngine.Transform::get_position(&uStack_19c,*(int *)(iStack_128 + 0xc),0);
                  pcVar17 = pcStack_194;
                  puVar21 = puStack_198;
                  pcStack_120 = (char *)0xffffffff;
                  uStack_1d0 = uStack_19c;
                  puStack_1cc = puStack_198;
                  pcStack_1c8 = pcStack_194;
                  uStack_1c4 = 0;
                  fVar6 = (float)UnityEngine.Vector3::Distance(0,uStack_190,uStack_18c,uStack_188);
                  if (fVar6 < 4.0) {
                    pcVar17 = (char *)0xffffffff;
                    pcStack_120 = (char *)0xffffffff;
                    puVar21 = (undefined *)func_0x00e919f4(*puStack_1b0);
                    pcStack_120 = (char *)0xffffffff;
                    DamageProperty::_ctor(puVar21,0);
                    if (puVar21 == (undefined *)0x0) goto LAB_0006fe66;
                    puVar21[0x29] = 1;
                    *(undefined4 *)(puVar21 + 0x14) = 100;
                    pcStack_120 = (char *)0xffffffff;
                    Enemy::HitEnemy(puVar7,puVar21,0);
                  }
                }
              }
            }
            goto LAB_0006fe2e;
          }
        }
      }
      goto LAB_0006fe66;
    }
  }
LAB_0006fe70:
  pcStack_120 = pcVar17;
  func_0x00e899f0();
  pcStack_120 = (char *)0xffffffff;
  func_0x00e0bfa0();
LAB_0006fe80:
  pcStack_120 = puVar21;
  func_0x00e899f0();
  pcStack_120 = (char *)0xffffffff;
  uVar24 = func_0x00047c54(uVar23);
  uVar23 = (uint)((ulonglong)uVar24 >> 0x20);
  *(short *)(extraout_r3 + 0x36) = (short)uVar24;
  iVar9 = *(int *)((int)uVar24 + 100);
  if (iVar9 != 0) {
    if (*(uint *)(iVar9 + 0xc) <= uVar23) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar9 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar9 + uVar23 * 4 + 0x10),0,0);
    if (iVar9 != 1) {
      return (undefined4 *)0x0;
    }
    iVar9 = *(int *)((int)uVar24 + 100);
    if (iVar9 != 0) {
      if (*(uint *)(iVar9 + 0xc) <= uVar23) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar9 = *(int *)(iVar9 + uVar23 * 4 + 0x10);
      if (iVar9 != 0) {
        puVar11 = (undefined4 *)UnityEngine.GameObject::get_active(iVar9,0);
        return puVar11;
      }
    }
  }
  uVar24 = func_0x00e899f0();
  iVar9 = (int)((ulonglong)uVar24 >> 0x20);
  if (cRam0141c504 == '\x01') {
    iVar12 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar12 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar12;
    cRam0141c504 = '\x01';
  }
  if (((*(byte *)(iVar12 + 0xad) & 1) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar12 = GameApp::GetInstance(0,0);
  if ((iVar12 == 0) || (iVar12 = GameApp::GetGameMode(iVar12,0), iVar12 == 0)) {
LAB_0006ff80:
    iVar9 = func_0x00e899f0();
    return *(undefined4 **)(iVar9 + 0x14);
  }
  puVar11 = (undefined4 *)0x0;
  iVar12 = GameMode::IsTeamMode(iVar12,0);
  if (iVar12 == 1) {
    if (iVar9 == 0) goto LAB_0006ff80;
    puVar11 = (undefined4 *)0x0;
    if (*(int *)((int)uVar24 + 0x144) == *(int *)(iVar9 + 0x144)) {
      puVar11 = (undefined4 *)0x1;
    }
  }
  return puVar11;
LAB_0006fe5e:
  uVar23 = 0;
  puVar21 = (undefined *)0xffffffff;
  uStack_178 = uStack_140;
  uStack_174 = uStack_13c;
  uStack_170 = uStack_138;
  uStack_16c = uStack_134;
  pcStack_120 = (char *)0xffffffff;
  iVar9 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
  if (iVar9 != 0) {
    pcStack_120 = (char *)0xffffffff;
    func_0x00e97d9c(&uStack_130,0,*(undefined4 *)PTR_DAT_0127c314);
    pcStack_120 = (char *)0xffffffff;
    (*(code *)*puStack_12c)(uStack_130);
    pcVar17 = (char *)0x1;
LAB_0006fe2e:
    if (*(int *)(iStack_128 + 0x178) != 0) {
      pcStack_120 = (char *)0xffffffff;
      Timer::Do(*(int *)(iStack_128 + 0x178),0);
LAB_0006fe42:
      puVar11 = (undefined4 *)func_0x00e0bfa4(auStack_124);
      return puVar11;
    }
    goto LAB_0006fe66;
  }
  goto LAB_0006fe80;
}



// void RemotePlayer__Init (RemotePlayer_o* __this, const MethodInfo* method);
// RVA 0x7ab60

undefined4 * RemotePlayer::Init(uint param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  char cVar7;
  float fVar8;
  undefined4 *puVar9;
  undefined4 uVar10;
  int iVar11;
  undefined4 *puVar12;
  int **ppiVar13;
  int *piVar14;
  int extraout_r1;
  int extraout_r1_00;
  uint uVar15;
  uint extraout_r1_01;
  undefined4 extraout_r2;
  int extraout_r3;
  undefined *unaff_r4;
  int iVar16;
  undefined4 *puVar17;
  undefined4 *unaff_r6;
  undefined *unaff_r10;
  int iVar18;
  undefined8 uVar19;
  undefined4 uStack_190;
  undefined4 *puStack_18c;
  undefined4 *puStack_188;
  undefined4 uStack_184;
  undefined4 uStack_178;
  undefined4 uStack_174;
  undefined4 *puStack_170;
  int *piStack_16c;
  undefined4 *puStack_168;
  undefined4 *puStack_164;
  int *piStack_160;
  undefined4 uStack_15c;
  undefined4 *puStack_158;
  undefined4 *puStack_154;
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
  undefined4 *puStack_124;
  undefined4 *puStack_120;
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
  undefined4 *puStack_ec;
  int iStack_e8;
  undefined1 auStack_e4 [4];
  undefined4 *puStack_e0;
  undefined *puStack_cc;
  int iStack_c8;
  int ***pppiStack_c4;
  int iStack_c0;
  undefined1 *puStack_bc;
  undefined4 uStack_70;
  uint uStack_6c;
  undefined *puStack_68;
  undefined4 *in_stack_ffffff9c;
  int **ppiStack_54;
  int iStack_50;
  undefined4 *puStack_4c;
  int **ppiStack_48;
  undefined *puStack_44;
  undefined *puStack_40;
  int *piStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  int iStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 *puStack_20;
  
  if (cRam0141c5d4 == '\0') {
    uVar10 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar10;
    uVar10 = func_0x00e8e7f8(0xc2);
    unaff_r6 = (undefined4 *)0x1;
    *(undefined4 *)PTR_DAT_0127c980 = uVar10;
    uVar10 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar10;
    uVar10 = func_0x00e8e7f8(0xcb);
    *(undefined4 *)PTR_DAT_0127ca34 = uVar10;
    uVar10 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar10;
    uVar10 = func_0x00e8e7f8(0xdd);
    *(undefined4 *)PTR_DAT_0127cd10 = uVar10;
    uVar10 = func_0x00e8f1d0(0xbe);
    *(undefined4 *)PTR_DAT_0127cdb8 = uVar10;
    uVar10 = func_0x00e8f1d0(0x11d);
    cRam0141c5d4 = '\x01';
    *(undefined4 *)PTR_DAT_0127cf34 = uVar10;
  }
  Player::InitSkills(param_1);
  Player::Init(param_1);
  iVar16 = *(int *)(param_1 + 8);
  uVar10 = System.Int32::ToString(param_1 + 0x14,0);
  iVar11 = 0;
  if (iVar16 != 0) {
    UnityEngine.Object::set_name(iVar16,uVar10,0);
    unaff_r6 = (undefined4 *)PTR_DAT_0127cc1c;
    iVar16 = *(int *)(param_1 + 8);
    if (((*(byte *)(*(int *)PTR_DAT_0127cc1c + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cc1c + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar11 = 0;
    if (iVar16 != 0) {
      UnityEngine.GameObject::set_layer(iVar16,*(undefined4 *)(*(int *)(*unaff_r6 + 0x50) + 0x24),0)
      ;
      unaff_r10 = PTR_DAT_0127c980;
      iVar11 = *(int *)PTR_DAT_0127c980;
      if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar11 = *(int *)unaff_r10;
      }
      uVar10 = *(undefined4 *)(*(int *)(iVar11 + 0x50) + 4);
      if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      unaff_r4 = PTR_DAT_0127cdb8;
      uVar10 = System.String::Concat(0,uVar10,*(undefined4 *)PTR_DAT_0127cdb8,0);
      func_0x00e97d5c(&uStack_24,10,param_1);
      (*(code *)*puStack_20)(uStack_24,uVar10,2);
      uVar10 = System.String::Concat
                         (0,**(undefined4 **)(*(int *)unaff_r10 + 0x50),*(undefined4 *)unaff_r4,0);
      func_0x00e97d5c(&uStack_24,10,param_1);
      (*(code *)*puStack_20)(uStack_24,uVar10,2);
      unaff_r6 = (undefined4 *)PTR_DAT_0127ca34;
      iVar11 = *(int *)(param_1 + 0xc);
      if (((*(byte *)(*(int *)PTR_DAT_0127ca34 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127ca34 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if ((iVar11 != 0) &&
         (iVar16 = UnityEngine.Transform::FindChild
                             (iVar11,*(undefined4 *)(*(int *)(*unaff_r6 + 0x50) + 0x24),0),
         iVar16 != 0)) {
        iVar11 = UnityEngine.Transform::FindChild(iVar16,*(undefined4 *)PTR_DAT_0127cf34,0);
        iVar16 = UnityEngine.Object::op_Inequality(0,iVar11,0,0);
        if (iVar16 == 1) {
          unaff_r6 = (undefined4 *)0x0;
          UnityEngine.Vector3::get_zero(&iStack_30,0,0);
          if (iVar11 == 0) goto LAB_0007ee52;
          uStack_34 = 0;
          UnityEngine.Transform::set_localPosition(iVar11,iStack_30,uStack_2c,uStack_28);
        }
        if (*(int *)(param_1 + 0x48) != 0) {
          unaff_r4 = *(undefined **)(param_1 + 0x128);
          uVar10 = PlayerSkill::GetSkill(*(int *)(param_1 + 0x48),0);
          puVar3 = PTR_DAT_0127cb14;
          uVar19 = FPToFixed(CONCAT44(uVar10,uVar10),0,0,3,0x20);
          *(undefined **)(param_1 + 0x128) = unaff_r4 + (int)uVar19;
          if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar16 = GameApp::GetInstance(0,0);
          if ((iVar16 != 0) && (iVar16 = GameApp::GetGameMode(iVar16,0), iVar16 != 0)) {
            puVar12 = (undefined4 *)GameMode::IsVSMode(iVar16,0);
            puVar17 = *(undefined4 **)(param_1 + 0x128);
            if (puVar12 == (undefined4 *)0x1) {
              if (((*(byte *)(*(int *)PTR_DAT_0127cd10 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127cd10 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              puVar12 = (undefined4 *)VSMath::GetHpInVS(0,puVar17,0);
              *(undefined4 **)(param_1 + 0x128) = puVar12;
              puVar17 = puVar12;
            }
            *(undefined4 **)(param_1 + 0x124) = puVar17;
            return puVar12;
          }
        }
      }
    }
  }
LAB_0007ee52:
  uVar19 = func_0x00e899f0();
  ppiVar13 = (int **)uVar19;
  uStack_38 = 0x7ee57;
  puStack_40 = unaff_r4;
  piStack_3c = (int *)((int)register0x00000054 + -8);
  if (ppiVar13[10] == (int *)0x0) {
    iVar16 = func_0x00e899f0();
    puStack_44 = (undefined *)0x7ee7f;
    ppiStack_54 = ppiVar13;
    iStack_50 = iVar11;
    puStack_4c = unaff_r6;
    ppiStack_48 = &piStack_3c;
    if (cRam0141c5e0 == '\0') {
      uVar10 = func_0x00e8e7f8(1);
      *(undefined4 *)PTR_DAT_0127c380 = uVar10;
      uVar10 = func_0x00e8e7f8(8);
      *(undefined4 *)PTR_DAT_0127c370 = uVar10;
      uVar10 = func_0x00e8e7f8(0xec);
      *(undefined4 *)PTR_DAT_0127cc9c = uVar10;
      uVar10 = func_0x00e8e7f8(9);
      *(undefined4 *)PTR_DAT_0127c378 = uVar10;
      uVar10 = func_0x00e8f1d0(0x1d);
      *(undefined4 *)PTR_DAT_0127c47c = uVar10;
      uVar10 = func_0x00e8f1d0(0x182);
      cRam0141c5e0 = '\x01';
      *(undefined4 *)PTR_DAT_0127d0c8 = uVar10;
    }
    puVar3 = PTR_DAT_0127c380;
    iVar11 = *(int *)PTR_DAT_0127c380;
    if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar11 = *(int *)puVar3;
    }
    puVar6 = PTR_DAT_0127d0c8;
    puVar5 = PTR_DAT_0127cc9c;
    puVar4 = PTR_DAT_0127c47c;
    puVar2 = PTR_DAT_0127c378;
    puVar1 = PTR_DAT_0127c370;
    iVar18 = 0;
    puVar17 = (undefined4 *)**(undefined4 **)(iVar11 + 0x50);
    while( true ) {
      uVar10 = *(undefined4 *)puVar1;
      func_0x00e87108(uVar10);
      piVar14 = (int *)func_0x00e860a0(uVar10,5);
      if (piVar14 == (int *)0x0) break;
      if (piVar14[3] == 0) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if ((puVar17 != (undefined4 *)0x0) &&
         (iVar11 = func_0x00e87760(*(undefined4 *)(*piVar14 + 0x18),*puVar17), iVar11 == 0))
      goto LAB_0007f11a;
      piVar14[4] = (int)puVar17;
      if (*(int *)(iVar16 + 8) == 0) break;
      func_0x00e97d5c(&puStack_68,0x1f);
      iVar11 = (*(code *)*in_stack_ffffff9c)(puStack_68,iVar18);
      if (iVar11 == 0) break;
      uStack_6c = *(uint *)(iVar11 + 8);
      puVar17 = (undefined4 *)func_0x00e91990(*(undefined4 *)puVar5,&uStack_6c);
      if ((uint)piVar14[3] < 2) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if ((puVar17 != (undefined4 *)0x0) &&
         (iVar11 = func_0x00e87760(*(undefined4 *)(*piVar14 + 0x18),*puVar17), iVar11 == 0))
      goto LAB_0007f11a;
      piVar14[5] = (int)puVar17;
      if ((uint)piVar14[3] < 3) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      puVar17 = *(undefined4 **)puVar4;
      if (puVar17 == (undefined4 *)0x0) {
        iVar11 = 0;
      }
      else {
        iVar11 = func_0x00e87760(*(undefined4 *)(*piVar14 + 0x18),*puVar17);
        if (iVar11 != 1) goto LAB_0007f11a;
        iVar11 = *(int *)puVar4;
      }
      piVar14[6] = iVar11;
      if (*(int *)(iVar16 + 8) == 0) break;
      func_0x00e97d5c(&puStack_68,0x1f);
      iVar11 = (*(code *)*in_stack_ffffff9c)(puStack_68,iVar18);
      if (iVar11 == 0) break;
      uStack_70 = *(undefined4 *)(iVar11 + 0xc);
      puVar17 = (undefined4 *)func_0x00e91990(*(undefined4 *)puVar2,&uStack_70);
      if ((uint)piVar14[3] < 4) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if ((puVar17 != (undefined4 *)0x0) &&
         (iVar11 = func_0x00e87760(*(undefined4 *)(*piVar14 + 0x18),*puVar17), iVar11 == 0))
      goto LAB_0007f11a;
      piVar14[7] = (int)puVar17;
      if ((uint)piVar14[3] < 5) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      puVar17 = *(undefined4 **)puVar6;
      if (puVar17 == (undefined4 *)0x0) {
        iVar11 = 0;
      }
      else {
        iVar11 = func_0x00e87760(*(undefined4 *)(*piVar14 + 0x18),*puVar17);
        if (iVar11 != 1) goto LAB_0007f11a;
        iVar11 = *(int *)puVar6;
      }
      piVar14[8] = iVar11;
      iVar11 = *(int *)puVar3;
      if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      puVar17 = (undefined4 *)System.String::Concat(0,piVar14,0);
      iVar18 = iVar18 + 1;
      if (0x39 < iVar18) {
        return puVar17;
      }
    }
    func_0x00e899f0();
LAB_0007f11a:
    func_0x00e89c8c();
    func_0x00047c54();
    if ((int)extraout_r1_01 < 0x2e) {
      if (extraout_r1_01 < 0x13) {
        return (undefined4 *)(uint)((1 << (extraout_r1_01 & 0xff) & 0x65bbfU) != 0);
      }
    }
    else if (extraout_r1_01 == 0x2e) {
      return (undefined4 *)0x1;
    }
    return (undefined4 *)0x0;
  }
  piVar14 = (int *)UserState::GetWeaponInBag(ppiVar13[10],(int)((ulonglong)uVar19 >> 0x20),0);
  if (piVar14 == (int *)0x0) {
    return (undefined4 *)0x0;
  }
  puStack_44 = puStack_40;
  puStack_40 = (undefined *)iVar11;
  if (ppiVar13[7] != (int *)0x0) {
    func_0x00e97d5c(&puStack_4c,0x1c);
    (*(code *)*ppiStack_48)(puStack_4c);
  }
  ppiVar13[7] = piVar14;
  if (piVar14 != (int *)0x0) {
    func_0x00e97d5c(&puStack_4c,0x17,piVar14);
    puVar17 = (undefined4 *)(*(code *)*ppiStack_48)(puStack_4c);
    return puVar17;
  }
  iStack_e8 = func_0x00e899f0();
  cVar7 = cRam0141c4b4;
  iStack_50 = 0x6f739;
  puStack_bc = (undefined1 *)&uStack_190;
  puVar17 = (undefined4 *)0x141c4b4;
  iStack_c8 = iRam0006fe94 + 0x6f774;
  puStack_cc = PTR____gxx_personality_sj0_0127c070;
  iStack_c0 = (uRam0006fe98 | 1) + 0x6f788;
  pppiStack_c4 = &ppiStack_54;
  uStack_6c = param_1;
  puStack_68 = unaff_r10;
  ppiStack_54 = &piStack_3c;
  func_0x00e0bfbc(auStack_e4);
  if (cVar7 == '\0') {
    puStack_e0 = (undefined4 *)0xffffffff;
    uVar10 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar10;
    puStack_e0 = (undefined4 *)0xffffffff;
    uVar10 = func_0x00e8e7f8(0xdd);
    *(undefined4 *)PTR_DAT_0127cd10 = uVar10;
    puStack_e0 = (undefined4 *)0xffffffff;
    uVar10 = func_0x00e8e7f8(0xe1);
    *(undefined4 *)PTR_DAT_0127cc34 = uVar10;
    puStack_e0 = (undefined4 *)0xffffffff;
    uVar10 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar10;
    puStack_e0 = (undefined4 *)0xffffffff;
    uVar10 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar10;
    puStack_e0 = (undefined4 *)0xffffffff;
    uVar10 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar10;
    puStack_e0 = (undefined4 *)0xffffffff;
    uVar10 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar10;
    puStack_e0 = (undefined4 *)0xffffffff;
    uVar10 = func_0x00e8e7f8(0xe4);
    *(undefined4 *)PTR_DAT_0127ca9c = uVar10;
    puStack_e0 = (undefined4 *)0xffffffff;
    uVar10 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar10;
    puStack_e0 = (undefined4 *)0xffffffff;
    uVar10 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar10;
    puStack_e0 = (undefined4 *)0xffffffff;
    uVar10 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar10;
    puStack_e0 = (undefined4 *)0xffffffff;
    uVar10 = func_0x00e8f1d0(0x136);
    *(undefined4 *)PTR_DAT_0127cf98 = uVar10;
    cRam0141c4b4 = '\x01';
  }
  uStack_fc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_f8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_f4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  puVar12 = &uStack_100;
  uStack_100 = 0;
  puStack_e0 = (undefined4 *)0xffffffff;
  iVar11 = Player::IsPowerUp(iStack_e8,5);
  if (iVar11 != 1) goto LAB_0006fe42;
  if (*(int *)(iStack_e8 + 0x178) == 0) {
LAB_0006fe66:
    puStack_e0 = (undefined4 *)0xffffffff;
    func_0x00e899f0();
  }
  else {
    puStack_e0 = (undefined4 *)0xffffffff;
    iVar11 = Timer::Ready(*(int *)(iStack_e8 + 0x178),0);
    if (iVar11 != 1) goto LAB_0006fe42;
    piStack_16c = (int *)PTR_DAT_0127cb14;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      puStack_e0 = (undefined4 *)0xffffffff;
      func_0x00e97f1c();
    }
    puVar17 = (undefined4 *)0xffffffff;
    puStack_e0 = (undefined4 *)0xffffffff;
    iVar11 = GameApp::GetInstance(0,0);
    if (iVar11 != 0) {
      puStack_e0 = (undefined4 *)0xffffffff;
      iVar11 = GameApp::GetGameMode(iVar11,0);
      if (iVar11 != 0) {
        puStack_e0 = (undefined4 *)0xffffffff;
        iVar11 = GameMode::IsVSMode(iVar11,0);
        if (iVar11 == 1) {
          if (((*(byte *)(*(int *)PTR_DAT_0127cd10 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cd10 + 0x60) == 0)) {
            puStack_e0 = (undefined4 *)0xffffffff;
            func_0x00e97f1c();
          }
          puVar17 = (undefined4 *)0xffffffff;
          puStack_e0 = (undefined4 *)0xffffffff;
          uVar10 = VSMath::GetDamageInVS(0,0x42c80000,0);
          if (((*(byte *)(*piStack_16c + 0xad) & 1) != 0) && (*(int *)(*piStack_16c + 0x60) == 0)) {
            puStack_e0 = (undefined4 *)0xffffffff;
            func_0x00e97f1c();
          }
          puStack_e0 = (undefined4 *)0xffffffff;
          iVar11 = GameApp::GetInstance(0,0);
          if (iVar11 != 0) {
            puVar17 = (undefined4 *)0xffffffff;
            puStack_e0 = (undefined4 *)0xffffffff;
            iVar11 = GameApp::GetGameWorld(iVar11,0);
            if (iVar11 == 0) goto LAB_0006fe70;
            puStack_e0 = (undefined4 *)0xffffffff;
            iVar11 = GameWorld::GetRemotePlayers(iVar11,0);
            if (iVar11 != 0) {
              uVar19 = FPToFixed(CONCAT44(uVar10,uVar10),0,0,3,0x20);
              puVar17 = &uStack_110;
              uStack_174 = (undefined4)uVar19;
              puStack_e0 = (undefined4 *)0xffffffff;
              System.Collections.Generic.List<Cookie>::GetEnumerator
                        (puVar17,iVar11,*(undefined4 *)PTR_DAT_0127cb74);
              uStack_100 = uStack_110;
              uStack_fc = uStack_10c;
              uStack_f8 = uStack_108;
              uStack_f4 = uStack_104;
              puStack_164 = (undefined4 *)PTR_DAT_0127cacc;
              puStack_168 = (undefined4 *)PTR_DAT_0127cae0;
              puStack_170 = (undefined4 *)PTR_DAT_0127cc34;
LAB_0006fa3a:
              do {
                puStack_e0 = (undefined4 *)0x11;
                iVar11 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                                   (&uStack_100,*puStack_164);
                if (iVar11 != 1) goto LAB_0006fe5e;
                puStack_e0 = (undefined4 *)0x12;
                piStack_160 = (int *)System.Collections.Generic.List.Enumerator<GUILayoutEntry>::
                                     get_Current(&uStack_100,*puStack_168);
                if (piStack_160 != (int *)0x0) {
                  if (((*(byte *)(*piStack_16c + 0xad) & 1) != 0) &&
                     (*(int *)(*piStack_16c + 0x60) == 0)) {
                    puStack_e0 = (undefined4 *)0x1;
                    func_0x00e97f1c();
                  }
                  puStack_e0 = (undefined4 *)0x2;
                  iVar11 = GameApp::GetInstance(0,0);
                  if (iVar11 == 0) {
                    puStack_e0 = (undefined4 *)0x3;
                    iVar11 = func_0x00e899f0();
                  }
                  puStack_e0 = (undefined4 *)0x4;
                  iVar11 = GameApp::GetGameMode(iVar11,0);
                  if (iVar11 == 0) {
                    puStack_e0 = (undefined4 *)0x5;
                    iVar11 = func_0x00e899f0();
                  }
                  puStack_e0 = (undefined4 *)0x6;
                  iVar11 = GameMode::IsTeamMode(iVar11,0);
                  if (iVar11 == 1) {
                    puStack_e0 = (undefined4 *)0x7;
                    iVar11 = Player::IsSameTeam(piStack_160,iStack_e8);
                    if (iVar11 != 0) goto LAB_0006fa3a;
                  }
                  iVar11 = *(int *)(iStack_e8 + 0xc);
                  if (iVar11 == 0) {
                    puStack_e0 = (undefined4 *)0x8;
                    func_0x00e899f0();
                    iVar11 = extraout_r1;
                  }
                  puStack_e0 = (undefined4 *)0x9;
                  UnityEngine.Transform::get_position(&uStack_11c,iVar11,0);
                  iVar11 = piStack_160[3];
                  if (iVar11 == 0) {
                    puStack_e0 = (undefined4 *)0xa;
                    func_0x00e899f0();
                    iVar11 = extraout_r1_00;
                  }
                  puStack_e0 = (undefined4 *)0xb;
                  UnityEngine.Transform::get_position(&uStack_128,iVar11,0);
                  puVar17 = (undefined4 *)0xc;
                  puStack_e0 = (undefined4 *)0xc;
                  uStack_190 = uStack_128;
                  puStack_18c = puStack_124;
                  puStack_188 = puStack_120;
                  uStack_184 = 0;
                  fVar8 = (float)UnityEngine.Vector3::Distance(0,uStack_11c,uStack_118,uStack_114);
                  if (fVar8 < 4.0) {
                    piStack_160 = (int *)piStack_160[5];
                    puStack_e0 = (undefined4 *)0xd;
                    uStack_178 = func_0x00e919f4(*puStack_170);
                    puStack_e0 = (undefined4 *)0xe;
                    uStack_190 = 0;
                    puStack_18c = (undefined4 *)0x0;
                    PlayerHitPlayerRequest::_ctor(uStack_178,uStack_174,piStack_160,0);
                    iVar11 = *(int *)(iStack_e8 + 0x164);
                    uVar10 = uStack_178;
                    if (iVar11 == 0) {
                      puStack_e0 = (undefined4 *)0xf;
                      iVar11 = func_0x00e899f0();
                      uVar10 = extraout_r2;
                    }
                    puStack_e0 = (undefined4 *)0x10;
                    NetworkManager::SendRequest(iVar11,uVar10,0);
                  }
                }
              } while( true );
            }
          }
        }
        else if (*(int *)(iStack_e8 + 0xc) != 0) {
          puStack_e0 = (undefined4 *)0xffffffff;
          puVar17 = (undefined4 *)0x0;
          UnityEngine.Transform::get_position(&uStack_144,*(int *)(iStack_e8 + 0xc),0);
          puVar3 = PTR_DAT_0127cc1c;
          iVar11 = *(int *)PTR_DAT_0127cc1c;
          if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
            puStack_e0 = (undefined4 *)0xffffffff;
            func_0x00e97f1c();
            iVar11 = *(int *)puVar3;
          }
          unaff_r6 = (undefined4 *)0x40800000;
          puStack_e0 = (undefined4 *)0xffffffff;
          puVar12 = (undefined4 *)0x1;
          uStack_190 = 0x40800000;
          puStack_18c = (undefined4 *)(1 << (*(uint *)(*(int *)(iVar11 + 0x50) + 0xc) & 0x1f));
          puStack_188 = (undefined4 *)0x0;
          iVar11 = UnityEngine.Physics::OverlapSphere(0,uStack_144,uStack_140,uStack_13c);
          if (iVar11 != 0) {
            puStack_164 = (undefined4 *)(iVar11 + 0x10);
            piStack_160 = (int *)PTR_DAT_0127cac4;
            puStack_168 = (undefined4 *)PTR_DAT_0127cf98;
            puStack_170 = (undefined4 *)PTR_DAT_0127ca9c;
            for (param_1 = 0; (int)param_1 < (int)*(uint *)(iVar11 + 0xc); param_1 = param_1 + 1) {
              unaff_r6 = (undefined4 *)0xffffffff;
              if (*(uint *)(iVar11 + 0xc) <= param_1) {
                puStack_e0 = (undefined4 *)0xffffffff;
                func_0x00e89b48();
                puStack_e0 = (undefined4 *)0xffffffff;
                func_0x00e89944();
              }
              uVar10 = puStack_164[param_1];
              if (((*(byte *)(*piStack_160 + 0xad) & 1) != 0) &&
                 (*(int *)(*piStack_160 + 0x60) == 0)) {
                puStack_e0 = (undefined4 *)0xffffffff;
                func_0x00e97f1c();
              }
              puStack_e0 = (undefined4 *)0xffffffff;
              puVar12 = (undefined4 *)Enemy::GetEnemyByCollider(0,uVar10,0);
              if (puVar12 == (undefined4 *)0x0) goto LAB_0006fe66;
              puStack_e0 = (undefined4 *)0xffffffff;
              iVar16 = UnityEngine.Object::get_name(puVar12,0);
              if (iVar16 == 0) goto LAB_0006fe66;
              puStack_e0 = (undefined4 *)0xffffffff;
              iVar16 = System.String::StartsWith(iVar16,*puStack_168,0);
              if (iVar16 == 1) {
                puVar17 = (undefined4 *)0xffffffff;
                if (((*(byte *)(*piStack_16c + 0xad) & 1) != 0) &&
                   (*(int *)(*piStack_16c + 0x60) == 0)) {
                  puStack_e0 = (undefined4 *)0xffffffff;
                  func_0x00e97f1c();
                }
                puStack_e0 = (undefined4 *)0xffffffff;
                iVar16 = GameApp::GetInstance(0,0);
                if (iVar16 == 0) goto LAB_0006fe66;
                puStack_e0 = (undefined4 *)0xffffffff;
                iVar16 = GameApp::GetGameWorld(iVar16,0);
                puStack_e0 = (undefined4 *)0xffffffff;
                uVar10 = UnityEngine.Object::get_name(puVar12,0);
                unaff_r6 = (undefined4 *)0x0;
                if (iVar16 == 0) goto LAB_0006fe66;
                puStack_e0 = (undefined4 *)0xffffffff;
                puVar9 = (undefined4 *)GameWorld::GetEnemyByID(iVar16,uVar10,0);
                unaff_r6 = puVar9;
                if (puVar9 != (undefined4 *)0x0) {
                  puVar12 = (undefined4 *)0xffffffff;
                  puStack_e0 = (undefined4 *)0xffffffff;
                  iVar16 = Enemy::GetTransform(puVar9,0);
                  if (iVar16 == 0) goto LAB_0006fe66;
                  puStack_e0 = (undefined4 *)0xffffffff;
                  UnityEngine.Transform::get_position(&uStack_150,iVar16,0);
                  if (*(int *)(iStack_e8 + 0xc) == 0) goto LAB_0006fe66;
                  puStack_e0 = (undefined4 *)0xffffffff;
                  UnityEngine.Transform::get_position(&uStack_15c,*(int *)(iStack_e8 + 0xc),0);
                  puVar17 = puStack_154;
                  unaff_r6 = puStack_158;
                  puStack_e0 = (undefined4 *)0xffffffff;
                  uStack_190 = uStack_15c;
                  puStack_18c = puStack_158;
                  puStack_188 = puStack_154;
                  uStack_184 = 0;
                  fVar8 = (float)UnityEngine.Vector3::Distance(0,uStack_150,uStack_14c,uStack_148);
                  if (fVar8 < 4.0) {
                    puVar17 = (undefined4 *)0xffffffff;
                    puStack_e0 = (undefined4 *)0xffffffff;
                    unaff_r6 = (undefined4 *)func_0x00e919f4(*puStack_170);
                    puStack_e0 = (undefined4 *)0xffffffff;
                    DamageProperty::_ctor(unaff_r6,0);
                    puVar12 = puVar9;
                    if (unaff_r6 == (undefined4 *)0x0) goto LAB_0006fe66;
                    *(undefined1 *)((int)unaff_r6 + 0x29) = 1;
                    unaff_r6[5] = 100;
                    puStack_e0 = (undefined4 *)0xffffffff;
                    Enemy::HitEnemy(puVar9,unaff_r6,0);
                  }
                }
              }
            }
            goto LAB_0006fe2e;
          }
        }
      }
      goto LAB_0006fe66;
    }
  }
LAB_0006fe70:
  puStack_e0 = puVar17;
  func_0x00e899f0();
  puStack_e0 = (undefined4 *)0xffffffff;
  func_0x00e0bfa0();
LAB_0006fe80:
  puStack_e0 = unaff_r6;
  func_0x00e899f0();
  puStack_e0 = (undefined4 *)0xffffffff;
  uVar19 = func_0x00047c54(param_1);
  uVar15 = (uint)((ulonglong)uVar19 >> 0x20);
  *(short *)(extraout_r3 + 0x36) = (short)uVar19;
  iVar11 = (int)&ppiStack_54 * 0x8000;
  iVar16 = *(int *)((int)uVar19 + 100);
  if (iVar16 != 0) {
    if (*(uint *)(iVar16 + 0xc) <= uVar15) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar11 = UnityEngine.Object::op_Inequality
                       (0,*(undefined4 *)(iVar16 + uVar15 * 4 + 0x10),0,0,puVar17,puVar12,iVar11);
    if (iVar11 != 1) {
      return (undefined4 *)0x0;
    }
    iVar11 = *(int *)((int)uVar19 + 100);
    if (iVar11 != 0) {
      if (*(uint *)(iVar11 + 0xc) <= uVar15) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar11 = *(int *)(iVar11 + uVar15 * 4 + 0x10);
      if (iVar11 != 0) {
        puVar17 = (undefined4 *)UnityEngine.GameObject::get_active(iVar11,0);
        return puVar17;
      }
    }
  }
  uVar19 = func_0x00e899f0();
  iVar11 = (int)((ulonglong)uVar19 >> 0x20);
  if (cRam0141c504 == '\x01') {
    iVar16 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar16 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar16;
    cRam0141c504 = '\x01';
  }
  if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar16 = GameApp::GetInstance(0,0);
  if ((iVar16 == 0) || (iVar16 = GameApp::GetGameMode(iVar16,0), iVar16 == 0)) {
LAB_0006ff80:
    iVar11 = func_0x00e899f0();
    return *(undefined4 **)(iVar11 + 0x14);
  }
  puVar17 = (undefined4 *)0x0;
  iVar16 = GameMode::IsTeamMode(iVar16,0);
  if (iVar16 == 1) {
    if (iVar11 == 0) goto LAB_0006ff80;
    puVar17 = (undefined4 *)0x0;
    if (*(int *)((int)uVar19 + 0x144) == *(int *)(iVar11 + 0x144)) {
      puVar17 = (undefined4 *)0x1;
    }
  }
  return puVar17;
LAB_0006fe5e:
  param_1 = 0;
  puVar12 = (undefined4 *)0x1;
  unaff_r6 = (undefined4 *)0xffffffff;
  uStack_138 = uStack_100;
  uStack_134 = uStack_fc;
  uStack_130 = uStack_f8;
  uStack_12c = uStack_f4;
  puStack_e0 = (undefined4 *)0xffffffff;
  iVar11 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
  if (iVar11 != 0) {
    puStack_e0 = (undefined4 *)0xffffffff;
    func_0x00e97d9c(&uStack_f0,0,*(undefined4 *)PTR_DAT_0127c314);
    puStack_e0 = (undefined4 *)0xffffffff;
    (*(code *)*puStack_ec)(uStack_f0);
    puVar17 = (undefined4 *)0x1;
LAB_0006fe2e:
    if (*(int *)(iStack_e8 + 0x178) != 0) {
      puStack_e0 = (undefined4 *)0xffffffff;
      Timer::Do(*(int *)(iStack_e8 + 0x178),0);
LAB_0006fe42:
      puVar17 = (undefined4 *)func_0x00e0bfa4(auStack_e4);
      return puVar17;
    }
    goto LAB_0006fe66;
  }
  goto LAB_0006fe80;
}



// void RemotePlayer__ChangeWeaponInBag (RemotePlayer_o* __this, int32_t bagIndex, const MethodInfo* method);
// RVA 0x7ae58

undefined4 * RemotePlayer::ChangeWeaponInBag(undefined1 *param_1,undefined4 param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  char cVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  float fVar10;
  undefined4 *puVar11;
  int iVar12;
  int *piVar13;
  int extraout_r1;
  int extraout_r1_00;
  uint uVar14;
  uint extraout_r1_01;
  undefined4 extraout_r2;
  int extraout_r3;
  undefined4 *puVar15;
  int iVar16;
  undefined4 *unaff_r6;
  uint unaff_r8;
  int iVar17;
  undefined8 uVar18;
  undefined4 uStack_160;
  undefined4 *puStack_15c;
  undefined4 *puStack_158;
  undefined4 uStack_154;
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined4 *puStack_140;
  int *piStack_13c;
  undefined4 *puStack_138;
  undefined4 *puStack_134;
  int *piStack_130;
  undefined4 uStack_12c;
  undefined4 *puStack_128;
  undefined4 *puStack_124;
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
  undefined4 *puStack_f4;
  undefined4 *puStack_f0;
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
  undefined4 *puStack_bc;
  int iStack_b8;
  undefined1 auStack_b4 [4];
  undefined4 *puStack_b0;
  undefined *puStack_9c;
  int iStack_98;
  undefined1 **ppuStack_94;
  int iStack_90;
  undefined1 *puStack_8c;
  undefined4 uStack_3c;
  undefined4 in_stack_ffffffcc;
  undefined4 *in_stack_ffffffd0;
  undefined1 *puStack_20;
  undefined4 in_stack_ffffffe8;
  undefined4 uStack_14;
  undefined1 auStack_10 [4];
  
  if (*(int *)(param_1 + 0x28) == 0) {
    iVar12 = func_0x00e899f0();
    puStack_20 = param_1;
    if (cRam0141c5e0 == '\0') {
      uVar9 = func_0x00e8e7f8(1);
      *(undefined4 *)PTR_DAT_0127c380 = uVar9;
      uVar9 = func_0x00e8e7f8(8);
      *(undefined4 *)PTR_DAT_0127c370 = uVar9;
      uVar9 = func_0x00e8e7f8(0xec);
      *(undefined4 *)PTR_DAT_0127cc9c = uVar9;
      uVar9 = func_0x00e8e7f8(9);
      *(undefined4 *)PTR_DAT_0127c378 = uVar9;
      uVar9 = func_0x00e8f1d0(0x1d);
      *(undefined4 *)PTR_DAT_0127c47c = uVar9;
      uVar9 = func_0x00e8f1d0(0x182);
      cRam0141c5e0 = '\x01';
      *(undefined4 *)PTR_DAT_0127d0c8 = uVar9;
    }
    puVar3 = PTR_DAT_0127c380;
    iVar16 = *(int *)PTR_DAT_0127c380;
    if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar16 = *(int *)puVar3;
    }
    puVar6 = PTR_DAT_0127d0c8;
    puVar5 = PTR_DAT_0127cc9c;
    puVar4 = PTR_DAT_0127c47c;
    puVar2 = PTR_DAT_0127c378;
    puVar1 = PTR_DAT_0127c370;
    iVar17 = 0;
    puVar8 = (undefined4 *)**(undefined4 **)(iVar16 + 0x50);
    while( true ) {
      uVar9 = *(undefined4 *)puVar1;
      func_0x00e87108(uVar9);
      piVar13 = (int *)func_0x00e860a0(uVar9,5);
      if (piVar13 == (int *)0x0) break;
      if (piVar13[3] == 0) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if ((puVar8 != (undefined4 *)0x0) &&
         (iVar16 = func_0x00e87760(*(undefined4 *)(*piVar13 + 0x18),*puVar8), iVar16 == 0))
      goto LAB_0007f11a;
      piVar13[4] = (int)puVar8;
      if (*(int *)(iVar12 + 8) == 0) break;
      func_0x00e97d5c(auStack_10 + -0x24,0x1f);
      iVar16 = (*(code *)*in_stack_ffffffd0)(in_stack_ffffffcc,iVar17);
      if (iVar16 == 0) break;
      puVar8 = (undefined4 *)func_0x00e91990(*(undefined4 *)puVar5,auStack_10 + -0x28);
      if ((uint)piVar13[3] < 2) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if ((puVar8 != (undefined4 *)0x0) &&
         (iVar16 = func_0x00e87760(*(undefined4 *)(*piVar13 + 0x18),*puVar8), iVar16 == 0))
      goto LAB_0007f11a;
      piVar13[5] = (int)puVar8;
      if ((uint)piVar13[3] < 3) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      puVar8 = *(undefined4 **)puVar4;
      if (puVar8 == (undefined4 *)0x0) {
        iVar16 = 0;
      }
      else {
        iVar16 = func_0x00e87760(*(undefined4 *)(*piVar13 + 0x18),*puVar8);
        if (iVar16 != 1) goto LAB_0007f11a;
        iVar16 = *(int *)puVar4;
      }
      piVar13[6] = iVar16;
      if (*(int *)(iVar12 + 8) == 0) break;
      func_0x00e97d5c(auStack_10 + -0x24,0x1f);
      iVar16 = (*(code *)*in_stack_ffffffd0)(in_stack_ffffffcc,iVar17);
      if (iVar16 == 0) break;
      uStack_3c = *(undefined4 *)(iVar16 + 0xc);
      puVar8 = (undefined4 *)func_0x00e91990(*(undefined4 *)puVar2,&uStack_3c);
      if ((uint)piVar13[3] < 4) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if ((puVar8 != (undefined4 *)0x0) &&
         (iVar16 = func_0x00e87760(*(undefined4 *)(*piVar13 + 0x18),*puVar8), iVar16 == 0))
      goto LAB_0007f11a;
      piVar13[7] = (int)puVar8;
      if ((uint)piVar13[3] < 5) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      puVar8 = *(undefined4 **)puVar6;
      if (puVar8 == (undefined4 *)0x0) {
        iVar16 = 0;
      }
      else {
        iVar16 = func_0x00e87760(*(undefined4 *)(*piVar13 + 0x18),*puVar8);
        if (iVar16 != 1) goto LAB_0007f11a;
        iVar16 = *(int *)puVar6;
      }
      piVar13[8] = iVar16;
      iVar16 = *(int *)puVar3;
      if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      puVar8 = (undefined4 *)System.String::Concat(0,piVar13,0);
      iVar17 = iVar17 + 1;
      if (0x39 < iVar17) {
        return puVar8;
      }
    }
    func_0x00e899f0();
LAB_0007f11a:
    func_0x00e89c8c();
    func_0x00047c54();
    if ((int)extraout_r1_01 < 0x2e) {
      if (extraout_r1_01 < 0x13) {
        return (undefined4 *)(uint)((1 << (extraout_r1_01 & 0xff) & 0x65bbfU) != 0);
      }
    }
    else if (extraout_r1_01 == 0x2e) {
      return (undefined4 *)0x1;
    }
    return (undefined4 *)0x0;
  }
  iVar12 = UserState::GetWeaponInBag(*(int *)(param_1 + 0x28),param_2,0);
  if (iVar12 == 0) {
    return (undefined4 *)0x0;
  }
  if (*(int *)(param_1 + 0x1c) != 0) {
    func_0x00e97d5c(auStack_10 + -8,0x1c);
    (*(code *)*uStack_14)(in_stack_ffffffe8);
  }
  *(int *)(param_1 + 0x1c) = iVar12;
  if (iVar12 != 0) {
    func_0x00e97d5c(auStack_10 + -8,0x17,iVar12);
    puVar8 = (undefined4 *)(*(code *)*uStack_14)(in_stack_ffffffe8);
    return puVar8;
  }
  iStack_b8 = func_0x00e899f0();
  cVar7 = cRam0141c4b4;
  puStack_8c = (undefined1 *)&uStack_160;
  puVar8 = (undefined4 *)0x141c4b4;
  iStack_98 = iRam0006fe94 + 0x6f774;
  puStack_9c = PTR____gxx_personality_sj0_0127c070;
  iStack_90 = (uRam0006fe98 | 1) + 0x6f788;
  ppuStack_94 = &puStack_20;
  puStack_20 = auStack_10 + 8;
  func_0x00e0bfbc(auStack_b4);
  if (cVar7 == '\0') {
    puStack_b0 = (undefined4 *)0xffffffff;
    uVar9 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar9;
    puStack_b0 = (undefined4 *)0xffffffff;
    uVar9 = func_0x00e8e7f8(0xdd);
    *(undefined4 *)PTR_DAT_0127cd10 = uVar9;
    puStack_b0 = (undefined4 *)0xffffffff;
    uVar9 = func_0x00e8e7f8(0xe1);
    *(undefined4 *)PTR_DAT_0127cc34 = uVar9;
    puStack_b0 = (undefined4 *)0xffffffff;
    uVar9 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar9;
    puStack_b0 = (undefined4 *)0xffffffff;
    uVar9 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar9;
    puStack_b0 = (undefined4 *)0xffffffff;
    uVar9 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar9;
    puStack_b0 = (undefined4 *)0xffffffff;
    uVar9 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar9;
    puStack_b0 = (undefined4 *)0xffffffff;
    uVar9 = func_0x00e8e7f8(0xe4);
    *(undefined4 *)PTR_DAT_0127ca9c = uVar9;
    puStack_b0 = (undefined4 *)0xffffffff;
    uVar9 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar9;
    puStack_b0 = (undefined4 *)0xffffffff;
    uVar9 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar9;
    puStack_b0 = (undefined4 *)0xffffffff;
    uVar9 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar9;
    puStack_b0 = (undefined4 *)0xffffffff;
    uVar9 = func_0x00e8f1d0(0x136);
    *(undefined4 *)PTR_DAT_0127cf98 = uVar9;
    cRam0141c4b4 = '\x01';
  }
  uStack_cc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_c8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_c4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  puVar15 = &uStack_d0;
  uStack_d0 = 0;
  puStack_b0 = (undefined4 *)0xffffffff;
  iVar12 = Player::IsPowerUp(iStack_b8,5);
  if (iVar12 != 1) goto LAB_0006fe42;
  if (*(int *)(iStack_b8 + 0x178) == 0) {
LAB_0006fe66:
    puStack_b0 = (undefined4 *)0xffffffff;
    func_0x00e899f0();
  }
  else {
    puStack_b0 = (undefined4 *)0xffffffff;
    iVar12 = Timer::Ready(*(int *)(iStack_b8 + 0x178),0);
    if (iVar12 != 1) goto LAB_0006fe42;
    piStack_13c = (int *)PTR_DAT_0127cb14;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      puStack_b0 = (undefined4 *)0xffffffff;
      func_0x00e97f1c();
    }
    puVar8 = (undefined4 *)0xffffffff;
    puStack_b0 = (undefined4 *)0xffffffff;
    iVar12 = GameApp::GetInstance(0,0);
    if (iVar12 != 0) {
      puStack_b0 = (undefined4 *)0xffffffff;
      iVar12 = GameApp::GetGameMode(iVar12,0);
      if (iVar12 != 0) {
        puStack_b0 = (undefined4 *)0xffffffff;
        iVar12 = GameMode::IsVSMode(iVar12,0);
        if (iVar12 == 1) {
          if (((*(byte *)(*(int *)PTR_DAT_0127cd10 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cd10 + 0x60) == 0)) {
            puStack_b0 = (undefined4 *)0xffffffff;
            func_0x00e97f1c();
          }
          puVar8 = (undefined4 *)0xffffffff;
          puStack_b0 = (undefined4 *)0xffffffff;
          uVar9 = VSMath::GetDamageInVS(0,0x42c80000,0);
          if (((*(byte *)(*piStack_13c + 0xad) & 1) != 0) && (*(int *)(*piStack_13c + 0x60) == 0)) {
            puStack_b0 = (undefined4 *)0xffffffff;
            func_0x00e97f1c();
          }
          puStack_b0 = (undefined4 *)0xffffffff;
          iVar12 = GameApp::GetInstance(0,0);
          if (iVar12 != 0) {
            puVar8 = (undefined4 *)0xffffffff;
            puStack_b0 = (undefined4 *)0xffffffff;
            iVar12 = GameApp::GetGameWorld(iVar12,0);
            if (iVar12 == 0) goto LAB_0006fe70;
            puStack_b0 = (undefined4 *)0xffffffff;
            iVar12 = GameWorld::GetRemotePlayers(iVar12,0);
            if (iVar12 != 0) {
              uVar18 = FPToFixed(CONCAT44(uVar9,uVar9),0,0,3,0x20);
              puVar8 = &uStack_e0;
              uStack_144 = (undefined4)uVar18;
              puStack_b0 = (undefined4 *)0xffffffff;
              System.Collections.Generic.List<Cookie>::GetEnumerator
                        (puVar8,iVar12,*(undefined4 *)PTR_DAT_0127cb74);
              uStack_d0 = uStack_e0;
              uStack_cc = uStack_dc;
              uStack_c8 = uStack_d8;
              uStack_c4 = uStack_d4;
              puStack_134 = (undefined4 *)PTR_DAT_0127cacc;
              puStack_138 = (undefined4 *)PTR_DAT_0127cae0;
              puStack_140 = (undefined4 *)PTR_DAT_0127cc34;
LAB_0006fa3a:
              do {
                puStack_b0 = (undefined4 *)0x11;
                iVar12 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                                   (&uStack_d0,*puStack_134);
                if (iVar12 != 1) goto LAB_0006fe5e;
                puStack_b0 = (undefined4 *)0x12;
                piStack_130 = (int *)System.Collections.Generic.List.Enumerator<GUILayoutEntry>::
                                     get_Current(&uStack_d0,*puStack_138);
                if (piStack_130 != (int *)0x0) {
                  if (((*(byte *)(*piStack_13c + 0xad) & 1) != 0) &&
                     (*(int *)(*piStack_13c + 0x60) == 0)) {
                    puStack_b0 = (undefined4 *)0x1;
                    func_0x00e97f1c();
                  }
                  puStack_b0 = (undefined4 *)0x2;
                  iVar12 = GameApp::GetInstance(0,0);
                  if (iVar12 == 0) {
                    puStack_b0 = (undefined4 *)0x3;
                    iVar12 = func_0x00e899f0();
                  }
                  puStack_b0 = (undefined4 *)0x4;
                  iVar12 = GameApp::GetGameMode(iVar12,0);
                  if (iVar12 == 0) {
                    puStack_b0 = (undefined4 *)0x5;
                    iVar12 = func_0x00e899f0();
                  }
                  puStack_b0 = (undefined4 *)0x6;
                  iVar12 = GameMode::IsTeamMode(iVar12,0);
                  if (iVar12 == 1) {
                    puStack_b0 = (undefined4 *)0x7;
                    iVar12 = Player::IsSameTeam(piStack_130,iStack_b8);
                    if (iVar12 != 0) goto LAB_0006fa3a;
                  }
                  iVar12 = *(int *)(iStack_b8 + 0xc);
                  if (iVar12 == 0) {
                    puStack_b0 = (undefined4 *)0x8;
                    func_0x00e899f0();
                    iVar12 = extraout_r1;
                  }
                  puStack_b0 = (undefined4 *)0x9;
                  UnityEngine.Transform::get_position(&uStack_ec,iVar12,0);
                  iVar12 = piStack_130[3];
                  if (iVar12 == 0) {
                    puStack_b0 = (undefined4 *)0xa;
                    func_0x00e899f0();
                    iVar12 = extraout_r1_00;
                  }
                  puStack_b0 = (undefined4 *)0xb;
                  UnityEngine.Transform::get_position(&uStack_f8,iVar12,0);
                  puVar8 = (undefined4 *)0xc;
                  puStack_b0 = (undefined4 *)0xc;
                  uStack_160 = uStack_f8;
                  puStack_15c = puStack_f4;
                  puStack_158 = puStack_f0;
                  uStack_154 = 0;
                  fVar10 = (float)UnityEngine.Vector3::Distance(0,uStack_ec,uStack_e8,uStack_e4);
                  if (fVar10 < 4.0) {
                    piStack_130 = (int *)piStack_130[5];
                    puStack_b0 = (undefined4 *)0xd;
                    uStack_148 = func_0x00e919f4(*puStack_140);
                    puStack_b0 = (undefined4 *)0xe;
                    uStack_160 = 0;
                    puStack_15c = (undefined4 *)0x0;
                    PlayerHitPlayerRequest::_ctor(uStack_148,uStack_144,piStack_130,0);
                    iVar12 = *(int *)(iStack_b8 + 0x164);
                    uVar9 = uStack_148;
                    if (iVar12 == 0) {
                      puStack_b0 = (undefined4 *)0xf;
                      iVar12 = func_0x00e899f0();
                      uVar9 = extraout_r2;
                    }
                    puStack_b0 = (undefined4 *)0x10;
                    NetworkManager::SendRequest(iVar12,uVar9,0);
                  }
                }
              } while( true );
            }
          }
        }
        else if (*(int *)(iStack_b8 + 0xc) != 0) {
          puStack_b0 = (undefined4 *)0xffffffff;
          puVar8 = (undefined4 *)0x0;
          UnityEngine.Transform::get_position(&uStack_114,*(int *)(iStack_b8 + 0xc),0);
          puVar3 = PTR_DAT_0127cc1c;
          iVar12 = *(int *)PTR_DAT_0127cc1c;
          if (((*(byte *)(iVar12 + 0xad) & 1) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
            puStack_b0 = (undefined4 *)0xffffffff;
            func_0x00e97f1c();
            iVar12 = *(int *)puVar3;
          }
          unaff_r6 = (undefined4 *)0x40800000;
          puStack_b0 = (undefined4 *)0xffffffff;
          puVar15 = (undefined4 *)0x1;
          uStack_160 = 0x40800000;
          puStack_15c = (undefined4 *)(1 << (*(uint *)(*(int *)(iVar12 + 0x50) + 0xc) & 0x1f));
          puStack_158 = (undefined4 *)0x0;
          iVar12 = UnityEngine.Physics::OverlapSphere(0,uStack_114,uStack_110,uStack_10c);
          if (iVar12 != 0) {
            puStack_134 = (undefined4 *)(iVar12 + 0x10);
            piStack_130 = (int *)PTR_DAT_0127cac4;
            puStack_138 = (undefined4 *)PTR_DAT_0127cf98;
            puStack_140 = (undefined4 *)PTR_DAT_0127ca9c;
            for (unaff_r8 = 0; (int)unaff_r8 < (int)*(uint *)(iVar12 + 0xc); unaff_r8 = unaff_r8 + 1
                ) {
              unaff_r6 = (undefined4 *)0xffffffff;
              if (*(uint *)(iVar12 + 0xc) <= unaff_r8) {
                puStack_b0 = (undefined4 *)0xffffffff;
                func_0x00e89b48();
                puStack_b0 = (undefined4 *)0xffffffff;
                func_0x00e89944();
              }
              uVar9 = puStack_134[unaff_r8];
              if (((*(byte *)(*piStack_130 + 0xad) & 1) != 0) &&
                 (*(int *)(*piStack_130 + 0x60) == 0)) {
                puStack_b0 = (undefined4 *)0xffffffff;
                func_0x00e97f1c();
              }
              puStack_b0 = (undefined4 *)0xffffffff;
              puVar15 = (undefined4 *)Enemy::GetEnemyByCollider(0,uVar9,0);
              if (puVar15 == (undefined4 *)0x0) goto LAB_0006fe66;
              puStack_b0 = (undefined4 *)0xffffffff;
              iVar16 = UnityEngine.Object::get_name(puVar15,0);
              if (iVar16 == 0) goto LAB_0006fe66;
              puStack_b0 = (undefined4 *)0xffffffff;
              iVar16 = System.String::StartsWith(iVar16,*puStack_138,0);
              if (iVar16 == 1) {
                puVar8 = (undefined4 *)0xffffffff;
                if (((*(byte *)(*piStack_13c + 0xad) & 1) != 0) &&
                   (*(int *)(*piStack_13c + 0x60) == 0)) {
                  puStack_b0 = (undefined4 *)0xffffffff;
                  func_0x00e97f1c();
                }
                puStack_b0 = (undefined4 *)0xffffffff;
                iVar16 = GameApp::GetInstance(0,0);
                if (iVar16 == 0) goto LAB_0006fe66;
                puStack_b0 = (undefined4 *)0xffffffff;
                iVar16 = GameApp::GetGameWorld(iVar16,0);
                puStack_b0 = (undefined4 *)0xffffffff;
                uVar9 = UnityEngine.Object::get_name(puVar15,0);
                unaff_r6 = (undefined4 *)0x0;
                if (iVar16 == 0) goto LAB_0006fe66;
                puStack_b0 = (undefined4 *)0xffffffff;
                puVar11 = (undefined4 *)GameWorld::GetEnemyByID(iVar16,uVar9,0);
                unaff_r6 = puVar11;
                if (puVar11 != (undefined4 *)0x0) {
                  puVar15 = (undefined4 *)0xffffffff;
                  puStack_b0 = (undefined4 *)0xffffffff;
                  iVar16 = Enemy::GetTransform(puVar11,0);
                  if (iVar16 == 0) goto LAB_0006fe66;
                  puStack_b0 = (undefined4 *)0xffffffff;
                  UnityEngine.Transform::get_position(&uStack_120,iVar16,0);
                  if (*(int *)(iStack_b8 + 0xc) == 0) goto LAB_0006fe66;
                  puStack_b0 = (undefined4 *)0xffffffff;
                  UnityEngine.Transform::get_position(&uStack_12c,*(int *)(iStack_b8 + 0xc),0);
                  puVar8 = puStack_124;
                  unaff_r6 = puStack_128;
                  puStack_b0 = (undefined4 *)0xffffffff;
                  uStack_160 = uStack_12c;
                  puStack_15c = puStack_128;
                  puStack_158 = puStack_124;
                  uStack_154 = 0;
                  fVar10 = (float)UnityEngine.Vector3::Distance(0,uStack_120,uStack_11c,uStack_118);
                  if (fVar10 < 4.0) {
                    puVar8 = (undefined4 *)0xffffffff;
                    puStack_b0 = (undefined4 *)0xffffffff;
                    unaff_r6 = (undefined4 *)func_0x00e919f4(*puStack_140);
                    puStack_b0 = (undefined4 *)0xffffffff;
                    DamageProperty::_ctor(unaff_r6,0);
                    puVar15 = puVar11;
                    if (unaff_r6 == (undefined4 *)0x0) goto LAB_0006fe66;
                    *(undefined1 *)((int)unaff_r6 + 0x29) = 1;
                    unaff_r6[5] = 100;
                    puStack_b0 = (undefined4 *)0xffffffff;
                    Enemy::HitEnemy(puVar11,unaff_r6,0);
                  }
                }
              }
            }
            goto LAB_0006fe2e;
          }
        }
      }
      goto LAB_0006fe66;
    }
  }
LAB_0006fe70:
  puStack_b0 = puVar8;
  func_0x00e899f0();
  puStack_b0 = (undefined4 *)0xffffffff;
  func_0x00e0bfa0();
LAB_0006fe80:
  puStack_b0 = unaff_r6;
  func_0x00e899f0();
  puStack_b0 = (undefined4 *)0xffffffff;
  uVar18 = func_0x00047c54(unaff_r8);
  uVar14 = (uint)((ulonglong)uVar18 >> 0x20);
  *(short *)(extraout_r3 + 0x36) = (short)uVar18;
  iVar12 = (int)&puStack_20 * 0x8000;
  iVar16 = *(int *)((int)uVar18 + 100);
  if (iVar16 != 0) {
    if (*(uint *)(iVar16 + 0xc) <= uVar14) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar12 = UnityEngine.Object::op_Inequality
                       (0,*(undefined4 *)(iVar16 + uVar14 * 4 + 0x10),0,0,puVar8,puVar15,iVar12);
    if (iVar12 != 1) {
      return (undefined4 *)0x0;
    }
    iVar12 = *(int *)((int)uVar18 + 100);
    if (iVar12 != 0) {
      if (*(uint *)(iVar12 + 0xc) <= uVar14) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar12 = *(int *)(iVar12 + uVar14 * 4 + 0x10);
      if (iVar12 != 0) {
        puVar8 = (undefined4 *)UnityEngine.GameObject::get_active(iVar12,0);
        return puVar8;
      }
    }
  }
  uVar18 = func_0x00e899f0();
  iVar12 = (int)((ulonglong)uVar18 >> 0x20);
  if (cRam0141c504 == '\x01') {
    iVar16 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar16 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar16;
    cRam0141c504 = '\x01';
  }
  if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar16 = GameApp::GetInstance(0,0);
  if ((iVar16 == 0) || (iVar16 = GameApp::GetGameMode(iVar16,0), iVar16 == 0)) {
LAB_0006ff80:
    iVar12 = func_0x00e899f0();
    return *(undefined4 **)(iVar12 + 0x14);
  }
  puVar8 = (undefined4 *)0x0;
  iVar16 = GameMode::IsTeamMode(iVar16,0);
  if (iVar16 == 1) {
    if (iVar12 == 0) goto LAB_0006ff80;
    puVar8 = (undefined4 *)0x0;
    if (*(int *)((int)uVar18 + 0x144) == *(int *)(iVar12 + 0x144)) {
      puVar8 = (undefined4 *)0x1;
    }
  }
  return puVar8;
LAB_0006fe5e:
  unaff_r8 = 0;
  puVar15 = (undefined4 *)0x1;
  unaff_r6 = (undefined4 *)0xffffffff;
  uStack_108 = uStack_d0;
  uStack_104 = uStack_cc;
  uStack_100 = uStack_c8;
  uStack_fc = uStack_c4;
  puStack_b0 = (undefined4 *)0xffffffff;
  iVar12 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
  if (iVar12 != 0) {
    puStack_b0 = (undefined4 *)0xffffffff;
    func_0x00e97d9c(&uStack_c0,0,*(undefined4 *)PTR_DAT_0127c314);
    puStack_b0 = (undefined4 *)0xffffffff;
    (*(code *)*puStack_bc)(uStack_c0);
    puVar8 = (undefined4 *)0x1;
LAB_0006fe2e:
    if (*(int *)(iStack_b8 + 0x178) != 0) {
      puStack_b0 = (undefined4 *)0xffffffff;
      Timer::Do(*(int *)(iStack_b8 + 0x178),0);
LAB_0006fe42:
      puVar8 = (undefined4 *)func_0x00e0bfa4(auStack_b4);
      return puVar8;
    }
    goto LAB_0006fe66;
  }
  goto LAB_0006fe80;
}



