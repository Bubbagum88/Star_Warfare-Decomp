// Mantis - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void Mantis__loadParameters (Mantis_o* __this, const MethodInfo* method);
// RVA 0x1252b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mantis::loadParameters(Mantis *__this,void *method)

{
  undefined *puVar1;
  Mantis *pMVar2;
  undefined4 uVar3;
  UnityEngine_Object *pUVar4;
  UnityEngine_Object *pUVar5;
  UnityEngine_SpriteRenderer *pUVar6;
  UnityEngine_GameObject *pUVar7;
  UnityEngine_Collider *pUVar8;
  UnityEngine_Object *pUVar9;
  UnityEngine_Object *pUVar10;
  int iVar11;
  void *method_00;
  void *method_01;
  EnemyState *newState;
  void *extraout_r1;
  void *extraout_r1_00;
  void *method_02;
  void *method_03;
  void *extraout_r2;
  void *extraout_r2_00;
  UnityEngine_Object *pUVar12;
  void *pvVar13;
  void *pvVar14;
  UnityEngine_Transform *pUVar15;
  void *unaff_r6;
  undefined4 unaff_r11;
  int *piVar16;
  float extraout_s0;
  UnityEngine_Vector3 __this_00;
  undefined1 in_q0 [16];
  UnityEngine_Quaternion UVar17;
  float x;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  float in_s4;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  float y;
  undefined4 extraout_s4_01;
  float in_s5;
  undefined4 extraout_s5;
  undefined4 extraout_s5_00;
  float z;
  undefined4 extraout_s5_01;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  undefined4 extraout_s6_01;
  undefined8 uVar18;
  UnityEngine_Quaternion rotation;
  UnityEngine_Quaternion rotation_00;
  UnityEngine_Quaternion rotation_01;
  UnityEngine_Object *pUStack_f4;
  UnityEngine_Object *pUStack_f0;
  UnityEngine_Object *pUStack_ec;
  void ***pppvStack_e8;
  undefined4 uStack_e4;
  UnityEngine_Object *pUStack_e0;
  void *pvStack_dc;
  undefined4 uStack_d8;
  UnityEngine_Object *pUStack_d4;
  UnityEngine_Object *pUStack_d0;
  undefined4 uStack_cc;
  UnityEngine_Object *pUStack_c8;
  UnityEngine_Transform *pUStack_c4;
  undefined4 *puStack_c0;
  void *pvStack_bc;
  undefined4 uStack_b8;
  UnityEngine_Object *pUStack_b4;
  UnityEngine_Object *pUStack_b0;
  undefined1 auStack_ac [24];
  void *pvStack_94;
  undefined4 uStack_90;
  UnityEngine_Object *pUStack_8c;
  UnityEngine_Object *pUStack_88;
  void *apvStack_84 [2];
  UnityEngine_Object *pUStack_7c;
  void *pvStack_78;
  undefined4 uStack_74;
  UnityEngine_Object *pUStack_70;
  UnityEngine_Object *pUStack_6c;
  void *apvStack_68 [2];
  UnityEngine_Object *pUStack_60;
  UnityEngine_Object *pUStack_5c;
  undefined4 uStack_58;
  UnityEngine_Object *pUStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  Mantis *pMStack_44;
  void *pvStack_40;
  void *pvStack_3c;
  void **ppvStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  int iStack_2c;
  undefined4 uStack_28;
  void *pvStack_24;
  
  uStack_28 = 0;
  iStack_2c = 0;
  pvStack_24 = (void *)0x0;
  uStack_30 = 0;
  UnityEngine.Vector3::_ctor(in_q0._0_12_,in_q0._12_4_,in_s4,in_s5,&iStack_2c);
  (__this->areaCenter).z = (float)pvStack_24;
  (__this->areaCenter).x = (float)iStack_2c;
  (__this->areaCenter).y = (float)uStack_28;
  __this->areaRadius = 19.0;
  __this->maxOverRushDistance = 10.0;
  __this->hp = (int)&UNK_00008ca0;
  __this->hpPercentagePerHit = 0.15;
  __this->hitTimesForRage = 4;
  __this->stopDiveDistance = 6.0;
  __this->attackRange = 8.0;
  __this->flyAttackRange = 6.0;
  __this->startDiveDistance = 26.0;
  __this->groupAttackDistance = 12.0;
  pvVar13 = __this->maxFlyIdleTime;
  pvVar14 = (void *)0x0;
  if (pvVar13 != (void *)0x0) {
    if (*(int *)((int)pvVar13 + 0xc) == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    *(undefined4 *)((int)pvVar13 + 0x10) = 0x3f800000;
    pvVar13 = __this->maxGroundIdleTime;
    pvVar14 = (void *)0x0;
    if (pvVar13 != (void *)0x0) {
      if (*(int *)((int)pvVar13 + 0xc) == 0) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      *(undefined4 *)((int)pvVar13 + 0x10) = 0x3f800000;
      pvVar13 = __this->maxFlyTime;
      pvVar14 = (void *)0x0;
      if (pvVar13 != (void *)0x0) {
        if (*(int *)((int)pvVar13 + 0xc) == 0) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        *(undefined4 *)((int)pvVar13 + 0x10) = 0x41900000;
        pvVar14 = __this->maxGroundTime;
        if (pvVar14 != (void *)0x0) {
          if (*(int *)((int)pvVar14 + 0xc) == 0) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          *(undefined4 *)((int)pvVar14 + 0x10) = 0x41000000;
          unaff_r6 = __this->maxCatchingTime;
          if (unaff_r6 != (void *)0x0) {
            if (*(int *)((int)unaff_r6 + 0xc) == 0) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            unaff_r11 = 0x40a00000;
            *(undefined4 *)((int)unaff_r6 + 0x10) = 0x40a00000;
            pvVar13 = __this->maxFlyIdleTime;
            pvVar14 = (void *)0x0;
            if (pvVar13 != (void *)0x0) {
              if (*(uint *)((int)pvVar13 + 0xc) < 2) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              unaff_r6 = (void *)0x3ecccccd;
              *(undefined4 *)((int)pvVar13 + 0x14) = 0x3ecccccd;
              pvVar13 = __this->maxGroundIdleTime;
              pvVar14 = (void *)0x0;
              if (pvVar13 != (void *)0x0) {
                if (*(uint *)((int)pvVar13 + 0xc) < 2) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                *(undefined4 *)((int)pvVar13 + 0x14) = 0x3ecccccd;
                pvVar13 = __this->maxFlyTime;
                pvVar14 = (void *)0x0;
                if (pvVar13 != (void *)0x0) {
                  if (*(uint *)((int)pvVar13 + 0xc) < 2) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  unaff_r6 = (void *)0x41c80000;
                  *(undefined4 *)((int)pvVar13 + 0x14) = 0x41c80000;
                  pvVar13 = __this->maxGroundTime;
                  pvVar14 = (void *)0x0;
                  if (pvVar13 != (void *)0x0) {
                    if (*(uint *)((int)pvVar13 + 0xc) < 2) {
                      func_0x00e89b48();
                      func_0x00e89944();
                    }
                    *(undefined4 *)((int)pvVar13 + 0x14) = 0x41200000;
                    pvVar13 = __this->maxCatchingTime;
                    pvVar14 = (void *)0x0;
                    if (pvVar13 != (void *)0x0) {
                      if (*(uint *)((int)pvVar13 + 0xc) < 2) {
                        func_0x00e89b48();
                        func_0x00e89944();
                      }
                      *(undefined4 *)((int)pvVar13 + 0x14) = 0x40a00000;
                      __this->runSpeed = 12.0;
                      __this->flySpeed = 14.0;
                      __this->diveSpeed = 28.0;
                      __this->hookSpeed = 22.0;
                      __this->turnSpeed = 0.06;
                      __this->downSpeed = 1.0;
                      __this->hookAngle = 22.0;
                      __this->attackDetectionAngle = 24.0;
                      __this->touchDamage = 200;
                      __this->attackDamage = 1000;
                      __this->rushDamage = 0x578;
                      __this->shotDamage = 800;
                      __this->boomerangDamage = 800;
                      __this->laserDamage = 0x457;
                      pvVar14 = (void *)0x41f00000;
                      __this->touchDamageDistance = 4.5;
                      __this->attackDamageDistance = 11.5;
                      __this->flyAttackDamageDistance = 10.5;
                      __this->rushDamageDistance = 9.5;
                      __this->touchKnockSpeed = 0.08;
                      __this->attackKnockSpeed = 0.16;
                      __this->diveKnockSpeed = 0.22;
                      __this->boomerangHorizontalAngleL = 55.0;
                      __this->boomerangVerticalAngleL = 25.0;
                      __this->boomerangRisingSpeedL = 9.0;
                      __this->boomerangAngularVelocityR = 7.0;
                      __this->boomerangRisingTimeL = 1.2;
                      __this->boomerangAttackSpeedL = 24.0;
                      __this->boomerangAngularVelocityL = 7.0;
                      __this->boomerangHorizontalAngleR = 40.0;
                      __this->boomerangVerticalAngleR = 30.0;
                      __this->boomerangRisingSpeedR = 11.0;
                      __this->boomerangRisingTimeR = 1.0;
                      __this->boomerangAttackSpeedR = 30.0;
                      unaff_r6 = __this->maxShotTimes;
                      if (unaff_r6 != (void *)0x0) {
                        if (*(int *)((int)unaff_r6 + 0xc) == 0) {
                          func_0x00e89b48();
                          func_0x00e89944();
                          pvVar13 = __this->maxShotTimes;
                          *(undefined4 *)((int)unaff_r6 + 0x10) = 1;
                          pvVar14 = (void *)0x0;
                          if (pvVar13 == (void *)0x0) goto LAB_001296ce;
                        }
                        else {
                          *(undefined4 *)((int)unaff_r6 + 0x10) = 1;
                          pvVar13 = unaff_r6;
                        }
                        if (*(uint *)((int)pvVar13 + 0xc) < 2) {
                          func_0x00e89b48();
                          func_0x00e89944();
                        }
                        *(undefined4 *)((int)pvVar13 + 0x14) = 3;
                        pvVar13 = __this->probability1;
                        pvVar14 = (void *)0x0;
                        if (pvVar13 != (void *)0x0) {
                          if (*(int *)((int)pvVar13 + 0xc) == 0) {
                            func_0x00e89b48();
                            func_0x00e89944();
                          }
                          *(undefined4 *)((int)pvVar13 + 0x10) = 0x1e;
                          pvVar13 = __this->probability2;
                          pvVar14 = (void *)0x0;
                          if (pvVar13 != (void *)0x0) {
                            if (*(int *)((int)pvVar13 + 0xc) == 0) {
                              func_0x00e89b48();
                              func_0x00e89944();
                            }
                            *(undefined4 *)((int)pvVar13 + 0x10) = 0x46;
                            pvVar13 = __this->probability3;
                            pvVar14 = (void *)0x0;
                            if (pvVar13 != (void *)0x0) {
                              if (*(int *)((int)pvVar13 + 0xc) == 0) {
                                func_0x00e89b48();
                                func_0x00e89944();
                              }
                              *(undefined4 *)((int)pvVar13 + 0x10) = 0x50;
                              pvVar13 = __this->probability1;
                              pvVar14 = (void *)0x0;
                              if (pvVar13 != (void *)0x0) {
                                if (*(uint *)((int)pvVar13 + 0xc) < 2) {
                                  func_0x00e89b48();
                                  func_0x00e89944();
                                }
                                *(undefined4 *)((int)pvVar13 + 0x14) = 0x14;
                                pvVar13 = __this->probability2;
                                pvVar14 = (void *)0x0;
                                if (pvVar13 != (void *)0x0) {
                                  if (*(uint *)((int)pvVar13 + 0xc) < 2) {
                                    func_0x00e89b48();
                                    func_0x00e89944();
                                  }
                                  *(undefined4 *)((int)pvVar13 + 0x14) = 0x3c;
                                  pvVar14 = __this->probability3;
                                  if (pvVar14 != (void *)0x0) {
                                    if (*(uint *)((int)pvVar14 + 0xc) < 2) {
                                      func_0x00e89b48();
                                      func_0x00e89944();
                                    }
                                    *(undefined4 *)((int)pvVar14 + 0x14) = 0x46;
                                    unaff_r6 = __this->probability4;
                                    if (unaff_r6 != (void *)0x0) {
                                      if (*(int *)((int)unaff_r6 + 0xc) == 0) {
                                        func_0x00e89b48();
                                        func_0x00e89944();
                                        pvVar13 = __this->probability4;
                                        *(undefined4 *)((int)unaff_r6 + 0x10) = 0x46;
                                        pvVar14 = (void *)0x0;
                                        if (pvVar13 == (void *)0x0) goto LAB_001296ce;
                                      }
                                      else {
                                        *(undefined4 *)((int)unaff_r6 + 0x10) = 0x46;
                                        pvVar13 = unaff_r6;
                                      }
                                      if (*(uint *)((int)pvVar13 + 0xc) < 2) {
                                        func_0x00e89b48();
                                        func_0x00e89944();
                                      }
                                      *(undefined4 *)((int)pvVar13 + 0x14) = 0x32;
                                      pvVar14 = __this->probability5;
                                      if (pvVar14 != (void *)0x0) {
                                        if (*(int *)((int)pvVar14 + 0xc) != 0) {
                                          *(undefined4 *)((int)pvVar14 + 0x10) = 0x50;
                                          pvVar13 = pvVar14;
LAB_001296b4:
                                          if (*(uint *)((int)pvVar13 + 0xc) < 2) {
                                            func_0x00e89b48();
                                            func_0x00e89944();
                                          }
                                          *(undefined4 *)((int)pvVar13 + 0x14) = 0x4b;
                                          return;
                                        }
                                        func_0x00e89b48();
                                        func_0x00e89944();
                                        pvVar13 = __this->probability5;
                                        *(undefined4 *)((int)pvVar14 + 0x10) = 0x50;
                                        __this = (Mantis *)0x0;
                                        if (pvVar13 != (void *)0x0) goto LAB_001296b4;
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
LAB_001296ce:
  uVar18 = func_0x00e899f0();
  pMVar2 = (Mantis *)uVar18;
  uStack_34 = 0x1296d3;
  uStack_4c = 0x41200000;
  uStack_50 = 0x41400000;
  pvVar13 = extraout_r2;
  uStack_48 = unaff_r11;
  pMStack_44 = __this;
  pvStack_40 = pvVar14;
  pvStack_3c = unaff_r6;
  ppvStack_38 = apvStack_68 + 0x18;
  if (cRam0141d22c == '\0') {
    uVar3 = func_0x00e8e7f8(0xcb);
    *(undefined4 *)PTR_DAT_0127ca34 = uVar3;
    uVar3 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar3;
    uVar3 = func_0x00e8e7f8(0x7a);
    *(undefined4 *)PTR_DAT_0127c6d4 = uVar3;
    uVar3 = func_0x00e8e864(0x80000139);
    *(undefined4 *)PTR_DAT_0127d798 = uVar3;
    uVar3 = func_0x00e8e864(0x80000145);
    *(undefined4 *)PTR_DAT_0127db74 = uVar3;
    uVar3 = func_0x00e8f1d0(0x238);
    *(undefined4 *)PTR_DAT_0127dce8 = uVar3;
    uVar3 = func_0x00e8f1d0(0x239);
    *(undefined4 *)PTR_DAT_0127dcec = uVar3;
    uVar3 = func_0x00e8f1d0(0x1ec);
    *(undefined4 *)PTR_DAT_0127da4c = uVar3;
    uVar3 = func_0x00e8f1d0(0x1ed);
    *(undefined4 *)PTR_DAT_0127da50 = uVar3;
    uVar3 = func_0x00e8f1d0(0x23a);
    *(undefined4 *)PTR_DAT_0127dcf0 = uVar3;
    cRam0141d22c = '\x01';
    pvVar13 = extraout_r2_00;
  }
  uStack_58 = 0;
  pUStack_5c = (UnityEngine_Object *)0x0;
  pUStack_54 = (UnityEngine_Object *)0x0;
  EnemyBoss::Init((EnemyBoss *)pMVar2,(UnityEngine_GameObject *)((ulonglong)uVar18 >> 0x20),pvVar13)
  ;
  pUVar12 = (UnityEngine_Object *)PTR_DAT_0127ca34;
  pUVar15 = pMVar2->enemyTransform;
  if (((*(byte *)(*(int *)PTR_DAT_0127ca34 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127ca34 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pUVar10 = (UnityEngine_Object *)0x0;
  pUVar4 = (UnityEngine_Object *)0x141d22c;
  if (pUVar15 == (UnityEngine_Transform *)0x0) goto LAB_00129c6a;
  pUStack_c8 = pUVar12;
  pUStack_c4 = UnityEngine.Transform::FindChild
                         (pUVar15,*(System_String **)(*(int *)(*(int *)pUVar12 + 0x50) + 0x44),
                          (void *)0x0);
  pUVar4 = UnityEngine.Resources::Load((void *)0x0,*(System_String **)PTR_DAT_0127dce8,(void *)0x0);
  pUVar12 = (UnityEngine_Object *)0x0;
  if (pUVar4 != (UnityEngine_Object *)0x0) {
    if (pUVar4->klass != *(void **)PTR_DAT_0127c750) {
      pUVar4 = (UnityEngine_Object *)0x0;
    }
    pUVar12 = pUVar4;
  }
  UnityEngine.Vector3::get_zero(apvStack_68,(void *)0x0);
  UVar17 = UnityEngine.Quaternion::get_identity(&pvStack_78,(void *)0x0);
  pUStack_e0 = pUStack_60;
  pvStack_dc = pvStack_78;
  uStack_d8 = uStack_74;
  pUStack_d4 = pUStack_70;
  pUStack_d0 = pUStack_6c;
  uStack_cc = 0;
  rotation.x = UVar17.w;
  rotation.y = (float)extraout_s4;
  rotation.w = (float)extraout_s6;
  rotation.z = (float)extraout_s5;
  pUVar5 = UnityEngine.Object::Instantiate
                     ((void *)0x0,pUVar12,UVar17._0_12_,rotation,apvStack_68[0]);
  pUVar12 = pUStack_6c;
  pUVar10 = pUStack_70;
  pUVar4 = pUStack_60;
  if ((pUVar5 == (UnityEngine_Object *)0x0) ||
     (puStack_c0 = (undefined4 *)PTR_DAT_0127c750, pUVar5->klass != *(void **)PTR_DAT_0127c750)) {
LAB_00129c72:
    pMVar2->mantisLaserObj = (UnityEngine_GameObject *)0x0;
LAB_00129c78:
    func_0x00e899f0();
    pUStack_8c = pUVar12;
LAB_00129c7c:
    pUVar12 = pUStack_8c;
    pMVar2->mantisLaserFireObj = (UnityEngine_GameObject *)0x0;
  }
  else {
    pMVar2->mantisLaserObj = (UnityEngine_GameObject *)pUVar5;
    if (pUVar5 == (UnityEngine_Object *)0x0) goto LAB_00129c78;
    pUVar6 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                       ((UnityEngine_GameObject *)pUVar5,*(void **)PTR_DAT_0127d798);
    if (pUVar6 == (UnityEngine_SpriteRenderer *)0x0) goto LAB_00129c6a;
    pUVar6[1].klass = pUStack_c4;
    pUVar4 = UnityEngine.Resources::Load
                       ((void *)0x0,*(System_String **)PTR_DAT_0127dcec,(void *)0x0);
    pUVar12 = (UnityEngine_Object *)0x0;
    if (pUVar4 != (UnityEngine_Object *)0x0) {
      if (pUVar4->klass != (void *)*puStack_c0) {
        pUVar4 = (UnityEngine_Object *)0x0;
      }
      pUVar12 = pUVar4;
    }
    UnityEngine.Vector3::get_zero(apvStack_84,(void *)0x0);
    UVar17 = UnityEngine.Quaternion::get_identity(&pvStack_94,(void *)0x0);
    pUStack_e0 = pUStack_7c;
    pvStack_dc = pvStack_94;
    uStack_d8 = uStack_90;
    pUStack_d4 = pUStack_8c;
    pUStack_d0 = pUStack_88;
    uStack_cc = 0;
    rotation_00.x = UVar17.w;
    rotation_00.y = (float)extraout_s4_00;
    rotation_00.w = (float)extraout_s6_00;
    rotation_00.z = (float)extraout_s5_00;
    pUVar5 = UnityEngine.Object::Instantiate
                       ((void *)0x0,pUVar12,UVar17._0_12_,rotation_00,apvStack_84[0]);
    pUVar12 = pUStack_c8;
    pUVar10 = pUStack_88;
    pUVar4 = pUStack_7c;
    if ((pUVar5 == (UnityEngine_Object *)0x0) || (pUVar5->klass != (void *)*puStack_c0))
    goto LAB_00129c7c;
    pMVar2->mantisLaserFireObj = (UnityEngine_GameObject *)pUVar5;
    if (pUVar5 != (UnityEngine_Object *)0x0) {
      pUVar6 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                         ((UnityEngine_GameObject *)pUVar5,*(void **)PTR_DAT_0127db74);
      pUVar7 = (UnityEngine_GameObject *)0x0;
      if (pUVar6 != (UnityEngine_SpriteRenderer *)0x0) {
        pUVar6[1].klass = pUStack_c4;
        pUVar7 = pMVar2->enemyObject;
      }
      if (((pUVar6 == (UnityEngine_SpriteRenderer *)0x0 || pUVar7 == (UnityEngine_GameObject *)0x0)
          || (pUVar15 = UnityEngine.GameObject::get_transform(pUVar7,(void *)0x0),
             pUVar15 == (UnityEngine_Transform *)0x0)) ||
         (pUVar15 = UnityEngine.Transform::FindChild
                              (pUVar15,*(System_String **)
                                        (*(int *)((int)pUVar12->klass + 0x50) + 0x50),(void *)0x0),
         pUVar15 == (UnityEngine_Transform *)0x0)) {
LAB_00129c6a:
        func_0x00e899f0();
      }
      else {
        pUVar7 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar15,(void *)0x0)
        ;
        pMVar2->bipObject = pUVar7;
        if (pUVar7 == (UnityEngine_GameObject *)0x0) goto LAB_00129c6a;
        pUVar8 = UnityEngine.GameObject::get_collider(pUVar7,(void *)0x0);
        pMVar2->bodyCollider = pUVar8;
        if (((pMVar2->enemyObject == (UnityEngine_GameObject *)0x0) ||
            (pUVar15 = UnityEngine.GameObject::get_transform(pMVar2->enemyObject,(void *)0x0),
            pUVar15 == (UnityEngine_Transform *)0x0)) ||
           ((pUVar15 = UnityEngine.Transform::FindChild
                                 (pUVar15,*(System_String **)
                                           (*(int *)((int)pUVar12->klass + 0x50) + 0x58),(void *)0x0
                                 ), pUVar15 == (UnityEngine_Transform *)0x0 ||
            (pUVar7 = UnityEngine.Component::get_gameObject
                                ((UnityEngine_Component *)pUVar15,(void *)0x0),
            pUVar7 == (UnityEngine_GameObject *)0x0)))) goto LAB_00129c6a;
        pUVar8 = UnityEngine.GameObject::get_collider(pUVar7,(void *)0x0);
        pMVar2->flyBodyCollider = pUVar8;
        if (((pMVar2->enemyObject == (UnityEngine_GameObject *)0x0) ||
            (pUVar15 = UnityEngine.GameObject::get_transform(pMVar2->enemyObject,(void *)0x0),
            pUVar15 == (UnityEngine_Transform *)0x0)) ||
           ((pUVar15 = UnityEngine.Transform::FindChild
                                 (pUVar15,*(System_String **)
                                           (*(int *)((int)pUVar12->klass + 0x50) + 0x48),(void *)0x0
                                 ), pUVar15 == (UnityEngine_Transform *)0x0 ||
            (pUVar7 = UnityEngine.Component::get_gameObject
                                ((UnityEngine_Component *)pUVar15,(void *)0x0),
            pUVar7 == (UnityEngine_GameObject *)0x0)))) goto LAB_00129c6a;
        pUVar8 = UnityEngine.GameObject::get_collider(pUVar7,(void *)0x0);
        pMVar2->leftArmCollider = pUVar8;
        if ((((pMVar2->enemyObject == (UnityEngine_GameObject *)0x0) ||
             (pUVar15 = UnityEngine.GameObject::get_transform(pMVar2->enemyObject,(void *)0x0),
             pUVar15 == (UnityEngine_Transform *)0x0)) ||
            (pUVar15 = UnityEngine.Transform::FindChild
                                 (pUVar15,*(System_String **)
                                           (*(int *)((int)pUVar12->klass + 0x50) + 0x4c),(void *)0x0
                                 ), pUVar15 == (UnityEngine_Transform *)0x0)) ||
           (pUVar7 = UnityEngine.Component::get_gameObject
                               ((UnityEngine_Component *)pUVar15,(void *)0x0),
           pUVar7 == (UnityEngine_GameObject *)0x0)) goto LAB_00129c6a;
        pUVar8 = UnityEngine.GameObject::get_collider(pUVar7,(void *)0x0);
        pMVar2->rightArmCollider = pUVar8;
        pUVar4 = *(UnityEngine_Object **)PTR_DAT_0127c6d4;
        func_0x00e87108(pUVar4);
        pvVar14 = (void *)func_0x00e860a0(pUVar4,1);
        pMVar2->trails = pvVar14;
        pUVar9 = UnityEngine.Resources::Load
                           ((void *)0x0,*(System_String **)PTR_DAT_0127da4c,(void *)0x0);
        pUVar5 = (UnityEngine_Object *)0x0;
        if ((pUVar9 != (UnityEngine_Object *)0x0) && (pUVar9->klass == (void *)*puStack_c0)) {
          pUVar5 = pUVar9;
        }
        if (pMVar2->enemyTransform == (UnityEngine_Transform *)0x0) goto LAB_00129c6a;
        pUVar12 = (UnityEngine_Object *)0x0;
        UnityEngine.Transform::get_position
                  ((UnityEngine_Transform *)(auStack_ac + 0xc),pMVar2->enemyTransform);
        if (pMVar2->enemyTransform == (UnityEngine_Transform *)0x0) goto LAB_00129c6a;
        __this_00 = UnityEngine.Transform::get_position
                              ((UnityEngine_Transform *)auStack_ac,pMVar2->enemyTransform);
        pUStack_e0 = (UnityEngine_Object *)0x0;
        UnityEngine.Vector3::_ctor(__this_00,x,y,z,&pUStack_5c);
        pUVar12 = pUStack_54;
        pUVar4 = pUStack_5c;
        piVar16 = pMVar2->trails;
        UVar17 = UnityEngine.Quaternion::get_identity(&pvStack_bc,(void *)0x0);
        pUStack_e0 = pUVar12;
        pvStack_dc = pvStack_bc;
        uStack_d8 = uStack_b8;
        pUStack_d4 = pUStack_b4;
        pUStack_d0 = pUStack_b0;
        uStack_cc = 0;
        rotation_01.x = UVar17.w;
        rotation_01.y = (float)extraout_s4_01;
        rotation_01.w = (float)extraout_s6_01;
        rotation_01.z = (float)extraout_s5_01;
        pUVar10 = UnityEngine.Object::Instantiate
                            ((void *)0x0,pUVar5,UVar17._0_12_,rotation_01,pUVar4);
        if (piVar16 == (int *)0x0) goto LAB_00129c6a;
        if (piVar16[3] == 0) {
          func_0x00e89b48();
          UVar17.x = (float)func_0x00e89944();
          UVar17.y = (float)extraout_var._0_4_;
          UVar17.z = (float)extraout_var._4_4_;
          UVar17.w = (float)extraout_var._8_4_;
        }
        if (pUVar10 == (UnityEngine_Object *)0x0) {
          pUVar10 = (UnityEngine_Object *)0x0;
        }
        else {
          if ((pUVar10->klass == (void *)*puStack_c0) && (pUVar10 != (UnityEngine_Object *)0x0)) {
            iVar11 = func_0x00e87760(*(undefined4 *)(*piVar16 + 0x18),pUVar10->klass);
            UVar17.y = (float)extraout_var_00._0_4_;
            UVar17.z = (float)extraout_var_00._4_4_;
            UVar17.w = (float)extraout_var_00._8_4_;
            UVar17.x = extraout_s0;
            if (iVar11 == 0) goto LAB_00129c86;
          }
          if (pUVar10->klass != (void *)*puStack_c0) {
            pUVar10 = (UnityEngine_Object *)0x0;
          }
        }
        piVar16[4] = (int)pUVar10;
        if ((((pMVar2->enemyObject != (UnityEngine_GameObject *)0x0) &&
             (pUVar15 = UnityEngine.GameObject::get_transform(pMVar2->enemyObject,(void *)0x0),
             pUVar12 = pUStack_c8, pUVar15 != (UnityEngine_Transform *)0x0)) &&
            (pUVar15 = UnityEngine.Transform::FindChild
                                 (pUVar15,*(System_String **)
                                           (*(int *)((int)pUStack_c8->klass + 0x50) + 0x48),
                                  (void *)0x0), puVar1 = PTR_DAT_0127da50,
            pUVar15 != (UnityEngine_Transform *)0x0)) &&
           (pUVar15 = UnityEngine.Transform::FindChild
                                (pUVar15,*(System_String **)PTR_DAT_0127da50,(void *)0x0),
           pUVar10 = (UnityEngine_Object *)puVar1, pUVar15 != (UnityEngine_Transform *)0x0)) {
          pUVar7 = UnityEngine.Component::get_gameObject
                             ((UnityEngine_Component *)pUVar15,(void *)0x0);
          pMVar2->leftArmTrail = pUVar7;
          if (((pMVar2->enemyObject != (UnityEngine_GameObject *)0x0) &&
              (pUVar15 = UnityEngine.GameObject::get_transform(pMVar2->enemyObject,(void *)0x0),
              pUVar15 != (UnityEngine_Transform *)0x0)) &&
             ((pUVar15 = UnityEngine.Transform::FindChild
                                   (pUVar15,*(System_String **)
                                             (*(int *)((int)pUVar12->klass + 0x50) + 0x4c),
                                    (void *)0x0), pUVar15 != (UnityEngine_Transform *)0x0 &&
              (pUVar15 = UnityEngine.Transform::FindChild
                                   (pUVar15,*(System_String **)puVar1,(void *)0x0),
              pUVar15 != (UnityEngine_Transform *)0x0)))) {
            pUVar7 = UnityEngine.Component::get_gameObject
                               ((UnityEngine_Component *)pUVar15,(void *)0x0);
            pMVar2->rightArmTrail = pUVar7;
            if (pMVar2->mantisflyAudioTimer != (Timer *)0x0) {
              Timer::SetTimer(pMVar2->mantisflyAudioTimer,UVar17.x,true,(void *)0x0);
              if (pMVar2->walkAudioTimer != (Timer *)0x0) {
                Timer::SetTimer(pMVar2->walkAudioTimer,UVar17.x,true,(void *)0x0);
                if (pMVar2->touchtimer != (Timer *)0x0) {
                  Timer::SetTimer(pMVar2->touchtimer,UVar17.x,false,(void *)0x0);
                  if (pMVar2->firetimer != (Timer *)0x0) {
                    Timer::SetTimer(pMVar2->firetimer,UVar17.x,false,(void *)0x0);
                    if (pMVar2->criticalTimer != (Timer *)0x0) {
                      Timer::SetTimer(pMVar2->criticalTimer,UVar17.x,false,(void *)0x0);
                      pMVar2->walkAudioName = *(void **)PTR_DAT_0127dcf0;
                      DisableAllEffect(pMVar2,method_01);
                      return;
                    }
                  }
                }
              }
            }
          }
        }
      }
      func_0x00e899f0();
      goto LAB_00129c72;
    }
  }
  func_0x00e899f0();
LAB_00129c86:
  func_0x00e89c8c();
  uVar18 = func_0x001220cc();
  newState = (EnemyState *)((ulonglong)uVar18 >> 0x20);
  pMVar2 = (Mantis *)uVar18;
  uStack_e4 = 0x129c8f;
  pUStack_f4 = pUVar12;
  pUStack_f0 = pUVar10;
  pUStack_ec = pUVar4;
  pppvStack_e8 = &ppvStack_38;
  if (cRam0141d230 == '\0') {
    uVar3 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar3;
    uVar3 = func_0x00e8e7f8(0x195);
    *(undefined4 *)PTR_DAT_0127d7ec = uVar3;
    cRam0141d230 = '\x01';
  }
  Enemy::SetState((Enemy *)pMVar2,newState,(void *)0x0);
  puVar1 = PTR_DAT_0127cac4;
  iVar11 = *(int *)PTR_DAT_0127cac4;
  pvVar14 = (void *)(uint)*(byte *)(iVar11 + 0xad);
  if (((*(byte *)(iVar11 + 0xad) & 1) != 0) &&
     (pvVar14 = *(void **)(iVar11 + 0x60), pvVar14 == (void *)0x0)) {
    func_0x00e97f1c();
    iVar11 = *(int *)puVar1;
    pvVar14 = extraout_r1;
  }
  puVar1 = PTR_DAT_0127d7ec;
  if (*(EnemyState **)(*(int *)(iVar11 + 0x50) + 4) != newState) {
    iVar11 = *(int *)PTR_DAT_0127d7ec;
    pvVar14 = (void *)(uint)*(byte *)(iVar11 + 0xad);
    if (((*(byte *)(iVar11 + 0xad) & 1) != 0) &&
       (pvVar14 = *(void **)(iVar11 + 0x60), pvVar14 == (void *)0x0)) {
      func_0x00e97f1c();
      iVar11 = *(int *)puVar1;
      pvVar14 = extraout_r1_00;
    }
    if (*(EnemyState **)(*(int *)(iVar11 + 0x50) + 4) != newState) {
      return;
    }
  }
  pUStack_ec = pUStack_f4;
  FlyLaserStop(pMVar2,pvVar14);
  LaserFireStop(pMVar2,method_00);
  EnemyBoss::EnableLeftArmTrail((EnemyBoss *)pMVar2,false,method_02);
  EnemyBoss::EnableRightArmTrail((EnemyBoss *)pMVar2,false,method_03);
  func_0x00e97d5c(&pUStack_f4,0x31,pMVar2);
  (*pUStack_f0->klass)(pUStack_f4,0);
  return;
}
