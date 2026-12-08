// Record110 - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void Record110___ctor (Record110_o* __this, UserState_o* user, const MethodInfo* method);
// RVA 0x164818

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Record110::_ctor(Record110 *__this,UserState *user,void *method)

{
  System.Object::_ctor(__this,(void *)0x0);
  __this->user = user;
  return;
}



// void Record110___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x16482c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Record110::_cctor(void *__this,void *method)

{
  undefined *puVar1;
  undefined4 uVar2;
  
  if (cRam0141d8a8 == '\0') {
    uVar2 = func_0x00e8e7f8(0x28d);
    *(undefined4 *)PTR_DAT_0127e360 = uVar2;
    uVar2 = func_0x00e8f1d0(0x37f);
    *(undefined4 *)PTR_DAT_0127e608 = uVar2;
    uVar2 = func_0x00e8f1d0(0x380);
    *(undefined4 *)PTR_DAT_0127e60c = uVar2;
    cRam0141d8a8 = '\x01';
  }
  puVar1 = PTR_DAT_0127e360;
  **(undefined4 **)(*(int *)PTR_DAT_0127e360 + 0x50) = *(undefined4 *)PTR_DAT_0127e608;
  *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 4) = *(undefined4 *)PTR_DAT_0127e60c;
  return;
}



// void Record110__SaveData (Record110_o* __this, System_IO_BinaryWriter_o* bw, const MethodInfo* method);
// RVA 0x1648bc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Record110::SaveData(Record110 *__this,System_IO_BinaryWriter *bw,void *method)

