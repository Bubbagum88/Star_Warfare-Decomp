// Dragon - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void Dragon__loadParameters (Dragon_o* __this, const MethodInfo* method);
// RVA 0x10c760

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Dragon::loadParameters(Dragon *__this,void *method)

{
  int *piVar1;
  Dragon *pDVar2;
  undefined4 uVar3;
  UnityEngine_Transform *pUVar4;
  UnityEngine_Animation *__this_00;
  UnityEngine_Object *gObject;
  UnityEngine_GameObject *pUVar5;
  UnityEngine_Collider *pUVar6;
  UnityEngine_Object *pUVar7;
  int iVar8;
  void *extraout_r1;
  EnemyState *pEVar9;
  void *method_00;
  undefined *unaff_r4;
  void *pvVar10;
  int *piVar11;
  undefined *unaff_r5;
  undefined *puVar12;
  undefined *puVar13;
  undefined4 unaff_r8;
  UnityEngine_Object *original;
  float extraout_s0;
  UnityEngine_Vector3 __this_01;
  undefined1 in_q0 [16];
  float x;
  UnityEngine_Quaternion UVar14;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  float in_s4;
  float y;
  undefined4 extraout_s4;
  float in_s5;
  float z;
  undefined4 extraout_s5;
  undefined4 extraout_s6;
  undefined8 uVar15;
  UnityEngine_Quaternion rotation;
  int *piStack_b4;
  UnityEngine_Transform *pUStack_b0;
  int *piStack_ac;
  int **ppiStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  int *piStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined1 auStack_74 [24];
  undefined *puStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  Dragon *pDStack_48;
  undefined *puStack_44;
  undefined *puStack_40;
  undefined *puStack_3c;
  int *piStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  int iStack_2c;
  undefined4 uStack_28;
  float fStack_24;
  
  uStack_28 = 0;
  iStack_2c = 0;
  fStack_24 = 0.0;
  uStack_30 = 0;
  UnityEngine.Vector3::_ctor(in_q0._0_12_,in_q0._12_4_,in_s4,in_s5,&iStack_2c);
  (__this->areaCenter).z = fStack_24;
  (__this->areaCenter).x = (float)iStack_2c;
  (__this->areaCenter).y = (float)uStack_28;
  __this->areaRadius = 17.0;
  __this->maxOverRushDistance = 10.0;
  __this->hp = 360000;
  __this->hpPercentagePerHit = 0.15;
  __this->hitTimesForRage = 4;
  __this->stopRushDistance = 6.0;
  __this->stopDiveDistance = 0.5;
  __this->attackRange = 10.0;
  __this->startRushDistance = 27.0;
  __this->groupAttackDistance = 14.0;
  __this->shotExplodeRadius = 5.0;
  __this->flyShotExplodeRadius = 4.0;
  puVar12 = __this->maxFlyIdleTime;
  if (puVar12 != (undefined *)0x0) {
    if (*(int *)(puVar12 + 0xc) == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    unaff_r5 = (undefined *)0x3f666666;
    *(undefined4 *)(puVar12 + 0x10) = 0x3f666666;
    pvVar10 = __this->maxFlyTime;
    unaff_r4 = (undefined *)0x0;
    if (pvVar10 != (void *)0x0) {
      if (*(int *)((int)pvVar10 + 0xc) == 0) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      puVar12 = (undefined *)0x41a00000;
      *(undefined4 *)((int)pvVar10 + 0x10) = 0x41a00000;
      pvVar10 = __this->maxGroundIdleTime;
      unaff_r4 = (undefined *)0x0;
      if (pvVar10 != (void *)0x0) {
        if (*(int *)((int)pvVar10 + 0xc) == 0) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        *(undefined4 *)((int)pvVar10 + 0x10) = 0x3f666666;
        pvVar10 = __this->maxGroundTime;
        unaff_r4 = (undefined *)0x0;
        if (pvVar10 != (void *)0x0) {
          if (*(int *)((int)pvVar10 + 0xc) == 0) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          unaff_r8 = 0x41400000;
          *(undefined4 *)((int)pvVar10 + 0x10) = 0x41400000;
          pvVar10 = __this->maxCatchingTime;
          unaff_r4 = (undefined *)0x0;
          if (pvVar10 != (void *)0x0) {
            if (*(int *)((int)pvVar10 + 0xc) == 0) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            *(undefined4 *)((int)pvVar10 + 0x10) = 0x40a00000;
            pvVar10 = __this->maxFlyIdleTime;
            unaff_r4 = (undefined *)0x0;
            if (pvVar10 != (void *)0x0) {
              if (*(uint *)((int)pvVar10 + 0xc) < 2) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              unaff_r5 = (undefined *)0x3eb851ec;
              *(undefined4 *)((int)pvVar10 + 0x14) = 0x3eb851ec;
              pvVar10 = __this->maxFlyTime;
              unaff_r4 = (undefined *)0x0;
              if (pvVar10 != (void *)0x0) {
                if (*(uint *)((int)pvVar10 + 0xc) < 2) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                *(undefined4 *)((int)pvVar10 + 0x14) = 0x41a00000;
                pvVar10 = __this->maxGroundIdleTime;
                unaff_r4 = (undefined *)0x0;
                if (pvVar10 != (void *)0x0) {
                  if (*(uint *)((int)pvVar10 + 0xc) < 2) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  *(undefined4 *)((int)pvVar10 + 0x14) = 0x3eb851ec;
                  pvVar10 = __this->maxGroundTime;
                  unaff_r4 = (undefined *)0x0;
                  if (pvVar10 != (void *)0x0) {
                    if (*(uint *)((int)pvVar10 + 0xc) < 2) {
                      func_0x00e89b48();
                      func_0x00e89944();
                    }
                    *(undefined4 *)((int)pvVar10 + 0x14) = 0x41400000;
                    pvVar10 = __this->maxCatchingTime;
                    unaff_r4 = (undefined *)0x0;
                    if (pvVar10 != (void *)0x0) {
                      if (*(uint *)((int)pvVar10 + 0xc) < 2) {
                        func_0x00e89b48();
                        func_0x00e89944();
                      }
                      *(undefined4 *)((int)pvVar10 + 0x14) = 0x408ccccd;
                      __this->touchDamage = 700;
                      __this->attackDamage = 0xdac;
                      __this->rushDamage = 0x1068;
                      __this->puDamage = 0x1450;
                      __this->flameDamage = 0xdac;
                      __this->shotDamage = 700;
                      __this->shotExplodeDamage = 0x834;
                      __this->flyShotDamage = 0x578;
                      __this->flyShotExplodeDamage = 0xc80;
                      __this->runSpeed = 12.0;
                      __this->flySpeed = 14.0;
                      __this->diveSpeed = 32.0;
                      __this->rushSpeed = 32.0;
                      __this->turnSpeed = 0.06;
                      __this->upSpeed = 2.0;
                      __this->downSpeed = 3.0;
                      __this->shotSpeed = 22.0;
                      __this->flyShotSpeed = 30.0;
                      __this->maxAttackSpeed = 20.0;
                      __this->touchDamageDistance = 5.0;
                      puVar12 = (undefined *)0x40c00000;
                      __this->attackDamageDistance = 6.0;
                      __this->flameDamageDistance = 18.0;
                      __this->rushDamageDistance = 8.2;
                      __this->puDamageDistance = 6.0;
                      __this->touchKnockSpeed = 0.08;
                      __this->attackKnockSpeed = 0.16;
                      __this->rushKnockSpeed = 0.22;
                      __this->puKnockSpeed = 0.2;
                      pvVar10 = __this->maxShotTimes;
                      unaff_r4 = (undefined *)0x0;
                      if (pvVar10 != (void *)0x0) {
                        if (*(int *)((int)pvVar10 + 0xc) == 0) {
                          func_0x00e89b48();
                          func_0x00e89944();
                        }
                        *(undefined4 *)((int)pvVar10 + 0x10) = 1;
                        pvVar10 = __this->maxFlyShotTimes;
                        unaff_r4 = (undefined *)0x0;
                        if (pvVar10 != (void *)0x0) {
                          if (*(int *)((int)pvVar10 + 0xc) == 0) {
                            func_0x00e89b48();
                            func_0x00e89944();
                          }
                          *(undefined4 *)((int)pvVar10 + 0x10) = 1;
                          pvVar10 = __this->maxShotTimes;
                          unaff_r4 = (undefined *)0x0;
                          if (pvVar10 != (void *)0x0) {
                            if (*(uint *)((int)pvVar10 + 0xc) < 2) {
                              func_0x00e89b48();
                              func_0x00e89944();
                            }
                            *(undefined4 *)((int)pvVar10 + 0x14) = 2;
                            unaff_r4 = __this->maxFlyShotTimes;
                            if (unaff_r4 != (undefined *)0x0) {
                              if (*(uint *)(unaff_r4 + 0xc) < 2) {
                                func_0x00e89b48();
                                func_0x00e89944();
                              }
                              *(undefined4 *)(unaff_r4 + 0x14) = 3;
                              unaff_r5 = __this->probability1;
                              if (unaff_r5 != (undefined *)0x0) {
                                if (*(int *)(unaff_r5 + 0xc) == 0) {
                                  func_0x00e89b48();
                                  func_0x00e89944();
                                  puVar13 = __this->probability1;
                                  *(undefined4 *)(unaff_r5 + 0x10) = 0x28;
                                  unaff_r4 = (undefined *)0x0;
                                  if (puVar13 == (undefined *)0x0) goto LAB_00110f94;
                                }
                                else {
                                  *(undefined4 *)(unaff_r5 + 0x10) = 0x28;
                                  puVar13 = unaff_r5;
                                }
                                if (*(uint *)(puVar13 + 0xc) < 2) {
                                  func_0x00e89b48();
                                  func_0x00e89944();
                                }
                                *(undefined4 *)(puVar13 + 0x14) = 0x1e;
                                pvVar10 = __this->probability2;
                                unaff_r4 = (undefined *)0x0;
                                if (pvVar10 != (void *)0x0) {
                                  if (*(int *)((int)pvVar10 + 0xc) == 0) {
                                    func_0x00e89b48();
                                    func_0x00e89944();
                                  }
                                  *(undefined4 *)((int)pvVar10 + 0x10) = 0xf;
                                  pvVar10 = __this->probability3;
                                  unaff_r4 = (undefined *)0x0;
                                  if (pvVar10 != (void *)0x0) {
                                    if (*(int *)((int)pvVar10 + 0xc) == 0) {
                                      func_0x00e89b48();
                                      func_0x00e89944();
                                    }
                                    *(undefined4 *)((int)pvVar10 + 0x10) = 0x2d;
                                    pvVar10 = __this->probability4;
                                    unaff_r4 = (undefined *)0x0;
                                    if (pvVar10 != (void *)0x0) {
                                      if (*(int *)((int)pvVar10 + 0xc) == 0) {
                                        func_0x00e89b48();
                                        func_0x00e89944();
                                      }
                                      *(undefined4 *)((int)pvVar10 + 0x10) = 0x41;
                                      pvVar10 = __this->probability2;
                                      unaff_r4 = (undefined *)0x0;
                                      if (pvVar10 != (void *)0x0) {
                                        if (*(uint *)((int)pvVar10 + 0xc) < 2) {
                                          func_0x00e89b48();
                                          func_0x00e89944();
                                        }
                                        *(undefined4 *)((int)pvVar10 + 0x14) = 0xf;
                                        pvVar10 = __this->probability3;
                                        unaff_r4 = (undefined *)0x0;
                                        if (pvVar10 != (void *)0x0) {
                                          if (*(uint *)((int)pvVar10 + 0xc) < 2) {
                                            func_0x00e89b48();
                                            func_0x00e89944();
                                          }
                                          *(undefined4 *)((int)pvVar10 + 0x14) = 0x2d;
                                          unaff_r4 = __this->probability4;
                                          if (unaff_r4 != (undefined *)0x0) {
                                            if (*(uint *)(unaff_r4 + 0xc) < 2) {
                                              func_0x00e89b48();
                                              func_0x00e89944();
                                            }
                                            *(undefined4 *)(unaff_r4 + 0x14) = 0x3c;
                                            unaff_r5 = __this->probability5;
                                            if (unaff_r5 != (undefined *)0x0) {
                                              if (*(int *)(unaff_r5 + 0xc) == 0) {
                                                func_0x00e89b48();
                                                func_0x00e89944();
                                                unaff_r4 = __this->probability5;
                                                *(undefined4 *)(unaff_r5 + 0x10) = 0x46;
                                                if (unaff_r4 == (undefined *)0x0) goto LAB_00110f94;
                                              }
                                              else {
                                                *(undefined4 *)(unaff_r5 + 0x10) = 0x46;
                                                unaff_r4 = unaff_r5;
                                              }
                                              if (*(uint *)(unaff_r4 + 0xc) < 2) {
                                                func_0x00e89b48();
                                                func_0x00e89944();
                                              }
                                              *(undefined4 *)(unaff_r4 + 0x14) = 0x32;
                                              unaff_r5 = __this->probability6;
                                              if (unaff_r5 != (undefined *)0x0) {
                                                if (*(int *)(unaff_r5 + 0xc) == 0) {
                                                  func_0x00e89b48();
                                                  func_0x00e89944();
                                                  puVar13 = __this->probability6;
                                                  *(undefined4 *)(unaff_r5 + 0x10) = 0x46;
                                                  unaff_r4 = (undefined *)0x0;
                                                  if (puVar13 == (undefined *)0x0)
                                                  goto LAB_00110f94;
                                                }
                                                else {
                                                  *(undefined4 *)(unaff_r5 + 0x10) = 0x46;
                                                  puVar13 = unaff_r5;
                                                }
                                                if (*(uint *)(puVar13 + 0xc) < 2) {
                                                  func_0x00e89b48();
                                                  func_0x00e89944();
                                                }
                                                *(undefined4 *)(puVar13 + 0x14) = 0x32;
                                                unaff_r4 = __this->flameCheckers;
                                                if (unaff_r4 != (undefined *)0x0) {
                                                  if (*(int *)(unaff_r4 + 0xc) == 0) {
                                                    func_0x00e89b48();
                                                    func_0x00e89944();
                                                    unaff_r5 = __this->flameCheckers;
                                                    *(undefined4 *)(unaff_r4 + 0x10) = 0x3ee66666;
                                                    if (unaff_r5 == (undefined *)0x0)
                                                    goto LAB_00110f94;
                                                  }
                                                  else {
                                                    *(undefined4 *)(unaff_r4 + 0x10) = 0x3ee66666;
                                                    unaff_r5 = unaff_r4;
                                                  }
                                                  puVar12 = unaff_r5;
                                                  if (*(int *)(unaff_r5 + 0xc) == 0) {
                                                    func_0x00e89b48();
                                                    func_0x00e89944();
                                                    puVar12 = __this->flameCheckers;
                                                  }
                                                  unaff_r8 = 0x3f11eb85;
                                                  *(undefined4 *)(unaff_r5 + 0x14) = 0x3f11eb85;
                                                  if (puVar12 != (undefined *)0x0) {
                                                    if (*(int *)(puVar12 + 0xc) == 0) {
                                                      func_0x00e89b48();
                                                      func_0x00e89944();
                                                      unaff_r4 = __this->flameCheckers;
                                                      *(undefined4 *)(puVar12 + 0x18) = 0xc2340000;
                                                      if (unaff_r4 == (undefined *)0x0)
                                                      goto LAB_00110f94;
                                                    }
                                                    else {
                                                      *(undefined4 *)(puVar12 + 0x18) = 0xc2340000;
                                                      unaff_r4 = puVar12;
                                                    }
                                                    puVar12 = unaff_r4;
                                                    if (*(int *)(unaff_r4 + 0xc) == 0) {
                                                      func_0x00e89b48();
                                                      func_0x00e89944();
                                                      puVar12 = __this->flameCheckers;
                                                    }
                                                    *(undefined4 *)(unaff_r4 + 0x1c) = 0xc1200000;
                                                    if (puVar12 != (undefined *)0x0) {
                                                      if (*(int *)(puVar12 + 0xc) == 0) {
                                                        func_0x00e89b48();
                                                        func_0x00e89944();
                                                        unaff_r4 = __this->flameCheckers;
                                                        *(undefined4 *)(puVar12 + 0x20) = 0x42c80000
                                                        ;
                                                        if (unaff_r4 == (undefined *)0x0)
                                                        goto LAB_00110f94;
                                                      }
                                                      else {
                                                        *(undefined4 *)(puVar12 + 0x20) = 0x42c80000
                                                        ;
                                                        unaff_r4 = puVar12;
                                                      }
                                                      puVar12 = unaff_r4;
                                                      if (*(uint *)(unaff_r4 + 0xc) < 2) {
                                                        func_0x00e89b48();
                                                        func_0x00e89944();
                                                        puVar12 = __this->flameCheckers;
                                                      }
                                                      *(undefined4 *)(unaff_r4 + 0x24) = 0x3f11eb85;
                                                      if (puVar12 != (undefined *)0x0) {
                                                        if (*(uint *)(puVar12 + 0xc) < 2) {
                                                          func_0x00e89b48();
                                                          func_0x00e89944();
                                                          unaff_r4 = __this->flameCheckers;
                                                          *(undefined4 *)(puVar12 + 0x28) =
                                                               0x3f3ae148;
                                                          if (unaff_r4 == (undefined *)0x0)
                                                          goto LAB_00110f94;
                                                        }
                                                        else {
                                                          *(undefined4 *)(puVar12 + 0x28) =
                                                               0x3f3ae148;
                                                          unaff_r4 = puVar12;
                                                        }
                                                        unaff_r5 = unaff_r4;
                                                        if (*(uint *)(unaff_r4 + 0xc) < 2) {
                                                          func_0x00e89b48();
                                                          func_0x00e89944();
                                                          unaff_r5 = __this->flameCheckers;
                                                        }
                                                        *(undefined4 *)(unaff_r4 + 0x2c) =
                                                             0xc2200000;
                                                        if (unaff_r5 != (undefined *)0x0) {
                                                          if (*(uint *)(unaff_r5 + 0xc) < 2) {
                                                            func_0x00e89b48();
                                                            func_0x00e89944();
                                                            unaff_r4 = __this->flameCheckers;
                                                            *(undefined4 *)(unaff_r5 + 0x30) =
                                                                 0xc0a00000;
                                                            if (unaff_r4 == (undefined *)0x0)
                                                            goto LAB_00110f94;
                                                          }
                                                          else {
                                                            *(undefined4 *)(unaff_r5 + 0x30) =
                                                                 0xc0a00000;
                                                            unaff_r4 = unaff_r5;
                                                          }
                                                          unaff_r5 = unaff_r4;
                                                          if (*(uint *)(unaff_r4 + 0xc) < 2) {
                                                            func_0x00e89b48();
                                                            func_0x00e89944();
                                                            unaff_r5 = __this->flameCheckers;
                                                          }
                                                          *(undefined4 *)(unaff_r4 + 0x34) =
                                                               0x43440000;
                                                          if (unaff_r5 != (undefined *)0x0) {
                                                            if (*(uint *)(unaff_r5 + 0xc) < 3) {
                                                              func_0x00e89b48();
                                                              func_0x00e89944();
                                                              unaff_r4 = __this->flameCheckers;
                                                              *(undefined4 *)(unaff_r5 + 0x38) =
                                                                   0x3f3ae148;
                                                              if (unaff_r4 == (undefined *)0x0)
                                                              goto LAB_00110f94;
                                                            }
                                                            else {
                                                              *(undefined4 *)(unaff_r5 + 0x38) =
                                                                   0x3f3ae148;
                                                              unaff_r4 = unaff_r5;
                                                            }
                                                            puVar12 = unaff_r4;
                                                            if (*(uint *)(unaff_r4 + 0xc) < 3) {
                                                              func_0x00e89b48();
                                                              func_0x00e89944();
                                                              puVar12 = __this->flameCheckers;
                                                            }
                                                            unaff_r5 = (undefined *)0x3f51eb85;
                                                            *(undefined4 *)(unaff_r4 + 0x3c) =
                                                                 0x3f51eb85;
                                                            if (puVar12 != (undefined *)0x0) {
                                                              if (*(uint *)(puVar12 + 0xc) < 3) {
                                                                func_0x00e89b48();
                                                                func_0x00e89944();
                                                                unaff_r4 = __this->flameCheckers;
                                                                *(undefined4 *)(puVar12 + 0x40) =
                                                                     0xc2480000;
                                                                if (unaff_r4 == (undefined *)0x0)
                                                                goto LAB_00110f94;
                                                              }
                                                              else {
                                                                *(undefined4 *)(puVar12 + 0x40) =
                                                                     0xc2480000;
                                                                unaff_r4 = puVar12;
                                                              }
                                                              puVar12 = unaff_r4;
                                                              if (*(uint *)(unaff_r4 + 0xc) < 3) {
                                                                func_0x00e89b48();
                                                                func_0x00e89944();
                                                                puVar12 = __this->flameCheckers;
                                                              }
                                                              *(undefined4 *)(unaff_r4 + 0x44) =
                                                                   0x40a00000;
                                                              if (puVar12 != (undefined *)0x0) {
                                                                if (*(uint *)(puVar12 + 0xc) < 3) {
                                                                  func_0x00e89b48();
                                                                  func_0x00e89944();
                                                                  unaff_r4 = __this->flameCheckers;
                                                                  *(undefined4 *)(puVar12 + 0x48) =
                                                                       0x43a20000;
                                                                  if (unaff_r4 == (undefined *)0x0)
                                                                  goto LAB_00110f94;
                                                                }
                                                                else {
                                                                  *(undefined4 *)(puVar12 + 0x48) =
                                                                       0x43a20000;
                                                                  unaff_r4 = puVar12;
                                                                }
                                                                puVar12 = unaff_r4;
                                                                if (*(uint *)(unaff_r4 + 0xc) < 4) {
                                                                  func_0x00e89b48();
                                                                  func_0x00e89944();
                                                                  puVar12 = __this->flameCheckers;
                                                                }
                                                                *(undefined4 *)(unaff_r4 + 0x4c) =
                                                                     0x3f51eb85;
                                                                if (puVar12 != (undefined *)0x0) {
                                                                  if (*(uint *)(puVar12 + 0xc) < 4)
                                                                  {
                                                                    func_0x00e89b48();
                                                                    func_0x00e89944();
                                                                    unaff_r4 = __this->flameCheckers
                                                                    ;
                                                                    *(undefined4 *)(puVar12 + 0x50)
                                                                         = 0x3f63d70a;
                                                                    if (unaff_r4 == (undefined *)0x0
                                                                       ) goto LAB_00110f94;
                                                                  }
                                                                  else {
                                                                    *(undefined4 *)(puVar12 + 0x50)
                                                                         = 0x3f63d70a;
                                                                    unaff_r4 = puVar12;
                                                                  }
                                                                  unaff_r5 = unaff_r4;
                                                                  if (*(uint *)(unaff_r4 + 0xc) < 4)
                                                                  {
                                                                    func_0x00e89b48();
                                                                    func_0x00e89944();
                                                                    unaff_r5 = __this->flameCheckers
                                                                    ;
                                                                  }
                                                                  *(undefined4 *)(unaff_r4 + 0x54) =
                                                                       0xc1a00000;
                                                                  if (unaff_r5 != (undefined *)0x0)
                                                                  {
                                                                    if (*(uint *)(unaff_r5 + 0xc) <
                                                                        4) {
                                                                      func_0x00e89b48();
                                                                      func_0x00e89944();
                                                                      unaff_r4 = __this->
                                                  flameCheckers;
                                                  *(undefined4 *)(unaff_r5 + 0x58) = 0x42700000;
                                                  if (unaff_r4 == (undefined *)0x0)
                                                  goto LAB_00110f94;
                                                  }
                                                  else {
                                                    *(undefined4 *)(unaff_r5 + 0x58) = 0x42700000;
                                                    unaff_r4 = unaff_r5;
                                                  }
                                                  puVar12 = unaff_r4;
                                                  if (*(uint *)(unaff_r4 + 0xc) < 4) {
                                                    func_0x00e89b48();
                                                    func_0x00e89944();
                                                    puVar12 = __this->flameCheckers;
                                                  }
                                                  unaff_r5 = (undefined *)0x43a20000;
                                                  *(undefined4 *)(unaff_r4 + 0x5c) = 0x43a20000;
                                                  if (puVar12 != (undefined *)0x0) {
                                                    if (*(uint *)(puVar12 + 0xc) < 5) {
                                                      func_0x00e89b48();
                                                      func_0x00e89944();
                                                      unaff_r4 = __this->flameCheckers;
                                                      *(undefined4 *)(puVar12 + 0x60) = 0x3f63d70a;
                                                      if (unaff_r4 == (undefined *)0x0)
                                                      goto LAB_00110f94;
                                                    }
                                                    else {
                                                      *(undefined4 *)(puVar12 + 0x60) = 0x3f63d70a;
                                                      unaff_r4 = puVar12;
                                                    }
                                                    puVar12 = unaff_r4;
                                                    if (*(uint *)(unaff_r4 + 0xc) < 5) {
                                                      func_0x00e89b48();
                                                      func_0x00e89944();
                                                      puVar12 = __this->flameCheckers;
                                                    }
                                                    *(undefined4 *)(unaff_r4 + 100) = 0x3f6e147b;
                                                    if (puVar12 != (undefined *)0x0) {
                                                      if (*(uint *)(puVar12 + 0xc) < 5) {
                                                        func_0x00e89b48();
                                                        func_0x00e89944();
                                                        unaff_r4 = __this->flameCheckers;
                                                        *(undefined4 *)(puVar12 + 0x68) = 0;
                                                        if (unaff_r4 == (undefined *)0x0)
                                                        goto LAB_00110f94;
                                                      }
                                                      else {
                                                        *(undefined4 *)(puVar12 + 0x68) = 0;
                                                        unaff_r4 = puVar12;
                                                      }
                                                      puVar13 = unaff_r4;
                                                      if (*(uint *)(unaff_r4 + 0xc) < 5) {
                                                        func_0x00e89b48();
                                                        func_0x00e89944();
                                                        puVar13 = __this->flameCheckers;
                                                      }
                                                      *(undefined4 *)(unaff_r4 + 0x6c) = 0x42820000;
                                                      puVar12 = (undefined *)0x0;
                                                      if (puVar13 != (undefined *)0x0) {
                                                        if (*(uint *)(puVar13 + 0xc) < 5) {
                                                          func_0x00e89b48();
                                                          func_0x00e89944();
                                                        }
                                                        *(undefined4 *)(puVar13 + 0x70) = 0x43a20000
                                                        ;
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
LAB_00110f94:
  uVar15 = func_0x00e899f0();
  gObject = (UnityEngine_Object *)((ulonglong)uVar15 >> 0x20);
  pDVar2 = (Dragon *)uVar15;
  uStack_34 = 0x110f99;
  uStack_4c = 0x41600000;
  piVar11 = (int *)0x141cfd8;
  uStack_50 = unaff_r8;
  pDStack_48 = __this;
  puStack_44 = unaff_r4;
  puStack_40 = unaff_r5;
  puStack_3c = puVar12;
  piStack_38 = (int *)(auStack_74 + 0x6c);
  if (cRam0141cfd8 == '\0') {
    uVar3 = func_0x00e8e7f8(0xcb);
    *(undefined4 *)PTR_DAT_0127ca34 = uVar3;
    uVar3 = func_0x00e8e7f8(0x7a);
    *(undefined4 *)PTR_DAT_0127c6d4 = uVar3;
    uVar3 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar3;
    uVar3 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar3;
    uVar3 = func_0x00e8f1d0(0x1ea);
    *(undefined4 *)PTR_DAT_0127da44 = uVar3;
    uVar3 = func_0x00e8f1d0(0x1eb);
    *(undefined4 *)PTR_DAT_0127da48 = uVar3;
    uVar3 = func_0x00e8f1d0(0x1ec);
    *(undefined4 *)PTR_DAT_0127da4c = uVar3;
    uVar3 = func_0x00e8f1d0(0x1ed);
    *(undefined4 *)PTR_DAT_0127da50 = uVar3;
    uVar3 = func_0x00e8f1d0(0x1ee);
    *(undefined4 *)PTR_DAT_0127da54 = uVar3;
    cRam0141cfd8 = '\x01';
  }
  uStack_58 = 0;
  puStack_5c = (undefined *)0x0;
  uStack_54 = 0;
  EnemyBoss::Init((EnemyBoss *)pDVar2,(UnityEngine_GameObject *)gObject,(void *)0x0);
  if (((pDVar2->enemyObject == (UnityEngine_GameObject *)0x0) ||
      (pUVar4 = UnityEngine.GameObject::get_transform(pDVar2->enemyObject,(void *)0x0),
      pUVar4 == (UnityEngine_Transform *)0x0)) ||
     (pUVar4 = UnityEngine.Transform::FindChild
                         (pUVar4,*(System_String **)PTR_DAT_0127da44,(void *)0x0),
     pUVar4 == (UnityEngine_Transform *)0x0)) {
LAB_001114a8:
    func_0x00e899f0();
  }
  else {
    __this_00 = UnityEngine.Component::get_animation((UnityEngine_Component *)pUVar4,(void *)0x0);
    pDVar2->animation = __this_00;
    if (__this_00 == (UnityEngine_Animation *)0x0) goto LAB_001114a8;
    UnityEngine.Animation::set_wrapMode(__this_00,2,(void *)0x0);
    if (pDVar2->enemyObject == (UnityEngine_GameObject *)0x0) goto LAB_001114a8;
    gObject = (UnityEngine_Object *)
              UnityEngine.GameObject::get_transform(pDVar2->enemyObject,(void *)0x0);
    piVar11 = (int *)PTR_DAT_0127ca34;
    if (((*(byte *)(*(int *)PTR_DAT_0127ca34 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127ca34 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (((gObject == (UnityEngine_Object *)0x0) ||
        (pUVar4 = UnityEngine.Transform::FindChild
                            ((UnityEngine_Transform *)gObject,
                             *(System_String **)(*(int *)(*piVar11 + 0x50) + 0x28),(void *)0x0),
        pUVar4 == (UnityEngine_Transform *)0x0)) ||
       (pUVar4 = UnityEngine.Transform::FindChild
                           (pUVar4,*(System_String **)PTR_DAT_0127da48,(void *)0x0),
       pUVar4 == (UnityEngine_Transform *)0x0)) goto LAB_001114a8;
    pUVar5 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar4,(void *)0x0);
    pDVar2->mouthFire = pUVar5;
    if (((pDVar2->enemyObject == (UnityEngine_GameObject *)0x0) ||
        (pUVar4 = UnityEngine.GameObject::get_transform(pDVar2->enemyObject,(void *)0x0),
        pUVar4 == (UnityEngine_Transform *)0x0)) ||
       (pUVar4 = UnityEngine.Transform::FindChild
                           (pUVar4,*(System_String **)(*(int *)(*piVar11 + 0x50) + 0x34),(void *)0x0
                           ), pUVar4 == (UnityEngine_Transform *)0x0)) goto LAB_001114a8;
    pUVar5 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar4,(void *)0x0);
    pDVar2->bipObject = pUVar5;
    if (pUVar5 == (UnityEngine_GameObject *)0x0) goto LAB_001114a8;
    pUVar6 = UnityEngine.GameObject::get_collider(pUVar5,(void *)0x0);
    pDVar2->bodyCollider = pUVar6;
    if (((pDVar2->enemyObject == (UnityEngine_GameObject *)0x0) ||
        (pUVar4 = UnityEngine.GameObject::get_transform(pDVar2->enemyObject,(void *)0x0),
        pUVar4 == (UnityEngine_Transform *)0x0)) ||
       ((pUVar4 = UnityEngine.Transform::FindChild
                            (pUVar4,*(System_String **)(*(int *)(*piVar11 + 0x50) + 0x30),
                             (void *)0x0), pUVar4 == (UnityEngine_Transform *)0x0 ||
        (pUVar5 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar4,(void *)0x0)
        , pUVar5 == (UnityEngine_GameObject *)0x0)))) goto LAB_001114a8;
    pUVar6 = UnityEngine.GameObject::get_collider(pUVar5,(void *)0x0);
    pDVar2->flyBodyCollider = pUVar6;
    if (((pDVar2->enemyObject == (UnityEngine_GameObject *)0x0) ||
        (pUVar4 = UnityEngine.GameObject::get_transform(pDVar2->enemyObject,(void *)0x0),
        pUVar4 == (UnityEngine_Transform *)0x0)) ||
       ((pUVar4 = UnityEngine.Transform::FindChild
                            (pUVar4,*(System_String **)(*(int *)(*piVar11 + 0x50) + 0x38),
                             (void *)0x0), pUVar4 == (UnityEngine_Transform *)0x0 ||
        (pUVar5 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar4,(void *)0x0)
        , pUVar5 == (UnityEngine_GameObject *)0x0)))) goto LAB_001114a8;
    pUVar6 = UnityEngine.GameObject::get_collider(pUVar5,(void *)0x0);
    pDVar2->headCollider = pUVar6;
    if ((((pDVar2->enemyObject == (UnityEngine_GameObject *)0x0) ||
         (pUVar4 = UnityEngine.GameObject::get_transform(pDVar2->enemyObject,(void *)0x0),
         pUVar4 == (UnityEngine_Transform *)0x0)) ||
        (pUVar4 = UnityEngine.Transform::FindChild
                            (pUVar4,*(System_String **)(*(int *)(*piVar11 + 0x50) + 0x2c),
                             (void *)0x0), pUVar4 == (UnityEngine_Transform *)0x0)) ||
       (pUVar5 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar4,(void *)0x0),
       pUVar5 == (UnityEngine_GameObject *)0x0)) goto LAB_001114a8;
    pUVar6 = UnityEngine.GameObject::get_collider(pUVar5,(void *)0x0);
    pDVar2->flyMouthFireCollider = pUVar6;
    puVar12 = *(undefined **)PTR_DAT_0127c6d4;
    func_0x00e87108(puVar12);
    pvVar10 = (void *)func_0x00e860a0(puVar12,1);
    pDVar2->trails = pvVar10;
    pUVar7 = UnityEngine.Resources::Load
                       ((void *)0x0,*(System_String **)PTR_DAT_0127da4c,(void *)0x0);
    original = (UnityEngine_Object *)0x0;
    if ((pUVar7 != (UnityEngine_Object *)0x0) && (pUVar7->klass == *(void **)PTR_DAT_0127c750)) {
      original = pUVar7;
    }
    if (pDVar2->enemyTransform == (UnityEngine_Transform *)0x0) goto LAB_001114a8;
    piStack_88 = piVar11;
    piVar11 = (int *)0x0;
    UnityEngine.Transform::get_position
              ((UnityEngine_Transform *)(auStack_74 + 0xc),pDVar2->enemyTransform);
    if (pDVar2->enemyTransform == (UnityEngine_Transform *)0x0) goto LAB_001114a8;
    __this_01 = UnityEngine.Transform::get_position
                          ((UnityEngine_Transform *)auStack_74,pDVar2->enemyTransform);
    uStack_a0 = 0;
    UnityEngine.Vector3::_ctor(__this_01,x,y,z,&puStack_5c);
    uVar3 = uStack_54;
    puVar13 = puStack_5c;
    piVar11 = pDVar2->trails;
    UVar14 = UnityEngine.Quaternion::get_identity(&uStack_84,(void *)0x0);
    uStack_a0 = uVar3;
    uStack_9c = uStack_84;
    uStack_98 = uStack_80;
    uStack_94 = uStack_7c;
    uStack_90 = uStack_78;
    uStack_8c = 0;
    rotation.x = UVar14.w;
    rotation.y = (float)extraout_s4;
    rotation.w = (float)extraout_s6;
    rotation.z = (float)extraout_s5;
    gObject = UnityEngine.Object::Instantiate((void *)0x0,original,UVar14._0_12_,rotation,puVar13);
    piVar1 = piStack_88;
    puVar12 = puVar13;
    if (piVar11 == (int *)0x0) goto LAB_001114a8;
    if (piVar11[3] == 0) {
      func_0x00e89b48();
      UVar14.x = (float)func_0x00e89944();
      UVar14.y = (float)extraout_var._0_4_;
      UVar14.z = (float)extraout_var._4_4_;
      UVar14.w = (float)extraout_var._8_4_;
    }
    puVar12 = PTR_DAT_0127c750;
    if (gObject == (UnityEngine_Object *)0x0) {
      gObject = (UnityEngine_Object *)0x0;
      puVar12 = puVar13;
    }
    else {
      if ((gObject->klass == *(void **)PTR_DAT_0127c750) && (gObject != (UnityEngine_Object *)0x0))
      {
        iVar8 = func_0x00e87760(*(undefined4 *)(*piVar11 + 0x18),gObject->klass);
        UVar14.y = (float)extraout_var_00._0_4_;
        UVar14.z = (float)extraout_var_00._4_4_;
        UVar14.w = (float)extraout_var_00._8_4_;
        UVar14.x = extraout_s0;
        if (iVar8 == 0) goto LAB_001114b0;
      }
      if (gObject->klass != *(void **)puVar12) {
        gObject = (UnityEngine_Object *)0x0;
      }
    }
    piVar11[4] = (int)gObject;
    if ((((pDVar2->enemyObject != (UnityEngine_GameObject *)0x0) &&
         (pUVar4 = UnityEngine.GameObject::get_transform(pDVar2->enemyObject,(void *)0x0),
         pUVar4 != (UnityEngine_Transform *)0x0)) &&
        (pUVar4 = UnityEngine.Transform::FindChild
                            (pUVar4,*(System_String **)(*(int *)(*piVar1 + 0x50) + 0x3c),(void *)0x0
                            ), puVar13 = PTR_DAT_0127da50, pUVar4 != (UnityEngine_Transform *)0x0))
       && (pUVar4 = UnityEngine.Transform::FindChild
                              (pUVar4,*(System_String **)PTR_DAT_0127da50,(void *)0x0),
          piVar11 = (int *)puVar13, pUVar4 != (UnityEngine_Transform *)0x0)) {
      pUVar5 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar4,(void *)0x0);
      pDVar2->leftArmTrail = pUVar5;
      if (((pDVar2->enemyObject != (UnityEngine_GameObject *)0x0) &&
          (pUVar4 = UnityEngine.GameObject::get_transform(pDVar2->enemyObject,(void *)0x0),
          pUVar4 != (UnityEngine_Transform *)0x0)) &&
         ((pUVar4 = UnityEngine.Transform::FindChild
                              (pUVar4,*(System_String **)(*(int *)(*piVar1 + 0x50) + 0x40),
                               (void *)0x0), pUVar4 != (UnityEngine_Transform *)0x0 &&
          (pUVar4 = UnityEngine.Transform::FindChild(pUVar4,*(System_String **)puVar13,(void *)0x0),
          pUVar4 != (UnityEngine_Transform *)0x0)))) {
        pUVar5 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar4,(void *)0x0);
        pDVar2->rightArmTrail = pUVar5;
        if (pDVar2->dragonBigFlyAudioTimer != (Timer *)0x0) {
          Timer::SetTimer(pDVar2->dragonBigFlyAudioTimer,UVar14.x,false,(void *)0x0);
          if (pDVar2->dragonSmallFlyAudioTimer != (Timer *)0x0) {
            Timer::SetTimer(pDVar2->dragonSmallFlyAudioTimer,UVar14.x,true,(void *)0x0);
            if (pDVar2->walkAudioTimer != (Timer *)0x0) {
              Timer::SetTimer(pDVar2->walkAudioTimer,UVar14.x,true,(void *)0x0);
              if (pDVar2->touchtimer != (Timer *)0x0) {
                Timer::SetTimer(pDVar2->touchtimer,UVar14.x,false,(void *)0x0);
                if (pDVar2->firetimer != (Timer *)0x0) {
                  Timer::SetTimer(pDVar2->firetimer,UVar14.x,false,(void *)0x0);
                  if (pDVar2->windTimer != (Timer *)0x0) {
                    Timer::SetTimer(pDVar2->windTimer,UVar14.x,false,(void *)0x0);
                    puVar12 = PTR_DAT_0127c980;
                    pDVar2->walkAudioName = *(void **)PTR_DAT_0127da54;
                    iVar8 = *(int *)puVar12;
                    pvVar10 = (void *)(uint)*(byte *)(iVar8 + 0xad);
                    if (((*(byte *)(iVar8 + 0xad) & 1) != 0) &&
                       (pvVar10 = *(void **)(iVar8 + 0x60), pvVar10 == (void *)0x0)) {
                      func_0x00e97f1c();
                      iVar8 = *(int *)puVar12;
                      pvVar10 = extraout_r1;
                    }
                    pDVar2->puAnimation = *(void **)(*(int *)(iVar8 + 0x50) + 0xa0);
                    DisableAllEffect(pDVar2,pvVar10);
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
LAB_001114b0:
  func_0x00e89c8c();
  uVar15 = func_0x000eea40();
  pEVar9 = (EnemyState *)((ulonglong)uVar15 >> 0x20);
  pDVar2 = (Dragon *)uVar15;
  uStack_a4 = 0x1114b9;
  piStack_b4 = piVar11;
  pUStack_b0 = (UnityEngine_Transform *)gObject;
  piStack_ac = (int *)puVar12;
  ppiStack_a8 = &piStack_38;
  if (cRam0141cfdc == '\0') {
    uVar3 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar3;
    uVar3 = func_0x00e8e7f8(0x1a8);
    *(undefined4 *)PTR_DAT_0127d6f4 = uVar3;
    cRam0141cfdc = '\x01';
  }
  pDVar2->state = pEVar9;
  puVar12 = PTR_DAT_0127cac4;
  iVar8 = *(int *)PTR_DAT_0127cac4;
  if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar8 = *(int *)puVar12;
  }
  puVar12 = PTR_DAT_0127d6f4;
  if (*(EnemyState **)(*(int *)(iVar8 + 0x50) + 4) != pEVar9) {
    iVar8 = *(int *)PTR_DAT_0127d6f4;
    if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar8 = *(int *)puVar12;
    }
    if (*(EnemyState **)(*(int *)(iVar8 + 0x50) + 8) != pEVar9) {
      return;
    }
  }
  piStack_ac = piStack_b4;
  func_0x00e97d5c(&piStack_b4,0x31,pDVar2);
  (*pUStack_b0->klass)(piStack_b4,0);
  EnableMouthFire(pDVar2,false,method_00);
  EnemyBoss::EnableLeftArmTrail((EnemyBoss *)pDVar2,false,(void *)0x0);
  EnemyBoss::EnableRightArmTrail((EnemyBoss *)pDVar2,false,(void *)0x0);
  return;
}
