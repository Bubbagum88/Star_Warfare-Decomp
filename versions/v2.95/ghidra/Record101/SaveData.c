// Record101 - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void Record101__SaveData (Record101_o* __this, System_IO_BinaryWriter_o* bw, const MethodInfo* method);
// RVA 0x1629f8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Record101::SaveData(Record101 *__this,System_IO_BinaryWriter *bw,void *method)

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
                                              goto LAB_00166cfa;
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
                                        uVar1 = *(undefined1 *)((int)pvVar13 + uVar11 * 4 + 0x10);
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
  goto LAB_001670b4;
  while( true ) {
    if ((int)*(uint *)((int)pvVar13 + 0xc) <= (int)uVar14) {
      if (pUVar5->weaponList != (void *)0x0) {
        func_0x00e97d5c(&uStack_38,0x14);
        uVar12 = (*(code *)*puStack_34)(uStack_38);
        func_0x00e97d5c(&uStack_38,0xd,bw);
        (*(code *)*puStack_34)(uStack_38,uVar12);
        pUVar5 = __this->user;
        if (pUVar5 == (UserState *)0x0) goto LAB_00166dde;
        iVar4 = 0;
        goto LAB_00166d72;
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
LAB_00166cfa:
    pvVar13 = pUVar5->avatar;
    if (pvVar13 == (void *)0x0) break;
  }
  goto LAB_001670b4;
code_r0x00166f66:
  iVar6 = 0;
  while( true ) {
    if ((System_Array *)pUVar5->stageState == (System_Array *)0x0) goto LAB_001670b4;
    iVar15 = System.Array::GetLength((System_Array *)pUVar5->stageState,1,(void *)0x0);
    if (iVar15 <= iVar6) break;
    pUVar5 = __this->user;
    piVar9 = (int *)0x0;
    if (pUVar5 != (UserState *)0x0) {
      piVar9 = (int *)pUVar5->stageState;
    }
    if (pUVar5 == (UserState *)0x0 || piVar9 == (int *)0x0) goto LAB_001670b4;
    uVar1 = *(undefined1 *)
             ((int)piVar9 +
             (iVar4 * *(int *)(piVar9[2] + 8) + iVar6) * *(int *)(*piVar9 + 0x80) + 0x10);
    func_0x00e97d5c(&uStack_38,9,bw);
    (*(code *)*puStack_34)(uStack_38,uVar1);
    pUVar5 = __this->user;
    iVar6 = iVar6 + 1;
    if (pUVar5 == (UserState *)0x0) goto LAB_001670b8;
  }
  pUVar5 = __this->user;
  iVar4 = iVar4 + 1;
  if (pUVar5 == (UserState *)0x0) goto LAB_001670b4;
  goto LAB_00166f48;
  while( true ) {
    func_0x00e97d5c(&uStack_38,0x14);
    iVar6 = (*(code *)*puStack_34)(uStack_38);
    pUVar5 = __this->user;
    if (pUVar5 == (UserState *)0x0) goto LAB_001670b4;
    if (iVar6 <= iVar4) goto LAB_00166de2;
    if (pUVar5->weaponList == (void *)0x0) goto LAB_001670b4;
    func_0x00e97d5c(&uStack_38,0x1f);
    __this_00 = (Weapon *)(*(code *)*puStack_34)(uStack_38,iVar4);
    if (__this_00 == (Weapon *)0x0) goto LAB_001670b4;
    bVar3 = Weapon::get_Level(__this_00,(void *)0x0);
    func_0x00e97d5c(&uStack_38,9,bw);
    (*(code *)*puStack_34)(uStack_38,bVar3);
    pUVar5 = __this->user;
    iVar4 = iVar4 + 1;
    if (pUVar5 == (UserState *)0x0) break;
LAB_00166d72:
    if (pUVar5->weaponList == (void *)0x0) goto LAB_001670b4;
  }
LAB_00166dde:
  func_0x00e899f0();
  pUVar5 = extraout_r1;
LAB_00166de2:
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
      if (iVar6 == 0) goto LAB_001670b4;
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
        if (__this_01 == (Armor *)0x0) goto LAB_001670b4;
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
LAB_00166f48:
          if ((System_Array *)pUVar5->stageState != (System_Array *)0x0) {
            pSVar8 = (System_Array *)
                     System.Array::GetLength((System_Array *)pUVar5->stageState,0,(void *)0x0);
            pUVar5 = __this->user;
            if (iVar4 < (int)pSVar8) {
              if (pUVar5 != (UserState *)0x0) goto code_r0x00166f66;
              goto LAB_001670b8;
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
                    goto LAB_001670b4;
                  }
                  goto LAB_001670bc;
                }
              }
            }
          }
        }
      }
    }
  }
LAB_001670b4:
  func_0x00e899f0();
LAB_001670b8:
  func_0x00e899f0();
LAB_001670bc:
  func_0x00e899f0();
  return;
}
