// UISliderStorage - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UISliderStorage__Create (UISliderStorage_o* __this, UnitUI_o* ui, int32_t BGIndex, const MethodInfo* method);
// RVA 0x96170

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderStorage::Create(UISliderStorage *__this,UnitUI *ui,int BGIndex,void *method)

{
  byte bVar1;
  undefined *puVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  Anim **method_00;
  undefined8 uVar6;
  undefined8 extraout_d1;
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined8 uVar18;
  undefined8 extraout_d1_00;
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  UnityEngine_Rect UVar13;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  UnityEngine_Rect __this_00;
  undefined1 extraout_var_01 [12];
  UnityEngine_Rect __this_01;
  undefined1 extraout_var_02 [12];
  UnityEngine_Rect __this_02;
  undefined1 auVar17 [12];
  undefined1 extraout_var_03 [12];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  UnityEngine_Rect value;
  undefined1 extraout_var_04 [12];
  undefined1 auVar16 [16];
  UnityEngine_Rect __this_03;
  float left;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  float left_00;
  float top;
  undefined4 extraout_s5;
  undefined4 extraout_s5_00;
  undefined4 uVar19;
  float top_00;
  float width;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  undefined4 uVar20;
  float width_00;
  float height;
  float height_00;
  float fVar21;
  Frame *pFVar22;
  void *pvVar23;
  void *pvVar24;
  UnityEngine_Rect rct;
  undefined4 uStackY_b0;
  undefined4 uStackY_ac;
  undefined4 uStackY_a8;
  undefined4 uStackY_a4;
  UISliderStorage *pUStackY_a0;
  UnitUI *pUStackY_9c;
  undefined1 *puStackY_98;
  undefined4 uStackY_94;
  void *in_stack_ffffff70;
  undefined1 auStack_70 [20];
  void *pvStack_5c;
  UnitUI UStack_58;
  float fStack_40;
  Frame *pFStack_3c;
  void *pvStack_38;
  void *pvStack_34;
  undefined1 auStack_30 [16];
  
  if (cRam0141c7ac == '\0') {
    uVar3 = func_0x00e8e7f8(0x3a7);
    *(undefined4 *)PTR_DAT_0127d3c0 = uVar3;
    uVar3 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar3;
    cRam0141c7ac = '\x01';
  }
  puVar2 = PTR_DAT_0127d3c0;
  fVar21 = 0.0;
  pFVar22 = *(Frame **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pvVar23 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pvVar24 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  method_00 = &UStack_58.vAnim;
  UStack_58.vAnim = (Anim *)0x0;
  iVar4 = *(int *)PTR_DAT_0127d3c0;
  UStack_58.vFrame = pFVar22;
  UStack_58.vModule = pvVar23;
  UStack_58.sDibInfo = pvVar24;
  if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar4 = *(int *)puVar2;
  }
  piVar5 = (int *)**(int **)(iVar4 + 0x50);
  if (piVar5 != (int *)0x0 && ui != (UnitUI *)0x0) {
    iVar4 = *(int *)(piVar5[2] + 8) * BGIndex;
    in_stack_ffffff70 =
         (void *)(uint)*(byte *)((int)piVar5 + (iVar4 + 1) * *(int *)(*piVar5 + 0x80) + 0x10);
    auVar7._0_8_ = UnitUI::GetModuleSize
                             (&UStack_58,(int)ui,0,
                              (uint)*(byte *)((int)piVar5 + iVar4 * *(int *)(*piVar5 + 0x80) + 0x10)
                              ,in_stack_ffffff70);
    auVar7._8_8_ = extraout_d1;
    auVar8._4_12_ = auVar7._4_12_;
    auVar8._0_4_ = UStack_58.klass;
    auVar9._12_4_ = (undefined4)((ulonglong)extraout_d1 >> 0x20);
    auVar9._0_8_ = auVar8._0_8_;
    auVar9._8_4_ = UStack_58.monitor;
    uVar6 = FPToFixed(auVar9._0_8_,0,0,3,0x20);
    uVar18 = FPToFixed(auVar9._8_8_,0,0,3,0x20);
    __this->m_IconWidth = (int)uVar6;
    __this->m_IconHeight = (int)uVar18;
    piVar5 = (int *)**(int **)(*(int *)puVar2 + 0x50);
    if (piVar5 != (int *)0x0) {
      iVar4 = *(int *)(piVar5[2] + 8) * BGIndex;
      in_stack_ffffff70 =
           (void *)(uint)*(byte *)((int)piVar5 + (iVar4 + 2) * *(int *)(*piVar5 + 0x80) + 0x10);
      auVar10._0_8_ =
           UnitUI::GetModuleSize
                     ((UnitUI *)(auStack_70 + 0x10),(int)ui,0,
                      (uint)*(byte *)((int)piVar5 + iVar4 * *(int *)(*piVar5 + 0x80) + 0x10),
                      in_stack_ffffff70);
      auVar10._8_8_ = extraout_d1_00;
      auVar11._4_12_ = auVar10._4_12_;
      auVar11._0_4_ = auStack_70._16_4_;
      auVar12._12_4_ = (undefined4)((ulonglong)extraout_d1_00 >> 0x20);
      auVar12._0_8_ = auVar11._0_8_;
      auVar12._8_4_ = pvStack_5c;
      uVar6 = FPToFixed(auVar12._0_8_,0,0,3,0x20);
      uVar18 = FPToFixed(auVar12._8_8_,0,0,3,0x20);
      __this->m_IconShadowWidth = (int)uVar6;
      __this->m_IconShadowHeight = (int)uVar18;
      __this->m_rowSpacing = 10;
      __this->m_colSpacing = 10;
      __this->m_panelWidth = __this->m_IconWidth * 3 + 0x28;
      __this->m_panelHeight = __this->m_IconHeight * 3 + 0x28;
      piVar5 = (int *)**(int **)(*(int *)puVar2 + 0x50);
      if (piVar5 != (int *)0x0) {
        iVar4 = *(int *)(piVar5[2] + 8) * BGIndex;
        UVar13 = UnitUI::GetModulePositionRect
                           ((UnitUI *)auStack_70,(int)ui,0,
                            (uint)*(byte *)((int)piVar5 + iVar4 * *(int *)(*piVar5 + 0x80) + 0x10),
                            (void *)(uint)*(byte *)((int)piVar5 +
                                                   (iVar4 + 4) * *(int *)(*piVar5 + 0x80) + 0x10));
        UStack_58.vAnim = (Anim *)auStack_70._0_4_;
        UStack_58.vFrame = (Frame *)auStack_70._4_4_;
        UStack_58.vModule = (void *)auStack_70._8_4_;
        UStack_58.sDibInfo = (void *)auStack_70._12_4_;
        UVar13.m_XMin = UnityEngine.Rect::get_x(UVar13,method_00);
        UVar13.m_YMin = (float)extraout_var._0_4_;
        UVar13.m_Width = (float)extraout_var._4_4_;
        UVar13.m_Height = (float)extraout_var._8_4_;
        __this_00.m_XMin = UnityEngine.Rect::get_y(UVar13,method_00);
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
        fStack_40 = fVar21;
        pFStack_3c = pFVar22;
        pvStack_38 = pvVar23;
        pvStack_34 = pvVar24;
        UnityEngine.Rect::_ctor(__this_02,left,top,width,height,&fStack_40);
        puVar2 = PTR_DAT_0127cb44;
        auVar17 = __this_02._4_12_;
        (__this->m_showRect).m_XMin = fStack_40;
        (__this->m_showRect).m_YMin = (float)pFStack_3c;
        (__this->m_showRect).m_Width = (float)pvStack_38;
        (__this->m_showRect).m_Height = (float)pvStack_34;
        iVar4 = *(int *)puVar2;
        uVar3 = extraout_s4;
        uVar19 = extraout_s5;
        uVar20 = extraout_s6;
        if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar4 = *(int *)puVar2;
          uVar3 = extraout_s4_00;
          uVar19 = extraout_s5_00;
          uVar20 = extraout_s6_00;
          auVar17 = extraout_var_03;
        }
        auVar14._4_12_ = auVar17;
        auVar14._0_4_ = 0x437a0000;
        bVar1 = *(byte *)(*(int *)(iVar4 + 0x50) + 0x74);
        uVar6 = FixedToFP((ulonglong)CONCAT14(bVar1,(uint)bVar1),0,1,0,0x20);
        auVar15._8_8_ = auVar17._4_8_;
        auVar15._0_8_ = FloatVectorMult(uVar6,auVar14._0_8_,2,0x20);
        rct.m_XMin = auVar17._8_4_;
        rct.m_YMin = (float)uVar3;
        rct.m_Height = (float)uVar20;
        rct.m_Width = (float)uVar19;
        value._0_12_ = auVar15._0_12_;
        value.m_Height = rct.m_XMin;
        SetScroller(__this,(float)auVar15._0_8_,(float)((ulonglong)auVar15._0_8_ >> 0x20),
                    auVar17._4_4_,rct,(void *)0x0);
        __this->m_UIHandler = __this;
        UIControl::set_Rect((UIControl *)__this,value,UStack_58.vAnim);
        UIControl::set_Visible((UIControl *)__this,true,(void *)0x0);
        UIControl::set_Enable((UIControl *)__this,true,(void *)0x0);
        return;
      }
    }
  }
  iVar4 = func_0x00e899f0();
  uStackY_94 = 0x9a3db;
  uStackY_ac = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStackY_a8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStackY_a4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  auVar16._4_12_ = extraout_var_04;
  auVar16._0_4_ = in_stack_ffffff70;
  uStackY_b0 = 0;
  __this_03._0_8_ = auVar16._0_8_;
  __this_03._8_8_ = extraout_var_04._4_8_;
  pUStackY_a0 = __this;
  pUStackY_9c = ui;
  puStackY_98 = auStack_30 + 0x28;
  UnityEngine.Rect::_ctor(__this_03,left_00,top_00,width_00,height_00,&uStackY_b0);
  *(undefined4 *)(iVar4 + 0x54) = uStackY_b0;
  *(undefined4 *)(iVar4 + 0x58) = uStackY_ac;
  *(undefined4 *)(iVar4 + 0x5c) = uStackY_a8;
  *(undefined4 *)(iVar4 + 0x60) = uStackY_a4;
  return;
}
