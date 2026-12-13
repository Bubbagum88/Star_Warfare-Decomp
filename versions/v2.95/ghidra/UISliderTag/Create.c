// UISliderTag - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UISliderTag__Create (UISliderTag_o* __this, UnitUI_o* ui, int32_t BGIndex, const MethodInfo* method);
// RVA 0x9a034

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderTag::Create(UISliderTag *__this,UnitUI *ui,int BGIndex,void *method)

{
  int iVar1;
  int *piVar2;
  int extraout_r0;
  int iVar3;
  undefined *puVar4;
  void **method_00;
  undefined8 uVar5;
  UnityEngine_Rect UVar6;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  UnityEngine_Rect __this_00;
  undefined1 extraout_var_01 [12];
  UnityEngine_Rect __this_01;
  undefined1 extraout_var_02 [12];
  UnityEngine_Rect __this_02;
  undefined8 extraout_d1;
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined8 uVar14;
  undefined8 extraout_d1_00;
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 extraout_var_03 [12];
  undefined1 auVar13 [16];
  UnityEngine_Rect __this_03;
  float left;
  undefined4 extraout_s4;
  float left_00;
  float top;
  undefined4 extraout_s5;
  float top_00;
  float width;
  undefined4 extraout_s6;
  float width_00;
  float height;
  float height_00;
  float fVar15;
  void *pvVar16;
  Anim *pAVar17;
  Frame *pFVar18;
  UnityEngine_Rect rct;
  undefined4 uStackY_b0;
  undefined4 uStackY_ac;
  undefined4 uStackY_a8;
  undefined4 uStackY_a4;
  undefined *puStackY_a0;
  int iStackY_9c;
  undefined1 *puStackY_98;
  undefined4 uStackY_94;
  void *in_stack_ffffff70;
  undefined1 auStack_70 [12];
  Frame *pFStack_64;
  UnitUI UStack_60;
  Anim *pAStack_48;
  Frame *pFStack_44;
  float fStack_40;
  void *pvStack_3c;
  Anim *pAStack_38;
  Frame *pFStack_34;
  undefined1 auStack_30 [16];
  
  puVar4 = (undefined *)0x141c7f8;
  if (cRam0141c7f8 == '\x01') {
    iVar1 = *(int *)PTR_DAT_0127d3c4;
  }
  else {
    iVar1 = func_0x00e8e7f8(0x393);
    *(int *)PTR_DAT_0127d3c4 = iVar1;
    cRam0141c7f8 = '\x01';
  }
  fVar15 = 0.0;
  pvVar16 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pAVar17 = *(Anim **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pFVar18 = *(Frame **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  method_00 = &UStack_60.vModule;
  UStack_60.vModule = (void *)0x0;
  UStack_60.sDibInfo = pvVar16;
  pAStack_48 = pAVar17;
  pFStack_44 = pFVar18;
  if (((*(byte *)(iVar1 + 0xad) & 1) != 0) && (*(int *)(iVar1 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar1 = *(int *)PTR_DAT_0127d3c4;
  }
  piVar2 = (int *)**(int **)(iVar1 + 0x50);
  iVar1 = BGIndex;
  if (piVar2 != (int *)0x0 && ui != (UnitUI *)0x0) {
    iVar1 = BGIndex * *(int *)(piVar2[2] + 8);
    UVar6 = UnitUI::GetModulePositionRect
                      (&UStack_60,(int)ui,0,
                       (uint)*(byte *)((int)piVar2 + iVar1 * *(int *)(*piVar2 + 0x80) + 0x10),
                       (void *)(uint)*(byte *)((int)piVar2 +
                                              (iVar1 + 4) * *(int *)(*piVar2 + 0x80) + 0x10));
    UStack_60.vModule = UStack_60.klass;
    UStack_60.sDibInfo = UStack_60.monitor;
    pAStack_48 = UStack_60.vAnim;
    pFStack_44 = UStack_60.vFrame;
    UVar6.m_XMin = UnityEngine.Rect::get_x(UVar6,method_00);
    UVar6.m_YMin = (float)extraout_var._0_4_;
    UVar6.m_Width = (float)extraout_var._4_4_;
    UVar6.m_Height = (float)extraout_var._8_4_;
    __this_00.m_XMin = UnityEngine.Rect::get_y(UVar6,method_00);
    __this_00.m_YMin = (float)extraout_var_00._0_4_;
    __this_00.m_Width = (float)extraout_var_00._4_4_;
    __this_00.m_Height = (float)extraout_var_00._8_4_;
    __this_01.m_XMin = UnityEngine.Rect::get_width(__this_00,method_00);
    __this_01.m_YMin = (float)extraout_var_01._0_4_;
    __this_01.m_Width = (float)extraout_var_01._4_4_;
    __this_01.m_Height = (float)extraout_var_01._8_4_;
    __this_02.m_XMin = UnityEngine.Rect::get_height(__this_01,method_00);
    __this_02.m_YMin = (float)extraout_var_02._0_4_;
    __this_02.m_Width = (float)extraout_var_02._4_4_;
    __this_02.m_Height = (float)extraout_var_02._8_4_;
    fStack_40 = fVar15;
    pvStack_3c = pvVar16;
    pAStack_38 = pAVar17;
    pFStack_34 = pFVar18;
    UnityEngine.Rect::_ctor(__this_02,left,top,width,height,&fStack_40);
    (__this->m_showRect).m_XMin = fStack_40;
    (__this->m_showRect).m_YMin = (float)pvStack_3c;
    (__this->m_showRect).m_Width = (float)pAStack_38;
    (__this->m_showRect).m_Height = (float)pFStack_34;
    rct.m_XMin = __this_02.m_Height;
    rct.m_YMin = (float)extraout_s4;
    rct.m_Height = (float)extraout_s6;
    rct.m_Width = (float)extraout_s5;
    in_stack_ffffff70 = UStack_60.vModule;
    SetScroller(__this,__this_02.m_XMin,__this_02.m_YMin,__this_02.m_Width,rct,(void *)0x0);
    puVar4 = PTR_DAT_0127d3c4;
    piVar2 = (int *)**(int **)(*(int *)PTR_DAT_0127d3c4 + 0x50);
    iVar1 = extraout_r0;
    if (piVar2 != (int *)0x0) {
      iVar1 = BGIndex * *(int *)(piVar2[2] + 8);
      in_stack_ffffff70 =
           (void *)(uint)*(byte *)((int)piVar2 + (iVar1 + 1) * *(int *)(*piVar2 + 0x80) + 0x10);
      auVar7._0_8_ = UnitUI::GetModuleSize
                               ((UnitUI *)(auStack_70 + 8),(int)ui,0,
                                (uint)*(byte *)((int)piVar2 +
                                               iVar1 * *(int *)(*piVar2 + 0x80) + 0x10),
                                in_stack_ffffff70);
      auVar7._8_8_ = extraout_d1;
      auVar8._4_12_ = auVar7._4_12_;
      auVar8._0_4_ = auStack_70._8_4_;
      auVar9._12_4_ = (undefined4)((ulonglong)extraout_d1 >> 0x20);
      auVar9._0_8_ = auVar8._0_8_;
      auVar9._8_4_ = pFStack_64;
      uVar5 = FPToFixed(auVar9._0_8_,0,0,3,0x20);
      uVar14 = FPToFixed(auVar9._8_8_,0,0,3,0x20);
      __this->m_IconWidth = (int)uVar5;
      __this->m_IconHeight = (int)uVar14;
      piVar2 = (int *)**(int **)(*(int *)puVar4 + 0x50);
      iVar1 = BGIndex;
      if (piVar2 != (int *)0x0) {
        iVar1 = BGIndex * *(int *)(piVar2[2] + 8);
        auVar10._0_8_ =
             UnitUI::GetModuleSize
                       ((UnitUI *)auStack_70,(int)ui,0,
                        (uint)*(byte *)((int)piVar2 + iVar1 * *(int *)(*piVar2 + 0x80) + 0x10),
                        (void *)(uint)*(byte *)((int)piVar2 +
                                               *(int *)(*piVar2 + 0x80) * (iVar1 + 2) + 0x10));
        auVar10._8_8_ = extraout_d1_00;
        auVar11._4_12_ = auVar10._4_12_;
        auVar11._0_4_ = auStack_70._0_4_;
        auVar12._12_4_ = (undefined4)((ulonglong)extraout_d1_00 >> 0x20);
        auVar12._0_8_ = auVar11._0_8_;
        auVar12._8_4_ = auStack_70._4_4_;
        uVar5 = FPToFixed(auVar12._0_8_,0,0,3,0x20);
        uVar14 = FPToFixed(auVar12._8_8_,0,0,3,0x20);
        __this->m_tagWidth = (int)uVar5;
        __this->m_tagHeight = (int)uVar14;
        __this->m_UIHandler = __this;
        UIControl::set_Visible((UIControl *)__this,true,(void *)0x0);
        UIControl::set_Enable((UIControl *)__this,true,(void *)0x0);
        return;
      }
    }
  }
  iVar3 = func_0x00e899f0();
  uStackY_94 = 0x9e247;
  uStackY_ac = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStackY_a8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStackY_a4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  auVar13._4_12_ = extraout_var_03;
  auVar13._0_4_ = in_stack_ffffff70;
  uStackY_b0 = 0;
  __this_03._0_8_ = auVar13._0_8_;
  __this_03._8_8_ = extraout_var_03._4_8_;
  puStackY_a0 = puVar4;
  iStackY_9c = iVar1;
  puStackY_98 = auStack_30 + 0x28;
  UnityEngine.Rect::_ctor(__this_03,left_00,top_00,width_00,height_00,&uStackY_b0);
  *(undefined4 *)(iVar3 + 0x40) = uStackY_b0;
  *(undefined4 *)(iVar3 + 0x44) = uStackY_ac;
  *(undefined4 *)(iVar3 + 0x48) = uStackY_a8;
  *(undefined4 *)(iVar3 + 0x4c) = uStackY_a4;
  return;
}
