// NetStatisticsUIForSurvival - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool NetStatisticsUIForSurvival__UpdateCash (NetStatisticsUIForSurvival_o* __this, const MethodInfo* method);
// RVA 0x45cfa0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool NetStatisticsUIForSurvival::UpdateCash(NetStatisticsUIForSurvival *__this,void *method)

{
  uint uVar1;
  System_DateTime d1;
  System_DateTime d2;
  undefined4 uVar2;
  float extraout_r0;
  float extraout_r0_00;
  float extraout_r0_01;
  float extraout_r0_02;
  NetStatisticsUIForSurvival *__this_00;
  NetStatisticsUIForSurvival *pNVar3;
  int *piVar4;
  int iVar5;
  void *extraout_r3;
  void *extraout_r3_00;
  void *method_00;
  void *pvVar6;
  int iVar7;
  bool bVar8;
  uint uVar9;
  UIMarquee *pUVar10;
  void **ppvVar11;
  uint in_fpscr;
  uint uVar12;
  float fVar13;
  float extraout_s1;
  float extraout_s1_00;
  float extraout_s1_01;
  float extraout_s1_02;
  float extraout_s1_03;
  float fVar14;
  double dVar15;
  float fVar16;
  System_TimeSpan SStack_58;
  System_DateTime SStack_50;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  
  if (cRam00e72ed2 == '\0') {
    func_0x00b9583c(0x1cd1);
    cRam00e72ed2 = '\x01';
  }
  uStack_3c = 0;
  uStack_40 = 0;
  if (((*(byte *)(_DAT_00e63678 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e63678 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  System.DateTime::get_Now(&SStack_50,(void *)0x0,(void *)0x0);
  piVar4 = &(__this->time).kind;
  d1.ticks._ticks._4_4_ = SStack_50.ticks._ticks._4_4_;
  d1.ticks._ticks._0_4_ = (undefined4)SStack_50.ticks._ticks;
  d1.kind = SStack_50.kind;
  d2.ticks._ticks._4_4_ = (int)(__this->time).ticks._ticks;
  d2.ticks._ticks._0_4_ = uStack_44;
  d2.kind = *(int *)((int)&(__this->time).ticks._ticks + 4);
  System.DateTime::op_Subtraction(&SStack_58,(void *)0x0,d1,d2,(void *)*piVar4);
  bVar8 = true;
  uStack_3c = SStack_58._ticks._4_4_;
  uStack_40 = (undefined4)SStack_58._ticks;
  iVar5 = __this->curMarqueeIndex;
  if (0 < iVar5) {
    pvVar6 = extraout_r3;
    if (__this->subState == 1) {
      dVar15 = (double)func_0x00946ae8(&uStack_40,0);
      in_fpscr = in_fpscr & 0xfffffff;
      if (dVar15 < 1.0) {
        return false;
      }
      iVar5 = __this->curMarqueeIndex;
      pvVar6 = extraout_r3_00;
    }
    uVar9 = 9 - iVar5;
    if ((NetStatisticsUIForSurvival *)(uint)__this->bWillStop != (NetStatisticsUIForSurvival *)0x0)
    {
      iVar5 = GetValue((NetStatisticsUIForSurvival *)(uint)__this->bWillStop,__this->curMaxCash,
                       iVar5,pvVar6);
      ppvVar11 = &__this->marqueeNum;
      pvVar6 = *ppvVar11;
      if (pvVar6 == (void *)0x0) {
        func_0x00bbf674();
      }
      if (*(uint *)((int)pvVar6 + 0xc) <= uVar9) {
        uVar2 = func_0x00bc04b4();
        func_0x00bbf534(uVar2,0);
      }
      pUVar10 = *(UIMarquee **)((int)pvVar6 + uVar9 * 4 + 0x10);
      if (pUVar10 == (UIMarquee *)0x0) {
        func_0x00bbf674();
      }
      UIMarquee::GetVelocity(pUVar10,(void *)0x0);
      pvVar6 = *ppvVar11;
      if (pvVar6 == (void *)0x0) {
        func_0x00bbf674();
      }
      if (*(uint *)((int)pvVar6 + 0xc) <= uVar9) {
        uVar2 = func_0x00bc04b4();
        func_0x00bbf534(uVar2,0);
      }
      iVar7 = *(int *)((int)pvVar6 + uVar9 * 4 + 0x10);
      if (iVar7 == 0) {
        func_0x00bbf674();
      }
      fVar13 = (float)VectorSignedToFloat(iVar5,(byte)(in_fpscr >> 0x16) & 3);
      fVar14 = *(float *)(iVar7 + 0x48);
      pvVar6 = *ppvVar11;
      if (pvVar6 == (void *)0x0) {
        func_0x00bbf674();
      }
      if (*(uint *)((int)pvVar6 + 0xc) <= uVar9) {
        uVar2 = func_0x00bc04b4();
        func_0x00bbf534(uVar2,0);
      }
      pUVar10 = *(UIMarquee **)((int)pvVar6 + uVar9 * 4 + 0x10);
      if (pUVar10 == (UIMarquee *)0x0) {
        func_0x00bbf674();
      }
      UIMarquee::GetMarqueePos(pUVar10,(void *)0x0);
      fVar13 = (float)VectorSignedToFloat((int)(fVar13 * fVar14),(byte)(in_fpscr >> 0x16) & 3);
      pvVar6 = *ppvVar11;
      if (pvVar6 == (void *)0x0) {
        func_0x00bbf674();
      }
      if (*(uint *)((int)pvVar6 + 0xc) <= uVar9) {
        uVar2 = func_0x00bc04b4();
        func_0x00bbf534(uVar2,0);
      }
      pUVar10 = *(UIMarquee **)((int)pvVar6 + uVar9 * 4 + 0x10);
      if (pUVar10 == (UIMarquee *)0x0) {
        func_0x00bbf674();
      }
      uVar1 = in_fpscr & 0xfffffff | (uint)(extraout_r0 < fVar13) << 0x1f;
      uVar12 = uVar1 | (uint)(NAN(extraout_r0) || NAN(fVar13)) << 0x1c;
      if ((byte)(uVar1 >> 0x1f) == ((byte)(uVar12 >> 0x1c) & 1)) {
        UIMarquee::GetMarqueePos(pUVar10,(void *)0x0);
        fVar13 = extraout_r0_02 - fVar13;
        fVar14 = extraout_s1_00;
      }
      else {
        UIMarquee::GetMarqueeMaxPos(pUVar10,(void *)0x0);
        pvVar6 = *ppvVar11;
        if (pvVar6 == (void *)0x0) {
          func_0x00bbf674();
        }
        if (*(uint *)((int)pvVar6 + 0xc) <= uVar9) {
          uVar2 = func_0x00bc04b4();
          func_0x00bbf534(uVar2,0);
        }
        pUVar10 = *(UIMarquee **)((int)pvVar6 + uVar9 * 4 + 0x10);
        if (pUVar10 == (UIMarquee *)0x0) {
          func_0x00bbf674();
        }
        UIMarquee::GetMarqueePos(pUVar10,(void *)0x0);
        fVar13 = (extraout_r0_00 - fVar13) + extraout_r0_01;
        fVar14 = extraout_s1;
      }
      fVar16 = (float)VectorSignedToFloat((int)fVar13,(byte)(uVar12 >> 0x16) & 3);
      pvVar6 = *ppvVar11;
      if (pvVar6 == (void *)0x0) {
        func_0x00bbf674();
        fVar14 = extraout_s1_01;
      }
      if (*(uint *)((int)pvVar6 + 0xc) <= uVar9) {
        uVar2 = func_0x00bc04b4();
        func_0x00bbf534(uVar2,0);
        fVar14 = extraout_s1_02;
      }
      pUVar10 = *(UIMarquee **)((int)pvVar6 + uVar9 * 4 + 0x10);
      if (pUVar10 == (UIMarquee *)0x0) {
        func_0x00bbf674();
        fVar14 = extraout_s1_03;
      }
      if ((int)fVar13 == 0) {
        UIMarquee::SetSelection(pUVar10,iVar5,(void *)0x0);
        pvVar6 = *ppvVar11;
        if (pvVar6 == (void *)0x0) {
          func_0x00bbf674();
        }
        if (*(uint *)((int)pvVar6 + 0xc) <= uVar9) {
          uVar2 = func_0x00bc04b4();
          func_0x00bbf534(uVar2,0);
        }
        pUVar10 = *(UIMarquee **)((int)pvVar6 + uVar9 * 4 + 0x10);
        if (pUVar10 == (UIMarquee *)0x0) {
          func_0x00bbf674();
        }
        UIMarquee::Stop(pUVar10,(void *)0x0);
      }
      else {
        UIMarquee::Play(pUVar10,fVar16 / 10.0,fVar14,(int)-(fVar16 / 10.0),(void *)0x41200000);
      }
      __this->bWillStop = false;
    }
    pvVar6 = __this->marqueeNum;
    if (pvVar6 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar6 + 0xc) <= uVar9) {
      uVar2 = func_0x00bc04b4();
      func_0x00bbf534(uVar2,0);
    }
    pUVar10 = *(UIMarquee **)((int)pvVar6 + uVar9 * 4 + 0x10);
    if (pUVar10 == (UIMarquee *)0x0) {
      func_0x00bbf674();
    }
    bVar8 = false;
    __this_00 = (NetStatisticsUIForSurvival *)UIMarquee::GetSelection(pUVar10,(void *)0x0);
    pNVar3 = (NetStatisticsUIForSurvival *)
             GetValue(__this_00,__this->curMaxCash,__this->curMarqueeIndex,method_00);
    if (__this_00 == pNVar3) {
      iVar5 = __this->curMarqueeIndex + -1;
      __this->curMarqueeIndex = iVar5;
      __this->bWillStop = true;
      if (iVar5 < 1) {
        __this->curCash = __this->curMaxCash;
        if (((*(byte *)(_DAT_00e63678 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e63678 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        System.DateTime::get_Now(&SStack_50,(void *)0x0,(void *)0x0);
        bVar8 = true;
        *(undefined4 *)&(__this->time).ticks._ticks = (undefined4)SStack_50.ticks._ticks;
        *(undefined4 *)((int)&(__this->time).ticks._ticks + 4) = SStack_50.ticks._ticks._4_4_;
        *piVar4 = SStack_50.kind;
        *(undefined4 *)&__this->field_0xcc = uStack_44;
      }
    }
  }
  return bVar8;
}
