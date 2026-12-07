// CameraAnimationScript.<Start>c__Iterator2 - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void CameraAnimationScript__Start_c__Iterator2___ctor (CameraAnimationScript__Start_c__Iterator2_o* __this, const MethodInfo* method);
// RVA 0x63e54

void CameraAnimationScript.<Start>c__Iterator2::_ctor(void)

{
  return;
}



// Il2CppObject* CameraAnimationScript__Start_c__Iterator2__System_Collections_Generic_IEnumerator_object__get_Current (CameraAnimationScript__Start_c__Iterator2_o* __this, const MethodInfo* method);
// RVA 0x63e5c

undefined4
CameraAnimationScript.<Start>c__Iterator2::
System_Collections_Generic_IEnumerator<object>_get_Current(int param_1)

{
  return *(undefined4 *)(param_1 + 0x7c);
}



// Il2CppObject* CameraAnimationScript__Start_c__Iterator2__System_Collections_IEnumerator_get_Current (CameraAnimationScript__Start_c__Iterator2_o* __this, const MethodInfo* method);
// RVA 0x63e60

undefined4
CameraAnimationScript.<Start>c__Iterator2::System_Collections_IEnumerator_get_Current(int param_1)

{
  return *(undefined4 *)(param_1 + 0x7c);
}



// bool CameraAnimationScript__Start_c__Iterator2__MoveNext (CameraAnimationScript__Start_c__Iterator2_o* __this, const MethodInfo* method);
// RVA 0x63e64

