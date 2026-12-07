// WhoKillsWhoHUD - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void WhoKillsWhoHUD__AddWhoKillsWho (WhoKillsWhoHUD_o* __this, int32_t killerID, int32_t action, int32_t killedID, const MethodInfo* method);
// RVA 0x222ed4

uint WhoKillsWhoHUD::AddWhoKillsWho(uint param_1,int *param_2,uint param_3,int param_4,uint param_5)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  undefined8 *puVar8;
  int iVar9;
  int iVar10;
  int *piVar11;
  int iVar12;
  int *piVar13;
  uint uVar14;
  int iVar15;
  int *piVar16;
  uint extraout_s0;
  uint extraout_s0_00;
  uint extraout_s0_01;
  uint uVar17;
  undefined4 uVar18;
  ulonglong uVar19;
  undefined4 uVar20;
  undefined4 uVar21;
  undefined4 uVar22;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined4 uVar23;
  undefined4 uVar24;
  undefined8 uVar25;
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
  int *piStack_5c;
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
  undefined4 *puStack_24;
  
  if (cRam0141e7d8 == '\0') {
    uVar2 = func_0x00e8e7f8(0x3d6);
    *(undefined4 *)PTR_DAT_0127eddc = uVar2;
    uVar2 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar2;
    uVar2 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar2;
    cRam0141e7d8 = '\x01';
    param_1 = extraout_s0;
  }
  if (param_2[0x13] < 1) {
    return param_1;
  }
  iVar15 = param_2[0xf];
  if (iVar15 != 0) {
    piVar11 = (int *)(param_2[0x13] + -1);
    if (*(int **)(iVar15 + 0xc) <= piVar11) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)(iVar15 + (int)piVar11 * 4 + 0x10) == 0) {
LAB_00226fb0:
      piStack_5c = (int *)param_2[0x13];
      piVar13 = param_2;
      if (0 < (int)((int)piStack_5c + -1)) {
        iVar15 = (int)piStack_5c << 4;
        do {
          piVar16 = (int *)piVar13[0xf];
          param_2 = piStack_5c;
          if (piVar16 == (int *)0x0) goto LAB_0022786e;
          piVar4 = (int *)((int)piStack_5c + -1);
          piVar5 = (int *)piVar16[3];
          piVar11 = (int *)((int)piStack_5c + -2);
          if (piVar5 <= piVar11) {
            func_0x00e89b48();
            func_0x00e89944();
            piVar5 = (int *)piVar16[3];
          }
          if (piVar5 <= piVar4) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          param_2 = piVar16 + (int)piStack_5c;
          if ((undefined4 *)param_2[2] == (undefined4 *)0x0) {
            iVar3 = 0;
          }
          else {
            iVar3 = func_0x00e87760(*(undefined4 *)(*piVar16 + 0x18),*(undefined4 *)param_2[2]);
            if (iVar3 != 1) goto LAB_00227872;
            iVar3 = param_2[2];
          }
          param_2[3] = iVar3;
          iVar3 = piVar13[0xf];
          if (iVar3 == 0) goto LAB_0022786e;
          if (*(int **)(iVar3 + 0xc) <= piVar4) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)(iVar3 + (int)piStack_5c * 4 + 0xc) != 0) {
            iVar3 = piVar13[0xf];
            param_2 = piStack_5c;
            if (iVar3 == 0) goto LAB_0022786e;
            if (*(int **)(iVar3 + 0xc) <= piVar4) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            iVar3 = *(int *)(iVar3 + (int)piStack_5c * 4 + 0xc);
            param_2 = piStack_5c;
            if (iVar3 != 0) {
              param_2 = (int *)piVar13[0x10];
            }
            if (iVar3 == 0 || param_2 == (int *)0x0) goto LAB_0022786e;
            iVar3 = *(int *)(iVar3 + 0x3c);
            if ((int *)param_2[3] <= piVar4) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (iVar3 == 0) goto LAB_0022786e;
            piVar16 = (int *)0x0;
            UIImage::set_Rect(iVar3,*(undefined4 *)((int)param_2 + iVar15),
                              *(undefined4 *)((int)param_2 + iVar15 + 4),
                              *(undefined4 *)((int)param_2 + iVar15 + 8));
            iVar3 = piVar13[0xf];
            param_2 = piVar16;
            if (iVar3 == 0) goto LAB_0022786e;
            if (*(int **)(iVar3 + 0xc) <= piVar4) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            iVar3 = *(int *)(iVar3 + (int)piStack_5c * 4 + 0xc);
            if (iVar3 != 0) {
              piVar16 = (int *)piVar13[0x10];
            }
            param_2 = piVar16;
            if (iVar3 == 0 || piVar16 == (int *)0x0) goto LAB_0022786e;
            iVar3 = *(int *)(iVar3 + 0x3c);
            if ((int *)piVar16[3] <= piVar4) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            param_2 = (int *)UnityEngine.Rect::get_width((undefined *)((int)piVar16 + iVar15),0);
            iVar12 = piVar13[0x10];
            if (iVar12 == 0) goto LAB_0022786e;
            if (*(int **)(iVar12 + 0xc) <= piVar4) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            uVar2 = UnityEngine.Rect::get_height(iVar12 + iVar15,0);
            uStack_2c = 0;
            uStack_30 = 0;
            UnityEngine.Vector2::_ctor(&uStack_30,param_2,uVar2,0);
            if (iVar3 == 0) goto LAB_0022786e;
            UIImage::SetSize(iVar3,uStack_30,uStack_2c,0);
            iVar3 = piVar13[0xf];
            if (iVar3 == 0) goto LAB_0022786e;
            if (*(int **)(iVar3 + 0xc) <= piVar4) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            iVar3 = *(int *)(iVar3 + (int)piStack_5c * 4 + 0xc);
            if (iVar3 != 0) {
              param_2 = (int *)piVar13[0x11];
            }
            if (iVar3 == 0 || param_2 == (int *)0x0) goto LAB_0022786e;
            iVar3 = *(int *)(iVar3 + 0x44);
            if ((int *)param_2[3] <= piVar4) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (iVar3 == 0) goto LAB_0022786e;
            piVar16 = (int *)0x0;
            UIImage::set_Rect(iVar3,*(undefined4 *)((int)param_2 + iVar15),
                              *(undefined4 *)((int)param_2 + iVar15 + 4),
                              *(undefined4 *)((int)param_2 + iVar15 + 8));
            piVar5 = (int *)piVar13[0xf];
            param_2 = piVar16;
            if (piVar5 == (int *)0x0) goto LAB_0022786e;
            if ((int *)piVar5[3] <= piVar4) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            iVar3 = piVar5[(int)((int)piStack_5c + 3)];
            if (iVar3 != 0) {
              piVar16 = (int *)piVar13[0x11];
              piVar5 = piVar13;
            }
            param_2 = piVar16;
            if (iVar3 == 0 || piVar16 == (int *)0x0) goto LAB_0022786e;
            iVar3 = *(int *)(iVar3 + 0x44);
            if ((int *)piVar16[3] <= piVar4) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            param_2 = (int *)UnityEngine.Rect::get_width((undefined *)((int)piVar16 + iVar15),0);
            iVar12 = piVar5[0x11];
            if (iVar12 == 0) goto LAB_0022786e;
            if (*(int **)(iVar12 + 0xc) <= piVar4) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            uVar2 = UnityEngine.Rect::get_height(iVar12 + iVar15,0);
            uStack_34 = 0;
            uStack_38 = 0;
            UnityEngine.Vector2::_ctor(&uStack_38,param_2,uVar2,0);
            if (iVar3 == 0) goto LAB_0022786e;
            UIImage::SetSize(iVar3,uStack_38,uStack_34,0);
            piVar16 = (int *)piVar5[0xf];
            if (piVar16 == (int *)0x0) goto LAB_0022786e;
            if ((int *)piVar16[3] <= piVar4) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            iVar3 = piVar16[(int)((int)piStack_5c + 3)];
            if (iVar3 != 0) {
              param_2 = (int *)piVar5[0x12];
              piVar16 = piVar5;
            }
            if (iVar3 == 0 || param_2 == (int *)0x0) goto LAB_0022786e;
            iVar3 = *(int *)(iVar3 + 0x40);
            if ((int *)param_2[3] <= piVar4) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (iVar3 == 0) goto LAB_0022786e;
            piVar5 = (int *)0x0;
            UIImage::set_Rect(iVar3,*(undefined4 *)((int)param_2 + iVar15),
                              *(undefined4 *)((int)param_2 + iVar15 + 4),
                              *(undefined4 *)((int)param_2 + iVar15 + 8));
            piVar13 = (int *)piVar16[0xf];
            param_2 = piVar5;
            if (piVar13 == (int *)0x0) goto LAB_0022786e;
            if ((int *)piVar13[3] <= piVar4) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            iVar3 = piVar13[(int)((int)piStack_5c + 3)];
            if (iVar3 != 0) {
              piVar5 = (int *)piVar16[0x12];
              piVar13 = piVar16;
            }
            param_2 = piVar5;
            if (iVar3 == 0 || piVar5 == (int *)0x0) goto LAB_0022786e;
            iVar3 = *(int *)(iVar3 + 0x40);
            if ((int *)piVar5[3] <= piVar4) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            piStack_5c = (int *)UnityEngine.Rect::get_width((undefined *)((int)piVar5 + iVar15),0);
            iVar12 = piVar13[0x12];
            param_2 = piStack_5c;
            if (iVar12 == 0) goto LAB_0022786e;
            if (*(int **)(iVar12 + 0xc) <= piVar4) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            uVar2 = UnityEngine.Rect::get_height(iVar12 + iVar15,0);
            uStack_3c = 0;
            uStack_40 = 0;
            UnityEngine.Vector2::_ctor(&uStack_40,piStack_5c,uVar2,0);
            if (iVar3 == 0) goto LAB_0022786e;
            UIImage::SetSize(iVar3,uStack_40,uStack_3c,0);
          }
          iVar15 = iVar15 + -0x10;
          param_2 = piStack_5c;
          piStack_5c = piVar4;
        } while (0 < (int)piVar11);
      }
      iVar15 = Res2DManager::GetInstance(0,0);
      if (iVar15 != 0) {
        piVar11 = *(int **)(iVar15 + 0x1c);
      }
      if (iVar15 != 0 && piVar11 != (int *)0x0) {
        if (piVar11[3] == 0) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        piVar11 = (int *)piVar11[4];
        iVar15 = Res2DManager::GetInstance(0,0);
        param_2 = piVar11;
        if ((iVar15 != 0) && (iVar15 = *(int *)(iVar15 + 0x1c), iVar15 != 0)) {
          if (*(uint *)(iVar15 + 0xc) < 0x1c) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          uVar2 = *(undefined4 *)(iVar15 + 0x7c);
          puVar6 = (undefined4 *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127eddc);
          KillInfoLineHUD::_ctor();
          puVar1 = PTR_DAT_0127d3a0;
          param_2 = (int *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
          UIImage::_ctor(param_2,0);
          if (puVar6 != (undefined4 *)0x0) {
            puVar6[0xf] = param_2;
          }
          if (puVar6 != (undefined4 *)0x0 && param_2 != (int *)0x0) {
            UIImage::SetTexture(param_2,uVar2,0,param_3);
            iVar15 = piVar13[0x10];
            if (iVar15 != 0) {
              param_2 = (int *)puVar6[0xf];
              if (*(int *)(iVar15 + 0xc) == 0) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              if (param_2 != (int *)0x0) {
                UIImage::set_Rect(param_2,*(undefined4 *)(iVar15 + 0x10),
                                  *(undefined4 *)(iVar15 + 0x14),*(undefined4 *)(iVar15 + 0x18));
                iVar15 = piVar13[0x10];
                if (iVar15 != 0) {
                  iVar3 = puVar6[0xf];
                  if (*(int *)(iVar15 + 0xc) == 0) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  param_2 = (int *)UnityEngine.Rect::get_width(iVar15 + 0x10,0);
                  iVar15 = piVar13[0x10];
                  if (iVar15 != 0) {
                    if (*(int *)(iVar15 + 0xc) == 0) {
                      func_0x00e89b48();
                      func_0x00e89944();
                    }
                    uVar7 = UnityEngine.Rect::get_height(iVar15 + 0x10,0);
                    uStack_44 = 0;
                    uStack_48 = 0;
                    UnityEngine.Vector2::_ctor(&uStack_48,param_2,uVar7,0);
                    if (iVar3 != 0) {
                      UIImage::SetSize(iVar3,uStack_48,uStack_44,0);
                      if (puVar6[0xf] != 0) {
                        UIControl::SetParent(puVar6[0xf],puVar6,0);
                        param_2 = (int *)func_0x00e919f4(*(undefined4 *)puVar1);
                        UIImage::_ctor(param_2,0);
                        puVar6[0x11] = param_2;
                        if (param_4 == 0) {
                          if (param_2 != (int *)0x0) {
                            iVar15 = piVar13[0x15];
                            uVar7 = 5;
LAB_0022751a:
                            UIImage::SetTexture(param_2,piVar11,iVar15,uVar7);
LAB_0022751e:
                            iVar15 = piVar13[0x11];
                            if (iVar15 != 0) {
                              param_2 = (int *)puVar6[0x11];
                              if (*(int *)(iVar15 + 0xc) == 0) {
                                func_0x00e89b48();
                                func_0x00e89944();
                              }
                              if (param_2 != (int *)0x0) {
                                UIImage::set_Rect(param_2,*(undefined4 *)(iVar15 + 0x10),
                                                  *(undefined4 *)(iVar15 + 0x14),
                                                  *(undefined4 *)(iVar15 + 0x18));
                                iVar15 = piVar13[0x11];
                                if (iVar15 != 0) {
                                  iVar3 = puVar6[0x11];
                                  if (*(int *)(iVar15 + 0xc) == 0) {
                                    func_0x00e89b48();
                                    func_0x00e89944();
                                  }
                                  param_2 = (int *)UnityEngine.Rect::get_width(iVar15 + 0x10,0);
                                  iVar15 = piVar13[0x11];
                                  if (iVar15 != 0) {
                                    if (*(int *)(iVar15 + 0xc) == 0) {
                                      func_0x00e89b48();
                                      func_0x00e89944();
                                    }
                                    uVar7 = UnityEngine.Rect::get_height(iVar15 + 0x10,0);
                                    uStack_4c = 0;
                                    uStack_50 = 0;
                                    UnityEngine.Vector2::_ctor(&uStack_50,param_2,uVar7,0);
                                    if (iVar3 != 0) {
                                      UIImage::SetSize(iVar3,uStack_50,uStack_4c,0);
                                      if (puVar6[0x11] != 0) {
                                        UIControl::SetParent(puVar6[0x11],puVar6,0);
                                        param_2 = (int *)func_0x00e919f4(*(undefined4 *)puVar1);
                                        UIImage::_ctor(param_2,0);
                                        puVar6[0x10] = param_2;
                                        if (param_2 != (int *)0x0) {
                                          UIImage::SetTexture(param_2,uVar2,0,param_5);
                                          iVar15 = piVar13[0x12];
                                          if (iVar15 != 0) {
                                            param_2 = (int *)puVar6[0x10];
                                            if (*(int *)(iVar15 + 0xc) == 0) {
                                              func_0x00e89b48();
                                              func_0x00e89944();
                                            }
                                            if (param_2 != (int *)0x0) {
                                              UIImage::set_Rect(param_2,*(undefined4 *)
                                                                         (iVar15 + 0x10),
                                                                *(undefined4 *)(iVar15 + 0x14),
                                                                *(undefined4 *)(iVar15 + 0x18));
                                              iVar15 = piVar13[0x12];
                                              if (iVar15 != 0) {
                                                iVar3 = puVar6[0x10];
                                                if (*(int *)(iVar15 + 0xc) == 0) {
                                                  func_0x00e89b48();
                                                  func_0x00e89944();
                                                }
                                                param_2 = (int *)UnityEngine.Rect::get_width
                                                                           (iVar15 + 0x10,0);
                                                iVar15 = piVar13[0x12];
                                                if (iVar15 != 0) {
                                                  if (*(int *)(iVar15 + 0xc) == 0) {
                                                    func_0x00e89b48();
                                                    func_0x00e89944();
                                                  }
                                                  uVar2 = UnityEngine.Rect::get_height
                                                                    (iVar15 + 0x10,0);
                                                  uStack_54 = 0;
                                                  uStack_58 = 0;
                                                  UnityEngine.Vector2::_ctor
                                                            (&uStack_58,param_2,uVar2,0);
                                                  if (iVar3 != 0) {
                                                    UIImage::SetSize(iVar3,uStack_58,uStack_54,0);
                                                    if (puVar6[0x10] != 0) {
                                                      UIControl::SetParent(puVar6[0x10],puVar6,0);
                                                      param_2 = (int *)PTR_DAT_0127ccd8;
                                                      iVar15 = *(int *)PTR_DAT_0127ccd8;
                                                      if ((char)piVar13[0x16] == '\0') {
                                                        if (((*(ushort *)(iVar15 + 0xac) & 0x100) !=
                                                             0) && (*(int *)(iVar15 + 0x60) == 0)) {
                                                          func_0x00e97f1c();
                                                          iVar15 = *param_2;
                                                        }
                                                        iVar15 = *(int *)(*(int *)(iVar15 + 0x50) +
                                                                         0x254);
                                                        if (iVar15 != 0) {
                                                          if (*(uint *)(iVar15 + 0xc) <= param_3) {
                                                            func_0x00e89b48();
                                                            func_0x00e89944();
                                                          }
                                                          iVar15 = iVar15 + param_3 * 0x10;
                                                          uVar25 = *(undefined8 *)(iVar15 + 0x18);
                                                          puVar8 = (undefined8 *)(puVar6 + 0x13);
                                                          *puVar8 = *(undefined8 *)(iVar15 + 0x10);
                                                          *(undefined8 *)(puVar6 + 0x15) = uVar25;
                                                          if (param_4 != 0) goto LAB_002277e6;
                                                          iVar15 = *param_2;
                                                          if (((*(byte *)(iVar15 + 0xad) & 1) != 0)
                                                             && (*(int *)(iVar15 + 0x60) == 0)) {
                                                            func_0x00e97f1c();
                                                            iVar15 = *param_2;
                                                          }
                                                          iVar15 = *(int *)(*(int *)(iVar15 + 0x50)
                                                                           + 0x254);
                                                          if (iVar15 != 0) {
                                                            if (*(uint *)(iVar15 + 0xc) <= param_5)
                                                            {
                                                              func_0x00e89b48();
                                                              func_0x00e89944();
                                                            }
                                                            iVar15 = iVar15 + param_5 * 0x10;
                                                            goto LAB_002277e4;
                                                          }
                                                        }
                                                      }
                                                      else {
                                                        if (((*(ushort *)(iVar15 + 0xac) & 0x100) !=
                                                             0) && (*(int *)(iVar15 + 0x60) == 0)) {
                                                          func_0x00e97f1c();
                                                          iVar15 = *param_2;
                                                        }
                                                        iVar15 = *(int *)(*(int *)(iVar15 + 0x50) +
                                                                         600);
                                                        if (iVar15 != 0) {
                                                          uVar14 = (int)(param_3 +
                                                                        ((uint)((int)param_3 >> 0x1f
                                                                               ) >> 0x1e)) >> 2;
                                                          if (*(uint *)(iVar15 + 0xc) <= uVar14) {
                                                            func_0x00e89b48();
                                                            func_0x00e89944();
                                                          }
                                                          iVar15 = iVar15 + uVar14 * 0x10;
                                                          uVar25 = *(undefined8 *)(iVar15 + 0x18);
                                                          puVar8 = (undefined8 *)(puVar6 + 0x13);
                                                          *puVar8 = *(undefined8 *)(iVar15 + 0x10);
                                                          *(undefined8 *)(puVar6 + 0x15) = uVar25;
                                                          if (param_4 == 0) {
                                                            iVar15 = *param_2;
                                                            if (((*(byte *)(iVar15 + 0xad) & 1) != 0
                                                                ) && (*(int *)(iVar15 + 0x60) == 0))
                                                            {
                                                              func_0x00e97f1c();
                                                              iVar15 = *param_2;
                                                            }
                                                            iVar15 = *(int *)(*(int *)(iVar15 + 0x50
                                                                                      ) + 600);
                                                            if (iVar15 == 0) goto LAB_0022786e;
                                                            uVar14 = (int)(param_5 +
                                                                          ((uint)((int)param_5 >>
                                                                                 0x1f) >> 0x1e)) >>
                                                                     2;
                                                            if (*(uint *)(iVar15 + 0xc) <= uVar14) {
                                                              func_0x00e89b48();
                                                              func_0x00e89944();
                                                            }
                                                            iVar15 = iVar15 + uVar14 * 0x10;
LAB_002277e4:
                                                            puVar8 = (undefined8 *)(iVar15 + 0x10);
                                                          }
LAB_002277e6:
                                                          uVar25 = puVar8[1];
                                                          *(undefined8 *)(puVar6 + 0x17) = *puVar8;
                                                          *(undefined8 *)(puVar6 + 0x19) = uVar25;
                                                          if (puVar6[0xf] != 0) {
                                                            UIImage::SetColor(puVar6[0xf],
                                                                              puVar6[0x13],
                                                                              puVar6[0x14],
                                                                              puVar6[0x15]);
                                                            if (puVar6[0x10] != 0) {
                                                              UIImage::SetColor(puVar6[0x10],
                                                                                puVar6[0x17],
                                                                                puVar6[0x18],
                                                                                puVar6[0x19]);
                                                              puVar6[0x12] = 0x3f800000;
                                                              UIControl::SetParent(puVar6,piVar13,0)
                                                              ;
                                                              func_0x00e97d5c(&uStack_28,0xe,puVar6)
                                                              ;
                                                              (*(code *)*puStack_24)(uStack_28);
                                                              piVar11 = (int *)piVar13[0xf];
                                                              if (piVar11 != (int *)0x0) {
                                                                if (piVar11[3] == 0) {
                                                                  func_0x00e89b48();
                                                                  func_0x00e89944();
                                                                }
                                                                iVar15 = func_0x00e87760(*(
                                                  undefined4 *)(*piVar11 + 0x18),*puVar6);
                                                  if (iVar15 != 0) {
                                                    piVar11[4] = (int)puVar6;
                                                    return extraout_s0_00;
                                                  }
                                                  goto LAB_00227872;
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
                              }
                            }
                          }
                        }
                        else if (param_4 == 3) {
                          if (param_2 != (int *)0x0) {
                            iVar15 = piVar13[0x15];
                            uVar7 = 0xd;
                            goto LAB_0022751a;
                          }
                        }
                        else if (param_4 == 2) {
                          if (param_2 != (int *)0x0) {
                            iVar15 = piVar13[0x15];
                            uVar7 = 0xe;
                            goto LAB_0022751a;
                          }
                        }
                        else {
                          if (param_4 != 1) goto LAB_0022751e;
                          if (param_2 != (int *)0x0) {
                            iVar15 = piVar13[0x15];
                            uVar7 = 0xc;
                            goto LAB_0022751a;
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
    else {
      iVar15 = param_2[0xf];
      if (iVar15 != 0) {
        iVar3 = param_2[0x13];
        if (*(uint *)(iVar15 + 0xc) <= iVar3 - 1U) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (*(int *)(iVar15 + (iVar3 - 1U) * 4 + 0x10) != 0) {
          KillInfoLineHUD::Destroy();
          iVar15 = param_2[0xf];
          if (iVar15 != 0) {
            piVar11 = (int *)(param_2[0x13] + -1);
            if (*(int **)(iVar15 + 0xc) <= piVar11) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            *(undefined4 *)(iVar15 + (int)piVar11 * 4 + 0x10) = 0;
            goto LAB_00226fb0;
          }
        }
      }
    }
  }
LAB_0022786e:
  func_0x00e899f0();
LAB_00227872:
  func_0x00e89c8c();
  iVar15 = func_0x001c50f0();
  uVar19 = (ulonglong)extraout_s0_01;
  uVar14 = extraout_s0_01;
  if (0 < *(int *)(iVar15 + 0x4c)) {
    uVar2 = 0;
    uVar7 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uVar20 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uVar21 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    iVar3 = 4;
    do {
      iVar12 = *(int *)(iVar15 + 0x3c);
      if (iVar12 == 0) goto LAB_00227bdc;
      uVar14 = iVar3 - 4;
      if (*(uint *)(iVar12 + 0xc) <= uVar14) {
        func_0x00e89b48();
        uVar17 = func_0x00e89944();
        uVar19 = (ulonglong)uVar17;
      }
      if (*(int *)(iVar12 + iVar3 * 4) != 0) {
        iVar12 = *(int *)(iVar15 + 0x3c);
        if (iVar12 == 0) {
LAB_00227bdc:
          uVar14 = func_0x00e899f0();
          return uVar14;
        }
        if (*(uint *)(iVar12 + 0xc) <= uVar14) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar9 = *(int *)(iVar12 + iVar3 * 4);
        if (iVar9 != 0) {
          param_2 = *(int **)(iVar15 + 0x3c);
        }
        if (iVar9 == 0 || param_2 == (int *)0x0) goto LAB_00227bdc;
        if (*(float *)(iVar9 + 0x48) <= 0.0) {
          if ((uint)param_2[3] <= uVar14) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (param_2[iVar3] == 0) goto LAB_00227bdc;
          uVar17 = KillInfoLineHUD::Destroy();
          iVar12 = *(int *)(iVar15 + 0x3c);
          if (iVar12 == 0) goto LAB_00227bdc;
          if (*(uint *)(iVar12 + 0xc) <= uVar14) {
            func_0x00e89b48();
            uVar17 = func_0x00e89944();
          }
          uVar19 = (ulonglong)uVar17;
          *(undefined4 *)(iVar12 + iVar3 * 4) = 0;
        }
        else {
          if ((uint)param_2[3] <= uVar14) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          iVar9 = param_2[iVar3];
          if (iVar9 != 0) {
            iVar12 = *(int *)(iVar15 + 0x3c);
          }
          if (iVar9 == 0 || iVar12 == 0) goto LAB_00227bdc;
          iVar9 = *(int *)(iVar9 + 0x3c);
          if (*(uint *)(iVar12 + 0xc) <= uVar14) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          iVar10 = *(int *)(iVar12 + iVar3 * 4);
          if (iVar10 != 0) {
            iVar12 = *(int *)(iVar15 + 0x3c);
          }
          if (iVar10 == 0 || iVar12 == 0) goto LAB_00227bdc;
          uVar22 = *(undefined4 *)(iVar10 + 0x4c);
          if (*(uint *)(iVar12 + 0xc) <= uVar14) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          iVar10 = *(int *)(iVar12 + iVar3 * 4);
          if (iVar10 != 0) {
            iVar12 = *(int *)(iVar15 + 0x3c);
          }
          if (iVar10 == 0 || iVar12 == 0) goto LAB_00227bdc;
          uVar23 = *(undefined4 *)(iVar10 + 0x50);
          if (*(uint *)(iVar12 + 0xc) <= uVar14) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          iVar10 = *(int *)(iVar12 + iVar3 * 4);
          if (iVar10 != 0) {
            iVar12 = *(int *)(iVar15 + 0x3c);
          }
          if (iVar10 == 0 || iVar12 == 0) goto LAB_00227bdc;
          uVar24 = *(undefined4 *)(iVar10 + 0x54);
          if (*(uint *)(iVar12 + 0xc) <= uVar14) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          iVar12 = *(int *)(iVar12 + iVar3 * 4);
          if ((iVar12 == 0) ||
             (uVar18 = *(undefined4 *)(iVar12 + 0x48), uStack_e0 = uVar2, uStack_dc = uVar7,
             uStack_d8 = uVar20, uStack_d4 = uVar21,
             UnityEngine.Color::_ctor(uVar18,&uStack_e0,uVar22,uVar23,uVar24,uVar18,0), iVar9 == 0))
          goto LAB_00227bdc;
          UIImage::SetColor(iVar9,uStack_e0,uStack_dc,uStack_d8,uStack_d4,0);
          iVar12 = *(int *)(iVar15 + 0x3c);
          if (iVar12 == 0) goto LAB_00227bdc;
          if (*(uint *)(iVar12 + 0xc) <= uVar14) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          iVar9 = *(int *)(iVar12 + iVar3 * 4);
          if (iVar9 != 0) {
            iVar12 = *(int *)(iVar15 + 0x3c);
          }
          if (iVar9 == 0 || iVar12 == 0) goto LAB_00227bdc;
          iVar9 = *(int *)(iVar9 + 0x40);
          if (*(uint *)(iVar12 + 0xc) <= uVar14) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          iVar10 = *(int *)(iVar12 + iVar3 * 4);
          if (iVar10 != 0) {
            iVar12 = *(int *)(iVar15 + 0x3c);
          }
          if (iVar10 == 0 || iVar12 == 0) goto LAB_00227bdc;
          uVar22 = *(undefined4 *)(iVar10 + 0x5c);
          if (*(uint *)(iVar12 + 0xc) <= uVar14) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          iVar10 = *(int *)(iVar12 + iVar3 * 4);
          if (iVar10 != 0) {
            iVar12 = *(int *)(iVar15 + 0x3c);
          }
          if (iVar10 == 0 || iVar12 == 0) goto LAB_00227bdc;
          uVar23 = *(undefined4 *)(iVar10 + 0x60);
          if (*(uint *)(iVar12 + 0xc) <= uVar14) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          iVar10 = *(int *)(iVar12 + iVar3 * 4);
          if (iVar10 != 0) {
            iVar12 = *(int *)(iVar15 + 0x3c);
          }
          if (iVar10 == 0 || iVar12 == 0) goto LAB_00227bdc;
          uVar24 = *(undefined4 *)(iVar10 + 100);
          if (*(uint *)(iVar12 + 0xc) <= uVar14) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          iVar12 = *(int *)(iVar12 + iVar3 * 4);
          if ((iVar12 == 0) ||
             (uVar18 = *(undefined4 *)(iVar12 + 0x48), uStack_f0 = uVar2, uStack_ec = uVar7,
             uStack_e8 = uVar20, uStack_e4 = uVar21,
             UnityEngine.Color::_ctor(uVar18,&uStack_f0,uVar22,uVar23,uVar24,uVar18,0), iVar9 == 0))
          goto LAB_00227bdc;
          UIImage::SetColor(iVar9,uStack_f0,uStack_ec,uStack_e8,uStack_e4,0);
          iVar12 = *(int *)(iVar15 + 0x3c);
          if (iVar12 == 0) goto LAB_00227bdc;
          if (*(uint *)(iVar12 + 0xc) <= uVar14) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          iVar9 = *(int *)(iVar12 + iVar3 * 4);
          if (iVar9 != 0) {
            iVar12 = *(int *)(iVar15 + 0x3c);
          }
          if (iVar9 == 0 || iVar12 == 0) goto LAB_00227bdc;
          iVar9 = *(int *)(iVar9 + 0x44);
          if (*(uint *)(iVar12 + 0xc) <= uVar14) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          iVar12 = *(int *)(iVar12 + iVar3 * 4);
          if ((iVar12 == 0) ||
             (uVar22 = *(undefined4 *)(iVar12 + 0x48), uStack_100 = uVar2, uStack_fc = uVar7,
             uStack_f8 = uVar20, uStack_f4 = uVar21,
             UnityEngine.Color::_ctor(uVar22,&uStack_100,0x3f800000,0x3f800000,0x3f800000,uVar22,0),
             iVar9 == 0)) goto LAB_00227bdc;
          UIImage::SetColor(iVar9,uStack_100,uStack_fc,uStack_f8,uStack_f4,0);
          iVar12 = *(int *)(iVar15 + 0x3c);
          if (iVar12 == 0) goto LAB_00227bdc;
          if (*(uint *)(iVar12 + 0xc) <= uVar14) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          param_2 = *(int **)(iVar12 + iVar3 * 4);
          if (param_2 == (int *)0x0) goto LAB_00227bdc;
          unaff_d10 = CONCAT44((int)((ulonglong)unaff_d10 >> 0x20),param_2[0x12]);
          unaff_d11 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),*(undefined4 *)(iVar15 + 0x50));
          uVar22 = UnityEngine.Time::get_deltaTime(0,0);
          uVar25 = FloatVectorMult(unaff_d11,CONCAT44(uVar22,uVar22),2,0x20);
          uVar19 = FloatVectorSub(unaff_d10,uVar25,2,0x20);
          param_2[0x12] = (int)uVar19;
        }
      }
      uVar14 = (uint)uVar19;
      iVar12 = iVar3 + -3;
      iVar3 = iVar3 + 1;
    } while (iVar12 < *(int *)(iVar15 + 0x4c));
  }
  return uVar14;
}



// void WhoKillsWhoHUD__UpdateAlpha (WhoKillsWhoHUD_o* __this, const MethodInfo* method);
// RVA 0x22387c

void WhoKillsWhoHUD::UpdateAlpha(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int unaff_r6;
  uint uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined8 uVar14;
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
  
  if (0 < *(int *)(param_1 + 0x4c)) {
    uVar7 = 0;
    uVar8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uVar9 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uVar10 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    iVar1 = 4;
    do {
      iVar4 = *(int *)(param_1 + 0x3c);
      if (iVar4 == 0) goto LAB_00227bdc;
      uVar5 = iVar1 - 4;
      if (*(uint *)(iVar4 + 0xc) <= uVar5) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (*(int *)(iVar4 + iVar1 * 4) != 0) {
        iVar4 = *(int *)(param_1 + 0x3c);
        if (iVar4 == 0) {
LAB_00227bdc:
          func_0x00e899f0();
          return;
        }
        if (*(uint *)(iVar4 + 0xc) <= uVar5) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar2 = *(int *)(iVar4 + iVar1 * 4);
        if (iVar2 != 0) {
          unaff_r6 = *(int *)(param_1 + 0x3c);
        }
        if (iVar2 == 0 || unaff_r6 == 0) goto LAB_00227bdc;
        if (*(float *)(iVar2 + 0x48) <= 0.0) {
          if (*(uint *)(unaff_r6 + 0xc) <= uVar5) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)(unaff_r6 + iVar1 * 4) == 0) goto LAB_00227bdc;
          KillInfoLineHUD::Destroy();
          iVar4 = *(int *)(param_1 + 0x3c);
          if (iVar4 == 0) goto LAB_00227bdc;
          if (*(uint *)(iVar4 + 0xc) <= uVar5) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          *(undefined4 *)(iVar4 + iVar1 * 4) = 0;
        }
        else {
          if (*(uint *)(unaff_r6 + 0xc) <= uVar5) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          iVar2 = *(int *)(unaff_r6 + iVar1 * 4);
          if (iVar2 != 0) {
            iVar4 = *(int *)(param_1 + 0x3c);
          }
          if (iVar2 == 0 || iVar4 == 0) goto LAB_00227bdc;
          iVar2 = *(int *)(iVar2 + 0x3c);
          if (*(uint *)(iVar4 + 0xc) <= uVar5) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          iVar3 = *(int *)(iVar4 + iVar1 * 4);
          if (iVar3 != 0) {
            iVar4 = *(int *)(param_1 + 0x3c);
          }
          if (iVar3 == 0 || iVar4 == 0) goto LAB_00227bdc;
          uVar11 = *(undefined4 *)(iVar3 + 0x4c);
          if (*(uint *)(iVar4 + 0xc) <= uVar5) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          iVar3 = *(int *)(iVar4 + iVar1 * 4);
          if (iVar3 != 0) {
            iVar4 = *(int *)(param_1 + 0x3c);
          }
          if (iVar3 == 0 || iVar4 == 0) goto LAB_00227bdc;
          uVar12 = *(undefined4 *)(iVar3 + 0x50);
          if (*(uint *)(iVar4 + 0xc) <= uVar5) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          iVar3 = *(int *)(iVar4 + iVar1 * 4);
          if (iVar3 != 0) {
            iVar4 = *(int *)(param_1 + 0x3c);
          }
          if (iVar3 == 0 || iVar4 == 0) goto LAB_00227bdc;
          uVar13 = *(undefined4 *)(iVar3 + 0x54);
          if (*(uint *)(iVar4 + 0xc) <= uVar5) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          iVar4 = *(int *)(iVar4 + iVar1 * 4);
          if ((iVar4 == 0) ||
             (uVar6 = *(undefined4 *)(iVar4 + 0x48), uStack_60 = uVar7, uStack_5c = uVar8,
             uStack_58 = uVar9, uStack_54 = uVar10,
             UnityEngine.Color::_ctor(uVar6,&uStack_60,uVar11,uVar12,uVar13,uVar6,0), iVar2 == 0))
          goto LAB_00227bdc;
          UIImage::SetColor(iVar2,uStack_60,uStack_5c,uStack_58,uStack_54,0);
          iVar4 = *(int *)(param_1 + 0x3c);
          if (iVar4 == 0) goto LAB_00227bdc;
          if (*(uint *)(iVar4 + 0xc) <= uVar5) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          iVar2 = *(int *)(iVar4 + iVar1 * 4);
          if (iVar2 != 0) {
            iVar4 = *(int *)(param_1 + 0x3c);
          }
          if (iVar2 == 0 || iVar4 == 0) goto LAB_00227bdc;
          iVar2 = *(int *)(iVar2 + 0x40);
          if (*(uint *)(iVar4 + 0xc) <= uVar5) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          iVar3 = *(int *)(iVar4 + iVar1 * 4);
          if (iVar3 != 0) {
            iVar4 = *(int *)(param_1 + 0x3c);
          }
          if (iVar3 == 0 || iVar4 == 0) goto LAB_00227bdc;
          uVar11 = *(undefined4 *)(iVar3 + 0x5c);
          if (*(uint *)(iVar4 + 0xc) <= uVar5) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          iVar3 = *(int *)(iVar4 + iVar1 * 4);
          if (iVar3 != 0) {
            iVar4 = *(int *)(param_1 + 0x3c);
          }
          if (iVar3 == 0 || iVar4 == 0) goto LAB_00227bdc;
          uVar12 = *(undefined4 *)(iVar3 + 0x60);
          if (*(uint *)(iVar4 + 0xc) <= uVar5) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          iVar3 = *(int *)(iVar4 + iVar1 * 4);
          if (iVar3 != 0) {
            iVar4 = *(int *)(param_1 + 0x3c);
          }
          if (iVar3 == 0 || iVar4 == 0) goto LAB_00227bdc;
          uVar13 = *(undefined4 *)(iVar3 + 100);
          if (*(uint *)(iVar4 + 0xc) <= uVar5) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          iVar4 = *(int *)(iVar4 + iVar1 * 4);
          if ((iVar4 == 0) ||
             (uVar6 = *(undefined4 *)(iVar4 + 0x48), uStack_70 = uVar7, uStack_6c = uVar8,
             uStack_68 = uVar9, uStack_64 = uVar10,
             UnityEngine.Color::_ctor(uVar6,&uStack_70,uVar11,uVar12,uVar13,uVar6,0), iVar2 == 0))
          goto LAB_00227bdc;
          UIImage::SetColor(iVar2,uStack_70,uStack_6c,uStack_68,uStack_64,0);
          iVar4 = *(int *)(param_1 + 0x3c);
          if (iVar4 == 0) goto LAB_00227bdc;
          if (*(uint *)(iVar4 + 0xc) <= uVar5) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          iVar2 = *(int *)(iVar4 + iVar1 * 4);
          if (iVar2 != 0) {
            iVar4 = *(int *)(param_1 + 0x3c);
          }
          if (iVar2 == 0 || iVar4 == 0) goto LAB_00227bdc;
          iVar2 = *(int *)(iVar2 + 0x44);
          if (*(uint *)(iVar4 + 0xc) <= uVar5) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          iVar4 = *(int *)(iVar4 + iVar1 * 4);
          if ((iVar4 == 0) ||
             (uVar11 = *(undefined4 *)(iVar4 + 0x48), uStack_80 = uVar7, uStack_7c = uVar8,
             uStack_78 = uVar9, uStack_74 = uVar10,
             UnityEngine.Color::_ctor(uVar11,&uStack_80,0x3f800000,0x3f800000,0x3f800000,uVar11,0),
             iVar2 == 0)) goto LAB_00227bdc;
          UIImage::SetColor(iVar2,uStack_80,uStack_7c,uStack_78,uStack_74,0);
          iVar4 = *(int *)(param_1 + 0x3c);
          if (iVar4 == 0) goto LAB_00227bdc;
          if (*(uint *)(iVar4 + 0xc) <= uVar5) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          unaff_r6 = *(int *)(iVar4 + iVar1 * 4);
          if (unaff_r6 == 0) goto LAB_00227bdc;
          unaff_d10 = CONCAT44((int)((ulonglong)unaff_d10 >> 0x20),*(undefined4 *)(unaff_r6 + 0x48))
          ;
          unaff_d11 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),*(undefined4 *)(param_1 + 0x50));
          uVar11 = UnityEngine.Time::get_deltaTime(0,0);
          uVar14 = FloatVectorMult(unaff_d11,CONCAT44(uVar11,uVar11),2,0x20);
          uVar14 = FloatVectorSub(unaff_d10,uVar14,2,0x20);
          *(int *)(unaff_r6 + 0x48) = (int)uVar14;
        }
      }
      iVar4 = iVar1 + -3;
      iVar1 = iVar1 + 1;
    } while (iVar4 < *(int *)(param_1 + 0x4c));
  }
  return;
}



// void WhoKillsWhoHUD___ctor (WhoKillsWhoHUD_o* __this, int32_t maxLineNumber, float fadeOutSpeed, int32_t frameIndex, int32_t vsFrameIndex, const MethodInfo* method);
// RVA 0x224b6c

void WhoKillsWhoHUD::_ctor(int *param_1,int param_2,int param_3,undefined4 param_4,int *param_5)

{
  undefined *puVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  int extraout_r1;
  int iVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  int *piVar11;
  uint uVar12;
  int *unaff_r10;
  int *piVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined4 uVar16;
  undefined8 unaff_d12;
  undefined8 uVar17;
  undefined8 unaff_d13;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined4 uStack_f4;
  undefined4 *puStack_f0;
  int *piStack_ec;
  int *piStack_e8;
  int *piStack_e4;
  int *piStack_e0;
  int iStack_dc;
  int iStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_b8;
  int iStack_b4;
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
  int iStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  int iStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  
  if (cRam0141e7d4 == '\0') {
    uVar3 = func_0x00e8e7f8(0x3d5);
    *(undefined4 *)PTR_DAT_0127edd8 = uVar3;
    uVar3 = func_0x00e8e7f8(0x172);
    *(undefined4 *)PTR_DAT_0127d814 = uVar3;
    uVar3 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar3;
    cRam0141e7d4 = '\x01';
  }
  uStack_6c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_68 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_64 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  iStack_70 = 0;
  uVar3 = UIPanelX::_ctor(param_1,0);
  param_1[0x13] = param_2;
  param_1[0x14] = param_3;
  param_1[0x15] = (int)param_5;
  iVar4 = Res2DManager::GetInstance(uVar3,0,0);
  piVar8 = param_1;
  if (iVar4 != 0) {
    piVar8 = *(int **)(iVar4 + 0x1c);
  }
  piVar11 = &iStack_70;
  if (iVar4 != 0 && piVar8 != (int *)0x0) {
    if (piVar8[3] == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (piVar8[4] != 0) {
      uStack_d0 = 5;
      uStack_cc = 0;
      UnitUI::GetModulePositionRect(&iStack_80,piVar8[4],0,param_1[0x15]);
      iStack_70 = iStack_80;
      uStack_6c = uStack_7c;
      uStack_68 = uStack_78;
      uStack_64 = uStack_74;
      unaff_r10 = (int *)UnityEngine.Rect::get_top(&iStack_70,0);
      iVar4 = param_1[0x13];
      uVar3 = *(undefined4 *)PTR_DAT_0127edd8;
      func_0x00e87108(uVar3);
      iVar4 = func_0x00e860a0(uVar3,iVar4);
      param_1[0xf] = iVar4;
      puVar1 = PTR_DAT_0127d814;
      iVar4 = param_1[0x13];
      uVar3 = *(undefined4 *)PTR_DAT_0127d814;
      func_0x00e87108(uVar3);
      iVar4 = func_0x00e860a0(uVar3,iVar4);
      param_1[0x10] = iVar4;
      uVar3 = *(undefined4 *)puVar1;
      iVar4 = param_1[0x13];
      func_0x00e87108(uVar3);
      iVar4 = func_0x00e860a0(uVar3,iVar4);
      param_1[0x11] = iVar4;
      uVar3 = *(undefined4 *)puVar1;
      piVar11 = (int *)param_1[0x13];
      func_0x00e87108(uVar3);
      iVar4 = func_0x00e860a0(uVar3,piVar11);
      param_1[0x12] = iVar4;
      if (0 < param_1[0x13]) {
        uVar15 = CONCAT44((int)((ulonglong)unaff_d12 >> 0x20),uRam00228ea0);
        uVar14 = CONCAT44(unaff_r10,unaff_r10);
        iStack_b4 = 0x10;
        uVar18 = CONCAT44((int)((ulonglong)unaff_d13 >> 0x20),uRam00228ea4);
        piVar13 = (int *)0x0;
        uVar20 = uVar15;
        uVar17 = uVar15;
        do {
          iVar4 = param_1[0xf];
          piVar8 = (int *)0x0;
          param_5 = param_1;
          unaff_r10 = param_1;
          if (iVar4 == 0) goto LAB_00228e9a;
          uVar3 = (undefined4)uVar20;
          if (*(int **)(iVar4 + 0xc) <= piVar13) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          *(undefined4 *)(iVar4 + (int)piVar13 * 4 + 0x10) = 0;
          iVar4 = param_1[0x10];
          piVar8 = (int *)0x0;
          if (iVar4 == 0) goto LAB_00228e9a;
          if (*(int **)(iVar4 + 0xc) <= piVar13) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          param_5 = (int *)uVar14;
          uVar16 = (undefined4)uVar17;
          uStack_8c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
          uStack_88 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
          uStack_84 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
          uStack_cc = 0;
          uStack_90 = 0;
          uStack_d0 = uVar3;
          UnityEngine.Rect::_ctor(&uStack_90,0x40a00000,param_5,uVar16);
          puVar5 = (undefined4 *)(iStack_b4 + iVar4);
          *puVar5 = uStack_90;
          puVar5[1] = uStack_8c;
          puVar5[2] = uStack_88;
          puVar5[3] = uStack_84;
          iVar4 = param_1[0x11];
          piVar8 = (int *)0x0;
          piVar11 = param_1;
          if (iVar4 == 0) goto LAB_00228e9a;
          uStack_b8 = uVar16;
          if (*(int **)(iVar4 + 0xc) <= piVar13) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          uVar19 = FloatVectorAdd(uVar17,0x40a0000040a00000,2);
          uStack_cc = 0;
          uVar19 = FloatVectorAdd(uVar19,0,2);
          uStack_9c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
          uStack_98 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
          uStack_94 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
          uStack_a0 = 0;
          uStack_d0 = uVar3;
          UnityEngine.Rect::_ctor(&uStack_a0,(int)uVar19,param_5,(int)uVar15);
          puVar5 = (undefined4 *)(iStack_b4 + iVar4);
          *puVar5 = uStack_a0;
          puVar5[1] = uStack_9c;
          puVar5[2] = uStack_98;
          puVar5[3] = uStack_94;
          iVar4 = param_1[0x12];
          piVar8 = (int *)0x0;
          if (iVar4 == 0) goto LAB_00228e9a;
          unaff_r10 = (int *)((int)piVar13 + 1);
          if (*(int **)(iVar4 + 0xc) <= piVar13) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          uVar19 = FloatVectorAdd(uVar15,uVar19,2);
          uStack_cc = 0;
          uVar19 = FloatVectorAdd(uVar19,0,2);
          uStack_ac = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
          uStack_a8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
          uStack_a4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
          uStack_b0 = 0;
          uStack_d0 = uVar3;
          UnityEngine.Rect::_ctor(&uStack_b0,(int)uVar19,param_5,uStack_b8);
          uVar19 = FloatVectorMult(uVar20,uVar18,2,0x20);
          uVar20 = FloatVectorAdd(uVar20,0x4080000040800000,2);
          uVar15 = FloatVectorMult(uVar15,uVar18,2,0x20);
          uVar17 = FloatVectorMult(uVar17,uVar18,2,0x20);
          *(undefined8 *)(iVar4 + iStack_b4) = CONCAT44(uStack_ac,uStack_b0);
          ((undefined8 *)(iVar4 + iStack_b4))[1] = CONCAT44(uStack_a4,uStack_a8);
          iStack_b4 = iStack_b4 + 0x10;
          uVar14 = FloatVectorAdd(uVar20,uVar14,2);
          piVar13 = unaff_r10;
          uVar20 = uVar19;
        } while ((int)unaff_r10 < param_1[0x13]);
      }
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar4 = GameApp::GetInstance(0,0);
      piVar8 = param_1;
      param_5 = param_1;
      if ((iVar4 != 0) && (iVar4 = GameApp::GetGameMode(iVar4,0), iVar4 != 0)) {
        uVar2 = GameMode::IsTeamMode(iVar4,0);
        *(undefined1 *)(param_1 + 0x16) = uVar2;
        UIPanelX::Show(param_1,0);
        return;
      }
    }
  }
LAB_00228e9a:
  func_0x00e899f0();
  iVar4 = *piVar8;
  iVar7 = piVar8[1];
  iStack_dc = piVar8[3];
  piStack_e4 = piVar8 + 5;
  iStack_d8 = piVar8[4] + -0x4c;
  uStack_d4 = 0x228e9f;
  if (0 < *(int *)(iVar4 + 0x4c)) {
    iVar10 = 4;
    iVar6 = extraout_r1;
    piStack_ec = param_5;
    piStack_e8 = unaff_r10;
    piStack_e0 = piVar11;
    do {
      iVar9 = *(int *)(iVar4 + 0x3c);
      if (iVar9 == 0) {
LAB_00228f1c:
        iVar4 = func_0x00e899f0();
        if (*(int *)(iVar4 + 0x4c) < 1) {
          return;
        }
        iVar7 = 4;
        goto LAB_00228f38;
      }
      if (*(uint *)(iVar9 + 0xc) <= iVar10 - 4U) {
        func_0x00e89b48(*(uint *)(iVar9 + 0xc),iVar6,iVar7);
        func_0x00e89944();
      }
      if (*(int *)(iVar9 + iVar10 * 4) != 0) {
        iVar7 = *(int *)(iVar4 + 0x3c);
        if (iVar7 != 0) {
          if (*(uint *)(iVar7 + 0xc) <= iVar10 - 4U) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)(iVar7 + iVar10 * 4) != 0) {
            func_0x00e97d5c(&uStack_f4,5);
            (*(code *)*puStack_f0)(uStack_f4);
            goto LAB_00228f08;
          }
        }
        goto LAB_00228f1c;
      }
LAB_00228f08:
      iVar6 = *(int *)(iVar4 + 0x4c);
      iVar7 = iVar10 + -3;
      iVar10 = iVar10 + 1;
    } while (iVar7 < iVar6);
  }
  return;
LAB_00228f38:
  iVar10 = *(int *)(iVar4 + 0x3c);
  if (iVar10 == 0) goto LAB_00228f9e;
  uVar12 = iVar7 - 4;
  if (*(uint *)(iVar10 + 0xc) <= uVar12) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  if (*(int *)(iVar10 + iVar7 * 4) != 0) {
    iVar10 = *(int *)(iVar4 + 0x3c);
    if (iVar10 == 0) {
LAB_00228f9e:
      iVar4 = func_0x00e899f0();
      *(undefined4 *)(iVar4 + 0x10) = 9;
      if (pcRam014249f4 == (code *)0x0) {
        pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
      }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*pcRam014249f4)(iVar4);
      return;
    }
    if (*(uint *)(iVar10 + 0xc) <= uVar12) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)(iVar10 + iVar7 * 4) == 0) goto LAB_00228f9e;
    KillInfoLineHUD::Destroy();
    iVar10 = *(int *)(iVar4 + 0x3c);
    if (iVar10 == 0) goto LAB_00228f9e;
    if (*(uint *)(iVar10 + 0xc) <= uVar12) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    *(undefined4 *)(iVar10 + iVar7 * 4) = 0;
  }
  iVar10 = iVar7 + -3;
  iVar7 = iVar7 + 1;
  if (*(int *)(iVar4 + 0x4c) <= iVar10) {
    return;
  }
  goto LAB_00228f38;
}



// void WhoKillsWhoHUD__Draw (WhoKillsWhoHUD_o* __this, const MethodInfo* method);
// RVA 0x224ea8

void WhoKillsWhoHUD::Draw(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 uStack_24;
  undefined4 *puStack_20;
  
  if (0 < *(int *)(param_1 + 0x4c)) {
    iVar1 = 4;
    do {
      iVar2 = *(int *)(param_1 + 0x3c);
      if (iVar2 == 0) {
LAB_00228f1c:
        iVar1 = func_0x00e899f0();
        if (*(int *)(iVar1 + 0x4c) < 1) {
          return;
        }
        iVar2 = 4;
        goto LAB_00228f38;
      }
      if (*(uint *)(iVar2 + 0xc) <= iVar1 - 4U) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (*(int *)(iVar2 + iVar1 * 4) != 0) {
        iVar2 = *(int *)(param_1 + 0x3c);
        if (iVar2 != 0) {
          if (*(uint *)(iVar2 + 0xc) <= iVar1 - 4U) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)(iVar2 + iVar1 * 4) != 0) {
            func_0x00e97d5c(&uStack_24,5);
            (*(code *)*puStack_20)(uStack_24);
            goto LAB_00228f08;
          }
        }
        goto LAB_00228f1c;
      }
LAB_00228f08:
      iVar2 = iVar1 + -3;
      iVar1 = iVar1 + 1;
    } while (iVar2 < *(int *)(param_1 + 0x4c));
  }
  return;
LAB_00228f38:
  iVar3 = *(int *)(iVar1 + 0x3c);
  if (iVar3 == 0) goto LAB_00228f9e;
  uVar4 = iVar2 - 4;
  if (*(uint *)(iVar3 + 0xc) <= uVar4) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  if (*(int *)(iVar3 + iVar2 * 4) != 0) {
    iVar3 = *(int *)(iVar1 + 0x3c);
    if (iVar3 == 0) {
LAB_00228f9e:
      iVar1 = func_0x00e899f0();
      *(undefined4 *)(iVar1 + 0x10) = 9;
      if (pcRam014249f4 == (code *)0x0) {
        pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
      }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*pcRam014249f4)(iVar1);
      return;
    }
    if (*(uint *)(iVar3 + 0xc) <= uVar4) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)(iVar3 + iVar2 * 4) == 0) goto LAB_00228f9e;
    KillInfoLineHUD::Destroy();
    iVar3 = *(int *)(iVar1 + 0x3c);
    if (iVar3 == 0) goto LAB_00228f9e;
    if (*(uint *)(iVar3 + 0xc) <= uVar4) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    *(undefined4 *)(iVar3 + iVar2 * 4) = 0;
  }
  iVar3 = iVar2 + -3;
  iVar2 = iVar2 + 1;
  if (*(int *)(iVar1 + 0x4c) <= iVar3) {
    return;
  }
  goto LAB_00228f38;
}



// void WhoKillsWhoHUD__Destroy (WhoKillsWhoHUD_o* __this, const MethodInfo* method);
// RVA 0x224f20

void WhoKillsWhoHUD::Destroy(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  if (0 < *(int *)(param_1 + 0x4c)) {
    iVar1 = 4;
    do {
      iVar2 = *(int *)(param_1 + 0x3c);
      if (iVar2 == 0) goto LAB_00228f9e;
      uVar3 = iVar1 - 4;
      if (*(uint *)(iVar2 + 0xc) <= uVar3) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (*(int *)(iVar2 + iVar1 * 4) != 0) {
        iVar2 = *(int *)(param_1 + 0x3c);
        if (iVar2 == 0) {
LAB_00228f9e:
          iVar1 = func_0x00e899f0();
          *(undefined4 *)(iVar1 + 0x10) = 9;
          if (pcRam014249f4 == (code *)0x0) {
            pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
          }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*pcRam014249f4)(iVar1);
          return;
        }
        if (*(uint *)(iVar2 + 0xc) <= uVar3) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (*(int *)(iVar2 + iVar1 * 4) == 0) goto LAB_00228f9e;
        KillInfoLineHUD::Destroy();
        iVar2 = *(int *)(param_1 + 0x3c);
        if (iVar2 == 0) goto LAB_00228f9e;
        if (*(uint *)(iVar2 + 0xc) <= uVar3) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        *(undefined4 *)(iVar2 + iVar1 * 4) = 0;
      }
      iVar2 = iVar1 + -3;
      iVar1 = iVar1 + 1;
    } while (iVar2 < *(int *)(param_1 + 0x4c));
  }
  return;
}



