// StatisticsUI - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// bool StatisticsUI__UpdateExp (StatisticsUI_o* __this, const MethodInfo* method);
// RVA 0x264d5c

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool StatisticsUI::UpdateExp(StatisticsUI *__this,void *method)

{
  void **ppvVar1;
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
  int iVar10;
  Res2DManager *pRVar11;
  UIImage *__this_00;
  void *pvVar12;
  void *extraout_r1;
  void *method_00;
  undefined8 *puVar13;
  undefined4 extraout_r1_00;
  void *method_01;
  uint uVar14;
  int extraout_r2;
  int extraout_r2_00;
  int extraout_r2_01;
  int extraout_r2_02;
  undefined4 extraout_r2_03;
  char *pcVar15;
  bool bVar16;
  void *pvVar17;
  void *pvVar18;
  UserState *unaff_r6;
  UserState *pUVar19;
  int iVar20;
  undefined4 *******pppppppuVar21;
  uint uVar22;
  UnitUI *ui;
  int iVar23;
  int *piVar24;
  char cVar25;
  float fVar26;
  undefined4 extraout_s1;
  undefined8 uVar27;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  ulonglong uVar28;
  undefined8 uVar29;
  System_TimeSpan __this_01;
  undefined1 auStack_7c [64];
  undefined4 *******pppppppuStack_1c;
  undefined4 uStack_18;
  
  piVar24 = (int *)(auStack_7c + 0x68);
  cVar25 = '\0';
  if (__this->userState != (UserState *)0x0) {
    iVar5 = UserState::GetExp(__this->userState,(void *)0x0);
    if (iVar5 < __this->totalExp) {
      cVar25 = '\0';
      if (__this->player != (Player *)0x0) {
        iVar5 = Player::GetExp(__this->player,(void *)0x0);
        uVar29 = FixedToFP(CONCAT44(iVar5,iVar5),0,0,0,0x20);
        uVar29 = FloatVectorMult(uVar29,CONCAT44(extraout_s1,0x3ca3d70a),2,0x20);
        uVar29 = FPToFixed(uVar29,0,0,3,0x20);
        iVar5 = UnityEngine.Mathf::Max((void *)0x0,1,(int)uVar29,(void *)0x0);
        cVar25 = '\0';
        if (__this->userState != (UserState *)0x0) {
          UserState::AddExp(__this->userState,iVar5,(void *)0x0);
          goto LAB_00268db2;
        }
      }
    }
    else {
LAB_00268db2:
      cVar25 = '\0';
      if (__this->userState != (UserState *)0x0) {
        bVar16 = false;
        iVar5 = UserState::GetExp(__this->userState,(void *)0x0);
        pvVar12 = (void *)__this->totalExp;
        cVar25 = SBORROW4(iVar5,(int)pvVar12);
        if ((int)pvVar12 <= iVar5) {
          if (__this->userState == (UserState *)0x0) goto LAB_00268e28;
          UserState::SetExp(__this->userState,(int)pvVar12,(void *)0x0);
          bVar16 = true;
          pvVar12 = extraout_r1;
        }
        CalcExp(__this,pvVar12);
        unaff_r6 = __this->userState;
        if (unaff_r6 != (UserState *)0x0) {
          iVar5 = UserState::GetExp(unaff_r6,(void *)0x0);
          pRVar6 = UserState::GetRank(unaff_r6,iVar5,(void *)0x0);
          if (pRVar6 != (Rank *)0x0) {
            cVar25 = SBORROW4((uint)pRVar6->rankID,__this->curRank);
            if ((uint)pRVar6->rankID == __this->curRank) {
              return bVar16;
            }
            unaff_r6 = __this->userState;
            if (unaff_r6 != (UserState *)0x0) {
              iVar5 = UserState::GetExp(unaff_r6,(void *)0x0);
              pRVar6 = UserState::GetRank(unaff_r6,iVar5,(void *)0x0);
              if (pRVar6 != (Rank *)0x0) {
                __this->curRank = (uint)pRVar6->rankID;
                bVar3 = IsUnlockEquip(__this,method_00);
                __this->unlock = bVar3;
                return bVar16;
              }
            }
          }
        }
      }
    }
  }
LAB_00268e28:
  pUVar7 = (UserState *)func_0x00e899f0();
  pppppppuVar21 = (undefined4 *******)(auStack_7c + 0x74);
  if (cVar25 != '\0') {
    uStack_18 = 0x268e2d;
    pppppppuVar21 = &pppppppuStack_1c;
    piVar24 = (int *)auStack_7c;
    __this = (StatisticsUI *)&UNK_00005ec8;
    unaff_r6 = pUVar7;
    pppppppuStack_1c = (undefined4 *******)(auStack_7c + 0x74);
  }
  pcVar15 = (char *)(((uint)__this & 0xffff | 0x11b0000) + 0x268e4c);
  if (*pcVar15 == '\x01') {
    iVar5 = *(int *)PTR_DAT_0127c1ec;
  }
  else {
    iVar5 = func_0x00e8e7f8(10);
    *(int *)PTR_DAT_0127c1ec = iVar5;
    *pcVar15 = '\x01';
  }
  piVar24[0xf] = 0;
  piVar24[0xe] = 0;
  if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  System.DateTime::get_Now((System_DateTime *)(piVar24 + 0xb),(void *)0x0,(void *)0x0);
  ppvVar1 = &unaff_r6->discounttime;
  pvVar12 = *ppvVar1;
  iVar5 = unaff_r6->gametime;
  pUVar7 = (UserState *)unaff_r6->shownotify;
  *piVar24 = piVar24[0xd];
  piVar24[1] = (int)pvVar12;
  piVar24[2] = iVar5;
  piVar24[3] = (int)pUVar7;
  piVar24[4] = 0;
  d1.kind = *piVar24;
  d1.ticks._ticks = *(longlong *)(piVar24 + 0xb);
  System.DateTime::op_Subtraction
            ((System_TimeSpan *)(piVar24 + 9),(void *)0x0,d1,*(System_DateTime *)(piVar24 + 1),
             (void *)piVar24[4]);
  piVar24[0xf] = piVar24[10];
  piVar24[0xe] = piVar24[9];
  iVar5 = unaff_r6->usemithrils;
  if (iVar5 < 1) {
    return true;
  }
  if (*(char *)((int)&unaff_r6->discountstatus + 1) == '\0') {
    __this_01._ticks._4_4_ = 0;
    __this_01._ticks._0_4_ = piVar24 + 0xe;
    System.TimeSpan::get_TotalSeconds(__this_01,method_01);
    if ((double)CONCAT44(__this_01._ticks._4_4_,extraout_r0_00) < 1.0) {
      return false;
    }
    iVar5 = unaff_r6->usemithrils;
  }
  pvVar12 = (void *)(9 - iVar5);
  if ((char)unaff_r6->discountstatus != '\0') {
    uVar29 = FixedToFP(CONCAT44(iVar5,iVar5),0,0,0,0x20);
    uVar8 = _powf(0x41200000,(int)uVar29);
    uVar29 = CONCAT44(uVar8,uVar8);
    uVar27 = FPToFixed(uVar29,0,0,3,0x20);
    ppvVar2 = &unaff_r6->succCoopBoss;
    pUVar19 = *ppvVar2;
    pvVar18 = (void *)uVar27;
    uVar8 = ___modsi3(*(undefined4 *)&unaff_r6->showRewardRunningStatus,pvVar18);
    iVar5 = ___divsi3(uVar8,(int)pvVar18 / 10);
    piVar24[5] = iVar5;
    pUVar7 = unaff_r6;
    if (pUVar19 == (UserState *)0x0) goto LAB_00269212;
    if (pUVar19->serverVersion <= pvVar12) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pUVar9 = *(UIMarquee **)((int)pUVar19 + (int)pvVar12 * 4 + 0x10);
    if (pUVar9 == (UIMarquee *)0x0) goto LAB_00269212;
    fVar26 = UIMarquee::GetVelocity(pUVar9,(void *)0x0);
    uVar27 = CONCAT44(extraout_s1_00,fVar26);
    pvVar17 = *ppvVar2;
    pvVar18 = (void *)0x0;
    pUVar19 = unaff_r6;
    if (pvVar17 == (void *)0x0) goto LAB_00269212;
    if (*(void **)((int)pvVar17 + 0xc) <= pvVar12) {
      func_0x00e89b48();
      uVar8 = func_0x00e89944();
      uVar27 = CONCAT44(extraout_s1_01,uVar8);
    }
    iVar5 = *(int *)((int)pvVar17 + (int)pvVar12 * 4 + 0x10);
    if (iVar5 != 0) {
      uVar29 = CONCAT44(piVar24[5],piVar24[5]);
      uVar27 = CONCAT44((int)((ulonglong)uVar27 >> 0x20),*(undefined4 *)(iVar5 + 0x48));
    }
    uVar29 = FixedToFP(uVar29,0,0,0,0x20);
    uVar29 = FloatVectorMult(uVar29,uVar27,2,0x20);
    pvVar18 = *ppvVar2;
    if (pvVar18 == (void *)0x0) goto LAB_00269212;
    if (*(void **)((int)pvVar18 + 0xc) <= pvVar12) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pUVar9 = *(UIMarquee **)((int)pvVar18 + (int)pvVar12 * 4 + 0x10);
    if (pUVar9 == (UIMarquee *)0x0) goto LAB_00269212;
    uVar28 = FPToFixed(uVar29,0,0,3,0x20);
    UIMarquee::GetMarqueePos(pUVar9,(void *)0x0);
    pvVar18 = *ppvVar2;
    if (pvVar18 == (void *)0x0) goto LAB_00269212;
    uVar29 = FixedToFP((uVar28 << 0x20) + (uVar28 & 0xffffffff),0,0,0,0x20);
    if ((float)uVar29 <= extraout_r0_01) {
      if (*(void **)((int)pvVar18 + 0xc) <= pvVar12) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar9 = *(UIMarquee **)((int)pvVar18 + (int)pvVar12 * 4 + 0x10);
      if (pUVar9 == (UIMarquee *)0x0) goto LAB_00269212;
      UIMarquee::GetMarqueePos(pUVar9,(void *)0x0);
      uVar29 = FloatVectorSub(CONCAT44(extraout_r0_04,extraout_r0_04),uVar29,2,0x20);
    }
    else {
      if (*(void **)((int)pvVar18 + 0xc) <= pvVar12) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar9 = *(UIMarquee **)((int)pvVar18 + (int)pvVar12 * 4 + 0x10);
      if (pUVar9 == (UIMarquee *)0x0) goto LAB_00269212;
      UIMarquee::GetMarqueeMaxPos(pUVar9,(void *)0x0);
      pUVar19 = *ppvVar2;
      pvVar18 = extraout_r0_02;
      if (pUVar19 == (UserState *)0x0) goto LAB_00269212;
      if (pUVar19->serverVersion <= pvVar12) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar9 = *(UIMarquee **)((int)pUVar19 + (int)pvVar12 * 4 + 0x10);
      if (pUVar9 == (UIMarquee *)0x0) goto LAB_00269212;
      uVar29 = FloatVectorSub(CONCAT44(extraout_r0_02,extraout_r0_02),uVar29,2,0x20);
      UIMarquee::GetMarqueePos(pUVar9,(void *)0x0);
      uVar29 = FloatVectorAdd(uVar29,CONCAT44(extraout_r0_03,extraout_r0_03),2);
    }
    uVar29 = FPToFixed(uVar29,0,0,3,0x20);
    pvVar18 = *ppvVar2;
    pUVar19 = unaff_r6;
    if (pvVar18 == (void *)0x0) goto LAB_00269212;
    if ((int)uVar29 == 0) {
      if (*(void **)((int)pvVar18 + 0xc) <= pvVar12) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar9 = *(UIMarquee **)((int)pvVar18 + (int)pvVar12 * 4 + 0x10);
      if (pUVar9 == (UIMarquee *)0x0) goto LAB_00269212;
      UIMarquee::SetSelection(pUVar9,piVar24[5],(void *)0x0);
      pvVar18 = *ppvVar2;
      if (pvVar18 == (void *)0x0) goto LAB_00269212;
      if (*(void **)((int)pvVar18 + 0xc) <= pvVar12) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar9 = *(UIMarquee **)((int)pvVar18 + (int)pvVar12 * 4 + 0x10);
      if (pUVar9 == (UIMarquee *)0x0) goto LAB_00269212;
      UIMarquee::Stop(pUVar9,(void *)0x0);
    }
    else {
      if (*(void **)((int)pvVar18 + 0xc) <= pvVar12) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar9 = *(UIMarquee **)((int)pvVar18 + (int)pvVar12 * 4 + 0x10);
      if (pUVar9 == (UIMarquee *)0x0) goto LAB_00269212;
      uVar29 = FixedToFP(uVar29,0,0,0,0x20);
      *piVar24 = 0;
      fVar26 = (float)uVar29 / 10.0;
      UIMarquee::Play(pUVar9,fVar26,(float)((ulonglong)uVar29 >> 0x20),(int)-fVar26,
                      (void *)0x41200000);
    }
    *(undefined1 *)&unaff_r6->discountstatus = 0;
  }
  pvVar18 = unaff_r6->succCoopBoss;
  pUVar19 = unaff_r6;
  if (pvVar18 != (void *)0x0) {
    if (*(void **)((int)pvVar18 + 0xc) <= pvVar12) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    piVar24[5] = (int)ppvVar1;
    pUVar9 = *(UIMarquee **)((int)pvVar18 + (int)pvVar12 * 4 + 0x10);
    if (pUVar9 != (UIMarquee *)0x0) {
      iVar5 = UIMarquee::GetSelection(pUVar9,(void *)0x0);
      iVar20 = *(int *)&unaff_r6->showRewardRunningStatus;
      iVar23 = unaff_r6->usemithrils;
      uVar29 = FixedToFP(CONCAT44(iVar23,iVar23),0,0,0,0x20);
      uVar8 = _powf(0x41200000,(int)uVar29);
      uVar29 = FPToFixed(CONCAT44(uVar8,uVar8),0,0,3,0x20);
      uVar8 = ___modsi3(iVar20,(int)uVar29);
      iVar10 = ___divsi3(uVar8,(int)uVar29 / 10);
      if (iVar5 != iVar10) {
        return false;
      }
      unaff_r6->usemithrils = iVar23 + -1;
      *(undefined1 *)&unaff_r6->discountstatus = 1;
      if (0 < iVar23 + -1) {
        return false;
      }
      unaff_r6->rewardNumber = iVar20;
      if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      System.DateTime::get_Now((System_DateTime *)(piVar24 + 6),(void *)0x0,(void *)0x0);
      puVar13 = (undefined8 *)piVar24[5];
      uVar29 = *(undefined8 *)(piVar24 + 6);
      *(int *)(puVar13 + 1) = piVar24[8];
      *puVar13 = uVar29;
      return true;
    }
  }
LAB_00269212:
  pvVar17 = (void *)func_0x00e899f0();
  piVar24[-1] = 0x269217;
  piVar24[-2] = (int)pppppppuVar21;
  piVar24[-3] = (int)pUVar19;
  piVar24[-4] = (int)pvVar18;
  piVar24[-5] = (int)pvVar12;
  piVar24[-6] = (int)pUVar7;
  piVar24[-7] = (int)&unaff_r6->succCoopBoss;
  piVar24[-8] = (int)ppvVar1;
  if (cRam0141ed10 == '\0') {
    uVar8 = func_0x00e8e7f8(0x3da);
    *(undefined4 *)PTR_DAT_0127eeec = uVar8;
    cRam0141ed10 = '\x01';
  }
  pvVar12 = *(void **)((int)pvVar17 + 0xbc);
  pRVar11 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar11 != (Res2DManager *)0x0) {
    pUVar19 = pRVar11->vUI;
  }
  pvVar18 = pvVar17;
  if (pRVar11 != (Res2DManager *)0x0 && pUVar19 != (UserState *)0x0) {
    if (pUVar19->serverVersion < (void *)0x10) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    ui = (UnitUI *)pUVar19->stageState;
    pvVar18 = (void *)(9 - (int)pvVar12);
    uVar22 = 0;
    piVar24[-0xb] = (int)PTR_DAT_0127eeec;
    do {
      cVar25 = *(char *)((int)pvVar17 + 0xc1);
      if (cVar25 == '\0') {
        if ((int)pvVar18 <= (int)uVar22) {
          iVar5 = *(int *)((int)pvVar17 + 0x90);
          if (iVar5 != 0) {
            if (*(uint *)(iVar5 + 0xc) <= uVar22) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            iVar10 = *(int *)piVar24[-0xb];
            if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar10 = *(int *)piVar24[-0xb];
            }
            iVar10 = *(int *)(*(int *)(iVar10 + 0x50) + 0x14);
            pvVar12 = pvVar17;
            if (iVar10 != 0) {
              if (*(uint *)(iVar10 + 0xc) <= uVar22) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              pUVar9 = *(UIMarquee **)(iVar5 + uVar22 * 4 + 0x10);
              if (pUVar9 != (UIMarquee *)0x0) {
                iVar5 = -(uint)*(byte *)(iVar10 + uVar22 + 0x10);
                uVar29 = FixedToFP(CONCAT44(iVar5,iVar5),0,0,0,0x20);
                uVar14 = *(uint *)(*(int *)(*(int *)piVar24[-0xb] + 0x50) + 0x18);
                piVar24[-0xc] = 0;
                UIMarquee::Play(pUVar9,(float)uVar29,(float)((ulonglong)uVar29 >> 0x20),
                                (int)(float)uVar29,(void *)(uVar14 ^ 0x80000000));
                pvVar12 = *(void **)((int)pvVar17 + 0x90);
                if (pvVar12 != (void *)0x0) {
                  iVar5 = extraout_r2_01;
                  if (*(uint *)((int)pvVar12 + 0xc) <= uVar22) {
                    func_0x00e89b48();
                    func_0x00e89944();
                    iVar5 = extraout_r2_02;
                  }
                  iVar10 = *(int *)((int)pvVar12 + uVar22 * 4 + 0x10);
                  if (iVar10 != 0) {
                    iVar5 = *(int *)(iVar10 + 0x3c);
                  }
                  if (iVar10 != 0 && iVar5 != 0) {
                    func_0x00e97d5c(piVar24 + -10,0x1f);
                    iVar5 = (**(code **)piVar24[-9])(piVar24[-10],0);
                    if (iVar5 != 0) {
                      __this_00 = *(UIImage **)(iVar5 + 0x3c);
                      if (__this_00 != (UIImage *)0x0) goto LAB_0026943e;
                      goto LAB_00269464;
                    }
                  }
                }
              }
            }
          }
          break;
        }
      }
      else if ((int)pvVar18 < (int)uVar22) {
        iVar5 = *(int *)((int)pvVar17 + 0x90);
        if (iVar5 == 0) break;
        if (*(uint *)(iVar5 + 0xc) <= uVar22) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar10 = *(int *)piVar24[-0xb];
        if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar10 = *(int *)piVar24[-0xb];
        }
        pvVar12 = *(void **)(*(int *)(iVar10 + 0x50) + 0x14);
        if (pvVar12 == (void *)0x0) break;
        if (*(uint *)((int)pvVar12 + 0xc) <= uVar22) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        pUVar9 = *(UIMarquee **)(iVar5 + uVar22 * 4 + 0x10);
        if (pUVar9 == (UIMarquee *)0x0) break;
        iVar5 = -(uint)*(byte *)((int)pvVar12 + uVar22 + 0x10);
        uVar29 = FixedToFP(CONCAT44(iVar5,iVar5),0,0,0,0x20);
        uVar14 = *(uint *)(*(int *)(*(int *)piVar24[-0xb] + 0x50) + 0x18);
        piVar24[-0xc] = 0;
        UIMarquee::Play(pUVar9,(float)uVar29,(float)((ulonglong)uVar29 >> 0x20),(int)(float)uVar29,
                        (void *)(uVar14 ^ 0x80000000));
        pvVar12 = *(void **)((int)pvVar17 + 0x90);
        if (pvVar12 == (void *)0x0) break;
        iVar5 = extraout_r2;
        if (*(uint *)((int)pvVar12 + 0xc) <= uVar22) {
          func_0x00e89b48();
          func_0x00e89944();
          iVar5 = extraout_r2_00;
        }
        iVar10 = *(int *)((int)pvVar12 + uVar22 * 4 + 0x10);
        if (iVar10 != 0) {
          iVar5 = *(int *)(iVar10 + 0x3c);
        }
        if (iVar10 == 0 || iVar5 == 0) break;
        func_0x00e97d5c(piVar24 + -10,0x1f);
        iVar5 = (**(code **)piVar24[-9])(piVar24[-10],0);
        __this_00 = (UIImage *)0x0;
        if (iVar5 != 0) {
          __this_00 = *(UIImage **)(iVar5 + 0x3c);
        }
        if (iVar5 == 0 || __this_00 == (UIImage *)0x0) break;
LAB_0026943e:
        piVar24[-0xc] = 0;
        UIImage::SetTexture(__this_00,ui,1,10,(void *)piVar24[-0xc]);
        cVar25 = extraout_r0;
      }
      uVar22 = uVar22 + 1;
      if (8 < (int)uVar22) {
        return (bool)cVar25;
      }
    } while( true );
  }
  func_0x00e899f0();
