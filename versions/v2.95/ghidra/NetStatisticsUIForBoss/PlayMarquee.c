// NetStatisticsUIForBoss - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void NetStatisticsUIForBoss__PlayMarquee (NetStatisticsUIForBoss_o* __this, const MethodInfo* method);
// RVA 0x243064

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetStatisticsUIForBoss::PlayMarquee(NetStatisticsUIForBoss *__this,void *method)

{
  undefined *puVar1;
  undefined4 uVar2;
  Res2DManager *pRVar3;
  int iVar4;
  UIMarquee *pUVar5;
  UserState *pUVar6;
  UIImage *__this_00;
  void *pvVar7;
  void *pvVar8;
  undefined4 extraout_r1;
  void *extraout_r2;
  void *extraout_r2_00;
  void *extraout_r2_01;
  void *extraout_r2_02;
  undefined4 extraout_r2_03;
  NetStatisticsUIForBoss *pNVar9;
  NetStatisticsUIForBoss *pNVar10;
  void *unaff_r6;
  void *pvVar11;
  Player *pPVar12;
  UnitUI *ui;
  undefined8 uVar13;
  undefined4 uStackY_48;
  undefined4 *puStackY_44;
  NetStatisticsUIForBoss *pNStackY_40;
  NetStatisticsUIForBoss *pNStackY_3c;
  int iStackY_38;
  undefined4 uStackY_34;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  if (cRam0141ead0 == '\0') {
    uVar2 = func_0x00e8e7f8(0x3dc);
    *(undefined4 *)PTR_DAT_0127ee70 = uVar2;
    cRam0141ead0 = '\x01';
  }
  pNVar10 = (NetStatisticsUIForBoss *)__this->curMarqueeIndex;
  pRVar3 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar3 != (Res2DManager *)0x0) {
    unaff_r6 = pRVar3->vUI;
  }
  pNVar9 = __this;
  if (pRVar3 != (Res2DManager *)0x0 && unaff_r6 != (void *)0x0) {
    if (*(uint *)((int)unaff_r6 + 0xc) < 0x10) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    puVar1 = PTR_DAT_0127ee70;
    ui = *(UnitUI **)((int)unaff_r6 + 0x4c);
    pNVar9 = (NetStatisticsUIForBoss *)(9 - (int)pNVar10);
    pPVar12 = (Player *)0x0;
    do {
      if (__this->subState == 0) {
        if ((int)pNVar9 <= (int)pPVar12) {
          pvVar11 = __this->marqueeNum;
          if (pvVar11 != (void *)0x0) {
            if (*(Player **)((int)pvVar11 + 0xc) <= pPVar12) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            iVar4 = *(int *)puVar1;
            if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar4 = *(int *)puVar1;
            }
            iVar4 = *(int *)(*(int *)(iVar4 + 0x50) + 4);
            pNVar10 = __this;
            if (iVar4 != 0) {
              if (*(Player **)(iVar4 + 0xc) <= pPVar12) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              pUVar5 = *(UIMarquee **)((int)pvVar11 + (int)pPVar12 * 4 + 0x10);
              if (pUVar5 != (UIMarquee *)0x0) {
                iVar4 = -(uint)*(byte *)((int)&pPVar12->cc + iVar4);
                uVar13 = FixedToFP(CONCAT44(iVar4,iVar4),0,0,0,0x20);
                UIMarquee::Play(pUVar5,(float)uVar13,(float)((ulonglong)uVar13 >> 0x20),
                                (int)(float)uVar13,
                                (void *)(*(uint *)(*(int *)(*(int *)puVar1 + 0x50) + 8) ^ 0x80000000
                                        ));
                pNVar10 = __this->marqueeNum;
                if (pNVar10 != (NetStatisticsUIForBoss *)0x0) {
                  pvVar11 = extraout_r2_01;
                  if (pNVar10->player <= pPVar12) {
                    func_0x00e89b48();
                    func_0x00e89944();
                    pvVar11 = extraout_r2_02;
                  }
                  pUVar6 = (&pNVar10->userState)[(int)pPVar12];
                  if (pUVar6 != (UserState *)0x0) {
                    pvVar11 = pUVar6->cash;
                  }
                  if (pUVar6 != (UserState *)0x0 && pvVar11 != (void *)0x0) {
                    func_0x00e97d5c(&uStack_28,0x1f);
                    iVar4 = (*(code *)*uStack_24)(uStack_28,0);
                    if (iVar4 != 0) {
                      __this_00 = *(UIImage **)(iVar4 + 0x3c);
                      if (__this_00 != (UIImage *)0x0) goto LAB_0024728a;
                      goto LAB_002472b0;
                    }
                  }
                }
              }
            }
          }
          break;
        }
      }
      else if ((int)pNVar9 < (int)pPVar12) {
        pvVar11 = __this->marqueeNum;
        if (pvVar11 == (void *)0x0) break;
        if (*(Player **)((int)pvVar11 + 0xc) <= pPVar12) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar4 = *(int *)puVar1;
        if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar4 = *(int *)puVar1;
        }
        pNVar10 = *(NetStatisticsUIForBoss **)(*(int *)(iVar4 + 0x50) + 4);
        if (pNVar10 == (NetStatisticsUIForBoss *)0x0) break;
        if (pNVar10->player <= pPVar12) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        pUVar5 = *(UIMarquee **)((int)pvVar11 + (int)pPVar12 * 4 + 0x10);
        if (pUVar5 == (UIMarquee *)0x0) break;
        iVar4 = -(uint)*(byte *)((int)&pPVar12->cc + (int)&pNVar10->klass);
        uVar13 = FixedToFP(CONCAT44(iVar4,iVar4),0,0,0,0x20);
        UIMarquee::Play(pUVar5,(float)uVar13,(float)((ulonglong)uVar13 >> 0x20),(int)(float)uVar13,
                        (void *)(*(uint *)(*(int *)(*(int *)puVar1 + 0x50) + 8) ^ 0x80000000));
        pNVar10 = __this->marqueeNum;
        if (pNVar10 == (NetStatisticsUIForBoss *)0x0) break;
        pvVar11 = extraout_r2;
        if (pNVar10->player <= pPVar12) {
          func_0x00e89b48();
          func_0x00e89944();
          pvVar11 = extraout_r2_00;
        }
        pUVar6 = (&pNVar10->userState)[(int)pPVar12];
        if (pUVar6 != (UserState *)0x0) {
          pvVar11 = pUVar6->cash;
        }
        if (pUVar6 == (UserState *)0x0 || pvVar11 == (void *)0x0) break;
        func_0x00e97d5c(&uStack_28,0x1f);
        iVar4 = (*(code *)*uStack_24)(uStack_28,0);
        __this_00 = (UIImage *)0x0;
        if (iVar4 != 0) {
          __this_00 = *(UIImage **)(iVar4 + 0x3c);
        }
        if (iVar4 == 0 || __this_00 == (UIImage *)0x0) break;
LAB_0024728a:
        UIImage::SetTexture(__this_00,ui,1,10,(void *)0x0);
      }
      pPVar12 = (Player *)((int)&pPVar12->klass + 1);
      if (8 < (int)pPVar12) {
        return;
      }
    } while( true );
  }
  func_0x00e899f0();
