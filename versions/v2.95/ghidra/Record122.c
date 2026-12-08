// Record122 - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void Record122___ctor (Record122_o* __this, UserState_o* user, const MethodInfo* method);
// RVA 0x167f28

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Record122::_ctor(Record122 *__this,UserState *user,void *method)

{
  System.Object::_ctor(__this,(void *)0x0);
  __this->user = user;
  return;
}



// void Record122___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x167f3c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Record122::_cctor(void *__this,void *method)

{
  undefined4 uVar1;
  
  if (cRam0141d8c8 == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127e618;
  }
  else {
    uVar1 = func_0x00e8e7f8(0x292);
    *(undefined4 *)PTR_DAT_0127e36c = uVar1;
    uVar1 = func_0x00e8f1d0(899);
    *(undefined4 *)PTR_DAT_0127e618 = uVar1;
    cRam0141d8c8 = '\x01';
  }
  **(undefined4 **)(*(int *)PTR_DAT_0127e36c + 0x50) = uVar1;
  return;
}



// void Record122__SaveData (Record122_o* __this, System_IO_BinaryWriter_o* bw, const MethodInfo* method);
// RVA 0x167fa4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Record122::SaveData(Record122 *__this,System_IO_BinaryWriter *bw,void *method)

{
  undefined1 uVar1;
  bool bVar2;
  System_TimeSpan SVar3;
  longlong lVar4;
  byte bVar5;
  undefined4 uVar6;
  int iVar7;
  UserState *pUVar8;
  int iVar9;
  Weapon *__this_00;
  int iVar10;
  Armor *__this_01;
  System_Array *pSVar11;
  int *piVar12;
  System_String *pSVar13;
  AchievementState *__this_02;
  void *method_00;
  void *method_01;
  UserState *extraout_r1;
  int extraout_r2;
  int extraout_r2_00;
  void *extraout_r3;
  void *extraout_r3_00;
  short sVar14;
  uint uVar15;
  OperatingInfo *pOVar16;
  void *pvVar17;
  void *pvVar18;
  uint uVar19;
  int iVar20;
  undefined8 unaff_d8;
  undefined8 uVar21;
  float fVar22;
  undefined8 unaff_d9;
  undefined8 uVar23;
  System_DateTime __this_03;
  System_TimeSpan SStack_44;
  int iStack_3c;
  undefined4 uStack_38;
  undefined4 *puStack_34;
  
  if (cRam0141d8cc == '\0') {
    uVar6 = func_0x00e8e7f8(0x28f);
    *(undefined4 *)PTR_DAT_0127e1d4 = uVar6;
    uVar6 = func_0x00e8e7f8(0x293);
    *(undefined4 *)PTR_DAT_0127e334 = uVar6;
    cRam0141d8cc = '\x01';
  }
  SStack_44._ticks = 0;
  iStack_3c = 0;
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
          uVar6 = (undefined4)((ulonglong)unaff_d9 >> 0x20);
          fVar22 = __this->user->soundVolume;
          func_0x00e97d5c(&uStack_38,0xd,bw);
          uVar21 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),0x42c80000);
          uVar23 = FloatVectorMult(CONCAT44(uVar6,fVar22),uVar21,2,0x20);
          uVar23 = FPToFixed(uVar23,0,0,3,0x20);
          (*(code *)*puStack_34)(uStack_38,(int)uVar23);
          if (__this->user != (UserState *)0x0) {
            fVar22 = __this->user->musicVolume;
            func_0x00e97d5c(&uStack_38,0xd,bw);
            uVar23 = FloatVectorMult(CONCAT44(uVar6,fVar22),uVar21,2,0x20);
            uVar23 = FPToFixed(uVar23,0,0,3,0x20);
            (*(code *)*puStack_34)(uStack_38,(int)uVar23);
            if (__this->user != (UserState *)0x0) {
              iVar7 = UserState::GetMithril(__this->user,method_00);
              func_0x00e97d5c(&uStack_38,0xd,bw);
              (*(code *)*puStack_34)(uStack_38,iVar7);
              if (__this->user != (UserState *)0x0) {
                iVar7 = UserState::GetCash(__this->user,method_01);
                func_0x00e97d5c(&uStack_38,0xd,bw);
                (*(code *)*puStack_34)(uStack_38,iVar7);
                if (__this->user != (UserState *)0x0) {
                  uVar19 = (uint)__this->user->bagNum;
                  func_0x00e97d5c(&uStack_38,9,bw);
                  (*(code *)*puStack_34)(uStack_38,uVar19);
                  if (__this->user != (UserState *)0x0) {
                    iVar7 = __this->user-><Enegy>k__BackingField;
                    func_0x00e97d5c(&uStack_38,0xd,bw);
                    (*(code *)*puStack_34)(uStack_38,iVar7);
                    if (__this->user != (UserState *)0x0) {
                      iVar7 = __this->user->exp;
                      func_0x00e97d5c(&uStack_38,0xd,bw);
                      (*(code *)*puStack_34)(uStack_38,iVar7);
                      if (__this->user != (UserState *)0x0) {
                        iVar7 = __this->user->saveNum;
                        func_0x00e97d5c(&uStack_38,0xd,bw);
                        (*(code *)*puStack_34)(uStack_38,iVar7);
                        if (__this->user != (UserState *)0x0) {
                          bVar5 = __this->user->stageIdx;
                          func_0x00e97d5c(&uStack_38,9,bw);
                          (*(code *)*puStack_34)(uStack_38,bVar5);
                          if (__this->user != (UserState *)0x0) {
                            bVar5 = __this->user->subStageIdx;
                            func_0x00e97d5c(&uStack_38,9,bw);
                            (*(code *)*puStack_34)(uStack_38,bVar5);
                            if (__this->user != (UserState *)0x0) {
                              bVar5 = __this->user->netStageIdx;
                              func_0x00e97d5c(&uStack_38,9,bw);
                              (*(code *)*puStack_34)(uStack_38,bVar5);
                              if (__this->user != (UserState *)0x0) {
                                bVar5 = __this->user->timeSpan;
                                func_0x00e97d5c(&uStack_38,9,bw);
                                (*(code *)*puStack_34)(uStack_38,bVar5);
                                if (__this->user != (UserState *)0x0) {
                                  iVar7 = __this->user-><TouchInputSensitivity>k__BackingField;
                                  func_0x00e97d5c(&uStack_38,9,bw);
                                  (*(code *)*puStack_34)(uStack_38,(char)iVar7);
                                  pUVar8 = __this->user;
                                  if (pUVar8 != (UserState *)0x0) {
                                    lVar4 = pUVar8->bossDate;
                                    uVar6 = *(undefined4 *)((int)&pUVar8->bossDate + 4);
                                    func_0x00e97d5c(&uStack_38,0xe,bw);
                                    (*(code *)*puStack_34)(uStack_38,(int)lVar4,uVar6);
                                    pUVar8 = __this->user;
                                    if (pUVar8 != (UserState *)0x0) {
                                      sVar14 = pUVar8->succBossStage;
                                      if (2 < sVar14) {
                                        sVar14 = 2;
                                        pUVar8->succBossStage = 2;
                                      }
                                      func_0x00e97d5c(&uStack_38,0xc,bw);
                                      (*(code *)*puStack_34)(uStack_38,(int)sVar14);
                                      if (__this->user != (UserState *)0x0) {
                                        sVar14 = __this->user->succBossStageGetMithril;
                                        func_0x00e97d5c(&uStack_38,0xc,bw);
                                        (*(code *)*puStack_34)(uStack_38,(int)sVar14);
                                        if (__this->user != (UserState *)0x0) {
                                          sVar14 = __this->user->completedLevelId;
                                          func_0x00e97d5c(&uStack_38,0xc,bw);
                                          (*(code *)*puStack_34)(uStack_38,(int)sVar14);
                                          if (__this->user != (UserState *)0x0) {
                                            bVar2 = __this->user->bTwitter;
                                            func_0x00e97d5c(&uStack_38,8,bw);
                                            (*(code *)*puStack_34)(uStack_38,bVar2);
                                            if (__this->user != (UserState *)0x0) {
                                              bVar2 = __this->user->bFacebook;
                                              func_0x00e97d5c(&uStack_38,8,bw);
                                              (*(code *)*puStack_34)(uStack_38,bVar2);
                                              pUVar8 = __this->user;
                                              if (pUVar8 != (UserState *)0x0) {
                                                uVar15 = 0;
                                                do {
                                                  if ((int)uVar19 <= (int)uVar15) {
                                                    if (pUVar8->avatar != (void *)0x0) {
                                                      uVar6 = *(undefined4 *)
                                                               ((int)pUVar8->avatar + 0xc);
                                                      func_0x00e97d5c(&uStack_38,0xd,bw);
                                                      (*(code *)*puStack_34)(uStack_38,uVar6);
                                                      pUVar8 = __this->user;
                                                      if (pUVar8 != (UserState *)0x0) {
                                                        uVar19 = 0;
                                                        goto LAB_0016c398;
                                                      }
                                                    }
                                                    break;
                                                  }
                                                  pvVar18 = pUVar8->bagPosition;
                                                  if (pvVar18 == (void *)0x0) break;
                                                  if (*(uint *)((int)pvVar18 + 0xc) <= uVar15) {
                                                    func_0x00e89b48();
                                                    func_0x00e89944();
                                                  }
                                                  uVar1 = *(undefined1 *)
                                                           ((int)pvVar18 + uVar15 * 4 + 0x10);
                                                  func_0x00e97d5c(&uStack_38,9,bw);
                                                  (*(code *)*puStack_34)(uStack_38,uVar1);
                                                  pUVar8 = __this->user;
                                                  uVar15 = uVar15 + 1;
                                                } while (pUVar8 != (UserState *)0x0);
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
  goto LAB_0016c95a;
  while( true ) {
    if ((int)*(uint *)((int)pvVar18 + 0xc) <= (int)uVar19) {
      if (pUVar8->weaponList != (void *)0x0) {
        func_0x00e97d5c(&uStack_38,0x14);
        uVar6 = (*(code *)*puStack_34)(uStack_38);
        func_0x00e97d5c(&uStack_38,0xd,bw);
        (*(code *)*puStack_34)(uStack_38,uVar6);
        pUVar8 = __this->user;
        if (pUVar8 == (UserState *)0x0) goto LAB_0016c482;
        iVar7 = 0;
        goto LAB_0016c416;
      }
      break;
    }
    if (*(uint *)((int)pvVar18 + 0xc) <= uVar19) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    uVar1 = *(undefined1 *)((int)pvVar18 + uVar19 * 4 + 0x10);
    func_0x00e97d5c(&uStack_38,9,bw);
    (*(code *)*puStack_34)(uStack_38,uVar1);
    pUVar8 = __this->user;
    uVar19 = uVar19 + 1;
    if (pUVar8 == (UserState *)0x0) break;
LAB_0016c398:
    pvVar18 = pUVar8->avatar;
    if (pvVar18 == (void *)0x0) break;
  }
  goto LAB_0016c95a;
  while( true ) {
    func_0x00e97d5c(&uStack_38,0x14);
    iVar9 = (*(code *)*puStack_34)(uStack_38);
    pUVar8 = __this->user;
    if (pUVar8 == (UserState *)0x0) goto LAB_0016c95a;
    if (iVar9 <= iVar7) goto LAB_0016c486;
    if (pUVar8->weaponList == (void *)0x0) goto LAB_0016c95a;
    func_0x00e97d5c(&uStack_38,0x1f);
    __this_00 = (Weapon *)(*(code *)*puStack_34)(uStack_38,iVar7);
    if (__this_00 == (Weapon *)0x0) goto LAB_0016c95a;
    bVar5 = Weapon::get_Level(__this_00,(void *)0x0);
    func_0x00e97d5c(&uStack_38,9,bw);
    (*(code *)*puStack_34)(uStack_38,bVar5);
    pUVar8 = __this->user;
    iVar7 = iVar7 + 1;
    if (pUVar8 == (UserState *)0x0) break;
LAB_0016c416:
    if (pUVar8->weaponList == (void *)0x0) goto LAB_0016c95a;
  }
LAB_0016c482:
  func_0x00e899f0();
  pUVar8 = extraout_r1;
LAB_0016c486:
  pvVar18 = pUVar8->armorList;
  if (pvVar18 != (void *)0x0) {
    func_0x00e97d5c(&uStack_38,0x14,pvVar18);
    uVar6 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0xd,bw);
    (*(code *)*puStack_34)(uStack_38,uVar6);
    iVar7 = 0;
    while( true ) {
      func_0x00e97d5c(&uStack_38,0x14,pvVar18);
      iVar9 = (*(code *)*puStack_34)(uStack_38);
      if (iVar9 <= iVar7) break;
      func_0x00e97d5c(&uStack_38,0x1f,pvVar18);
      iVar9 = (*(code *)*puStack_34)(uStack_38,iVar7);
      if (iVar9 == 0) goto LAB_0016c95a;
      func_0x00e97d5c(&uStack_38,0x14,iVar9);
      uVar6 = (*(code *)*puStack_34)(uStack_38);
      func_0x00e97d5c(&uStack_38,0xd,bw);
      (*(code *)*puStack_34)(uStack_38,uVar6);
      iVar20 = 0;
      while( true ) {
        func_0x00e97d5c(&uStack_38,0x14,iVar9);
        iVar10 = (*(code *)*puStack_34)(uStack_38);
        if (iVar10 <= iVar20) break;
        func_0x00e97d5c(&uStack_38,0x1f,iVar9);
        __this_01 = (Armor *)(*(code *)*puStack_34)(uStack_38,iVar20);
        if (__this_01 == (Armor *)0x0) goto LAB_0016c95a;
        bVar5 = Armor::get_Level(__this_01,(void *)0x0);
        func_0x00e97d5c(&uStack_38,9,bw);
        (*(code *)*puStack_34)(uStack_38,bVar5);
        iVar20 = iVar20 + 1;
      }
      iVar7 = iVar7 + 1;
    }
    pUVar8 = __this->user;
    pSVar11 = (System_Array *)0x0;
    if (pUVar8 != (UserState *)0x0) {
      pSVar11 = (System_Array *)pUVar8->stageState;
    }
    if (pUVar8 != (UserState *)0x0 && pSVar11 != (System_Array *)0x0) {
      iVar7 = System.Array::GetLength(pSVar11,0,(void *)0x0);
      func_0x00e97d5c(&uStack_38,0xd,bw);
      (*(code *)*puStack_34)(uStack_38,iVar7);
      pUVar8 = __this->user;
      pSVar11 = (System_Array *)0x0;
      if (pUVar8 != (UserState *)0x0) {
        pSVar11 = (System_Array *)pUVar8->stageState;
      }
      if (pUVar8 != (UserState *)0x0 && pSVar11 != (System_Array *)0x0) {
        iVar7 = System.Array::GetLength(pSVar11,1,(void *)0x0);
        func_0x00e97d5c(&uStack_38,0xd,bw);
        (*(code *)*puStack_34)(uStack_38,iVar7);
        pUVar8 = __this->user;
        if (pUVar8 != (UserState *)0x0) {
          iVar7 = 0;
LAB_0016c5e6:
          if ((System_Array *)pUVar8->stageState == (System_Array *)0x0) goto LAB_0016c95a;
          pSVar11 = (System_Array *)
                    System.Array::GetLength((System_Array *)pUVar8->stageState,0,(void *)0x0);
          pUVar8 = __this->user;
          if (iVar7 < (int)pSVar11) {
            if (pUVar8 != (UserState *)0x0) goto code_r0x0016c604;
            goto LAB_0016c95e;
          }
          if (pUVar8 != (UserState *)0x0) {
            pSVar11 = (System_Array *)pUVar8->storageInfo;
          }
          if (pUVar8 == (UserState *)0x0 || pSVar11 == (System_Array *)0x0) goto LAB_0016c95a;
          iVar7 = System.Array::GetLength(pSVar11,0,(void *)0x0);
          func_0x00e97d5c(&uStack_38,0xd,bw);
          (*(code *)*puStack_34)(uStack_38,iVar7);
          pUVar8 = __this->user;
          pSVar11 = (System_Array *)0x0;
          if (pUVar8 != (UserState *)0x0) {
            pSVar11 = (System_Array *)pUVar8->storageInfo;
          }
          if (pUVar8 == (UserState *)0x0 || pSVar11 == (System_Array *)0x0) goto LAB_0016c95a;
          iVar7 = System.Array::GetLength(pSVar11,1,(void *)0x0);
          func_0x00e97d5c(&uStack_38,0xd,bw);
          (*(code *)*puStack_34)(uStack_38,iVar7);
          if (__this->user == (UserState *)0x0) goto LAB_0016c95a;
          pSVar11 = (System_Array *)__this->user->storageInfo;
          if (pSVar11 == (System_Array *)0x0) goto LAB_0016c962;
          iVar7 = 0;
          while( true ) {
            iVar20 = 0;
            iVar9 = System.Array::GetLength(pSVar11,0,(void *)0x0);
            if (iVar9 <= iVar7) break;
            for (; iVar9 = System.Array::GetLength(pSVar11,1,(void *)0x0), iVar20 < iVar9;
                iVar20 = iVar20 + 1) {
              uVar1 = *(undefined1 *)
                       ((int)&pSVar11[2].klass +
                       (iVar7 * *(int *)((int)pSVar11[1].klass + 8) + iVar20) *
                       *(int *)((int)pSVar11->klass + 0x80));
              func_0x00e97d5c(&uStack_38,9,bw);
              (*(code *)*puStack_34)(uStack_38,uVar1);
            }
            iVar7 = iVar7 + 1;
          }
          pUVar8 = __this->user;
          pvVar18 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e1d4);
          System.Object::_ctor(pvVar18,(void *)0x0);
          *(UserState **)((int)pvVar18 + 8) = pUVar8;
          if (pvVar18 != (void *)0x0) {
            func_0x00e97d5c(&uStack_38,4,pvVar18);
            (*(code *)*puStack_34)(uStack_38,bw);
            if (__this->user == (UserState *)0x0) goto LAB_0016c95a;
            pOVar16 = __this->user-><OperInfo>k__BackingField;
            pvVar18 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e334);
            System.Object::_ctor(pvVar18,(void *)0x0);
            *(OperatingInfo **)((int)pvVar18 + 8) = pOVar16;
            if (pvVar18 != (void *)0x0) {
              func_0x00e97d5c(&uStack_38,4,pvVar18);
              (*(code *)*puStack_34)(uStack_38,bw);
              pUVar8 = __this->user;
              pvVar18 = (void *)0x0;
              if (pUVar8 != (UserState *)0x0) {
                pvVar18 = pUVar8->succSoloBoss;
              }
              if (pUVar8 != (UserState *)0x0 && pvVar18 != (void *)0x0) {
                uVar6 = *(undefined4 *)((int)pvVar18 + 0xc);
                func_0x00e97d5c(&uStack_38,0xd,bw);
                (*(code *)*puStack_34)(uStack_38,uVar6);
                pUVar8 = __this->user;
                if (pUVar8 != (UserState *)0x0) {
                  uVar19 = 0;
                  while (pvVar18 = pUVar8->succSoloBoss, pvVar18 != (void *)0x0) {
                    if ((int)*(uint *)((int)pvVar18 + 0xc) <= (int)uVar19) {
                      if (pUVar8->succCoopBoss != (void *)0x0) {
                        uVar6 = *(undefined4 *)((int)pUVar8->succCoopBoss + 0xc);
                        func_0x00e97d5c(&uStack_38,0xd,bw);
                        (*(code *)*puStack_34)(uStack_38,uVar6);
                        pUVar8 = __this->user;
                        if (pUVar8 != (UserState *)0x0) {
                          uVar19 = 0;
                          goto LAB_0016c85e;
                        }
                      }
                      break;
                    }
                    if (*(uint *)((int)pvVar18 + 0xc) <= uVar19) {
                      func_0x00e89b48();
                      func_0x00e89944();
                    }
                    uVar1 = *(undefined1 *)((int)pvVar18 + uVar19 + 0x10);
                    func_0x00e97d5c(&uStack_38,9,bw);
                    (*(code *)*puStack_34)(uStack_38,uVar1);
                    pUVar8 = __this->user;
                    uVar19 = uVar19 + 1;
                    if (pUVar8 == (UserState *)0x0) break;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  goto LAB_0016c95a;
code_r0x0016c604:
  iVar9 = 0;
  while( true ) {
    if ((System_Array *)pUVar8->stageState == (System_Array *)0x0) goto LAB_0016c95a;
    iVar20 = System.Array::GetLength((System_Array *)pUVar8->stageState,1,(void *)0x0);
    if (iVar20 <= iVar9) break;
    pUVar8 = __this->user;
    piVar12 = (int *)0x0;
    if (pUVar8 != (UserState *)0x0) {
      piVar12 = (int *)pUVar8->stageState;
    }
    if (pUVar8 == (UserState *)0x0 || piVar12 == (int *)0x0) goto LAB_0016c95a;
    uVar1 = *(undefined1 *)
             ((int)piVar12 +
             (iVar7 * *(int *)(piVar12[2] + 8) + iVar9) * *(int *)(*piVar12 + 0x80) + 0x10);
    func_0x00e97d5c(&uStack_38,9,bw);
    (*(code *)*puStack_34)(uStack_38,uVar1);
    pUVar8 = __this->user;
    iVar9 = iVar9 + 1;
    if (pUVar8 == (UserState *)0x0) goto LAB_0016c95e;
  }
  pUVar8 = __this->user;
  iVar7 = iVar7 + 1;
  if (pUVar8 == (UserState *)0x0) goto LAB_0016c95a;
  goto LAB_0016c5e6;
LAB_0016c85e:
  pvVar18 = pUVar8->succCoopBoss;
  if (pvVar18 == (void *)0x0) goto LAB_0016c95a;
  if ((int)*(uint *)((int)pvVar18 + 0xc) <= (int)uVar19) {
    if (pUVar8->succCoopBossGetMithril != (void *)0x0) {
      uVar6 = *(undefined4 *)((int)pUVar8->succCoopBossGetMithril + 0xc);
      func_0x00e97d5c(&uStack_38,0xd,bw);
      (*(code *)*puStack_34)(uStack_38,uVar6);
      pUVar8 = __this->user;
      if (pUVar8 != (UserState *)0x0) {
        uVar19 = 0;
        iVar7 = extraout_r2;
        pvVar18 = extraout_r3;
        goto LAB_0016c8c8;
      }
    }
    goto LAB_0016c95a;
  }
  if (*(uint *)((int)pvVar18 + 0xc) <= uVar19) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  uVar1 = *(undefined1 *)((int)pvVar18 + uVar19 + 0x10);
  func_0x00e97d5c(&uStack_38,9,bw);
  (*(code *)*puStack_34)(uStack_38,uVar1);
  pUVar8 = __this->user;
  uVar19 = uVar19 + 1;
  if (pUVar8 == (UserState *)0x0) goto LAB_0016c95a;
  goto LAB_0016c85e;
  while( true ) {
    if ((int)*(uint *)((int)pvVar17 + 0xc) <= (int)uVar19) {
      SStack_44._ticks = (pUVar8->soloSuccBossTime).ticks._ticks;
      iStack_3c = (pUVar8->soloSuccBossTime).kind;
      SVar3._ticks._4_4_ = 0;
      SVar3._ticks._0_4_ = &SStack_44;
      __this_03.kind = iVar7;
      __this_03.ticks._ticks = SVar3._ticks;
      pSVar13 = System.DateTime::ToShortDateString(__this_03,pvVar18);
      func_0x00e97d5c(&uStack_38,0xf,bw);
      (*(code *)*puStack_34)(uStack_38,pSVar13);
      pUVar8 = __this->user;
      __this_02 = (AchievementState *)0x0;
      if (pUVar8 != (UserState *)0x0) {
        __this_02 = pUVar8-><Achievement>k__BackingField;
      }
      if (pUVar8 != (UserState *)0x0 && __this_02 != (AchievementState *)0x0) {
        AchievementState::Save(__this_02,bw,(void *)0x0);
        return;
      }
      break;
    }
    if (*(uint *)((int)pvVar17 + 0xc) <= uVar19) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    uVar1 = *(undefined1 *)((int)pvVar17 + uVar19 + 0x10);
    func_0x00e97d5c(&uStack_38,9,bw);
    (*(code *)*puStack_34)(uStack_38,uVar1);
    pUVar8 = __this->user;
    uVar19 = uVar19 + 1;
    iVar7 = extraout_r2_00;
    pvVar18 = extraout_r3_00;
    if (pUVar8 == (UserState *)0x0) break;
LAB_0016c8c8:
    pvVar17 = pUVar8->succCoopBossGetMithril;
    if (pvVar17 == (void *)0x0) break;
  }
LAB_0016c95a:
  func_0x00e899f0();
LAB_0016c95e:
  func_0x00e899f0();
LAB_0016c962:
  func_0x00e899f0();
  return;
}



// void Record122__LoadData (Record122_o* __this, System_IO_BinaryReader_o* br, const MethodInfo* method);
// RVA 0x168990

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Record122::LoadData(Record122 *__this,System_IO_BinaryReader *br,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  bool bVar4;
  bool isPlay;
  bool isPlay_00;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  bool bVar9;
  bool bVar10;
  undefined1 uVar11;
  short sVar12;
  short sVar13;
  short sVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  void *pvVar25;
  void *armorIDs;
  void *ownedWeapons;
  void *ownedHeads;
  void *ownedBodies;
  void *ownedArms;
  void *ownedFeet;
  void *ownedBag;
  int *stages;
  int iVar26;
  int *storage;
  void *succBoss;
  void *succBossGetMithril;
  System_String *s;
  AchievementState *__this_00;
  UserState *extraout_r0;
  void *pvVar27;
  void *extraout_r1;
  int iVar28;
  void *method_00;
  void *method_01;
  void *method_02;
  void *method_03;
  void *method_04;
  void *method_05;
  void *method_06;
  void *method_07;
  void *method_08;
  void *method_09;
  void *method_10;
  void *method_11;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  undefined4 uVar29;
  uint uVar30;
  undefined4 uVar31;
  UserState *pUVar32;
  OperatingInfo *pOVar33;
  int iVar34;
  int iVar35;
  UserState *pUVar36;
  float volume;
  float volume_00;
  undefined8 uVar37;
  undefined8 uVar38;
  longlong lVar39;
  undefined8 uVar40;
  void *in_stack_ffffff20;
  System_DateTime SStack_44;
  undefined4 uStack_38;
  undefined4 *puStack_34;
  
  if (cRam0141d8d0 == '\0') {
    uVar15 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar15;
    uVar15 = func_0x00e8e7f8(0x132);
    *(undefined4 *)PTR_DAT_0127ca38 = uVar15;
    uVar15 = func_0x00e8e7f8(0x28b);
    *(undefined4 *)PTR_DAT_0127d124 = uVar15;
    uVar15 = func_0x00e8e7f8(0x28f);
    *(undefined4 *)PTR_DAT_0127e1d4 = uVar15;
    uVar15 = func_0x00e8e7f8(0x293);
    *(undefined4 *)PTR_DAT_0127e334 = uVar15;
    uVar15 = func_0x00e8e7f8(10);
    *(undefined4 *)PTR_DAT_0127c1ec = uVar15;
    uVar15 = func_0x00e8e7f8(0x28c);
    *(undefined4 *)PTR_DAT_0127e1c4 = uVar15;
    cRam0141d8d0 = '\x01';
  }
  if (br != (System_IO_BinaryReader *)0x0) {
    func_0x00e97d5c(&uStack_38,0xc,br);
    bVar4 = (bool)(*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0xc,br);
    isPlay = (bool)(*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0xc,br);
    isPlay_00 = (bool)(*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0x13,br);
    uVar15 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0x13,br);
    uVar16 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0x13,br);
    iVar17 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0x13,br);
    iVar18 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0xd,br);
    iVar19 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0x13,br);
    iVar20 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0x13,br);
    iVar21 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0x13,br);
    iVar22 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0xd,br);
    bVar5 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0xd,br);
    bVar6 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0xd,br);
    bVar7 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0xd,br);
    bVar8 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0xd,br);
    iVar23 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0x14,br);
    lVar39 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0x12,br);
    sVar12 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0x12,br);
    sVar13 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0x12,br);
    sVar14 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0xc,br);
    bVar9 = (bool)(*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0xc,br);
    bVar10 = (bool)(*(code *)*puStack_34)(uStack_38);
    puVar2 = PTR_DAT_0127cb44;
    iVar24 = *(int *)PTR_DAT_0127cb44;
    if (((*(byte *)(iVar24 + 0xad) & 1) != 0) && (*(int *)(iVar24 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar24 = *(int *)puVar2;
    }
    puVar1 = PTR_DAT_0127ca38;
    uVar29 = *(undefined4 *)(*(int *)(iVar24 + 0x50) + 4);
    uVar31 = *(undefined4 *)PTR_DAT_0127ca38;
    func_0x00e87108(uVar31);
    pvVar25 = (void *)func_0x00e860a0(uVar31,uVar29);
    if (iVar19 != 0) {
      uVar30 = 0;
      do {
        func_0x00e97d5c(&uStack_38,0xd,br);
        uVar11 = (*(code *)*puStack_34)(uStack_38);
        if (pvVar25 == (void *)0x0) goto LAB_0016d5d6;
        if (*(uint *)((int)pvVar25 + 0xc) <= uVar30) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        *(undefined1 *)((int)pvVar25 + uVar30 + 0x10) = uVar11;
        uVar30 = uVar30 + 1;
      } while ((int)uVar30 < iVar19);
    }
    iVar24 = *(int *)puVar2;
    if (((*(byte *)(iVar24 + 0xad) & 1) != 0) && (*(int *)(iVar24 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar24 = *(int *)puVar2;
    }
    uVar29 = *(undefined4 *)(*(int *)(iVar24 + 0x50) + 8);
    uVar31 = *(undefined4 *)puVar1;
    func_0x00e87108(uVar31);
    armorIDs = (void *)func_0x00e860a0(uVar31,uVar29);
    func_0x00e97d5c(&uStack_38,0x13,br);
    iVar24 = (*(code *)*puStack_34)(uStack_38);
    if (0 < iVar24) {
      uVar30 = 0;
      do {
        func_0x00e97d5c(&uStack_38,0xd,br);
        uVar11 = (*(code *)*puStack_34)(uStack_38);
        if (armorIDs == (void *)0x0) goto LAB_0016d5d6;
        if (*(uint *)((int)armorIDs + 0xc) <= uVar30) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        *(undefined1 *)((int)armorIDs + uVar30 + 0x10) = uVar11;
        uVar30 = uVar30 + 1;
      } while ((int)uVar30 < iVar24);
    }
    uVar29 = *(undefined4 *)puVar1;
    func_0x00e87108(uVar29);
    ownedWeapons = (void *)func_0x00e860a0(uVar29,0x2f);
    func_0x00e97d5c(&uStack_38,0x13,br);
    iVar24 = (*(code *)*puStack_34)(uStack_38);
    if (0 < iVar24) {
      uVar30 = 0;
      do {
        func_0x00e97d5c(&uStack_38,0xd,br);
        uVar11 = (*(code *)*puStack_34)(uStack_38);
        if (ownedWeapons == (void *)0x0) goto LAB_0016d5d6;
        if (*(uint *)((int)ownedWeapons + 0xc) <= uVar30) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        *(undefined1 *)((int)ownedWeapons + uVar30 + 0x10) = uVar11;
        uVar30 = uVar30 + 1;
      } while ((int)uVar30 < iVar24);
    }
    iVar24 = *(int *)puVar2;
    if (((*(byte *)(iVar24 + 0xad) & 1) != 0) && (*(int *)(iVar24 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar24 = *(int *)puVar2;
    }
    uVar37 = FixedToFP(CONCAT44(uVar15,uVar15),0,0,0,0x20);
    uVar38 = FixedToFP(CONCAT44(uVar16,uVar16),0,0,0,0x20);
    uVar16 = *(undefined4 *)puVar1;
    uVar15 = *(undefined4 *)(*(int *)(iVar24 + 0x50) + 0x34);
    func_0x00e87108(uVar16);
    ownedHeads = (void *)func_0x00e860a0(uVar16,uVar15);
    uVar15 = *(undefined4 *)puVar1;
    uVar16 = *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x38);
    func_0x00e87108(uVar15);
    ownedBodies = (void *)func_0x00e860a0(uVar15,uVar16);
    uVar15 = *(undefined4 *)puVar1;
    uVar16 = *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x3c);
    func_0x00e87108(uVar15);
    ownedArms = (void *)func_0x00e860a0(uVar15,uVar16);
    uVar15 = *(undefined4 *)puVar1;
    uVar16 = *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x40);
    func_0x00e87108(uVar15);
    ownedFeet = (void *)func_0x00e860a0(uVar15,uVar16);
    uVar15 = *(undefined4 *)puVar1;
    uVar16 = *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x44);
    func_0x00e87108(uVar15);
    ownedBag = (void *)func_0x00e860a0(uVar15,uVar16);
    func_0x00e97d5c(&uStack_38,0x13,br);
    (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0x13,br);
    iVar24 = (*(code *)*puStack_34)(uStack_38);
    for (uVar30 = 0; (int)uVar30 < iVar24; uVar30 = uVar30 + 1) {
      func_0x00e97d5c(&uStack_38,0xd,br);
      uVar11 = (*(code *)*puStack_34)(uStack_38);
      if (ownedHeads == (void *)0x0) goto LAB_0016d5d6;
      if (*(uint *)((int)ownedHeads + 0xc) <= uVar30) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      *(undefined1 *)((int)ownedHeads + uVar30 + 0x10) = uVar11;
    }
    func_0x00e97d5c(&uStack_38,0x13,br);
    iVar24 = (*(code *)*puStack_34)(uStack_38);
    for (uVar30 = 0; (int)uVar30 < iVar24; uVar30 = uVar30 + 1) {
      func_0x00e97d5c(&uStack_38,0xd,br);
      uVar11 = (*(code *)*puStack_34)(uStack_38);
      if (ownedBodies == (void *)0x0) goto LAB_0016d5d6;
      if (*(uint *)((int)ownedBodies + 0xc) <= uVar30) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      *(undefined1 *)((int)ownedBodies + uVar30 + 0x10) = uVar11;
    }
    func_0x00e97d5c(&uStack_38,0x13,br);
    iVar24 = (*(code *)*puStack_34)(uStack_38);
    for (uVar30 = 0; (int)uVar30 < iVar24; uVar30 = uVar30 + 1) {
      func_0x00e97d5c(&uStack_38,0xd,br);
      uVar11 = (*(code *)*puStack_34)(uStack_38);
      if (ownedArms == (void *)0x0) goto LAB_0016d5d6;
      if (*(uint *)((int)ownedArms + 0xc) <= uVar30) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      *(undefined1 *)((int)ownedArms + uVar30 + 0x10) = uVar11;
    }
    func_0x00e97d5c(&uStack_38,0x13,br);
    iVar24 = (*(code *)*puStack_34)(uStack_38);
    for (uVar30 = 0; (int)uVar30 < iVar24; uVar30 = uVar30 + 1) {
      func_0x00e97d5c(&uStack_38,0xd,br);
      uVar11 = (*(code *)*puStack_34)(uStack_38);
      if (ownedFeet == (void *)0x0) goto LAB_0016d5d6;
      if (*(uint *)((int)ownedFeet + 0xc) <= uVar30) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      *(undefined1 *)((int)ownedFeet + uVar30 + 0x10) = uVar11;
    }
    func_0x00e97d5c(&uStack_38,0x13,br);
    iVar24 = (*(code *)*puStack_34)(uStack_38);
    if (0 < iVar24) {
      uVar30 = 0;
      do {
        func_0x00e97d5c(&uStack_38,0xd,br);
        uVar11 = (*(code *)*puStack_34)(uStack_38);
        if (ownedBag == (void *)0x0) goto LAB_0016d5d6;
        if (*(uint *)((int)ownedBag + 0xc) <= uVar30) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        *(undefined1 *)((int)ownedBag + uVar30 + 0x10) = uVar11;
        uVar30 = uVar30 + 1;
      } while ((int)uVar30 < iVar24);
    }
    iVar24 = *(int *)puVar2;
    if (((*(byte *)(iVar24 + 0xad) & 1) != 0) && (*(int *)(iVar24 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar24 = *(int *)puVar2;
    }
    puVar3 = PTR_DAT_0127d124;
    uVar29 = *(undefined4 *)(*(int *)(iVar24 + 0x50) + 0x50);
    uVar16 = *(undefined4 *)(*(int *)(iVar24 + 0x50) + 0x54);
    uVar15 = *(undefined4 *)PTR_DAT_0127d124;
    func_0x00e87108(uVar15);
    stages = (int *)func_0x00e86138(uVar15,uVar29,uVar16);
    func_0x00e97d5c(&uStack_38,0x13,br);
    iVar24 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0x13,br);
    iVar26 = (*(code *)*puStack_34)(uStack_38);
    if (0 < iVar24) {
      iVar35 = 0;
      do {
        if (0 < iVar26) {
          iVar34 = 0;
          do {
            func_0x00e97d5c(&uStack_38,0xd,br);
            uVar11 = (*(code *)*puStack_34)(uStack_38);
            if (stages == (int *)0x0) goto LAB_0016d5d6;
            iVar28 = iVar35 * *(int *)(stages[2] + 8) + iVar34;
            iVar34 = iVar34 + 1;
            *(undefined1 *)((int)stages + iVar28 * *(int *)(*stages + 0x80) + 0x10) = uVar11;
          } while (iVar34 < iVar26);
        }
        iVar35 = iVar35 + 1;
      } while (iVar35 < iVar24);
    }
    iVar24 = *(int *)puVar2;
    if (((*(byte *)(iVar24 + 0xad) & 1) != 0) && (*(int *)(iVar24 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar24 = *(int *)puVar2;
    }
    uVar15 = *(undefined4 *)puVar3;
    uVar11 = *(undefined1 *)(*(int *)(iVar24 + 0x50) + 0x75);
    func_0x00e87108(uVar15);
    storage = (int *)func_0x00e86138(uVar15,uVar11,2);
    func_0x00e97d5c(&uStack_38,0x13,br);
    iVar24 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0x13,br);
    uVar40 = (*(code *)*puStack_34)(uStack_38);
    pvVar27 = (void *)((ulonglong)uVar40 >> 0x20);
    if (0 < iVar24) {
      iVar26 = 0;
      do {
        if (0 < (int)uVar40) {
          iVar35 = 0;
          do {
            func_0x00e97d5c(&uStack_38,0xd,br);
            uVar11 = (*(code *)*puStack_34)(uStack_38);
            if (storage == (int *)0x0) goto LAB_0016d5d6;
            iVar34 = iVar26 * *(int *)(storage[2] + 8) + iVar35;
            iVar35 = iVar35 + 1;
            pvVar27 = (void *)(iVar34 * *(int *)(*storage + 0x80));
            *(undefined1 *)((int)(storage + 4) + (int)pvVar27) = uVar11;
          } while (iVar35 < (int)uVar40);
        }
        iVar26 = iVar26 + 1;
      } while (iVar26 < iVar24);
    }
    if (__this->user != (UserState *)0x0) {
      UserState::InitBattleStates(__this->user,pvVar27);
      pUVar32 = __this->user;
      pvVar27 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e1d4);
      System.Object::_ctor(pvVar27,(void *)0x0);
      *(UserState **)((int)pvVar27 + 8) = pUVar32;
      if (pvVar27 != (void *)0x0) {
        func_0x00e97d5c(&uStack_38,5,pvVar27);
        (*(code *)*puStack_34)(uStack_38,br);
        if (__this->user != (UserState *)0x0) {
          pOVar33 = __this->user-><OperInfo>k__BackingField;
          pvVar27 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e334);
          System.Object::_ctor(pvVar27,(void *)0x0);
          *(OperatingInfo **)((int)pvVar27 + 8) = pOVar33;
          if (pvVar27 != (void *)0x0) {
            func_0x00e97d5c(&uStack_38,5,pvVar27);
            (*(code *)*puStack_34)(uStack_38,br);
            iVar24 = *(int *)puVar2;
            if (((*(byte *)(iVar24 + 0xad) & 1) != 0) && (*(int *)(iVar24 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar24 = *(int *)puVar2;
            }
            uVar16 = *(undefined4 *)puVar1;
            uVar15 = *(undefined4 *)(*(int *)(iVar24 + 0x50) + 0x6c);
            func_0x00e87108(uVar16);
            pvVar27 = (void *)func_0x00e860a0(uVar16,uVar15);
            uVar15 = *(undefined4 *)puVar1;
            uVar16 = *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x70);
            func_0x00e87108(uVar15);
            succBoss = (void *)func_0x00e860a0(uVar15,uVar16);
            uVar15 = *(undefined4 *)puVar1;
            uVar16 = *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x70);
            func_0x00e87108(uVar15);
            succBossGetMithril = (void *)func_0x00e860a0(uVar15,uVar16);
            func_0x00e97d5c(&uStack_38,0x13);
            iVar24 = (*(code *)*puStack_34)(uStack_38);
            for (uVar30 = 0; (int)uVar30 < iVar24; uVar30 = uVar30 + 1) {
              func_0x00e97d5c(&uStack_38,0xd,br);
              uVar11 = (*(code *)*puStack_34)(uStack_38);
              if (pvVar27 == (void *)0x0) goto LAB_0016d5d6;
              if (*(uint *)((int)pvVar27 + 0xc) <= uVar30) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              *(undefined1 *)((int)pvVar27 + uVar30 + 0x10) = uVar11;
            }
            func_0x00e97d5c(&uStack_38,0x13,br);
            iVar24 = (*(code *)*puStack_34)(uStack_38);
            for (uVar30 = 0; (int)uVar30 < iVar24; uVar30 = uVar30 + 1) {
              func_0x00e97d5c(&uStack_38,0xd,br);
              uVar11 = (*(code *)*puStack_34)(uStack_38);
              if (succBoss == (void *)0x0) goto LAB_0016d5d6;
              if (*(uint *)((int)succBoss + 0xc) <= uVar30) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              *(undefined1 *)((int)succBoss + uVar30 + 0x10) = uVar11;
            }
            func_0x00e97d5c(&uStack_38,0x13,br);
            iVar24 = (*(code *)*puStack_34)(uStack_38);
            for (uVar30 = 0; (int)uVar30 < iVar24; uVar30 = uVar30 + 1) {
              func_0x00e97d5c(&uStack_38,0xd,br);
              uVar11 = (*(code *)*puStack_34)(uStack_38);
              if (succBossGetMithril == (void *)0x0) goto LAB_0016d5d6;
              if (*(uint *)((int)succBossGetMithril + 0xc) <= uVar30) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              *(undefined1 *)((int)succBossGetMithril + uVar30 + 0x10) = uVar11;
            }
            func_0x00e97d5c(&uStack_38,0x16,br);
            s = (System_String *)(*(code *)*puStack_34)(uStack_38);
            if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            System.DateTime::Parse(&SStack_44,(void *)0x0,s,(void *)0x0);
            pUVar36 = __this->user;
            __this_00 = (AchievementState *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e1c4);
            AchievementState::_ctor(__this_00,(void *)0x0);
            pUVar32 = extraout_r0;
            if (pUVar36 != (UserState *)0x0) {
              pUVar36-><Achievement>k__BackingField = __this_00;
              pUVar32 = __this->user;
            }
            if ((pUVar36 != (UserState *)0x0 && pUVar32 != (UserState *)0x0) &&
               (pUVar32-><Achievement>k__BackingField != (AchievementState *)0x0)) {
              AchievementState::Load(pUVar32-><Achievement>k__BackingField,br,(void *)0x0);
              pUVar32 = __this->user;
              if (pUVar32 != (UserState *)0x0) {
                pUVar32->bFirstLunchApp = bVar4;
                UserState::SetPlaySound(pUVar32,isPlay,method_00);
                if (__this->user != (UserState *)0x0) {
                  UserState::SetPlayMusic(__this->user,isPlay_00,method_01);
                  if (__this->user != (UserState *)0x0) {
                    UserState::SetSoundVolume(__this->user,volume,(void *)((float)uVar37 / 100.0));
                    if (__this->user != (UserState *)0x0) {
                      UserState::SetMusicVolume
                                (__this->user,volume_00,(void *)((float)uVar38 / 100.0));
                      if (__this->user != (UserState *)0x0) {
                        UserState::SetMithril(__this->user,iVar17,method_02);
                        if (__this->user != (UserState *)0x0) {
                          UserState::SetCash(__this->user,iVar18,method_03);
                          pUVar32 = __this->user;
                          if (pUVar32 != (UserState *)0x0) {
                            pUVar32->bagNum = (byte)iVar19;
                            pUVar32-><Enegy>k__BackingField = iVar20;
                            pUVar32->exp = iVar21;
                            pUVar32->saveNum = iVar22;
                            pUVar32->stageIdx = bVar5;
                            pUVar32->bossDate = lVar39;
                            pUVar32->subStageIdx = bVar6;
                            pUVar32->netStageIdx = bVar7;
                            pUVar32->timeSpan = bVar8;
                            pUVar32-><TouchInputSensitivity>k__BackingField = iVar23;
                            pUVar32->succBossStage = sVar12;
                            pUVar32->succBossStageGetMithril = sVar13;
                            pUVar32->completedLevelId = sVar14;
                            pUVar32->bTwitter = bVar9;
                            pUVar32->bFacebook = bVar10;
                            UserState::SetBagPosition(pUVar32,pvVar25,method_04);
                            if (__this->user != (UserState *)0x0) {
                              UserState::SetAvatar(__this->user,armorIDs,method_05);
                              if (__this->user != (UserState *)0x0) {
                                UserState::InitWeapons(__this->user,ownedWeapons,method_06);
                                if (__this->user != (UserState *)0x0) {
                                  UserState::InitArmors
                                            (__this->user,ownedHeads,ownedBodies,ownedArms,ownedFeet
                                             ,ownedBag,in_stack_ffffff20);
                                  if (__this->user != (UserState *)0x0) {
                                    UserState::SetStageState(__this->user,stages,method_07);
                                    if (__this->user != (UserState *)0x0) {
                                      UserState::SetStorageInfo(__this->user,storage,method_08);
                                      if (__this->user != (UserState *)0x0) {
                                        UserState::SetSuccSoloBoss(__this->user,pvVar27,method_09);
                                        if (__this->user != (UserState *)0x0) {
                                          UserState::SetSuccCoopBoss
                                                    (__this->user,succBoss,method_10);
                                          if (__this->user != (UserState *)0x0) {
                                            UserState::SetSuccCoopBossGetMithril
                                                      (__this->user,succBossGetMithril,method_11);
                                            pUVar36 = __this->user;
                                            pUVar32 = (UserState *)0x0;
                                            pvVar25 = extraout_r1;
                                            if (pUVar36 != (UserState *)0x0) {
                                              *(undefined4 *)
                                               &(pUVar36->soloSuccBossTime).ticks._ticks =
                                                   (undefined4)SStack_44.ticks._ticks;
                                              *(undefined4 *)
                                               ((int)&(pUVar36->soloSuccBossTime).ticks._ticks + 4)
                                                   = SStack_44.ticks._ticks._4_4_;
                                              (pUVar36->soloSuccBossTime).kind = SStack_44.kind;
                                              pUVar32 = __this->user;
                                              pvVar25 = (void *)SStack_44.kind;
                                            }
                                            if (pUVar36 != (UserState *)0x0 &&
                                                pUVar32 != (UserState *)0x0) {
                                              UserState::ReviseData(pUVar32,pvVar25);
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
LAB_0016d5d6:
  uVar37 = func_0x00e899f0();
  iVar17 = (int)((ulonglong)uVar37 >> 0x20);
  if (iVar17 != 0) {
    iVar18 = 0x10;
    while( true ) {
      uVar30 = iVar18 - 0x10;
      if ((int)*(uint *)(iVar17 + 0xc) <= (int)uVar30) {
        return;
      }
      iVar19 = *(int *)((int)uVar37 + 0x8c);
      if (*(uint *)(iVar17 + 0xc) <= uVar30) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (iVar19 == 0) break;
      if (*(uint *)(iVar19 + 0xc) <= uVar30) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      *(undefined1 *)(iVar19 + iVar18) = *(undefined1 *)(iVar17 + iVar18);
      iVar18 = iVar18 + 1;
    }
  }
  uVar37 = func_0x00e899f0();
  iVar17 = (int)((ulonglong)uVar37 >> 0x20);
  if (iVar17 != 0) {
    iVar18 = 0x10;
    while( true ) {
      uVar30 = iVar18 - 0x10;
      if ((int)*(uint *)(iVar17 + 0xc) <= (int)uVar30) {
        return;
      }
      iVar19 = *(int *)((int)uVar37 + 0x90);
      if (*(uint *)(iVar17 + 0xc) <= uVar30) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (iVar19 == 0) break;
      if (*(uint *)(iVar19 + 0xc) <= uVar30) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      *(undefined1 *)(iVar19 + iVar18) = *(undefined1 *)(iVar17 + iVar18);
      iVar18 = iVar18 + 1;
    }
  }
  uVar37 = func_0x00e899f0();
  iVar17 = (int)((ulonglong)uVar37 >> 0x20);
  if (iVar17 != 0) {
    iVar18 = 0x10;
    while( true ) {
      uVar30 = iVar18 - 0x10;
      if ((int)*(uint *)(iVar17 + 0xc) <= (int)uVar30) {
        return;
      }
      iVar19 = *(int *)((int)uVar37 + 0x94);
      if (*(uint *)(iVar17 + 0xc) <= uVar30) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (iVar19 == 0) break;
      if (*(uint *)(iVar19 + 0xc) <= uVar30) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      *(undefined1 *)(iVar19 + iVar18) = *(undefined1 *)(iVar17 + iVar18);
      iVar18 = iVar18 + 1;
    }
  }
  uVar37 = func_0x00e899f0();
  iVar17 = (int)uVar37;
  *(int *)(iVar17 + 0x98) = (int)((ulonglong)uVar37 >> 0x20);
  *(undefined4 *)(iVar17 + 0x9c) = extraout_r2;
  *(undefined4 *)(iVar17 + 0xa0) = extraout_r3;
  return;
}



