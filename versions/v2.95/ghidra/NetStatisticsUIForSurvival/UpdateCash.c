// NetStatisticsUIForSurvival - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// bool NetStatisticsUIForSurvival__UpdateCash (NetStatisticsUIForSurvival_o* __this, const MethodInfo* method);
// RVA 0x253cb0

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool NetStatisticsUIForSurvival::UpdateCash(NetStatisticsUIForSurvival *__this,void *method)

{
  System_DateTime *pSVar1;
  void **ppvVar2;
  System_DateTime d1;
  undefined *puVar3;
  char extraout_r0;
  char cVar4;
  undefined1 uVar5;
  int iVar6;
  undefined4 extraout_r0_00;
  undefined4 uVar7;
  UIMarquee *pUVar8;
  int iVar9;
  float extraout_r0_01;
  void *extraout_r0_02;
  undefined4 extraout_r0_03;
  undefined4 extraout_r0_04;
  Res2DManager *pRVar10;
  UIImage *__this_00;
  undefined4 extraout_r1;
  void *method_00;
  int extraout_r2;
  int extraout_r2_00;
  int extraout_r2_01;
  int extraout_r2_02;
  undefined4 extraout_r2_03;
  Player *pPVar11;
  void *pvVar12;
  void *pvVar13;
  NetStatisticsUIForSurvival *pNVar14;
  int iVar15;
  int iVar16;
  uint uVar17;
  UIImage *ui;
  NetStatisticsUIForSurvival *pNVar18;
  int iVar19;
  float fVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  ulonglong uVar23;
  System_TimeSpan __this_01;
  undefined4 uStackY_b0;
  undefined4 *puStackY_ac;
  int iStackY_a8;
  int iStackY_a4;
  int **ppiStackY_a0;
  undefined4 uStackY_9c;
  undefined4 uStack_90;
  undefined4 *puStack_8c;
  System_DateTime *pSStack_88;
  void **ppvStack_84;
  NetStatisticsUIForSurvival *pNStack_80;
  Player *pPStack_7c;
  void *pvStack_78;
  NetStatisticsUIForSurvival *pNStack_74;
  int *piStack_70;
  undefined4 uStack_6c;
  System_DateTime SStack_50;
  System_TimeSpan SStack_44;
  System_DateTime SStack_3c;
  undefined4 uStack_30;
  int iStack_2c;
  
  if (cRam0141ebbc == '\x01') {
    iVar6 = *(int *)PTR_DAT_0127c1ec;
  }
  else {
    iVar6 = func_0x00e8e7f8(10);
    *(int *)PTR_DAT_0127c1ec = iVar6;
    cRam0141ebbc = '\x01';
  }
  iStack_2c = 0;
  uStack_30 = 0;
  if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  System.DateTime::get_Now(&SStack_3c,(void *)0x0,(void *)0x0);
  pSVar1 = &__this->time;
  pNVar18 = (NetStatisticsUIForSurvival *)(__this->time).kind;
  d1.kind = SStack_3c.kind;
  d1.ticks._ticks = SStack_3c.ticks._ticks;
  System.DateTime::op_Subtraction(&SStack_44,(void *)0x0,d1,*pSVar1,(void *)0x0);
  iStack_2c = SStack_44._ticks._4_4_;
  uStack_30 = (undefined4)SStack_44._ticks;
  iVar6 = __this->curMarqueeIndex;
  if (iVar6 < 1) {
    return true;
  }
  if (__this->subState == 1) {
    __this_01._ticks._4_4_ = 0;
    __this_01._ticks._0_4_ = &uStack_30;
    System.TimeSpan::get_TotalSeconds(__this_01,method_00);
    if ((double)CONCAT44(__this_01._ticks._4_4_,extraout_r0_00) < 1.0) {
      return false;
    }
    iVar6 = __this->curMarqueeIndex;
  }
  pPVar11 = (Player *)(9 - iVar6);
  if (__this->bWillStop != false) {
    uVar21 = FixedToFP(CONCAT44(iVar6,iVar6),0,0,0,0x20);
    uVar7 = _powf(0x41200000,(int)uVar21);
    uVar21 = CONCAT44(uVar7,uVar7);
    uVar22 = FPToFixed(uVar21,0,0,3,0x20);
    ppvVar2 = &__this->marqueeNum;
    pNVar14 = *ppvVar2;
    pvVar13 = (void *)uVar22;
    uVar7 = ___modsi3(__this->curMaxCash,pvVar13);
    iVar6 = ___divsi3(uVar7,(int)pvVar13 / 10);
    pNVar18 = __this;
    if (pNVar14 == (NetStatisticsUIForSurvival *)0x0) goto LAB_00258094;
    if (pNVar14->player <= pPVar11) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pUVar8 = *(UIMarquee **)((int)pNVar14 + (int)pPVar11 * 4 + 0x10);
    if (pUVar8 == (UIMarquee *)0x0) goto LAB_00258094;
    fVar20 = UIMarquee::GetVelocity(pUVar8,(void *)0x0);
    uVar22 = CONCAT44(extraout_s1,fVar20);
    pvVar12 = *ppvVar2;
    pvVar13 = (void *)0x0;
    pNVar14 = __this;
    if (pvVar12 == (void *)0x0) goto LAB_00258094;
    if (*(Player **)((int)pvVar12 + 0xc) <= pPVar11) {
      func_0x00e89b48();
      uVar7 = func_0x00e89944();
      uVar22 = CONCAT44(extraout_s1_00,uVar7);
    }
    iVar9 = *(int *)((int)pvVar12 + (int)pPVar11 * 4 + 0x10);
    if (iVar9 != 0) {
      uVar21 = CONCAT44(iVar6,iVar6);
      uVar22 = CONCAT44((int)((ulonglong)uVar22 >> 0x20),*(undefined4 *)(iVar9 + 0x48));
    }
    uVar21 = FixedToFP(uVar21,0,0,0,0x20);
    uVar21 = FloatVectorMult(uVar21,uVar22,2,0x20);
    pvVar13 = *ppvVar2;
    if (pvVar13 == (void *)0x0) goto LAB_00258094;
    if (*(Player **)((int)pvVar13 + 0xc) <= pPVar11) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pUVar8 = *(UIMarquee **)((int)pvVar13 + (int)pPVar11 * 4 + 0x10);
    if (pUVar8 == (UIMarquee *)0x0) goto LAB_00258094;
    uVar23 = FPToFixed(uVar21,0,0,3,0x20);
    UIMarquee::GetMarqueePos(pUVar8,(void *)0x0);
    pvVar13 = *ppvVar2;
    if (pvVar13 == (void *)0x0) goto LAB_00258094;
    uVar21 = FixedToFP((uVar23 << 0x20) + (uVar23 & 0xffffffff),0,0,0,0x20);
    if ((float)uVar21 <= extraout_r0_01) {
      if (*(Player **)((int)pvVar13 + 0xc) <= pPVar11) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar8 = *(UIMarquee **)((int)pvVar13 + (int)pPVar11 * 4 + 0x10);
      if (pUVar8 == (UIMarquee *)0x0) goto LAB_00258094;
      UIMarquee::GetMarqueePos(pUVar8,(void *)0x0);
      uVar21 = FloatVectorSub(CONCAT44(extraout_r0_04,extraout_r0_04),uVar21,2,0x20);
    }
    else {
      if (*(Player **)((int)pvVar13 + 0xc) <= pPVar11) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar8 = *(UIMarquee **)((int)pvVar13 + (int)pPVar11 * 4 + 0x10);
      if (pUVar8 == (UIMarquee *)0x0) goto LAB_00258094;
      UIMarquee::GetMarqueeMaxPos(pUVar8,(void *)0x0);
      pNVar14 = *ppvVar2;
      pvVar13 = extraout_r0_02;
      if (pNVar14 == (NetStatisticsUIForSurvival *)0x0) goto LAB_00258094;
      if (pNVar14->player <= pPVar11) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar8 = *(UIMarquee **)((int)pNVar14 + (int)pPVar11 * 4 + 0x10);
      if (pUVar8 == (UIMarquee *)0x0) goto LAB_00258094;
      uVar21 = FloatVectorSub(CONCAT44(extraout_r0_02,extraout_r0_02),uVar21,2,0x20);
      UIMarquee::GetMarqueePos(pUVar8,(void *)0x0);
      uVar21 = FloatVectorAdd(uVar21,CONCAT44(extraout_r0_03,extraout_r0_03),2);
    }
    uVar21 = FPToFixed(uVar21,0,0,3,0x20);
    pvVar13 = *ppvVar2;
    pNVar14 = __this;
    if (pvVar13 == (void *)0x0) goto LAB_00258094;
    if ((int)uVar21 == 0) {
      if (*(Player **)((int)pvVar13 + 0xc) <= pPVar11) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar8 = *(UIMarquee **)((int)pvVar13 + (int)pPVar11 * 4 + 0x10);
      if (pUVar8 == (UIMarquee *)0x0) goto LAB_00258094;
      UIMarquee::SetSelection(pUVar8,iVar6,(void *)0x0);
      pvVar13 = *ppvVar2;
      if (pvVar13 == (void *)0x0) goto LAB_00258094;
      if (*(Player **)((int)pvVar13 + 0xc) <= pPVar11) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar8 = *(UIMarquee **)((int)pvVar13 + (int)pPVar11 * 4 + 0x10);
      if (pUVar8 == (UIMarquee *)0x0) goto LAB_00258094;
      UIMarquee::Stop(pUVar8,(void *)0x0);
    }
    else {
      if (*(Player **)((int)pvVar13 + 0xc) <= pPVar11) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar8 = *(UIMarquee **)((int)pvVar13 + (int)pPVar11 * 4 + 0x10);
      if (pUVar8 == (UIMarquee *)0x0) goto LAB_00258094;
      uVar21 = FixedToFP(uVar21,0,0,0,0x20);
      fVar20 = (float)uVar21 / 10.0;
      UIMarquee::Play(pUVar8,fVar20,(float)((ulonglong)uVar21 >> 0x20),(int)-fVar20,
                      (void *)0x41200000);
    }
    __this->bWillStop = false;
  }
  pvVar13 = __this->marqueeNum;
  pNVar14 = __this;
  if (pvVar13 != (void *)0x0) {
    if (*(Player **)((int)pvVar13 + 0xc) <= pPVar11) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pUVar8 = *(UIMarquee **)((int)pvVar13 + (int)pPVar11 * 4 + 0x10);
    if (pUVar8 != (UIMarquee *)0x0) {
      iVar6 = UIMarquee::GetSelection(pUVar8,(void *)0x0);
      iVar15 = __this->curMaxCash;
      iVar19 = __this->curMarqueeIndex;
      uVar21 = FixedToFP(CONCAT44(iVar19,iVar19),0,0,0,0x20);
      uVar7 = _powf(0x41200000,(int)uVar21);
      uVar21 = FPToFixed(CONCAT44(uVar7,uVar7),0,0,3,0x20);
      uVar7 = ___modsi3(iVar15,(int)uVar21);
      iVar9 = ___divsi3(uVar7,(int)uVar21 / 10);
      if (iVar6 != iVar9) {
        return false;
      }
      __this->curMarqueeIndex = iVar19 + -1;
      __this->bWillStop = true;
      if (0 < iVar19 + -1) {
        return false;
      }
      __this->curCash = iVar15;
      if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      System.DateTime::get_Now(&SStack_50,(void *)0x0,(void *)0x0);
      (__this->time).kind = SStack_50.kind;
      (pSVar1->ticks)._ticks = SStack_50.ticks._ticks;
      return true;
    }
  }
LAB_00258094:
  iVar6 = func_0x00e899f0();
  uStack_6c = 0x258099;
  pSStack_88 = pSVar1;
  ppvStack_84 = &__this->marqueeNum;
  pNStack_80 = pNVar18;
  pPStack_7c = pPVar11;
  pvStack_78 = pvVar13;
  pNStack_74 = pNVar14;
  piStack_70 = (int *)((int)register0x00000054 + -8);
  if (cRam0141ebb8 == '\0') {
    uVar7 = func_0x00e8e7f8(0x3db);
    *(undefined4 *)PTR_DAT_0127ee84 = uVar7;
    cRam0141ebb8 = '\x01';
  }
  iVar9 = *(int *)(iVar6 + 0xb4);
  pRVar10 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar10 != (Res2DManager *)0x0) {
    pNVar14 = pRVar10->vUI;
  }
  iVar15 = iVar6;
  if (pRVar10 != (Res2DManager *)0x0 && pNVar14 != (NetStatisticsUIForSurvival *)0x0) {
    if (pNVar14->player < (Player *)0x10) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    puVar3 = PTR_DAT_0127ee84;
    ui = pNVar14->bossTitleImg;
    iVar15 = 9 - iVar9;
    uVar17 = 0;
    do {
      cVar4 = *(char *)(iVar6 + 0xb9);
      if (cVar4 == '\x01') {
        if (iVar15 <= (int)uVar17) {
          iVar19 = *(int *)(iVar6 + 0x90);
          if (iVar19 == 0) break;
          if (*(uint *)(iVar19 + 0xc) <= uVar17) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          iVar9 = *(int *)puVar3;
          if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar9 = *(int *)puVar3;
          }
          iVar16 = *(int *)(*(int *)(iVar9 + 0x50) + 4);
          iVar9 = iVar6;
          if (iVar16 == 0) break;
          if (*(uint *)(iVar16 + 0xc) <= uVar17) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          pUVar8 = *(UIMarquee **)(iVar19 + uVar17 * 4 + 0x10);
          if (pUVar8 == (UIMarquee *)0x0) break;
          iVar9 = -(uint)*(byte *)(iVar16 + uVar17 + 0x10);
          uVar21 = FixedToFP(CONCAT44(iVar9,iVar9),0,0,0,0x20);
          UIMarquee::Play(pUVar8,(float)uVar21,(float)((ulonglong)uVar21 >> 0x20),(int)(float)uVar21
                          ,(void *)(*(uint *)(*(int *)(*(int *)puVar3 + 0x50) + 8) ^ 0x80000000));
          iVar9 = *(int *)(iVar6 + 0x90);
          if (iVar9 == 0) break;
          iVar19 = extraout_r2_01;
          if (*(uint *)(iVar9 + 0xc) <= uVar17) {
            func_0x00e89b48();
            func_0x00e89944();
            iVar19 = extraout_r2_02;
          }
          iVar16 = *(int *)(iVar9 + uVar17 * 4 + 0x10);
          if (iVar16 != 0) {
            iVar19 = *(int *)(iVar16 + 0x3c);
          }
          if (iVar16 == 0 || iVar19 == 0) break;
          func_0x00e97d5c(&uStack_90,0x1f);
          iVar19 = (*(code *)*puStack_8c)(uStack_90,0);
          if (iVar19 == 0) break;
          __this_00 = *(UIImage **)(iVar19 + 0x3c);
          if (__this_00 == (UIImage *)0x0) goto LAB_002582e6;
LAB_002582c0:
          UIImage::SetTexture(__this_00,(UnitUI *)ui,1,10,(void *)0x0);
          cVar4 = extraout_r0;
        }
      }
      else if (iVar15 < (int)uVar17) {
        iVar19 = *(int *)(iVar6 + 0x90);
        if (iVar19 != 0) {
          if (*(uint *)(iVar19 + 0xc) <= uVar17) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          iVar9 = *(int *)puVar3;
          if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar9 = *(int *)puVar3;
          }
          iVar9 = *(int *)(*(int *)(iVar9 + 0x50) + 4);
          if (iVar9 != 0) {
            if (*(uint *)(iVar9 + 0xc) <= uVar17) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            pUVar8 = *(UIMarquee **)(iVar19 + uVar17 * 4 + 0x10);
            if (pUVar8 != (UIMarquee *)0x0) {
              iVar9 = -(uint)*(byte *)(iVar9 + uVar17 + 0x10);
              uVar21 = FixedToFP(CONCAT44(iVar9,iVar9),0,0,0,0x20);
              UIMarquee::Play(pUVar8,(float)uVar21,(float)((ulonglong)uVar21 >> 0x20),
                              (int)(float)uVar21,
                              (void *)(*(uint *)(*(int *)(*(int *)puVar3 + 0x50) + 8) ^ 0x80000000))
              ;
              iVar9 = *(int *)(iVar6 + 0x90);
              if (iVar9 != 0) {
                iVar19 = extraout_r2;
                if (*(uint *)(iVar9 + 0xc) <= uVar17) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  iVar19 = extraout_r2_00;
                }
                iVar16 = *(int *)(iVar9 + uVar17 * 4 + 0x10);
                if (iVar16 != 0) {
                  iVar19 = *(int *)(iVar16 + 0x3c);
                }
                if (iVar16 != 0 && iVar19 != 0) {
                  func_0x00e97d5c(&uStack_90,0x1f);
                  iVar19 = (*(code *)*puStack_8c)(uStack_90,0);
                  __this_00 = (UIImage *)0x0;
                  if (iVar19 != 0) {
                    __this_00 = *(UIImage **)(iVar19 + 0x3c);
                  }
                  if (iVar19 != 0 && __this_00 != (UIImage *)0x0) goto LAB_002582c0;
                }
              }
            }
          }
        }
        break;
      }
      uVar17 = uVar17 + 1;
      if (8 < (int)uVar17) {
        return (bool)cVar4;
      }
    } while( true );
  }
  func_0x00e899f0();
