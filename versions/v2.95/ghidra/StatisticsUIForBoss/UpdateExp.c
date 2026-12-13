// StatisticsUIForBoss - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// bool StatisticsUIForBoss__UpdateExp (StatisticsUIForBoss_o* __this, const MethodInfo* method);
// RVA 0x268c28

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool StatisticsUIForBoss::UpdateExp(StatisticsUIForBoss *__this,void *method)

{
  int *piVar1;
  void **ppvVar2;
  System_DateTime d1;
  bool bVar3;
  char extraout_r0;
  undefined1 uVar4;
  int iVar5;
  Rank *pRVar6;
  UserState *pUVar7;
  undefined4 extraout_r0_00;
  undefined4 uVar8;
  UIMarquee *pUVar9;
  float extraout_r0_01;
  void *extraout_r0_02;
  undefined4 extraout_r0_03;
  undefined4 extraout_r0_04;
  Res2DManager *pRVar10;
  UIImage *__this_00;
  void *pvVar11;
  void *extraout_r1;
  void *method_00;
  undefined8 *puVar12;
  undefined4 extraout_r1_00;
  void *method_01;
  uint uVar13;
  int extraout_r2;
  int extraout_r2_00;
  int extraout_r2_01;
  int extraout_r2_02;
  undefined4 extraout_r2_03;
  char *pcVar14;
  bool bVar15;
  void *pvVar16;
  void *pvVar17;
  UserState *unaff_r6;
  UserState *pUVar18;
  undefined4 *******pppppppuVar19;
  uint uVar20;
  int iVar21;
  UnitUI *ui;
  int iVar22;
  int *piVar23;
  char cVar24;
  float fVar25;
  undefined4 extraout_s1;
  undefined8 uVar26;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  ulonglong uVar27;
  undefined8 uVar28;
  System_TimeSpan __this_01;
  undefined1 auStack_7c [64];
  undefined4 *******pppppppuStack_1c;
  undefined4 uStack_18;
  
  piVar23 = (int *)(auStack_7c + 0x68);
  cVar24 = '\0';
  if (__this->userState != (UserState *)0x0) {
    iVar5 = UserState::GetExp(__this->userState,(void *)0x0);
    if (iVar5 < __this->totalExp) {
      cVar24 = '\0';
      if (__this->player != (Player *)0x0) {
        iVar5 = Player::GetExp(__this->player,(void *)0x0);
        uVar28 = FixedToFP(CONCAT44(iVar5,iVar5),0,0,0,0x20);
        uVar28 = FloatVectorMult(uVar28,CONCAT44(extraout_s1,0x3ca3d70a),2,0x20);
        uVar28 = FPToFixed(uVar28,0,0,3,0x20);
        iVar5 = UnityEngine.Mathf::Max((void *)0x0,1,(int)uVar28,(void *)0x0);
        cVar24 = '\0';
        if (__this->userState != (UserState *)0x0) {
          UserState::AddExp(__this->userState,iVar5,(void *)0x0);
          goto LAB_0026cc7e;
        }
      }
    }
    else {
LAB_0026cc7e:
      cVar24 = '\0';
      if (__this->userState != (UserState *)0x0) {
        bVar15 = false;
        iVar5 = UserState::GetExp(__this->userState,(void *)0x0);
        pvVar11 = (void *)__this->totalExp;
        cVar24 = SBORROW4(iVar5,(int)pvVar11);
        if ((int)pvVar11 <= iVar5) {
          if (__this->userState == (UserState *)0x0) goto LAB_0026ccf4;
          UserState::SetExp(__this->userState,(int)pvVar11,(void *)0x0);
          bVar15 = true;
          pvVar11 = extraout_r1;
        }
        CalcExp(__this,pvVar11);
        unaff_r6 = __this->userState;
        if (unaff_r6 != (UserState *)0x0) {
          iVar5 = UserState::GetExp(unaff_r6,(void *)0x0);
          pRVar6 = UserState::GetRank(unaff_r6,iVar5,(void *)0x0);
          if (pRVar6 != (Rank *)0x0) {
            cVar24 = SBORROW4((uint)pRVar6->rankID,__this->curRank);
            if ((uint)pRVar6->rankID == __this->curRank) {
              return bVar15;
            }
            unaff_r6 = __this->userState;
            if (unaff_r6 != (UserState *)0x0) {
              iVar5 = UserState::GetExp(unaff_r6,(void *)0x0);
              pRVar6 = UserState::GetRank(unaff_r6,iVar5,(void *)0x0);
              if (pRVar6 != (Rank *)0x0) {
                __this->curRank = (uint)pRVar6->rankID;
                bVar3 = IsUnlockEquip(__this,method_00);
                __this->unlock = bVar3;
                return bVar15;
              }
            }
          }
        }
      }
    }
  }
LAB_0026ccf4:
  pUVar7 = (UserState *)func_0x00e899f0();
  pppppppuVar19 = (undefined4 *******)(auStack_7c + 0x74);
  if (cVar24 != '\0') {
    uStack_18 = 0x26ccf9;
    pppppppuVar19 = &pppppppuStack_1c;
    piVar23 = (int *)auStack_7c;
    __this = (StatisticsUIForBoss *)0x2030;
    unaff_r6 = pUVar7;
    pppppppuStack_1c = (undefined4 *******)(auStack_7c + 0x74);
  }
  pcVar14 = (char *)(((uint)__this & 0xffff | 0x11b0000) + 0x26cd18);
  if (*pcVar14 == '\x01') {
    iVar5 = *(int *)PTR_DAT_0127c1ec;
  }
  else {
    iVar5 = func_0x00e8e7f8(10);
    *(int *)PTR_DAT_0127c1ec = iVar5;
    *pcVar14 = '\x01';
  }
  piVar23[0xf] = 0;
  piVar23[0xe] = 0;
  if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  System.DateTime::get_Now((System_DateTime *)(piVar23 + 0xb),(void *)0x0,(void *)0x0);
  piVar1 = &unaff_r6->usemithrils;
  iVar5 = *piVar1;
  iVar21 = unaff_r6->discountstatus;
  pUVar7 = unaff_r6->discounttime;
  *piVar23 = piVar23[0xd];
  piVar23[1] = iVar5;
  piVar23[2] = iVar21;
  piVar23[3] = (int)pUVar7;
  piVar23[4] = 0;
  d1.kind = *piVar23;
  d1.ticks._ticks = *(longlong *)(piVar23 + 0xb);
  System.DateTime::op_Subtraction
            ((System_TimeSpan *)(piVar23 + 9),(void *)0x0,d1,*(System_DateTime *)(piVar23 + 1),
             (void *)piVar23[4]);
  piVar23[0xf] = piVar23[10];
  piVar23[0xe] = piVar23[9];
  iVar5 = unaff_r6->rewardNumber;
  if (iVar5 < 1) {
    return true;
  }
  if (unaff_r6->field_0xb9 == '\0') {
    __this_01._ticks._4_4_ = 0;
    __this_01._ticks._0_4_ = piVar23 + 0xe;
    System.TimeSpan::get_TotalSeconds(__this_01,method_01);
    if ((double)CONCAT44(__this_01._ticks._4_4_,extraout_r0_00) < 1.0) {
      return false;
    }
    iVar5 = unaff_r6->rewardNumber;
  }
  pvVar11 = (void *)(9 - iVar5);
  if (unaff_r6->showRewardRunningStatus != 0) {
    uVar28 = FixedToFP(CONCAT44(iVar5,iVar5),0,0,0,0x20);
    uVar8 = _powf(0x41200000,(int)uVar28);
    uVar28 = CONCAT44(uVar8,uVar8);
    uVar26 = FPToFixed(uVar28,0,0,3,0x20);
    ppvVar2 = &unaff_r6->succCoopBoss;
    pUVar18 = *ppvVar2;
    pvVar17 = (void *)uVar26;
    uVar8 = ___modsi3(unaff_r6->rewardAdsName,pvVar17);
    iVar5 = ___divsi3(uVar8,(int)pvVar17 / 10);
    piVar23[5] = iVar5;
    pUVar7 = unaff_r6;
    if (pUVar18 == (UserState *)0x0) goto LAB_0026d0de;
    if (pUVar18->serverVersion <= pvVar11) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pUVar9 = *(UIMarquee **)((int)pUVar18 + (int)pvVar11 * 4 + 0x10);
    if (pUVar9 == (UIMarquee *)0x0) goto LAB_0026d0de;
    fVar25 = UIMarquee::GetVelocity(pUVar9,(void *)0x0);
    uVar26 = CONCAT44(extraout_s1_00,fVar25);
    pvVar16 = *ppvVar2;
    pvVar17 = (void *)0x0;
    pUVar18 = unaff_r6;
    if (pvVar16 == (void *)0x0) goto LAB_0026d0de;
    if (*(void **)((int)pvVar16 + 0xc) <= pvVar11) {
      func_0x00e89b48();
      uVar8 = func_0x00e89944();
      uVar26 = CONCAT44(extraout_s1_01,uVar8);
    }
    iVar5 = *(int *)((int)pvVar16 + (int)pvVar11 * 4 + 0x10);
    if (iVar5 != 0) {
      uVar28 = CONCAT44(piVar23[5],piVar23[5]);
      uVar26 = CONCAT44((int)((ulonglong)uVar26 >> 0x20),*(undefined4 *)(iVar5 + 0x48));
    }
    uVar28 = FixedToFP(uVar28,0,0,0,0x20);
    uVar28 = FloatVectorMult(uVar28,uVar26,2,0x20);
    pvVar17 = *ppvVar2;
    if (pvVar17 == (void *)0x0) goto LAB_0026d0de;
    if (*(void **)((int)pvVar17 + 0xc) <= pvVar11) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pUVar9 = *(UIMarquee **)((int)pvVar17 + (int)pvVar11 * 4 + 0x10);
    if (pUVar9 == (UIMarquee *)0x0) goto LAB_0026d0de;
    uVar27 = FPToFixed(uVar28,0,0,3,0x20);
    UIMarquee::GetMarqueePos(pUVar9,(void *)0x0);
    pvVar17 = *ppvVar2;
    if (pvVar17 == (void *)0x0) goto LAB_0026d0de;
    uVar28 = FixedToFP((uVar27 << 0x20) + (uVar27 & 0xffffffff),0,0,0,0x20);
    if ((float)uVar28 <= extraout_r0_01) {
      if (*(void **)((int)pvVar17 + 0xc) <= pvVar11) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar9 = *(UIMarquee **)((int)pvVar17 + (int)pvVar11 * 4 + 0x10);
      if (pUVar9 == (UIMarquee *)0x0) goto LAB_0026d0de;
      UIMarquee::GetMarqueePos(pUVar9,(void *)0x0);
      uVar28 = FloatVectorSub(CONCAT44(extraout_r0_04,extraout_r0_04),uVar28,2,0x20);
    }
    else {
      if (*(void **)((int)pvVar17 + 0xc) <= pvVar11) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar9 = *(UIMarquee **)((int)pvVar17 + (int)pvVar11 * 4 + 0x10);
      if (pUVar9 == (UIMarquee *)0x0) goto LAB_0026d0de;
      UIMarquee::GetMarqueeMaxPos(pUVar9,(void *)0x0);
      pUVar18 = *ppvVar2;
      pvVar17 = extraout_r0_02;
      if (pUVar18 == (UserState *)0x0) goto LAB_0026d0de;
      if (pUVar18->serverVersion <= pvVar11) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar9 = *(UIMarquee **)((int)pUVar18 + (int)pvVar11 * 4 + 0x10);
      if (pUVar9 == (UIMarquee *)0x0) goto LAB_0026d0de;
      uVar28 = FloatVectorSub(CONCAT44(extraout_r0_02,extraout_r0_02),uVar28,2,0x20);
      UIMarquee::GetMarqueePos(pUVar9,(void *)0x0);
      uVar28 = FloatVectorAdd(uVar28,CONCAT44(extraout_r0_03,extraout_r0_03),2);
    }
    uVar28 = FPToFixed(uVar28,0,0,3,0x20);
    pvVar17 = *ppvVar2;
    pUVar18 = unaff_r6;
    if (pvVar17 == (void *)0x0) goto LAB_0026d0de;
    if ((int)uVar28 == 0) {
      if (*(void **)((int)pvVar17 + 0xc) <= pvVar11) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar9 = *(UIMarquee **)((int)pvVar17 + (int)pvVar11 * 4 + 0x10);
      if (pUVar9 == (UIMarquee *)0x0) goto LAB_0026d0de;
      UIMarquee::SetSelection(pUVar9,piVar23[5],(void *)0x0);
      pvVar17 = *ppvVar2;
      if (pvVar17 == (void *)0x0) goto LAB_0026d0de;
      if (*(void **)((int)pvVar17 + 0xc) <= pvVar11) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar9 = *(UIMarquee **)((int)pvVar17 + (int)pvVar11 * 4 + 0x10);
      if (pUVar9 == (UIMarquee *)0x0) goto LAB_0026d0de;
      UIMarquee::Stop(pUVar9,(void *)0x0);
    }
    else {
      if (*(void **)((int)pvVar17 + 0xc) <= pvVar11) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar9 = *(UIMarquee **)((int)pvVar17 + (int)pvVar11 * 4 + 0x10);
      if (pUVar9 == (UIMarquee *)0x0) goto LAB_0026d0de;
      uVar28 = FixedToFP(uVar28,0,0,0,0x20);
      *piVar23 = 0;
      fVar25 = (float)uVar28 / 10.0;
      UIMarquee::Play(pUVar9,fVar25,(float)((ulonglong)uVar28 >> 0x20),(int)-fVar25,
                      (void *)0x41200000);
    }
    unaff_r6->showRewardRunningStatus = 0;
  }
  pvVar17 = unaff_r6->succCoopBoss;
  pUVar18 = unaff_r6;
  if (pvVar17 != (void *)0x0) {
    if (*(void **)((int)pvVar17 + 0xc) <= pvVar11) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    piVar23[5] = (int)piVar1;
    pUVar9 = *(UIMarquee **)((int)pvVar17 + (int)pvVar11 * 4 + 0x10);
    if (pUVar9 != (UIMarquee *)0x0) {
      iVar5 = UIMarquee::GetSelection(pUVar9,(void *)0x0);
      pvVar11 = unaff_r6->rewardAdsName;
      iVar22 = unaff_r6->rewardNumber;
      uVar28 = FixedToFP(CONCAT44(iVar22,iVar22),0,0,0,0x20);
      uVar8 = _powf(0x41200000,(int)uVar28);
      uVar28 = FPToFixed(CONCAT44(uVar8,uVar8),0,0,3,0x20);
      uVar8 = ___modsi3(pvVar11,(int)uVar28);
      iVar21 = ___divsi3(uVar8,(int)uVar28 / 10);
      if (iVar5 != iVar21) {
        return false;
      }
      unaff_r6->rewardNumber = iVar22 + -1;
      unaff_r6->showRewardRunningStatus = 1;
      if (0 < iVar22 + -1) {
        return false;
      }
      *(void **)&unaff_r6->showRewardMsg = pvVar11;
      if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      System.DateTime::get_Now((System_DateTime *)(piVar23 + 6),(void *)0x0,(void *)0x0);
      puVar12 = (undefined8 *)piVar23[5];
      uVar28 = *(undefined8 *)(piVar23 + 6);
      *(int *)(puVar12 + 1) = piVar23[8];
      *puVar12 = uVar28;
      return true;
    }
  }
LAB_0026d0de:
  pvVar16 = (void *)func_0x00e899f0();
  piVar23[-1] = 0x26d0e3;
  piVar23[-2] = (int)pppppppuVar19;
  piVar23[-3] = (int)pUVar18;
  piVar23[-4] = (int)pvVar17;
  piVar23[-5] = (int)pvVar11;
  piVar23[-6] = (int)pUVar7;
  piVar23[-7] = (int)&unaff_r6->succCoopBoss;
  piVar23[-8] = (int)piVar1;
  if (cRam0141ed44 == '\0') {
    uVar8 = func_0x00e8e7f8(0x3d9);
    *(undefined4 *)PTR_DAT_0127eee8 = uVar8;
    cRam0141ed44 = '\x01';
  }
  pvVar11 = *(void **)((int)pvVar16 + 0xb4);
  pRVar10 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar10 != (Res2DManager *)0x0) {
    pUVar18 = pRVar10->vUI;
  }
  pvVar17 = pvVar16;
  if (pRVar10 != (Res2DManager *)0x0 && pUVar18 != (UserState *)0x0) {
    if (pUVar18->serverVersion < (void *)0x10) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    ui = (UnitUI *)pUVar18->stageState;
    pvVar17 = (void *)(9 - (int)pvVar11);
    uVar20 = 0;
    piVar23[-0xb] = (int)PTR_DAT_0127eee8;
    do {
      cVar24 = *(char *)((int)pvVar16 + 0xb9);
      if (cVar24 == '\0') {
        if ((int)pvVar17 <= (int)uVar20) {
          iVar5 = *(int *)((int)pvVar16 + 0x90);
          if (iVar5 != 0) {
            if (*(uint *)(iVar5 + 0xc) <= uVar20) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            iVar21 = *(int *)piVar23[-0xb];
            if (((*(byte *)(iVar21 + 0xad) & 1) != 0) && (*(int *)(iVar21 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar21 = *(int *)piVar23[-0xb];
            }
            iVar21 = *(int *)(*(int *)(iVar21 + 0x50) + 0x14);
            pvVar11 = pvVar16;
            if (iVar21 != 0) {
              if (*(uint *)(iVar21 + 0xc) <= uVar20) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              pUVar9 = *(UIMarquee **)(iVar5 + uVar20 * 4 + 0x10);
              if (pUVar9 != (UIMarquee *)0x0) {
                iVar5 = -(uint)*(byte *)(iVar21 + uVar20 + 0x10);
                uVar28 = FixedToFP(CONCAT44(iVar5,iVar5),0,0,0,0x20);
                uVar13 = *(uint *)(*(int *)(*(int *)piVar23[-0xb] + 0x50) + 0x18);
                piVar23[-0xc] = 0;
                UIMarquee::Play(pUVar9,(float)uVar28,(float)((ulonglong)uVar28 >> 0x20),
                                (int)(float)uVar28,(void *)(uVar13 ^ 0x80000000));
                pvVar11 = *(void **)((int)pvVar16 + 0x90);
                if (pvVar11 != (void *)0x0) {
                  iVar5 = extraout_r2_01;
                  if (*(uint *)((int)pvVar11 + 0xc) <= uVar20) {
                    func_0x00e89b48();
                    func_0x00e89944();
                    iVar5 = extraout_r2_02;
                  }
                  iVar21 = *(int *)((int)pvVar11 + uVar20 * 4 + 0x10);
                  if (iVar21 != 0) {
                    iVar5 = *(int *)(iVar21 + 0x3c);
                  }
                  if (iVar21 != 0 && iVar5 != 0) {
                    func_0x00e97d5c(piVar23 + -10,0x1f);
                    iVar5 = (**(code **)piVar23[-9])(piVar23[-10],0);
                    if (iVar5 != 0) {
                      __this_00 = *(UIImage **)(iVar5 + 0x3c);
                      if (__this_00 != (UIImage *)0x0) goto LAB_0026d30a;
                      goto LAB_0026d330;
                    }
                  }
                }
              }
            }
          }
          break;
        }
      }
      else if ((int)pvVar17 < (int)uVar20) {
        iVar5 = *(int *)((int)pvVar16 + 0x90);
        if (iVar5 == 0) break;
        if (*(uint *)(iVar5 + 0xc) <= uVar20) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar21 = *(int *)piVar23[-0xb];
        if (((*(byte *)(iVar21 + 0xad) & 1) != 0) && (*(int *)(iVar21 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar21 = *(int *)piVar23[-0xb];
        }
        pvVar11 = *(void **)(*(int *)(iVar21 + 0x50) + 0x14);
        if (pvVar11 == (void *)0x0) break;
        if (*(uint *)((int)pvVar11 + 0xc) <= uVar20) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        pUVar9 = *(UIMarquee **)(iVar5 + uVar20 * 4 + 0x10);
        if (pUVar9 == (UIMarquee *)0x0) break;
        iVar5 = -(uint)*(byte *)((int)pvVar11 + uVar20 + 0x10);
        uVar28 = FixedToFP(CONCAT44(iVar5,iVar5),0,0,0,0x20);
        uVar13 = *(uint *)(*(int *)(*(int *)piVar23[-0xb] + 0x50) + 0x18);
        piVar23[-0xc] = 0;
        UIMarquee::Play(pUVar9,(float)uVar28,(float)((ulonglong)uVar28 >> 0x20),(int)(float)uVar28,
                        (void *)(uVar13 ^ 0x80000000));
        pvVar11 = *(void **)((int)pvVar16 + 0x90);
        if (pvVar11 == (void *)0x0) break;
        iVar5 = extraout_r2;
        if (*(uint *)((int)pvVar11 + 0xc) <= uVar20) {
          func_0x00e89b48();
          func_0x00e89944();
          iVar5 = extraout_r2_00;
        }
        iVar21 = *(int *)((int)pvVar11 + uVar20 * 4 + 0x10);
        if (iVar21 != 0) {
          iVar5 = *(int *)(iVar21 + 0x3c);
        }
        if (iVar21 == 0 || iVar5 == 0) break;
        func_0x00e97d5c(piVar23 + -10,0x1f);
        iVar5 = (**(code **)piVar23[-9])(piVar23[-10],0);
        __this_00 = (UIImage *)0x0;
        if (iVar5 != 0) {
          __this_00 = *(UIImage **)(iVar5 + 0x3c);
        }
        if (iVar5 == 0 || __this_00 == (UIImage *)0x0) break;
LAB_0026d30a:
        piVar23[-0xc] = 0;
        UIImage::SetTexture(__this_00,ui,1,10,(void *)piVar23[-0xc]);
        cVar24 = extraout_r0;
      }
      uVar20 = uVar20 + 1;
      if (8 < (int)uVar20) {
        return (bool)cVar24;
      }
    } while( true );
  }
  func_0x00e899f0();
LAB_0026d330:
  pvVar16 = (void *)func_0x00e899f0();
  piVar23[-0xd] = 0x26d335;
  piVar23[-0xe] = (int)(piVar23 + -2);
  piVar23[-0xf] = (int)pvVar11;
  piVar23[-0x10] = (int)pvVar17;
  if (*(UserState **)((int)pvVar16 + 0x10) != (UserState *)0x0) {
    pvVar11 = UserState::GetArmorListForUnLock(*(UserState **)((int)pvVar16 + 0x10),(void *)0x0);
    if ((*(UserState **)((int)pvVar16 + 0x10) != (UserState *)0x0) &&
       (pvVar16 = UserState::GetWeaponListForUnLock
                            (*(UserState **)((int)pvVar16 + 0x10),(void *)0x0),
       pvVar11 != (void *)0x0)) {
      func_0x00e97d5c(piVar23 + -0x12,0x14,pvVar11);
      iVar5 = (**(code **)piVar23[-0x11])(piVar23[-0x12]);
      if (0 < iVar5) {
        return true;
      }
      if (pvVar16 != (void *)0x0) {
        func_0x00e97d5c(piVar23 + -0x12,0x14,pvVar16);
        iVar5 = (**(code **)piVar23[-0x11])(piVar23[-0x12]);
        return 0 < iVar5;
      }
    }
  }
  func_0x00e899f0();
  piVar23[-0x13] = 0x26d399;
  piVar23[-0x14] = (int)(piVar23 + -0xe);
  piVar23[-0x15] = (int)pvVar11;
  piVar23[-0x16] = (int)pvVar16;
  uVar28 = FixedToFP(CONCAT44(extraout_r2_03,extraout_r2_03),0,0,0,0x20);
  uVar8 = _powf(0x41200000,(int)uVar28);
  uVar28 = FPToFixed(CONCAT44(uVar8,uVar8),0,0,3,0x20);
  uVar8 = ___modsi3(extraout_r1_00);
                    /* WARNING: Could not recover jumptable at 0x010a6844. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar4 = (*(code *)PTR____divsi3_0128797c)(uVar8,(int)uVar28 / 10);
  return (bool)uVar4;
}
