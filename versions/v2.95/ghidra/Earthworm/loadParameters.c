// Earthworm - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void Earthworm__loadParameters (Earthworm_o* __this, const MethodInfo* method);
// RVA 0x1129f8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Earthworm::loadParameters(Earthworm *__this,void *method)

{
  UnityEngine_Vector3 value;
  UnityEngine_Vector3 UVar1;
  undefined *puVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 extraout_r0;
  void *extraout_r1;
  void *extraout_r1_00;
  void *extraout_r1_01;
  void *extraout_r1_02;
  void *pvVar5;
  void *pvVar6;
  UnityEngine_Transform *__this_00;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 uVar7;
  float fVar8;
  float extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  float extraout_s2;
  float x;
  undefined4 extraout_s3;
  float y;
  undefined4 extraout_s4;
  float z;
  float extraout_s5;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 uVar9;
  UnityEngine_Vector3 b;
  UnityEngine_Transform UStack_ac;
  UnityEngine_Transform *pUStack_9c;
  int **ppiStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  void *pvStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined1 auStack_74 [24];
  undefined1 auStack_5c [4];
  void *pvStack_58;
  int *piStack_28;
  int iStack_24;
  
  __this->centerAreaMinX = -16.0;
  __this->centerAreaMaxX = 20.0;
  __this->centerAreaMinZ = -9.5;
  __this->centerAreaMaxZ = 14.5;
  __this->outWallDistance = 60.0;
  __this->inWallDistance = 80.0;
  __this->maxOverRushDistance = 10.0;
  __this->superRushTimeOut = 5.0;
  __this->hp = 440000;
  __this->hpPercentagePerHit = 0.15;
  __this->hitTimesForRage = 3;
  __this->stopRushDistance = 4.0;
  __this->attackRange = 14.0;
  __this->startDrillDistance = 32.0;
  __this->hitWallEffectDistance = 15.0;
  pvVar6 = __this->maxIdleTime;
  if (pvVar6 != (void *)0x0) {
    if (*(int *)((int)pvVar6 + 0xc) == 0) {
      func_0x00e89b48();
      func_0x00e89944();
      method = extraout_r1;
    }
    *(undefined4 *)((int)pvVar6 + 0x10) = 0x3e4ccccd;
    pvVar6 = __this->maxCatchingTime;
    if (pvVar6 != (void *)0x0) {
      if (*(int *)((int)pvVar6 + 0xc) == 0) {
        func_0x00e89b48(0,method);
        func_0x00e89944();
        method = extraout_r1_00;
      }
      *(undefined4 *)((int)pvVar6 + 0x10) = 0x40a00000;
      pvVar6 = __this->maxSuperRushInterval;
      if (pvVar6 != (void *)0x0) {
        if (*(int *)((int)pvVar6 + 0xc) == 0) {
          func_0x00e89b48(0,method);
          func_0x00e89944();
          method = extraout_r1_01;
        }
        *(undefined4 *)((int)pvVar6 + 0x10) = 0x42480000;
        pvVar6 = __this->maxIdleTime;
        if (pvVar6 != (void *)0x0) {
          if (*(uint *)((int)pvVar6 + 0xc) < 2) {
            func_0x00e89b48(*(uint *)((int)pvVar6 + 0xc),method);
            func_0x00e89944();
            method = extraout_r1_02;
          }
          *(undefined4 *)((int)pvVar6 + 0x14) = 0x3dcccccd;
          pvVar6 = __this->maxCatchingTime;
          if (pvVar6 != (void *)0x0) {
            if (*(uint *)((int)pvVar6 + 0xc) < 2) {
              func_0x00e89b48(*(uint *)((int)pvVar6 + 0xc),method);
              func_0x00e89944();
            }
            *(undefined4 *)((int)pvVar6 + 0x14) = 0x40a00000;
            pvVar6 = __this->maxSuperRushInterval;
            if (pvVar6 != (void *)0x0) {
              if (*(uint *)((int)pvVar6 + 0xc) < 2) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              *(undefined4 *)((int)pvVar6 + 0x14) = 0x41c00000;
              __this->runSpeed = 16.0;
              __this->rushSpeed = 42.0;
              __this->superRushSpeed = 50.0;
              __this->spitSpeed = 24.0;
              __this->turnSpeed = 0.05;
              __this->downSpeed = 1.0;
              __this->shotHorizontalRange = 36.0;
              __this->shotVerticalRange = 16.0;
              __this->minScale = 1.1;
              __this->maxScale = 1.5;
              __this->normalScale = 2.2;
              __this->continuousShotInterval = 0.16;
              __this->poisonZoneInterval = 0.6;
              __this->poisonZoneTime = 20.0;
              __this->slowEffect = 0.3;
              __this->rageShotHorizontalRange = 50.0;
              __this->rageShotVerticalRange = 20.0;
              __this->rageMinScale = 1.1;
              __this->rageMaxScale = 1.5;
              __this->rageContinuousShotInterval = 0.12;
              __this->touchDamage = 0x4b0;
              __this->attackDamage = 0x1900;
              __this->rushDamage = 0x15e0;
              __this->superRushDamage = 0x1c20;
              __this->shotDamage = 0x15b8;
              __this->slimeDamage = 0x294;
              __this->tailAttackRadius = 7.0;
              __this->drillBigDamage = 0x1c20;
              __this->drillMidDamage = 0xe10;
              __this->bigDamageDistance = 10.0;
              __this->midDamageDistance = 20.0;
              pvVar6 = __this->maxDrillIdleTime;
              if (pvVar6 != (void *)0x0) {
                if (*(int *)((int)pvVar6 + 0xc) == 0) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  pvVar5 = __this->maxDrillIdleTime;
                  *(undefined4 *)((int)pvVar6 + 0x10) = 0x408ccccd;
                  if (pvVar5 == (void *)0x0) goto LAB_00116e34;
                }
                else {
                  *(undefined4 *)((int)pvVar6 + 0x10) = 0x408ccccd;
                  pvVar5 = pvVar6;
                }
                if (*(uint *)((int)pvVar5 + 0xc) < 2) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                *(undefined4 *)((int)pvVar5 + 0x14) = 0x40400000;
                __this->touchKnockSpeed = 0.08;
                __this->attackKnockSpeed = 0.16;
                __this->rushKnockSpeed = 0.24;
                __this->superRushKnockSpeed = 0.36;
                __this->drillBigKnockSpeed = 0.24;
                __this->drillMidKnockSpeed = 0.08;
                pvVar6 = __this->maxRushTimes;
                if (pvVar6 != (void *)0x0) {
                  if (*(int *)((int)pvVar6 + 0xc) == 0) {
                    func_0x00e89b48();
                    func_0x00e89944();
                    pvVar5 = __this->maxRushTimes;
                    *(undefined4 *)((int)pvVar6 + 0x10) = 3;
                    if (pvVar5 == (void *)0x0) goto LAB_00116e34;
                  }
                  else {
                    *(undefined4 *)((int)pvVar6 + 0x10) = 3;
                    pvVar5 = pvVar6;
                  }
                  if (*(uint *)((int)pvVar5 + 0xc) < 2) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  *(undefined4 *)((int)pvVar5 + 0x14) = 3;
                  pvVar6 = __this->maxRushTimesOnePlayer;
                  if (pvVar6 != (void *)0x0) {
                    if (*(int *)((int)pvVar6 + 0xc) == 0) {
                      func_0x00e89b48();
                      func_0x00e89944();
                      pvVar5 = __this->maxRushTimesOnePlayer;
                      *(undefined4 *)((int)pvVar6 + 0x10) = 3;
                      if (pvVar5 == (void *)0x0) goto LAB_00116e34;
                    }
                    else {
                      *(undefined4 *)((int)pvVar6 + 0x10) = 3;
                      pvVar5 = pvVar6;
                    }
                    if (*(uint *)((int)pvVar5 + 0xc) < 2) {
                      func_0x00e89b48();
                      func_0x00e89944();
                    }
                    *(undefined4 *)((int)pvVar5 + 0x14) = 3;
                    pvVar6 = __this->probability1;
                    if (pvVar6 != (void *)0x0) {
                      if (*(int *)((int)pvVar6 + 0xc) == 0) {
                        func_0x00e89b48();
                        func_0x00e89944();
                      }
                      *(undefined4 *)((int)pvVar6 + 0x10) = 0x23;
                      pvVar6 = __this->probability2;
                      if (pvVar6 != (void *)0x0) {
                        if (*(int *)((int)pvVar6 + 0xc) == 0) {
                          func_0x00e89b48();
                          func_0x00e89944();
                        }
                        *(undefined4 *)((int)pvVar6 + 0x10) = 0x32;
                        pvVar6 = __this->probability3;
                        if (pvVar6 != (void *)0x0) {
                          if (*(int *)((int)pvVar6 + 0xc) == 0) {
                            func_0x00e89b48();
                            func_0x00e89944();
                          }
                          *(undefined4 *)((int)pvVar6 + 0x10) = 0x55;
                          pvVar6 = __this->probability4;
                          if (pvVar6 != (void *)0x0) {
                            if (*(int *)((int)pvVar6 + 0xc) == 0) {
                              func_0x00e89b48();
                              func_0x00e89944();
                            }
                            *(undefined4 *)((int)pvVar6 + 0x10) = 100;
                            pvVar6 = __this->probability1;
                            if (pvVar6 != (void *)0x0) {
                              if (*(uint *)((int)pvVar6 + 0xc) < 2) {
                                func_0x00e89b48();
                                func_0x00e89944();
                              }
                              *(undefined4 *)((int)pvVar6 + 0x14) = 0x19;
                              pvVar6 = __this->probability2;
                              if (pvVar6 != (void *)0x0) {
                                if (*(uint *)((int)pvVar6 + 0xc) < 2) {
                                  func_0x00e89b48();
                                  func_0x00e89944();
                                }
                                *(undefined4 *)((int)pvVar6 + 0x14) = 0x37;
                                pvVar6 = __this->probability3;
                                if (pvVar6 != (void *)0x0) {
                                  if (*(uint *)((int)pvVar6 + 0xc) < 2) {
                                    func_0x00e89b48();
                                    func_0x00e89944();
                                  }
                                  *(undefined4 *)((int)pvVar6 + 0x14) = 0x46;
                                  pvVar6 = __this->probability4;
                                  if (pvVar6 != (void *)0x0) {
                                    if (*(uint *)((int)pvVar6 + 0xc) < 2) {
                                      func_0x00e89b48();
                                      func_0x00e89944();
                                    }
                                    *(undefined4 *)((int)pvVar6 + 0x14) = 0x55;
                                    pvVar6 = __this->probability5;
                                    if (pvVar6 != (void *)0x0) {
                                      if (*(int *)((int)pvVar6 + 0xc) == 0) {
                                        func_0x00e89b48();
                                        func_0x00e89944();
                                        pvVar5 = __this->probability5;
                                        *(undefined4 *)((int)pvVar6 + 0x10) = 0;
                                        if (pvVar5 == (void *)0x0) goto LAB_00116e34;
                                      }
                                      else {
                                        *(undefined4 *)((int)pvVar6 + 0x10) = 0;
                                        pvVar5 = pvVar6;
                                      }
                                      if (*(uint *)((int)pvVar5 + 0xc) < 2) {
                                        func_0x00e89b48();
                                        func_0x00e89944();
                                      }
                                      *(undefined4 *)((int)pvVar5 + 0x14) = 0x14;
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
LAB_00116e34:
  pvVar6 = (void *)func_0x00e899f0();
  iStack_24 = 0x116e39;
  __this_00 = (UnityEngine_Transform *)0x141d084;
  uVar3 = extraout_s0;
  uVar7 = extraout_s1;
  piStack_28 = (int *)(auStack_5c + 0x54);
  if (cRam0141d084 == '\0') {
    uVar3 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar3;
    cRam0141d084 = '\x01';
    uVar3 = extraout_s0_00;
    uVar7 = extraout_s1_00;
  }
  uVar9 = CONCAT44(uVar7,uVar3);
  if (*(void **)((int)pvVar6 + 0xc) != (void *)0x0) {
    UVar1 = UnityEngine.Transform::get_position
                      ((UnityEngine_Transform *)auStack_5c,*(void **)((int)pvVar6 + 0xc));
    puVar2 = PTR_DAT_0127cb44;
    fVar8 = UVar1.y;
    iVar4 = *(int *)PTR_DAT_0127cb44;
    if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
      func_0x00e97f1c(UVar1.x,fVar8,UVar1.z);
      iVar4 = *(int *)puVar2;
      fVar8 = extraout_s1_01;
    }
    uVar9 = FixedToFP(CONCAT44(fVar8,*(undefined4 *)(*(int *)(iVar4 + 0x50) + 0x4c)),0,0,0,0x20);
    uVar9 = FloatVectorSub(CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),pvStack_58),uVar9,2,0x20);
    if (0.5 <= (float)uVar9) {
      return;
    }
    __this_00 = *(UnityEngine_Transform **)((int)pvVar6 + 0xc);
    if (__this_00 != (UnityEngine_Transform *)0x0) {
      UVar1 = UnityEngine.Transform::get_position
                        ((UnityEngine_Transform *)(auStack_74 + 0xc),__this_00);
      uVar9 = UVar1._0_8_;
      if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
        uVar9 = func_0x00e97f1c(UVar1.x,UVar1.y,UVar1.z);
      }
      if (*(void **)((int)pvVar6 + 0xc) != (void *)0x0) {
        uVar3 = *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x4c);
        UVar1 = UnityEngine.Transform::get_position
                          ((UnityEngine_Transform *)auStack_74,*(void **)((int)pvVar6 + 0xc));
        uVar9 = FixedToFP(CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),uVar3),0,0,0,0x20);
        uStack_7c = 0;
        pvStack_80 = (void *)0x0;
        uStack_78 = 0;
        uStack_90 = 0;
        UVar1.z = UVar1.z;
        UVar1.x = (float)(int)uVar9;
        UVar1.y = (float)(int)((ulonglong)uVar9 >> 0x20);
        UnityEngine.Vector3::_ctor(UVar1,x,y,z,&pvStack_80);
        uStack_90 = 0;
        value.y = (float)extraout_s1_02;
        value.x = (float)extraout_s0_01;
        value.z = extraout_s2;
        UnityEngine.Transform::set_position(__this_00,value,pvStack_80);
        return;
      }
    }
  }
  iVar4 = func_0x00e899f0((int)uVar9,(int)((ulonglong)uVar9 >> 0x20));
  uStack_94 = 0x116f43;
  UStack_ac.m_UnityRuntimeReferenceData.cachedPtr = pvVar6;
  pUStack_9c = __this_00;
  ppiStack_98 = &piStack_28;
  if (*(void **)(iVar4 + 0xc) == (void *)0x0) {
    iVar4 = func_0x00e899f0();
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    FloatVectorSub(CONCAT44(extraout_r0,extraout_r0),
                   CONCAT44(extraout_s1_03,*(undefined4 *)(iVar4 + 0x2a0)),2,0x20);
    return;
  }
  UVar1 = UnityEngine.Transform::get_position(&UStack_ac,*(void **)(iVar4 + 0xc));
  b.y = (float)extraout_s4;
  b.x = (float)extraout_s3;
  b.z = extraout_s5;
  UnityEngine.Vector3::Distance((void *)0x0,UVar1,b,UStack_ac.klass);
  return;
}
