// UISliderStorage - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UISliderStorage__Update (UISliderStorage_o* __this, const MethodInfo* method);
// RVA 0x50afac

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderStorage::Update(UISliderStorage *__this,void *method)

{
  uint uVar1;
  UnityEngine_Vector2 leftTop;
  byte bVar2;
  bool bVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  int iVar8;
  undefined *puVar9;
  UISliderStorage_UIDragPanel *dragPanel;
  float extraout_r0;
  float extraout_r0_00;
  float extraout_r0_01;
  float extraout_r0_02;
  float extraout_r0_03;
  void *extraout_r2;
  void *extraout_r2_00;
  UIScroller *pUVar10;
  void *pvVar11;
  int index;
  int iVar12;
  UnityEngine_Rect *pUVar13;
  uint in_fpscr;
  float fVar14;
  float extraout_s0;
  float extraout_s1;
  float fVar15;
  float fVar16;
  float scaleFactor;
  float fVar17;
  float fVar18;
  void *pvStack_70;
  undefined4 uStack_6c;
  
  if (cRam00e73136 == '\0') {
    func_0x00b9583c(0x2e8d);
    method = (void *)0x1;
    cRam00e73136 = '\x01';
  }
  uStack_6c = 0;
  pvStack_70 = (void *)0x0;
  pUVar10 = __this->m_scroller;
  if (pUVar10 == (UIScroller *)0x0) {
    func_0x00bbf674(0,method);
  }
  (**(code **)((int)pUVar10->klass + 0xe4))(pUVar10,*(undefined4 *)((int)pUVar10->klass + 0xe8));
  pvVar11 = __this->m_drawPropsPanels;
  if (pvVar11 == (void *)0x0) {
    func_0x00bbf674();
  }
  System.Collections.Generic.List<WhoKillsWho>::Clear(pvVar11,_DAT_00e698c4);
  pUVar10 = __this->m_scroller;
  if (pUVar10 == (UIScroller *)0x0) {
    func_0x00bbf674();
  }
  UIScroller::get_ScrollerPos(pUVar10,(void *)0x0);
  pUVar10 = __this->m_scroller;
  if (pUVar10 == (UIScroller *)0x0) {
    func_0x00bbf674();
  }
  UIScroller::get_Spacing(pUVar10,(void *)0x0);
  pUVar13 = &__this->m_showRect;
  fVar4 = (float)func_0x00ae9118(pUVar13,0);
  fVar5 = (float)func_0x00ae9298(pUVar13,0);
  fVar6 = (float)func_0x00ae9138(pUVar13,0);
  fVar7 = (float)func_0x00ae92b8(pUVar13,0);
  pvVar11 = __this->m_PropsPanels;
  if (pvVar11 == (void *)0x0) {
    func_0x00bbf674();
  }
  iVar8 = System.Collections.Generic.List<IEventSystemHandler>::get_Count(pvVar11,_DAT_00e698c8);
  if (0 < iVar8) {
    index = 0;
    fVar4 = fVar4 + fVar5 * 0.5;
    puVar9 = &DAT_00e643b4;
    fVar5 = (float)VectorSignedToFloat(iVar8,(byte)(in_fpscr >> 0x16) & 3);
    do {
      pvVar11 = __this->m_PropsPanels;
      if (pvVar11 == (void *)0x0) {
        func_0x00bbf674(puVar9);
      }
      dragPanel = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                            (pvVar11,index,_DAT_00e68fb0);
      pUVar10 = __this->m_scroller;
      if (pUVar10 == (UIScroller *)0x0) {
        func_0x00bbf674();
      }
      UIScroller::get_Spacing(pUVar10,(void *)0x0);
      pUVar10 = __this->m_scroller;
      if (pUVar10 == (UIScroller *)0x0) {
        func_0x00bbf674();
      }
      UIScroller::get_ScrollerPos(pUVar10,(void *)0x0);
      fVar14 = (float)VectorSignedToFloat(index,(byte)(in_fpscr >> 0x16) & 3);
      fVar15 = (float)VectorSignedToFloat(__this->m_panelWidth,(byte)(in_fpscr >> 0x16) & 3);
      fVar18 = ((fVar4 + fVar14 * extraout_r0) - extraout_r0_00) + fVar15 * -0.5;
      fVar14 = (float)func_0x00ae9118(pUVar13,0);
      in_fpscr = in_fpscr & 0xfffffff;
      if (fVar14 <= fVar15 + fVar18) {
        iVar12 = __this->m_panelWidth;
        fVar14 = (float)func_0x00ae9118(pUVar13,0);
        pUVar10 = __this->m_scroller;
        if (pUVar10 == (UIScroller *)0x0) {
          func_0x00bbf674();
        }
        UIScroller::get_Spacing(pUVar10,(void *)0x0);
        fVar15 = (float)VectorSignedToFloat(iVar12,(byte)(in_fpscr >> 0x16) & 3);
        fVar14 = fVar14 + fVar5 * extraout_r0_02;
        fVar15 = fVar18 + fVar15;
        uVar1 = in_fpscr & 0xfffffff | (uint)(fVar15 < fVar14) << 0x1f |
                (uint)(fVar15 == fVar14) << 0x1e;
        in_fpscr = uVar1 | (uint)(NAN(fVar15) || NAN(fVar14)) << 0x1c;
        bVar2 = (byte)(uVar1 >> 0x18);
        if (!(bool)(bVar2 >> 6 & 1) && bVar2 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1)) {
          iVar12 = __this->m_panelWidth;
          fVar14 = (float)func_0x00ae9118(pUVar13,0);
          pUVar10 = __this->m_scroller;
          if (pUVar10 == (UIScroller *)0x0) {
            func_0x00bbf674();
          }
          UIScroller::get_Spacing(pUVar10,(void *)0x0);
          fVar17 = (float)VectorSignedToFloat(iVar12,(byte)(in_fpscr >> 0x16) & 3);
          fVar15 = (float)func_0x00ae9118(pUVar13,0);
          fVar16 = (float)VectorSignedToFloat(__this->m_panelWidth,(byte)(in_fpscr >> 0x16) & 3);
          fVar18 = ((fVar18 + fVar17) - (fVar14 + fVar5 * extraout_r0_03)) + (fVar15 - fVar16);
        }
      }
      else {
        fVar14 = (float)func_0x00ae9118(pUVar13,0);
        pUVar10 = __this->m_scroller;
        if (pUVar10 == (UIScroller *)0x0) {
          func_0x00bbf674();
        }
        UIScroller::get_Spacing(pUVar10,(void *)0x0);
        fVar15 = (float)func_0x00ae9118(pUVar13,0);
        fVar18 = (fVar14 + fVar5 * extraout_r0_01) - (fVar15 - fVar18);
      }
      fVar14 = (float)VectorSignedToFloat(__this->m_panelWidth,(byte)(in_fpscr >> 0x16) & 3);
      fVar18 = fVar18 + fVar14 * 0.5;
      if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      fVar14 = (float)func_0x00ae9298(pUVar13,0);
      fVar14 = 1.0 - ABS(fVar4 - fVar18) / fVar14;
      fVar15 = (float)VectorSignedToFloat(__this->m_panelWidth,(byte)(in_fpscr >> 0x16) & 3);
      fVar16 = (float)VectorSignedToFloat(__this->m_panelHeight,(byte)(in_fpscr >> 0x16) & 3);
      in_fpscr = in_fpscr & 0xfffffff;
      if (fVar14 < 0.2) {
        fVar14 = 0.2;
      }
      func_0x00ae916c(&pvStack_70,fVar18 - fVar15 * fVar14 * 0.5,
                      (fVar6 + fVar7 * 0.5) - fVar16 * fVar14 * 0.5,0);
      leftTop.y = extraout_s1;
      leftTop.x = extraout_s0;
      UpdatePropsPanel(__this,dragPanel,leftTop,scaleFactor,pvStack_70);
      pvVar11 = extraout_r2;
      if (dragPanel == (UISliderStorage_UIDragPanel *)0x0) {
        func_0x00bbf674();
        pvVar11 = extraout_r2_00;
      }
      dragPanel->m_size = fVar14;
      bVar3 = Sort(__this,dragPanel,pvVar11);
      puVar9 = (undefined *)(uint)bVar3;
      index = index + 1;
    } while (iVar8 != index);
  }
  return;
}