LAB_002472b0:
  iVar4 = func_0x00e899f0();
  uStackY_34 = 0x2472b5;
  pvVar11 = (void *)0x0;
  pNStackY_40 = pNVar9;
  pNStackY_3c = pNVar10;
  iStackY_38 = (int)register0x00000054 + -8;
  if (*(UserState **)(iVar4 + 0x10) != (UserState *)0x0) {
    pvVar7 = UserState::GetArmorListForUnLock(*(UserState **)(iVar4 + 0x10),(void *)0x0);
    pvVar11 = (void *)0x0;
    if ((*(UserState **)(iVar4 + 0x10) != (UserState *)0x0) &&
       (pvVar8 = UserState::GetWeaponListForUnLock(*(UserState **)(iVar4 + 0x10),(void *)0x0),
       pvVar11 = pvVar8, pvVar7 != (void *)0x0)) {
      func_0x00e97d5c(&uStackY_48,0x14,pvVar7);
      pvVar11 = (void *)(*(code *)*puStackY_44)(uStackY_48);
      if (0 < (int)pvVar11) {
        return;
      }
      if (pvVar8 != (void *)0x0) {
        func_0x00e97d5c(&uStackY_48,0x14,pvVar8);
        (*(code *)*puStackY_44)(uStackY_48);
        return;
      }
    }
  }
  func_0x00e899f0(pvVar11);
  uVar13 = FixedToFP(CONCAT44(extraout_r2_03,extraout_r2_03),0,0,0,0x20);
  uVar2 = _powf(0x41200000,(int)uVar13);
  uVar13 = FPToFixed(CONCAT44(uVar2,uVar2),0,0,3,0x20);
  uVar2 = ___modsi3(extraout_r1);
                    /* WARNING: Could not recover jumptable at 0x010a6844. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____divsi3_0128797c)(uVar2,(int)uVar13 / 10);
  return;
}
