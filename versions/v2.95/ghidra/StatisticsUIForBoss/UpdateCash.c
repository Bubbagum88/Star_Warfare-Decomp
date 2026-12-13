// StatisticsUIForBoss - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// bool StatisticsUIForBoss__UpdateCash (StatisticsUIForBoss_o* __this, const MethodInfo* method);
// RVA 0x268cfc

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool StatisticsUIForBoss::UpdateCash(StatisticsUIForBoss *__this,void *method)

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
  int iVar11;
  UIImage *__this_00;
  undefined4 extraout_r1;
  void *method_00;
  int extraout_r2;
  int extraout_r2_00;
  int extraout_r2_01;
  int extraout_r2_02;
  undefined4 extraout_r2_03;
  Player *pPVar12;
  void *pvVar13;
  void *pvVar14;
  StatisticsUIForBoss *pSVar15;
  int iVar16;
  uint uVar17;
  UIImage *ui;
  StatisticsUIForBoss *pSVar18;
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
  StatisticsUIForBoss *pSStack_80;
  Player *pPStack_7c;
  void *pvStack_78;
  StatisticsUIForBoss *pSStack_74;
  int *piStack_70;
  undefined4 uStack_6c;
  System_DateTime SStack_50;
  System_TimeSpan SStack_44;
  System_DateTime SStack_3c;
  undefined4 uStack_30;
  int iStack_2c;
  
  if (cRam0141ed48 == '\x01') {
    iVar6 = *(int *)PTR_DAT_0127c1ec;
  }
  else {
    iVar6 = func_0x00e8e7f8(10);
    *(int *)PTR_DAT_0127c1ec = iVar6;
    cRam0141ed48 = '\x01';
  }
  iStack_2c = 0;
  uStack_30 = 0;
  if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  System.DateTime::get_Now(&SStack_3c,(void *)0x0,(void *)0x0);
  pSVar1 = &__this->time;
  pSVar18 = (StatisticsUIForBoss *)(__this->time).kind;
  d1.kind = SStack_3c.kind;
  d1.ticks._ticks = SStack_3c.ticks._ticks;
  System.DateTime::op_Subtraction(&SStack_44,(void *)0x0,d1,*pSVar1,(void *)0x0);
  iStack_2c = SStack_44._ticks._4_4_;
  uStack_30 = (undefined4)SStack_44._ticks;
  iVar6 = __this->curMarqueeIndex;
  if (iVar6 < 1) {
    return true;
  }
  if (__this->subState == 0) {
    __this_01._ticks._4_4_ = 0;
    __this_01._ticks._0_4_ = &uStack_30;
    System.TimeSpan::get_TotalSeconds(__this_01,method_00);
    if ((double)CONCAT44(__this_01._ticks._4_4_,extraout_r0_00) < 1.0) {
      return false;
    }
    iVar6 = __this->curMarqueeIndex;
  }
  pPVar12 = (Player *)(9 - iVar6);
  if (__this->bWillStop != false) {
    uVar21 = FixedToFP(CONCAT44(iVar6,iVar6),0,0,0,0x20);
    uVar7 = _powf(0x41200000,(int)uVar21);
    uVar21 = CONCAT44(uVar7,uVar7);
    uVar22 = FPToFixed(uVar21,0,0,3,0x20);
    ppvVar2 = &__this->marqueeNum;
    pSVar15 = *ppvVar2;
    pvVar14 = (void *)uVar22;
    uVar7 = ___modsi3(__this->curMaxCash,pvVar14);
    iVar6 = ___divsi3(uVar7,(int)pvVar14 / 10);
    pSVar18 = __this;
    if (pSVar15 == (StatisticsUIForBoss *)0x0) goto LAB_0026d0de;
    if (pSVar15->player <= pPVar12) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pUVar8 = *(UIMarquee **)((int)pSVar15 + (int)pPVar12 * 4 + 0x10);
    if (pUVar8 == (UIMarquee *)0x0) goto LAB_0026d0de;
    fVar20 = UIMarquee::GetVelocity(pUVar8,(void *)0x0);
    uVar22 = CONCAT44(extraout_s1,fVar20);
    pvVar13 = *ppvVar2;
    pvVar14 = (void *)0x0;
    pSVar15 = __this;
    if (pvVar13 == (void *)0x0) goto LAB_0026d0de;
    if (*(Player **)((int)pvVar13 + 0xc) <= pPVar12) {
      func_0x00e89b48();
      uVar7 = func_0x00e89944();
      uVar22 = CONCAT44(extraout_s1_00,uVar7);
    }
    iVar9 = *(int *)((int)pvVar13 + (int)pPVar12 * 4 + 0x10);
    if (iVar9 != 0) {
      uVar21 = CONCAT44(iVar6,iVar6);
      uVar22 = CONCAT44((int)((ulonglong)uVar22 >> 0x20),*(undefined4 *)(iVar9 + 0x48));
    }
    uVar21 = FixedToFP(uVar21,0,0,0,0x20);
    uVar21 = FloatVectorMult(uVar21,uVar22,2,0x20);
    pvVar14 = *ppvVar2;
    if (pvVar14 == (void *)0x0) goto LAB_0026d0de;
    if (*(Player **)((int)pvVar14 + 0xc) <= pPVar12) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pUVar8 = *(UIMarquee **)((int)pvVar14 + (int)pPVar12 * 4 + 0x10);
    if (pUVar8 == (UIMarquee *)0x0) goto LAB_0026d0de;
    uVar23 = FPToFixed(uVar21,0,0,3,0x20);
    UIMarquee::GetMarqueePos(pUVar8,(void *)0x0);
    pvVar14 = *ppvVar2;
    if (pvVar14 == (void *)0x0) goto LAB_0026d0de;
    uVar21 = FixedToFP((uVar23 << 0x20) + (uVar23 & 0xffffffff),0,0,0,0x20);
    if ((float)uVar21 <= extraout_r0_01) {
      if (*(Player **)((int)pvVar14 + 0xc) <= pPVar12) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar8 = *(UIMarquee **)((int)pvVar14 + (int)pPVar12 * 4 + 0x10);
      if (pUVar8 == (UIMarquee *)0x0) goto LAB_0026d0de;
      UIMarquee::GetMarqueePos(pUVar8,(void *)0x0);
      uVar21 = FloatVectorSub(CONCAT44(extraout_r0_04,extraout_r0_04),uVar21,2,0x20);
    }
    else {
      if (*(Player **)((int)pvVar14 + 0xc) <= pPVar12) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar8 = *(UIMarquee **)((int)pvVar14 + (int)pPVar12 * 4 + 0x10);
      if (pUVar8 == (UIMarquee *)0x0) goto LAB_0026d0de;
      UIMarquee::GetMarqueeMaxPos(pUVar8,(void *)0x0);
      pSVar15 = *ppvVar2;
      pvVar14 = extraout_r0_02;
      if (pSVar15 == (StatisticsUIForBoss *)0x0) goto LAB_0026d0de;
      if (pSVar15->player <= pPVar12) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar8 = *(UIMarquee **)((int)pSVar15 + (int)pPVar12 * 4 + 0x10);
      if (pUVar8 == (UIMarquee *)0x0) goto LAB_0026d0de;
      uVar21 = FloatVectorSub(CONCAT44(extraout_r0_02,extraout_r0_02),uVar21,2,0x20);
      UIMarquee::GetMarqueePos(pUVar8,(void *)0x0);
      uVar21 = FloatVectorAdd(uVar21,CONCAT44(extraout_r0_03,extraout_r0_03),2);
    }
    uVar21 = FPToFixed(uVar21,0,0,3,0x20);
    pvVar14 = *ppvVar2;
    pSVar15 = __this;
    if (pvVar14 == (void *)0x0) goto LAB_0026d0de;
    if ((int)uVar21 == 0) {
      if (*(Player **)((int)pvVar14 + 0xc) <= pPVar12) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar8 = *(UIMarquee **)((int)pvVar14 + (int)pPVar12 * 4 + 0x10);
      if (pUVar8 == (UIMarquee *)0x0) goto LAB_0026d0de;
      UIMarquee::SetSelection(pUVar8,iVar6,(void *)0x0);
      pvVar14 = *ppvVar2;
      if (pvVar14 == (void *)0x0) goto LAB_0026d0de;
      if (*(Player **)((int)pvVar14 + 0xc) <= pPVar12) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar8 = *(UIMarquee **)((int)pvVar14 + (int)pPVar12 * 4 + 0x10);
      if (pUVar8 == (UIMarquee *)0x0) goto LAB_0026d0de;
      UIMarquee::Stop(pUVar8,(void *)0x0);
    }
    else {
      if (*(Player **)((int)pvVar14 + 0xc) <= pPVar12) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar8 = *(UIMarquee **)((int)pvVar14 + (int)pPVar12 * 4 + 0x10);
      if (pUVar8 == (UIMarquee *)0x0) goto LAB_0026d0de;
      uVar21 = FixedToFP(uVar21,0,0,0,0x20);
      fVar20 = (float)uVar21 / 10.0;
      UIMarquee::Play(pUVar8,fVar20,(float)((ulonglong)uVar21 >> 0x20),(int)-fVar20,
                      (void *)0x41200000);
    }
    __this->bWillStop = false;
  }
  pvVar14 = __this->marqueeNum;
  pSVar15 = __this;
  if (pvVar14 != (void *)0x0) {
    if (*(Player **)((int)pvVar14 + 0xc) <= pPVar12) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pUVar8 = *(UIMarquee **)((int)pvVar14 + (int)pPVar12 * 4 + 0x10);
    if (pUVar8 != (UIMarquee *)0x0) {
      iVar6 = UIMarquee::GetSelection(pUVar8,(void *)0x0);
      iVar16 = __this->curMaxCash;
      iVar19 = __this->curMarqueeIndex;
      uVar21 = FixedToFP(CONCAT44(iVar19,iVar19),0,0,0,0x20);
      uVar7 = _powf(0x41200000,(int)uVar21);
      uVar21 = FPToFixed(CONCAT44(uVar7,uVar7),0,0,3,0x20);
      uVar7 = ___modsi3(iVar16,(int)uVar21);
      iVar9 = ___divsi3(uVar7,(int)uVar21 / 10);
      if (iVar6 != iVar9) {
        return false;
      }
      __this->curMarqueeIndex = iVar19 + -1;
      __this->bWillStop = true;
      if (0 < iVar19 + -1) {
        return false;
      }
      __this->curCash = iVar16;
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
LAB_0026d0de:
  iVar6 = func_0x00e899f0();
  uStack_6c = 0x26d0e3;
  pSStack_88 = pSVar1;
  ppvStack_84 = &__this->marqueeNum;
  pSStack_80 = pSVar18;
  pPStack_7c = pPVar12;
  pvStack_78 = pvVar14;
  pSStack_74 = pSVar15;
  piStack_70 = (int *)((int)register0x00000054 + -8);
  if (cRam0141ed44 == '\0') {
    uVar7 = func_0x00e8e7f8(0x3d9);
    *(undefined4 *)PTR_DAT_0127eee8 = uVar7;
    cRam0141ed44 = '\x01';
  }
  iVar9 = *(int *)(iVar6 + 0xb4);
  pRVar10 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar10 != (Res2DManager *)0x0) {
    pSVar15 = pRVar10->vUI;
  }
  iVar16 = iVar6;
  if (pRVar10 != (Res2DManager *)0x0 && pSVar15 != (StatisticsUIForBoss *)0x0) {
    if (pSVar15->player < (Player *)0x10) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    puVar3 = PTR_DAT_0127eee8;
    ui = pSVar15->expImg;
    iVar16 = 9 - iVar9;
    uVar17 = 0;
    do {
      cVar4 = *(char *)(iVar6 + 0xb9);
      if (cVar4 == '\0') {
        if (iVar16 <= (int)uVar17) {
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
            iVar11 = *(int *)(*(int *)(iVar9 + 0x50) + 0x14);
            iVar9 = iVar6;
            if (iVar11 != 0) {
              if (*(uint *)(iVar11 + 0xc) <= uVar17) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              pUVar8 = *(UIMarquee **)(iVar19 + uVar17 * 4 + 0x10);
              if (pUVar8 != (UIMarquee *)0x0) {
                iVar9 = -(uint)*(byte *)(iVar11 + uVar17 + 0x10);
                uVar21 = FixedToFP(CONCAT44(iVar9,iVar9),0,0,0,0x20);
                UIMarquee::Play(pUVar8,(float)uVar21,(float)((ulonglong)uVar21 >> 0x20),
                                (int)(float)uVar21,
                                (void *)(*(uint *)(*(int *)(*(int *)puVar3 + 0x50) + 0x18) ^
                                        0x80000000));
                iVar9 = *(int *)(iVar6 + 0x90);
                if (iVar9 != 0) {
                  iVar19 = extraout_r2_01;
                  if (*(uint *)(iVar9 + 0xc) <= uVar17) {
                    func_0x00e89b48();
                    func_0x00e89944();
                    iVar19 = extraout_r2_02;
                  }
                  iVar11 = *(int *)(iVar9 + uVar17 * 4 + 0x10);
                  if (iVar11 != 0) {
                    iVar19 = *(int *)(iVar11 + 0x3c);
                  }
                  if (iVar11 != 0 && iVar19 != 0) {
                    func_0x00e97d5c(&uStack_90,0x1f);
                    iVar19 = (*(code *)*puStack_8c)(uStack_90,0);
                    if (iVar19 != 0) {
                      __this_00 = *(UIImage **)(iVar19 + 0x3c);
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
      else if (iVar16 < (int)uVar17) {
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
        iVar9 = *(int *)(*(int *)(iVar9 + 0x50) + 0x14);
        if (iVar9 == 0) break;
        if (*(uint *)(iVar9 + 0xc) <= uVar17) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        pUVar8 = *(UIMarquee **)(iVar19 + uVar17 * 4 + 0x10);
        if (pUVar8 == (UIMarquee *)0x0) break;
        iVar9 = -(uint)*(byte *)(iVar9 + uVar17 + 0x10);
        uVar21 = FixedToFP(CONCAT44(iVar9,iVar9),0,0,0,0x20);
        UIMarquee::Play(pUVar8,(float)uVar21,(float)((ulonglong)uVar21 >> 0x20),(int)(float)uVar21,
                        (void *)(*(uint *)(*(int *)(*(int *)puVar3 + 0x50) + 0x18) ^ 0x80000000));
        iVar9 = *(int *)(iVar6 + 0x90);
        if (iVar9 == 0) break;
        iVar19 = extraout_r2;
        if (*(uint *)(iVar9 + 0xc) <= uVar17) {
          func_0x00e89b48();
          func_0x00e89944();
          iVar19 = extraout_r2_00;
        }
        iVar11 = *(int *)(iVar9 + uVar17 * 4 + 0x10);
        if (iVar11 != 0) {
          iVar19 = *(int *)(iVar11 + 0x3c);
        }
        if (iVar11 == 0 || iVar19 == 0) break;
        func_0x00e97d5c(&uStack_90,0x1f);
        iVar19 = (*(code *)*puStack_8c)(uStack_90,0);
        __this_00 = (UIImage *)0x0;
        if (iVar19 != 0) {
          __this_00 = *(UIImage **)(iVar19 + 0x3c);
        }
        if (iVar19 == 0 || __this_00 == (UIImage *)0x0) break;
LAB_0026d30a:
        UIImage::SetTexture(__this_00,(UnitUI *)ui,1,10,(void *)0x0);
        cVar4 = extraout_r0;
      }
      uVar17 = uVar17 + 1;
      if (8 < (int)uVar17) {
        return (bool)cVar4;
      }
    } while( true );
  }
  func_0x00e899f0();
LAB_0026d330:
  iVar6 = func_0x00e899f0();
  uStackY_9c = 0x26d335;
  iStackY_a8 = iVar16;
  iStackY_a4 = iVar9;
  ppiStackY_a0 = &piStack_70;
  if (*(UserState **)(iVar6 + 0x10) != (UserState *)0x0) {
    pvVar14 = UserState::GetArmorListForUnLock(*(UserState **)(iVar6 + 0x10),(void *)0x0);
    if ((*(UserState **)(iVar6 + 0x10) != (UserState *)0x0) &&
       (pvVar13 = UserState::GetWeaponListForUnLock(*(UserState **)(iVar6 + 0x10),(void *)0x0),
       pvVar14 != (void *)0x0)) {
      func_0x00e97d5c(&uStackY_b0,0x14,pvVar14);
      iVar6 = (*(code *)*puStackY_ac)(uStackY_b0);
      if (0 < iVar6) {
        return true;
      }
      if (pvVar13 != (void *)0x0) {
        func_0x00e97d5c(&uStackY_b0,0x14,pvVar13);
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