undefined8 * CameraAnimationScript.<Start>c__Iterator2::MoveNext(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  undefined8 *puVar4;
  int iVar5;
  int extraout_r1;
  int extraout_r1_00;
  int *piVar6;
  int *piVar7;
  undefined8 *puVar8;
  uint uVar9;
  float fVar10;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s3;
  undefined8 uVar11;
  undefined4 extraout_s5;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined4 uStack_16c;
  undefined4 uStack_168;
  undefined4 uStack_164;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined8 uStack_158;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  int *piStack_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined8 uStack_134;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined8 uStack_110;
  undefined4 uStack_108;
  undefined8 uStack_104;
  undefined4 uStack_fc;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined8 *puStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined8 *puStack_b8;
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
  undefined8 uStack_78;
  undefined4 uStack_70;
  undefined8 uStack_6c;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined8 *puStack_58;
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
  undefined8 uStack_2c;
  undefined4 uStack_24;
  
  piVar7 = (int *)0x141c454;
  if (cRam0141c454 == '\0') {
    uVar2 = func_0x00e8e7f8(0xc4);
    *(undefined4 *)PTR_DAT_0127ccb8 = uVar2;
    uVar2 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar2;
    uVar2 = func_0x00e8f1d0(0x129);
    *(undefined4 *)PTR_DAT_0127cf64 = uVar2;
    uVar2 = func_0x00e8f1d0(0x12a);
    *(undefined4 *)PTR_DAT_0127cf68 = uVar2;
    cRam0141c454 = '\x01';
  }
  puVar8 = (undefined8 *)0x0;
  uStack_2c = 0;
  uStack_24 = 0;
  iVar3 = *(int *)(param_1 + 0x78);
  *(undefined4 *)(param_1 + 0x78) = 0xffffffff;
  if (iVar3 != 0) {
LAB_00067fa8:
    if (iVar3 != 1) {
      return puVar8;
    }
LAB_00068128:
    piVar6 = (int *)(param_1 + 0x80);
    iVar3 = *piVar6;
    if (iVar3 != 0) {
      piVar7 = *(int **)(iVar3 + 0x14);
    }
    if (iVar3 != 0 && piVar7 != (int *)0x0) {
      puVar8 = *(undefined8 **)(iVar3 + 0x18);
      if ((undefined8 *)piVar7[3] <= puVar8) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      piVar1 = piVar7 + (int)((int)puVar8 + 4);
      if (*piVar1 != 0) {
        piVar7 = (int *)0x0;
        UnityEngine.Transform::get_position(&uStack_54,*piVar1,0);
        if (*(int *)(param_1 + 0x14) != 0) {
          UnityEngine.Transform::get_position(&uStack_60,*(int *)(param_1 + 0x14),0);
          UnityEngine.Vector3::op_Subtraction
                    (&uStack_6c,0,uStack_54,uStack_50,uStack_4c,uStack_60,uStack_5c,puStack_58,0);
          uStack_24 = uStack_64;
          uStack_2c = uStack_6c;
          UnityEngine.Vector3::get_normalized(&uStack_78,&uStack_2c,0);
          *(undefined4 *)(param_1 + 0x20) = uStack_70;
          *(undefined8 *)(param_1 + 0x18) = uStack_78;
          puVar8 = puStack_58;
          if (*(int *)(param_1 + 0x80) != 0) {
            uVar2 = *(undefined4 *)(*(int *)(param_1 + 0x80) + 0x10);
            piVar7 = (int *)0x0;
            puVar8 = *(undefined8 **)(param_1 + 0x14);
            UnityEngine.Vector3::op_Multiply
                      (uVar2,&uStack_84,0,*(undefined4 *)(param_1 + 0x18),
                       *(undefined4 *)(param_1 + 0x1c),*(undefined4 *)(param_1 + 0x20),uVar2,0);
            uVar2 = UnityEngine.Time::get_deltaTime(0,0);
            UnityEngine.Vector3::op_Multiply(&uStack_90,0,uStack_84,uStack_80,uStack_7c,uVar2,0);
            if (puVar8 != (undefined8 *)0x0) {
              UnityEngine.Transform::Translate(puVar8,uStack_90,uStack_8c,uStack_88,0,0);
              if (*(int *)(param_1 + 0x14) != 0) {
                UnityEngine.Transform::get_position(&uStack_9c,*(int *)(param_1 + 0x14),0);
                iVar3 = *piVar6;
                if (iVar3 != 0) {
                  piVar7 = *(int **)(iVar3 + 0x14);
                }
                if (iVar3 != 0 && piVar7 != (int *)0x0) {
                  puVar8 = *(undefined8 **)(iVar3 + 0x18);
                  if ((undefined8 *)piVar7[3] <= puVar8) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  piVar1 = piVar7 + (int)((int)puVar8 + 4);
                  if (*piVar1 != 0) {
                    piVar7 = (int *)0x0;
                    UnityEngine.Transform::get_position(&uStack_a8,*piVar1,0);
                    uVar13 = UnityEngine.Vector3::Distance
                                       (0,uStack_9c,uStack_98,uStack_94,uStack_a8,uStack_a4,
                                        uStack_a0,0);
                    iVar3 = (int)((ulonglong)uVar13 >> 0x20);
                    puVar8 = (undefined8 *)*piVar6;
                    if (fRam000685ec <= (float)uVar13) {
LAB_000682d2:
                      if (puVar8 != (undefined8 *)0x0) {
LAB_000682d8:
                        if (*(char *)((int)puVar8 + 0x1c) == '\0') {
LAB_000685b4:
                          uStack_16c = 1;
                          uVar2 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&uStack_16c);
                          *(undefined4 *)(param_1 + 0x78) = 1;
                          *(undefined4 *)(param_1 + 0x7c) = uVar2;
                          return (undefined8 *)0x1;
                        }
                        if (*(int *)(param_1 + 0x14) != 0) {
                          UnityEngine.Transform::get_position(&uStack_b4,*(int *)(param_1 + 0x14),0)
                          ;
                          iVar5 = *piVar6;
                          iVar3 = extraout_r1_00;
                          if (iVar5 != 0) {
                            iVar3 = *(int *)(iVar5 + 0x20);
                          }
                          if (iVar5 != 0 && iVar3 != 0) {
                            piVar7 = (int *)0x0;
                            UnityEngine.Transform::get_position(&uStack_c0,iVar3,0);
                            uVar13 = UnityEngine.Vector3::Distance
                                               (0,uStack_b4,uStack_b0,uStack_ac,uStack_c0,uStack_bc,
                                                puStack_b8,0);
                            iVar3 = (int)((ulonglong)uVar13 >> 0x20);
                            *(int *)(param_1 + 0x24) = (int)uVar13;
                            iVar5 = *(int *)(param_1 + 0x80);
                            if (iVar5 != 0) {
                              iVar3 = *(int *)(iVar5 + 0x20);
                            }
                            puVar8 = puStack_b8;
                            if (iVar5 != 0 && iVar3 != 0) {
                              UnityEngine.Transform::get_position(&uStack_cc,iVar3,0);
                              iVar3 = *piVar6;
                              if (iVar3 != 0) {
                                piVar7 = *(int **)(iVar3 + 0x14);
                              }
                              if (iVar3 != 0 && piVar7 != (int *)0x0) {
                                puVar8 = *(undefined8 **)(iVar3 + 0x18);
                                if ((undefined8 *)piVar7[3] <= puVar8) {
                                  func_0x00e89b48();
                                  func_0x00e89944();
                                }
                                piVar6 = piVar7 + (int)((int)puVar8 + 4);
                                if (*piVar6 != 0) {
                                  piVar7 = (int *)0x0;
                                  UnityEngine.Transform::get_position(&uStack_d8,*piVar6,0);
                                  uVar13 = UnityEngine.Vector3::Distance
                                                     (0,uStack_cc,uStack_c8,uStack_c4,uStack_d8,
                                                      uStack_d4,puStack_d0,0);
                                  iVar3 = (int)((ulonglong)uVar13 >> 0x20);
                                  *(int *)(param_1 + 0x28) = (int)uVar13;
                                  iVar5 = *(int *)(param_1 + 0x80);
                                  if (iVar5 != 0) {
                                    iVar3 = *(int *)(iVar5 + 0x20);
                                  }
                                  puVar8 = puStack_d0;
                                  if (iVar5 != 0 && iVar3 != 0) {
                                    UnityEngine.Transform::get_rotation(&uStack_e8,iVar3,0);
                                    puVar8 = (undefined8 *)(param_1 + 0x2c);
                                    *puVar8 = uStack_e8;
                                    *(undefined8 *)(param_1 + 0x34) = uStack_e0;
                                    iVar3 = *(int *)(param_1 + 0x80);
                                    if (iVar3 != 0) {
                                      piVar7 = *(int **)(iVar3 + 0x14);
                                    }
                                    if (iVar3 != 0 && piVar7 != (int *)0x0) {
                                      uVar9 = *(uint *)(iVar3 + 0x18);
                                      if ((uint)piVar7[3] <= uVar9) {
                                        func_0x00e89b48();
                                        func_0x00e89944();
                                      }
                                      if (piVar7[uVar9 + 4] != 0) {
                                        UnityEngine.Transform::get_rotation
                                                  (&uStack_f8,piVar7[uVar9 + 4],0);
                                        *(undefined8 *)(param_1 + 0x3c) = uStack_f8;
                                        *(undefined8 *)(param_1 + 0x44) = uStack_f0;
                                        fVar10 = *(float *)(param_1 + 0x24) /
                                                 *(float *)(param_1 + 0x28);
                                        uVar13 = FloatVectorSub(0x3f8000003f800000,
                                                                CONCAT44(extraout_s1,fVar10),2,0x20)
                                        ;
                                        *(float *)(param_1 + 0x4c) = fVar10;
                                        *(int *)(param_1 + 0x50) = (int)uVar13;
                                        UnityEngine.Quaternion::get_eulerAngles
                                                  (fVar10,&uStack_104,puVar8,0);
                                        *(undefined4 *)(param_1 + 0x5c) = uStack_fc;
                                        *(undefined8 *)(param_1 + 0x54) = uStack_104;
                                        UnityEngine.Quaternion::get_eulerAngles
                                                  (&uStack_110,(undefined8 *)(param_1 + 0x3c),0);
                                        *(undefined4 *)(param_1 + 0x68) = uStack_108;
                                        *(undefined8 *)(param_1 + 0x60) = uStack_110;
                                        UnityEngine.Vector3::op_Multiply
                                                  (*(undefined4 *)(param_1 + 0x50),&uStack_11c,0,
                                                   *(undefined4 *)(param_1 + 0x54),
                                                   *(undefined4 *)(param_1 + 0x58),
                                                   *(undefined4 *)(param_1 + 0x5c),
                                                   *(undefined4 *)(param_1 + 0x50),0);
                                        UnityEngine.Vector3::op_Multiply
                                                  (*(undefined4 *)(param_1 + 0x4c),&uStack_128,0,
                                                   *(undefined4 *)(param_1 + 0x60),
                                                   *(undefined4 *)(param_1 + 100),
                                                   *(undefined4 *)(param_1 + 0x68),
                                                   *(undefined4 *)(param_1 + 0x4c),0);
                                        UnityEngine.Vector3::op_Addition
                                                  (&uStack_134,0,uStack_11c,uStack_118,uStack_114,
                                                   uStack_128,uStack_124,uStack_120,0);
                                        *(undefined4 *)(param_1 + 0x74) = uStack_12c;
                                        *(undefined8 *)(param_1 + 0x6c) = uStack_134;
                                        uVar13 = CONCAT44(extraout_s1_00,*(float *)(param_1 + 0x58))
                                        ;
                                        uVar11 = CONCAT44(extraout_s3,*(float *)(param_1 + 100));
                                        uVar12 = FloatVectorSub(uVar13,uVar11,2,0x20);
                                        uVar12 = FloatVectorAbsolute(uVar12,4);
                                        if (fRam000685f0 < (float)uVar12) {
                                          if (*(float *)(param_1 + 0x58) <=
                                              *(float *)(param_1 + 100)) {
                                            uVar11 = FloatVectorAdd(uVar11,CONCAT44(extraout_s5,
                                                                                    uRam000685f4),2)
                                            ;
                                            *(int *)(param_1 + 100) = (int)uVar11;
                                          }
                                          else {
                                            uVar13 = FloatVectorAdd(uVar13,CONCAT44(extraout_s3,
                                                                                    uRam000685f4),2)
                                            ;
                                            *(int *)(param_1 + 0x58) = (int)uVar13;
                                          }
                                          UnityEngine.Vector3::op_Multiply
                                                    (*(undefined4 *)(param_1 + 0x50),&uStack_140,0,
                                                     *(undefined4 *)(param_1 + 0x54),(int)uVar13,
                                                     *(undefined4 *)(param_1 + 0x5c),
                                                     *(undefined4 *)(param_1 + 0x50),0);
                                          UnityEngine.Vector3::op_Multiply
                                                    (*(undefined4 *)(param_1 + 0x4c),&uStack_14c,0,
                                                     *(undefined4 *)(param_1 + 0x60),
                                                     *(undefined4 *)(param_1 + 100),
                                                     *(undefined4 *)(param_1 + 0x68),
                                                     *(undefined4 *)(param_1 + 0x4c),0);
                                          UnityEngine.Vector3::op_Addition
                                                    (&uStack_158,0,uStack_140,uStack_13c,uStack_138,
                                                     uStack_14c,piStack_148,uStack_144,0);
                                          *(undefined4 *)(param_1 + 0x74) = uStack_150;
                                          *(undefined8 *)(param_1 + 0x6c) = uStack_158;
                                          piVar7 = piStack_148;
                                        }
                                        iVar3 = *(int *)(param_1 + 0x14);
                                        UnityEngine.Quaternion::Euler
                                                  (&uStack_168,0,*(undefined4 *)(param_1 + 0x6c),
                                                   *(undefined4 *)(param_1 + 0x70),
                                                   *(undefined4 *)(param_1 + 0x74),0);
                                        puVar8 = (undefined8 *)0x0;
                                        if (iVar3 != 0) {
                                          UnityEngine.Transform::set_rotation
                                                    (iVar3,uStack_168,uStack_164,uStack_160,
                                                     uStack_15c,0);
                                          goto LAB_000685b4;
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
                      if (puVar8 != (undefined8 *)0x0) {
                        piVar7 = *(int **)((int)puVar8 + 0x14);
                      }
                      if (puVar8 != (undefined8 *)0x0 && piVar7 != (int *)0x0) {
                        uVar9 = *(uint *)(puVar8 + 3);
                        if ((uint)piVar7[3] <= uVar9) {
                          func_0x00e89b48();
                          func_0x00e89944();
                          iVar3 = extraout_r1;
                        }
                        iVar5 = piVar7[uVar9 + 4];
                        *(int *)(puVar8 + 4) = iVar5;
                        puVar8 = (undefined8 *)*piVar6;
                        if (puVar8 != (undefined8 *)0x0) {
                          iVar5 = *(int *)(puVar8 + 3) + 1;
                          *(int *)(puVar8 + 3) = iVar5;
                          iVar3 = *(int *)((int)puVar8 + 0x14);
                        }
                        if (puVar8 != (undefined8 *)0x0 && iVar3 != 0) {
                          if (iVar5 != *(int *)(iVar3 + 0xc)) goto LAB_000682d2;
                          *(undefined4 *)(puVar8 + 3) = 0;
                          goto LAB_000682d8;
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
    goto LAB_000685e0;
  }
  piVar6 = (int *)(param_1 + 0x80);
  if ((*piVar6 == 0) || (iVar3 = UnityEngine.Component::get_transform(*piVar6,0), iVar3 == 0))
  goto LAB_000685e8;
  uVar9 = 0;
  uVar2 = UnityEngine.Transform::GetChildCount(iVar3,0);
  *(undefined4 *)(param_1 + 8) = uVar2;
  piVar7 = *(int **)(param_1 + 0x80);
  if (piVar7 == (int *)0x0) goto LAB_000685e8;
  puVar8 = *(undefined8 **)PTR_DAT_0127ccb8;
  func_0x00e87108(puVar8);
  iVar3 = func_0x00e860a0(puVar8,uVar2);
  piVar7[5] = iVar3;
  while( true ) {
    *(uint *)(param_1 + 0xc) = uVar9;
    iVar3 = *(int *)(param_1 + 0x80);
    if (iVar3 == 0) break;
    iVar5 = *(int *)(param_1 + 8);
    if (iVar5 <= (int)uVar9) {
      if (*(char *)(iVar3 + 0x1c) == '\0') goto LAB_00068072;
      puVar8 = (undefined8 *)0x0;
      *(undefined4 *)(param_1 + 0x10) = 0;
      if (0 < iVar5) goto LAB_00067fca;
      goto LAB_00068072;
    }
    piVar7 = *(int **)(iVar3 + 0x14);
    iVar3 = UnityEngine.Component::get_transform(iVar3,0);
    if ((iVar3 == 0) ||
       (puVar8 = (undefined8 *)
                 UnityEngine.Transform::GetChild(iVar3,*(undefined4 *)(param_1 + 0xc),0),
       piVar7 == (int *)0x0)) goto LAB_000685e0;
    if ((uint)piVar7[3] <= uVar9) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if ((puVar8 != (undefined8 *)0x0) &&
       (iVar3 = func_0x00e87760(*(undefined4 *)(*piVar7 + 0x18),*(undefined4 *)puVar8), iVar3 == 0))
    {
      func_0x00e89c8c();
      iVar3 = func_0x00047c54();
      goto LAB_00067fa8;
    }
    piVar7[uVar9 + 4] = (int)puVar8;
    uVar9 = *(int *)(param_1 + 0xc) + 1;
  }
LAB_000685e4:
  func_0x00e899f0();
LAB_000685e8:
  func_0x00e899f0();
  puVar4 = (undefined8 *)*piVar7;
  piVar6 = (int *)piVar7[2];
  uVar9 = piVar7[3];
  iVar3 = piVar7[4];
  *piVar6 = piVar7[1];
  piVar6[1] = (uint)(piVar7 + 5) | uVar9;
  piVar6[2] = (int)((int)puVar8 + -0xcc);
  piVar6[3] = iVar3;
  *(undefined4 *)(puVar4 + 0xf) = 0xffffffff;
  return puVar4;
LAB_00067fca:
  if (iVar3 != 0) {
    uVar9 = *(uint *)(iVar3 + 0x14);
  }
  if (iVar3 == 0 || uVar9 == 0) goto LAB_000685e0;
  if (puVar8 == (undefined8 *)(iVar5 + -1)) {
    if (*(undefined8 **)(uVar9 + 0xc) <= puVar8) {
      func_0x00e89b48();
      func_0x00e89944();
      iVar3 = *piVar6;
    }
    if (iVar3 != 0) {
      piVar7 = *(int **)(iVar3 + 0x14);
    }
    if (iVar3 == 0 || piVar7 == (int *)0x0) goto LAB_000685e0;
    if (piVar7[3] == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar5 = *(int *)(uVar9 + (int)puVar8 * 4 + 0x10);
    if (iVar5 == 0) goto LAB_000685e0;
    iVar3 = piVar7[4];
  }
  else {
    if (*(undefined8 **)(uVar9 + 0xc) <= puVar8) {
      func_0x00e89b48();
      func_0x00e89944();
      iVar3 = *piVar6;
    }
    if (iVar3 != 0) {
      piVar7 = *(int **)(iVar3 + 0x14);
    }
    if (iVar3 == 0 || piVar7 == (int *)0x0) goto LAB_000685e0;
    iVar3 = *(int *)(param_1 + 0x10);
    if ((uint)piVar7[3] <= iVar3 + 1U) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar5 = *(int *)(uVar9 + (int)puVar8 * 4 + 0x10);
    if (iVar5 == 0) goto LAB_000685e0;
    iVar3 = piVar7[iVar3 + 5];
  }
  UnityEngine.Transform::LookAt(iVar5,iVar3,0);
  puVar8 = (undefined8 *)(*(int *)(param_1 + 0x10) + 1);
  *(undefined8 **)(param_1 + 0x10) = puVar8;
  iVar5 = *(int *)(param_1 + 8);
  if (iVar5 <= (int)puVar8) goto LAB_00068072;
  iVar3 = *piVar6;
  goto LAB_00067fca;
LAB_00068072:
  iVar3 = UnityEngine.GameObject::Find(0,*(undefined4 *)PTR_DAT_0127cf64,0);
  if (iVar3 != 0) {
    puVar8 = (undefined8 *)UnityEngine.GameObject::get_transform(iVar3,0);
    *(undefined8 **)(param_1 + 0x14) = puVar8;
    iVar3 = *(int *)(param_1 + 0x80);
    if (iVar3 != 0) {
      piVar7 = *(int **)(iVar3 + 0x14);
    }
    if (iVar3 != 0 && piVar7 != (int *)0x0) {
      if (piVar7[3] == 0) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      piVar6 = piVar7 + 4;
      if (*piVar6 != 0) {
        piVar7 = (int *)0x0;
        UnityEngine.Transform::get_position(&uStack_38,*piVar6,0);
        if (puVar8 != (undefined8 *)0x0) {
          UnityEngine.Transform::set_position(puVar8,uStack_38,uStack_34,uStack_30,0);
          puVar8 = *(undefined8 **)(param_1 + 0x14);
          iVar3 = UnityEngine.GameObject::Find(0,*(undefined4 *)PTR_DAT_0127cf68,0);
          if ((iVar3 != 0) && (iVar3 = UnityEngine.GameObject::get_transform(iVar3,0), iVar3 != 0))
          {
            piVar7 = (int *)0x0;
            UnityEngine.Transform::get_rotation(&uStack_48,iVar3,0);
            if (puVar8 != (undefined8 *)0x0) {
              UnityEngine.Transform::set_rotation(puVar8,uStack_48,uStack_44,uStack_40,uStack_3c,0);
              goto LAB_00068128;
            }
          }
        }
      }
    }
  }
LAB_000685e0:
  func_0x00e899f0();
  goto LAB_000685e4;
}



// void CameraAnimationScript__Start_c__Iterator2__Dispose (CameraAnimationScript__Start_c__Iterator2_o* __this, const MethodInfo* method);
// RVA 0x645f8

void CameraAnimationScript.<Start>c__Iterator2::Dispose(int param_1)

{
  *(undefined4 *)(param_1 + 0x78) = 0xffffffff;
  return;
}



// void CameraAnimationScript__Start_c__Iterator2__Reset (CameraAnimationScript__Start_c__Iterator2_o* __this, const MethodInfo* method);
// RVA 0x64600

void CameraAnimationScript.<Start>c__Iterator2::Reset(void)

{
  undefined4 uVar1;
  int iVar2;
  
  if (cRam0141c458 == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127c7d8;
  }
  else {
    uVar1 = func_0x00e8e7f8(0x89);
    *(undefined4 *)PTR_DAT_0127c7d8 = uVar1;
    cRam0141c458 = '\x01';
  }
  uVar1 = func_0x00e919f4(uVar1);
  System.NotSupportedException::_ctor(uVar1,0);
  iVar2 = func_0x00047c54(uVar1);
  *(undefined4 *)(iVar2 + 0x10) = 0x3f000000;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(iVar2);
  return;
}



