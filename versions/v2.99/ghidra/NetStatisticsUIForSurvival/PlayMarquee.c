// NetStatisticsUIForSurvival - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void NetStatisticsUIForSurvival__PlayMarquee (NetStatisticsUIForSurvival_o* __this, const MethodInfo* method);
// RVA 0x45d498

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetStatisticsUIForSurvival::PlayMarquee(NetStatisticsUIForSurvival *__this,void *method)

{
  byte bVar1;
  Res2DManager *pRVar2;
  undefined4 uVar3;
  void *pvVar4;
  int iVar5;
  int iVar6;
  UIMarquee *pUVar7;
  UIImage *__this_00;
  UnitUI *ui;
  int iVar8;
  uint uVar9;
  uint in_fpscr;
  float fVar10;
  float extraout_s1;
  float extraout_s1_00;
  float extraout_s1_01;
  float extraout_s1_02;
  float extraout_s1_03;
  float extraout_s1_04;
  float extraout_s1_05;
  float extraout_s1_06;
  float extraout_s1_07;
  float extraout_s1_08;
  float extraout_s1_09;
  float extraout_s1_10;
  float extraout_s1_11;
  float extraout_s1_12;
  float extraout_s1_13;
  float extraout_s1_14;
  float acceleration;
  float extraout_s1_15;
  uint uVar11;
  
  if (cRam00e72ed1 == '\0') {
    func_0x00b9583c(0x1cce);
    cRam00e72ed1 = '\x01';
  }
  iVar6 = __this->curMarqueeIndex;
  pRVar2 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  acceleration = extraout_s1;
  if (pRVar2 == (Res2DManager *)0x0) {
    func_0x00bbf674();
    acceleration = extraout_s1_00;
  }
  pvVar4 = pRVar2->vUI;
  if (pvVar4 == (void *)0x0) {
    func_0x00bbf674();
    acceleration = extraout_s1_01;
  }
  if (*(uint *)((int)pvVar4 + 0xc) < 0x10) {
    uVar3 = func_0x00bc04b4();
    func_0x00bbf534(uVar3,0);
    acceleration = extraout_s1_02;
  }
  iVar6 = 9 - iVar6;
  ui = *(UnitUI **)((int)pvVar4 + 0x4c);
  iVar5 = 4;
  do {
    uVar9 = iVar5 - 4;
    if (__this->subState == 1) {
      if (iVar6 <= (int)uVar9) {
        pvVar4 = __this->marqueeNum;
        if (pvVar4 == (void *)0x0) {
          func_0x00bbf674();
          acceleration = extraout_s1_03;
        }
        if (*(uint *)((int)pvVar4 + 0xc) <= uVar9) {
          uVar3 = func_0x00bc04b4();
          func_0x00bbf534(uVar3,0);
          acceleration = extraout_s1_04;
        }
        pUVar7 = *(UIMarquee **)((int)pvVar4 + iVar5 * 4);
        if (((*(byte *)(_DAT_00e65560 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65560 + 0x60) == 0)) {
          func_0x00ba83b8();
          acceleration = extraout_s1_11;
        }
        iVar8 = *(int *)(*(int *)(_DAT_00e65560 + 0x50) + 4);
        if (iVar8 == 0) {
          func_0x00bbf674();
          acceleration = extraout_s1_12;
        }
        if (*(uint *)(iVar8 + 0xc) <= uVar9) {
          uVar3 = func_0x00bc04b4();
          func_0x00bbf534(uVar3,0);
          acceleration = extraout_s1_13;
        }
        bVar1 = *(byte *)(iVar8 + iVar5 + 0xc);
        uVar11 = *(uint *)(*(int *)(_DAT_00e65560 + 0x50) + 8);
        if (pUVar7 == (UIMarquee *)0x0) {
          func_0x00bbf674();
          acceleration = extraout_s1_14;
        }
        fVar10 = (float)VectorSignedToFloat(-(uint)bVar1,(byte)(in_fpscr >> 0x16) & 3);
        UIMarquee::Play(pUVar7,fVar10,acceleration,(int)fVar10,(void *)(uVar11 ^ 0x80000000));
        pvVar4 = __this->marqueeNum;
        if (pvVar4 == (void *)0x0) {
          func_0x00bbf674();
        }
        if (*(uint *)((int)pvVar4 + 0xc) <= uVar9) {
          uVar3 = func_0x00bc04b4();
          func_0x00bbf534(uVar3,0);
        }
        iVar8 = *(int *)((int)pvVar4 + iVar5 * 4);
        if (iVar8 == 0) {
          func_0x00bbf674();
        }
        pvVar4 = *(void **)(iVar8 + 0x3c);
        if (pvVar4 == (void *)0x0) {
          func_0x00bbf674();
        }
LAB_0046d810:
        pvVar4 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                           (pvVar4,0,_DAT_00e69040);
        if (pvVar4 == (void *)0x0) {
          func_0x00bbf674();
        }
        __this_00 = *(UIImage **)((int)pvVar4 + 0x3c);
        if (__this_00 == (UIImage *)0x0) {
          func_0x00bbf674();
        }
        UIImage::SetTexture(__this_00,ui,1,10,(void *)0x0);
        acceleration = extraout_s1_15;
      }
    }
    else if (iVar6 < (int)uVar9) {
      pvVar4 = __this->marqueeNum;
      if (pvVar4 == (void *)0x0) {
        func_0x00bbf674();
        acceleration = extraout_s1_05;
      }
      if (*(uint *)((int)pvVar4 + 0xc) <= uVar9) {
        uVar3 = func_0x00bc04b4();
        func_0x00bbf534(uVar3,0);
        acceleration = extraout_s1_06;
      }
      pUVar7 = *(UIMarquee **)((int)pvVar4 + iVar5 * 4);
      if (((*(byte *)(_DAT_00e65560 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65560 + 0x60) == 0)) {
        func_0x00ba83b8();
        acceleration = extraout_s1_07;
      }
      iVar8 = *(int *)(*(int *)(_DAT_00e65560 + 0x50) + 4);
      if (iVar8 == 0) {
        func_0x00bbf674();
        acceleration = extraout_s1_08;
      }
      if (*(uint *)(iVar8 + 0xc) <= uVar9) {
        uVar3 = func_0x00bc04b4();
        func_0x00bbf534(uVar3,0);
        acceleration = extraout_s1_09;
      }
      bVar1 = *(byte *)(iVar8 + iVar5 + 0xc);
      uVar11 = *(uint *)(*(int *)(_DAT_00e65560 + 0x50) + 8);
      if (pUVar7 == (UIMarquee *)0x0) {
        func_0x00bbf674();
        acceleration = extraout_s1_10;
      }
      fVar10 = (float)VectorSignedToFloat(-(uint)bVar1,(byte)(in_fpscr >> 0x16) & 3);
      UIMarquee::Play(pUVar7,fVar10,acceleration,(int)fVar10,(void *)(uVar11 ^ 0x80000000));
      pvVar4 = __this->marqueeNum;
      if (pvVar4 == (void *)0x0) {
        func_0x00bbf674();
      }
      if (*(uint *)((int)pvVar4 + 0xc) <= uVar9) {
        uVar3 = func_0x00bc04b4();
        func_0x00bbf534(uVar3,0);
      }
      iVar8 = *(int *)((int)pvVar4 + iVar5 * 4);
      if (iVar8 == 0) {
        func_0x00bbf674();
      }
      pvVar4 = *(void **)(iVar8 + 0x3c);
      if (pvVar4 == (void *)0x0) {
        func_0x00bbf674();
      }
      goto LAB_0046d810;
    }
    iVar5 = iVar5 + 1;
    if (iVar5 == 0xd) {
      return;
    }
  } while( true );
}