LAB_00269464:
  pvVar17 = (void *)func_0x00e899f0();
  piVar24[-0xd] = 0x269469;
  piVar24[-0xe] = (int)(piVar24 + -2);
  piVar24[-0xf] = (int)pvVar12;
  piVar24[-0x10] = (int)pvVar18;
  if (*(UserState **)((int)pvVar17 + 0x10) != (UserState *)0x0) {
    pvVar12 = UserState::GetArmorListForUnLock(*(UserState **)((int)pvVar17 + 0x10),(void *)0x0);
    if ((*(UserState **)((int)pvVar17 + 0x10) != (UserState *)0x0) &&
       (pvVar17 = UserState::GetWeaponListForUnLock
                            (*(UserState **)((int)pvVar17 + 0x10),(void *)0x0),
       pvVar12 != (void *)0x0)) {
      func_0x00e97d5c(piVar24 + -0x12,0x14,pvVar12);
      iVar5 = (**(code **)piVar24[-0x11])(piVar24[-0x12]);
      if (0 < iVar5) {
        return true;
      }
      if (pvVar17 != (void *)0x0) {
        func_0x00e97d5c(piVar24 + -0x12,0x14,pvVar17);
        iVar5 = (**(code **)piVar24[-0x11])(piVar24[-0x12]);
        return 0 < iVar5;
      }
    }
  }
  func_0x00e899f0();
  piVar24[-0x13] = 0x2694cd;
  piVar24[-0x14] = (int)(piVar24 + -0xe);
  piVar24[-0x15] = (int)pvVar12;
  piVar24[-0x16] = (int)pvVar17;
  uVar29 = FixedToFP(CONCAT44(extraout_r2_03,extraout_r2_03),0,0,0,0x20);
  uVar8 = _powf(0x41200000,(int)uVar29);
  uVar29 = FPToFixed(CONCAT44(uVar8,uVar8),0,0,3,0x20);
  uVar8 = ___modsi3(extraout_r1_00);
                    /* WARNING: Could not recover jumptable at 0x010a6844. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar4 = (*(code *)PTR____divsi3_0128797c)(uVar8,(int)uVar29 / 10);
  return (bool)uVar4;
}
