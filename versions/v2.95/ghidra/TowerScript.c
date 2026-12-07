// TowerScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void TowerScript___ctor (TowerScript_o* __this, const MethodInfo* method);
// RVA 0x1c30b4

void TowerScript::_ctor(int param_1)

{
  undefined4 uVar1;
  
  if (cRam0141e2ac == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127ccb4;
  }
  else {
    uVar1 = func_0x00e8e7f8(0xda);
    *(undefined4 *)PTR_DAT_0127ccb4 = uVar1;
    cRam0141e2ac = '\x01';
  }
  *(undefined4 *)(param_1 + 0x10) = 0x41a00000;
  *(undefined4 *)(param_1 + 0x14) = 300;
  *(undefined4 *)(param_1 + 0x18) = 0x41800000;
  *(undefined4 *)(param_1 + 0x1c) = 0x40400000;
  *(undefined4 *)(param_1 + 0x20) = 0x40000000;
  uVar1 = func_0x00e919f4(uVar1);
  Timer::_ctor(uVar1,0);
  *(undefined4 *)(param_1 + 0x24) = uVar1;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(param_1);
  return;
}



// void TowerScript__Start (TowerScript_o* __this, const MethodInfo* method);
// RVA 0x1c312c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void TowerScript::Start(int param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  float fVar9;
  int *piVar10;
  int *piVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  uint uVar14;
  int *piVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  uint uVar18;
  undefined4 extraout_s1;
  undefined8 uVar19;
  undefined4 extraout_s1_00;
  undefined4 extraout_s3;
  float unaff_s16;
  undefined4 uVar20;
  undefined8 uVar21;
  undefined8 unaff_d11;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined4 uStack_390;
  undefined4 uStack_38c;
  undefined4 uStack_388;
  undefined4 uStack_380;
  undefined4 uStack_37c;
  undefined4 uStack_378;
  undefined4 uStack_370;
  undefined4 uStack_36c;
  undefined4 uStack_368;
  undefined4 uStack_360;
  undefined4 uStack_35c;
  undefined4 uStack_358;
  undefined4 uStack_350;
  undefined4 uStack_34c;
  undefined4 uStack_348;
  undefined4 uStack_340;
  undefined4 uStack_33c;
  undefined4 uStack_338;
  undefined4 uStack_330;
  undefined4 uStack_32c;
  undefined4 uStack_328;
  undefined4 uStack_320;
  undefined4 uStack_31c;
  undefined4 uStack_318;
  undefined4 uStack_310;
  undefined4 uStack_30c;
  undefined4 uStack_308;
  undefined4 uStack_300;
  undefined4 uStack_2fc;
  undefined4 uStack_2f8;
  undefined4 uStack_2f0;
  undefined4 uStack_2ec;
  undefined4 uStack_2e8;
  undefined4 uStack_2e0;
  undefined4 uStack_2dc;
  undefined4 uStack_2d8;
  undefined4 uStack_2d0;
  undefined4 uStack_2cc;
  undefined4 uStack_2c8;
  undefined4 uStack_2c0;
  undefined4 uStack_2bc;
  undefined4 uStack_2b8;
  undefined4 uStack_2b0;
  undefined4 uStack_2ac;
  undefined4 uStack_2a8;
  undefined4 uStack_2a0;
  undefined4 uStack_29c;
  undefined4 uStack_298;
  undefined4 uStack_290;
  undefined4 uStack_28c;
  undefined4 uStack_288;
  undefined4 uStack_280;
  uint uStack_27c;
  undefined4 uStack_278;
  undefined4 uStack_274;
  longlong lStack_270;
  undefined8 uStack_268;
  longlong lStack_260;
  undefined8 uStack_258;
  longlong lStack_250;
  undefined8 uStack_248;
  longlong lStack_240;
  undefined8 uStack_238;
  undefined4 uStack_230;
  undefined4 uStack_22c;
  undefined4 uStack_228;
  undefined4 uStack_220;
  undefined4 uStack_21c;
  undefined4 uStack_218;
  undefined4 uStack_210;
  undefined4 uStack_20c;
  undefined4 uStack_208;
  undefined4 uStack_204;
  undefined4 uStack_200;
  undefined4 uStack_1f8;
  uint uStack_1f4;
  undefined4 uStack_1f0;
  undefined4 uStack_1ec;
  longlong lStack_1e8;
  undefined8 uStack_1e0;
  longlong lStack_1d8;
  undefined8 uStack_1d0;
  longlong lStack_1c8;
  undefined8 uStack_1c0;
  longlong lStack_1b8;
  undefined8 uStack_1b0;
  undefined4 uStack_1a8;
  undefined4 *puStack_1a4;
  float fStack_1a0;
  undefined8 in_stack_fffffe90;
  undefined4 uStack_168;
  undefined8 uStack_f4;
  undefined4 uStack_ec;
  undefined1 auStack_e8 [16];
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined1 auStack_cc [12];
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined8 uStack_b4;
  undefined4 uStack_ac;
  undefined1 auStack_a8 [12];
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined1 auStack_84 [12];
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined1 auStack_60 [12];
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined8 uStack_48;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 *puStack_38;
  
  if (*(int *)(param_1 + 0x24) != 0) {
    Timer::SetTimer(*(int *)(param_1 + 0x24),*(undefined4 *)(param_1 + 0x20),0,0);
    *(undefined4 *)(param_1 + 0x14) = 300;
    return;
  }
  iVar4 = func_0x00e899f0();
  if (cRam0141e2b0 == '\0') {
    uVar5 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar5;
    uVar5 = func_0x00e8e7f8(8);
    *(undefined4 *)PTR_DAT_0127c370 = uVar5;
    uVar5 = func_0x00e8e7f8(0x16b);
    *(undefined4 *)PTR_DAT_0127d288 = uVar5;
    uVar5 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar5;
    uVar5 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar5;
    uVar5 = func_0x00e8e7f8(0x376);
    *(undefined4 *)PTR_DAT_0127d370 = uVar5;
    uVar5 = func_0x00e8e864(0x800001d3);
    *(undefined4 *)PTR_DAT_0127d25c = uVar5;
    uVar5 = func_0x00e8f1d0(0x461);
    *(undefined4 *)PTR_DAT_0127d3d4 = uVar5;
    cRam0141e2b0 = '\x01';
  }
  uStack_48 = 0;
  uStack_40 = 0;
  if (*(int *)(iVar4 + 0x24) != 0) {
    iVar6 = Timer::Ready(*(int *)(iVar4 + 0x24),0);
    puVar2 = PTR_DAT_0127cb14;
    if (iVar6 != 1) {
      return;
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar6 = GameApp::GetInstance(0,0);
    if (((iVar6 != 0) && (iVar6 = GameApp::GetGameWorld(iVar6,0), iVar6 != 0)) &&
       (iVar6 = GameWorld::GetEnemies(iVar6,0), iVar6 != 0)) {
      func_0x00e97d5c(&uStack_3c,0x17,iVar6);
      uVar5 = (*(code *)*puStack_38)(uStack_3c);
      uVar16 = *(undefined4 *)PTR_DAT_0127c370;
      func_0x00e87108(uVar16);
      iVar7 = func_0x00e860a0(uVar16,uVar5);
      func_0x00e97d5c(&uStack_3c,0x1c,iVar6);
      iVar8 = (*(code *)*puStack_38)(uStack_3c);
      if (iVar8 != 0) {
        func_0x00e97d9c(&uStack_3c,3,*(undefined4 *)PTR_DAT_0127d288);
        (*(code *)*puStack_38)(uStack_3c,iVar7,0);
        puVar1 = PTR_DAT_0127cac4;
        if (iVar7 != 0) {
          piVar15 = (int *)0x0;
          uVar18 = 0;
          unaff_s16 = fRam001c76d0;
          while ((int)uVar18 < (int)*(uint *)(iVar7 + 0xc)) {
            if (*(uint *)(iVar7 + 0xc) <= uVar18) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            uVar5 = *(undefined4 *)(iVar7 + 0x10 + uVar18 * 4);
            func_0x00e97d5c(&uStack_3c,0x1e,iVar6);
            piVar10 = (int *)(*(code *)*puStack_38)(uStack_3c,uVar5);
            if (piVar10 == (int *)0x0) {
LAB_001c73c2:
              piVar10 = (int *)0x0;
            }
            else {
              uVar14 = (uint)*(byte *)(*(int *)puVar1 + 0xa8);
              if (*(byte *)(*piVar10 + 0xa8) < uVar14) goto LAB_001c73c2;
              if (*(int *)(*(int *)(*piVar10 + 0x58) + uVar14 * 4 + -4) != *(int *)puVar1) {
                piVar10 = (int *)0x0;
              }
            }
            iVar8 = UnityEngine.Component::get_transform(iVar4,0);
            if (((iVar8 == 0) ||
                (UnityEngine.Transform::get_position(&uStack_54,iVar8,0), piVar10 == (int *)0x0)) ||
               (iVar8 = Enemy::GetTransform(piVar10,0), iVar8 == 0)) goto LAB_001c76cc;
            UnityEngine.Transform::get_position(auStack_60,iVar8,0);
            fVar9 = (float)UnityEngine.Vector3::Distance(0,uStack_54,uStack_50,uStack_4c);
            uVar18 = uVar18 + 1;
            if (fVar9 < unaff_s16 && fVar9 < *(float *)(iVar4 + 0x10)) {
              piVar15 = piVar10;
              unaff_s16 = fVar9;
            }
          }
          if (piVar15 == (int *)0x0) {
            return;
          }
          iVar6 = UnityEngine.Component::get_transform(iVar4,0);
          if (iVar6 != 0) {
            UnityEngine.Transform::get_position(&uStack_6c,iVar6,0);
            UnityEngine.Vector3::get_one(&uStack_78,0,0);
            UnityEngine.Vector3::op_Multiply(auStack_84,0,uStack_78,uStack_74);
            UnityEngine.Vector3::op_Addition(&uStack_90,0,uStack_6c,uStack_68);
            iVar6 = Enemy::GetTransform(piVar15,0);
            if (iVar6 != 0) {
              UnityEngine.Transform::get_position(&uStack_9c,iVar6,0);
              iVar6 = UnityEngine.Component::get_transform(iVar4,0);
              if (iVar6 != 0) {
                UnityEngine.Transform::get_position(auStack_a8,iVar6,0);
                UnityEngine.Vector3::op_Subtraction(&uStack_b4,0,uStack_9c,uStack_98);
                uStack_40 = uStack_ac;
                uStack_48 = uStack_b4;
                UnityEngine.Vector3::get_normalized(&uStack_c0,&uStack_48,0);
                UnityEngine.Vector3::op_Multiply(auStack_cc,0,uStack_c0,uStack_bc);
                UnityEngine.Vector3::op_Addition(&uStack_d8,0,uStack_90,uStack_8c);
                piVar11 = (int *)UnityEngine.Resources::Load(0,*(undefined4 *)PTR_DAT_0127d3d4,0);
                piVar10 = (int *)0x0;
                if (piVar11 != (int *)0x0) {
                  if (*piVar11 != *(int *)PTR_DAT_0127c750) {
                    piVar11 = (int *)0x0;
                  }
                  piVar10 = piVar11;
                }
                UnityEngine.Quaternion::LookRotation(auStack_e8,0,uStack_c0,uStack_bc);
                piVar10 = (int *)UnityEngine.Object::Instantiate(0,piVar10,uStack_d8,uStack_d4);
                if (((piVar10 != (int *)0x0) && (*piVar10 == *(int *)PTR_DAT_0127c750)) &&
                   ((piVar10 != (int *)0x0 &&
                    (iVar6 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                       (piVar10,*(undefined4 *)PTR_DAT_0127d25c), iVar6 != 0)))) {
                  *(undefined4 *)(iVar6 + 0x48) = uStack_c0;
                  *(undefined4 *)(iVar6 + 0x4c) = uStack_bc;
                  *(undefined4 *)(iVar6 + 0x50) = uStack_b8;
                  *(undefined4 *)(iVar6 + 0x5c) = *(undefined4 *)(iVar4 + 0x18);
                  *(undefined4 *)(iVar6 + 0x58) = *(undefined4 *)(iVar4 + 0x1c);
                  *(undefined4 *)(iVar6 + 0x54) = 0;
                  *(undefined4 *)(iVar6 + 0x6c) = 0x41000000;
                  *(undefined4 *)(iVar6 + 0x70) = *(undefined4 *)(iVar4 + 0x14);
                  ProjectileScript::set_GunType(iVar6,3,0);
                  iVar7 = Enemy::GetTransform(piVar15,0);
                  if (iVar7 != 0) {
                    UnityEngine.Transform::get_position(&uStack_f4,iVar7,0);
                    *(undefined4 *)(iVar6 + 0x2c) = uStack_ec;
                    *(undefined8 *)(iVar6 + 0x24) = uStack_f4;
                    iVar6 = *(int *)puVar2;
                    if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
                      func_0x00e97f1c();
                    }
                    iVar6 = GameApp::GetInstance(0,0);
                    if ((iVar6 != 0) && (iVar6 = GameApp::GetGameMode(iVar6,0), iVar6 != 0)) {
                      iVar6 = GameMode::IsMultiPlayer(iVar6,0);
                      if (iVar6 == 1) {
                        uVar5 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d370);
                        PlayerFireRocketRequest::_ctor(uVar5,3,uStack_d8,uStack_d4);
                        iVar6 = *(int *)puVar2;
                        if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
                          func_0x00e97f1c();
                        }
                        iVar6 = GameApp::GetInstance(0,0);
                        if ((iVar6 == 0) ||
                           (iVar6 = GameApp::GetNetworkManager(iVar6,0), iVar6 == 0))
                        goto LAB_001c76cc;
                        NetworkManager::SendRequest(iVar6,uVar5,0);
                      }
                      if (*(int *)(iVar4 + 0x24) != 0) {
                        Timer::Do(*(int *)(iVar4 + 0x24),0);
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
LAB_001c76cc:
  iVar4 = func_0x00e899f0();
  uVar5 = uRam001c78a4;
  if (cRam0141e2b4 == '\0') {
    uVar16 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar16;
    uVar16 = func_0x00e8f1d0(0x497);
    *(undefined4 *)PTR_DAT_0127f044 = uVar16;
    uVar16 = func_0x00e8f1d0(0x498);
    *(undefined4 *)PTR_DAT_0127f048 = uVar16;
    cRam0141e2b4 = '\x01';
  }
  puVar2 = PTR_DAT_0127cb14;
  *(undefined4 *)(iVar4 + 0x5c) = *(undefined4 *)PTR_DAT_0127f044;
  if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar6 = GameApp::GetInstance(0,0);
  if (iVar6 != 0) {
    uVar16 = GameApp::get_UUID(iVar6,0);
    *(undefined4 *)(iVar4 + 0x60) = uVar16;
    *(undefined4 *)(iVar4 + 100) = *(undefined4 *)PTR_DAT_0127f048;
    UIPanelX::_ctor(iVar4,0);
    *(undefined4 *)(iVar4 + 0x3c) = uVar5;
    return;
  }
  iVar6 = func_0x00e899f0();
  iVar7 = *(int *)(iVar6 + 0x3c);
  iVar4 = 0;
  if (iVar7 != 0) {
    iVar4 = *(int *)(iVar7 + 0x24);
  }
  if (iVar7 != 0 && iVar4 != 0) {
    UIManager::SetEnable(iVar4,1,0);
    UIPanelX::Clear(iVar6,0);
    UIControl::set_Visible(iVar6,0,0);
    iVar4 = Res2DManager::GetInstance(0,0);
    if (iVar4 != 0) {
      iVar6 = *(int *)(iVar4 + 0x1c);
      if (iVar6 != 0) {
        if (*(uint *)(iVar6 + 0xc) < 0x1d) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (*(int *)(iVar6 + 0x80) != 0) {
          iVar6 = *(int *)(iVar4 + 0x1c);
          if (iVar6 != 0) {
            if (*(uint *)(iVar6 + 0xc) < 0x1d) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (*(int *)(iVar6 + 0x80) != 0) {
              Res2DManager::UpdateMaterialCount
                        (iVar4,*(undefined4 *)(*(int *)(iVar6 + 0x80) + 0x14),0);
              iVar6 = *(int *)(iVar4 + 0x1c);
              if (iVar6 != 0) {
                if (*(uint *)(iVar6 + 0xc) < 0x1d) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                if (*(int *)(iVar6 + 0x80) != 0) {
                  UnitUI::Free();
                  iVar6 = *(int *)(iVar4 + 0x1c);
                  if (iVar6 != 0) {
                    if (*(uint *)(iVar6 + 0xc) < 0x1d) {
                      func_0x00e89b48();
                      func_0x00e89944();
                    }
                    *(undefined4 *)(iVar6 + 0x80) = 0;
                    Res2DManager::UpdateMaterial(iVar4);
                    iVar4 = *(int *)(iVar4 + 0x20);
                    if (iVar4 != 0) {
                      if (*(uint *)(iVar4 + 0xc) < 0x1d) {
                        func_0x00e89b48();
                        func_0x00e89944();
                      }
                      *(undefined1 *)(iVar4 + 0x2c) = 0;
                      return;
                    }
                  }
                }
              }
            }
          }
          iVar6 = func_0x00e899f0();
          iVar4 = 0x141cf0c;
          if (cRam0141cf0c == '\0') {
            uVar5 = func_0x00e8e7f8(0x179);
            *(undefined4 *)PTR_DAT_0127d7b4 = uVar5;
            cRam0141cf0c = '\x01';
          }
          if (*(int *)(iVar6 + 8) != 0) {
            *(undefined4 *)(*(int *)(iVar6 + 8) + 8) = 0;
            iVar7 = *(int *)(iVar6 + 0xc);
            if (iVar7 != 0) {
              *(undefined4 *)(iVar7 + 8) = 0;
              *(undefined4 *)(iVar7 + 0x10) = 0;
              iVar4 = *(int *)(iVar6 + 0x10);
            }
            if (iVar7 != 0 && iVar4 != 0) {
              if (*(int *)(iVar4 + 0xc) == 0) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              puVar2 = PTR_DAT_0127d7b4;
              if (*(int *)(iVar4 + 0x10) != 0) {
                func_0x00e97d9c((int)register0x00000054 + -0x16c,1,*(undefined4 *)PTR_DAT_0127d7b4);
                uVar5 = (undefined4)((ulonglong)in_stack_fffffe90 >> 0x20);
                (*(code *)*uStack_168)(uVar5);
                iVar4 = *(int *)(iVar6 + 0x10);
                if (iVar4 != 0) {
                  if (*(uint *)(iVar4 + 0xc) < 2) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  if (*(int *)(iVar4 + 0x14) != 0) {
                    func_0x00e97d9c((int)register0x00000054 + -0x16c,1,*(undefined4 *)puVar2);
                    (*(code *)*uStack_168)(uVar5);
                    iVar4 = *(int *)(iVar6 + 0x10);
                    if (iVar4 != 0) {
                      if (*(uint *)(iVar4 + 0xc) < 3) {
                        func_0x00e89b48();
                        func_0x00e89944();
                      }
                      if (*(int *)(iVar4 + 0x18) != 0) {
                        func_0x00e97d9c((int)register0x00000054 + -0x16c,1,*(undefined4 *)puVar2);
                        (*(code *)*uStack_168)(uVar5);
                        iVar4 = *(int *)(iVar6 + 0x10);
                        if (iVar4 != 0) {
                          if (*(uint *)(iVar4 + 0xc) < 4) {
                            func_0x00e89b48();
                            func_0x00e89944();
                          }
                          if (*(int *)(iVar4 + 0x1c) != 0) {
                            func_0x00e97d9c((int)register0x00000054 + -0x16c,1,*(undefined4 *)puVar2
                                           );
                            (*(code *)*uStack_168)(uVar5);
                            *(undefined4 *)(iVar6 + 0x14) = 0;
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
          func_0x00e899f0();
          return;
        }
      }
      return;
    }
  }
  iVar6 = func_0x00e899f0();
  iVar4 = 0x141e2b8;
  fStack_1a0 = unaff_s16;
  if (cRam0141e2b8 == '\0') {
    uVar5 = func_0x00e8e7f8(0x377);
    *(undefined4 *)PTR_DAT_0127ef6c = uVar5;
    uVar5 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar5;
    uVar5 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar5;
    uVar5 = func_0x00e8e7f8(0x144);
    *(undefined4 *)PTR_DAT_0127d890 = uVar5;
    uVar5 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar5;
    cRam0141e2b8 = '\x01';
  }
  uVar5 = 0;
  uVar18 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar16 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar20 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  lStack_1b8 = (ulonglong)uVar18 << 0x20;
  uStack_1b0 = CONCAT44(uVar20,uVar16);
  lStack_1c8 = (ulonglong)uVar18 << 0x20;
  uStack_1c0 = CONCAT44(uVar20,uVar16);
  lStack_1d8 = (ulonglong)uVar18 << 0x20;
  uStack_1d0 = CONCAT44(uVar20,uVar16);
  lStack_1e8 = (ulonglong)uVar18 << 0x20;
  uStack_1e0 = CONCAT44(uVar20,uVar16);
  iVar7 = Res2DManager::GetInstance(0,0);
  if (iVar7 != 0) {
    iVar4 = *(int *)(iVar7 + 0x1c);
  }
  if (iVar7 == 0 || iVar4 == 0) goto LAB_001c8a2e;
  if (*(uint *)(iVar4 + 0xc) < 0x1d) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  iVar7 = *(int *)(iVar4 + 0x80);
  if (iVar7 == 0) {
    iVar7 = Res2DManager::GetInstance(0,0);
    if (iVar7 == 0) goto LAB_001c8a2e;
    Res2DManager::LoadImmediately(iVar7,0x1c,0);
    iVar7 = Res2DManager::GetInstance(0,0);
    if (iVar7 != 0) {
      iVar4 = *(int *)(iVar7 + 0x1c);
    }
    if (iVar7 == 0 || iVar4 == 0) goto LAB_001c8a2e;
    if (*(uint *)(iVar4 + 0xc) < 0x1d) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar7 = *(int *)(iVar4 + 0x80);
  }
  iVar4 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ef6c);
  UIBlock::_ctor(iVar4,0);
  *(int *)(iVar6 + 0x9c) = iVar4;
  puVar2 = PTR_DAT_0127ccd8;
  iVar8 = *(int *)PTR_DAT_0127ccd8;
  if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar8 = *(int *)puVar2;
  }
  uStack_1f8 = uVar5;
  uStack_1f4 = uVar18;
  uStack_1f0 = uVar16;
  uStack_1ec = uVar20;
  UnityEngine.Rect::_ctor
            (*(undefined4 *)(*(int *)(iVar8 + 0x50) + 0xc),&uStack_1f8,0,0,
             *(undefined4 *)(*(int *)(iVar8 + 0x50) + 8));
  if (iVar4 == 0) goto LAB_001c8a2e;
  UIControl::set_Rect(iVar4,uStack_1f8,uStack_1f4,uStack_1f0);
  uVar17 = *(undefined4 *)(iVar6 + 0x9c);
  func_0x00e97d5c(&uStack_1a8,0xf,iVar6);
  (*(code *)*puStack_1a4)(uStack_1a8,uVar17);
  puVar1 = PTR_DAT_0127d3a0;
  iVar4 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
  UIImage::_ctor(iVar4,0);
  *(int *)(iVar6 + 0x40) = iVar4;
  if (iVar4 == 0) goto LAB_001c8a2e;
  UIImage::AddObject(iVar4,iVar7,0,0);
  iVar4 = *(int *)(iVar6 + 0x40);
  if (iVar4 == 0) goto LAB_001c8a2e;
  UIImage::GetObjectRect(&uStack_208,iVar4,0);
  UIImage::set_Rect(iVar4,uStack_208,uStack_204,uStack_200);
  iVar8 = *(int *)(iVar6 + 0x40);
  iVar4 = *(int *)(*(int *)puVar2 + 0x50);
  uVar19 = FloatVectorAdd(CONCAT44(extraout_s3,*(undefined4 *)(iVar4 + 0xc)),
                          CONCAT44(extraout_s1,_UNK_001c7a2c),2);
  uStack_20c = 0;
  uStack_210 = 0;
  UnityEngine.Vector2::_ctor(&uStack_210,*(undefined4 *)(iVar4 + 8),(int)uVar19,0);
  if (iVar8 == 0) goto LAB_001c8a2e;
  UIImage::SetSize(iVar8,uStack_210,uStack_20c,0);
  iVar4 = func_0x00e919f4(*(undefined4 *)puVar1);
  UIImage::_ctor(iVar4,0);
  *(int *)(iVar6 + 0x44) = iVar4;
  if (iVar4 == 0) goto LAB_001c8a2e;
  UIImage::AddObject(iVar4,iVar7,0,1);
  iVar4 = *(int *)(iVar6 + 0x44);
  if (iVar4 == 0) goto LAB_001c8a2e;
  UIImage::GetObjectRect(&uStack_220,iVar4,0);
  UIImage::set_Rect(iVar4,uStack_220,uStack_21c,uStack_218);
  puVar2 = PTR_DAT_0127d890;
  iVar4 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d890);
  UIClickButton::_ctor(iVar4,0);
  *(int *)(iVar6 + 0x68) = iVar4;
  if (iVar4 == 0) goto LAB_001c8a2e;
  UIButtonBase::AddObject(iVar4,0,iVar7,0);
  if (*(int *)(iVar6 + 0x68) == 0) goto LAB_001c8a2e;
  UIButtonBase::AddObject(*(int *)(iVar6 + 0x68),1,iVar7,0);
  iVar4 = *(int *)(iVar6 + 0x68);
  if (iVar4 == 0) goto LAB_001c8a2e;
  UIButtonBase::GetObjectRect(&uStack_230,iVar4,0,0);
  UIClickButton::set_Rect(iVar4,uStack_230,uStack_22c,uStack_228);
  iVar4 = *(int *)(iVar6 + 0x68);
  if (iVar4 == 0) goto LAB_001c8a2e;
  UIClickButton::get_Rect(&lStack_240,iVar4,0);
  lStack_1b8 = lStack_240;
  uStack_1b0 = uStack_238;
  uVar17 = UnityEngine.Rect::get_xMin(&lStack_1b8,0);
  if (*(int *)(iVar6 + 0x68) == 0) goto LAB_001c8a2e;
  UIClickButton::get_Rect(&lStack_250,*(int *)(iVar6 + 0x68),0);
  lStack_1c8 = lStack_250;
  uStack_1c0 = uStack_248;
  uVar12 = UnityEngine.Rect::get_yMin(&lStack_1c8,0);
  if (*(int *)(iVar6 + 0x68) == 0) goto LAB_001c8a2e;
  UIClickButton::get_Rect(&lStack_260,*(int *)(iVar6 + 0x68),0);
  lStack_1d8 = lStack_260;
  uStack_1d0 = uStack_258;
  uVar13 = UnityEngine.Rect::get_width(&lStack_1d8,0);
  if (*(int *)(iVar6 + 0x68) == 0) goto LAB_001c8a2e;
  UIClickButton::get_Rect(&lStack_270,*(int *)(iVar6 + 0x68),0);
  uVar19 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),_UNK_001c7a34);
  uVar21 = FloatVectorAdd(CONCAT44(uVar17,uVar17),CONCAT44(extraout_s1_00,_UNK_001c7a30),2);
  uVar23 = FloatVectorAdd(CONCAT44(uVar13,uVar13),uVar19,2);
  uVar22 = FloatVectorAdd(CONCAT44(uVar12,uVar12),CONCAT44(extraout_s1_00,_UNK_001c7a30),2);
  lStack_1e8 = lStack_270;
  uStack_1e0 = uStack_268;
  uVar17 = UnityEngine.Rect::get_height(&lStack_1e8,0);
  uVar19 = FloatVectorAdd(CONCAT44(uVar17,uVar17),uVar19,2);
  uStack_280 = uVar5;
  uStack_27c = uVar18;
  uStack_278 = uVar16;
  uStack_274 = uVar20;
  UnityEngine.Rect::_ctor((int)uVar19,&uStack_280,(int)uVar21,(int)uVar22,(int)uVar23);
  UIClickButton::set_Rect(iVar4,uStack_280,uStack_27c,uStack_278);
  iVar4 = func_0x00e919f4(*(undefined4 *)puVar2);
  UIClickButton::_ctor(iVar4,0);
  *(int *)(iVar6 + 0x6c) = iVar4;
  if (iVar4 == 0) goto LAB_001c8a2e;
  UIButtonBase::AddObject(iVar4,0,iVar7,0);
  if (*(int *)(iVar6 + 0x6c) == 0) goto LAB_001c8a2e;
  UIButtonBase::AddObject(*(int *)(iVar6 + 0x6c),1,iVar7,0);
  iVar4 = *(int *)(iVar6 + 0x6c);
  if (iVar4 == 0) goto LAB_001c8a2e;
  UIButtonBase::GetObjectRect(&uStack_290,iVar4,0,0);
  UIClickButton::set_Rect(iVar4,uStack_290,uStack_28c,uStack_288);
  iVar4 = func_0x00e919f4(*(undefined4 *)puVar2);
  UIClickButton::_ctor(iVar4,0);
  *(int *)(iVar6 + 0x70) = iVar4;
  if (iVar4 == 0) goto LAB_001c8a2e;
  UIButtonBase::AddObject(iVar4,0,iVar7,0);
  if (*(int *)(iVar6 + 0x70) == 0) goto LAB_001c8a2e;
  UIButtonBase::AddObject(*(int *)(iVar6 + 0x70),1,iVar7,0);
  iVar4 = *(int *)(iVar6 + 0x70);
  if (iVar4 == 0) goto LAB_001c8a2e;
  UIButtonBase::GetObjectRect(&uStack_2a0,iVar4,0,0);
  UIClickButton::set_Rect(iVar4,uStack_2a0,uStack_29c,uStack_298);
  puVar3 = PTR_DAT_0127cb14;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar4 = GameApp::GetInstance(0,0);
  if (iVar4 == 0) goto LAB_001c8a2e;
  iVar4 = GameApp::get_TapJoyStatus(iVar4,0);
  if (iVar4 == 0) {
    if (*(int *)(iVar6 + 0x70) == 0) goto LAB_001c8a2e;
    UIControl::set_Visible(*(int *)(iVar6 + 0x70),0,0);
    if (*(int *)(iVar6 + 0x6c) == 0) goto LAB_001c8a2e;
    UIControl::set_Visible(*(int *)(iVar6 + 0x6c),0,0);
    if (*(int *)(iVar6 + 0x6c) == 0) goto LAB_001c8a2e;
    UIControl::set_Enable(*(int *)(iVar6 + 0x6c),0,0);
    if (*(int *)(iVar6 + 0x70) == 0) goto LAB_001c8a2e;
    UIControl::set_Enable(*(int *)(iVar6 + 0x70),0,0);
  }
  iVar4 = func_0x00e919f4(*(undefined4 *)puVar2);
  UIClickButton::_ctor(iVar4,0);
  *(int *)(iVar6 + 0x74) = iVar4;
  if (iVar4 == 0) goto LAB_001c8a2e;
  UIButtonBase::AddObject(iVar4,0,iVar7,0);
  if (*(int *)(iVar6 + 0x74) == 0) goto LAB_001c8a2e;
  UIButtonBase::AddObject(*(int *)(iVar6 + 0x74),1,iVar7,0);
  iVar4 = *(int *)(iVar6 + 0x74);
  if (iVar4 == 0) goto LAB_001c8a2e;
  UIButtonBase::GetObjectRect(&uStack_2b0,iVar4,0,0);
  UIClickButton::set_Rect(iVar4,uStack_2b0,uStack_2ac,uStack_2a8);
  iVar4 = func_0x00e919f4(*(undefined4 *)puVar2);
  UIClickButton::_ctor(iVar4,0);
  *(int *)(iVar6 + 0x78) = iVar4;
  if (iVar4 == 0) goto LAB_001c8a2e;
  UIButtonBase::AddObject(iVar4,0,iVar7,0);
  if (*(int *)(iVar6 + 0x78) == 0) goto LAB_001c8a2e;
  UIButtonBase::AddObject(*(int *)(iVar6 + 0x78),1,iVar7,0);
  iVar4 = *(int *)(iVar6 + 0x78);
  if (iVar4 == 0) goto LAB_001c8a2e;
  UIButtonBase::GetObjectRect(&uStack_2c0,iVar4,0,0);
  UIClickButton::set_Rect(iVar4,uStack_2c0,uStack_2bc,uStack_2b8);
  if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar4 = GameApp::GetInstance(0,0);
  if (iVar4 == 0) goto LAB_001c8a2e;
  iVar4 = GameApp::get_FlurryStatus(iVar4,0);
  if (iVar4 == 0) {
    if (*(int *)(iVar6 + 0x74) == 0) goto LAB_001c8a2e;
    UIControl::set_Visible(*(int *)(iVar6 + 0x74),0,0);
    if (*(int *)(iVar6 + 0x78) == 0) goto LAB_001c8a2e;
    UIControl::set_Visible(*(int *)(iVar6 + 0x78),0,0);
    if (*(int *)(iVar6 + 0x78) == 0) goto LAB_001c8a2e;
    UIControl::set_Enable(*(int *)(iVar6 + 0x78),0,0);
    if (*(int *)(iVar6 + 0x74) == 0) goto LAB_001c8a2e;
    UIControl::set_Enable(*(int *)(iVar6 + 0x74),0,0);
  }
  iVar4 = func_0x00e919f4(*(undefined4 *)puVar2);
  UIClickButton::_ctor(iVar4,0);
  *(int *)(iVar6 + 0x7c) = iVar4;
  if (iVar4 == 0) goto LAB_001c8a2e;
  UIButtonBase::AddObject(iVar4,0,iVar7,0);
  if (*(int *)(iVar6 + 0x7c) == 0) goto LAB_001c8a2e;
  UIButtonBase::AddObject(*(int *)(iVar6 + 0x7c),1,iVar7,0);
  iVar4 = *(int *)(iVar6 + 0x7c);
  if (iVar4 == 0) goto LAB_001c8a2e;
  UIButtonBase::GetObjectRect(&uStack_2d0,iVar4,0,0);
  UIClickButton::set_Rect(iVar4,uStack_2d0,uStack_2cc,uStack_2c8);
  iVar4 = func_0x00e919f4(*(undefined4 *)puVar2);
  UIClickButton::_ctor(iVar4,0);
  *(int *)(iVar6 + 0x80) = iVar4;
  if (iVar4 == 0) goto LAB_001c8a2e;
  UIButtonBase::AddObject(iVar4,0,iVar7,0);
  if (*(int *)(iVar6 + 0x80) == 0) goto LAB_001c8a2e;
  UIButtonBase::AddObject(*(int *)(iVar6 + 0x80),1,iVar7,0);
  iVar4 = *(int *)(iVar6 + 0x80);
  if (iVar4 == 0) goto LAB_001c8a2e;
  UIButtonBase::GetObjectRect(&uStack_2e0,iVar4,0,0);
  UIClickButton::set_Rect(iVar4,uStack_2e0,uStack_2dc,uStack_2d8);
  if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar4 = GameApp::GetInstance(0,0);
  if (iVar4 == 0) goto LAB_001c8a2e;
  iVar4 = GameApp::get_AdcolonyStatus(iVar4,0);
  if (iVar4 == 0) {
    if (*(int *)(iVar6 + 0x7c) == 0) goto LAB_001c8a2e;
    UIControl::set_Visible(*(int *)(iVar6 + 0x7c),0,0);
    if (*(int *)(iVar6 + 0x80) == 0) goto LAB_001c8a2e;
    UIControl::set_Visible(*(int *)(iVar6 + 0x80),0,0);
    if (*(int *)(iVar6 + 0x80) == 0) goto LAB_001c8a2e;
    UIControl::set_Enable(*(int *)(iVar6 + 0x80),0,0);
    if (*(int *)(iVar6 + 0x7c) == 0) goto LAB_001c8a2e;
    UIControl::set_Enable(*(int *)(iVar6 + 0x7c),0,0);
  }
  iVar4 = func_0x00e919f4(*(undefined4 *)puVar2);
  UIClickButton::_ctor(iVar4,0);
  *(int *)(iVar6 + 0x94) = iVar4;
  if (iVar4 == 0) goto LAB_001c8a2e;
  UIButtonBase::AddObject(iVar4,0,iVar7,0);
  if (*(int *)(iVar6 + 0x94) == 0) goto LAB_001c8a2e;
  UIButtonBase::AddObject(*(int *)(iVar6 + 0x94),1,iVar7,0);
  iVar4 = *(int *)(iVar6 + 0x94);
  if (iVar4 == 0) goto LAB_001c8a2e;
  UIButtonBase::GetObjectRect(&uStack_2f0,iVar4,0,0);
  UIClickButton::set_Rect(iVar4,uStack_2f0,uStack_2ec,uStack_2e8);
  iVar4 = func_0x00e919f4(*(undefined4 *)puVar2);
  UIClickButton::_ctor(iVar4,0);
  *(int *)(iVar6 + 0x98) = iVar4;
  if (iVar4 == 0) goto LAB_001c8a2e;
  UIButtonBase::AddObject(iVar4,0,iVar7,0);
  if (*(int *)(iVar6 + 0x98) == 0) goto LAB_001c8a2e;
  UIButtonBase::AddObject(*(int *)(iVar6 + 0x98),1,iVar7,0);
  iVar4 = *(int *)(iVar6 + 0x98);
  if (iVar4 == 0) goto LAB_001c8a2e;
  UIButtonBase::GetObjectRect(&uStack_300,iVar4,0,0);
  UIClickButton::set_Rect(iVar4,uStack_300,uStack_2fc,uStack_2f8);
  if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar4 = GameApp::GetInstance(0,0);
  if (iVar4 == 0) goto LAB_001c8a2e;
  iVar4 = GameApp::get_NativeXStatus(iVar4,0);
  if (iVar4 == 0) {
    if (*(int *)(iVar6 + 0x94) == 0) goto LAB_001c8a2e;
    UIControl::set_Visible(*(int *)(iVar6 + 0x94),0,0);
    if (*(int *)(iVar6 + 0x98) == 0) goto LAB_001c8a2e;
    UIControl::set_Visible(*(int *)(iVar6 + 0x98),0,0);
    if (*(int *)(iVar6 + 0x98) == 0) goto LAB_001c8a2e;
    UIControl::set_Enable(*(int *)(iVar6 + 0x98),0,0);
    if (*(int *)(iVar6 + 0x94) == 0) goto LAB_001c8a2e;
    UIControl::set_Enable(*(int *)(iVar6 + 0x94),0,0);
  }
  iVar4 = func_0x00e919f4(*(undefined4 *)puVar1);
  UIImage::_ctor(iVar4,0);
  *(int *)(iVar6 + 0x84) = iVar4;
  if (iVar4 == 0) goto LAB_001c8a2e;
  UIImage::AddObject(iVar4,iVar7,0,8);
  iVar4 = *(int *)(iVar6 + 0x84);
  if (iVar4 == 0) goto LAB_001c8a2e;
  UIImage::GetObjectRect(&uStack_310,iVar4,0);
  UIImage::set_Rect(iVar4,uStack_310,uStack_30c,uStack_308);
  iVar4 = func_0x00e919f4(*(undefined4 *)puVar2);
  UIClickButton::_ctor(iVar4,0);
  *(int *)(iVar6 + 0x88) = iVar4;
  if (iVar4 == 0) goto LAB_001c8a2e;
  UIButtonBase::AddObject(iVar4,0,iVar7,0);
  if (*(int *)(iVar6 + 0x88) == 0) goto LAB_001c8a2e;
  UIButtonBase::AddObject(*(int *)(iVar6 + 0x88),1,iVar7,0);
  iVar4 = *(int *)(iVar6 + 0x88);
  if (iVar4 == 0) goto LAB_001c8a2e;
  UIButtonBase::GetObjectRect(&uStack_320,iVar4,0,0);
  UIClickButton::set_Rect(iVar4,uStack_320,uStack_31c,uStack_318);
  iVar4 = func_0x00e919f4(*(undefined4 *)puVar1);
  UIImage::_ctor(iVar4,0);
  *(int *)(iVar6 + 0x8c) = iVar4;
  if (iVar4 == 0) goto LAB_001c8a2e;
  UIImage::AddObject(iVar4,iVar7,0,10);
  iVar4 = *(int *)(iVar6 + 0x8c);
  if (iVar4 == 0) goto LAB_001c8a2e;
  UIImage::GetObjectRect(&uStack_330,iVar4,0);
  UIImage::set_Rect(iVar4,uStack_330,uStack_32c,uStack_328);
  iVar4 = func_0x00e919f4(*(undefined4 *)puVar2);
  UIClickButton::_ctor(iVar4,0);
  *(int *)(iVar6 + 0x90) = iVar4;
  if (iVar4 == 0) goto LAB_001c8a2e;
  UIButtonBase::AddObject(iVar4,0,iVar7,0);
  if (*(int *)(iVar6 + 0x90) == 0) goto LAB_001c8a2e;
  UIButtonBase::AddObject(*(int *)(iVar6 + 0x90),1,iVar7,0);
  iVar4 = *(int *)(iVar6 + 0x90);
  if (iVar4 == 0) goto LAB_001c8a2e;
  UIButtonBase::GetObjectRect(&uStack_340,iVar4,0,0);
  UIClickButton::set_Rect(iVar4,uStack_340,uStack_33c,uStack_338);
  iVar4 = func_0x00e919f4(*(undefined4 *)puVar2);
  UIClickButton::_ctor(iVar4,0);
  *(int *)(iVar6 + 0xa0) = iVar4;
  if (iVar4 == 0) goto LAB_001c8a2e;
  UIButtonBase::AddObject(iVar4,0,iVar7,0);
  if (*(int *)(iVar6 + 0xa0) == 0) goto LAB_001c8a2e;
  UIButtonBase::AddObject(*(int *)(iVar6 + 0xa0),1,iVar7,0);
  iVar4 = *(int *)(iVar6 + 0xa0);
  if (iVar4 == 0) goto LAB_001c8a2e;
  UIButtonBase::GetObjectRect(&uStack_350,iVar4,0,0);
  UIClickButton::set_Rect(iVar4,uStack_350,uStack_34c,uStack_348);
  iVar4 = func_0x00e919f4(*(undefined4 *)puVar2);
  UIClickButton::_ctor(iVar4,0);
  *(int *)(iVar6 + 0x4c) = iVar4;
  if (iVar4 == 0) goto LAB_001c8a2e;
  UIButtonBase::AddObject(iVar4,0,iVar7,0);
  if (*(int *)(iVar6 + 0x4c) == 0) goto LAB_001c8a2e;
  UIButtonBase::AddObject(*(int *)(iVar6 + 0x4c),1,iVar7,0);
  iVar4 = *(int *)(iVar6 + 0x4c);
  if (iVar4 == 0) goto LAB_001c8a2e;
  UIButtonBase::GetObjectRect(&uStack_360,iVar4,0,0);
  UIClickButton::set_Rect(iVar4,uStack_360,uStack_35c,uStack_358);
  iVar4 = func_0x00e919f4(*(undefined4 *)puVar2);
  UIClickButton::_ctor(iVar4,0);
  *(int *)(iVar6 + 0x54) = iVar4;
  if (iVar4 == 0) goto LAB_001c8a2e;
  UIButtonBase::AddObject(iVar4,0,iVar7,0);
  if (*(int *)(iVar6 + 0x54) == 0) goto LAB_001c8a2e;
  UIButtonBase::AddObject(*(int *)(iVar6 + 0x54),1,iVar7,0);
  iVar4 = *(int *)(iVar6 + 0x54);
  if (iVar4 == 0) goto LAB_001c8a2e;
  UIButtonBase::GetObjectRect(&uStack_370,iVar4,0,0);
  UIClickButton::set_Rect(iVar4,uStack_370,uStack_36c,uStack_368);
  if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar4 = GameApp::GetInstance(0,0);
  if (iVar4 == 0) goto LAB_001c8a2e;
  iVar4 = GameApp::get_SponsorPayStatus(iVar4,0);
  if (iVar4 == 0) {
    if (*(int *)(iVar6 + 0x4c) == 0) goto LAB_001c8a2e;
    UIControl::set_Visible(*(int *)(iVar6 + 0x4c),0,0);
    if (*(int *)(iVar6 + 0x54) == 0) goto LAB_001c8a2e;
    UIControl::set_Visible(*(int *)(iVar6 + 0x54),0,0);
    if (*(int *)(iVar6 + 0x4c) == 0) goto LAB_001c8a2e;
    UIControl::set_Enable(*(int *)(iVar6 + 0x4c),0,0);
    if (*(int *)(iVar6 + 0x54) == 0) goto LAB_001c8a2e;
    UIControl::set_Enable(*(int *)(iVar6 + 0x54),0,0);
  }
  iVar4 = func_0x00e919f4(*(undefined4 *)puVar2);
  UIClickButton::_ctor(iVar4,0);
  *(int *)(iVar6 + 0x48) = iVar4;
  if (iVar4 == 0) goto LAB_001c8a2e;
  UIButtonBase::AddObject(iVar4,0,iVar7,0);
  if (*(int *)(iVar6 + 0x48) == 0) goto LAB_001c8a2e;
  UIButtonBase::AddObject(*(int *)(iVar6 + 0x48),1,iVar7,0);
  iVar4 = *(int *)(iVar6 + 0x48);
  if (iVar4 == 0) goto LAB_001c8a2e;
  UIButtonBase::GetObjectRect(&uStack_380,iVar4,0,0);
  UIClickButton::set_Rect(iVar4,uStack_380,uStack_37c,uStack_378);
  if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar4 = GameApp::GetInstance(0,0);
  if (iVar4 == 0) goto LAB_001c8a2e;
  iVar4 = GameApp::get_TapJoyStatus(iVar4,0);
  if (iVar4 == 0) {
    if (*(int *)(iVar6 + 0x48) == 0) goto LAB_001c8a2e;
    UIControl::set_Visible(*(int *)(iVar6 + 0x48),0,0);
    if (*(int *)(iVar6 + 0x48) == 0) goto LAB_001c8a2e;
    UIControl::set_Enable(*(int *)(iVar6 + 0x48),0,0);
  }
  iVar4 = func_0x00e919f4(*(undefined4 *)puVar1);
  UIImage::_ctor(iVar4,0);
  *(int *)(iVar6 + 0xa4) = iVar4;
  if (iVar4 == 0) goto LAB_001c8a2e;
  UIImage::AddObject(iVar4,iVar7,0,0x11);
  iVar4 = *(int *)(iVar6 + 0xa4);
  if (iVar4 == 0) goto LAB_001c8a2e;
  UIImage::GetObjectRect(&uStack_390,iVar4,0);
  UIImage::set_Rect(iVar4,uStack_390,uStack_38c,uStack_388);
  if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar4 = GameApp::GetInstance(0,0);
  if (iVar4 == 0) goto LAB_001c8a2e;
  iVar4 = GameApp::get_AppStatus(iVar4,0);
  if ((iVar4 == 1) && (iVar4 = UnityEngine.Application::get_systemLanguage(0,0), iVar4 != 6)) {
    if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar4 = GameApp::GetInstance(0,0);
    if (iVar4 == 0) goto LAB_001c8a2e;
    iVar4 = GameApp::get_SponsorPayStatus(iVar4,0);
    if (iVar4 == 1) {
      FlurryScript::PlayFyber(0,0);
    }
  }
  uVar5 = *(undefined4 *)(iVar6 + 0x40);
  func_0x00e97d5c(&uStack_1a8,0xf,iVar6);
  (*(code *)*puStack_1a4)(uStack_1a8,uVar5);
  uVar5 = *(undefined4 *)(iVar6 + 0x44);
  func_0x00e97d5c(&uStack_1a8,0xf,iVar6);
  (*(code *)*puStack_1a4)(uStack_1a8,uVar5);
  uVar5 = *(undefined4 *)(iVar6 + 0x68);
  func_0x00e97d5c(&uStack_1a8,0xf,iVar6);
  (*(code *)*puStack_1a4)(uStack_1a8,uVar5);
  uVar5 = *(undefined4 *)(iVar6 + 0x6c);
  func_0x00e97d5c(&uStack_1a8,0xf,iVar6);
  (*(code *)*puStack_1a4)(uStack_1a8,uVar5);
  uVar5 = *(undefined4 *)(iVar6 + 0x70);
  func_0x00e97d5c(&uStack_1a8,0xf,iVar6);
  (*(code *)*puStack_1a4)(uStack_1a8,uVar5);
  uVar5 = *(undefined4 *)(iVar6 + 0x54);
  func_0x00e97d5c(&uStack_1a8,0xf,iVar6);
  (*(code *)*puStack_1a4)(uStack_1a8,uVar5);
  uVar5 = *(undefined4 *)(iVar6 + 0x4c);
  func_0x00e97d5c(&uStack_1a8,0xf,iVar6);
  (*(code *)*puStack_1a4)(uStack_1a8,uVar5);
  uVar5 = *(undefined4 *)(iVar6 + 0x48);
  func_0x00e97d5c(&uStack_1a8,0xf,iVar6);
  (*(code *)*puStack_1a4)(uStack_1a8,uVar5);
  uVar5 = *(undefined4 *)(iVar6 + 0x74);
  func_0x00e97d5c(&uStack_1a8,0xf,iVar6);
  (*(code *)*puStack_1a4)(uStack_1a8,uVar5);
  uVar5 = *(undefined4 *)(iVar6 + 0x78);
  func_0x00e97d5c(&uStack_1a8,0xf,iVar6);
  (*(code *)*puStack_1a4)(uStack_1a8,uVar5);
  uVar5 = *(undefined4 *)(iVar6 + 0x84);
  func_0x00e97d5c(&uStack_1a8,0xf,iVar6);
  (*(code *)*puStack_1a4)(uStack_1a8,uVar5);
  uVar5 = *(undefined4 *)(iVar6 + 0x88);
  func_0x00e97d5c(&uStack_1a8,0xf,iVar6);
  (*(code *)*puStack_1a4)(uStack_1a8,uVar5);
  uVar5 = *(undefined4 *)(iVar6 + 0x8c);
  func_0x00e97d5c(&uStack_1a8,0xf,iVar6);
  (*(code *)*puStack_1a4)(uStack_1a8,uVar5);
  uVar5 = *(undefined4 *)(iVar6 + 0x90);
  func_0x00e97d5c(&uStack_1a8,0xf,iVar6);
  (*(code *)*puStack_1a4)(uStack_1a8,uVar5);
  uVar5 = *(undefined4 *)(iVar6 + 0x7c);
  func_0x00e97d5c(&uStack_1a8,0xf,iVar6);
  (*(code *)*puStack_1a4)(uStack_1a8,uVar5);
  uVar5 = *(undefined4 *)(iVar6 + 0x80);
  func_0x00e97d5c(&uStack_1a8,0xf,iVar6);
  (*(code *)*puStack_1a4)(uStack_1a8,uVar5);
  uVar5 = *(undefined4 *)(iVar6 + 0x94);
  func_0x00e97d5c(&uStack_1a8,0xf,iVar6);
  (*(code *)*puStack_1a4)(uStack_1a8,uVar5);
  uVar5 = *(undefined4 *)(iVar6 + 0x98);
  func_0x00e97d5c(&uStack_1a8,0xf,iVar6);
  (*(code *)*puStack_1a4)(uStack_1a8,uVar5);
  uVar5 = *(undefined4 *)(iVar6 + 0xa0);
  func_0x00e97d5c(&uStack_1a8,0xf,iVar6);
  (*(code *)*puStack_1a4)(uStack_1a8,uVar5);
  uVar5 = *(undefined4 *)(iVar6 + 0xa4);
  func_0x00e97d5c(&uStack_1a8,0xf,iVar6);
  (*(code *)*puStack_1a4)(uStack_1a8,uVar5);
  if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar4 = GameApp::GetInstance(0,0);
  if ((iVar4 == 0) || (iVar4 = GameApp::GetUserState(iVar4,0), iVar4 == 0)) goto LAB_001c8a2e;
  iVar7 = UserState::GetFacebook(iVar4,0);
  if (iVar7 == 1) {
    if (*(int *)(iVar6 + 0x88) == 0) goto LAB_001c8a2e;
    UIControl::set_Enable(*(int *)(iVar6 + 0x88),0,0);
    if (*(int *)(iVar6 + 0x88) == 0) goto LAB_001c8a2e;
    UIControl::set_Visible(*(int *)(iVar6 + 0x88),0,0);
    if (*(int *)(iVar6 + 0x84) == 0) goto LAB_001c8a2e;
    UIControl::set_Enable(*(int *)(iVar6 + 0x84),0,0);
    if (*(int *)(iVar6 + 0x84) == 0) goto LAB_001c8a2e;
    UIControl::set_Visible(*(int *)(iVar6 + 0x84),0,0);
  }
  iVar4 = UserState::GetTwitter(iVar4,0);
  if (iVar4 == 1) {
    if (*(int *)(iVar6 + 0x90) == 0) goto LAB_001c8a2e;
    UIControl::set_Enable(*(int *)(iVar6 + 0x90),0,0);
    if (*(int *)(iVar6 + 0x90) == 0) goto LAB_001c8a2e;
    UIControl::set_Visible(*(int *)(iVar6 + 0x90),0,0);
    if (*(int *)(iVar6 + 0x8c) == 0) goto LAB_001c8a2e;
    UIControl::set_Enable(*(int *)(iVar6 + 0x8c),0,0);
    if (*(int *)(iVar6 + 0x8c) == 0) goto LAB_001c8a2e;
    UIControl::set_Visible(*(int *)(iVar6 + 0x8c),0,0);
  }
  if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar4 = GameApp::GetInstance(0,0);
  if (iVar4 == 0) goto LAB_001c8a2e;
  iVar4 = GameApp::get_AppStatus(iVar4,0);
  if (iVar4 == 1) {
    if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar4 = GameApp::GetInstance(0,0);
    if ((iVar4 == 0) || (iVar4 = GameApp::GetUserState(iVar4,0), iVar4 == 0)) goto LAB_001c8a2e;
    iVar4 = UserState::GetRewardStatus(iVar4,0);
    if (iVar4 == 2) goto LAB_001c891a;
    if (*(int *)(iVar6 + 0xa0) == 0) goto LAB_001c8a2e;
    UIControl::set_Enable(*(int *)(iVar6 + 0xa0),1,0);
    if (*(int *)(iVar6 + 0xa0) == 0) goto LAB_001c8a2e;
    UIControl::set_Visible(*(int *)(iVar6 + 0xa0),1,0);
    if (*(int *)(iVar6 + 0xa4) == 0) goto LAB_001c8a2e;
    UIControl::set_Visible(*(int *)(iVar6 + 0xa4),1,0);
  }
  else {
LAB_001c891a:
    if (*(int *)(iVar6 + 0xa0) == 0) goto LAB_001c8a2e;
    UIControl::set_Enable(*(int *)(iVar6 + 0xa0),0,0);
    if (*(int *)(iVar6 + 0xa0) == 0) goto LAB_001c8a2e;
    UIControl::set_Visible(*(int *)(iVar6 + 0xa0),0,0);
    if (*(int *)(iVar6 + 0xa4) == 0) goto LAB_001c8a2e;
    UIControl::set_Visible(*(int *)(iVar6 + 0xa4),0,0);
    if (*(int *)(iVar6 + 0xa4) == 0) goto LAB_001c8a2e;
    UIControl::set_Enable(*(int *)(iVar6 + 0xa4),0,0);
  }
  if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar4 = GameApp::GetInstance(0,0);
  if (iVar4 == 0) goto LAB_001c8a2e;
  iVar4 = GameApp::get_RushStatus(iVar4,0);
  if (iVar4 == 0) {
    if (*(int *)(iVar6 + 0xa0) == 0) goto LAB_001c8a2e;
    UIControl::set_Visible(*(int *)(iVar6 + 0xa0),0,0);
    if (*(int *)(iVar6 + 0xa0) == 0) goto LAB_001c8a2e;
    UIControl::set_Enable(*(int *)(iVar6 + 0xa0),0,0);
    if (*(int *)(iVar6 + 0xa4) == 0) goto LAB_001c8a2e;
    UIControl::set_Enable(*(int *)(iVar6 + 0xa4),0,0);
    if (*(int *)(iVar6 + 0xa4) == 0) goto LAB_001c8a2e;
    UIControl::set_Visible(*(int *)(iVar6 + 0xa4),0,0);
  }
  iVar7 = *(int *)(iVar6 + 0x3c);
  iVar4 = 0;
  if (iVar7 != 0) {
    iVar4 = *(int *)(iVar7 + 0x24);
  }
  if (iVar7 != 0 && iVar4 != 0) {
    UIManager::SetEnable(iVar4,0,0);
    UIPanelX::SetUIHandler(iVar6,iVar6,0);
    return;
  }
LAB_001c8a2e:
  func_0x00e899f0();
  return;
}



// void TowerScript__Update (TowerScript_o* __this, const MethodInfo* method);
// RVA 0x1c314c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void TowerScript::Update(int param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  float fVar8;
  int *piVar9;
  int *piVar10;
  int iVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  uint uVar14;
  int *piVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  uint uVar18;
  undefined4 extraout_s1;
  undefined8 uVar19;
  undefined4 extraout_s1_00;
  undefined4 extraout_s3;
  float unaff_s16;
  undefined4 uVar20;
  undefined8 uVar21;
  undefined8 unaff_d11;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined4 uStack_380;
  undefined4 uStack_37c;
  undefined4 uStack_378;
  undefined4 uStack_370;
  undefined4 uStack_36c;
  undefined4 uStack_368;
  undefined4 uStack_360;
  undefined4 uStack_35c;
  undefined4 uStack_358;
  undefined4 uStack_350;
  undefined4 uStack_34c;
  undefined4 uStack_348;
  undefined4 uStack_340;
  undefined4 uStack_33c;
  undefined4 uStack_338;
  undefined4 uStack_330;
  undefined4 uStack_32c;
  undefined4 uStack_328;
  undefined4 uStack_320;
  undefined4 uStack_31c;
  undefined4 uStack_318;
  undefined4 uStack_310;
  undefined4 uStack_30c;
  undefined4 uStack_308;
  undefined4 uStack_300;
  undefined4 uStack_2fc;
  undefined4 uStack_2f8;
  undefined4 uStack_2f0;
  undefined4 uStack_2ec;
  undefined4 uStack_2e8;
  undefined4 uStack_2e0;
  undefined4 uStack_2dc;
  undefined4 uStack_2d8;
  undefined4 uStack_2d0;
  undefined4 uStack_2cc;
  undefined4 uStack_2c8;
  undefined4 uStack_2c0;
  undefined4 uStack_2bc;
  undefined4 uStack_2b8;
  undefined4 uStack_2b0;
  undefined4 uStack_2ac;
  undefined4 uStack_2a8;
  undefined4 uStack_2a0;
  undefined4 uStack_29c;
  undefined4 uStack_298;
  undefined4 uStack_290;
  undefined4 uStack_28c;
  undefined4 uStack_288;
  undefined4 uStack_280;
  undefined4 uStack_27c;
  undefined4 uStack_278;
  undefined4 uStack_270;
  uint uStack_26c;
  undefined4 uStack_268;
  undefined4 uStack_264;
  longlong lStack_260;
  undefined8 uStack_258;
  longlong lStack_250;
  undefined8 uStack_248;
  longlong lStack_240;
  undefined8 uStack_238;
  longlong lStack_230;
  undefined8 uStack_228;
  undefined4 uStack_220;
  undefined4 uStack_21c;
  undefined4 uStack_218;
  undefined4 uStack_210;
  undefined4 uStack_20c;
  undefined4 uStack_208;
  undefined4 uStack_200;
  undefined4 uStack_1fc;
  undefined4 uStack_1f8;
  undefined4 uStack_1f4;
  undefined4 uStack_1f0;
  undefined4 uStack_1e8;
  uint uStack_1e4;
  undefined4 uStack_1e0;
  undefined4 uStack_1dc;
  longlong lStack_1d8;
  undefined8 uStack_1d0;
  longlong lStack_1c8;
  undefined8 uStack_1c0;
  longlong lStack_1b8;
  undefined8 uStack_1b0;
  longlong lStack_1a8;
  undefined8 uStack_1a0;
  undefined4 uStack_198;
  undefined4 *puStack_194;
  float fStack_190;
  undefined4 *puVar24;
  undefined8 in_stack_fffffea0;
  undefined1 auStack_156 [110];
  undefined8 uStack_e8;
  undefined4 uStack_e0;
  undefined1 auStack_dc [16];
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined1 auStack_c0 [12];
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined8 uStack_a8;
  undefined4 uStack_a0;
  undefined1 auStack_9c [12];
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined1 auStack_78 [12];
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined1 auStack_54 [12];
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined8 uStack_3c;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 *puStack_2c;
  
  if (cRam0141e2b0 == '\0') {
    uVar4 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar4;
    uVar4 = func_0x00e8e7f8(8);
    *(undefined4 *)PTR_DAT_0127c370 = uVar4;
    uVar4 = func_0x00e8e7f8(0x16b);
    *(undefined4 *)PTR_DAT_0127d288 = uVar4;
    uVar4 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar4;
    uVar4 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar4;
    uVar4 = func_0x00e8e7f8(0x376);
    *(undefined4 *)PTR_DAT_0127d370 = uVar4;
    uVar4 = func_0x00e8e864(0x800001d3);
    *(undefined4 *)PTR_DAT_0127d25c = uVar4;
    uVar4 = func_0x00e8f1d0(0x461);
    *(undefined4 *)PTR_DAT_0127d3d4 = uVar4;
    cRam0141e2b0 = '\x01';
  }
  uStack_3c = 0;
  uStack_34 = 0;
  if (*(int *)(param_1 + 0x24) != 0) {
    iVar5 = Timer::Ready(*(int *)(param_1 + 0x24),0);
    puVar2 = PTR_DAT_0127cb14;
    if (iVar5 != 1) {
      return;
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar5 = GameApp::GetInstance(0,0);
    if (((iVar5 != 0) && (iVar5 = GameApp::GetGameWorld(iVar5,0), iVar5 != 0)) &&
       (iVar5 = GameWorld::GetEnemies(iVar5,0), iVar5 != 0)) {
      func_0x00e97d5c(&uStack_30,0x17,iVar5);
      uVar4 = (*(code *)*puStack_2c)(uStack_30);
      uVar16 = *(undefined4 *)PTR_DAT_0127c370;
      func_0x00e87108(uVar16);
      iVar6 = func_0x00e860a0(uVar16,uVar4);
      func_0x00e97d5c(&uStack_30,0x1c,iVar5);
      iVar7 = (*(code *)*puStack_2c)(uStack_30);
      if (iVar7 != 0) {
        func_0x00e97d9c(&uStack_30,3,*(undefined4 *)PTR_DAT_0127d288);
        (*(code *)*puStack_2c)(uStack_30,iVar6,0);
        puVar1 = PTR_DAT_0127cac4;
        if (iVar6 != 0) {
          piVar15 = (int *)0x0;
          uVar18 = 0;
          unaff_s16 = fRam001c76d0;
          while ((int)uVar18 < (int)*(uint *)(iVar6 + 0xc)) {
            if (*(uint *)(iVar6 + 0xc) <= uVar18) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            uVar4 = *(undefined4 *)(iVar6 + 0x10 + uVar18 * 4);
            func_0x00e97d5c(&uStack_30,0x1e,iVar5);
            piVar9 = (int *)(*(code *)*puStack_2c)(uStack_30,uVar4);
            if (piVar9 == (int *)0x0) {
LAB_001c73c2:
              piVar9 = (int *)0x0;
            }
            else {
              uVar14 = (uint)*(byte *)(*(int *)puVar1 + 0xa8);
              if (*(byte *)(*piVar9 + 0xa8) < uVar14) goto LAB_001c73c2;
              if (*(int *)(*(int *)(*piVar9 + 0x58) + uVar14 * 4 + -4) != *(int *)puVar1) {
                piVar9 = (int *)0x0;
              }
            }
            iVar7 = UnityEngine.Component::get_transform(param_1,0);
            if (((iVar7 == 0) ||
                (UnityEngine.Transform::get_position(&uStack_48,iVar7,0), piVar9 == (int *)0x0)) ||
               (iVar7 = Enemy::GetTransform(piVar9,0), iVar7 == 0)) goto LAB_001c76cc;
            UnityEngine.Transform::get_position(auStack_54,iVar7,0);
            fVar8 = (float)UnityEngine.Vector3::Distance(0,uStack_48,uStack_44,uStack_40);
            uVar18 = uVar18 + 1;
            if (fVar8 < unaff_s16 && fVar8 < *(float *)(param_1 + 0x10)) {
              piVar15 = piVar9;
              unaff_s16 = fVar8;
            }
          }
          if (piVar15 == (int *)0x0) {
            return;
          }
          iVar5 = UnityEngine.Component::get_transform(param_1,0);
          if (iVar5 != 0) {
            UnityEngine.Transform::get_position(&uStack_60,iVar5,0);
            UnityEngine.Vector3::get_one(&uStack_6c,0,0);
            UnityEngine.Vector3::op_Multiply(auStack_78,0,uStack_6c,uStack_68);
            UnityEngine.Vector3::op_Addition(&uStack_84,0,uStack_60,uStack_5c);
            iVar5 = Enemy::GetTransform(piVar15,0);
            if (iVar5 != 0) {
              UnityEngine.Transform::get_position(&uStack_90,iVar5,0);
              iVar5 = UnityEngine.Component::get_transform(param_1,0);
              if (iVar5 != 0) {
                UnityEngine.Transform::get_position(auStack_9c,iVar5,0);
                UnityEngine.Vector3::op_Subtraction(&uStack_a8,0,uStack_90,uStack_8c);
                uStack_34 = uStack_a0;
                uStack_3c = uStack_a8;
                UnityEngine.Vector3::get_normalized(&uStack_b4,&uStack_3c,0);
                UnityEngine.Vector3::op_Multiply(auStack_c0,0,uStack_b4,uStack_b0);
                UnityEngine.Vector3::op_Addition(&uStack_cc,0,uStack_84,uStack_80);
                piVar10 = (int *)UnityEngine.Resources::Load(0,*(undefined4 *)PTR_DAT_0127d3d4,0);
                piVar9 = (int *)0x0;
                if (piVar10 != (int *)0x0) {
                  if (*piVar10 != *(int *)PTR_DAT_0127c750) {
                    piVar10 = (int *)0x0;
                  }
                  piVar9 = piVar10;
                }
                UnityEngine.Quaternion::LookRotation(auStack_dc,0,uStack_b4,uStack_b0);
                piVar9 = (int *)UnityEngine.Object::Instantiate(0,piVar9,uStack_cc,uStack_c8);
                if (((piVar9 != (int *)0x0) && (*piVar9 == *(int *)PTR_DAT_0127c750)) &&
                   ((piVar9 != (int *)0x0 &&
                    (iVar5 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                       (piVar9,*(undefined4 *)PTR_DAT_0127d25c), iVar5 != 0)))) {
                  *(undefined4 *)(iVar5 + 0x48) = uStack_b4;
                  *(undefined4 *)(iVar5 + 0x4c) = uStack_b0;
                  *(undefined4 *)(iVar5 + 0x50) = uStack_ac;
                  *(undefined4 *)(iVar5 + 0x5c) = *(undefined4 *)(param_1 + 0x18);
                  *(undefined4 *)(iVar5 + 0x58) = *(undefined4 *)(param_1 + 0x1c);
                  *(undefined4 *)(iVar5 + 0x54) = 0;
                  *(undefined4 *)(iVar5 + 0x6c) = 0x41000000;
                  *(undefined4 *)(iVar5 + 0x70) = *(undefined4 *)(param_1 + 0x14);
                  ProjectileScript::set_GunType(iVar5,3,0);
                  iVar6 = Enemy::GetTransform(piVar15,0);
                  if (iVar6 != 0) {
                    UnityEngine.Transform::get_position(&uStack_e8,iVar6,0);
                    *(undefined4 *)(iVar5 + 0x2c) = uStack_e0;
                    *(undefined8 *)(iVar5 + 0x24) = uStack_e8;
                    iVar5 = *(int *)puVar2;
                    if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
                      func_0x00e97f1c();
                    }
                    iVar5 = GameApp::GetInstance(0,0);
                    if ((iVar5 != 0) && (iVar5 = GameApp::GetGameMode(iVar5,0), iVar5 != 0)) {
                      iVar5 = GameMode::IsMultiPlayer(iVar5,0);
                      if (iVar5 == 1) {
                        uVar4 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d370);
                        PlayerFireRocketRequest::_ctor(uVar4,3,uStack_cc,uStack_c8);
                        iVar5 = *(int *)puVar2;
                        if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
                          func_0x00e97f1c();
                        }
                        iVar5 = GameApp::GetInstance(0,0);
                        if ((iVar5 == 0) ||
                           (iVar5 = GameApp::GetNetworkManager(iVar5,0), iVar5 == 0))
                        goto LAB_001c76cc;
                        NetworkManager::SendRequest(iVar5,uVar4,0);
                      }
                      if (*(int *)(param_1 + 0x24) != 0) {
                        Timer::Do(*(int *)(param_1 + 0x24),0);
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
LAB_001c76cc:
  iVar5 = func_0x00e899f0();
  uVar4 = uRam001c78a4;
  if (cRam0141e2b4 == '\0') {
    uVar16 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar16;
    uVar16 = func_0x00e8f1d0(0x497);
    *(undefined4 *)PTR_DAT_0127f044 = uVar16;
    uVar16 = func_0x00e8f1d0(0x498);
    *(undefined4 *)PTR_DAT_0127f048 = uVar16;
    cRam0141e2b4 = '\x01';
  }
  puVar2 = PTR_DAT_0127cb14;
  *(undefined4 *)(iVar5 + 0x5c) = *(undefined4 *)PTR_DAT_0127f044;
  if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar6 = GameApp::GetInstance(0,0);
  if (iVar6 != 0) {
    uVar16 = GameApp::get_UUID(iVar6,0);
    *(undefined4 *)(iVar5 + 0x60) = uVar16;
    *(undefined4 *)(iVar5 + 100) = *(undefined4 *)PTR_DAT_0127f048;
    UIPanelX::_ctor(iVar5,0);
    *(undefined4 *)(iVar5 + 0x3c) = uVar4;
    return;
  }
  iVar6 = func_0x00e899f0();
  iVar7 = *(int *)(iVar6 + 0x3c);
  iVar5 = 0;
  if (iVar7 != 0) {
    iVar5 = *(int *)(iVar7 + 0x24);
  }
  if (iVar7 != 0 && iVar5 != 0) {
    UIManager::SetEnable(iVar5,1,0);
    UIPanelX::Clear(iVar6,0);
    UIControl::set_Visible(iVar6,0,0);
    iVar5 = Res2DManager::GetInstance(0,0);
    if (iVar5 != 0) {
      iVar6 = *(int *)(iVar5 + 0x1c);
      if (iVar6 != 0) {
        if (*(uint *)(iVar6 + 0xc) < 0x1d) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (*(int *)(iVar6 + 0x80) != 0) {
          iVar6 = *(int *)(iVar5 + 0x1c);
          if (iVar6 != 0) {
            if (*(uint *)(iVar6 + 0xc) < 0x1d) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (*(int *)(iVar6 + 0x80) != 0) {
              Res2DManager::UpdateMaterialCount
                        (iVar5,*(undefined4 *)(*(int *)(iVar6 + 0x80) + 0x14),0);
              iVar6 = *(int *)(iVar5 + 0x1c);
              if (iVar6 != 0) {
                if (*(uint *)(iVar6 + 0xc) < 0x1d) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                if (*(int *)(iVar6 + 0x80) != 0) {
                  UnitUI::Free();
                  iVar6 = *(int *)(iVar5 + 0x1c);
                  if (iVar6 != 0) {
                    if (*(uint *)(iVar6 + 0xc) < 0x1d) {
                      func_0x00e89b48();
                      func_0x00e89944();
                    }
                    *(undefined4 *)(iVar6 + 0x80) = 0;
                    Res2DManager::UpdateMaterial(iVar5);
                    iVar5 = *(int *)(iVar5 + 0x20);
                    if (iVar5 != 0) {
                      if (*(uint *)(iVar5 + 0xc) < 0x1d) {
                        func_0x00e89b48();
                        func_0x00e89944();
                      }
                      *(undefined1 *)(iVar5 + 0x2c) = 0;
                      return;
                    }
                  }
                }
              }
            }
          }
          iVar6 = func_0x00e899f0();
          iVar5 = 0x141cf0c;
          if (cRam0141cf0c == '\0') {
            uVar4 = func_0x00e8e7f8(0x179);
            *(undefined4 *)PTR_DAT_0127d7b4 = uVar4;
            cRam0141cf0c = '\x01';
          }
          if (*(int *)(iVar6 + 8) != 0) {
            *(undefined4 *)(*(int *)(iVar6 + 8) + 8) = 0;
            iVar7 = *(int *)(iVar6 + 0xc);
            if (iVar7 != 0) {
              *(undefined4 *)(iVar7 + 8) = 0;
              *(undefined4 *)(iVar7 + 0x10) = 0;
              iVar5 = *(int *)(iVar6 + 0x10);
            }
            if (iVar7 != 0 && iVar5 != 0) {
              if (*(int *)(iVar5 + 0xc) == 0) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              puVar2 = PTR_DAT_0127d7b4;
              if (*(int *)(iVar5 + 0x10) != 0) {
                func_0x00e97d9c(auStack_156 + -10,1,*(undefined4 *)PTR_DAT_0127d7b4);
                uVar4 = (undefined4)in_stack_fffffea0;
                puVar24 = (undefined4 *)((ulonglong)in_stack_fffffea0 >> 0x20);
                (*(code *)*puVar24)(uVar4);
                iVar5 = *(int *)(iVar6 + 0x10);
                if (iVar5 != 0) {
                  if (*(uint *)(iVar5 + 0xc) < 2) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  if (*(int *)(iVar5 + 0x14) != 0) {
                    func_0x00e97d9c(auStack_156 + -10,1,*(undefined4 *)puVar2);
                    (*(code *)*puVar24)(uVar4);
                    iVar5 = *(int *)(iVar6 + 0x10);
                    if (iVar5 != 0) {
                      if (*(uint *)(iVar5 + 0xc) < 3) {
                        func_0x00e89b48();
                        func_0x00e89944();
                      }
                      if (*(int *)(iVar5 + 0x18) != 0) {
                        func_0x00e97d9c(auStack_156 + -10,1,*(undefined4 *)puVar2);
                        (*(code *)*puVar24)(uVar4);
                        iVar5 = *(int *)(iVar6 + 0x10);
                        if (iVar5 != 0) {
                          if (*(uint *)(iVar5 + 0xc) < 4) {
                            func_0x00e89b48();
                            func_0x00e89944();
                          }
                          if (*(int *)(iVar5 + 0x1c) != 0) {
                            func_0x00e97d9c(auStack_156 + -10,1,*(undefined4 *)puVar2);
                            (*(code *)*puVar24)(uVar4);
                            *(undefined4 *)(iVar6 + 0x14) = 0;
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
          func_0x00e899f0();
          return;
        }
      }
      return;
    }
  }
  iVar6 = func_0x00e899f0();
  iVar5 = 0x141e2b8;
  fStack_190 = unaff_s16;
  if (cRam0141e2b8 == '\0') {
    uVar4 = func_0x00e8e7f8(0x377);
    *(undefined4 *)PTR_DAT_0127ef6c = uVar4;
    uVar4 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar4;
    uVar4 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar4;
    uVar4 = func_0x00e8e7f8(0x144);
    *(undefined4 *)PTR_DAT_0127d890 = uVar4;
    uVar4 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar4;
    cRam0141e2b8 = '\x01';
  }
  uVar4 = 0;
  uVar18 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar16 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar20 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  lStack_1a8 = (ulonglong)uVar18 << 0x20;
  uStack_1a0 = CONCAT44(uVar20,uVar16);
  lStack_1b8 = (ulonglong)uVar18 << 0x20;
  uStack_1b0 = CONCAT44(uVar20,uVar16);
  lStack_1c8 = (ulonglong)uVar18 << 0x20;
  uStack_1c0 = CONCAT44(uVar20,uVar16);
  lStack_1d8 = (ulonglong)uVar18 << 0x20;
  uStack_1d0 = CONCAT44(uVar20,uVar16);
  iVar7 = Res2DManager::GetInstance(0,0);
  if (iVar7 != 0) {
    iVar5 = *(int *)(iVar7 + 0x1c);
  }
  if (iVar7 == 0 || iVar5 == 0) goto LAB_001c8a2e;
  if (*(uint *)(iVar5 + 0xc) < 0x1d) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  iVar7 = *(int *)(iVar5 + 0x80);
  if (iVar7 == 0) {
    iVar7 = Res2DManager::GetInstance(0,0);
    if (iVar7 == 0) goto LAB_001c8a2e;
    Res2DManager::LoadImmediately(iVar7,0x1c,0);
    iVar7 = Res2DManager::GetInstance(0,0);
    if (iVar7 != 0) {
      iVar5 = *(int *)(iVar7 + 0x1c);
    }
    if (iVar7 == 0 || iVar5 == 0) goto LAB_001c8a2e;
    if (*(uint *)(iVar5 + 0xc) < 0x1d) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar7 = *(int *)(iVar5 + 0x80);
  }
  iVar5 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ef6c);
  UIBlock::_ctor(iVar5,0);
  *(int *)(iVar6 + 0x9c) = iVar5;
  puVar2 = PTR_DAT_0127ccd8;
  iVar11 = *(int *)PTR_DAT_0127ccd8;
  if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar11 = *(int *)puVar2;
  }
  uStack_1e8 = uVar4;
  uStack_1e4 = uVar18;
  uStack_1e0 = uVar16;
  uStack_1dc = uVar20;
  UnityEngine.Rect::_ctor
            (*(undefined4 *)(*(int *)(iVar11 + 0x50) + 0xc),&uStack_1e8,0,0,
             *(undefined4 *)(*(int *)(iVar11 + 0x50) + 8));
  if (iVar5 == 0) goto LAB_001c8a2e;
  UIControl::set_Rect(iVar5,uStack_1e8,uStack_1e4,uStack_1e0);
  uVar17 = *(undefined4 *)(iVar6 + 0x9c);
  func_0x00e97d5c(&uStack_198,0xf,iVar6);
  (*(code *)*puStack_194)(uStack_198,uVar17);
  puVar1 = PTR_DAT_0127d3a0;
  iVar5 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
  UIImage::_ctor(iVar5,0);
  *(int *)(iVar6 + 0x40) = iVar5;
  if (iVar5 == 0) goto LAB_001c8a2e;
  UIImage::AddObject(iVar5,iVar7,0,0);
  iVar5 = *(int *)(iVar6 + 0x40);
  if (iVar5 == 0) goto LAB_001c8a2e;
  UIImage::GetObjectRect(&uStack_1f8,iVar5,0);
  UIImage::set_Rect(iVar5,uStack_1f8,uStack_1f4,uStack_1f0);
  iVar11 = *(int *)(iVar6 + 0x40);
  iVar5 = *(int *)(*(int *)puVar2 + 0x50);
  uVar19 = FloatVectorAdd(CONCAT44(extraout_s3,*(undefined4 *)(iVar5 + 0xc)),
                          CONCAT44(extraout_s1,_UNK_001c7a2c),2);
  uStack_1fc = 0;
  uStack_200 = 0;
  UnityEngine.Vector2::_ctor(&uStack_200,*(undefined4 *)(iVar5 + 8),(int)uVar19,0);
  if (iVar11 == 0) goto LAB_001c8a2e;
  UIImage::SetSize(iVar11,uStack_200,uStack_1fc,0);
  iVar5 = func_0x00e919f4(*(undefined4 *)puVar1);
  UIImage::_ctor(iVar5,0);
  *(int *)(iVar6 + 0x44) = iVar5;
  if (iVar5 == 0) goto LAB_001c8a2e;
  UIImage::AddObject(iVar5,iVar7,0,1);
  iVar5 = *(int *)(iVar6 + 0x44);
  if (iVar5 == 0) goto LAB_001c8a2e;
  UIImage::GetObjectRect(&uStack_210,iVar5,0);
  UIImage::set_Rect(iVar5,uStack_210,uStack_20c,uStack_208);
  puVar2 = PTR_DAT_0127d890;
  iVar5 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d890);
  UIClickButton::_ctor(iVar5,0);
  *(int *)(iVar6 + 0x68) = iVar5;
  if (iVar5 == 0) goto LAB_001c8a2e;
  UIButtonBase::AddObject(iVar5,0,iVar7,0);
  if (*(int *)(iVar6 + 0x68) == 0) goto LAB_001c8a2e;
  UIButtonBase::AddObject(*(int *)(iVar6 + 0x68),1,iVar7,0);
  iVar5 = *(int *)(iVar6 + 0x68);
  if (iVar5 == 0) goto LAB_001c8a2e;
  UIButtonBase::GetObjectRect(&uStack_220,iVar5,0,0);
  UIClickButton::set_Rect(iVar5,uStack_220,uStack_21c,uStack_218);
  iVar5 = *(int *)(iVar6 + 0x68);
  if (iVar5 == 0) goto LAB_001c8a2e;
  UIClickButton::get_Rect(&lStack_230,iVar5,0);
  lStack_1a8 = lStack_230;
  uStack_1a0 = uStack_228;
  uVar17 = UnityEngine.Rect::get_xMin(&lStack_1a8,0);
  if (*(int *)(iVar6 + 0x68) == 0) goto LAB_001c8a2e;
  UIClickButton::get_Rect(&lStack_240,*(int *)(iVar6 + 0x68),0);
  lStack_1b8 = lStack_240;
  uStack_1b0 = uStack_238;
  uVar12 = UnityEngine.Rect::get_yMin(&lStack_1b8,0);
  if (*(int *)(iVar6 + 0x68) == 0) goto LAB_001c8a2e;
  UIClickButton::get_Rect(&lStack_250,*(int *)(iVar6 + 0x68),0);
  lStack_1c8 = lStack_250;
  uStack_1c0 = uStack_248;
  uVar13 = UnityEngine.Rect::get_width(&lStack_1c8,0);
  if (*(int *)(iVar6 + 0x68) == 0) goto LAB_001c8a2e;
  UIClickButton::get_Rect(&lStack_260,*(int *)(iVar6 + 0x68),0);
  uVar19 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),_UNK_001c7a34);
  uVar21 = FloatVectorAdd(CONCAT44(uVar17,uVar17),CONCAT44(extraout_s1_00,_UNK_001c7a30),2);
  uVar23 = FloatVectorAdd(CONCAT44(uVar13,uVar13),uVar19,2);
  uVar22 = FloatVectorAdd(CONCAT44(uVar12,uVar12),CONCAT44(extraout_s1_00,_UNK_001c7a30),2);
  lStack_1d8 = lStack_260;
  uStack_1d0 = uStack_258;
  uVar17 = UnityEngine.Rect::get_height(&lStack_1d8,0);
  uVar19 = FloatVectorAdd(CONCAT44(uVar17,uVar17),uVar19,2);
  uStack_270 = uVar4;
  uStack_26c = uVar18;
  uStack_268 = uVar16;
  uStack_264 = uVar20;
  UnityEngine.Rect::_ctor((int)uVar19,&uStack_270,(int)uVar21,(int)uVar22,(int)uVar23);
  UIClickButton::set_Rect(iVar5,uStack_270,uStack_26c,uStack_268);
  iVar5 = func_0x00e919f4(*(undefined4 *)puVar2);
  UIClickButton::_ctor(iVar5,0);
  *(int *)(iVar6 + 0x6c) = iVar5;
  if (iVar5 == 0) goto LAB_001c8a2e;
  UIButtonBase::AddObject(iVar5,0,iVar7,0);
  if (*(int *)(iVar6 + 0x6c) == 0) goto LAB_001c8a2e;
  UIButtonBase::AddObject(*(int *)(iVar6 + 0x6c),1,iVar7,0);
  iVar5 = *(int *)(iVar6 + 0x6c);
  if (iVar5 == 0) goto LAB_001c8a2e;
  UIButtonBase::GetObjectRect(&uStack_280,iVar5,0,0);
  UIClickButton::set_Rect(iVar5,uStack_280,uStack_27c,uStack_278);
  iVar5 = func_0x00e919f4(*(undefined4 *)puVar2);
  UIClickButton::_ctor(iVar5,0);
  *(int *)(iVar6 + 0x70) = iVar5;
  if (iVar5 == 0) goto LAB_001c8a2e;
  UIButtonBase::AddObject(iVar5,0,iVar7,0);
  if (*(int *)(iVar6 + 0x70) == 0) goto LAB_001c8a2e;
  UIButtonBase::AddObject(*(int *)(iVar6 + 0x70),1,iVar7,0);
  iVar5 = *(int *)(iVar6 + 0x70);
  if (iVar5 == 0) goto LAB_001c8a2e;
  UIButtonBase::GetObjectRect(&uStack_290,iVar5,0,0);
  UIClickButton::set_Rect(iVar5,uStack_290,uStack_28c,uStack_288);
  puVar3 = PTR_DAT_0127cb14;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar5 = GameApp::GetInstance(0,0);
  if (iVar5 == 0) goto LAB_001c8a2e;
  iVar5 = GameApp::get_TapJoyStatus(iVar5,0);
  if (iVar5 == 0) {
    if (*(int *)(iVar6 + 0x70) == 0) goto LAB_001c8a2e;
    UIControl::set_Visible(*(int *)(iVar6 + 0x70),0,0);
    if (*(int *)(iVar6 + 0x6c) == 0) goto LAB_001c8a2e;
    UIControl::set_Visible(*(int *)(iVar6 + 0x6c),0,0);
    if (*(int *)(iVar6 + 0x6c) == 0) goto LAB_001c8a2e;
    UIControl::set_Enable(*(int *)(iVar6 + 0x6c),0,0);
    if (*(int *)(iVar6 + 0x70) == 0) goto LAB_001c8a2e;
    UIControl::set_Enable(*(int *)(iVar6 + 0x70),0,0);
  }
  iVar5 = func_0x00e919f4(*(undefined4 *)puVar2);
  UIClickButton::_ctor(iVar5,0);
  *(int *)(iVar6 + 0x74) = iVar5;
  if (iVar5 == 0) goto LAB_001c8a2e;
  UIButtonBase::AddObject(iVar5,0,iVar7,0);
  if (*(int *)(iVar6 + 0x74) == 0) goto LAB_001c8a2e;
  UIButtonBase::AddObject(*(int *)(iVar6 + 0x74),1,iVar7,0);
  iVar5 = *(int *)(iVar6 + 0x74);
  if (iVar5 == 0) goto LAB_001c8a2e;
  UIButtonBase::GetObjectRect(&uStack_2a0,iVar5,0,0);
  UIClickButton::set_Rect(iVar5,uStack_2a0,uStack_29c,uStack_298);
  iVar5 = func_0x00e919f4(*(undefined4 *)puVar2);
  UIClickButton::_ctor(iVar5,0);
  *(int *)(iVar6 + 0x78) = iVar5;
  if (iVar5 == 0) goto LAB_001c8a2e;
  UIButtonBase::AddObject(iVar5,0,iVar7,0);
  if (*(int *)(iVar6 + 0x78) == 0) goto LAB_001c8a2e;
  UIButtonBase::AddObject(*(int *)(iVar6 + 0x78),1,iVar7,0);
  iVar5 = *(int *)(iVar6 + 0x78);
  if (iVar5 == 0) goto LAB_001c8a2e;
  UIButtonBase::GetObjectRect(&uStack_2b0,iVar5,0,0);
  UIClickButton::set_Rect(iVar5,uStack_2b0,uStack_2ac,uStack_2a8);
  if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar5 = GameApp::GetInstance(0,0);
  if (iVar5 == 0) goto LAB_001c8a2e;
  iVar5 = GameApp::get_FlurryStatus(iVar5,0);
  if (iVar5 == 0) {
    if (*(int *)(iVar6 + 0x74) == 0) goto LAB_001c8a2e;
    UIControl::set_Visible(*(int *)(iVar6 + 0x74),0,0);
    if (*(int *)(iVar6 + 0x78) == 0) goto LAB_001c8a2e;
    UIControl::set_Visible(*(int *)(iVar6 + 0x78),0,0);
    if (*(int *)(iVar6 + 0x78) == 0) goto LAB_001c8a2e;
    UIControl::set_Enable(*(int *)(iVar6 + 0x78),0,0);
    if (*(int *)(iVar6 + 0x74) == 0) goto LAB_001c8a2e;
    UIControl::set_Enable(*(int *)(iVar6 + 0x74),0,0);
  }
  iVar5 = func_0x00e919f4(*(undefined4 *)puVar2);
  UIClickButton::_ctor(iVar5,0);
  *(int *)(iVar6 + 0x7c) = iVar5;
  if (iVar5 == 0) goto LAB_001c8a2e;
  UIButtonBase::AddObject(iVar5,0,iVar7,0);
  if (*(int *)(iVar6 + 0x7c) == 0) goto LAB_001c8a2e;
  UIButtonBase::AddObject(*(int *)(iVar6 + 0x7c),1,iVar7,0);
  iVar5 = *(int *)(iVar6 + 0x7c);
  if (iVar5 == 0) goto LAB_001c8a2e;
  UIButtonBase::GetObjectRect(&uStack_2c0,iVar5,0,0);
  UIClickButton::set_Rect(iVar5,uStack_2c0,uStack_2bc,uStack_2b8);
  iVar5 = func_0x00e919f4(*(undefined4 *)puVar2);
  UIClickButton::_ctor(iVar5,0);
  *(int *)(iVar6 + 0x80) = iVar5;
  if (iVar5 == 0) goto LAB_001c8a2e;
  UIButtonBase::AddObject(iVar5,0,iVar7,0);
  if (*(int *)(iVar6 + 0x80) == 0) goto LAB_001c8a2e;
  UIButtonBase::AddObject(*(int *)(iVar6 + 0x80),1,iVar7,0);
  iVar5 = *(int *)(iVar6 + 0x80);
  if (iVar5 == 0) goto LAB_001c8a2e;
  UIButtonBase::GetObjectRect(&uStack_2d0,iVar5,0,0);
  UIClickButton::set_Rect(iVar5,uStack_2d0,uStack_2cc,uStack_2c8);
  if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar5 = GameApp::GetInstance(0,0);
  if (iVar5 == 0) goto LAB_001c8a2e;
  iVar5 = GameApp::get_AdcolonyStatus(iVar5,0);
  if (iVar5 == 0) {
    if (*(int *)(iVar6 + 0x7c) == 0) goto LAB_001c8a2e;
    UIControl::set_Visible(*(int *)(iVar6 + 0x7c),0,0);
    if (*(int *)(iVar6 + 0x80) == 0) goto LAB_001c8a2e;
    UIControl::set_Visible(*(int *)(iVar6 + 0x80),0,0);
    if (*(int *)(iVar6 + 0x80) == 0) goto LAB_001c8a2e;
    UIControl::set_Enable(*(int *)(iVar6 + 0x80),0,0);
    if (*(int *)(iVar6 + 0x7c) == 0) goto LAB_001c8a2e;
    UIControl::set_Enable(*(int *)(iVar6 + 0x7c),0,0);
  }
  iVar5 = func_0x00e919f4(*(undefined4 *)puVar2);
  UIClickButton::_ctor(iVar5,0);
  *(int *)(iVar6 + 0x94) = iVar5;
  if (iVar5 == 0) goto LAB_001c8a2e;
  UIButtonBase::AddObject(iVar5,0,iVar7,0);
  if (*(int *)(iVar6 + 0x94) == 0) goto LAB_001c8a2e;
  UIButtonBase::AddObject(*(int *)(iVar6 + 0x94),1,iVar7,0);
  iVar5 = *(int *)(iVar6 + 0x94);
  if (iVar5 == 0) goto LAB_001c8a2e;
  UIButtonBase::GetObjectRect(&uStack_2e0,iVar5,0,0);
  UIClickButton::set_Rect(iVar5,uStack_2e0,uStack_2dc,uStack_2d8);
  iVar5 = func_0x00e919f4(*(undefined4 *)puVar2);
  UIClickButton::_ctor(iVar5,0);
  *(int *)(iVar6 + 0x98) = iVar5;
  if (iVar5 == 0) goto LAB_001c8a2e;
  UIButtonBase::AddObject(iVar5,0,iVar7,0);
  if (*(int *)(iVar6 + 0x98) == 0) goto LAB_001c8a2e;
  UIButtonBase::AddObject(*(int *)(iVar6 + 0x98),1,iVar7,0);
  iVar5 = *(int *)(iVar6 + 0x98);
  if (iVar5 == 0) goto LAB_001c8a2e;
  UIButtonBase::GetObjectRect(&uStack_2f0,iVar5,0,0);
  UIClickButton::set_Rect(iVar5,uStack_2f0,uStack_2ec,uStack_2e8);
  if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar5 = GameApp::GetInstance(0,0);
  if (iVar5 == 0) goto LAB_001c8a2e;
  iVar5 = GameApp::get_NativeXStatus(iVar5,0);
  if (iVar5 == 0) {
    if (*(int *)(iVar6 + 0x94) == 0) goto LAB_001c8a2e;
    UIControl::set_Visible(*(int *)(iVar6 + 0x94),0,0);
    if (*(int *)(iVar6 + 0x98) == 0) goto LAB_001c8a2e;
    UIControl::set_Visible(*(int *)(iVar6 + 0x98),0,0);
    if (*(int *)(iVar6 + 0x98) == 0) goto LAB_001c8a2e;
    UIControl::set_Enable(*(int *)(iVar6 + 0x98),0,0);
    if (*(int *)(iVar6 + 0x94) == 0) goto LAB_001c8a2e;
    UIControl::set_Enable(*(int *)(iVar6 + 0x94),0,0);
  }
  iVar5 = func_0x00e919f4(*(undefined4 *)puVar1);
  UIImage::_ctor(iVar5,0);
  *(int *)(iVar6 + 0x84) = iVar5;
  if (iVar5 == 0) goto LAB_001c8a2e;
  UIImage::AddObject(iVar5,iVar7,0,8);
  iVar5 = *(int *)(iVar6 + 0x84);
  if (iVar5 == 0) goto LAB_001c8a2e;
  UIImage::GetObjectRect(&uStack_300,iVar5,0);
  UIImage::set_Rect(iVar5,uStack_300,uStack_2fc,uStack_2f8);
  iVar5 = func_0x00e919f4(*(undefined4 *)puVar2);
  UIClickButton::_ctor(iVar5,0);
  *(int *)(iVar6 + 0x88) = iVar5;
  if (iVar5 == 0) goto LAB_001c8a2e;
  UIButtonBase::AddObject(iVar5,0,iVar7,0);
  if (*(int *)(iVar6 + 0x88) == 0) goto LAB_001c8a2e;
  UIButtonBase::AddObject(*(int *)(iVar6 + 0x88),1,iVar7,0);
  iVar5 = *(int *)(iVar6 + 0x88);
  if (iVar5 == 0) goto LAB_001c8a2e;
  UIButtonBase::GetObjectRect(&uStack_310,iVar5,0,0);
  UIClickButton::set_Rect(iVar5,uStack_310,uStack_30c,uStack_308);
  iVar5 = func_0x00e919f4(*(undefined4 *)puVar1);
  UIImage::_ctor(iVar5,0);
  *(int *)(iVar6 + 0x8c) = iVar5;
  if (iVar5 == 0) goto LAB_001c8a2e;
  UIImage::AddObject(iVar5,iVar7,0,10);
  iVar5 = *(int *)(iVar6 + 0x8c);
  if (iVar5 == 0) goto LAB_001c8a2e;
  UIImage::GetObjectRect(&uStack_320,iVar5,0);
  UIImage::set_Rect(iVar5,uStack_320,uStack_31c,uStack_318);
  iVar5 = func_0x00e919f4(*(undefined4 *)puVar2);
  UIClickButton::_ctor(iVar5,0);
  *(int *)(iVar6 + 0x90) = iVar5;
  if (iVar5 == 0) goto LAB_001c8a2e;
  UIButtonBase::AddObject(iVar5,0,iVar7,0);
  if (*(int *)(iVar6 + 0x90) == 0) goto LAB_001c8a2e;
  UIButtonBase::AddObject(*(int *)(iVar6 + 0x90),1,iVar7,0);
  iVar5 = *(int *)(iVar6 + 0x90);
  if (iVar5 == 0) goto LAB_001c8a2e;
  UIButtonBase::GetObjectRect(&uStack_330,iVar5,0,0);
  UIClickButton::set_Rect(iVar5,uStack_330,uStack_32c,uStack_328);
  iVar5 = func_0x00e919f4(*(undefined4 *)puVar2);
  UIClickButton::_ctor(iVar5,0);
  *(int *)(iVar6 + 0xa0) = iVar5;
  if (iVar5 == 0) goto LAB_001c8a2e;
  UIButtonBase::AddObject(iVar5,0,iVar7,0);
  if (*(int *)(iVar6 + 0xa0) == 0) goto LAB_001c8a2e;
  UIButtonBase::AddObject(*(int *)(iVar6 + 0xa0),1,iVar7,0);
  iVar5 = *(int *)(iVar6 + 0xa0);
  if (iVar5 == 0) goto LAB_001c8a2e;
  UIButtonBase::GetObjectRect(&uStack_340,iVar5,0,0);
  UIClickButton::set_Rect(iVar5,uStack_340,uStack_33c,uStack_338);
  iVar5 = func_0x00e919f4(*(undefined4 *)puVar2);
  UIClickButton::_ctor(iVar5,0);
  *(int *)(iVar6 + 0x4c) = iVar5;
  if (iVar5 == 0) goto LAB_001c8a2e;
  UIButtonBase::AddObject(iVar5,0,iVar7,0);
  if (*(int *)(iVar6 + 0x4c) == 0) goto LAB_001c8a2e;
  UIButtonBase::AddObject(*(int *)(iVar6 + 0x4c),1,iVar7,0);
  iVar5 = *(int *)(iVar6 + 0x4c);
  if (iVar5 == 0) goto LAB_001c8a2e;
  UIButtonBase::GetObjectRect(&uStack_350,iVar5,0,0);
  UIClickButton::set_Rect(iVar5,uStack_350,uStack_34c,uStack_348);
  iVar5 = func_0x00e919f4(*(undefined4 *)puVar2);
  UIClickButton::_ctor(iVar5,0);
  *(int *)(iVar6 + 0x54) = iVar5;
  if (iVar5 == 0) goto LAB_001c8a2e;
  UIButtonBase::AddObject(iVar5,0,iVar7,0);
  if (*(int *)(iVar6 + 0x54) == 0) goto LAB_001c8a2e;
  UIButtonBase::AddObject(*(int *)(iVar6 + 0x54),1,iVar7,0);
  iVar5 = *(int *)(iVar6 + 0x54);
  if (iVar5 == 0) goto LAB_001c8a2e;
  UIButtonBase::GetObjectRect(&uStack_360,iVar5,0,0);
  UIClickButton::set_Rect(iVar5,uStack_360,uStack_35c,uStack_358);
  if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar5 = GameApp::GetInstance(0,0);
  if (iVar5 == 0) goto LAB_001c8a2e;
  iVar5 = GameApp::get_SponsorPayStatus(iVar5,0);
  if (iVar5 == 0) {
    if (*(int *)(iVar6 + 0x4c) == 0) goto LAB_001c8a2e;
    UIControl::set_Visible(*(int *)(iVar6 + 0x4c),0,0);
    if (*(int *)(iVar6 + 0x54) == 0) goto LAB_001c8a2e;
    UIControl::set_Visible(*(int *)(iVar6 + 0x54),0,0);
    if (*(int *)(iVar6 + 0x4c) == 0) goto LAB_001c8a2e;
    UIControl::set_Enable(*(int *)(iVar6 + 0x4c),0,0);
    if (*(int *)(iVar6 + 0x54) == 0) goto LAB_001c8a2e;
    UIControl::set_Enable(*(int *)(iVar6 + 0x54),0,0);
  }
  iVar5 = func_0x00e919f4(*(undefined4 *)puVar2);
  UIClickButton::_ctor(iVar5,0);
  *(int *)(iVar6 + 0x48) = iVar5;
  if (iVar5 == 0) goto LAB_001c8a2e;
  UIButtonBase::AddObject(iVar5,0,iVar7,0);
  if (*(int *)(iVar6 + 0x48) == 0) goto LAB_001c8a2e;
  UIButtonBase::AddObject(*(int *)(iVar6 + 0x48),1,iVar7,0);
  iVar5 = *(int *)(iVar6 + 0x48);
  if (iVar5 == 0) goto LAB_001c8a2e;
  UIButtonBase::GetObjectRect(&uStack_370,iVar5,0,0);
  UIClickButton::set_Rect(iVar5,uStack_370,uStack_36c,uStack_368);
  if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar5 = GameApp::GetInstance(0,0);
  if (iVar5 == 0) goto LAB_001c8a2e;
  iVar5 = GameApp::get_TapJoyStatus(iVar5,0);
  if (iVar5 == 0) {
    if (*(int *)(iVar6 + 0x48) == 0) goto LAB_001c8a2e;
    UIControl::set_Visible(*(int *)(iVar6 + 0x48),0,0);
    if (*(int *)(iVar6 + 0x48) == 0) goto LAB_001c8a2e;
    UIControl::set_Enable(*(int *)(iVar6 + 0x48),0,0);
  }
  iVar5 = func_0x00e919f4(*(undefined4 *)puVar1);
  UIImage::_ctor(iVar5,0);
  *(int *)(iVar6 + 0xa4) = iVar5;
  if (iVar5 == 0) goto LAB_001c8a2e;
  UIImage::AddObject(iVar5,iVar7,0,0x11);
  iVar5 = *(int *)(iVar6 + 0xa4);
  if (iVar5 == 0) goto LAB_001c8a2e;
  UIImage::GetObjectRect(&uStack_380,iVar5,0);
  UIImage::set_Rect(iVar5,uStack_380,uStack_37c,uStack_378);
  if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar5 = GameApp::GetInstance(0,0);
  if (iVar5 == 0) goto LAB_001c8a2e;
  iVar5 = GameApp::get_AppStatus(iVar5,0);
  if ((iVar5 == 1) && (iVar5 = UnityEngine.Application::get_systemLanguage(0,0), iVar5 != 6)) {
    if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar5 = GameApp::GetInstance(0,0);
    if (iVar5 == 0) goto LAB_001c8a2e;
    iVar5 = GameApp::get_SponsorPayStatus(iVar5,0);
    if (iVar5 == 1) {
      FlurryScript::PlayFyber(0,0);
    }
  }
  uVar4 = *(undefined4 *)(iVar6 + 0x40);
  func_0x00e97d5c(&uStack_198,0xf,iVar6);
  (*(code *)*puStack_194)(uStack_198,uVar4);
  uVar4 = *(undefined4 *)(iVar6 + 0x44);
  func_0x00e97d5c(&uStack_198,0xf,iVar6);
  (*(code *)*puStack_194)(uStack_198,uVar4);
  uVar4 = *(undefined4 *)(iVar6 + 0x68);
  func_0x00e97d5c(&uStack_198,0xf,iVar6);
  (*(code *)*puStack_194)(uStack_198,uVar4);
  uVar4 = *(undefined4 *)(iVar6 + 0x6c);
  func_0x00e97d5c(&uStack_198,0xf,iVar6);
  (*(code *)*puStack_194)(uStack_198,uVar4);
  uVar4 = *(undefined4 *)(iVar6 + 0x70);
  func_0x00e97d5c(&uStack_198,0xf,iVar6);
  (*(code *)*puStack_194)(uStack_198,uVar4);
  uVar4 = *(undefined4 *)(iVar6 + 0x54);
  func_0x00e97d5c(&uStack_198,0xf,iVar6);
  (*(code *)*puStack_194)(uStack_198,uVar4);
  uVar4 = *(undefined4 *)(iVar6 + 0x4c);
  func_0x00e97d5c(&uStack_198,0xf,iVar6);
  (*(code *)*puStack_194)(uStack_198,uVar4);
  uVar4 = *(undefined4 *)(iVar6 + 0x48);
  func_0x00e97d5c(&uStack_198,0xf,iVar6);
  (*(code *)*puStack_194)(uStack_198,uVar4);
  uVar4 = *(undefined4 *)(iVar6 + 0x74);
  func_0x00e97d5c(&uStack_198,0xf,iVar6);
  (*(code *)*puStack_194)(uStack_198,uVar4);
  uVar4 = *(undefined4 *)(iVar6 + 0x78);
  func_0x00e97d5c(&uStack_198,0xf,iVar6);
  (*(code *)*puStack_194)(uStack_198,uVar4);
  uVar4 = *(undefined4 *)(iVar6 + 0x84);
  func_0x00e97d5c(&uStack_198,0xf,iVar6);
  (*(code *)*puStack_194)(uStack_198,uVar4);
  uVar4 = *(undefined4 *)(iVar6 + 0x88);
  func_0x00e97d5c(&uStack_198,0xf,iVar6);
  (*(code *)*puStack_194)(uStack_198,uVar4);
  uVar4 = *(undefined4 *)(iVar6 + 0x8c);
  func_0x00e97d5c(&uStack_198,0xf,iVar6);
  (*(code *)*puStack_194)(uStack_198,uVar4);
  uVar4 = *(undefined4 *)(iVar6 + 0x90);
  func_0x00e97d5c(&uStack_198,0xf,iVar6);
  (*(code *)*puStack_194)(uStack_198,uVar4);
  uVar4 = *(undefined4 *)(iVar6 + 0x7c);
  func_0x00e97d5c(&uStack_198,0xf,iVar6);
  (*(code *)*puStack_194)(uStack_198,uVar4);
  uVar4 = *(undefined4 *)(iVar6 + 0x80);
  func_0x00e97d5c(&uStack_198,0xf,iVar6);
  (*(code *)*puStack_194)(uStack_198,uVar4);
  uVar4 = *(undefined4 *)(iVar6 + 0x94);
  func_0x00e97d5c(&uStack_198,0xf,iVar6);
  (*(code *)*puStack_194)(uStack_198,uVar4);
  uVar4 = *(undefined4 *)(iVar6 + 0x98);
  func_0x00e97d5c(&uStack_198,0xf,iVar6);
  (*(code *)*puStack_194)(uStack_198,uVar4);
  uVar4 = *(undefined4 *)(iVar6 + 0xa0);
  func_0x00e97d5c(&uStack_198,0xf,iVar6);
  (*(code *)*puStack_194)(uStack_198,uVar4);
  uVar4 = *(undefined4 *)(iVar6 + 0xa4);
  func_0x00e97d5c(&uStack_198,0xf,iVar6);
  (*(code *)*puStack_194)(uStack_198,uVar4);
  if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar5 = GameApp::GetInstance(0,0);
  if ((iVar5 == 0) || (iVar5 = GameApp::GetUserState(iVar5,0), iVar5 == 0)) goto LAB_001c8a2e;
  iVar7 = UserState::GetFacebook(iVar5,0);
  if (iVar7 == 1) {
    if (*(int *)(iVar6 + 0x88) == 0) goto LAB_001c8a2e;
    UIControl::set_Enable(*(int *)(iVar6 + 0x88),0,0);
    if (*(int *)(iVar6 + 0x88) == 0) goto LAB_001c8a2e;
    UIControl::set_Visible(*(int *)(iVar6 + 0x88),0,0);
    if (*(int *)(iVar6 + 0x84) == 0) goto LAB_001c8a2e;
    UIControl::set_Enable(*(int *)(iVar6 + 0x84),0,0);
    if (*(int *)(iVar6 + 0x84) == 0) goto LAB_001c8a2e;
    UIControl::set_Visible(*(int *)(iVar6 + 0x84),0,0);
  }
  iVar5 = UserState::GetTwitter(iVar5,0);
  if (iVar5 == 1) {
    if (*(int *)(iVar6 + 0x90) == 0) goto LAB_001c8a2e;
    UIControl::set_Enable(*(int *)(iVar6 + 0x90),0,0);
    if (*(int *)(iVar6 + 0x90) == 0) goto LAB_001c8a2e;
    UIControl::set_Visible(*(int *)(iVar6 + 0x90),0,0);
    if (*(int *)(iVar6 + 0x8c) == 0) goto LAB_001c8a2e;
    UIControl::set_Enable(*(int *)(iVar6 + 0x8c),0,0);
    if (*(int *)(iVar6 + 0x8c) == 0) goto LAB_001c8a2e;
    UIControl::set_Visible(*(int *)(iVar6 + 0x8c),0,0);
  }
  if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar5 = GameApp::GetInstance(0,0);
  if (iVar5 == 0) goto LAB_001c8a2e;
  iVar5 = GameApp::get_AppStatus(iVar5,0);
  if (iVar5 == 1) {
    if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar5 = GameApp::GetInstance(0,0);
    if ((iVar5 == 0) || (iVar5 = GameApp::GetUserState(iVar5,0), iVar5 == 0)) goto LAB_001c8a2e;
    iVar5 = UserState::GetRewardStatus(iVar5,0);
    if (iVar5 == 2) goto LAB_001c891a;
    if (*(int *)(iVar6 + 0xa0) == 0) goto LAB_001c8a2e;
    UIControl::set_Enable(*(int *)(iVar6 + 0xa0),1,0);
    if (*(int *)(iVar6 + 0xa0) == 0) goto LAB_001c8a2e;
    UIControl::set_Visible(*(int *)(iVar6 + 0xa0),1,0);
    if (*(int *)(iVar6 + 0xa4) == 0) goto LAB_001c8a2e;
    UIControl::set_Visible(*(int *)(iVar6 + 0xa4),1,0);
  }
  else {
LAB_001c891a:
    if (*(int *)(iVar6 + 0xa0) == 0) goto LAB_001c8a2e;
    UIControl::set_Enable(*(int *)(iVar6 + 0xa0),0,0);
    if (*(int *)(iVar6 + 0xa0) == 0) goto LAB_001c8a2e;
    UIControl::set_Visible(*(int *)(iVar6 + 0xa0),0,0);
    if (*(int *)(iVar6 + 0xa4) == 0) goto LAB_001c8a2e;
    UIControl::set_Visible(*(int *)(iVar6 + 0xa4),0,0);
    if (*(int *)(iVar6 + 0xa4) == 0) goto LAB_001c8a2e;
    UIControl::set_Enable(*(int *)(iVar6 + 0xa4),0,0);
  }
  if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar5 = GameApp::GetInstance(0,0);
  if (iVar5 == 0) goto LAB_001c8a2e;
  iVar5 = GameApp::get_RushStatus(iVar5,0);
  if (iVar5 == 0) {
    if (*(int *)(iVar6 + 0xa0) == 0) goto LAB_001c8a2e;
    UIControl::set_Visible(*(int *)(iVar6 + 0xa0),0,0);
    if (*(int *)(iVar6 + 0xa0) == 0) goto LAB_001c8a2e;
    UIControl::set_Enable(*(int *)(iVar6 + 0xa0),0,0);
    if (*(int *)(iVar6 + 0xa4) == 0) goto LAB_001c8a2e;
    UIControl::set_Enable(*(int *)(iVar6 + 0xa4),0,0);
    if (*(int *)(iVar6 + 0xa4) == 0) goto LAB_001c8a2e;
    UIControl::set_Visible(*(int *)(iVar6 + 0xa4),0,0);
  }
  iVar7 = *(int *)(iVar6 + 0x3c);
  iVar5 = 0;
  if (iVar7 != 0) {
    iVar5 = *(int *)(iVar7 + 0x24);
  }
  if (iVar7 != 0 && iVar5 != 0) {
    UIManager::SetEnable(iVar5,0,0);
    UIPanelX::SetUIHandler(iVar6,iVar6,0);
    return;
  }
LAB_001c8a2e:
  func_0x00e899f0();
  return;
}



