// StatisticsUIForBoss - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool StatisticsUIForBoss__UpdateCash (StatisticsUIForBoss_o* __this, const MethodInfo* method);
// RVA 0x130f98

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool StatisticsUIForBoss::UpdateCash(StatisticsUIForBoss *__this,void *method)

{
  uint uVar1;
  System_DateTime d1;
  System_DateTime d2;
  undefined4 uVar2;
  float extraout_r0;
  float extraout_r0_00;
  float extraout_r0_01;
  float extraout_r0_02;
  int *piVar3;
  int iVar4;
  void *extraout_r3;
  void *extraout_r3_00;
  void *pvVar5;
  int iVar6;
  bool bVar7;
  uint uVar8;
  UIMarquee *pUVar9;
  void **ppvVar10;
  uint in_fpscr;
  uint uVar11;
  float fVar12;
  float extraout_s1;
  float extraout_s1_00;
  float extraout_s1_01;
  float extraout_s1_02;
  float extraout_s1_03;
  float fVar13;
  double dVar14;
  float fVar15;
  System_TimeSpan SStack_58;
  System_DateTime SStack_50;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  
  if (cRam00e62fac == '\0') {
    func_0x00b9583c(0x27ba);
    cRam00e62fac = '\x01';
  }
  uStack_3c = 0;
  uStack_40 = 0;
  if (((*(byte *)(_DAT_00e63678 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e63678 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  System.DateTime::get_Now(&SStack_50,(void *)0x0,(void *)0x0);
  piVar3 = &(__this->time).kind;
  d1.ticks._ticks._4_4_ = SStack_50.ticks._ticks._4_4_;
  d1.ticks._ticks._0_4_ = (undefined4)SStack_50.ticks._ticks;
  d1.kind = SStack_50.kind;
  d2.ticks._ticks._4_4_ = (int)(__this->time).ticks._ticks;
  d2.ticks._ticks._0_4_ = uStack_44;
  d2.kind = *(int *)((int)&(__this->time).ticks._ticks + 4);
  System.DateTime::op_Subtraction(&SStack_58,(void *)0x0,d1,d2,(void *)*piVar3);
  bVar7 = true;
  uStack_3c = SStack_58._ticks._4_4_;
  uStack_40 = (undefined4)SStack_58._ticks;
  iVar4 = __this->curMarqueeIndex;
  if (0 < iVar4) {
    pvVar5 = extraout_r3;
    if (__this->subState == 0) {
      dVar14 = (double)func_0x00946ae8(&uStack_40,0);
      in_fpscr = in_fpscr & 0xfffffff;
      if (dVar14 < 1.0) {
        return false;
      }
      iVar4 = __this->curMarqueeIndex;
      pvVar5 = extraout_r3_00;
    }
    uVar8 = 9 - iVar4;
    if ((StatisticsUIForBoss *)(uint)__this->bWillStop != (StatisticsUIForBoss *)0x0) {
      iVar4 = GetValue((StatisticsUIForBoss *)(uint)__this->bWillStop,__this->curMaxCash,iVar4,
                       pvVar5);
      ppvVar10 = &__this->marqueeNum;
      pvVar5 = *ppvVar10;
      if (pvVar5 == (void *)0x0) {
        func_0x00bbf674();
      }
      if (*(uint *)((int)pvVar5 + 0xc) <= uVar8) {
        uVar2 = func_0x00bc04b4();
        func_0x00bbf534(uVar2,0);
      }
      pUVar9 = *(UIMarquee **)((int)pvVar5 + uVar8 * 4 + 0x10);
      if (pUVar9 == (UIMarquee *)0x0) {
        func_0x00bbf674();
      }
      UIMarquee::GetVelocity(pUVar9,(void *)0x0);
      pvVar5 = *ppvVar10;
      if (pvVar5 == (void *)0x0) {
        func_0x00bbf674();
      }
      if (*(uint *)((int)pvVar5 + 0xc) <= uVar8) {
        uVar2 = func_0x00bc04b4();
        func_0x00bbf534(uVar2,0);
      }
      iVar6 = *(int *)((int)pvVar5 + uVar8 * 4 + 0x10);
      if (iVar6 == 0) {
        func_0x00bbf674();
      }
      fVar12 = (float)VectorSignedToFloat(iVar4,(byte)(in_fpscr >> 0x16) & 3);
      fVar13 = *(float *)(iVar6 + 0x48);
      pvVar5 = *ppvVar10;
      if (pvVar5 == (void *)0x0) {
        func_0x00bbf674();
      }
      if (*(uint *)((int)pvVar5 + 0xc) <= uVar8) {
        uVar2 = func_0x00bc04b4();
        func_0x00bbf534(uVar2,0);
      }
      pUVar9 = *(UIMarquee **)((int)pvVar5 + uVar8 * 4 + 0x10);
      if (pUVar9 == (UIMarquee *)0x0) {
        func_0x00bbf674();
      }
      UIMarquee::GetMarqueePos(pUVar9,(void *)0x0);
      fVar12 = (float)VectorSignedToFloat((int)(fVar12 * fVar13),(byte)(in_fpscr >> 0x16) & 3);
      pvVar5 = *ppvVar10;
      if (pvVar5 == (void *)0x0) {
        func_0x00bbf674();
      }
      if (*(uint *)((int)pvVar5 + 0xc) <= uVar8) {
        uVar2 = func_0x00bc04b4();
        func_0x00bbf534(uVar2,0);
      }
      pUVar9 = *(UIMarquee **)((int)pvVar5 + uVar8 * 4 + 0x10);
      if (pUVar9 == (UIMarquee *)0x0) {
        func_0x00bbf674();
      }
      uVar1 = in_fpscr & 0xfffffff | (uint)(extraout_r0 < fVar12) << 0x1f;
      uVar11 = uVar1 | (uint)(NAN(extraout_r0) || NAN(fVar12)) << 0x1c;
      if ((byte)(uVar1 >> 0x1f) == ((byte)(uVar11 >> 0x1c) & 1)) {
        UIMarquee::GetMarqueePos(pUVar9,(void *)0x0);
        fVar12 = extraout_r0_02 - fVar12;
        fVar13 = extraout_s1_00;
      }
      else {
        UIMarquee::GetMarqueeMaxPos(pUVar9,(void *)0x0);
        pvVar5 = *ppvVar10;
        if (pvVar5 == (void *)0x0) {
          func_0x00bbf674();
        }
        if (*(uint *)((int)pvVar5 + 0xc) <= uVar8) {
          uVar2 = func_0x00bc04b4();
          func_0x00bbf534(uVar2,0);
        }
        pUVar9 = *(UIMarquee **)((int)pvVar5 + uVar8 * 4 + 0x10);
        if (pUVar9 == (UIMarquee *)0x0) {
          func_0x00bbf674();
        }
        UIMarquee::GetMarqueePos(pUVar9,(void *)0x0);
        fVar12 = (extraout_r0_00 - fVar12) + extraout_r0_01;
        fVar13 = extraout_s1;
      }
      fVar15 = (float)VectorSignedToFloat((int)fVar12,(byte)(uVar11 >> 0x16) & 3);
      pvVar5 = *ppvVar10;
      if (pvVar5 == (void *)0x0) {
        func_0x00bbf674();
        fVar13 = extraout_s1_01;
      }
      if (*(uint *)((int)pvVar5 + 0xc) <= uVar8) {
        uVar2 = func_0x00bc04b4();
        func_0x00bbf534(uVar2,0);
        fVar13 = extraout_s1_02;
      }
      pUVar9 = *(UIMarquee **)((int)pvVar5 + uVar8 * 4 + 0x10);
      if (pUVar9 == (UIMarquee *)0x0) {
        func_0x00bbf674();
        fVar13 = extraout_s1_03;
      }
      if ((int)fVar12 == 0) {
        UIMarquee::SetSelection(pUVar9,iVar4,(void *)0x0);
        pvVar5 = *ppvVar10;
        if (pvVar5 == (void *)0x0) {
          func_0x00bbf674();
        }
        if (*(uint *)((int)pvVar5 + 0xc) <= uVar8) {
          uVar2 = func_0x00bc04b4();
          func_0x00bbf534(uVar2,0);
        }
        pUVar9 = *(UIMarquee **)((int)pvVar5 + uVar8 * 4 + 0x10);
        if (pUVar9 == (UIMarquee *)0x0) {
          func_0x00bbf674();
        }
        UIMarquee::Stop(pUVar9,(void *)0x0);
      }
      else {
        UIMarquee::Play(pUVar9,fVar15 / 10.0,fVar13,(int)-(fVar15 / 10.0),(void *)0x41200000);
      }
      __this->bWillStop = false;
    }
    pvVar5 = __this->marqueeNum;
    if (pvVar5 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar5 + 0xc) <= uVar8) {
      uVar2 = func_0x00bc04b4();
      func_0x00bbf534(uVar2,0);
    }
    pUVar9 = *(UIMarquee **)((int)pvVar5 + uVar8 * 4 + 0x10);
    if (pUVar9 == (UIMarquee *)0x0) {
      func_0x00bbf674();
    }
    bVar7 = false;
    iVar4 = UIMarquee::GetSelection(pUVar9,(void *)0x0);
    iVar6 = GetValue((StatisticsUIForBoss *)__this->curMaxCash,__this->curMaxCash,
                     __this->curMarqueeIndex,(void *)__this->curMarqueeIndex);
    if (iVar4 == iVar6) {
      iVar4 = __this->curMarqueeIndex + -1;
      __this->curMarqueeIndex = iVar4;
      __this->bWillStop = true;
      if (iVar4 < 1) {
        __this->curCash = __this->curMaxCash;
        if (((*(byte *)(_DAT_00e63678 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e63678 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        System.DateTime::get_Now(&SStack_50,(void *)0x0,(void *)0x0);
        bVar7 = true;
        *(undefined4 *)&(__this->time).ticks._ticks = (undefined4)SStack_50.ticks._ticks;
        *(undefined4 *)((int)&(__this->time).ticks._ticks + 4) = SStack_50.ticks._ticks._4_4_;
        *piVar3 = SStack_50.kind;
        *(undefined4 *)&__this->field_0xcc = uStack_44;
      }
    }
  }
  return bVar7;
}
