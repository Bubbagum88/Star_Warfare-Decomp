// Record121 - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void Record121___ctor (Record121_o* __this, UserState_o* user, const MethodInfo* method);
// RVA 0x166c68

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Record121::_ctor(Record121 *__this,UserState *user,void *method)

{
  System.Object::_ctor(__this,(void *)0x0);
  __this->user = user;
  return;
}



// void Record121___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x166c7c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Record121::_cctor(void *__this,void *method)

{
  undefined4 uVar1;
  
  if (cRam0141d8bc == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127e614;
  }
  else {
    uVar1 = func_0x00e8e7f8(0x291);
    *(undefined4 *)PTR_DAT_0127e368 = uVar1;
    uVar1 = func_0x00e8f1d0(0x382);
    *(undefined4 *)PTR_DAT_0127e614 = uVar1;
    cRam0141d8bc = '\x01';
  }
  **(undefined4 **)(*(int *)PTR_DAT_0127e368 + 0x50) = uVar1;
  return;
}



// void Record121__SaveData (Record121_o* __this, System_IO_BinaryWriter_o* bw, const MethodInfo* method);
// RVA 0x166ce4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Record121::SaveData(Record121 *__this,System_IO_BinaryWriter *bw,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  bool bVar3;
  bool isPlay;
  bool isPlay_00;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  bool bVar8;
  bool bVar9;
  undefined1 uVar10;
  short sVar11;
  short sVar12;
  short sVar13;
  undefined4 uVar14;
  int iVar15;
  UserState *pUVar16;
  Weapon *__this_00;
  Armor *__this_01;
  System_Array *pSVar17;
  undefined4 uVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  int iVar25;
  int iVar26;
  void *armorIDs;
  void *ownedWeapons;
  void *ownedHeads;
  void *ownedBodies;
  void *ownedArms;
  void *ownedFeet;
  void *ownedBag;
  int *piVar27;
  int iVar28;
  int *storage;
  AchievementState *pAVar29;
  void *method_00;
  void *method_01;
  UserState *extraout_r1;
  System_IO_BinaryReader *br;
  void *pvVar30;
  void *method_02;
  int iVar31;
  void *method_03;
  void *method_04;
  void *method_05;
  void *method_06;
  void *method_07;
  void *method_08;
  void *method_09;
  void *method_10;
  void *method_11;
  uint uVar32;
  OperatingInfo *pOVar33;
  undefined4 uVar34;
  undefined4 uVar35;
  void *pvVar36;
  int iVar37;
  uint uVar38;
  int iVar39;
  float volume;
  float volume_00;
  undefined8 uVar40;
  undefined8 unaff_d8;
  float fVar41;
  undefined8 unaff_d9;
  undefined8 uVar42;
  longlong lVar43;
  undefined8 uVar44;
  void *in_stack_fffffefc;
  undefined4 uStack_78;
  undefined4 *puStack_74;
  undefined8 uStack_70;
  undefined4 uStack_38;
  undefined4 *puStack_34;
  
  if (cRam0141d8c0 == '\0') {
    uVar14 = func_0x00e8e7f8(0x28f);
    *(undefined4 *)PTR_DAT_0127e1d4 = uVar14;
    uVar14 = func_0x00e8e7f8(0x290);
    *(undefined4 *)PTR_DAT_0127e330 = uVar14;
    cRam0141d8c0 = '\x01';
  }
  if (__this->user != (UserState *)0x0 && bw != (System_IO_BinaryWriter *)0x0) {
    bVar3 = __this->user->bFirstLunchApp;
    func_0x00e97d5c(&uStack_38,8,bw);
    (*(code *)*puStack_34)(uStack_38,bVar3);
    if (__this->user != (UserState *)0x0) {
      bVar3 = __this->user->bPlaySound;
      func_0x00e97d5c(&uStack_38,8,bw);
      (*(code *)*puStack_34)(uStack_38,bVar3);
      if (__this->user != (UserState *)0x0) {
        bVar3 = __this->user->bPlayMusic;
        func_0x00e97d5c(&uStack_38,8,bw);
        (*(code *)*puStack_34)(uStack_38,bVar3);
        if (__this->user != (UserState *)0x0) {
          uVar14 = (undefined4)((ulonglong)unaff_d9 >> 0x20);
          fVar41 = __this->user->soundVolume;
          func_0x00e97d5c(&uStack_38,0xd,bw);
          unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),0x42c80000);
          uVar42 = FloatVectorMult(CONCAT44(uVar14,fVar41),unaff_d8,2,0x20);
          uVar42 = FPToFixed(uVar42,0,0,3,0x20);
          (*(code *)*puStack_34)(uStack_38,(int)uVar42);
          if (__this->user != (UserState *)0x0) {
            fVar41 = __this->user->musicVolume;
            func_0x00e97d5c(&uStack_38,0xd,bw);
            uVar42 = FloatVectorMult(CONCAT44(uVar14,fVar41),unaff_d8,2,0x20);
            uVar42 = FPToFixed(uVar42,0,0,3,0x20);
            (*(code *)*puStack_34)(uStack_38,(int)uVar42);
            if (__this->user != (UserState *)0x0) {
              iVar15 = UserState::GetMithril(__this->user,method_00);
              func_0x00e97d5c(&uStack_38,0xd,bw);
              (*(code *)*puStack_34)(uStack_38,iVar15);
              if (__this->user != (UserState *)0x0) {
                iVar15 = UserState::GetCash(__this->user,method_01);
                func_0x00e97d5c(&uStack_38,0xd,bw);
                (*(code *)*puStack_34)(uStack_38,iVar15);
                if (__this->user != (UserState *)0x0) {
                  uVar38 = (uint)__this->user->bagNum;
                  func_0x00e97d5c(&uStack_38,9,bw);
                  (*(code *)*puStack_34)(uStack_38,uVar38);
                  if (__this->user != (UserState *)0x0) {
                    iVar15 = __this->user-><Enegy>k__BackingField;
                    func_0x00e97d5c(&uStack_38,0xd,bw);
                    (*(code *)*puStack_34)(uStack_38,iVar15);
                    if (__this->user != (UserState *)0x0) {
                      iVar15 = __this->user->exp;
                      func_0x00e97d5c(&uStack_38,0xd,bw);
                      (*(code *)*puStack_34)(uStack_38,iVar15);
                      if (__this->user != (UserState *)0x0) {
                        iVar15 = __this->user->saveNum;
                        func_0x00e97d5c(&uStack_38,0xd,bw);
                        (*(code *)*puStack_34)(uStack_38,iVar15);
                        if (__this->user != (UserState *)0x0) {
                          bVar4 = __this->user->stageIdx;
                          func_0x00e97d5c(&uStack_38,9,bw);
                          (*(code *)*puStack_34)(uStack_38,bVar4);
                          if (__this->user != (UserState *)0x0) {
                            bVar4 = __this->user->subStageIdx;
                            func_0x00e97d5c(&uStack_38,9,bw);
                            (*(code *)*puStack_34)(uStack_38,bVar4);
                            if (__this->user != (UserState *)0x0) {
                              bVar4 = __this->user->netStageIdx;
                              func_0x00e97d5c(&uStack_38,9,bw);
                              (*(code *)*puStack_34)(uStack_38,bVar4);
                              if (__this->user != (UserState *)0x0) {
                                bVar4 = __this->user->timeSpan;
                                func_0x00e97d5c(&uStack_38,9,bw);
                                (*(code *)*puStack_34)(uStack_38,bVar4);
                                if (__this->user != (UserState *)0x0) {
                                  iVar15 = __this->user-><TouchInputSensitivity>k__BackingField;
                                  func_0x00e97d5c(&uStack_38,9,bw);
                                  (*(code *)*puStack_34)(uStack_38,(char)iVar15);
                                  pUVar16 = __this->user;
                                  if (pUVar16 != (UserState *)0x0) {
                                    lVar43 = pUVar16->bossDate;
                                    uVar14 = *(undefined4 *)((int)&pUVar16->bossDate + 4);
                                    func_0x00e97d5c(&uStack_38,0xe,bw);
                                    (*(code *)*puStack_34)(uStack_38,(int)lVar43,uVar14);
                                    pUVar16 = __this->user;
                                    if (pUVar16 != (UserState *)0x0) {
                                      sVar11 = pUVar16->succBossStage;
                                      if (2 < sVar11) {
                                        sVar11 = 2;
                                        pUVar16->succBossStage = 2;
                                      }
                                      func_0x00e97d5c(&uStack_38,0xc,bw);
                                      (*(code *)*puStack_34)(uStack_38,(int)sVar11);
                                      if (__this->user != (UserState *)0x0) {
                                        sVar11 = __this->user->succBossStageGetMithril;
                                        func_0x00e97d5c(&uStack_38,0xc,bw);
                                        (*(code *)*puStack_34)(uStack_38,(int)sVar11);
                                        if (__this->user != (UserState *)0x0) {
                                          sVar11 = __this->user->completedLevelId;
                                          func_0x00e97d5c(&uStack_38,0xc,bw);
                                          (*(code *)*puStack_34)(uStack_38,(int)sVar11);
                                          if (__this->user != (UserState *)0x0) {
                                            bVar3 = __this->user->bTwitter;
                                            func_0x00e97d5c(&uStack_38,8,bw);
                                            (*(code *)*puStack_34)(uStack_38,bVar3);
                                            if (__this->user != (UserState *)0x0) {
                                              bVar3 = __this->user->bFacebook;
                                              func_0x00e97d5c(&uStack_38,8,bw);
                                              (*(code *)*puStack_34)(uStack_38,bVar3);
                                              pUVar16 = __this->user;
                                              if (pUVar16 != (UserState *)0x0) {
                                                uVar32 = 0;
                                                do {
                                                  if ((int)uVar38 <= (int)uVar32) {
                                                    if (pUVar16->avatar != (void *)0x0) {
                                                      uVar14 = *(undefined4 *)
                                                                ((int)pUVar16->avatar + 0xc);
                                                      func_0x00e97d5c(&uStack_38,0xd,bw);
                                                      (*(code *)*puStack_34)(uStack_38,uVar14);
                                                      pUVar16 = __this->user;
                                                      if (pUVar16 != (UserState *)0x0) {
                                                        uVar38 = 0;
                                                        goto LAB_0016b0d0;
                                                      }
                                                    }
                                                    break;
                                                  }
                                                  pvVar36 = pUVar16->bagPosition;
                                                  if (pvVar36 == (void *)0x0) break;
                                                  if (*(uint *)((int)pvVar36 + 0xc) <= uVar32) {
                                                    func_0x00e89b48();
                                                    func_0x00e89944();
                                                  }
                                                  uVar10 = *(undefined1 *)
                                                            ((int)pvVar36 + uVar32 * 4 + 0x10);
                                                  func_0x00e97d5c(&uStack_38,9,bw);
                                                  (*(code *)*puStack_34)(uStack_38,uVar10);
                                                  pUVar16 = __this->user;
                                                  uVar32 = uVar32 + 1;
                                                } while (pUVar16 != (UserState *)0x0);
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
  goto LAB_0016b510;
  while( true ) {
    if ((int)*(uint *)((int)pvVar36 + 0xc) <= (int)uVar38) {
      if (pUVar16->weaponList != (void *)0x0) {
        func_0x00e97d5c(&uStack_38,0x14);
        uVar14 = (*(code *)*puStack_34)(uStack_38);
        func_0x00e97d5c(&uStack_38,0xd,bw);
        (*(code *)*puStack_34)(uStack_38,uVar14);
        pUVar16 = __this->user;
        if (pUVar16 == (UserState *)0x0) goto LAB_0016b1ba;
        iVar15 = 0;
        goto LAB_0016b14e;
      }
      break;
    }
    if (*(uint *)((int)pvVar36 + 0xc) <= uVar38) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    uVar10 = *(undefined1 *)((int)pvVar36 + uVar38 * 4 + 0x10);
    func_0x00e97d5c(&uStack_38,9,bw);
    (*(code *)*puStack_34)(uStack_38,uVar10);
    pUVar16 = __this->user;
    uVar38 = uVar38 + 1;
    if (pUVar16 == (UserState *)0x0) break;
LAB_0016b0d0:
    pvVar36 = pUVar16->avatar;
    if (pvVar36 == (void *)0x0) break;
  }
  goto LAB_0016b510;
code_r0x0016b33c:
  iVar19 = 0;
  while( true ) {
    if ((System_Array *)pUVar16->stageState == (System_Array *)0x0) goto LAB_0016b510;
    iVar20 = System.Array::GetLength((System_Array *)pUVar16->stageState,1,(void *)0x0);
    if (iVar20 <= iVar19) break;
    pUVar16 = __this->user;
    piVar27 = (int *)0x0;
    if (pUVar16 != (UserState *)0x0) {
      piVar27 = (int *)pUVar16->stageState;
    }
    if (pUVar16 == (UserState *)0x0 || piVar27 == (int *)0x0) goto LAB_0016b510;
    uVar10 = *(undefined1 *)
              ((int)piVar27 +
              (iVar15 * *(int *)(piVar27[2] + 8) + iVar19) * *(int *)(*piVar27 + 0x80) + 0x10);
    func_0x00e97d5c(&uStack_38,9,bw);
    (*(code *)*puStack_34)(uStack_38,uVar10);
    pUVar16 = __this->user;
    iVar19 = iVar19 + 1;
    if (pUVar16 == (UserState *)0x0) goto LAB_0016b514;
  }
  pUVar16 = __this->user;
  iVar15 = iVar15 + 1;
  if (pUVar16 == (UserState *)0x0) goto LAB_0016b510;
  goto LAB_0016b31e;
  while( true ) {
    func_0x00e97d5c(&uStack_38,0x14);
    iVar19 = (*(code *)*puStack_34)(uStack_38);
    pUVar16 = __this->user;
    if (pUVar16 == (UserState *)0x0) goto LAB_0016b510;
    if (iVar19 <= iVar15) goto LAB_0016b1be;
    if (pUVar16->weaponList == (void *)0x0) goto LAB_0016b510;
    func_0x00e97d5c(&uStack_38,0x1f);
    __this_00 = (Weapon *)(*(code *)*puStack_34)(uStack_38,iVar15);
    if (__this_00 == (Weapon *)0x0) goto LAB_0016b510;
    bVar4 = Weapon::get_Level(__this_00,(void *)0x0);
    func_0x00e97d5c(&uStack_38,9,bw);
    (*(code *)*puStack_34)(uStack_38,bVar4);
    pUVar16 = __this->user;
    iVar15 = iVar15 + 1;
    if (pUVar16 == (UserState *)0x0) break;
LAB_0016b14e:
    if (pUVar16->weaponList == (void *)0x0) goto LAB_0016b510;
  }
LAB_0016b1ba:
  func_0x00e899f0();
  pUVar16 = extraout_r1;
LAB_0016b1be:
  pvVar36 = pUVar16->armorList;
  if (pvVar36 != (void *)0x0) {
    func_0x00e97d5c(&uStack_38,0x14,pvVar36);
    uVar14 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0xd,bw);
    (*(code *)*puStack_34)(uStack_38,uVar14);
    iVar15 = 0;
    while( true ) {
      func_0x00e97d5c(&uStack_38,0x14,pvVar36);
      iVar19 = (*(code *)*puStack_34)(uStack_38);
      if (iVar19 <= iVar15) break;
      func_0x00e97d5c(&uStack_38,0x1f,pvVar36);
      iVar19 = (*(code *)*puStack_34)(uStack_38,iVar15);
      if (iVar19 == 0) goto LAB_0016b510;
      func_0x00e97d5c(&uStack_38,0x14,iVar19);
      uVar14 = (*(code *)*puStack_34)(uStack_38);
      func_0x00e97d5c(&uStack_38,0xd,bw);
      (*(code *)*puStack_34)(uStack_38,uVar14);
      iVar20 = 0;
      while( true ) {
        func_0x00e97d5c(&uStack_38,0x14,iVar19);
        iVar21 = (*(code *)*puStack_34)(uStack_38);
        if (iVar21 <= iVar20) break;
        func_0x00e97d5c(&uStack_38,0x1f,iVar19);
        __this_01 = (Armor *)(*(code *)*puStack_34)(uStack_38,iVar20);
        if (__this_01 == (Armor *)0x0) goto LAB_0016b510;
        bVar4 = Armor::get_Level(__this_01,(void *)0x0);
        func_0x00e97d5c(&uStack_38,9,bw);
        (*(code *)*puStack_34)(uStack_38,bVar4);
        iVar20 = iVar20 + 1;
      }
      iVar15 = iVar15 + 1;
    }
    pUVar16 = __this->user;
    pSVar17 = (System_Array *)0x0;
    if (pUVar16 != (UserState *)0x0) {
      pSVar17 = (System_Array *)pUVar16->stageState;
    }
    if (pUVar16 != (UserState *)0x0 && pSVar17 != (System_Array *)0x0) {
      iVar15 = System.Array::GetLength(pSVar17,0,(void *)0x0);
      func_0x00e97d5c(&uStack_38,0xd,bw);
      (*(code *)*puStack_34)(uStack_38,iVar15);
      pUVar16 = __this->user;
      pSVar17 = (System_Array *)0x0;
      if (pUVar16 != (UserState *)0x0) {
        pSVar17 = (System_Array *)pUVar16->stageState;
      }
      if (pUVar16 != (UserState *)0x0 && pSVar17 != (System_Array *)0x0) {
        iVar15 = System.Array::GetLength(pSVar17,1,(void *)0x0);
        func_0x00e97d5c(&uStack_38,0xd,bw);
        (*(code *)*puStack_34)(uStack_38,iVar15);
        pUVar16 = __this->user;
        if (pUVar16 != (UserState *)0x0) {
          iVar15 = 0;
LAB_0016b31e:
          if ((System_Array *)pUVar16->stageState != (System_Array *)0x0) {
            pSVar17 = (System_Array *)
                      System.Array::GetLength((System_Array *)pUVar16->stageState,0,(void *)0x0);
            pUVar16 = __this->user;
            if (iVar15 < (int)pSVar17) {
              if (pUVar16 != (UserState *)0x0) goto code_r0x0016b33c;
              goto LAB_0016b514;
            }
            if (pUVar16 != (UserState *)0x0) {
              pSVar17 = (System_Array *)pUVar16->storageInfo;
            }
            if (pUVar16 != (UserState *)0x0 && pSVar17 != (System_Array *)0x0) {
              iVar15 = System.Array::GetLength(pSVar17,0,(void *)0x0);
              func_0x00e97d5c(&uStack_38,0xd,bw);
              (*(code *)*puStack_34)(uStack_38,iVar15);
              pUVar16 = __this->user;
              pSVar17 = (System_Array *)0x0;
              if (pUVar16 != (UserState *)0x0) {
                pSVar17 = (System_Array *)pUVar16->storageInfo;
              }
              if (pUVar16 != (UserState *)0x0 && pSVar17 != (System_Array *)0x0) {
                iVar15 = System.Array::GetLength(pSVar17,1,(void *)0x0);
                func_0x00e97d5c(&uStack_38,0xd,bw);
                (*(code *)*puStack_34)(uStack_38,iVar15);
                if (__this->user != (UserState *)0x0) {
                  pSVar17 = (System_Array *)__this->user->storageInfo;
                  if (pSVar17 != (System_Array *)0x0) {
                    iVar15 = 0;
                    while( true ) {
                      iVar20 = 0;
                      iVar19 = System.Array::GetLength(pSVar17,0,(void *)0x0);
                      if (iVar19 <= iVar15) break;
                      for (; iVar19 = System.Array::GetLength(pSVar17,1,(void *)0x0),
                          iVar20 < iVar19; iVar20 = iVar20 + 1) {
                        uVar10 = *(undefined1 *)
                                  ((int)&pSVar17[2].klass +
                                  (iVar15 * *(int *)((int)pSVar17[1].klass + 8) + iVar20) *
                                  *(int *)((int)pSVar17->klass + 0x80));
                        func_0x00e97d5c(&uStack_38,9,bw);
                        (*(code *)*puStack_34)(uStack_38,uVar10);
                      }
                      iVar15 = iVar15 + 1;
                    }
                    pUVar16 = __this->user;
                    pvVar36 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e1d4);
                    System.Object::_ctor(pvVar36,(void *)0x0);
                    *(UserState **)((int)pvVar36 + 8) = pUVar16;
                    if (pvVar36 != (void *)0x0) {
                      func_0x00e97d5c(&uStack_38,4,pvVar36);
                      (*(code *)*puStack_34)(uStack_38,bw);
                      if (__this->user != (UserState *)0x0) {
                        pOVar33 = __this->user-><OperInfo>k__BackingField;
                        pvVar36 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e330);
                        System.Object::_ctor(pvVar36,(void *)0x0);
                        *(OperatingInfo **)((int)pvVar36 + 8) = pOVar33;
                        if (pvVar36 != (void *)0x0) {
                          func_0x00e97d5c(&uStack_38,4,pvVar36);
                          (*(code *)*puStack_34)(uStack_38,bw);
                          pUVar16 = __this->user;
                          pAVar29 = (AchievementState *)0x0;
                          if (pUVar16 != (UserState *)0x0) {
                            pAVar29 = pUVar16-><Achievement>k__BackingField;
                          }
                          if (pUVar16 != (UserState *)0x0 && pAVar29 != (AchievementState *)0x0) {
                            AchievementState::Save(pAVar29,bw,(void *)0x0);
                            return;
                          }
                        }
                      }
                    }
                    goto LAB_0016b510;
                  }
                  goto LAB_0016b518;
                }
              }
            }
          }
        }
      }
    }
  }
LAB_0016b510:
  func_0x00e899f0();
LAB_0016b514:
  func_0x00e899f0();
LAB_0016b518:
  uVar42 = func_0x00e899f0();
  br = (System_IO_BinaryReader *)((ulonglong)uVar42 >> 0x20);
  iVar15 = (int)uVar42;
  uStack_70 = unaff_d8;
  if (cRam0141d8c4 == '\0') {
    uVar14 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar14;
    uVar14 = func_0x00e8e7f8(0x132);
    *(undefined4 *)PTR_DAT_0127ca38 = uVar14;
    uVar14 = func_0x00e8e7f8(0x28b);
    *(undefined4 *)PTR_DAT_0127d124 = uVar14;
    uVar14 = func_0x00e8e7f8(0x28f);
    *(undefined4 *)PTR_DAT_0127e1d4 = uVar14;
    uVar14 = func_0x00e8e7f8(0x290);
    *(undefined4 *)PTR_DAT_0127e330 = uVar14;
    uVar14 = func_0x00e8e7f8(0x28c);
    *(undefined4 *)PTR_DAT_0127e1c4 = uVar14;
    cRam0141d8c4 = '\x01';
  }
  if (br != (System_IO_BinaryReader *)0x0) {
    func_0x00e97d5c(&uStack_78,0xc,br);
    bVar3 = (bool)(*(code *)*puStack_74)(uStack_78);
    func_0x00e97d5c(&uStack_78,0xc,br);
    isPlay = (bool)(*(code *)*puStack_74)(uStack_78);
    func_0x00e97d5c(&uStack_78,0xc,br);
    isPlay_00 = (bool)(*(code *)*puStack_74)(uStack_78);
    func_0x00e97d5c(&uStack_78,0x13,br);
    uVar14 = (*(code *)*puStack_74)(uStack_78);
    func_0x00e97d5c(&uStack_78,0x13,br);
    uVar18 = (*(code *)*puStack_74)(uStack_78);
    func_0x00e97d5c(&uStack_78,0x13,br);
    iVar19 = (*(code *)*puStack_74)(uStack_78);
    func_0x00e97d5c(&uStack_78,0x13,br);
    iVar20 = (*(code *)*puStack_74)(uStack_78);
    func_0x00e97d5c(&uStack_78,0xd,br);
    iVar21 = (*(code *)*puStack_74)(uStack_78);
    func_0x00e97d5c(&uStack_78,0x13,br);
    iVar22 = (*(code *)*puStack_74)(uStack_78);
    func_0x00e97d5c(&uStack_78,0x13,br);
    iVar23 = (*(code *)*puStack_74)(uStack_78);
    func_0x00e97d5c(&uStack_78,0x13,br);
    iVar24 = (*(code *)*puStack_74)(uStack_78);
    func_0x00e97d5c(&uStack_78,0xd,br);
    bVar4 = (*(code *)*puStack_74)(uStack_78);
    func_0x00e97d5c(&uStack_78,0xd,br);
    bVar5 = (*(code *)*puStack_74)(uStack_78);
    func_0x00e97d5c(&uStack_78,0xd,br);
    bVar6 = (*(code *)*puStack_74)(uStack_78);
    func_0x00e97d5c(&uStack_78,0xd,br);
    bVar7 = (*(code *)*puStack_74)(uStack_78);
    func_0x00e97d5c(&uStack_78,0xd,br);
    iVar25 = (*(code *)*puStack_74)(uStack_78);
    func_0x00e97d5c(&uStack_78,0x14,br);
    lVar43 = (*(code *)*puStack_74)(uStack_78);
    func_0x00e97d5c(&uStack_78,0x12,br);
    sVar11 = (*(code *)*puStack_74)(uStack_78);
    func_0x00e97d5c(&uStack_78,0x12,br);
    sVar12 = (*(code *)*puStack_74)(uStack_78);
    func_0x00e97d5c(&uStack_78,0x12,br);
    sVar13 = (*(code *)*puStack_74)(uStack_78);
    func_0x00e97d5c(&uStack_78,0xc,br);
    bVar8 = (bool)(*(code *)*puStack_74)(uStack_78);
    func_0x00e97d5c(&uStack_78,0xc,br);
    bVar9 = (bool)(*(code *)*puStack_74)(uStack_78);
    puVar2 = PTR_DAT_0127cb44;
    iVar26 = *(int *)PTR_DAT_0127cb44;
    if (((*(byte *)(iVar26 + 0xad) & 1) != 0) && (*(int *)(iVar26 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar26 = *(int *)puVar2;
    }
    puVar1 = PTR_DAT_0127ca38;
    uVar34 = *(undefined4 *)(*(int *)(iVar26 + 0x50) + 4);
    uVar35 = *(undefined4 *)PTR_DAT_0127ca38;
    func_0x00e87108(uVar35);
    pvVar36 = (void *)func_0x00e860a0(uVar35,uVar34);
    if (iVar21 != 0) {
      uVar38 = 0;
      do {
        func_0x00e97d5c(&uStack_78,0xd,br);
        uVar10 = (*(code *)*puStack_74)(uStack_78);
        if (pvVar36 == (void *)0x0) goto LAB_0016bf24;
        if (*(uint *)((int)pvVar36 + 0xc) <= uVar38) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        *(undefined1 *)((int)pvVar36 + uVar38 + 0x10) = uVar10;
        uVar38 = uVar38 + 1;
      } while ((int)uVar38 < iVar21);
    }
    iVar26 = *(int *)puVar2;
    if (((*(byte *)(iVar26 + 0xad) & 1) != 0) && (*(int *)(iVar26 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar26 = *(int *)puVar2;
    }
    uVar34 = *(undefined4 *)(*(int *)(iVar26 + 0x50) + 8);
    uVar35 = *(undefined4 *)puVar1;
    func_0x00e87108(uVar35);
    armorIDs = (void *)func_0x00e860a0(uVar35,uVar34);
    func_0x00e97d5c(&uStack_78,0x13,br);
    iVar26 = (*(code *)*puStack_74)(uStack_78);
    if (0 < iVar26) {
      uVar38 = 0;
      do {
        func_0x00e97d5c(&uStack_78,0xd,br);
        uVar10 = (*(code *)*puStack_74)(uStack_78);
        if (armorIDs == (void *)0x0) goto LAB_0016bf24;
        if (*(uint *)((int)armorIDs + 0xc) <= uVar38) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        *(undefined1 *)((int)armorIDs + uVar38 + 0x10) = uVar10;
        uVar38 = uVar38 + 1;
      } while ((int)uVar38 < iVar26);
    }
    uVar34 = *(undefined4 *)puVar1;
    func_0x00e87108(uVar34);
    ownedWeapons = (void *)func_0x00e860a0(uVar34,0x2f);
    func_0x00e97d5c(&uStack_78,0x13,br);
    iVar26 = (*(code *)*puStack_74)(uStack_78);
    if (0 < iVar26) {
      uVar38 = 0;
      do {
        func_0x00e97d5c(&uStack_78,0xd,br);
        uVar10 = (*(code *)*puStack_74)(uStack_78);
        if (ownedWeapons == (void *)0x0) goto LAB_0016bf24;
        if (*(uint *)((int)ownedWeapons + 0xc) <= uVar38) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        *(undefined1 *)((int)ownedWeapons + uVar38 + 0x10) = uVar10;
        uVar38 = uVar38 + 1;
      } while ((int)uVar38 < iVar26);
    }
    iVar26 = *(int *)puVar2;
    if (((*(byte *)(iVar26 + 0xad) & 1) != 0) && (*(int *)(iVar26 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar26 = *(int *)puVar2;
    }
    uVar42 = FixedToFP(CONCAT44(uVar14,uVar14),0,0,0,0x20);
    uVar40 = FixedToFP(CONCAT44(uVar18,uVar18),0,0,0,0x20);
    uVar18 = *(undefined4 *)puVar1;
    uVar14 = *(undefined4 *)(*(int *)(iVar26 + 0x50) + 0x34);
    func_0x00e87108(uVar18);
    ownedHeads = (void *)func_0x00e860a0(uVar18,uVar14);
    uVar14 = *(undefined4 *)puVar1;
    uVar18 = *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x38);
    func_0x00e87108(uVar14);
    ownedBodies = (void *)func_0x00e860a0(uVar14,uVar18);
    uVar14 = *(undefined4 *)puVar1;
    uVar18 = *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x3c);
    func_0x00e87108(uVar14);
    ownedArms = (void *)func_0x00e860a0(uVar14,uVar18);
    uVar14 = *(undefined4 *)puVar1;
    uVar18 = *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x40);
    func_0x00e87108(uVar14);
    ownedFeet = (void *)func_0x00e860a0(uVar14,uVar18);
    uVar14 = *(undefined4 *)puVar1;
    uVar18 = *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x44);
    func_0x00e87108(uVar14);
    ownedBag = (void *)func_0x00e860a0(uVar14,uVar18);
    func_0x00e97d5c(&uStack_78,0x13,br);
    (*(code *)*puStack_74)(uStack_78);
    func_0x00e97d5c(&uStack_78,0x13,br);
    iVar26 = (*(code *)*puStack_74)(uStack_78);
    for (uVar38 = 0; (int)uVar38 < iVar26; uVar38 = uVar38 + 1) {
      func_0x00e97d5c(&uStack_78,0xd,br);
      uVar10 = (*(code *)*puStack_74)(uStack_78);
      if (ownedHeads == (void *)0x0) goto LAB_0016bf24;
      if (*(uint *)((int)ownedHeads + 0xc) <= uVar38) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      *(undefined1 *)((int)ownedHeads + uVar38 + 0x10) = uVar10;
    }
    func_0x00e97d5c(&uStack_78,0x13,br);
    iVar26 = (*(code *)*puStack_74)(uStack_78);
    for (uVar38 = 0; (int)uVar38 < iVar26; uVar38 = uVar38 + 1) {
      func_0x00e97d5c(&uStack_78,0xd,br);
      uVar10 = (*(code *)*puStack_74)(uStack_78);
      if (ownedBodies == (void *)0x0) goto LAB_0016bf24;
      if (*(uint *)((int)ownedBodies + 0xc) <= uVar38) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      *(undefined1 *)((int)ownedBodies + uVar38 + 0x10) = uVar10;
    }
    func_0x00e97d5c(&uStack_78,0x13,br);
    iVar26 = (*(code *)*puStack_74)(uStack_78);
    for (uVar38 = 0; (int)uVar38 < iVar26; uVar38 = uVar38 + 1) {
      func_0x00e97d5c(&uStack_78,0xd,br);
      uVar10 = (*(code *)*puStack_74)(uStack_78);
      if (ownedArms == (void *)0x0) goto LAB_0016bf24;
      if (*(uint *)((int)ownedArms + 0xc) <= uVar38) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      *(undefined1 *)((int)ownedArms + uVar38 + 0x10) = uVar10;
    }
    func_0x00e97d5c(&uStack_78,0x13,br);
    iVar26 = (*(code *)*puStack_74)(uStack_78);
    for (uVar38 = 0; (int)uVar38 < iVar26; uVar38 = uVar38 + 1) {
      func_0x00e97d5c(&uStack_78,0xd,br);
      uVar10 = (*(code *)*puStack_74)(uStack_78);
      if (ownedFeet == (void *)0x0) goto LAB_0016bf24;
      if (*(uint *)((int)ownedFeet + 0xc) <= uVar38) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      *(undefined1 *)((int)ownedFeet + uVar38 + 0x10) = uVar10;
    }
    func_0x00e97d5c(&uStack_78,0x13,br);
    iVar26 = (*(code *)*puStack_74)(uStack_78);
    if (0 < iVar26) {
      uVar38 = 0;
      do {
        func_0x00e97d5c(&uStack_78,0xd,br);
        uVar10 = (*(code *)*puStack_74)(uStack_78);
        if (ownedBag == (void *)0x0) goto LAB_0016bf24;
        if (*(uint *)((int)ownedBag + 0xc) <= uVar38) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        *(undefined1 *)((int)ownedBag + uVar38 + 0x10) = uVar10;
        uVar38 = uVar38 + 1;
      } while ((int)uVar38 < iVar26);
    }
    iVar26 = *(int *)puVar2;
    if (((*(byte *)(iVar26 + 0xad) & 1) != 0) && (*(int *)(iVar26 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar26 = *(int *)puVar2;
    }
    puVar1 = PTR_DAT_0127d124;
    uVar34 = *(undefined4 *)(*(int *)(iVar26 + 0x50) + 0x50);
    uVar18 = *(undefined4 *)(*(int *)(iVar26 + 0x50) + 0x54);
    uVar14 = *(undefined4 *)PTR_DAT_0127d124;
    func_0x00e87108(uVar14);
    piVar27 = (int *)func_0x00e86138(uVar14,uVar34,uVar18);
    func_0x00e97d5c(&uStack_78,0x13,br);
    iVar26 = (*(code *)*puStack_74)(uStack_78);
    func_0x00e97d5c(&uStack_78,0x13,br);
    iVar28 = (*(code *)*puStack_74)(uStack_78);
    if (0 < iVar26) {
      iVar39 = 0;
      do {
        if (0 < iVar28) {
          iVar37 = 0;
          do {
            func_0x00e97d5c(&uStack_78,0xd,br);
            uVar10 = (*(code *)*puStack_74)(uStack_78);
            if (piVar27 == (int *)0x0) goto LAB_0016bf24;
            iVar31 = iVar39 * *(int *)(piVar27[2] + 8) + iVar37;
            iVar37 = iVar37 + 1;
            *(undefined1 *)((int)piVar27 + iVar31 * *(int *)(*piVar27 + 0x80) + 0x10) = uVar10;
          } while (iVar37 < iVar28);
        }
        iVar39 = iVar39 + 1;
      } while (iVar39 < iVar26);
    }
    iVar26 = *(int *)puVar2;
    if (((*(byte *)(iVar26 + 0xad) & 1) != 0) && (*(int *)(iVar26 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar26 = *(int *)puVar2;
    }
    uVar14 = *(undefined4 *)puVar1;
    uVar10 = *(undefined1 *)(*(int *)(iVar26 + 0x50) + 0x75);
    func_0x00e87108(uVar14);
    storage = (int *)func_0x00e86138(uVar14,uVar10,2);
    func_0x00e97d5c(&uStack_78,0x13,br);
    iVar26 = (*(code *)*puStack_74)(uStack_78);
    func_0x00e97d5c(&uStack_78,0x13,br);
    uVar44 = (*(code *)*puStack_74)(uStack_78);
    pvVar30 = (void *)((ulonglong)uVar44 >> 0x20);
    if (0 < iVar26) {
      iVar28 = 0;
      do {
        if (0 < (int)uVar44) {
          iVar39 = 0;
          do {
            func_0x00e97d5c(&uStack_78,0xd,br);
            uVar10 = (*(code *)*puStack_74)(uStack_78);
            if (storage == (int *)0x0) goto LAB_0016bf24;
            iVar37 = iVar28 * *(int *)(storage[2] + 8) + iVar39;
            iVar39 = iVar39 + 1;
            pvVar30 = (void *)(iVar37 * *(int *)(*storage + 0x80));
            *(undefined1 *)((int)(storage + 4) + (int)pvVar30) = uVar10;
          } while (iVar39 < (int)uVar44);
        }
        iVar28 = iVar28 + 1;
      } while (iVar28 < iVar26);
    }
    if (*(UserState **)(iVar15 + 8) != (UserState *)0x0) {
      UserState::InitBattleStates(*(UserState **)(iVar15 + 8),pvVar30);
      uVar14 = *(undefined4 *)(iVar15 + 8);
      pvVar30 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e1d4);
      System.Object::_ctor(pvVar30,(void *)0x0);
      *(undefined4 *)((int)pvVar30 + 8) = uVar14;
      if (pvVar30 != (void *)0x0) {
        func_0x00e97d5c(&uStack_78,5,pvVar30);
        (*(code *)*puStack_74)(uStack_78,br);
        if (*(int *)(iVar15 + 8) != 0) {
          uVar14 = *(undefined4 *)(*(int *)(iVar15 + 8) + 0x104);
          pvVar30 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e330);
          System.Object::_ctor(pvVar30,(void *)0x0);
          *(undefined4 *)((int)pvVar30 + 8) = uVar14;
          if (pvVar30 != (void *)0x0) {
            func_0x00e97d5c(&uStack_78,5,pvVar30);
            (*(code *)*puStack_74)(uStack_78,br);
            iVar26 = *(int *)(iVar15 + 8);
            pAVar29 = (AchievementState *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e1c4);
            AchievementState::_ctor(pAVar29,(void *)0x0);
            if (iVar26 != 0) {
              *(AchievementState **)(iVar26 + 0xfc) = pAVar29;
              iVar26 = *(int *)(iVar15 + 8);
              pAVar29 = (AchievementState *)0x0;
              if (iVar26 != 0) {
                pAVar29 = *(AchievementState **)(iVar26 + 0xfc);
              }
              if (iVar26 != 0 && pAVar29 != (AchievementState *)0x0) {
                AchievementState::Load(pAVar29,br,(void *)0x0);
                pUVar16 = *(UserState **)(iVar15 + 8);
                if (pUVar16 != (UserState *)0x0) {
                  pUVar16->bFirstLunchApp = bVar3;
                  UserState::SetPlaySound(pUVar16,isPlay,method_03);
                  if (*(UserState **)(iVar15 + 8) != (UserState *)0x0) {
                    UserState::SetPlayMusic(*(UserState **)(iVar15 + 8),isPlay_00,method_04);
                    if (*(UserState **)(iVar15 + 8) != (UserState *)0x0) {
                      UserState::SetSoundVolume
                                (*(UserState **)(iVar15 + 8),volume,(void *)((float)uVar42 / 100.0))
                      ;
                      if (*(UserState **)(iVar15 + 8) != (UserState *)0x0) {
                        UserState::SetMusicVolume
                                  (*(UserState **)(iVar15 + 8),volume_00,
                                   (void *)((float)uVar40 / 100.0));
                        if (*(UserState **)(iVar15 + 8) != (UserState *)0x0) {
                          UserState::SetMithril(*(UserState **)(iVar15 + 8),iVar19,method_05);
                          if (*(UserState **)(iVar15 + 8) != (UserState *)0x0) {
                            UserState::SetCash(*(UserState **)(iVar15 + 8),iVar20,method_06);
                            pUVar16 = *(UserState **)(iVar15 + 8);
                            if (pUVar16 != (UserState *)0x0) {
                              pUVar16->bagNum = (byte)iVar21;
                              pUVar16-><Enegy>k__BackingField = iVar22;
                              pUVar16->exp = iVar23;
                              pUVar16->saveNum = iVar24;
                              pUVar16->stageIdx = bVar4;
                              pUVar16->bossDate = lVar43;
                              pUVar16->subStageIdx = bVar5;
                              pUVar16->netStageIdx = bVar6;
                              pUVar16->timeSpan = bVar7;
                              pUVar16-><TouchInputSensitivity>k__BackingField = iVar25;
                              pUVar16->succBossStage = sVar11;
                              pUVar16->succBossStageGetMithril = sVar12;
                              pUVar16->completedLevelId = sVar13;
                              pUVar16->bTwitter = bVar8;
                              pUVar16->bFacebook = bVar9;
                              UserState::SetBagPosition(pUVar16,pvVar36,method_07);
                              if (*(UserState **)(iVar15 + 8) != (UserState *)0x0) {
                                UserState::SetAvatar(*(UserState **)(iVar15 + 8),armorIDs,method_08)
                                ;
                                if (*(UserState **)(iVar15 + 8) != (UserState *)0x0) {
                                  UserState::InitWeapons
                                            (*(UserState **)(iVar15 + 8),ownedWeapons,method_09);
                                  if (*(UserState **)(iVar15 + 8) != (UserState *)0x0) {
                                    UserState::InitArmors
                                              (*(UserState **)(iVar15 + 8),ownedHeads,ownedBodies,
                                               ownedArms,ownedFeet,ownedBag,in_stack_fffffefc);
                                    if (*(UserState **)(iVar15 + 8) != (UserState *)0x0) {
                                      UserState::SetStageState
                                                (*(UserState **)(iVar15 + 8),piVar27,method_10);
                                      if (*(UserState **)(iVar15 + 8) != (UserState *)0x0) {
                                        UserState::SetStorageInfo
                                                  (*(UserState **)(iVar15 + 8),storage,method_11);
                                        if (*(UserState **)(iVar15 + 8) != (UserState *)0x0) {
                                          UserState::ReviseData
                                                    (*(UserState **)(iVar15 + 8),method_02);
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
LAB_0016bf24:
  uVar42 = func_0x00e899f0();
  System.Object::_ctor((void *)uVar42,(void *)0x0);
  *(int *)((int)(void *)uVar42 + 8) = (int)((ulonglong)uVar42 >> 0x20);
  return;
}



// void Record121__LoadData (Record121_o* __this, System_IO_BinaryReader_o* br, const MethodInfo* method);
// RVA 0x16751c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Record121::LoadData(Record121 *__this,System_IO_BinaryReader *br,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  bool bVar3;
  bool isPlay;
  bool isPlay_00;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  bool bVar8;
  bool bVar9;
  undefined1 uVar10;
  short sVar11;
  short sVar12;
  short sVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  int _mithril;
  int _cash;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  void *weaponIDs;
  void *armorIDs;
  void *ownedWeapons;
  void *ownedHeads;
  void *ownedBodies;
  void *ownedArms;
  void *ownedFeet;
  void *ownedBag;
  int *stages;
  int iVar22;
  int *storage;
  AchievementState *pAVar23;
  void *pvVar24;
  void *method_00;
  int iVar25;
  void *method_01;
  void *method_02;
  void *method_03;
  void *method_04;
  void *method_05;
  void *method_06;
  void *method_07;
  void *method_08;
  void *method_09;
  undefined4 uVar26;
  uint uVar27;
  undefined4 uVar28;
  OperatingInfo *pOVar29;
  int iVar30;
  int iVar31;
  UserState *pUVar32;
  float volume;
  float volume_00;
  undefined8 uVar33;
  undefined8 uVar34;
  longlong lVar35;
  undefined8 uVar36;
  void *in_stack_ffffff3c;
  undefined4 uStack_38;
  undefined4 *puStack_34;
  
  if (cRam0141d8c4 == '\0') {
    uVar14 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar14;
    uVar14 = func_0x00e8e7f8(0x132);
    *(undefined4 *)PTR_DAT_0127ca38 = uVar14;
    uVar14 = func_0x00e8e7f8(0x28b);
    *(undefined4 *)PTR_DAT_0127d124 = uVar14;
    uVar14 = func_0x00e8e7f8(0x28f);
    *(undefined4 *)PTR_DAT_0127e1d4 = uVar14;
    uVar14 = func_0x00e8e7f8(0x290);
    *(undefined4 *)PTR_DAT_0127e330 = uVar14;
    uVar14 = func_0x00e8e7f8(0x28c);
    *(undefined4 *)PTR_DAT_0127e1c4 = uVar14;
    cRam0141d8c4 = '\x01';
  }
  if (br != (System_IO_BinaryReader *)0x0) {
    func_0x00e97d5c(&uStack_38,0xc,br);
    bVar3 = (bool)(*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0xc,br);
    isPlay = (bool)(*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0xc,br);
    isPlay_00 = (bool)(*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0x13,br);
    uVar14 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0x13,br);
    uVar15 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0x13,br);
    _mithril = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0x13,br);
    _cash = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0xd,br);
    iVar16 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0x13,br);
    iVar17 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0x13,br);
    iVar18 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0x13,br);
    iVar19 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0xd,br);
    bVar4 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0xd,br);
    bVar5 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0xd,br);
    bVar6 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0xd,br);
    bVar7 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0xd,br);
    iVar20 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0x14,br);
    lVar35 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0x12,br);
    sVar11 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0x12,br);
    sVar12 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0x12,br);
    sVar13 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0xc,br);
    bVar8 = (bool)(*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0xc,br);
    bVar9 = (bool)(*(code *)*puStack_34)(uStack_38);
    puVar2 = PTR_DAT_0127cb44;
    iVar21 = *(int *)PTR_DAT_0127cb44;
    if (((*(byte *)(iVar21 + 0xad) & 1) != 0) && (*(int *)(iVar21 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar21 = *(int *)puVar2;
    }
    puVar1 = PTR_DAT_0127ca38;
    uVar26 = *(undefined4 *)(*(int *)(iVar21 + 0x50) + 4);
    uVar28 = *(undefined4 *)PTR_DAT_0127ca38;
    func_0x00e87108(uVar28);
    weaponIDs = (void *)func_0x00e860a0(uVar28,uVar26);
    if (iVar16 != 0) {
      uVar27 = 0;
      do {
        func_0x00e97d5c(&uStack_38,0xd,br);
        uVar10 = (*(code *)*puStack_34)(uStack_38);
        if (weaponIDs == (void *)0x0) goto LAB_0016bf24;
        if (*(uint *)((int)weaponIDs + 0xc) <= uVar27) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        *(undefined1 *)((int)weaponIDs + uVar27 + 0x10) = uVar10;
        uVar27 = uVar27 + 1;
      } while ((int)uVar27 < iVar16);
    }
    iVar21 = *(int *)puVar2;
    if (((*(byte *)(iVar21 + 0xad) & 1) != 0) && (*(int *)(iVar21 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar21 = *(int *)puVar2;
    }
    uVar26 = *(undefined4 *)(*(int *)(iVar21 + 0x50) + 8);
    uVar28 = *(undefined4 *)puVar1;
    func_0x00e87108(uVar28);
    armorIDs = (void *)func_0x00e860a0(uVar28,uVar26);
    func_0x00e97d5c(&uStack_38,0x13,br);
    iVar21 = (*(code *)*puStack_34)(uStack_38);
    if (0 < iVar21) {
      uVar27 = 0;
      do {
        func_0x00e97d5c(&uStack_38,0xd,br);
        uVar10 = (*(code *)*puStack_34)(uStack_38);
        if (armorIDs == (void *)0x0) goto LAB_0016bf24;
        if (*(uint *)((int)armorIDs + 0xc) <= uVar27) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        *(undefined1 *)((int)armorIDs + uVar27 + 0x10) = uVar10;
        uVar27 = uVar27 + 1;
      } while ((int)uVar27 < iVar21);
    }
    uVar26 = *(undefined4 *)puVar1;
    func_0x00e87108(uVar26);
    ownedWeapons = (void *)func_0x00e860a0(uVar26,0x2f);
    func_0x00e97d5c(&uStack_38,0x13,br);
    iVar21 = (*(code *)*puStack_34)(uStack_38);
    if (0 < iVar21) {
      uVar27 = 0;
      do {
        func_0x00e97d5c(&uStack_38,0xd,br);
        uVar10 = (*(code *)*puStack_34)(uStack_38);
        if (ownedWeapons == (void *)0x0) goto LAB_0016bf24;
        if (*(uint *)((int)ownedWeapons + 0xc) <= uVar27) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        *(undefined1 *)((int)ownedWeapons + uVar27 + 0x10) = uVar10;
        uVar27 = uVar27 + 1;
      } while ((int)uVar27 < iVar21);
    }
    iVar21 = *(int *)puVar2;
    if (((*(byte *)(iVar21 + 0xad) & 1) != 0) && (*(int *)(iVar21 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar21 = *(int *)puVar2;
    }
    uVar33 = FixedToFP(CONCAT44(uVar14,uVar14),0,0,0,0x20);
    uVar34 = FixedToFP(CONCAT44(uVar15,uVar15),0,0,0,0x20);
    uVar15 = *(undefined4 *)puVar1;
    uVar14 = *(undefined4 *)(*(int *)(iVar21 + 0x50) + 0x34);
    func_0x00e87108(uVar15);
    ownedHeads = (void *)func_0x00e860a0(uVar15,uVar14);
    uVar14 = *(undefined4 *)puVar1;
    uVar15 = *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x38);
    func_0x00e87108(uVar14);
    ownedBodies = (void *)func_0x00e860a0(uVar14,uVar15);
    uVar14 = *(undefined4 *)puVar1;
    uVar15 = *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x3c);
    func_0x00e87108(uVar14);
    ownedArms = (void *)func_0x00e860a0(uVar14,uVar15);
    uVar14 = *(undefined4 *)puVar1;
    uVar15 = *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x40);
    func_0x00e87108(uVar14);
    ownedFeet = (void *)func_0x00e860a0(uVar14,uVar15);
    uVar14 = *(undefined4 *)puVar1;
    uVar15 = *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x44);
    func_0x00e87108(uVar14);
    ownedBag = (void *)func_0x00e860a0(uVar14,uVar15);
    func_0x00e97d5c(&uStack_38,0x13,br);
    (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0x13,br);
    iVar21 = (*(code *)*puStack_34)(uStack_38);
    for (uVar27 = 0; (int)uVar27 < iVar21; uVar27 = uVar27 + 1) {
      func_0x00e97d5c(&uStack_38,0xd,br);
      uVar10 = (*(code *)*puStack_34)(uStack_38);
      if (ownedHeads == (void *)0x0) goto LAB_0016bf24;
      if (*(uint *)((int)ownedHeads + 0xc) <= uVar27) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      *(undefined1 *)((int)ownedHeads + uVar27 + 0x10) = uVar10;
    }
    func_0x00e97d5c(&uStack_38,0x13,br);
    iVar21 = (*(code *)*puStack_34)(uStack_38);
    for (uVar27 = 0; (int)uVar27 < iVar21; uVar27 = uVar27 + 1) {
      func_0x00e97d5c(&uStack_38,0xd,br);
      uVar10 = (*(code *)*puStack_34)(uStack_38);
      if (ownedBodies == (void *)0x0) goto LAB_0016bf24;
      if (*(uint *)((int)ownedBodies + 0xc) <= uVar27) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      *(undefined1 *)((int)ownedBodies + uVar27 + 0x10) = uVar10;
    }
    func_0x00e97d5c(&uStack_38,0x13,br);
    iVar21 = (*(code *)*puStack_34)(uStack_38);
    for (uVar27 = 0; (int)uVar27 < iVar21; uVar27 = uVar27 + 1) {
      func_0x00e97d5c(&uStack_38,0xd,br);
      uVar10 = (*(code *)*puStack_34)(uStack_38);
      if (ownedArms == (void *)0x0) goto LAB_0016bf24;
      if (*(uint *)((int)ownedArms + 0xc) <= uVar27) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      *(undefined1 *)((int)ownedArms + uVar27 + 0x10) = uVar10;
    }
    func_0x00e97d5c(&uStack_38,0x13,br);
    iVar21 = (*(code *)*puStack_34)(uStack_38);
    for (uVar27 = 0; (int)uVar27 < iVar21; uVar27 = uVar27 + 1) {
      func_0x00e97d5c(&uStack_38,0xd,br);
      uVar10 = (*(code *)*puStack_34)(uStack_38);
      if (ownedFeet == (void *)0x0) goto LAB_0016bf24;
      if (*(uint *)((int)ownedFeet + 0xc) <= uVar27) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      *(undefined1 *)((int)ownedFeet + uVar27 + 0x10) = uVar10;
    }
    func_0x00e97d5c(&uStack_38,0x13,br);
    iVar21 = (*(code *)*puStack_34)(uStack_38);
    if (0 < iVar21) {
      uVar27 = 0;
      do {
        func_0x00e97d5c(&uStack_38,0xd,br);
        uVar10 = (*(code *)*puStack_34)(uStack_38);
        if (ownedBag == (void *)0x0) goto LAB_0016bf24;
        if (*(uint *)((int)ownedBag + 0xc) <= uVar27) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        *(undefined1 *)((int)ownedBag + uVar27 + 0x10) = uVar10;
        uVar27 = uVar27 + 1;
      } while ((int)uVar27 < iVar21);
    }
    iVar21 = *(int *)puVar2;
    if (((*(byte *)(iVar21 + 0xad) & 1) != 0) && (*(int *)(iVar21 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar21 = *(int *)puVar2;
    }
    puVar1 = PTR_DAT_0127d124;
    uVar26 = *(undefined4 *)(*(int *)(iVar21 + 0x50) + 0x50);
    uVar15 = *(undefined4 *)(*(int *)(iVar21 + 0x50) + 0x54);
    uVar14 = *(undefined4 *)PTR_DAT_0127d124;
    func_0x00e87108(uVar14);
    stages = (int *)func_0x00e86138(uVar14,uVar26,uVar15);
    func_0x00e97d5c(&uStack_38,0x13,br);
    iVar21 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0x13,br);
    iVar22 = (*(code *)*puStack_34)(uStack_38);
    if (0 < iVar21) {
      iVar31 = 0;
      do {
        if (0 < iVar22) {
          iVar30 = 0;
          do {
            func_0x00e97d5c(&uStack_38,0xd,br);
            uVar10 = (*(code *)*puStack_34)(uStack_38);
            if (stages == (int *)0x0) goto LAB_0016bf24;
            iVar25 = iVar31 * *(int *)(stages[2] + 8) + iVar30;
            iVar30 = iVar30 + 1;
            *(undefined1 *)((int)stages + iVar25 * *(int *)(*stages + 0x80) + 0x10) = uVar10;
          } while (iVar30 < iVar22);
        }
        iVar31 = iVar31 + 1;
      } while (iVar31 < iVar21);
    }
    iVar21 = *(int *)puVar2;
    if (((*(byte *)(iVar21 + 0xad) & 1) != 0) && (*(int *)(iVar21 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar21 = *(int *)puVar2;
    }
    uVar14 = *(undefined4 *)puVar1;
    uVar10 = *(undefined1 *)(*(int *)(iVar21 + 0x50) + 0x75);
    func_0x00e87108(uVar14);
    storage = (int *)func_0x00e86138(uVar14,uVar10,2);
    func_0x00e97d5c(&uStack_38,0x13,br);
    iVar21 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0x13,br);
    uVar36 = (*(code *)*puStack_34)(uStack_38);
    pvVar24 = (void *)((ulonglong)uVar36 >> 0x20);
    if (0 < iVar21) {
      iVar22 = 0;
      do {
        if (0 < (int)uVar36) {
          iVar31 = 0;
          do {
            func_0x00e97d5c(&uStack_38,0xd,br);
            uVar10 = (*(code *)*puStack_34)(uStack_38);
            if (storage == (int *)0x0) goto LAB_0016bf24;
            iVar30 = iVar22 * *(int *)(storage[2] + 8) + iVar31;
            iVar31 = iVar31 + 1;
            pvVar24 = (void *)(iVar30 * *(int *)(*storage + 0x80));
            *(undefined1 *)((int)(storage + 4) + (int)pvVar24) = uVar10;
          } while (iVar31 < (int)uVar36);
        }
        iVar22 = iVar22 + 1;
      } while (iVar22 < iVar21);
    }
    if (__this->user != (UserState *)0x0) {
      UserState::InitBattleStates(__this->user,pvVar24);
      pUVar32 = __this->user;
      pvVar24 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e1d4);
      System.Object::_ctor(pvVar24,(void *)0x0);
      *(UserState **)((int)pvVar24 + 8) = pUVar32;
      if (pvVar24 != (void *)0x0) {
        func_0x00e97d5c(&uStack_38,5,pvVar24);
        (*(code *)*puStack_34)(uStack_38,br);
        if (__this->user != (UserState *)0x0) {
          pOVar29 = __this->user-><OperInfo>k__BackingField;
          pvVar24 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e330);
          System.Object::_ctor(pvVar24,(void *)0x0);
          *(OperatingInfo **)((int)pvVar24 + 8) = pOVar29;
          if (pvVar24 != (void *)0x0) {
            func_0x00e97d5c(&uStack_38,5,pvVar24);
            (*(code *)*puStack_34)(uStack_38,br);
            pUVar32 = __this->user;
            pAVar23 = (AchievementState *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e1c4);
            AchievementState::_ctor(pAVar23,(void *)0x0);
            if (pUVar32 != (UserState *)0x0) {
              pUVar32-><Achievement>k__BackingField = pAVar23;
              pUVar32 = __this->user;
              pAVar23 = (AchievementState *)0x0;
              if (pUVar32 != (UserState *)0x0) {
                pAVar23 = pUVar32-><Achievement>k__BackingField;
              }
              if (pUVar32 != (UserState *)0x0 && pAVar23 != (AchievementState *)0x0) {
                AchievementState::Load(pAVar23,br,(void *)0x0);
                pUVar32 = __this->user;
                if (pUVar32 != (UserState *)0x0) {
                  pUVar32->bFirstLunchApp = bVar3;
                  UserState::SetPlaySound(pUVar32,isPlay,method_01);
                  if (__this->user != (UserState *)0x0) {
                    UserState::SetPlayMusic(__this->user,isPlay_00,method_02);
                    if (__this->user != (UserState *)0x0) {
                      UserState::SetSoundVolume(__this->user,volume,(void *)((float)uVar33 / 100.0))
                      ;
                      if (__this->user != (UserState *)0x0) {
                        UserState::SetMusicVolume
                                  (__this->user,volume_00,(void *)((float)uVar34 / 100.0));
                        if (__this->user != (UserState *)0x0) {
                          UserState::SetMithril(__this->user,_mithril,method_03);
                          if (__this->user != (UserState *)0x0) {
                            UserState::SetCash(__this->user,_cash,method_04);
                            pUVar32 = __this->user;
                            if (pUVar32 != (UserState *)0x0) {
                              pUVar32->bagNum = (byte)iVar16;
                              pUVar32-><Enegy>k__BackingField = iVar17;
                              pUVar32->exp = iVar18;
                              pUVar32->saveNum = iVar19;
                              pUVar32->stageIdx = bVar4;
                              pUVar32->bossDate = lVar35;
                              pUVar32->subStageIdx = bVar5;
                              pUVar32->netStageIdx = bVar6;
                              pUVar32->timeSpan = bVar7;
                              pUVar32-><TouchInputSensitivity>k__BackingField = iVar20;
                              pUVar32->succBossStage = sVar11;
                              pUVar32->succBossStageGetMithril = sVar12;
                              pUVar32->completedLevelId = sVar13;
                              pUVar32->bTwitter = bVar8;
                              pUVar32->bFacebook = bVar9;
                              UserState::SetBagPosition(pUVar32,weaponIDs,method_05);
                              if (__this->user != (UserState *)0x0) {
                                UserState::SetAvatar(__this->user,armorIDs,method_06);
                                if (__this->user != (UserState *)0x0) {
                                  UserState::InitWeapons(__this->user,ownedWeapons,method_07);
                                  if (__this->user != (UserState *)0x0) {
                                    UserState::InitArmors
                                              (__this->user,ownedHeads,ownedBodies,ownedArms,
                                               ownedFeet,ownedBag,in_stack_ffffff3c);
                                    if (__this->user != (UserState *)0x0) {
                                      UserState::SetStageState(__this->user,stages,method_08);
                                      if (__this->user != (UserState *)0x0) {
                                        UserState::SetStorageInfo(__this->user,storage,method_09);
                                        if (__this->user != (UserState *)0x0) {
                                          UserState::ReviseData(__this->user,method_00);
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
LAB_0016bf24:
  uVar33 = func_0x00e899f0();
  System.Object::_ctor((void *)uVar33,(void *)0x0);
  *(int *)((int)(void *)uVar33 + 8) = (int)((ulonglong)uVar33 >> 0x20);
  return;
}



