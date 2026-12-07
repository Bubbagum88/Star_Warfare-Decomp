// AdvancedSword - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void AdvancedSword___ctor (AdvancedSword_o* __this, const MethodInfo* method);
// RVA 0xa8b10

int AdvancedSword::_ctor(int param_1)

{
  undefined4 uVar1;
  
  *(undefined4 *)(param_1 + 0x110) = 0x41f00000;
  *(undefined4 *)(param_1 + 0x114) = 100;
  if (cRam0141cbc8 == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127ccb4;
  }
  else {
    uVar1 = func_0x00e8e7f8(0xda,0);
    *(undefined4 *)PTR_DAT_0127ccb4 = uVar1;
    cRam0141cbc8 = '\x01';
  }
  uVar1 = func_0x00e919f4(uVar1);
  Timer::_ctor(uVar1,0);
  *(undefined4 *)(param_1 + 0x104) = uVar1;
  *(undefined4 *)(param_1 + 0x108) = 0xffffffff;
  if (cRam0141cc3c == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127ccb4;
  }
  else {
    uVar1 = func_0x00e8e7f8(0xda);
    *(undefined4 *)PTR_DAT_0127ccb4 = uVar1;
    cRam0141cc3c = '\x01';
  }
  *(undefined4 *)(param_1 + 0x50) = 1;
  *(undefined4 *)(param_1 + 0xa4) = 5;
  uVar1 = func_0x00e919f4(uVar1);
  Timer::_ctor(uVar1,0);
  *(undefined4 *)(param_1 + 0xd0) = uVar1;
  *(undefined1 *)(param_1 + 0xd4) = 1;
  return param_1;
}



// int32_t AdvancedSword__GetWeaponType (AdvancedSword_o* __this, const MethodInfo* method);
// RVA 0xa8b24

undefined4 AdvancedSword::GetWeaponType(void)

{
  return 0x10;
}



// void AdvancedSword__MakeExtraHit (AdvancedSword_o* __this, int32_t index, const MethodInfo* method);
// RVA 0xa8b28

void AdvancedSword::MakeExtraHit(int *param_1,int *param_2)

