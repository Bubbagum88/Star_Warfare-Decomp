// UISliderItem - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UISliderItem__CreateBG (UISliderItem_o* __this, UnitUI_o* ui, int32_t BGIndex, const MethodInfo* method);
// RVA 0x8debc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderItem::CreateBG(UISliderItem *__this,UnitUI *ui,int BGIndex,void *method)

{
  int iVar1;
  int *piVar2;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  Res2DManager *pRVar3;
  undefined4 extraout_r0_01;
  undefined4 extraout_r0_02;
  UIControl *parent;
  UIControl *pUVar4;
  void *parent_00;
  undefined4 extraout_r1;
  float x;
  undefined4 extraout_r2;
  float extraout_r3;
  undefined4 extraout_r3_00;
  UnitUI *__this_00;
  int iVar5;
  void **method_00;
  undefined4 extraout_s0;
  undefined4 uVar6;
  undefined8 uVar7;
  UnityEngine_Vector2 __this_01;
  UnityEngine_Rect UVar8;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  UnityEngine_Rect __this_02;
  UnityEngine_Rect value;
  undefined1 extraout_var_01 [12];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined8 uVar11;
  undefined4 uStackY_8c;
  undefined4 uStackY_88;
  int iStackY_84;
  int iStackY_80;
  UIControl *pUStackY_7c;
  UnitUI *pUStackY_78;
  undefined1 **ppuStackY_74;
  undefined4 uStackY_70;
  void *pvStackY_6c;
  undefined4 *puStackY_68;
  UISliderItem *pUStackY_64;
  UnitUI *pUStackY_60;
  undefined1 *puStackY_5c;
  undefined4 uStackY_58;
  undefined1 auStack_4c [16];
  UnitUI UStack_3c;
  undefined8 uStack_24;
  
  __this_00 = (UnitUI *)0x141c720;
  if (cRam0141c720 == '\x01') {
    iVar1 = *(int *)PTR_DAT_0127d3b4;
  }
  else {
    iVar1 = func_0x00e8e7f8(0x478);
    *(int *)PTR_DAT_0127d3b4 = iVar1;
    cRam0141c720 = '\x01';
  }
  auVar10 = (undefined1  [16])0x0;
  method_00 = &UStack_3c.vModule;
  UStack_3c.vModule = (void *)0x0;
  UStack_3c.sDibInfo = (void *)0x0;
  uStack_24 = 0;
  __this->bWorkable = false;
  if (((*(byte *)(iVar1 + 0xad) & 1) != 0) && (*(int *)(iVar1 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar1 = *(int *)PTR_DAT_0127d3b4;
  }
  piVar2 = (int *)**(int **)(iVar1 + 0x50);
  if (piVar2 != (int *)0x0 && ui != (UnitUI *)0x0) {
    __this_00 = &UStack_3c;
    iVar1 = *(int *)(piVar2[2] + 8) * BGIndex;
    UVar8 = UnitUI::GetModulePositionRect
                      (__this_00,(int)ui,0,
                       (uint)*(byte *)((int)piVar2 + iVar1 * *(int *)(*piVar2 + 0x80) + 0x10),
                       (void *)(uint)*(byte *)((int)piVar2 +
                                              (iVar1 + 1) * *(int *)(*piVar2 + 0x80) + 0x10));
    UStack_3c._16_8_ = UStack_3c._0_8_;
    uStack_24 = UStack_3c._8_8_;
    UnityEngine.Rect::get_width(UVar8,method_00);
    uVar7 = UStack_3c._8_8_;
    UVar8._8_8_ = extraout_var._4_8_;
    UVar8._0_8_ = FPToFixed(CONCAT44(extraout_r0,extraout_r0),0,0,3,0x20);
    __this->m_IconWidth = (int)UVar8._0_8_;
    UnityEngine.Rect::get_height(UVar8,method_00);
    auVar10._0_8_ = CONCAT44(extraout_r0_00,extraout_r0_00);
    auVar10._8_8_ = uVar7;
    uVar7 = FPToFixed(auVar10._0_8_,0,0,3,0x20);
    __this->m_IconHeight = (int)uVar7;
    pRVar3 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar3 != (Res2DManager *)0x0) {
      __this_00 = pRVar3->vUI;
    }
    if (pRVar3 != (Res2DManager *)0x0 && __this_00 != (UnitUI *)0x0) {
      if (__this_00->vFrame < (Frame *)0x15) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (__this_00[4].klass != (void *)0x0) {
        UVar8 = UnitUI::GetModulePositionRect
                          ((UnitUI *)auStack_4c,(int)__this_00[4].klass,0,0,(void *)0x0);
        UnityEngine.Rect::get_width(UVar8,method_00);
        __this_02._8_8_ = extraout_var_00._4_8_;
        __this_02._0_8_ = FPToFixed(CONCAT44(extraout_r0_01,extraout_r0_01),0,0,3,0x20);
        __this->m_gunIconWidth = (int)__this_02._0_8_;
        UnityEngine.Rect::get_height(__this_02,method_00);
        uVar7 = FPToFixed(CONCAT44(extraout_r0_02,extraout_r0_02),0,0,3,0x20);
        __this->m_gunIconHeight = (int)uVar7;
        __this->m_UIHandler = __this;
        UIControl::set_Visible((UIControl *)__this,true,(void *)0x0);
        UIControl::set_Enable((UIControl *)__this,true,(void *)0x0);
        return;
      }
    }
  }
  uVar7 = func_0x00e899f0();
  iVar1 = (int)((ulonglong)uVar7 >> 0x20);
  parent = (UIControl *)uVar7;
  uStackY_58 = 0x9203b;
  pUVar4 = parent;
  if (iVar1 != 0) {
    pUVar4 = *(UIControl **)(iVar1 + 0x3c);
  }
  pUStackY_64 = __this;
  pUStackY_60 = __this_00;
  puStackY_5c = auStack_4c + 0x44;
  if (iVar1 != 0 && pUVar4 != (UIControl *)0x0) {
    UIControl::SetParent(pUVar4,parent,(void *)0x0);
    if (*(UIControl **)(iVar1 + 0x40) != (UIControl *)0x0) {
      UIControl::SetParent(*(UIControl **)(iVar1 + 0x40),parent,(void *)0x0);
      if ((*(UIControl **)(iVar1 + 0x44) != (UIControl *)0x0) &&
         (UIControl::SetParent(*(UIControl **)(iVar1 + 0x44),parent,(void *)0x0),
         iVar5._0_1_ = parent[1].m_Visible, iVar5._1_1_ = parent[1].m_Enable,
         iVar5._2_1_ = parent[1].m_Clip, iVar5._3_1_ = parent[1].field_0x23, iVar5 != 0)) {
        func_0x00e97d5c(&pvStackY_6c,0x16);
        (*(code *)*puStackY_68)(pvStackY_6c,iVar1);
        return;
      }
    }
  }
  uVar11 = func_0x00e899f0();
  parent_00 = (void *)uVar11;
  uStackY_70 = 0x9208f;
  iVar5 = *(int *)((int)parent_00 + 0x3c);
  iStackY_84 = BGIndex;
  pUStackY_78 = ui;
  ppuStackY_74 = &puStackY_5c;
  if (iVar5 != 0) {
    __this_01.y = extraout_r3;
    __this_01.x = extraout_r3;
    *(undefined1 *)(iVar5 + 0x74) = 1;
    value.m_Height = x;
    value.m_Width = x;
    *(undefined4 *)(iVar5 + 0x4c) = 1;
    *(undefined4 *)(iVar5 + 0x58) = 0;
    *(int *)(iVar5 + 0x50) = (int)((ulonglong)uVar11 >> 0x20);
    *(float *)(iVar5 + 0x54) = x;
    *(float *)(iVar5 + 0x70) = extraout_r3;
    uStackY_88 = 0;
    uStackY_8c = 0;
    value.m_XMin = extraout_r3;
    value.m_YMin = extraout_r3;
    iStackY_80 = iVar1;
    pUStackY_7c = parent;
    UnityEngine.Vector2::_ctor(__this_01,x,x,&uStackY_8c);
    uVar7 = CONCAT44(iStackY_80,pUStackY_7c);
    auVar10._0_8_ = CONCAT44(uStackY_88,uStackY_8c);
    *(ulonglong *)(iVar5 + 0x8c) = CONCAT44(uStackY_88,uStackY_8c);
    pUVar4 = *(UIControl **)((int)parent_00 + 0x3c);
    if (pUVar4 != (UIControl *)0x0) {
      pUVar4[2].m_Rect.m_Height = 0.016;
      UIControl::set_Rect(pUVar4,value,pvStackY_6c);
      uVar7 = CONCAT44(iStackY_80,pUStackY_7c);
      if (*(UIControl **)((int)parent_00 + 0x3c) != (UIControl *)0x0) {
        UIControl::SetParent(*(UIControl **)((int)parent_00 + 0x3c),parent_00,(void *)0x0);
        return;
      }
    }
  }
  iStackY_80 = (int)((ulonglong)uVar7 >> 0x20);
  pUStackY_7c = (UIControl *)uVar7;
  iVar1 = func_0x00e899f0();
  uVar7 = auVar10._0_8_;
  iVar5 = *(int *)(iVar1 + 0x3c);
  uVar6 = extraout_s0;
  if (iVar5 != 0) {
    uVar7 = CONCAT44(extraout_r1,extraout_r1);
    uVar6 = *(undefined4 *)(iVar5 + 0x70);
  }
  auVar9._4_12_ = extraout_var_01;
  auVar9._0_4_ = uVar6;
  uVar7 = FixedToFP(uVar7,0,0,0,0x20);
  uVar7 = FloatVectorMult(uVar7,auVar9._0_8_,2,0x20);
  if (iVar5 != 0) {
    *(int *)(iVar5 + 0x58) = (int)uVar7;
    *(char *)(iVar1 + 0x50) = (char)extraout_r1;
    return;
  }
  uVar7 = func_0x00e899f0();
  iVar1 = (int)uVar7;
  *(int *)(iVar1 + 0x40) = (int)((ulonglong)uVar7 >> 0x20);
  *(undefined4 *)(iVar1 + 0x44) = extraout_r2;
  *(undefined4 *)(iVar1 + 0x48) = extraout_r3_00;
  *(undefined1 ****)(iVar1 + 0x4c) = &ppuStackY_74;
  return;
}
