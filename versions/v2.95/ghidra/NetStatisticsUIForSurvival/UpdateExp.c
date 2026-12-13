// NetStatisticsUIForSurvival - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// bool NetStatisticsUIForSurvival__UpdateExp (NetStatisticsUIForSurvival_o* __this, const MethodInfo* method);
// RVA 0x253c48

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool NetStatisticsUIForSurvival::UpdateExp(NetStatisticsUIForSurvival *__this,void *method)

{
  System_DateTime *pSVar1;
  int *piVar2;
  System_DateTime d1;
  undefined *puVar3;
  bool bVar4;
  char extraout_r0;
  char cVar5;
  undefined1 uVar6;
  int iVar7;
  Rank *pRVar8;
  void *pvVar9;
  undefined4 extraout_r0_00;
  undefined4 uVar10;
  int iVar11;
  UIMarquee *pUVar12;
  float extraout_r0_01;
  int extraout_r0_02;
  undefined4 extraout_r0_03;
  undefined4 extraout_r0_04;
  Res2DManager *pRVar13;
  UIImage *__this_00;
  void *method_00;
  undefined4 extraout_r1;
  void *method_01;
  int extraout_r2;
  int extraout_r2_00;
  int extraout_r2_01;
  int extraout_r2_02;
  undefined4 extraout_r2_03;
  uint uVar14;
  UserState *pUVar15;
  int iVar16;
  void *pvVar17;
  undefined4 uVar18;
  int iVar19;
  UnitUI *ui;
  int iVar20;
  void *pvVar21;
  float fVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  ulonglong uVar25;
  System_TimeSpan __this_01;
  undefined4 uStackY_c0;
  undefined4 *puStackY_bc;
  int iStackY_b8;
  int iStackY_b4;
  int ***pppiStackY_b0;
  undefined4 uStackY_ac;
  undefined4 uStack_a0;
  undefined4 *puStack_9c;
  System_DateTime *pSStack_98;
  int iStack_94;
  void *pvStack_90;
  uint uStack_8c;
  int iStack_88;
  void *pvStack_84;
  int **ppiStack_80;
  undefined4 uStack_7c;
  System_DateTime SStack_60;
  System_TimeSpan SStack_54;
  System_DateTime SStack_4c;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  int *piStack_18;
  int iStack_14;
  
  if (__this->userState != (UserState *)0x0) {
    UserState::SetExp(__this->userState,__this->totalExp,(void *)0x0);
    pUVar15 = __this->userState;
    if (pUVar15 != (UserState *)0x0) {
      iVar7 = UserState::GetExp(pUVar15,(void *)0x0);
      pRVar8 = UserState::GetRank(pUVar15,iVar7,(void *)0x0);
      if (pRVar8 != (Rank *)0x0) {
        if ((uint)pRVar8->rankID == __this->curRank) {
          return true;
        }
        pUVar15 = __this->userState;
        if (pUVar15 != (UserState *)0x0) {
          iVar7 = UserState::GetExp(pUVar15,(void *)0x0);
          pRVar8 = UserState::GetRank(pUVar15,iVar7,(void *)0x0);
          if (pRVar8 != (Rank *)0x0) {
            __this->curRank = (uint)pRVar8->rankID;
            bVar4 = IsUnlockEquip(__this,method_00);
            __this->unlock = bVar4;
            return true;
          }
        }
      }
    }
  }
  pvVar9 = (void *)func_0x00e899f0();
  iStack_14 = 0x257caf;
  piStack_18 = (int *)((int)register0x00000054 + -8);
  if (cRam0141ebbc == '\x01') {
    iVar7 = *(int *)PTR_DAT_0127c1ec;
  }
  else {
    iVar7 = func_0x00e8e7f8(10);
    *(int *)PTR_DAT_0127c1ec = iVar7;
    cRam0141ebbc = '\x01';
  }
  uStack_3c = 0;
  uStack_40 = 0;
  if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  System.DateTime::get_Now(&SStack_4c,(void *)0x0,(void *)0x0);
  pSVar1 = (System_DateTime *)((int)pvVar9 + 0xbc);
  pvVar21 = *(void **)((int)pvVar9 + 0xc4);
  d1.kind = SStack_4c.kind;
  d1.ticks._ticks = SStack_4c.ticks._ticks;
  System.DateTime::op_Subtraction(&SStack_54,(void *)0x0,d1,*pSVar1,(void *)0x0);
  uStack_3c = SStack_54._ticks._4_4_;
  uStack_40 = (undefined4)SStack_54._ticks;
  iVar7 = *(int *)((int)pvVar9 + 0xb4);
  if (iVar7 < 1) {
    return true;
  }
  if (*(char *)((int)pvVar9 + 0xb9) == '\x01') {
    __this_01._ticks._4_4_ = 0;
    __this_01._ticks._0_4_ = &uStack_40;
    System.TimeSpan::get_TotalSeconds(__this_01,method_01);
    if ((double)CONCAT44(__this_01._ticks._4_4_,extraout_r0_00) < 1.0) {
      return false;
    }
    iVar7 = *(int *)((int)pvVar9 + 0xb4);
  }
  uVar14 = 9 - iVar7;
  if (*(char *)((int)pvVar9 + 0xb8) != '\0') {
    uVar23 = FixedToFP(CONCAT44(iVar7,iVar7),0,0,0,0x20);
    uVar10 = _powf(0x41200000,(int)uVar23);
    uVar23 = CONCAT44(uVar10,uVar10);
    uVar24 = FPToFixed(uVar23,0,0,3,0x20);
    piVar2 = (int *)((int)pvVar9 + 0x90);
    pvVar17 = (void *)*piVar2;
    iVar7 = (int)uVar24;
    uVar10 = ___modsi3(*(undefined4 *)((int)pvVar9 + 0xb0),iVar7);
    iVar11 = ___divsi3(uVar10,iVar7 / 10);
    pvVar21 = pvVar9;
    if (pvVar17 == (void *)0x0) goto LAB_00258094;
    if (*(uint *)((int)pvVar17 + 0xc) <= uVar14) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pUVar12 = *(UIMarquee **)((int)pvVar17 + uVar14 * 4 + 0x10);
    if (pUVar12 == (UIMarquee *)0x0) goto LAB_00258094;
    fVar22 = UIMarquee::GetVelocity(pUVar12,(void *)0x0);
    uVar24 = CONCAT44(extraout_s1,fVar22);
    iVar16 = *piVar2;
    iVar7 = 0;
    pvVar17 = pvVar9;
    if (iVar16 == 0) goto LAB_00258094;
    if (*(uint *)(iVar16 + 0xc) <= uVar14) {
      func_0x00e89b48();
      uVar10 = func_0x00e89944();
      uVar24 = CONCAT44(extraout_s1_00,uVar10);
    }
    iVar7 = *(int *)(iVar16 + uVar14 * 4 + 0x10);
    if (iVar7 != 0) {
      uVar23 = CONCAT44(iVar11,iVar11);
      uVar24 = CONCAT44((int)((ulonglong)uVar24 >> 0x20),*(undefined4 *)(iVar7 + 0x48));
    }
    uVar23 = FixedToFP(uVar23,0,0,0,0x20);
    uVar23 = FloatVectorMult(uVar23,uVar24,2,0x20);
    iVar7 = *piVar2;
    if (iVar7 == 0) goto LAB_00258094;
    if (*(uint *)(iVar7 + 0xc) <= uVar14) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pUVar12 = *(UIMarquee **)(iVar7 + uVar14 * 4 + 0x10);
    if (pUVar12 == (UIMarquee *)0x0) goto LAB_00258094;
    uVar25 = FPToFixed(uVar23,0,0,3,0x20);
    UIMarquee::GetMarqueePos(pUVar12,(void *)0x0);
    iVar7 = *piVar2;
    if (iVar7 == 0) goto LAB_00258094;
    uVar23 = FixedToFP((uVar25 << 0x20) + (uVar25 & 0xffffffff),0,0,0,0x20);
    if ((float)uVar23 <= extraout_r0_01) {
      if (*(uint *)(iVar7 + 0xc) <= uVar14) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar12 = *(UIMarquee **)(iVar7 + uVar14 * 4 + 0x10);
      if (pUVar12 == (UIMarquee *)0x0) goto LAB_00258094;
      UIMarquee::GetMarqueePos(pUVar12,(void *)0x0);
      uVar23 = FloatVectorSub(CONCAT44(extraout_r0_04,extraout_r0_04),uVar23,2,0x20);
    }
    else {
      if (*(uint *)(iVar7 + 0xc) <= uVar14) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar12 = *(UIMarquee **)(iVar7 + uVar14 * 4 + 0x10);
      if (pUVar12 == (UIMarquee *)0x0) goto LAB_00258094;
      UIMarquee::GetMarqueeMaxPos(pUVar12,(void *)0x0);
      pvVar17 = (void *)*piVar2;
      iVar7 = extraout_r0_02;
      if (pvVar17 == (void *)0x0) goto LAB_00258094;
      if (*(uint *)((int)pvVar17 + 0xc) <= uVar14) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar12 = *(UIMarquee **)((int)pvVar17 + uVar14 * 4 + 0x10);
      if (pUVar12 == (UIMarquee *)0x0) goto LAB_00258094;
      uVar23 = FloatVectorSub(CONCAT44(extraout_r0_02,extraout_r0_02),uVar23,2,0x20);
      UIMarquee::GetMarqueePos(pUVar12,(void *)0x0);
      uVar23 = FloatVectorAdd(uVar23,CONCAT44(extraout_r0_03,extraout_r0_03),2);
    }
    uVar23 = FPToFixed(uVar23,0,0,3,0x20);
    iVar7 = *piVar2;
    pvVar17 = pvVar9;
    if (iVar7 == 0) goto LAB_00258094;
    if ((int)uVar23 == 0) {
      if (*(uint *)(iVar7 + 0xc) <= uVar14) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar12 = *(UIMarquee **)(iVar7 + uVar14 * 4 + 0x10);
      if (pUVar12 == (UIMarquee *)0x0) goto LAB_00258094;
      UIMarquee::SetSelection(pUVar12,iVar11,(void *)0x0);
      iVar7 = *piVar2;
      if (iVar7 == 0) goto LAB_00258094;
      if (*(uint *)(iVar7 + 0xc) <= uVar14) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar12 = *(UIMarquee **)(iVar7 + uVar14 * 4 + 0x10);
      if (pUVar12 == (UIMarquee *)0x0) goto LAB_00258094;
      UIMarquee::Stop(pUVar12,(void *)0x0);
    }
    else {
      if (*(uint *)(iVar7 + 0xc) <= uVar14) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar12 = *(UIMarquee **)(iVar7 + uVar14 * 4 + 0x10);
      if (pUVar12 == (UIMarquee *)0x0) goto LAB_00258094;
      uVar23 = FixedToFP(uVar23,0,0,0,0x20);
      fVar22 = (float)uVar23 / 10.0;
      UIMarquee::Play(pUVar12,fVar22,(float)((ulonglong)uVar23 >> 0x20),(int)-fVar22,
                      (void *)0x41200000);
    }
    *(undefined1 *)((int)pvVar9 + 0xb8) = 0;
  }
  iVar7 = *(int *)((int)pvVar9 + 0x90);
  pvVar17 = pvVar9;
  if (iVar7 != 0) {
    if (*(uint *)(iVar7 + 0xc) <= uVar14) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pUVar12 = *(UIMarquee **)(iVar7 + uVar14 * 4 + 0x10);
    if (pUVar12 != (UIMarquee *)0x0) {
      iVar7 = UIMarquee::GetSelection(pUVar12,(void *)0x0);
      uVar18 = *(undefined4 *)((int)pvVar9 + 0xb0);
      iVar16 = *(int *)((int)pvVar9 + 0xb4);
      uVar23 = FixedToFP(CONCAT44(iVar16,iVar16),0,0,0,0x20);
      uVar10 = _powf(0x41200000,(int)uVar23);
      uVar23 = FPToFixed(CONCAT44(uVar10,uVar10),0,0,3,0x20);
      uVar10 = ___modsi3(uVar18,(int)uVar23);
      iVar11 = ___divsi3(uVar10,(int)uVar23 / 10);
      if (iVar7 != iVar11) {
        return false;
      }
      *(int *)((int)pvVar9 + 0xb4) = iVar16 + -1;
      *(undefined1 *)((int)pvVar9 + 0xb8) = 1;
      if (0 < iVar16 + -1) {
        return false;
      }
      *(undefined4 *)((int)pvVar9 + 0xac) = uVar18;
      if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      System.DateTime::get_Now(&SStack_60,(void *)0x0,(void *)0x0);
      *(int *)((int)pvVar9 + 0xc4) = SStack_60.kind;
      (pSVar1->ticks)._ticks = SStack_60.ticks._ticks;
      return true;
    }
  }
LAB_00258094:
  iVar11 = func_0x00e899f0();
  uStack_7c = 0x258099;
  pSStack_98 = pSVar1;
  iStack_94 = (int)pvVar9 + 0x90;
  pvStack_90 = pvVar21;
  uStack_8c = uVar14;
  iStack_88 = iVar7;
  pvStack_84 = pvVar17;
  ppiStack_80 = &piStack_18;
  if (cRam0141ebb8 == '\0') {
    uVar10 = func_0x00e8e7f8(0x3db);
    *(undefined4 *)PTR_DAT_0127ee84 = uVar10;
    cRam0141ebb8 = '\x01';
  }
  iVar7 = *(int *)(iVar11 + 0xb4);
  pRVar13 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar13 != (Res2DManager *)0x0) {
    pvVar17 = pRVar13->vUI;
  }
  iVar16 = iVar11;
  if (pRVar13 != (Res2DManager *)0x0 && pvVar17 != (void *)0x0) {
    if (*(uint *)((int)pvVar17 + 0xc) < 0x10) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    puVar3 = PTR_DAT_0127ee84;
    ui = *(UnitUI **)((int)pvVar17 + 0x4c);
    iVar16 = 9 - iVar7;
    uVar14 = 0;
    do {
      cVar5 = *(char *)(iVar11 + 0xb9);
      if (cVar5 == '\x01') {
        if (iVar16 <= (int)uVar14) {
          iVar20 = *(int *)(iVar11 + 0x90);
          if (iVar20 == 0) break;
          if (*(uint *)(iVar20 + 0xc) <= uVar14) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          iVar7 = *(int *)puVar3;
          if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar7 = *(int *)puVar3;
          }
          iVar19 = *(int *)(*(int *)(iVar7 + 0x50) + 4);
          iVar7 = iVar11;
          if (iVar19 == 0) break;
          if (*(uint *)(iVar19 + 0xc) <= uVar14) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          pUVar12 = *(UIMarquee **)(iVar20 + uVar14 * 4 + 0x10);
          if (pUVar12 == (UIMarquee *)0x0) break;
          iVar7 = -(uint)*(byte *)(iVar19 + uVar14 + 0x10);
          uVar23 = FixedToFP(CONCAT44(iVar7,iVar7),0,0,0,0x20);
          UIMarquee::Play(pUVar12,(float)uVar23,(float)((ulonglong)uVar23 >> 0x20),
                          (int)(float)uVar23,
                          (void *)(*(uint *)(*(int *)(*(int *)puVar3 + 0x50) + 8) ^ 0x80000000));
          iVar7 = *(int *)(iVar11 + 0x90);
          if (iVar7 == 0) break;
          iVar20 = extraout_r2_01;
          if (*(uint *)(iVar7 + 0xc) <= uVar14) {
            func_0x00e89b48();
            func_0x00e89944();
            iVar20 = extraout_r2_02;
          }
          iVar19 = *(int *)(iVar7 + uVar14 * 4 + 0x10);
          if (iVar19 != 0) {
            iVar20 = *(int *)(iVar19 + 0x3c);
          }
          if (iVar19 == 0 || iVar20 == 0) break;
          func_0x00e97d5c(&uStack_a0,0x1f);
          iVar20 = (*(code *)*puStack_9c)(uStack_a0,0);
          if (iVar20 == 0) break;
          __this_00 = *(UIImage **)(iVar20 + 0x3c);
          if (__this_00 == (UIImage *)0x0) goto LAB_002582e6;
LAB_002582c0:
          UIImage::SetTexture(__this_00,ui,1,10,(void *)0x0);
          cVar5 = extraout_r0;
        }
      }
      else if (iVar16 < (int)uVar14) {
        iVar20 = *(int *)(iVar11 + 0x90);
        if (iVar20 != 0) {
          if (*(uint *)(iVar20 + 0xc) <= uVar14) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          iVar7 = *(int *)puVar3;
          if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar7 = *(int *)puVar3;
          }
          iVar7 = *(int *)(*(int *)(iVar7 + 0x50) + 4);
          if (iVar7 != 0) {
            if (*(uint *)(iVar7 + 0xc) <= uVar14) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            pUVar12 = *(UIMarquee **)(iVar20 + uVar14 * 4 + 0x10);
            if (pUVar12 != (UIMarquee *)0x0) {
              iVar7 = -(uint)*(byte *)(iVar7 + uVar14 + 0x10);
              uVar23 = FixedToFP(CONCAT44(iVar7,iVar7),0,0,0,0x20);
              UIMarquee::Play(pUVar12,(float)uVar23,(float)((ulonglong)uVar23 >> 0x20),
                              (int)(float)uVar23,
                              (void *)(*(uint *)(*(int *)(*(int *)puVar3 + 0x50) + 8) ^ 0x80000000))
              ;
              iVar7 = *(int *)(iVar11 + 0x90);
              if (iVar7 != 0) {
                iVar20 = extraout_r2;
                if (*(uint *)(iVar7 + 0xc) <= uVar14) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  iVar20 = extraout_r2_00;
                }
                iVar19 = *(int *)(iVar7 + uVar14 * 4 + 0x10);
                if (iVar19 != 0) {
                  iVar20 = *(int *)(iVar19 + 0x3c);
                }
                if (iVar19 != 0 && iVar20 != 0) {
                  func_0x00e97d5c(&uStack_a0,0x1f);
                  iVar20 = (*(code *)*puStack_9c)(uStack_a0,0);
                  __this_00 = (UIImage *)0x0;
                  if (iVar20 != 0) {
                    __this_00 = *(UIImage **)(iVar20 + 0x3c);
                  }
                  if (iVar20 != 0 && __this_00 != (UIImage *)0x0) goto LAB_002582c0;
                }
              }
            }
          }
        }
        break;
      }
      uVar14 = uVar14 + 1;
      if (8 < (int)uVar14) {
        return (bool)cVar5;
      }
    } while( true );
  }
  func_0x00e899f0();