{
  undefined *puVar1;
  undefined4 uVar2;
  undefined1 uVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  undefined4 *puVar7;
  int *piVar8;
  int iVar9;
  undefined4 extraout_r1;
  undefined1 extraout_r2;
  int extraout_r2_00;
  int *piVar10;
  int *unaff_r5;
  int *unaff_r8;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s3;
  float fVar11;
  undefined8 unaff_d8;
  undefined8 uVar12;
  undefined4 in_stack_00000048;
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
  undefined4 uStack_1c4;
  undefined4 uStack_1c0;
  undefined4 uStack_1bc;
  int *piStack_1b8;
  int *piStack_1b4;
  int *piStack_1b0;
  int *piStack_1ac;
  int *piStack_1a8;
  int iStack_1a4;
  int iStack_1a0;
  undefined4 uStack_19c;
  int *piStack_198;
  int *piStack_194;
  int *piStack_190;
  int *piStack_18c;
  undefined4 uStack_188;
  uint uStack_184;
  undefined4 uStack_180;
  int *piStack_17c;
  int *piStack_178;
  int *piStack_174;
  int *piStack_170;
  int *piStack_16c;
  int *piStack_168;
  undefined4 uStack_164;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  int *piStack_158;
  int *piStack_154;
  int *piStack_150;
  undefined4 uStack_14c;
  int *piStack_148;
  int *piStack_144;
  int *piStack_140;
  undefined8 uStack_13c;
  undefined4 uStack_134;
  int *piStack_130;
  int *piStack_12c;
  int *piStack_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined8 uStack_118;
  int iStack_110;
  undefined8 uStack_10c;
  int iStack_104;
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
  undefined8 uStack_d0;
  undefined4 uStack_c8;
  int *piStack_c4;
  int *piStack_c0;
  int *piStack_bc;
  int *piStack_b8;
  int *piStack_b4;
  int *piStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  int *piStack_a4;
  undefined1 auStack_a0 [4];
  undefined4 uStack_9c;
  undefined4 auStack_98 [2];
  undefined4 uStack_90;
  undefined4 uStack_8c;
  int *piStack_88;
  undefined8 uStack_84;
  undefined4 uStack_7c;
  undefined8 uStack_78;
  undefined4 uStack_70;
  int iStack_6c;
  undefined4 uStack_68;
  int *piStack_64;
  int *piStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  int *piStack_54;
  int *piStack_50;
  undefined4 uStack_4c;
  int *piStack_48;
  int *piStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  int *piStack_38;
  int *piStack_34;
  int *piStack_30;
  int *piStack_2c;
  
  if (cRam0141c8f0 == '\0') {
    uVar4 = func_0x00e8e7f8(0xfe);
    *(undefined4 *)PTR_DAT_0127cc70 = uVar4;
    uVar4 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar4;
    uVar4 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar4;
    uVar4 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar4;
    uVar4 = func_0x00e8e7f8(0xdd);
    *(undefined4 *)PTR_DAT_0127cd10 = uVar4;
    uVar4 = func_0x00e8e7f8(0x376);
    *(undefined4 *)PTR_DAT_0127d370 = uVar4;
    uVar4 = func_0x00e8e864(0x800001d3);
    *(undefined4 *)PTR_DAT_0127d25c = uVar4;
    uVar4 = func_0x00e8f1d0(0x145);
    *(undefined4 *)PTR_DAT_0127cfd4 = uVar4;
    uVar4 = func_0x00e8f1d0(0x468);
    *(undefined4 *)PTR_DAT_0127d3ec = uVar4;
    cRam0141c8f0 = '\x01';
  }
  uStack_68 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  piStack_64 = *(int **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  piStack_60 = *(int **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_40 = 0;
  uStack_5c = 0;
  piStack_2c = (int *)0x0;
  uStack_78 = 0;
  uStack_84 = 0;
  piStack_30 = (int *)0x0;
  uStack_70 = 0;
  uStack_7c = 0;
  iStack_6c = 0;
  uStack_58 = uStack_68;
  piStack_54 = piStack_64;
  piStack_50 = piStack_60;
  uStack_4c = uStack_68;
  piStack_48 = piStack_64;
  piStack_44 = piStack_60;
  uStack_3c = uStack_68;
  piStack_38 = piStack_64;
  piStack_34 = piStack_60;
  piVar5 = (int *)AudioManager::GetInstance(0,0);
  piVar8 = param_1;
  if ((param_1[10] != 0) &&
     (iVar6 = UnityEngine.GameObject::get_transform(param_1[10],0), iVar6 != 0)) {
    unaff_r5 = (int *)0x0;
    UnityEngine.Transform::get_position(&uStack_90,iVar6,0);
    if (piVar5 != (int *)0x0) {
      piStack_198 = piStack_88;
      piStack_194 = (int *)0x0;
      AudioManager::PlaySoundAt(piVar5,*(undefined4 *)PTR_DAT_0127cfd4,uStack_90,uStack_8c);
      if ((*(byte *)(*(int *)PTR_DAT_0127cc70 + 0xac) & 1) == 0) {
        uStack_40 = 0;
      }
      else {
        _memset(&uStack_40,0,*(int *)(*(int *)PTR_DAT_0127cc70 + 0x78) + -8);
      }
      unaff_r8 = piStack_88;
      if (param_1[8] != 0) {
        unaff_r5 = (int *)param_1[6];
        ThirdPersonStandardCameraScript::get_ReticlePosition(auStack_98,param_1[8],0);
        piVar5 = (int *)UnityEngine.Screen::get_height(0,0);
        unaff_r8 = param_1;
        if (param_1[8] != 0) {
          piStack_17c = param_2;
          ThirdPersonStandardCameraScript::get_ReticlePosition(auStack_a0,param_1[8],0);
          uVar12 = FixedToFP(CONCAT44(piVar5,piVar5),0,0,0,0x20);
          uStack_a8 = 0;
          uStack_ac = 0;
          uVar12 = FloatVectorSub(uVar12,CONCAT44(extraout_s1,uStack_9c),2,0x20);
          piStack_a4 = (int *)0x0;
          piStack_198 = (int *)0x0;
          UnityEngine.Vector3::_ctor(&uStack_ac,auStack_98[0],(int)uVar12,0x42480000);
          piVar10 = piStack_a4;
          if (unaff_r5 != (int *)0x0) {
            piStack_198 = piStack_a4;
            piStack_194 = (int *)0x0;
            UnityEngine.Camera::ScreenToWorldPoint(&piStack_b8,unaff_r5,uStack_ac,uStack_a8);
            piVar8 = piVar10;
            param_2 = (int *)0x0;
            if (param_1[7] != 0) {
              UnityEngine.Transform::get_position(&piStack_c4,param_1[7],0);
              piStack_198 = piStack_b0;
              piStack_194 = piStack_c4;
              piStack_190 = piStack_c0;
              piStack_18c = piStack_bc;
              uStack_188 = 0;
              UnityEngine.Vector3::op_Subtraction(&uStack_d0,0,piStack_b8,piStack_b4);
              uStack_70 = uStack_c8;
              uStack_78 = uStack_d0;
              UnityEngine.Vector3::get_normalized(&uStack_dc,&uStack_78,0);
              piVar5 = piStack_b8;
              unaff_r5 = piStack_b4;
              piStack_168 = param_1;
              if (param_1[7] != 0) {
                UnityEngine.Transform::get_position(&uStack_e8,param_1[7],0);
                piStack_198 = (int *)uStack_d4;
                piStack_194 = (int *)0x3fe66666;
                piStack_190 = (int *)0x0;
                UnityEngine.Vector3::op_Multiply(&uStack_f4,0,uStack_dc,uStack_d8);
                piStack_198 = (int *)uStack_e0;
                piStack_194 = (int *)uStack_f4;
                piStack_190 = (int *)uStack_f0;
                piStack_18c = (int *)uStack_ec;
                uStack_188 = 0;
                UnityEngine.Vector3::op_Addition(&uStack_100,0,uStack_e8,uStack_e4);
                piStack_198 = (int *)uStack_dc;
                piStack_194 = (int *)uStack_d8;
                piStack_190 = (int *)uStack_d4;
                piStack_18c = (int *)0x0;
                UnityEngine.Ray::_ctor(&uStack_40,uStack_100,uStack_fc,uStack_f8);
                param_2 = piStack_2c;
                uVar2 = uStack_3c;
                uVar4 = uStack_40;
                puVar1 = PTR_DAT_0127cc1c;
                iVar6 = *(int *)PTR_DAT_0127cc1c;
                piStack_16c = piStack_34;
                piStack_170 = piStack_30;
                if ((*(byte *)(iVar6 + 0xad) & 1) == 0) {
                  piVar10 = piStack_38;
                }
                else {
                  piStack_174 = piStack_38;
                  if (*(int *)(iVar6 + 0x60) == 0) {
                    func_0x00e97f1c(iVar6,0,uStack_3c);
                    iVar6 = *(int *)puVar1;
                  }
                  piVar10 = piStack_174;
                }
                piVar8 = &iStack_6c;
                iVar6 = *(int *)(iVar6 + 0x50);
                unaff_r8 = *(int **)(iVar6 + 0x10);
                uStack_188 = 0x447a0000;
                piStack_190 = param_2;
                piStack_194 = piStack_170;
                piStack_198 = piStack_16c;
                uStack_180 = 0;
                piVar5 = (int *)(1 << (*(uint *)(iVar6 + 8) & 0x1f));
                unaff_r5 = (int *)(*(uint *)(iVar6 + 0x40) & 0x1f);
                uStack_184 = 1 << (*(uint *)(iVar6 + 0x24) & 0x1f) |
                             1 << ((uint)unaff_r8 & 0x1f) |
                             1 << (*(uint *)(iVar6 + 4) & 0x1f) |
                             1 << (*(uint *)(iVar6 + 0xc) & 0x1f) | (uint)piVar5 |
                             1 << (int)unaff_r5;
                piStack_18c = piVar8;
                iVar6 = UnityEngine.Physics::Raycast(0,uVar4,uVar2,piVar10);
                piVar10 = piStack_168;
                if (iVar6 == 1) {
                  UnityEngine.RaycastHit::get_point(&uStack_10c,&iStack_6c,0);
                  piVar10 = piStack_168;
                }
                else {
                  if (piStack_168[7] == 0) goto LAB_000ad214;
                  piStack_198 = (int *)0x447a0000;
                  piStack_194 = (int *)0x0;
                  UnityEngine.Transform::TransformPoint(&uStack_118,piStack_168[7],0,0);
                  iStack_104 = iStack_110;
                  uStack_10c = uStack_118;
                }
                piVar10[0x13] = iStack_104;
                *(undefined8 *)(piVar10 + 0x11) = uStack_10c;
                if (piVar10[0x10] != 0) {
                  unaff_r5 = (int *)0x0;
                  iVar6 = Player::GetTransform(piVar10[0x10],0);
                  uStack_120 = 0;
                  uStack_124 = 0;
                  uStack_11c = 0;
                  piStack_198 = (int *)0x0;
                  UnityEngine.Vector3::_ctor(&uStack_124,0,0x3f800000,0x3f000000);
                  piVar5 = (int *)0x0;
                  if (iVar6 != 0) {
                    piStack_198 = (int *)uStack_11c;
                    piStack_194 = (int *)0x0;
                    UnityEngine.Transform::TransformPoint(&piStack_130,iVar6,uStack_124,uStack_120);
                    piVar8 = piVar10 + 0x11;
                    piStack_16c = piStack_130;
                    piStack_170 = piStack_12c;
                    piStack_174 = piStack_128;
                    piStack_198 = (int *)piVar10[0x13];
                    piStack_194 = piStack_130;
                    piStack_190 = piStack_12c;
                    piStack_18c = piStack_128;
                    uStack_188 = 0;
                    UnityEngine.Vector3::op_Subtraction(&uStack_13c,0,*piVar8,piVar10[0x12]);
                    uStack_7c = uStack_134;
                    uStack_84 = uStack_13c;
                    UnityEngine.Vector3::get_normalized(&piStack_148,&uStack_84,0);
                    piStack_168 = piStack_140;
                    piVar5 = (int *)UnityEngine.Resources::Load(0,*(undefined4 *)PTR_DAT_0127d3ec,0)
                    ;
                    if (piVar5 != (int *)0x0) {
                      if (*piVar5 != *(int *)PTR_DAT_0127c750) {
                        piVar5 = (int *)0x0;
                      }
                      unaff_r5 = piVar5;
                    }
                    param_2 = (int *)0x0;
                    piStack_198 = piStack_168;
                    piStack_194 = (int *)0x0;
                    piStack_178 = piStack_144;
                    UnityEngine.Quaternion::LookRotation(&piStack_158,0,piStack_148,piStack_144);
                    piVar5 = piStack_174;
                    piStack_198 = piStack_174;
                    piStack_194 = piStack_158;
                    piStack_190 = piStack_154;
                    piStack_18c = piStack_150;
                    uStack_188 = uStack_14c;
                    uStack_184 = 0;
                    unaff_r5 = (int *)UnityEngine.Object::Instantiate
                                                (0,unaff_r5,piStack_16c,piStack_170);
                    unaff_r8 = piStack_148;
                    if (((unaff_r5 != (int *)0x0) && (*unaff_r5 == *(int *)PTR_DAT_0127c750)) &&
                       (unaff_r5 != (int *)0x0)) {
                      piVar5 = (int *)UnityEngine.GameObject::get_transform(unaff_r5,0);
                      puVar7 = (undefined4 *)0xad218;
                      uStack_160 = 0;
                      uStack_164 = 0;
                      uStack_15c = 0;
                      if (piStack_17c == (int *)0x2) {
                        puVar7 = (undefined4 *)0xad21c;
                      }
                      piStack_198 = (int *)0x0;
                      UnityEngine.Vector3::_ctor(&uStack_164,0,0,*puVar7);
                      param_2 = (int *)0x0;
                      if (piVar5 != (int *)0x0) {
                        piStack_198 = (int *)0x1;
                        piStack_194 = (int *)0x0;
                        UnityEngine.Transform::Rotate(piVar5,uStack_164,uStack_160,uStack_15c);
                        unaff_r5 = (int *)UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                                    (unaff_r5,*(undefined4 *)PTR_DAT_0127d25c);
                        if (unaff_r5 != (int *)0x0) {
                          unaff_r5[0x12] = (int)piStack_148;
                          unaff_r5[0x13] = (int)piStack_178;
                          unaff_r5[0x14] = (int)piStack_168;
                          piVar5 = (int *)PTR_DAT_0127cb14;
                          unaff_r5[0x17] = piVar10[0x44];
                          unaff_r5[0x16] = 0x40400000;
                          unaff_r5[0x15] = piVar10[0x16];
                          unaff_r5[0x1b] = 0x41000000;
                          fVar11 = (float)piVar10[0x20];
                          if (((*(byte *)(*piVar5 + 0xad) & 1) != 0) &&
                             (*(int *)(*piVar5 + 0x60) == 0)) {
                            func_0x00e97f1c();
                          }
                          iVar6 = GameApp::GetInstance(0,0);
                          param_2 = piVar10;
                          if ((iVar6 != 0) && (iVar6 = GameApp::GetGameMode(iVar6,0), iVar6 != 0)) {
                            iVar6 = GameMode::IsVSMode(iVar6,0);
                            puVar1 = PTR_DAT_0127cd10;
                            uVar4 = extraout_s1_00;
                            if (iVar6 == 1) {
                              iVar6 = *(int *)PTR_DAT_0127cd10;
                              if (((*(byte *)(iVar6 + 0xad) & 1) != 0) &&
                                 (*(int *)(iVar6 + 0x60) == 0)) {
                                func_0x00e97f1c();
                                iVar6 = *(int *)puVar1;
                                uVar4 = extraout_s1_01;
                              }
                              fVar11 = fVar11 / *(float *)(*(int *)(iVar6 + 0x50) + 0x38);
                            }
                            uVar12 = FloatVectorMult(CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),
                                                              fVar11),CONCAT44(uVar4,uRam000ad220),2
                                                     ,0x20);
                            uVar12 = FPToFixed(uVar12,0,0,3,0x20);
                            unaff_r5[0x1c] = (int)uVar12;
                            unaff_r5[0x11] = 0x10;
                            *(undefined1 *)((int)unaff_r5 + 0x76) = 1;
                            uVar12 = *(undefined8 *)piVar8;
                            unaff_r5[0xb] = piVar10[0x13];
                            *(undefined8 *)(unaff_r5 + 9) = uVar12;
                            if (((*(byte *)(*piVar5 + 0xad) & 1) != 0) &&
                               (*(int *)(*piVar5 + 0x60) == 0)) {
                              func_0x00e97f1c();
                            }
                            iVar6 = GameApp::GetInstance(0,0);
                            if ((iVar6 != 0) && (iVar6 = GameApp::GetUserState(iVar6,0), iVar6 != 0)
                               ) {
                              uVar3 = UserState::GetWeaponBagIndex(iVar6,piVar10,0);
                              *(undefined1 *)((int)unaff_r5 + 0x75) = uVar3;
                              unaff_r5[0x31] = (int)piVar10;
                              iVar6 = GameApp::GetInstance(0,0);
                              if ((iVar6 != 0) &&
                                 (iVar6 = GameApp::GetGameMode(iVar6,0), iVar6 != 0)) {
                                iVar6 = GameMode::IsMultiPlayer(iVar6,0);
                                if (iVar6 != 1) {
                                  return;
                                }
                                unaff_r5 = (int *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d370);
                                piStack_198 = piStack_174;
                                piStack_194 = piStack_148;
                                piStack_190 = piStack_178;
                                piStack_18c = piStack_168;
                                uStack_188 = 0;
                                PlayerFireRocketRequest::_ctor
                                          (unaff_r5,0x10,piStack_16c,piStack_170);
                                if (((*(byte *)(*piVar5 + 0xad) & 1) != 0) &&
                                   (*(int *)(*piVar5 + 0x60) == 0)) {
                                  func_0x00e97f1c();
                                }
                                iVar6 = GameApp::GetInstance(0,0);
                                if ((iVar6 != 0) &&
                                   (iVar6 = GameApp::GetNetworkManager(iVar6,0), iVar6 != 0)) {
                                  NetworkManager::SendRequest(iVar6,unaff_r5,0);
                                  return;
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
        }
      }
    }
  }
LAB_000ad214:
  func_0x00e899f0();
  *(int *)extraout_r2_00 = extraout_r2_00;
  *(int **)(extraout_r2_00 + 4) = piVar5;
  *(int **)(extraout_r2_00 + 8) = unaff_r5;
  iVar6 = *piVar5;
  iStack_1a0 = piVar5[4];
  piStack_1ac = piVar5 + 5;
  iStack_1a4 = piVar5[3] + -0xcc;
  uStack_19c = 0xad219;
  piStack_1b8 = unaff_r8;
  piStack_1b4 = piVar8;
  piStack_1b0 = param_2;
  piStack_1a8 = unaff_r5;
  if (cRam0141c8f4 == '\0') {
    uVar4 = func_0x00e8e7f8(0x5a,extraout_r1,piVar5[1],piVar5[2]);
    *(undefined4 *)PTR_DAT_0127c750 = uVar4;
    uVar4 = func_0x00e8f1d0(0x60c);
    *(undefined4 *)PTR_DAT_0127d484 = uVar4;
    cRam0141c8f4 = '\x01';
  }
  uVar4 = UnityEngine.Time::get_time(0,0);
  uVar12 = FloatVectorSub(CONCAT44(uVar4,uVar4),CONCAT44(extraout_s3,*(undefined4 *)(iVar6 + 0x10c))
                          ,2,0x20);
  if ((float)uVar12 <= fRam000ad40c) {
    return;
  }
  piVar5 = (int *)UnityEngine.Resources::Load(0,*(undefined4 *)PTR_DAT_0127d484,0);
  piVar8 = (int *)0x0;
  if (piVar5 != (int *)0x0) {
    if (*piVar5 != *(int *)PTR_DAT_0127c750) {
      piVar5 = (int *)0x0;
    }
    piVar8 = piVar5;
  }
  UnityEngine.Vector3::get_zero(&uStack_1c4,0,0);
  UnityEngine.Quaternion::get_identity(&uStack_1d4,0,0);
  piVar8 = (int *)UnityEngine.Object::Instantiate
                            (0,piVar8,uStack_1c4,uStack_1c0,uStack_1bc,uStack_1d4,uStack_1d0,
                             uStack_1cc,uStack_1c8,0);
  if (((piVar8 != (int *)0x0) && (*piVar8 == *(int *)PTR_DAT_0127c750)) && (piVar8 != (int *)0x0)) {
    iVar9 = UnityEngine.GameObject::get_transform(piVar8,0);
    if ((*(int *)(iVar6 + 0x40) != 0) &&
       (uVar4 = Player::GetTransform(*(int *)(iVar6 + 0x40),0), iVar9 != 0)) {
      UnityEngine.Transform::set_parent(iVar9,uVar4,0);
      iVar9 = UnityEngine.GameObject::get_transform(piVar8,0);
      UnityEngine.Vector3::get_zero(&uStack_1e0,0,0);
      if (iVar9 != 0) {
        UnityEngine.Transform::set_localPosition(iVar9,uStack_1e0,uStack_1dc,uStack_1d8,0);
        if ((*(int *)(iVar6 + 0x40) != 0) &&
           (iVar6 = Player::GetSkills(*(int *)(iVar6 + 0x40),0), iVar6 != 0)) {
          fVar11 = (float)PlayerSkill::GetSkill(iVar6,0x1b,0);
          if (0.0 < fVar11) {
            iVar6 = UnityEngine.GameObject::get_transform(piVar8,0);
            UnityEngine.Vector3::get_up(&uStack_1ec,0,0);
            UnityEngine.Vector3::op_Multiply
                      (&uStack_1f8,0,uStack_1ec,uStack_1e8,uStack_1e4,0x3e800000,0);
            if (iVar6 == 0) goto LAB_000ad408;
            UnityEngine.Transform::set_localPosition(iVar6,uStack_1f8,uStack_1f4,uStack_1f0,0);
          }
          iVar6 = UnityEngine.GameObject::get_transform(piVar8,0);
          UnityEngine.Quaternion::get_identity(&uStack_208,0,0);
          if (iVar6 != 0) {
            UnityEngine.Transform::set_localRotation
                      (iVar6,uStack_208,uStack_204,uStack_200,uStack_1fc,0);
            return;
          }
        }
      }
    }
  }
LAB_000ad408:
  iVar6 = func_0x00e899f0();
  if (cRam0141c8f8 == '\0') {
    uVar4 = func_0x00e8e7f8(0x133);
    *(undefined4 *)PTR_DAT_0127cbd8 = uVar4;
    uVar4 = func_0x00e8e864(0x80000129);
    *(undefined4 *)PTR_DAT_0127cbb4 = uVar4;
    cRam0141c8f8 = '\x01';
  }
  uVar4 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cbd8);
  System.Collections.Generic.List<Cookie>::_ctor(uVar4,*(undefined4 *)PTR_DAT_0127cbb4);
  *(undefined4 *)(iVar6 + 0x24) = uVar4;
  System.Object::_ctor(iVar6,0);
  *(undefined1 *)(iVar6 + 0xc) = extraout_r2;
  *(undefined4 *)(iVar6 + 8) = in_stack_00000048;
  return;
}



// void AdvancedSword__CreateSwordTrail (AdvancedSword_o* __this, const MethodInfo* method);
// RVA 0xa9224

void AdvancedSword::CreateSwordTrail(int param_1)

{
  undefined4 uVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  float fVar5;
  undefined1 extraout_r2;
  undefined4 extraout_s3;
  undefined8 uVar6;
  undefined4 in_stack_000001e0;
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
  undefined4 uStack_24;
  
  if (cRam0141c8f4 == '\0') {
    uVar1 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar1;
    uVar1 = func_0x00e8f1d0(0x60c);
    *(undefined4 *)PTR_DAT_0127d484 = uVar1;
    cRam0141c8f4 = '\x01';
  }
  uVar1 = UnityEngine.Time::get_time(0,0);
  uVar6 = FloatVectorSub(CONCAT44(uVar1,uVar1),
                         CONCAT44(extraout_s3,*(undefined4 *)(param_1 + 0x10c)),2,0x20);
  if ((float)uVar6 <= fRam000ad40c) {
    return;
  }
  piVar2 = (int *)UnityEngine.Resources::Load(0,*(undefined4 *)PTR_DAT_0127d484,0);
  piVar3 = (int *)0x0;
  if (piVar2 != (int *)0x0) {
    if (*piVar2 != *(int *)PTR_DAT_0127c750) {
      piVar2 = (int *)0x0;
    }
    piVar3 = piVar2;
  }
  UnityEngine.Vector3::get_zero(&uStack_2c,0,0);
  UnityEngine.Quaternion::get_identity(&uStack_3c,0,0);
  piVar3 = (int *)UnityEngine.Object::Instantiate
                            (0,piVar3,uStack_2c,uStack_28,uStack_24,uStack_3c,uStack_38,uStack_34,
                             uStack_30,0);
  if (((piVar3 != (int *)0x0) && (*piVar3 == *(int *)PTR_DAT_0127c750)) && (piVar3 != (int *)0x0)) {
    iVar4 = UnityEngine.GameObject::get_transform(piVar3,0);
    if ((*(int *)(param_1 + 0x40) != 0) &&
       (uVar1 = Player::GetTransform(*(int *)(param_1 + 0x40),0), iVar4 != 0)) {
      UnityEngine.Transform::set_parent(iVar4,uVar1,0);
      iVar4 = UnityEngine.GameObject::get_transform(piVar3,0);
      UnityEngine.Vector3::get_zero(&uStack_48,0,0);
      if (iVar4 != 0) {
        UnityEngine.Transform::set_localPosition(iVar4,uStack_48,uStack_44,uStack_40,0);
        if ((*(int *)(param_1 + 0x40) != 0) &&
           (iVar4 = Player::GetSkills(*(int *)(param_1 + 0x40),0), iVar4 != 0)) {
          fVar5 = (float)PlayerSkill::GetSkill(iVar4,0x1b,0);
          if (0.0 < fVar5) {
            iVar4 = UnityEngine.GameObject::get_transform(piVar3,0);
            UnityEngine.Vector3::get_up(&uStack_54,0,0);
            UnityEngine.Vector3::op_Multiply
                      (&uStack_60,0,uStack_54,uStack_50,uStack_4c,0x3e800000,0);
            if (iVar4 == 0) goto LAB_000ad408;
            UnityEngine.Transform::set_localPosition(iVar4,uStack_60,uStack_5c,uStack_58,0);
          }
          iVar4 = UnityEngine.GameObject::get_transform(piVar3,0);
          UnityEngine.Quaternion::get_identity(&uStack_70,0,0);
          if (iVar4 != 0) {
            UnityEngine.Transform::set_localRotation
                      (iVar4,uStack_70,uStack_6c,uStack_68,uStack_64,0);
            return;
          }
        }
      }
    }
  }
LAB_000ad408:
  iVar4 = func_0x00e899f0();
  if (cRam0141c8f8 == '\0') {
    uVar1 = func_0x00e8e7f8(0x133);
    *(undefined4 *)PTR_DAT_0127cbd8 = uVar1;
    uVar1 = func_0x00e8e864(0x80000129);
    *(undefined4 *)PTR_DAT_0127cbb4 = uVar1;
    cRam0141c8f8 = '\x01';
  }
  uVar1 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cbd8);
  System.Collections.Generic.List<Cookie>::_ctor(uVar1,*(undefined4 *)PTR_DAT_0127cbb4);
  *(undefined4 *)(iVar4 + 0x24) = uVar1;
  System.Object::_ctor(iVar4,0);
  *(undefined1 *)(iVar4 + 0xc) = extraout_r2;
  *(undefined4 *)(iVar4 + 8) = in_stack_000001e0;
  return;
}