{
  undefined1 uVar1;
  bool bVar2;
  byte bVar3;
  int iVar4;
  UserState *pUVar5;
  int iVar6;
  Weapon *__this_00;
  int iVar7;
  Armor *__this_01;
  System_Array *pSVar8;
  int *piVar9;
  AchievementState *__this_02;
  void *method_00;
  void *method_01;
  UserState *extraout_r1;
  short sVar10;
  uint uVar11;
  undefined4 uVar12;
  void *pvVar13;
  uint uVar14;
  int iVar15;
  undefined8 unaff_d8;
  undefined8 uVar16;
  float fVar17;
  undefined8 unaff_d9;
  undefined8 uVar18;
  undefined4 uStack_38;
  undefined4 *puStack_34;
  
  if (__this->user != (UserState *)0x0 && bw != (System_IO_BinaryWriter *)0x0) {
    bVar2 = __this->user->bFirstLunchApp;
    func_0x00e97d5c(&uStack_38,8,bw);
    (*(code *)*puStack_34)(uStack_38,bVar2);
    if (__this->user != (UserState *)0x0) {
      bVar2 = __this->user->bPlaySound;
      func_0x00e97d5c(&uStack_38,8,bw);
      (*(code *)*puStack_34)(uStack_38,bVar2);
      if (__this->user != (UserState *)0x0) {
        bVar2 = __this->user->bPlayMusic;
        func_0x00e97d5c(&uStack_38,8,bw);
        (*(code *)*puStack_34)(uStack_38,bVar2);
        if (__this->user != (UserState *)0x0) {
          uVar12 = (undefined4)((ulonglong)unaff_d9 >> 0x20);
          fVar17 = __this->user->soundVolume;
          func_0x00e97d5c(&uStack_38,0xd,bw);
          uVar16 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),0x42c80000);
          uVar18 = FloatVectorMult(CONCAT44(uVar12,fVar17),uVar16,2,0x20);
          uVar18 = FPToFixed(uVar18,0,0,3,0x20);
          (*(code *)*puStack_34)(uStack_38,(int)uVar18);
          if (__this->user != (UserState *)0x0) {
            fVar17 = __this->user->musicVolume;
            func_0x00e97d5c(&uStack_38,0xd,bw);
            uVar18 = FloatVectorMult(CONCAT44(uVar12,fVar17),uVar16,2,0x20);
            uVar18 = FPToFixed(uVar18,0,0,3,0x20);
            (*(code *)*puStack_34)(uStack_38,(int)uVar18);
            if (__this->user != (UserState *)0x0) {
              iVar4 = UserState::GetMithril(__this->user,method_00);
              func_0x00e97d5c(&uStack_38,0xd,bw);
              (*(code *)*puStack_34)(uStack_38,iVar4);
              if (__this->user != (UserState *)0x0) {
                iVar4 = UserState::GetCash(__this->user,method_01);
                func_0x00e97d5c(&uStack_38,0xd,bw);
                (*(code *)*puStack_34)(uStack_38,iVar4);
                if (__this->user != (UserState *)0x0) {
                  uVar14 = (uint)__this->user->bagNum;
                  func_0x00e97d5c(&uStack_38,9,bw);
                  (*(code *)*puStack_34)(uStack_38,uVar14);
                  if (__this->user != (UserState *)0x0) {
                    iVar4 = __this->user-><Enegy>k__BackingField;
                    func_0x00e97d5c(&uStack_38,0xd,bw);
                    (*(code *)*puStack_34)(uStack_38,iVar4);
                    if (__this->user != (UserState *)0x0) {
                      iVar4 = __this->user->exp;
                      func_0x00e97d5c(&uStack_38,0xd,bw);
                      (*(code *)*puStack_34)(uStack_38,iVar4);
                      if (__this->user != (UserState *)0x0) {
                        iVar4 = __this->user->saveNum;
                        func_0x00e97d5c(&uStack_38,0xd,bw);
                        (*(code *)*puStack_34)(uStack_38,iVar4);
                        if (__this->user != (UserState *)0x0) {
                          bVar3 = __this->user->stageIdx;
                          func_0x00e97d5c(&uStack_38,9,bw);
                          (*(code *)*puStack_34)(uStack_38,bVar3);
                          if (__this->user != (UserState *)0x0) {
                            bVar3 = __this->user->subStageIdx;
                            func_0x00e97d5c(&uStack_38,9,bw);
                            (*(code *)*puStack_34)(uStack_38,bVar3);
                            if (__this->user != (UserState *)0x0) {
                              bVar3 = __this->user->netStageIdx;
                              func_0x00e97d5c(&uStack_38,9,bw);
                              (*(code *)*puStack_34)(uStack_38,bVar3);
                              if (__this->user != (UserState *)0x0) {
                                bVar3 = __this->user->timeSpan;
                                func_0x00e97d5c(&uStack_38,9,bw);
                                (*(code *)*puStack_34)(uStack_38,bVar3);
                                if (__this->user != (UserState *)0x0) {
                                  iVar4 = __this->user-><TouchInputSensitivity>k__BackingField;
                                  func_0x00e97d5c(&uStack_38,9,bw);
                                  (*(code *)*puStack_34)(uStack_38,(char)iVar4);
                                  pUVar5 = __this->user;
                                  if (pUVar5 != (UserState *)0x0) {
                                    sVar10 = pUVar5->succBossStage;
                                    if (2 < sVar10) {
                                      sVar10 = 2;
                                      pUVar5->succBossStage = 2;
                                    }
                                    func_0x00e97d5c(&uStack_38,0xc,bw);
                                    (*(code *)*puStack_34)(uStack_38,(int)sVar10);
                                    if (__this->user != (UserState *)0x0) {
                                      sVar10 = __this->user->succBossStageGetMithril;
                                      func_0x00e97d5c(&uStack_38,0xc,bw);
                                      (*(code *)*puStack_34)(uStack_38,(int)sVar10);
                                      if (__this->user != (UserState *)0x0) {
                                        sVar10 = __this->user->completedLevelId;
                                        func_0x00e97d5c(&uStack_38,0xc,bw);
                                        (*(code *)*puStack_34)(uStack_38,(int)sVar10);
                                        pUVar5 = __this->user;
                                        if (pUVar5 != (UserState *)0x0) {
                                          uVar11 = 0;
                                          do {
                                            if ((int)uVar14 <= (int)uVar11) {
                                              if (pUVar5->avatar != (void *)0x0) {
                                                uVar12 = *(undefined4 *)((int)pUVar5->avatar + 0xc);
                                                func_0x00e97d5c(&uStack_38,0xd,bw);
                                                (*(code *)*puStack_34)(uStack_38,uVar12);
                                                pUVar5 = __this->user;
                                                if (pUVar5 != (UserState *)0x0) {
                                                  uVar14 = 0;
                                                  goto LAB_00168c02;
                                                }
                                              }
                                              break;
                                            }
                                            pvVar13 = pUVar5->bagPosition;
                                            if (pvVar13 == (void *)0x0) break;
                                            if (*(uint *)((int)pvVar13 + 0xc) <= uVar11) {
                                              func_0x00e89b48();
                                              func_0x00e89944();
                                            }
                                            uVar1 = *(undefined1 *)
                                                     ((int)pvVar13 + uVar11 * 4 + 0x10);
                                            func_0x00e97d5c(&uStack_38,9,bw);
                                            (*(code *)*puStack_34)(uStack_38,uVar1);
                                            pUVar5 = __this->user;
                                            uVar11 = uVar11 + 1;
                                          } while (pUVar5 != (UserState *)0x0);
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
  goto LAB_00168fbc;
  while( true ) {
    if ((int)*(uint *)((int)pvVar13 + 0xc) <= (int)uVar14) {
      if (pUVar5->weaponList != (void *)0x0) {
        func_0x00e97d5c(&uStack_38,0x14);
        uVar12 = (*(code *)*puStack_34)(uStack_38);
        func_0x00e97d5c(&uStack_38,0xd,bw);
        (*(code *)*puStack_34)(uStack_38,uVar12);
        pUVar5 = __this->user;
        if (pUVar5 == (UserState *)0x0) goto LAB_00168ce6;
        iVar4 = 0;
        goto LAB_00168c7a;
      }
      break;
    }
    if (*(uint *)((int)pvVar13 + 0xc) <= uVar14) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    uVar1 = *(undefined1 *)((int)pvVar13 + uVar14 * 4 + 0x10);
    func_0x00e97d5c(&uStack_38,9,bw);
    (*(code *)*puStack_34)(uStack_38,uVar1);
    pUVar5 = __this->user;
    uVar14 = uVar14 + 1;
    if (pUVar5 == (UserState *)0x0) break;
LAB_00168c02:
    pvVar13 = pUVar5->avatar;
    if (pvVar13 == (void *)0x0) break;
  }
  goto LAB_00168fbc;
code_r0x00168e6e:
  iVar6 = 0;
  while( true ) {
    if ((System_Array *)pUVar5->stageState == (System_Array *)0x0) goto LAB_00168fbc;
    iVar15 = System.Array::GetLength((System_Array *)pUVar5->stageState,1,(void *)0x0);
    if (iVar15 <= iVar6) break;
    pUVar5 = __this->user;
    piVar9 = (int *)0x0;
    if (pUVar5 != (UserState *)0x0) {
      piVar9 = (int *)pUVar5->stageState;
    }
    if (pUVar5 == (UserState *)0x0 || piVar9 == (int *)0x0) goto LAB_00168fbc;
    uVar1 = *(undefined1 *)
             ((int)piVar9 +
             (iVar4 * *(int *)(piVar9[2] + 8) + iVar6) * *(int *)(*piVar9 + 0x80) + 0x10);
    func_0x00e97d5c(&uStack_38,9,bw);
    (*(code *)*puStack_34)(uStack_38,uVar1);
    pUVar5 = __this->user;
    iVar6 = iVar6 + 1;
    if (pUVar5 == (UserState *)0x0) goto LAB_00168fc0;
  }
  pUVar5 = __this->user;
  iVar4 = iVar4 + 1;
  if (pUVar5 == (UserState *)0x0) goto LAB_00168fbc;
  goto LAB_00168e50;
  while( true ) {
    func_0x00e97d5c(&uStack_38,0x14);
    iVar6 = (*(code *)*puStack_34)(uStack_38);
    pUVar5 = __this->user;
    if (pUVar5 == (UserState *)0x0) goto LAB_00168fbc;
    if (iVar6 <= iVar4) goto LAB_00168cea;
    if (pUVar5->weaponList == (void *)0x0) goto LAB_00168fbc;
    func_0x00e97d5c(&uStack_38,0x1f);
    __this_00 = (Weapon *)(*(code *)*puStack_34)(uStack_38,iVar4);
    if (__this_00 == (Weapon *)0x0) goto LAB_00168fbc;
    bVar3 = Weapon::get_Level(__this_00,(void *)0x0);
    func_0x00e97d5c(&uStack_38,9,bw);
    (*(code *)*puStack_34)(uStack_38,bVar3);
    pUVar5 = __this->user;
    iVar4 = iVar4 + 1;
    if (pUVar5 == (UserState *)0x0) break;
LAB_00168c7a:
    if (pUVar5->weaponList == (void *)0x0) goto LAB_00168fbc;
  }
LAB_00168ce6:
  func_0x00e899f0();
  pUVar5 = extraout_r1;
LAB_00168cea:
  pvVar13 = pUVar5->armorList;
  if (pvVar13 != (void *)0x0) {
    func_0x00e97d5c(&uStack_38,0x14,pvVar13);
    uVar12 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0xd,bw);
    (*(code *)*puStack_34)(uStack_38,uVar12);
    iVar4 = 0;
    while( true ) {
      func_0x00e97d5c(&uStack_38,0x14,pvVar13);
      iVar6 = (*(code *)*puStack_34)(uStack_38);
      if (iVar6 <= iVar4) break;
      func_0x00e97d5c(&uStack_38,0x1f,pvVar13);
      iVar6 = (*(code *)*puStack_34)(uStack_38,iVar4);
      if (iVar6 == 0) goto LAB_00168fbc;
      func_0x00e97d5c(&uStack_38,0x14,iVar6);
      uVar12 = (*(code *)*puStack_34)(uStack_38);
      func_0x00e97d5c(&uStack_38,0xd,bw);
      (*(code *)*puStack_34)(uStack_38,uVar12);
      iVar15 = 0;
      while( true ) {
        func_0x00e97d5c(&uStack_38,0x14,iVar6);
        iVar7 = (*(code *)*puStack_34)(uStack_38);
        if (iVar7 <= iVar15) break;
        func_0x00e97d5c(&uStack_38,0x1f,iVar6);
        __this_01 = (Armor *)(*(code *)*puStack_34)(uStack_38,iVar15);
        if (__this_01 == (Armor *)0x0) goto LAB_00168fbc;
        bVar3 = Armor::get_Level(__this_01,(void *)0x0);
        func_0x00e97d5c(&uStack_38,9,bw);
        (*(code *)*puStack_34)(uStack_38,bVar3);
        iVar15 = iVar15 + 1;
      }
      iVar4 = iVar4 + 1;
    }
    pUVar5 = __this->user;
    pSVar8 = (System_Array *)0x0;
    if (pUVar5 != (UserState *)0x0) {
      pSVar8 = (System_Array *)pUVar5->stageState;
    }
    if (pUVar5 != (UserState *)0x0 && pSVar8 != (System_Array *)0x0) {
      iVar4 = System.Array::GetLength(pSVar8,0,(void *)0x0);
      func_0x00e97d5c(&uStack_38,0xd,bw);
      (*(code *)*puStack_34)(uStack_38,iVar4);
      pUVar5 = __this->user;
      pSVar8 = (System_Array *)0x0;
      if (pUVar5 != (UserState *)0x0) {
        pSVar8 = (System_Array *)pUVar5->stageState;
      }
      if (pUVar5 != (UserState *)0x0 && pSVar8 != (System_Array *)0x0) {
        iVar4 = System.Array::GetLength(pSVar8,1,(void *)0x0);
        func_0x00e97d5c(&uStack_38,0xd,bw);
        (*(code *)*puStack_34)(uStack_38,iVar4);
        pUVar5 = __this->user;
        if (pUVar5 != (UserState *)0x0) {
          iVar4 = 0;
LAB_00168e50:
          if ((System_Array *)pUVar5->stageState != (System_Array *)0x0) {
            pSVar8 = (System_Array *)
                     System.Array::GetLength((System_Array *)pUVar5->stageState,0,(void *)0x0);
            pUVar5 = __this->user;
            if (iVar4 < (int)pSVar8) {
              if (pUVar5 != (UserState *)0x0) goto code_r0x00168e6e;
              goto LAB_00168fc0;
            }
            if (pUVar5 != (UserState *)0x0) {
              pSVar8 = (System_Array *)pUVar5->storageInfo;
            }
            if (pUVar5 != (UserState *)0x0 && pSVar8 != (System_Array *)0x0) {
              iVar4 = System.Array::GetLength(pSVar8,0,(void *)0x0);
              func_0x00e97d5c(&uStack_38,0xd,bw);
              (*(code *)*puStack_34)(uStack_38,iVar4);
              pUVar5 = __this->user;
              pSVar8 = (System_Array *)0x0;
              if (pUVar5 != (UserState *)0x0) {
                pSVar8 = (System_Array *)pUVar5->storageInfo;
              }
              if (pUVar5 != (UserState *)0x0 && pSVar8 != (System_Array *)0x0) {
                iVar4 = System.Array::GetLength(pSVar8,1,(void *)0x0);
                func_0x00e97d5c(&uStack_38,0xd,bw);
                (*(code *)*puStack_34)(uStack_38,iVar4);
                if (__this->user != (UserState *)0x0) {
                  pSVar8 = (System_Array *)__this->user->storageInfo;
                  if (pSVar8 != (System_Array *)0x0) {
                    iVar4 = 0;
                    while( true ) {
                      iVar15 = 0;
                      iVar6 = System.Array::GetLength(pSVar8,0,(void *)0x0);
                      if (iVar6 <= iVar4) break;
                      for (; iVar6 = System.Array::GetLength(pSVar8,1,(void *)0x0), iVar15 < iVar6;
                          iVar15 = iVar15 + 1) {
                        uVar1 = *(undefined1 *)
                                 ((int)&pSVar8[2].klass +
                                 (iVar4 * *(int *)((int)pSVar8[1].klass + 8) + iVar15) *
                                 *(int *)((int)pSVar8->klass + 0x80));
                        func_0x00e97d5c(&uStack_38,9,bw);
                        (*(code *)*puStack_34)(uStack_38,uVar1);
                      }
                      iVar4 = iVar4 + 1;
                    }
                    if ((__this->user != (UserState *)0x0) &&
                       (__this_02 = __this->user-><Achievement>k__BackingField,
                       __this_02 != (AchievementState *)0x0)) {
                      AchievementState::Save(__this_02,bw,(void *)0x0);
                      return;
                    }
                    goto LAB_00168fbc;
                  }
                  goto LAB_00168fc4;
                }
              }
            }
          }
        }
      }
    }
  }
LAB_00168fbc:
  func_0x00e899f0();
LAB_00168fc0:
  func_0x00e899f0();
LAB_00168fc4:
  func_0x00e899f0();
  return;
}



// void Record110__LoadData (Record110_o* __this, System_IO_BinaryReader_o* br, const MethodInfo* method);
// RVA 0x164fd8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Record110::LoadData(Record110 *__this,System_IO_BinaryReader *br,void *method)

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
  undefined1 uVar8;
  short sVar9;
  short sVar10;
  short sVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  int _mithril;
  int _cash;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  void *weaponIDs;
  void *armorIDs;
  void *ownedWeapons;
  void *ownedHeads;
  void *ownedBodies;
  void *ownedArms;
  void *ownedFeet;
  void *ownedBag;
  int *stages;
  int iVar20;
  int *storage;
  AchievementState *pAVar21;
  void *method_00;
  int iVar22;
  void *method_01;
  void *method_02;
  void *method_03;
  void *method_04;
  void *method_05;
  void *method_06;
  void *method_07;
  void *method_08;
  void *method_09;
  undefined4 uVar23;
  uint uVar24;
  int iVar25;
  undefined4 uVar26;
  UserState *pUVar27;
  int iVar28;
  float volume;
  float volume_00;
  undefined8 uVar29;
  undefined8 uVar30;
  undefined6 uVar31;
  void *in_stack_ffffff48;
  undefined4 uStack_38;
  undefined4 *puStack_34;
  
  if (cRam0141d8ac == '\0') {
    uVar12 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar12;
    uVar12 = func_0x00e8e7f8(0x132);
    *(undefined4 *)PTR_DAT_0127ca38 = uVar12;
    uVar12 = func_0x00e8e7f8(0x28b);
    *(undefined4 *)PTR_DAT_0127d124 = uVar12;
    uVar12 = func_0x00e8e7f8(0x28c);
    *(undefined4 *)PTR_DAT_0127e1c4 = uVar12;
    cRam0141d8ac = '\x01';
  }
  if (br != (System_IO_BinaryReader *)0x0) {
    func_0x00e97d5c(&uStack_38,0xc,br);
    bVar3 = (bool)(*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0xc,br);
    isPlay = (bool)(*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0xc,br);
    isPlay_00 = (bool)(*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0x13,br);
    uVar12 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0x13,br);
    uVar13 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0x13,br);
    _mithril = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0x13,br);
    _cash = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0xd,br);
    iVar14 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0x13,br);
    iVar15 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0x13,br);
    iVar16 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0x13,br);
    iVar17 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0xd,br);
    bVar4 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0xd,br);
    bVar5 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0xd,br);
    bVar6 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0xd,br);
    bVar7 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0xd,br);
    iVar18 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0x13,br);
    sVar9 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0x13,br);
    sVar10 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0x12,br);
    sVar11 = (*(code *)*puStack_34)(uStack_38);
    puVar2 = PTR_DAT_0127cb44;
    iVar19 = *(int *)PTR_DAT_0127cb44;
    if (((*(byte *)(iVar19 + 0xad) & 1) != 0) && (*(int *)(iVar19 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar19 = *(int *)puVar2;
    }
    puVar1 = PTR_DAT_0127ca38;
    uVar23 = *(undefined4 *)(*(int *)(iVar19 + 0x50) + 4);
    uVar26 = *(undefined4 *)PTR_DAT_0127ca38;
    func_0x00e87108(uVar26);
    weaponIDs = (void *)func_0x00e860a0(uVar26,uVar23);
    if (iVar14 != 0) {
      uVar24 = 0;
      do {
        func_0x00e97d5c(&uStack_38,0xd,br);
        uVar8 = (*(code *)*puStack_34)(uStack_38);
        if (weaponIDs == (void *)0x0) goto LAB_001698d2;
        if (*(uint *)((int)weaponIDs + 0xc) <= uVar24) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        *(undefined1 *)((int)weaponIDs + uVar24 + 0x10) = uVar8;
        uVar24 = uVar24 + 1;
      } while ((int)uVar24 < iVar14);
    }
    iVar19 = *(int *)puVar2;
    if (((*(byte *)(iVar19 + 0xad) & 1) != 0) && (*(int *)(iVar19 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar19 = *(int *)puVar2;
    }
    uVar23 = *(undefined4 *)(*(int *)(iVar19 + 0x50) + 8);
    uVar26 = *(undefined4 *)puVar1;
    func_0x00e87108(uVar26);
    armorIDs = (void *)func_0x00e860a0(uVar26,uVar23);
    func_0x00e97d5c(&uStack_38,0x13,br);
    iVar19 = (*(code *)*puStack_34)(uStack_38);
    if (0 < iVar19) {
      uVar24 = 0;
      do {
        func_0x00e97d5c(&uStack_38,0xd,br);
        uVar8 = (*(code *)*puStack_34)(uStack_38);
        if (armorIDs == (void *)0x0) goto LAB_001698d2;
        if (*(uint *)((int)armorIDs + 0xc) <= uVar24) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        *(undefined1 *)((int)armorIDs + uVar24 + 0x10) = uVar8;
        uVar24 = uVar24 + 1;
      } while ((int)uVar24 < iVar19);
    }
    uVar23 = *(undefined4 *)puVar1;
    func_0x00e87108(uVar23);
    ownedWeapons = (void *)func_0x00e860a0(uVar23,0x2f);
    func_0x00e97d5c(&uStack_38,0x13,br);
    iVar19 = (*(code *)*puStack_34)(uStack_38);
    if (0 < iVar19) {
      uVar24 = 0;
      do {
        func_0x00e97d5c(&uStack_38,0xd,br);
        uVar8 = (*(code *)*puStack_34)(uStack_38);
        if (ownedWeapons == (void *)0x0) goto LAB_001698d2;
        if (*(uint *)((int)ownedWeapons + 0xc) <= uVar24) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        *(undefined1 *)((int)ownedWeapons + uVar24 + 0x10) = uVar8;
        uVar24 = uVar24 + 1;
      } while ((int)uVar24 < iVar19);
    }
    iVar19 = *(int *)puVar2;
    if (((*(byte *)(iVar19 + 0xad) & 1) != 0) && (*(int *)(iVar19 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar19 = *(int *)puVar2;
    }
    uVar29 = FixedToFP(CONCAT44(uVar12,uVar12),0,0,0,0x20);
    uVar30 = FixedToFP(CONCAT44(uVar13,uVar13),0,0,0,0x20);
    uVar13 = *(undefined4 *)puVar1;
    uVar12 = *(undefined4 *)(*(int *)(iVar19 + 0x50) + 0x34);
    func_0x00e87108(uVar13);
    ownedHeads = (void *)func_0x00e860a0(uVar13,uVar12);
    uVar12 = *(undefined4 *)puVar1;
    uVar13 = *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x38);
    func_0x00e87108(uVar12);
    ownedBodies = (void *)func_0x00e860a0(uVar12,uVar13);
    uVar12 = *(undefined4 *)puVar1;
    uVar13 = *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x3c);
    func_0x00e87108(uVar12);
    ownedArms = (void *)func_0x00e860a0(uVar12,uVar13);
    uVar12 = *(undefined4 *)puVar1;
    uVar13 = *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x40);
    func_0x00e87108(uVar12);
    ownedFeet = (void *)func_0x00e860a0(uVar12,uVar13);
    uVar12 = *(undefined4 *)puVar1;
    uVar13 = *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x44);
    func_0x00e87108(uVar12);
    ownedBag = (void *)func_0x00e860a0(uVar12,uVar13);
    func_0x00e97d5c(&uStack_38,0x13,br);
    (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0x13,br);
    iVar19 = (*(code *)*puStack_34)(uStack_38);
    for (uVar24 = 0; (int)uVar24 < iVar19; uVar24 = uVar24 + 1) {
      func_0x00e97d5c(&uStack_38,0xd,br);
      uVar8 = (*(code *)*puStack_34)(uStack_38);
      if (ownedHeads == (void *)0x0) goto LAB_001698d2;
      if (*(uint *)((int)ownedHeads + 0xc) <= uVar24) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      *(undefined1 *)((int)ownedHeads + uVar24 + 0x10) = uVar8;
    }
    func_0x00e97d5c(&uStack_38,0x13,br);
    iVar19 = (*(code *)*puStack_34)(uStack_38);
    for (uVar24 = 0; (int)uVar24 < iVar19; uVar24 = uVar24 + 1) {
      func_0x00e97d5c(&uStack_38,0xd,br);
      uVar8 = (*(code *)*puStack_34)(uStack_38);
      if (ownedBodies == (void *)0x0) goto LAB_001698d2;
      if (*(uint *)((int)ownedBodies + 0xc) <= uVar24) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      *(undefined1 *)((int)ownedBodies + uVar24 + 0x10) = uVar8;
    }
    func_0x00e97d5c(&uStack_38,0x13,br);
    iVar19 = (*(code *)*puStack_34)(uStack_38);
    for (uVar24 = 0; (int)uVar24 < iVar19; uVar24 = uVar24 + 1) {
      func_0x00e97d5c(&uStack_38,0xd,br);
      uVar8 = (*(code *)*puStack_34)(uStack_38);
      if (ownedArms == (void *)0x0) goto LAB_001698d2;
      if (*(uint *)((int)ownedArms + 0xc) <= uVar24) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      *(undefined1 *)((int)ownedArms + uVar24 + 0x10) = uVar8;
    }
    func_0x00e97d5c(&uStack_38,0x13,br);
    iVar19 = (*(code *)*puStack_34)(uStack_38);
    for (uVar24 = 0; (int)uVar24 < iVar19; uVar24 = uVar24 + 1) {
      func_0x00e97d5c(&uStack_38,0xd,br);
      uVar8 = (*(code *)*puStack_34)(uStack_38);
      if (ownedFeet == (void *)0x0) goto LAB_001698d2;
      if (*(uint *)((int)ownedFeet + 0xc) <= uVar24) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      *(undefined1 *)((int)ownedFeet + uVar24 + 0x10) = uVar8;
    }
    func_0x00e97d5c(&uStack_38,0x13,br);
    iVar19 = (*(code *)*puStack_34)(uStack_38);
    if (0 < iVar19) {
      uVar24 = 0;
      do {
        func_0x00e97d5c(&uStack_38,0xd,br);
        uVar8 = (*(code *)*puStack_34)(uStack_38);
        if (ownedBag == (void *)0x0) goto LAB_001698d2;
        if (*(uint *)((int)ownedBag + 0xc) <= uVar24) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        *(undefined1 *)((int)ownedBag + uVar24 + 0x10) = uVar8;
        uVar24 = uVar24 + 1;
      } while ((int)uVar24 < iVar19);
    }
    iVar19 = *(int *)puVar2;
    if (((*(byte *)(iVar19 + 0xad) & 1) != 0) && (*(int *)(iVar19 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar19 = *(int *)puVar2;
    }
    puVar1 = PTR_DAT_0127d124;
    uVar23 = *(undefined4 *)(*(int *)(iVar19 + 0x50) + 0x50);
    uVar13 = *(undefined4 *)(*(int *)(iVar19 + 0x50) + 0x54);
    uVar12 = *(undefined4 *)PTR_DAT_0127d124;
    func_0x00e87108(uVar12);
    stages = (int *)func_0x00e86138(uVar12,uVar23,uVar13);
    func_0x00e97d5c(&uStack_38,0x13,br);
    iVar19 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0x13,br);
    iVar20 = (*(code *)*puStack_34)(uStack_38);
    if (0 < iVar19) {
      iVar28 = 0;
      do {
        if (0 < iVar20) {
          iVar25 = 0;
          do {
            func_0x00e97d5c(&uStack_38,0xd,br);
            uVar8 = (*(code *)*puStack_34)(uStack_38);
            if (stages == (int *)0x0) goto LAB_001698d2;
            iVar22 = iVar28 * *(int *)(stages[2] + 8) + iVar25;
            iVar25 = iVar25 + 1;
            *(undefined1 *)((int)stages + iVar22 * *(int *)(*stages + 0x80) + 0x10) = uVar8;
          } while (iVar25 < iVar20);
        }
        iVar28 = iVar28 + 1;
      } while (iVar28 < iVar19);
    }
    iVar19 = *(int *)puVar2;
    if (((*(byte *)(iVar19 + 0xad) & 1) != 0) && (*(int *)(iVar19 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar19 = *(int *)puVar2;
    }
    uVar12 = *(undefined4 *)puVar1;
    uVar8 = *(undefined1 *)(*(int *)(iVar19 + 0x50) + 0x75);
    func_0x00e87108(uVar12);
    storage = (int *)func_0x00e86138(uVar12,uVar8,2);
    func_0x00e97d5c(&uStack_38,0x13,br);
    iVar19 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0x13,br);
    iVar20 = (*(code *)*puStack_34)(uStack_38);
    if (0 < iVar19) {
      iVar28 = 0;
      do {
        if (0 < iVar20) {
          iVar25 = 0;
          do {
            func_0x00e97d5c(&uStack_38,0xd,br);
            uVar8 = (*(code *)*puStack_34)(uStack_38);
            if (storage == (int *)0x0) goto LAB_001698d2;
            iVar22 = iVar28 * *(int *)(storage[2] + 8) + iVar25;
            iVar25 = iVar25 + 1;
            *(undefined1 *)((int)storage + iVar22 * *(int *)(*storage + 0x80) + 0x10) = uVar8;
          } while (iVar25 < iVar20);
        }
        iVar28 = iVar28 + 1;
      } while (iVar28 < iVar19);
    }
    pUVar27 = __this->user;
    pAVar21 = (AchievementState *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e1c4);
    AchievementState::_ctor(pAVar21,(void *)0x0);
    if (pUVar27 != (UserState *)0x0) {
      pUVar27-><Achievement>k__BackingField = pAVar21;
      pUVar27 = __this->user;
      pAVar21 = (AchievementState *)0x0;
      if (pUVar27 != (UserState *)0x0) {
        pAVar21 = pUVar27-><Achievement>k__BackingField;
      }
      if (pUVar27 != (UserState *)0x0 && pAVar21 != (AchievementState *)0x0) {
        AchievementState::Load(pAVar21,br,(void *)0x0);
        pUVar27 = __this->user;
        if (pUVar27 != (UserState *)0x0) {
          pUVar27->bFirstLunchApp = bVar3;
          UserState::SetPlaySound(pUVar27,isPlay,method_01);
          if (__this->user != (UserState *)0x0) {
            UserState::SetPlayMusic(__this->user,isPlay_00,method_02);
            if (__this->user != (UserState *)0x0) {
              UserState::SetSoundVolume(__this->user,volume,(void *)((float)uVar29 / 100.0));
              if (__this->user != (UserState *)0x0) {
                UserState::SetMusicVolume(__this->user,volume_00,(void *)((float)uVar30 / 100.0));
                if (__this->user != (UserState *)0x0) {
                  UserState::SetMithril(__this->user,_mithril,method_03);
                  if (__this->user != (UserState *)0x0) {
                    UserState::SetCash(__this->user,_cash,method_04);
                    pUVar27 = __this->user;
                    if (pUVar27 != (UserState *)0x0) {
                      pUVar27->bagNum = (byte)iVar14;
                      pUVar27-><Enegy>k__BackingField = iVar15;
                      pUVar27->exp = iVar16;
                      pUVar27->saveNum = iVar17;
                      pUVar27->stageIdx = bVar4;
                      pUVar27->subStageIdx = bVar5;
                      pUVar27->netStageIdx = bVar6;
                      pUVar27->timeSpan = bVar7;
                      pUVar27-><TouchInputSensitivity>k__BackingField = iVar18;
                      pUVar27->succBossStage = sVar9;
                      pUVar27->succBossStageGetMithril = sVar10;
                      pUVar27->completedLevelId = sVar11;
                      UserState::SetBagPosition(pUVar27,weaponIDs,method_05);
                      if (__this->user != (UserState *)0x0) {
                        UserState::SetAvatar(__this->user,armorIDs,method_06);
                        if (__this->user != (UserState *)0x0) {
                          UserState::InitWeapons(__this->user,ownedWeapons,method_07);
                          if (__this->user != (UserState *)0x0) {
                            UserState::InitArmors
                                      (__this->user,ownedHeads,ownedBodies,ownedArms,ownedFeet,
                                       ownedBag,in_stack_ffffff48);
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
LAB_001698d2:
  uVar31 = func_0x00e899f0();
  *(short *)((int)uVar31 + 0x74) = (short)((uint6)uVar31 >> 0x20);
  return;
}