LAB_002582e6:
  iVar11 = func_0x00e899f0();
  uStackY_ac = 0x2582eb;
  iStackY_b8 = iVar16;
  iStackY_b4 = iVar7;
  pppiStackY_b0 = &ppiStack_80;
  if (*(UserState **)(iVar11 + 0x10) != (UserState *)0x0) {
    pvVar9 = UserState::GetArmorListForUnLock(*(UserState **)(iVar11 + 0x10),(void *)0x0);
    if ((*(UserState **)(iVar11 + 0x10) != (UserState *)0x0) &&
       (pvVar21 = UserState::GetWeaponListForUnLock(*(UserState **)(iVar11 + 0x10),(void *)0x0),
       pvVar9 != (void *)0x0)) {
      func_0x00e97d5c(&uStackY_c0,0x14,pvVar9);
      iVar7 = (*(code *)*puStackY_bc)(uStackY_c0);
      if (0 < iVar7) {
        return true;
      }
      if (pvVar21 != (void *)0x0) {
        func_0x00e97d5c(&uStackY_c0,0x14,pvVar21);
        iVar7 = (*(code *)*puStackY_bc)(uStackY_c0);
        return 0 < iVar7;
      }
    }
  }
  func_0x00e899f0();
  uVar23 = FixedToFP(CONCAT44(extraout_r2_03,extraout_r2_03),0,0,0,0x20);
  uVar10 = _powf(0x41200000,(int)uVar23);
  uVar23 = FPToFixed(CONCAT44(uVar10,uVar10),0,0,3,0x20);
  uVar10 = ___modsi3(extraout_r1);
                    /* WARNING: Could not recover jumptable at 0x010a6844. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar6 = (*(code *)PTR____divsi3_0128797c)(uVar10,(int)uVar23 / 10);
  return (bool)uVar6;
}