LAB_002582e6:
  iVar6 = func_0x00e899f0();
  uStackY_9c = 0x2582eb;
  iStackY_a8 = iVar15;
  iStackY_a4 = iVar9;
  ppiStackY_a0 = &piStack_70;
  if (*(UserState **)(iVar6 + 0x10) != (UserState *)0x0) {
    pvVar13 = UserState::GetArmorListForUnLock(*(UserState **)(iVar6 + 0x10),(void *)0x0);
    if ((*(UserState **)(iVar6 + 0x10) != (UserState *)0x0) &&
       (pvVar12 = UserState::GetWeaponListForUnLock(*(UserState **)(iVar6 + 0x10),(void *)0x0),
       pvVar13 != (void *)0x0)) {
      func_0x00e97d5c(&uStackY_b0,0x14,pvVar13);
      iVar6 = (*(code *)*puStackY_ac)(uStackY_b0);
      if (0 < iVar6) {
        return true;
      }
      if (pvVar12 != (void *)0x0) {
        func_0x00e97d5c(&uStackY_b0,0x14,pvVar12);
        iVar6 = (*(code *)*puStackY_ac)(uStackY_b0);
        return 0 < iVar6;
      }
    }
  }
  func_0x00e899f0();
  uVar21 = FixedToFP(CONCAT44(extraout_r2_03,extraout_r2_03),0,0,0,0x20);
  uVar7 = _powf(0x41200000,(int)uVar21);
  uVar21 = FPToFixed(CONCAT44(uVar7,uVar7),0,0,3,0x20);
  uVar7 = ___modsi3(extraout_r1);
                    /* WARNING: Could not recover jumptable at 0x010a6844. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar5 = (*(code *)PTR____divsi3_0128797c)(uVar7,(int)uVar21 / 10);
  return (bool)uVar5;
}
