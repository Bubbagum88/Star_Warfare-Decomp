// UISliderStorage - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void UISliderStorage___ctor (UISliderStorage_o* __this, const MethodInfo* method);
// RVA 0x95ffc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderStorage::_ctor(UISliderStorage *__this,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  System_Collections_ArrayList *__this_00;
  undefined4 uVar3;
  void *pvVar4;
  undefined8 uVar5;
  
  if (cRam0141c7a4 == '\0') {
    uVar3 = func_0x00e8e7f8(0x3c6);
    *(undefined4 *)PTR_DAT_0127d3b0 = uVar3;
    uVar3 = func_0x00e8e7f8(0x482);
    *(undefined4 *)PTR_DAT_0127d350 = uVar3;
    uVar3 = func_0x00e8e864(0x80000295);
    method = PTR_DAT_0127d310;
    *(undefined4 *)PTR_DAT_0127d310 = uVar3;
    cRam0141c7a4 = '\x01';
  }
  uVar5 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3b0,method);
  UIScroller::_ctor((UIScroller *)uVar5,(void *)((ulonglong)uVar5 >> 0x20));
  __this->m_scroller = (UIScroller *)uVar5;
  puVar2 = PTR_DAT_0127d350;
  pvVar4 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d350);
  puVar1 = PTR_DAT_0127d310;
  System.Collections.Generic.List<Cookie>::_ctor(pvVar4,*(void **)PTR_DAT_0127d310);
  __this->m_PropsPanels = pvVar4;
  pvVar4 = (void *)func_0x00e919f4(*(undefined4 *)puVar2);
  System.Collections.Generic.List<Cookie>::_ctor(pvVar4,*(void **)puVar1);
  __this->m_drawPropsPanels = pvVar4;
  if (cRam0141c68c == '\x01') {
    uVar3 = *(undefined4 *)PTR_DAT_0127c98c;
  }
  else {
    uVar3 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar3;
    cRam0141c68c = '\x01';
  }
  __this_00 = (System_Collections_ArrayList *)func_0x00e919f4(uVar3);
  System.Collections.ArrayList::_ctor(__this_00,(void *)0x0);
  __this->m_Controls = __this_00;
  UIControl::_ctor((UIControl *)__this,(void *)0x0);
  UIControl::set_Visible((UIControl *)__this,false,(void *)0x0);
  __this->m_Enable = false;
  return;
}



// void UISliderStorage___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x960c8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderStorage::_cctor(void *__this,void *method)

{
  undefined4 uVar1;
  int iVar2;
  System_Array *array;
  
  if (cRam0141c7a8 == '\0') {
    uVar1 = func_0x00e8e7f8(0x28b);
    *(undefined4 *)PTR_DAT_0127d124 = uVar1;
    uVar1 = func_0x00e8e7f8(0x3a7);
    *(undefined4 *)PTR_DAT_0127d3c0 = uVar1;
    iVar2 = func_0x00e8e7f8(0xbd);
    method = PTR_DAT_0127d38c;
    *(int *)PTR_DAT_0127d38c = *(int *)(iVar2 + 0x30) + 900;
    cRam0141c7a8 = '\x01';
  }
  uVar1 = *(undefined4 *)PTR_DAT_0127d124;
  func_0x00e87108(uVar1,method);
  array = (System_Array *)func_0x00e86138(uVar1,1,5);
  System.Runtime.CompilerServices.RuntimeHelpers::InitializeArray
            ((void *)0x0,array,(System_RuntimeFieldHandle)*(void **)PTR_DAT_0127d38c,(void *)0x0);
  **(undefined4 **)(*(int *)PTR_DAT_0127d3c0 + 0x50) = array;
  return;
}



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



// void UISliderStorage__SetClipRect (UISliderStorage_o* __this, float x, float y, float width, float height, const MethodInfo* method);
// RVA 0x963e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderStorage::SetClipRect
               (UISliderStorage *__this,float x,float y,float width,float height,void *method)

{
  UnityEngine_Rect __this_00;
  float in_s4;
  float in_s5;
  float in_s6;
  float in_s7;
  undefined4 in_stack_00000000;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  
  fStack_1c = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  fStack_18 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  fStack_14 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  fStack_20 = 0.0;
  __this_00.m_YMin = y;
  __this_00.m_XMin = (float)in_stack_00000000;
  __this_00.m_Width = width;
  __this_00.m_Height = height;
  UnityEngine.Rect::_ctor(__this_00,in_s4,in_s5,in_s6,in_s7,&fStack_20);
  (__this->m_showRect).m_XMin = fStack_20;
  (__this->m_showRect).m_YMin = fStack_1c;
  (__this->m_showRect).m_Width = fStack_18;
  (__this->m_showRect).m_Height = fStack_14;
  return;
}



// void UISliderStorage__SetScroller (UISliderStorage_o* __this, float min, float max, float spacing, UnityEngine_Rect_o rct, const MethodInfo* method);
// RVA 0x96418

/* WARNING: Removing unreachable block (ram,0x0009a99a) */
/* WARNING: Removing unreachable block (ram,0x0009c03a) */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderStorage::SetScroller
               (UISliderStorage *__this,float min,float max,float spacing,UnityEngine_Rect rct,
               void *method)

{
  UITouchInner touch;
  UnityEngine_Vector2 __this_00;
  UnityEngine_Vector2 size;
  UnityEngine_Vector2 a;
  UnityEngine_Vector2 __this_01;
  UnityEngine_Vector2 size_00;
  UnityEngine_Vector2 size_01;
  UnityEngine_Vector2 size_02;
  UnityEngine_Rect value;
  UnityEngine_Rect __this_02;
  UnityEngine_Rect __this_03;
  UnityEngine_Rect __this_04;
  UnityEngine_Rect __this_05;
  UnityEngine_Rect __this_06;
  UnityEngine_Rect __this_07;
  UnityEngine_Rect __this_08;
  UnityEngine_Rect __this_09;
  UnityEngine_Rect __this_10;
  UnityEngine_Rect __this_11;
  UnityEngine_Rect __this_12;
  UnityEngine_Rect __this_13;
  UnityEngine_Rect value_00;
  UnityEngine_Rect __this_14;
  UnityEngine_Rect value_01;
  UnityEngine_Rect __this_15;
  UnityEngine_Rect value_02;
  UnityEngine_Rect __this_16;
  UnityEngine_Rect value_03;
  UnityEngine_Rect __this_17;
  UnityEngine_Rect value_04;
  UnityEngine_Rect __this_18;
  UnityEngine_Rect __this_19;
  UnityEngine_Rect __this_20;
  UnityEngine_Rect value_05;
  UnityEngine_Rect clip_rect;
  UnityEngine_Rect clip_rect_00;
  UnityEngine_Rect clip_rect_01;
  UnityEngine_Rect clip_rect_02;
  UnityEngine_Rect clip_rect_03;
  UnityEngine_Vector2 b;
  UnityEngine_Vector2 UVar1;
  UnityEngine_Vector2 UVar2;
  ulonglong uVar3;
  undefined1 auVar4 [16];
  undefined *puVar5;
  UINumeric *__this_21;
  UIImage *__this_22;
  bool bVar6;
  System_Collections_ArrayList *__this_23;
  UIScroller *pUVar7;
  UISliderStorage *pUVar8;
  UIControl *pUVar9;
  UIPanelX *__this_24;
  undefined4 uVar10;
  UnityEngine_GUILayoutEntry *pUVar11;
  int iVar12;
  int iVar13;
  UISliderStorage *pUVar14;
  void *extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  undefined4 extraout_r0_02;
  UIScroller *pUVar15;
  undefined4 extraout_r0_03;
  float extraout_r0_04;
  undefined4 extraout_r0_05;
  undefined4 extraout_r0_06;
  undefined4 extraout_r0_07;
  undefined4 extraout_r0_08;
  undefined4 extraout_r0_09;
  float extraout_r0_10;
  UISliderStorage *pUVar16;
  UISliderStorage *pUVar17;
  UISliderStorage *__this_25;
  float extraout_r0_11;
  undefined4 extraout_r0_12;
  UIControlVisible *__this_26;
  undefined4 uVar18;
  UISliderStorage_UIDragPanel *__this_27;
  float extraout_r0_13;
  UIDragGrid *__this_28;
  void *pvVar19;
  int index;
  undefined *extraout_r1;
  void *pvVar20;
  undefined *extraout_r1_00;
  undefined *puVar21;
  UISliderStorage *extraout_r1_01;
  void *method_00;
  bool value_06;
  float in_r2;
  code *pcVar22;
  code *extraout_r2;
  void *method_01;
  UISliderStorage *__this_29;
  int extraout_r2_00;
  int extraout_r2_01;
  undefined4 *extraout_r2_02;
  UnityEngine_GUILayoutEntry *extraout_r2_03;
  UnityEngine_GUILayoutEntry *extraout_r2_04;
  undefined4 *extraout_r2_05;
  void *method_02;
  float in_r3;
  void *method_03;
  int extraout_r3;
  int extraout_r3_00;
  undefined4 *puVar23;
  int extraout_r3_01;
  void *method_04;
  undefined4 *puVar24;
  UnityEngine_Rect *method_05;
  int *piVar25;
  undefined4 *puVar26;
  uint uVar27;
  undefined4 unaff_r8;
  UIImage *unaff_r10;
  UIImage *unaff_r11;
  undefined1 uVar28;
  char cVar29;
  char cVar30;
  undefined4 *puVar31;
  float value_07;
  float fVar32;
  float value_08;
  float extraout_s0;
  float extraout_s0_00;
  float extraout_s0_01;
  float extraout_s0_02;
  undefined4 extraout_s0_03;
  undefined4 extraout_s0_04;
  undefined4 extraout_s0_05;
  undefined4 extraout_s0_06;
  UISliderStorage *pUVar33;
  undefined4 extraout_s0_07;
  undefined4 extraout_s0_08;
  undefined4 extraout_s0_09;
  undefined4 extraout_s0_10;
  undefined4 extraout_s0_11;
  undefined4 extraout_s0_12;
  undefined4 extraout_s0_13;
  undefined4 extraout_s0_14;
  undefined4 extraout_s0_15;
  float fVar34;
  float extraout_s0_16;
  undefined4 extraout_s0_17;
  undefined4 extraout_s0_18;
  float extraout_s0_19;
  float extraout_s0_20;
  undefined4 extraout_s0_21;
  float extraout_s0_22;
  float extraout_s0_23;
  undefined4 extraout_s1;
  float min_00;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  float min_01;
  undefined4 extraout_s1_04;
  undefined4 extraout_s1_05;
  undefined4 extraout_s1_06;
  undefined4 extraout_s1_07;
  undefined4 extraout_s1_08;
  undefined4 extraout_s1_09;
  float extraout_s1_10;
  float extraout_s1_11;
  float extraout_s1_12;
  float extraout_s1_13;
  undefined4 extraout_s1_14;
  undefined4 extraout_s1_15;
  undefined4 extraout_s1_16;
  undefined4 extraout_s1_17;
  undefined4 extraout_s1_18;
  undefined4 extraout_s1_19;
  undefined4 extraout_s1_20;
  undefined4 extraout_s1_21;
  undefined4 extraout_s1_22;
  undefined4 extraout_s1_23;
  undefined4 extraout_s1_24;
  undefined4 extraout_s1_25;
  undefined4 extraout_s1_26;
  undefined4 extraout_s1_27;
  undefined4 extraout_s1_28;
  float extraout_s1_29;
  undefined4 extraout_s1_30;
  undefined4 extraout_s1_31;
  float extraout_s1_32;
  float extraout_s1_33;
  undefined4 extraout_s1_34;
  float extraout_s1_35;
  float extraout_s1_36;
  undefined4 extraout_s1_37;
  float max_00;
  undefined4 extraout_s2;
  undefined4 extraout_s2_00;
  undefined4 extraout_s2_01;
  undefined4 extraout_s2_02;
  float max_01;
  undefined4 extraout_s2_03;
  undefined4 extraout_s2_04;
  float extraout_s2_05;
  undefined4 extraout_s2_06;
  float extraout_s2_07;
  float scaleFactor;
  float x;
  undefined4 extraout_s2_08;
  undefined4 extraout_s2_09;
  undefined4 extraout_s2_10;
  undefined4 extraout_s2_11;
  undefined4 extraout_s2_12;
  undefined4 extraout_s2_13;
  undefined4 extraout_s2_14;
  undefined4 extraout_s2_15;
  undefined4 extraout_s2_16;
  undefined4 extraout_s2_17;
  undefined4 extraout_s2_18;
  undefined4 extraout_s2_19;
  undefined4 extraout_s2_20;
  undefined4 extraout_s2_21;
  undefined4 extraout_s2_22;
  undefined4 extraout_s2_23;
  float x_00;
  undefined4 extraout_s2_24;
  float extraout_s2_25;
  float extraout_s2_26;
  float x_01;
  float extraout_s3;
  float extraout_s3_00;
  float extraout_s3_01;
  float extraout_s3_02;
  float extraout_s3_03;
  float extraout_s3_04;
  float extraout_s3_05;
  float extraout_s3_06;
  float extraout_s3_07;
  float y;
  float extraout_s3_08;
  float extraout_s3_09;
  float extraout_s3_10;
  float extraout_s3_11;
  undefined4 extraout_s3_12;
  float extraout_s3_13;
  float extraout_s3_14;
  float extraout_s3_15;
  float extraout_s3_16;
  float extraout_s3_17;
  float extraout_s3_18;
  float extraout_s3_19;
  float extraout_s3_20;
  float extraout_s3_21;
  float extraout_s3_22;
  float extraout_s3_23;
  float extraout_s3_24;
  float y_00;
  float extraout_s3_25;
  float extraout_s3_26;
  float extraout_s3_27;
  float y_01;
  float left;
  undefined4 extraout_s5;
  float top;
  undefined8 extraout_d2;
  undefined8 extraout_d2_00;
  undefined8 extraout_d2_01;
  undefined8 extraout_d2_02;
  undefined8 extraout_d2_03;
  float width;
  float width_00;
  float width_01;
  float width_02;
  float width_03;
  float width_04;
  float height;
  float height_00;
  float height_01;
  float height_02;
  float height_03;
  float height_04;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  UISliderStorage *pUVar35;
  undefined8 unaff_d11;
  undefined1 in_q6 [16];
  undefined1 auVar36 [16];
  int iVar37;
  undefined8 unaff_d14;
  int iVar38;
  UnityEngine_Vector2 unaff_d15;
  undefined8 uVar39;
  undefined8 uVar40;
  undefined8 uVar41;
  undefined8 uVar42;
  undefined8 uVar43;
  void *in_stack_00000000;
  undefined4 in_stack_0000000c;
  undefined4 uStackY_8cc;
  undefined4 *puStackY_8c8;
  undefined4 *puStackY_8c4;
  undefined4 *puStackY_8c0;
  int iStackY_8bc;
  undefined4 **ppuStackY_8b8;
  undefined4 uStackY_8b4;
  undefined1 auStackY_8b0 [8];
  undefined4 *puStackY_8a8;
  int iStackY_8a4;
  undefined4 *puStackY_8a0;
  undefined4 uStackY_89c;
  undefined4 uStackY_898;
  undefined4 uStackY_894;
  undefined4 uStackY_890;
  undefined4 uStackY_88c;
  undefined4 uStackY_888;
  undefined4 uStackY_884;
  undefined4 uStackY_880;
  undefined4 uStackY_87c;
  undefined4 uStackY_878;
  undefined4 uStackY_874;
  undefined4 uStackY_870;
  undefined4 uStackY_86c;
  undefined4 *puStackY_868;
  undefined1 auStackY_864 [4];
  uint uStackY_860;
  undefined *puStackY_84c;
  undefined *puStackY_848;
  undefined4 **ppuStackY_844;
  undefined *puStackY_840;
  undefined1 *puStackY_83c;
  undefined8 uStackY_830;
  UnityEngine_Rect UStackY_828;
  undefined8 uStackY_818;
  undefined8 uStackY_810;
  undefined8 uStackY_808;
  undefined1 auStackY_800 [20];
  UISliderStorage *pUStackY_7ec;
  int iStackY_7e8;
  void *pvStackY_7e4;
  UIScroller *pUStackY_7e0;
  undefined4 uStackY_7dc;
  undefined4 *puStackY_7d8;
  undefined4 *puStackY_7d4;
  undefined4 uStackY_7d0;
  undefined4 *puStackY_7cc;
  undefined4 *puStackY_7c8;
  undefined4 uStackY_7c4;
  undefined4 *puStackY_7c0;
  undefined8 uStackY_7bc;
  undefined8 uStackY_7b4;
  undefined4 *puStackY_7ac;
  undefined4 *puStackY_7a8;
  undefined4 *puStackY_7a4;
  undefined4 uStackY_7a0;
  int iStackY_79c;
  undefined4 uStackY_798;
  undefined4 uStackY_794;
  undefined4 *in_stack_fffff870;
  code *in_stack_fffff884;
  int iStack_760;
  undefined4 uStack_73c;
  undefined4 uStack_738;
  undefined4 uStack_734;
  undefined4 uStack_730;
  undefined4 uStack_72c;
  undefined4 uStack_728;
  undefined4 uStack_724;
  undefined4 uStack_720;
  void *pvStack_71c;
  void *pvStack_718;
  undefined4 uStack_714;
  undefined4 uStack_710;
  undefined4 uStack_70c;
  undefined4 uStack_708;
  undefined4 uStack_704;
  undefined4 uStack_700;
  undefined4 uStack_6fc;
  undefined4 uStack_6f8;
  undefined4 uStack_6f4;
  undefined4 uStack_6f0;
  undefined4 uStack_6ec;
  undefined4 uStack_6e8;
  undefined4 uStack_6e4;
  undefined4 uStack_6e0;
  undefined4 uStack_6dc;
  undefined4 uStack_6d8;
  undefined4 uStack_6d4;
  code *pcStack_6d0;
  undefined4 uStack_6cc;
  undefined4 *puStack_6c8;
  undefined4 uStack_6c4;
  undefined4 *puStack_6c0;
  undefined4 uStack_6bc;
  code *pcStack_6b8;
  undefined4 uStack_6b4;
  code *pcStack_6b0;
  UIPanelX *pUStack_6ac;
  undefined1 auStack_6a8 [4];
  code *pcStack_6a4;
  undefined *puStack_690;
  undefined *puStack_68c;
  int *piStack_688;
  undefined *puStack_684;
  undefined1 *puStack_680;
  void *pvStack_674;
  undefined4 *puStack_670;
  undefined4 *puStack_66c;
  undefined4 *puStack_668;
  undefined4 uStack_664;
  undefined4 *puStack_660;
  undefined4 *puStack_65c;
  undefined4 *puStack_658;
  int iStack_654;
  undefined8 uStack_650;
  UnityEngine_Rect UStack_648;
  undefined8 uStack_638;
  undefined8 uStack_630;
  undefined8 uStack_628;
  undefined1 auStack_620 [16];
  UISliderStorage *pUStack_610;
  int iStack_60c;
  int iStack_608;
  int iStack_604;
  int iStack_600;
  undefined4 *puStack_5fc;
  int iStack_5f8;
  undefined4 uStack_5f4;
  undefined4 *puStack_5f0;
  undefined4 uStack_5ec;
  undefined4 *puStack_5e8;
  undefined4 *puStack_5e4;
  undefined4 *puStack_5e0;
  undefined4 uStack_5dc;
  undefined4 uStack_5d8;
  undefined4 uStack_5d4;
  undefined4 *puStack_5d0;
  undefined4 uStack_5cc;
  undefined4 uStack_5c8;
  undefined4 uStack_5c4;
  undefined4 uStack_5c0;
  undefined4 *puStack_5bc;
  UIPanelX *pUStack_5b8;
  undefined1 auStack_5b4 [4];
  undefined4 *puStack_5b0;
  undefined *puStack_59c;
  undefined *puStack_598;
  void **ppvStack_594;
  undefined *puStack_590;
  undefined1 *puStack_58c;
  undefined8 uStack_580;
  UnityEngine_Rect UStack_578;
  undefined8 uStack_568;
  undefined8 uStack_560;
  undefined8 uStack_558;
  undefined1 auStack_550 [16];
  UISliderStorage *pUStack_540;
  int iStack_53c;
  int iStack_538;
  undefined4 uStack_534;
  undefined4 uStack_530;
  undefined4 *puStack_52c;
  void *pvStack_528;
  undefined4 uStack_524;
  undefined1 auStack_520 [8];
  undefined4 uStack_518;
  undefined4 *puStack_514;
  undefined4 *puStack_510;
  undefined4 uStack_50c;
  undefined4 uStack_508;
  undefined4 uStack_504;
  undefined4 uStack_500;
  undefined4 uStack_4fc;
  undefined4 uStack_4f8;
  undefined4 uStack_4f4;
  undefined4 uStack_4f0;
  undefined4 uStack_4ec;
  undefined4 *puStack_4e8;
  undefined1 auStack_4e4 [4];
  uint uStack_4e0;
  undefined *puStack_4cc;
  undefined *puStack_4c8;
  void ****ppppvStack_4c4;
  undefined *puStack_4c0;
  undefined1 *puStack_4bc;
  undefined8 uStack_4b0;
  UnityEngine_Rect UStack_4a8;
  undefined8 uStack_498;
  undefined8 uStack_490;
  undefined8 uStack_488;
  undefined1 auStack_480 [16];
  UISliderStorage *pUStack_470;
  int iStack_46c;
  int iStack_468;
  UISliderStorage *pUStack_464;
  UISliderStorage *pUStack_460;
  UISliderStorage *pUStack_45c;
  void ***pppvStack_458;
  int iStack_454;
  undefined4 uStack_450;
  undefined4 *puStack_44c;
  void *pvStack_448;
  UISliderStorage *pUStack_440;
  UISliderStorage *pUStack_43c;
  UIImage *pUStack_438;
  UISliderStorage *pUStack_434;
  UISliderStorage *pUStack_430;
  UISliderStorage *pUStack_42c;
  void **ppvStack_428;
  undefined4 uStack_424;
  UISliderStorage *pUStack_420;
  undefined4 uStack_41c;
  UnityEngine_Vector2 UStack_400;
  UISliderStorage *pUStack_3f4;
  UISliderStorage *pUStack_3f0;
  UISliderStorage *pUStack_3ec;
  undefined8 uStack_3e8;
  undefined8 uStack_3e0;
  undefined8 uStack_3d8;
  undefined8 uStack_3d0;
  UISliderStorage *pUStack_3c8;
  UISliderStorage *pUStack_3c4;
  UISliderStorage *pUStack_3c0;
  UISliderStorage *pUStack_3bc;
  UINumeric *pUStack_3b8;
  UIImage *pUStack_3b4;
  void *pvStack_3b0;
  undefined4 uStack_3ac;
  void *pvStack_3a8;
  undefined4 uStack_3a4;
  void *pvStack_3a0;
  undefined4 uStack_39c;
  void *pvStack_398;
  undefined4 uStack_394;
  undefined8 uStack_390;
  undefined8 uStack_388;
  void *pvStack_380;
  undefined4 uStack_37c;
  undefined8 uStack_378;
  undefined8 uStack_370;
  undefined8 uStack_368;
  undefined8 uStack_360;
  undefined8 uStack_358;
  undefined8 uStack_350;
  undefined8 uStack_348;
  undefined8 uStack_340;
  undefined8 uStack_338;
  undefined8 uStack_330;
  void *pvStack_328;
  undefined4 *puStack_324;
  undefined8 uStack_320;
  UnityEngine_Rect UStack_318;
  undefined8 uStack_308;
  undefined1 auStack_300 [16];
  undefined1 auStack_2f0 [16];
  UIScroller *pUStack_2e0;
  UIImage *pUStack_2dc;
  UIImage *pUStack_2d8;
  float *pfStack_2d4;
  UISliderStorage *pUStack_2d0;
  System_Collections_ArrayList *pSStack_2cc;
  void *pvStack_2c8;
  int iStack_2c4;
  void *pvStack_2c0;
  UIImage *pUStack_2b4;
  UIImage *pUStack_2b0;
  float fStack_2ac;
  void *pvStack_2a8;
  undefined4 *puStack_2a4;
  int iStack_240;
  undefined4 *puStack_23c;
  undefined4 *puStack_238;
  undefined8 uStack_234;
  undefined8 uStack_22c;
  undefined8 uStack_224;
  undefined8 uStack_21c;
  undefined4 uStack_214;
  undefined4 uStack_210;
  undefined4 uStack_20c;
  undefined4 uStack_208;
  undefined8 uStack_204;
  undefined8 uStack_1fc;
  undefined4 uStack_1f4;
  undefined4 uStack_1f0;
  undefined4 uStack_1ec;
  undefined4 uStack_1e8;
  undefined4 uStack_1e4;
  undefined4 *puStack_1e0;
  undefined4 uStack_1dc;
  undefined4 *puStack_1d8;
  undefined4 uStack_1d4;
  undefined4 *puStack_1d0;
  UIPanelX *pUStack_1cc;
  undefined4 uStack_1c8;
  undefined1 auStack_1c4 [4];
  UISliderStorage *pUStack_1c0;
  undefined *puStack_1ac;
  undefined *puStack_1a8;
  int ******ppppppiStack_1a4;
  undefined *puStack_1a0;
  undefined1 *puStack_19c;
  int *****pppppiStack_138;
  undefined4 uStack_134;
  undefined1 auStack_130 [4];
  undefined4 *puStack_12c;
  undefined4 *puStack_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 *puStack_100;
  undefined4 uStack_fc;
  undefined4 *puStack_f8;
  undefined1 auStack_f4 [4];
  uint uStack_f0;
  undefined *puStack_dc;
  undefined *puStack_d8;
  int *****pppppiStack_d4;
  undefined *puStack_d0;
  undefined1 *puStack_cc;
  int ****ppppiStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 *puStack_54;
  undefined4 uStack_4c;
  int ***pppiStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 *puStack_3c;
  int iStack_38;
  UISliderStorage *pUStack_34;
  int **ppiStack_30;
  undefined4 uStack_2c;
  UISliderStorage *pUStack_28;
  int *piStack_20;
  undefined4 uStack_1c;
  int iStack_14;
  
  pUVar7 = __this->m_scroller;
  if (pUVar7 != (UIScroller *)0x0) {
    pUVar7->m_Loop = true;
    pUVar7->m_Dir = 0;
    pUVar7->m_ScrollerPos = 0.0;
    pUVar7->m_minPos = (float)method;
    pUVar7->m_maxPos = in_r2;
    pUVar7->m_Spacing = in_r3;
    iStack_14 = 0;
    value.m_YMin = in_r3;
    value.m_XMin = in_r3;
    value.m_Width = in_r2;
    value.m_Height = in_r2;
    UIControl::set_Rect((UIControl *)pUVar7,value,in_stack_00000000);
    unaff_r8 = in_stack_0000000c;
    if (__this->m_scroller != (UIScroller *)0x0) {
      __this->m_scroller->m_Parent = __this;
      return;
    }
  }
  pUVar8 = (UISliderStorage *)func_0x00e899f0();
  uStack_1c = 0x9a48f;
  pUVar7 = pUVar8->m_scroller;
  pUStack_28 = __this;
  piStack_20 = (int *)((int)register0x00000054 + -8);
  if (pUVar7 != (UIScroller *)0x0) {
    uVar39 = FixedToFP(CONCAT44(index,index),0,0,0,0x20);
    uVar39 = FloatVectorMult(uVar39,CONCAT44(extraout_s1,pUVar7->m_Spacing),2,0x20);
    pUVar7->m_ScrollerPos = (float)uVar39;
    SetEnable(pUVar8,index,true,method_03);
    pUVar8->m_selectPanel = index;
    return;
  }
  uVar39 = func_0x00e899f0();
  uVar10 = (undefined4)((ulonglong)uVar39 >> 0x20);
  uStack_2c = 0x9a4c9;
  iStack_38 = index;
  pUStack_34 = pUVar8;
  ppiStack_30 = &piStack_20;
  if (*(int *)((int)uVar39 + 0x84) != 0) {
    func_0x00e97d5c(&uStack_40,0x1f);
    pUVar9 = (UIControl *)(*(code *)*puStack_3c)(uStack_40,uVar10);
    if (pUVar9 != (UIControl *)0x0) {
      UIControl::set_Enable(pUVar9,value_06,(void *)0x0);
      return;
    }
  }
  uVar39 = func_0x00e899f0();
  pUVar9 = (UIControl *)((ulonglong)uVar39 >> 0x20);
  uStack_44 = 0x9a4fd;
  uStack_4c = uVar10;
  pppiStack_48 = &ppiStack_30;
  if ((pUVar9 != (UIControl *)0x0) &&
     (UIControl::SetParent(pUVar9,(void *)uVar39,(void *)0x0),
     *(int *)((int)(void *)uVar39 + 0x84) != 0)) {
    func_0x00e97d5c(&uStack_58,0x16);
    (*(code *)*puStack_54)(uStack_58,pUVar9);
    return;
  }
  __this_24 = (UIPanelX *)func_0x00e899f0();
  uStack_5c = 0x9a533;
  puStack_cc = auStack_130;
  uVar27 = (uint)bRam0141c7b0;
  puStack_dc = PTR____gxx_personality_sj0_0127c070;
  puStack_d8 = &UNK_01258474;
  puStack_d0 = &UNK_0009a6bd;
  pppppiStack_d4 = &ppppiStack_60;
  ppppiStack_60 = &pppiStack_48;
  func_0x00e0bfbc(auStack_f4);
  puVar21 = extraout_r1;
  if (uVar27 == 0) {
    uVar27 = 0xffffffff;
    uStack_f0 = 0xffffffff;
    uVar10 = func_0x00e8e7f8(0x483);
    *(undefined4 *)PTR_DAT_0127d200 = uVar10;
    uStack_f0 = 0xffffffff;
    uVar10 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar10;
    uStack_f0 = 0xffffffff;
    uVar10 = func_0x00e8e864(0x80000296);
    *(undefined4 *)PTR_DAT_0127d2d4 = uVar10;
    uStack_f0 = 0xffffffff;
    uVar10 = func_0x00e8e864(0x80000297);
    *(undefined4 *)PTR_DAT_0127d1b4 = uVar10;
    uStack_f0 = 0xffffffff;
    uVar10 = func_0x00e8e864(0x80000298);
    puVar21 = PTR_DAT_0127d168;
    *(undefined4 *)PTR_DAT_0127d168 = uVar10;
    bRam0141c7b0 = 1;
  }
  uStack_110 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_10c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_108 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_114 = 0;
  uStack_f0 = 0xffffffff;
  UIPanelX::Draw(__this_24,puVar21);
  pvVar20 = (void *)__this_24[2].m_Rect.m_XMin;
  if (pvVar20 == (void *)0x0) {
    uStack_f0 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    uStack_f0 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_114,pvVar20);
    puStack_12c = (undefined4 *)PTR_DAT_0127d168;
    puStack_128 = (undefined4 *)PTR_DAT_0127d1b4;
    while( true ) {
      uStack_f0 = 4;
      bVar6 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_114,(void *)*puStack_12c);
      if (!bVar6) break;
      uStack_f0 = 5;
      pUVar11 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                          (&uStack_114,(void *)*puStack_128);
      if (pUVar11 == (UnityEngine_GUILayoutEntry *)0x0) {
        uStack_f0 = 1;
        func_0x00e899f0();
      }
      uStack_f0 = 2;
      func_0x00e97d5c(&uStack_104,5);
      uStack_f0 = 3;
      (*(code *)*puStack_100)(uStack_104);
    }
    unaff_r8 = 0;
    uVar27 = 0xffffffff;
    uStack_124 = uStack_114;
    uStack_120 = uStack_110;
    uStack_11c = uStack_10c;
    uStack_118 = uStack_108;
    uStack_f0 = 0xffffffff;
    iVar12 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d200);
    if (iVar12 != 0) {
      uStack_f0 = 0xffffffff;
      func_0x00e97d9c(&uStack_fc,0,*(undefined4 *)PTR_DAT_0127c314);
      uStack_f0 = 0xffffffff;
      (*(code *)*puStack_f8)(uStack_fc);
      func_0x00e0bfa4(auStack_f4);
      return;
    }
  }
  uStack_f0 = uVar27;
  func_0x00e899f0();
  uStack_f0 = 0xffffffff;
  func_0x00085808(unaff_r8);
  uStack_f0 = 0xffffffff;
  func_0x00e0bfa0();
  cVar30 = cRam0141c7b4;
  software_interrupt(8);
  pUStack_1cc = (UIPanelX *)((int)&ppppiStack_60 * 0x10);
  uStack_134 = 0x9a78d;
  ppppppiStack_1a4 = &pppppiStack_138;
  puStack_19c = (undefined1 *)&iStack_240;
  puStack_1ac = PTR____gxx_personality_sj0_0127c070;
  puStack_1a8 = &UNK_0125848c;
  puStack_1a0 = &UNK_0009aa51;
  pppppiStack_138 = &ppppiStack_60;
  func_0x00e0bfbc(auStack_1c4,&UNK_0009aa51,&UNK_0125848c,extraout_r3 << 4);
  puVar21 = extraout_r1_00;
  if (cVar30 == '\0') {
    pUStack_1c0 = (UISliderStorage *)0xffffffff;
    uVar10 = func_0x00e8e7f8(0x483);
    *(undefined4 *)PTR_DAT_0127d200 = uVar10;
    pUStack_1c0 = (UISliderStorage *)0xffffffff;
    uVar10 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar10;
    pUStack_1c0 = (UISliderStorage *)0xffffffff;
    uVar10 = func_0x00e8e864(0x80000296);
    *(undefined4 *)PTR_DAT_0127d2d4 = uVar10;
    pUStack_1c0 = (UISliderStorage *)0xffffffff;
    uVar10 = func_0x00e8e864(0x80000297);
    *(undefined4 *)PTR_DAT_0127d1b4 = uVar10;
    pUStack_1c0 = (UISliderStorage *)0xffffffff;
    uVar10 = func_0x00e8e864(0x80000298);
    puVar21 = PTR_DAT_0127d168;
    *(undefined4 *)PTR_DAT_0127d168 = uVar10;
    cRam0141c7b4 = '\x01';
  }
  uStack_1f4 = 0;
  uStack_1f0 = 0;
  uStack_1ec = 0;
  uStack_1e8 = 0;
  uStack_204 = 0;
  uStack_1fc = 0;
  pUStack_1c0 = (UISliderStorage *)0xffffffff;
  UIPanelX::Destory(pUStack_1cc,puVar21);
  if ((void *)pUStack_1cc[2].m_Id != (void *)0x0) {
    pUStack_1c0 = (UISliderStorage *)0xffffffff;
    puVar24 = &uStack_214;
    System.Collections.Generic.List<Cookie>::GetEnumerator(puVar24,(void *)pUStack_1cc[2].m_Id);
    uStack_1f4 = uStack_214;
    uStack_1f0 = uStack_210;
    uStack_1ec = uStack_20c;
    uStack_1e8 = uStack_208;
    puStack_238 = (undefined4 *)PTR_DAT_0127d168;
    puStack_23c = (undefined4 *)PTR_DAT_0127d1b4;
    while( true ) {
      pUStack_1c0 = (UISliderStorage *)0x3;
      bVar6 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_1f4,(void *)*puStack_238);
      if (!bVar6) break;
      pUStack_1c0 = (UISliderStorage *)0x4;
      pUVar11 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                          (&uStack_1f4,(void *)*puStack_23c);
      if (pUVar11 != (UnityEngine_GUILayoutEntry *)0x0) {
        pUStack_1c0 = (UISliderStorage *)0x1;
        func_0x00e97d5c(&uStack_1e4,7);
        pUStack_1c0 = (UISliderStorage *)0x2;
        (*(code *)*puStack_1e0)(uStack_1e4);
      }
    }
    pUVar8 = (UISliderStorage *)0x53;
    uStack_224 = CONCAT44(uStack_1f0,uStack_1f4);
    auVar4._8_4_ = uStack_1ec;
    auVar4._0_8_ = uStack_224;
    auVar4._12_4_ = uStack_1e8;
    iVar12 = -1;
    uStack_21c = auVar4._8_8_;
    pUStack_1c0 = (UISliderStorage *)0xffffffff;
    iVar13 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d200);
    cVar30 = iVar13 < 0;
    cVar29 = '\0';
    uVar28 = 1;
    if (iVar13 == 0) goto LAB_0009ab22;
    pUStack_1c0 = (UISliderStorage *)0xffffffff;
    func_0x00e97d9c(&uStack_1d4,0,*(undefined4 *)PTR_DAT_0127c314);
    pUStack_1c0 = (UISliderStorage *)0xffffffff;
    (*(code *)*puStack_1d0)(uStack_1d4);
    puVar24 = (undefined4 *)0x0;
    cVar30 = pUStack_1cc[2].m_Id < 0;
    cVar29 = false;
    uVar28 = true;
    if (pUStack_1cc[2].m_Id == 0) goto LAB_0009ab18;
    pUStack_1c0 = (UISliderStorage *)0xffffffff;
    func_0x00e97d5c(&uStack_1d4,0x17);
    pUStack_1c0 = (UISliderStorage *)0xffffffff;
    (*(code *)*puStack_1d0)(uStack_1d4);
  }
  uStack_1c8 = 0;
  pvVar20 = (void *)pUStack_1cc[2].m_Rect.m_XMin;
  if (pvVar20 == (void *)0x0) {
LAB_0009aafc:
    func_0x00e0bfa4(auStack_1c4);
    return;
  }
  iStack_240 = 0;
  pUStack_1c0 = (UISliderStorage *)0xffffffff;
  System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_204,pvVar20);
  puStack_238 = (undefined4 *)PTR_DAT_0127d168;
  puStack_23c = (undefined4 *)PTR_DAT_0127d1b4;
  while( true ) {
    pUStack_1c0 = (UISliderStorage *)0x7;
    bVar6 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                      (&uStack_204,(void *)*puStack_238);
    iVar12 = iStack_240;
    if (!bVar6) break;
    pUStack_1c0 = (UISliderStorage *)0x8;
    pUVar11 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                        (&uStack_204,(void *)*puStack_23c);
    if (pUVar11 != (UnityEngine_GUILayoutEntry *)0x0) {
      pUStack_1c0 = (UISliderStorage *)0x5;
      func_0x00e97d5c(&uStack_1dc,7);
      pUStack_1c0 = (UISliderStorage *)0x6;
      (*(code *)*puStack_1d8)(uStack_1dc);
    }
  }
  puVar24 = (undefined4 *)0xab;
  pUVar8 = (UISliderStorage *)0xffffffff;
  uStack_234 = uStack_204;
  uStack_22c = uStack_1fc;
  pUStack_1c0 = (UISliderStorage *)0xffffffff;
  iVar13 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d200);
  cVar30 = iVar13 < 0;
  cVar29 = '\0';
  uVar28 = 1;
  if (iVar13 == 0) goto LAB_0009ab3e;
  pUStack_1c0 = (UISliderStorage *)0xffffffff;
  func_0x00e97d9c(&uStack_1d4,0,*(undefined4 *)PTR_DAT_0127c314);
  pcVar22 = (code *)*puStack_1d0;
  uVar10 = uStack_1d4;
  do {
    pUStack_1c0 = pUVar8;
    (*pcVar22)(uVar10);
    bVar6 = puVar24 == (undefined4 *)0xab;
    iVar13 = (int)puVar24 + -0xab;
    if (!bVar6) {
      iVar13 = iVar12;
    }
    uVar28 = bVar6 || iVar12 == 0;
    cVar30 = iVar13 < 0;
    cVar29 = bVar6 && SBORROW4((int)puVar24,0xab);
    if (bVar6 || iVar12 == 0) {
      if (pUStack_1cc[2].m_Rect.m_XMin != 0.0) {
        pUStack_1c0 = (UISliderStorage *)0xffffffff;
        func_0x00e97d5c(&uStack_1d4,0x17);
        pUStack_1c0 = (UISliderStorage *)0xffffffff;
        (*(code *)*puStack_1d0)(uStack_1d4);
        goto LAB_0009aafc;
      }
LAB_0009ab18:
      pUStack_1c0 = (UISliderStorage *)0xffffffff;
      func_0x00e899f0();
LAB_0009ab22:
      pUStack_1c0 = (UISliderStorage *)iVar12;
      func_0x00e899f0();
      pUStack_1c0 = (UISliderStorage *)0xffffffff;
      func_0x00085808(0);
      pUStack_1c0 = (UISliderStorage *)0xffffffff;
      func_0x00e0bfa0();
LAB_0009ab3e:
      pUStack_1c0 = pUVar8;
      func_0x00e899f0();
    }
    pUVar7 = (UIScroller *)0x0;
    pUStack_1c0 = (UISliderStorage *)0xffffffff;
    uVar10 = func_0x00085808(iVar12);
    pcVar22 = extraout_r2;
  } while (!(bool)uVar28 && cVar30 == cVar29);
  pUVar14 = (UISliderStorage *)(iVar12 * 0x200);
  fStack_2ac = 0.0;
  pUStack_2b0 = (UIImage *)0x0;
  pUVar17 = pUVar14;
  if (pUVar14->m_scroller != (UIScroller *)0x0) {
    func_0x00e97d5c(&pvStack_2a8,6,pUVar14->m_scroller,extraout_r3_00 << 4);
    (*(code *)*puStack_2a4)(pvStack_2a8);
    if (pUVar14->m_drawPropsPanels != (void *)0x0) {
      func_0x00e97d5c(&pvStack_2a8,0x17);
      (*(code *)*puStack_2a4)(pvStack_2a8);
      if (pUVar14->m_scroller != (UIScroller *)0x0) {
        pvStack_2c0 = (void *)0x0;
        fVar32 = UnityEngine.Mathf::Clamp
                           ((void *)0x0,value_07,min_00,max_00,
                            (void *)pUVar14->m_scroller->m_ScrollerPos);
        if (pUVar14->m_scroller != (UIScroller *)0x0) {
          method_05 = &pUVar14->m_showRect;
          __this_02.m_YMin = (float)extraout_s1_00;
          __this_02.m_XMin = fVar32;
          __this_02.m_Width = (float)extraout_s2;
          __this_02.m_Height = extraout_s3;
          fVar32 = UnityEngine.Rect::get_x(__this_02,method_05);
          unaff_d8._4_4_ = (int)extraout_r0;
          unaff_d8._0_4_ = extraout_r0;
          __this_03.m_YMin = (float)extraout_s1_01;
          __this_03.m_XMin = fVar32;
          __this_03.m_Width = (float)extraout_s2_00;
          __this_03.m_Height = extraout_s3_00;
          fVar32 = UnityEngine.Rect::get_width(__this_03,method_05);
          unaff_d10 = FloatVectorMult(CONCAT44(extraout_r0_00,extraout_r0_00),0x3f0000003f000000,2,
                                      0x20);
          __this_04.m_YMin = (float)extraout_s1_02;
          __this_04.m_XMin = fVar32;
          __this_04.m_Width = (float)extraout_s2_01;
          __this_04.m_Height = extraout_s3_01;
          fVar32 = UnityEngine.Rect::get_y(__this_04,method_05);
          in_q6._4_4_ = extraout_r0_01;
          in_q6._0_4_ = extraout_r0_01;
          __this_05.m_YMin = (float)extraout_s1_03;
          __this_05.m_XMin = fVar32;
          __this_05.m_Width = (float)extraout_s2_02;
          __this_05.m_Height = extraout_s3_02;
          UnityEngine.Rect::get_height(__this_05,method_05);
          unaff_d14 = FloatVectorMult(CONCAT44(extraout_r0_02,extraout_r0_02),0x3f0000003f000000,2,
                                      0x20);
          pUVar8 = (UISliderStorage *)method_05;
          if (pUVar14->m_PropsPanels != (void *)0x0) {
            func_0x00e97d5c(&pvStack_2a8,0x14);
            pUStack_2b4 = (UIImage *)(*(code *)*puStack_2a4)(pvStack_2a8);
            if (0 < (int)pUStack_2b4) {
              unaff_d8 = FloatVectorAdd(unaff_d8,unaff_d10,2);
              auVar36._0_8_ = in_q6._0_8_;
              unaff_d10 = FloatVectorAdd(auVar36._0_8_,unaff_d14,2);
              unaff_r11 = (UIImage *)&pvStack_2a8;
              unaff_d9._0_4_ = 0.5;
              unaff_d9._4_4_ = 0.5;
              auVar36._12_4_ = in_q6._12_4_;
              auVar36._8_4_ = 0x3e4ccccd;
              in_q6._8_8_ = auVar36._8_8_;
              in_q6._0_8_ = FixedToFP(CONCAT44(pUStack_2b4,pUStack_2b4),0,0,0,0x20);
              iVar12 = 0;
              do {
                pUVar17 = pUVar14;
                pUVar8 = (UISliderStorage *)method_05;
                unaff_r10 = (UIImage *)&pUStack_2b0;
                if (pUVar14->m_PropsPanels == (void *)0x0) goto LAB_0009ae5e;
                func_0x00e97d5c(unaff_r11,0x1f);
                pUVar7 = (UIScroller *)(*(code *)*puStack_2a4)(pvStack_2a8,iVar12);
                pUVar15 = pUVar14->m_scroller;
                if (pUVar15 == (UIScroller *)0x0) goto LAB_0009ae5e;
                unaff_d11._0_4_ = pUVar15->m_Spacing;
                pvStack_2c0 = (void *)0x0;
                UnityEngine.Mathf::Clamp
                          ((void *)0x0,value_08,min_01,max_01,(void *)pUVar15->m_ScrollerPos);
                uVar39 = FixedToFP(CONCAT44(iVar12,iVar12),0,0,0,0x20);
                unaff_d14 = FixedToFP(CONCAT44(extraout_s1_04,pUVar14->m_panelWidth),0,0,0,0x20);
                uVar39 = FloatVectorMult(uVar39,unaff_d11,2,0x20);
                uVar39 = FloatVectorAdd(unaff_d8,uVar39,2);
                uVar39 = FloatVectorSub(uVar39,CONCAT44(extraout_r0_03,extraout_r0_03),2,0x20);
                uVar41 = FloatVectorMult(unaff_d14,0xbf000000bf000000,2,0x20);
                unaff_d15 = (UnityEngine_Vector2)FloatVectorAdd(uVar39,uVar41,2);
                __this_06.m_YMin = (float)extraout_s1_04;
                __this_06.m_XMin = (float)pUVar14->m_panelWidth;
                __this_06.m_Width = (float)extraout_s2_03;
                __this_06.m_Height = extraout_s3_03;
                UnityEngine.Rect::get_x(__this_06,method_05);
                uVar39 = FloatVectorAdd(unaff_d14,unaff_d15,2);
                fVar32 = (float)uVar39;
                fVar34 = (float)((ulonglong)uVar39 >> 0x20);
                if (extraout_r0_04 <= fVar32) {
                  unaff_r10 = (UIImage *)pUVar14->m_panelWidth;
                  __this_07.m_YMin = extraout_r0_04;
                  __this_07.m_XMin = extraout_r0_04;
                  __this_07.m_Width = fVar32;
                  __this_07.m_Height = fVar34;
                  UnityEngine.Rect::get_x(__this_07,method_05);
                  pUVar17 = (UISliderStorage *)method_05;
                  pUVar8 = pUVar14;
                  if (pUVar14->m_scroller == (UIScroller *)0x0) goto LAB_0009ae5e;
                  uVar39 = FixedToFP(CONCAT44(unaff_r10,unaff_r10),0,0,0,0x20);
                  uVar41 = FloatVectorMult(in_q6._0_8_,
                                           CONCAT44(extraout_s1_07,pUVar14->m_scroller->m_Spacing),2
                                           ,0x20);
                  uVar39 = FloatVectorAdd(unaff_d15,uVar39,2);
                  fVar32 = (float)uVar39;
                  fVar34 = (float)((ulonglong)uVar39 >> 0x20);
                  uVar39 = FloatVectorAdd(CONCAT44(extraout_r0_07,extraout_r0_07),uVar41,2);
                  uVar10 = (undefined4)((ulonglong)uVar39 >> 0x20);
                  if ((float)uVar39 < fVar32) {
                    pUVar8 = (UISliderStorage *)pUVar14->m_panelWidth;
                    __this_08.m_Width = fVar32;
                    __this_08.m_XMin = (float)(int)uVar39;
                    __this_08.m_YMin = (float)(int)((ulonglong)uVar39 >> 0x20);
                    __this_08.m_Height = fVar34;
                    UnityEngine.Rect::get_x(__this_08,method_05);
                    pUVar17 = pUVar14;
                    unaff_r10 = (UIImage *)method_05;
                    if (pUVar14->m_scroller == (UIScroller *)0x0) goto LAB_0009ae5e;
                    fVar32 = pUVar14->m_scroller->m_Spacing;
                    uVar39 = FixedToFP(CONCAT44(pUVar8,pUVar8),0,0,0,0x20);
                    uVar41 = FloatVectorMult(in_q6._0_8_,CONCAT44(extraout_s1_08,fVar32),2,0x20);
                    uVar39 = FloatVectorAdd(unaff_d15,uVar39,2);
                    uVar41 = FloatVectorAdd(CONCAT44(extraout_r0_08,extraout_r0_08),uVar41,2);
                    __this_09.m_YMin = (float)extraout_s1_08;
                    __this_09.m_XMin = fVar32;
                    __this_09.m_Width = (float)extraout_s2_06;
                    __this_09.m_Height = extraout_s3_06;
                    UnityEngine.Rect::get_x(__this_09,method_05);
                    uVar41 = FloatVectorSub(uVar39,uVar41,2,0x20);
                    uVar39 = FixedToFP(CONCAT44(extraout_s1_09,pUVar14->m_panelWidth),0,0,0,0x20);
                    uVar39 = FloatVectorSub(CONCAT44(extraout_r0_09,extraout_r0_09),uVar39,2,0x20);
                    unaff_d15 = (UnityEngine_Vector2)FloatVectorAdd(uVar41,uVar39,2);
                    uVar10 = extraout_s1_09;
                    fVar32 = extraout_s2_07;
                    fVar34 = extraout_s3_07;
                  }
                }
                else {
                  __this_10.m_YMin = extraout_r0_04;
                  __this_10.m_XMin = extraout_r0_04;
                  __this_10.m_Width = fVar32;
                  __this_10.m_Height = fVar34;
                  UnityEngine.Rect::get_x(__this_10,method_05);
                  if (pUVar14->m_scroller == (UIScroller *)0x0) goto LAB_0009ae5e;
                  fVar32 = pUVar14->m_scroller->m_Spacing;
                  uVar39 = FloatVectorMult(in_q6._0_8_,CONCAT44(extraout_s1_05,fVar32),2,0x20);
                  __this_11.m_YMin = (float)extraout_s1_05;
                  __this_11.m_XMin = fVar32;
                  __this_11.m_Width = (float)extraout_s2_04;
                  __this_11.m_Height = extraout_s3_04;
                  UnityEngine.Rect::get_x(__this_11,method_05);
                  uVar41 = FloatVectorAdd(CONCAT44(extraout_r0_05,extraout_r0_05),uVar39,2);
                  uVar39 = FloatVectorSub(CONCAT44(extraout_r0_06,extraout_r0_06),unaff_d15,2,0x20);
                  unaff_d15 = (UnityEngine_Vector2)FloatVectorSub(uVar41,uVar39,2,0x20);
                  uVar10 = extraout_s1_06;
                  fVar32 = extraout_s2_05;
                  fVar34 = extraout_s3_05;
                }
                uVar39 = FixedToFP(CONCAT44(uVar10,pUVar14->m_panelWidth),0,0,0,0x20);
                uVar39 = FloatVectorMult(uVar39,0x3f0000003f000000,2,0x20);
                unaff_d14 = FloatVectorAdd(unaff_d15,uVar39,2);
                unaff_d11 = FloatVectorSub(unaff_d8,unaff_d14,2,0x20);
                __this_12.m_YMin = (float)uVar10;
                __this_12.m_XMin = (float)pUVar14->m_panelWidth;
                __this_12.m_Width = fVar32;
                __this_12.m_Height = fVar34;
                UnityEngine.Rect::get_width(__this_12,method_05);
                uVar39 = FloatVectorAbsolute(unaff_d11,4);
                uVar41 = FloatVectorSub(0x3f8000003f800000,
                                        CONCAT44(extraout_r0_10,(float)uVar39 / extraout_r0_10),2,
                                        0x20);
                uVar42 = FixedToFP(CONCAT44((int)((ulonglong)uVar39 >> 0x20),pUVar14->m_panelWidth),
                                   0,0,0,0x20);
                unaff_d15 = (UnityEngine_Vector2)FloatVectorMax(in_q6._8_8_,uVar41,2,0x20);
                uVar39 = FixedToFP(CONCAT44(extraout_s5,pUVar14->m_panelHeight),0,0,0,0x20);
                uVar41 = FloatVectorMult(uVar42,unaff_d15,2,0x20);
                uVar39 = FloatVectorMult(uVar39,unaff_d15,2,0x20);
                uVar41 = FloatVectorMult(uVar41,0x3f0000003f000000,2,0x20);
                uVar39 = FloatVectorMult(uVar39,0x3f0000003f000000,2,0x20);
                UVar1 = (UnityEngine_Vector2)FloatVectorSub(unaff_d14,uVar41,2,0x20);
                uVar39 = FloatVectorSub(unaff_d10,uVar39,2,0x20);
                UnityEngine.Vector2::_ctor
                          (UVar1,(float)uVar39,(float)((ulonglong)uVar39 >> 0x20),
                           (UIImage *)&pUStack_2b0);
                UVar1.y = extraout_s1_10;
                UVar1.x = extraout_s0;
                pvStack_2c0 = (void *)unaff_d15.x;
                UpdatePropsPanel(pUVar14,(UISliderStorage_UIDragPanel *)pUVar7,UVar1,scaleFactor,
                                 pUStack_2b0);
                pUVar17 = pUVar14;
                pUVar8 = (UISliderStorage *)method_05;
                unaff_r10 = (UIImage *)&pUStack_2b0;
                if (pUVar7 == (UIScroller *)0x0) goto LAB_0009ae5e;
                *(void **)&pUVar7->m_Move = (void *)unaff_d15.x;
                Sort(pUVar14,(UISliderStorage_UIDragPanel *)pUVar7,method_01);
                iVar12 = iVar12 + 1;
              } while (iVar12 < (int)pUStack_2b4);
            }
            return;
          }
        }
      }
    }
  }
LAB_0009ae5e:
  func_0x00e899f0();
  pUVar16 = pUVar17->klass;
  __this_29 = pUVar17->monitor;
  pUVar14 = pUVar17->m_Parent;
  pvStack_2c8 = (void *)(pUVar17->m_Rect).m_XMin;
  pfStack_2d4 = &(pUVar17->m_Rect).m_YMin;
  pSStack_2cc = (System_Collections_ArrayList *)(pUVar17->m_Id + -0x4c);
  iStack_2c4 = 0x9ae63;
  __this_25 = (UISliderStorage *)auStack_300;
  auStack_300._0_8_ = in_q6._0_8_;
  auStack_300._8_8_ = in_q6._8_8_;
  pUVar17 = pUVar16;
  if (extraout_r1_01 != (UISliderStorage *)0x0) {
    pUVar17 = (UISliderStorage *)extraout_r1_01->m_FingerId;
  }
  pUStack_3f0 = pUVar16;
  pUStack_3ec = extraout_r1_01;
  uStack_320 = unaff_d8;
  UStack_318._0_8_ = unaff_d9;
  UStack_318._8_8_ = unaff_d10;
  uStack_308 = unaff_d11;
  auStack_2f0._0_8_ = unaff_d14;
  auStack_2f0._8_8_ = unaff_d15;
  pUStack_2e0 = pUVar7;
  pUStack_2dc = unaff_r10;
  pUStack_2d8 = unaff_r11;
  pUStack_2d0 = pUVar8;
  if ((extraout_r1_01 != (UISliderStorage *)0x0 && pUVar17 != (UISliderStorage *)0x0) &&
     (__this_25 = UIDragGrid::GetElements((UIDragGrid *)pUVar17,(void *)0x0),
     pUStack_3f4 = __this_25, __this_25 != (UISliderStorage *)0x0)) {
    unaff_d8._0_4_ = pvStack_2c0;
    pUVar8 = (UISliderStorage *)0x0;
    uStack_3e0 = FloatVectorMult(unaff_d8,0x41f0000041f00000,2,0x20);
    in_q6 = (undefined1  [16])0x0;
    uStack_3e8 = FloatVectorMult(unaff_d8,0x4188000041880000,2,0x20);
    uStack_3d0 = CONCAT44(pUVar14,pUVar14);
    uStack_3d8 = CONCAT44(__this_29,__this_29);
    uVar39 = FloatVectorMult(unaff_d8,0x41b0000041b00000,2,0x20);
    uVar39 = FPToFixed(uVar39,0,0,3,0x20);
    UStack_400 = (UnityEngine_Vector2)FixedToFP(uVar39,0,0,0,0x20);
    while( true ) {
      __this_25 = pUStack_3f4;
      func_0x00e97d5c((UISliderStorage *)&pvStack_328,0x14,pUStack_3f4);
      iVar12 = (*(code *)*puStack_324)(pvStack_328);
      if (iVar12 <= (int)pUVar8) {
        return;
      }
      func_0x00e97d5c((UISliderStorage *)&pvStack_328,0x1f,__this_25);
      unaff_r11 = (UIImage *)(*(code *)*puStack_324)(pvStack_328,pUVar8);
      pUVar14 = (UISliderStorage *)&pvStack_328;
      if (unaff_r11 == (UIImage *)0x0) break;
      uVar39 = FixedToFP(CONCAT44(extraout_s1_18,pUVar16->m_IconWidth),0,0,0,0x20);
      iVar37 = pUVar16->m_IconShadowWidth;
      uVar39 = FloatVectorMult(uVar39,unaff_d8,2,0x20);
      iVar38 = pUVar16->m_IconShadowHeight;
      pUVar17 = (UISliderStorage *)(unaff_r11->m_Rect).m_YMin;
      uVar39 = FPToFixed(uVar39,0,0,3,0x20);
      uVar41 = FixedToFP(CONCAT44(extraout_s3_12,pUVar16->m_IconHeight),0,0,0,0x20);
      iVar13 = (3 - (int)pUVar8 / 3) * pUVar16->m_colSpacing;
      __this_25 = (UISliderStorage *)((int)pUVar8 % 3 + 1);
      iVar12 = (int)__this_25 * pUVar16->m_rowSpacing;
      uVar42 = FloatVectorMult(uVar41,unaff_d8,2,0x20);
      uVar43 = FixedToFP(CONCAT44(iVar13,iVar13),0,0,0,0x20);
      uVar41 = FixedToFP(uVar39,0,0,0,0x20);
      pUVar33 = (UISliderStorage *)uVar41;
      uVar42 = FPToFixed(uVar42,0,0,3,0x20);
      uVar40 = FixedToFP(CONCAT44(iVar12,iVar12),0,0,0,0x20);
      uVar43 = FloatVectorMult(uVar43,unaff_d8,2,0x20);
      unaff_d10 = FixedToFP(uVar42,0,0,0,0x20);
      uVar40 = FloatVectorMult(uVar40,unaff_d8,2,0x20);
      iVar12 = ((int)pUVar8 % 3) * (int)uVar39;
      uVar39 = FixedToFP(CONCAT44(iVar12,iVar12),0,0,0,0x20);
      uVar39 = FloatVectorAdd(uStack_3d8,uVar39,2);
      uVar39 = FloatVectorAdd(uVar39,uVar40,2);
      uVar39 = FPToFixed(uVar39,0,0,3,0x20);
      unaff_d11 = FixedToFP(uVar39,0,0,0,0x20);
      iVar12 = (int)uVar42 * (2 - (int)pUVar8 / 3);
      pUVar35 = (UISliderStorage *)unaff_d11;
      pUStack_3bc = (UISliderStorage *)unaff_r11->m_Id;
      uVar39 = FixedToFP(CONCAT44(iVar12,iVar12),0,0,0,0x20);
      pUStack_3b4 = (UIImage *)(unaff_r11->m_Rect).m_XMin;
      pUStack_3c4 = unaff_r11->m_Parent;
      uVar39 = FloatVectorAdd(uStack_3d0,uVar39,2);
      pUStack_3b8 = (UINumeric *)(unaff_r11->m_ClipRect).m_Width;
      uStack_41c = 0;
      uVar39 = FloatVectorAdd(uVar39,uVar43,2);
      uStack_338 = in_q6._0_8_;
      uStack_330 = in_q6._8_8_;
      fVar32 = (float)unaff_d10;
      uVar39 = FPToFixed(uVar39,0,0,3,0x20);
      unaff_d9 = FixedToFP(uVar39,0,0,0,0x20);
      pUVar16 = (UISliderStorage *)unaff_d9;
      __this_13.m_Width = (float)(int)uVar42;
      __this_13.m_XMin = (float)(int)uVar41;
      __this_13.m_YMin = (float)(int)((ulonglong)uVar41 >> 0x20);
      __this_13.m_Height = (float)((ulonglong)uVar42 >> 0x20);
      pUStack_420 = (UISliderStorage *)fVar32;
      pUStack_3c0 = pUVar8;
      UnityEngine.Rect::_ctor(__this_13,left,top,width,height,&uStack_338);
      uVar39 = FixedToFP(CONCAT44(unaff_d15.y,iVar38),0,0,0,0x20);
      uVar41 = FixedToFP(CONCAT44(SUB84(unaff_d14,4),iVar37),0,0,0,0x20);
      unaff_d15 = (UnityEngine_Vector2)FloatVectorMult(uVar39,unaff_d8,2,0x20);
      unaff_d14 = FloatVectorMult(uVar41,unaff_d8,2,0x20);
      pUVar8 = pUVar33;
      pUVar14 = pUVar35;
      __this_29 = (UISliderStorage *)0x0;
      if (pUVar17 == (UISliderStorage *)0x0) break;
      __this_25 = (UISliderStorage *)0x0;
      pUStack_420 = (UISliderStorage *)uStack_330._4_4_;
      __this_29 = (UISliderStorage *)0x0;
      uStack_41c = 0;
      value_00.m_YMin = (float)extraout_s1_19;
      value_00.m_XMin = (float)extraout_s0_07;
      value_00.m_Width = (float)extraout_s2_12;
      value_00.m_Height = extraout_s3_13;
      pUStack_3c8 = pUVar17;
      UIImage::set_Rect((UIImage *)pUVar17,value_00,(void *)uStack_338);
      uStack_41c = 0;
      uStack_348 = in_q6._0_8_;
      uStack_340 = in_q6._8_8_;
      __this_14.m_YMin = (float)extraout_s1_20;
      __this_14.m_XMin = (float)extraout_s0_08;
      __this_14.m_Width = (float)extraout_s2_13;
      __this_14.m_Height = extraout_s3_14;
      pUStack_420 = (UISliderStorage *)fVar32;
      UnityEngine.Rect::_ctor
                (__this_14,(float)extraout_d2,(float)((ulonglong)extraout_d2 >> 0x20),width_00,
                 height_00,&uStack_348);
      if (pUStack_3c4 == (UISliderStorage *)0x0) break;
      __this_25 = uStack_340._4_4_;
      pUStack_420 = uStack_340._4_4_;
      uStack_41c = 0;
      value_01.m_YMin = (float)extraout_s1_21;
      value_01.m_XMin = (float)extraout_s0_09;
      value_01.m_Width = (float)extraout_s2_14;
      value_01.m_Height = extraout_s3_15;
      UIControl::set_Rect((UIControl *)pUStack_3c4,value_01,(void *)uStack_348);
      uStack_41c = 0;
      uStack_358 = in_q6._0_8_;
      uStack_350 = in_q6._8_8_;
      __this_15.m_YMin = (float)extraout_s1_22;
      __this_15.m_XMin = (float)extraout_s0_10;
      __this_15.m_Width = (float)extraout_s2_15;
      __this_15.m_Height = extraout_s3_16;
      pUStack_420 = (UISliderStorage *)fVar32;
      UnityEngine.Rect::_ctor
                (__this_15,(float)extraout_d2_00,(float)((ulonglong)extraout_d2_00 >> 0x20),width_01
                 ,height_01,&uStack_358);
      if (pUStack_3b4 == (UIImage *)0x0) break;
      __this_25 = uStack_350._4_4_;
      pUStack_420 = uStack_350._4_4_;
      uStack_41c = 0;
      value_02.m_YMin = (float)extraout_s1_23;
      value_02.m_XMin = (float)extraout_s0_11;
      value_02.m_Width = (float)extraout_s2_16;
      value_02.m_Height = extraout_s3_17;
      UIImage::set_Rect(pUStack_3b4,value_02,(void *)uStack_358);
      uVar39 = FloatVectorSub(unaff_d11,uStack_3e8,2,0x20);
      uVar41 = FloatVectorSub(unaff_d9,uStack_3e0,2,0x20);
      uStack_41c = 0;
      uStack_368 = in_q6._0_8_;
      uStack_360 = in_q6._8_8_;
      __this_16.m_Width = (float)(int)uVar41;
      __this_16.m_XMin = (float)(int)uVar39;
      __this_16.m_YMin = (float)(int)((ulonglong)uVar39 >> 0x20);
      __this_16.m_Height = (float)((ulonglong)uVar41 >> 0x20);
      pUStack_420 = (UISliderStorage *)fVar32;
      UnityEngine.Rect::_ctor
                (__this_16,(float)extraout_d2_01,(float)((ulonglong)extraout_d2_01 >> 0x20),width_02
                 ,height_02,&uStack_368);
      if (pUStack_3b8 == (UINumeric *)0x0) break;
      __this_25 = uStack_360._4_4_;
      pUStack_420 = uStack_360._4_4_;
      value_03.m_YMin = (float)extraout_s1_24;
      value_03.m_XMin = (float)extraout_s0_12;
      value_03.m_Width = (float)extraout_s2_17;
      value_03.m_Height = extraout_s3_18;
      UINumeric::set_Rect(pUStack_3b8,value_03,(void *)uStack_368);
      uStack_41c = 0;
      uStack_378 = in_q6._0_8_;
      uStack_370 = in_q6._8_8_;
      __this_17.m_YMin = (float)extraout_s1_25;
      __this_17.m_XMin = (float)extraout_s0_13;
      __this_17.m_Width = (float)extraout_s2_18;
      __this_17.m_Height = extraout_s3_19;
      pUStack_420 = (UISliderStorage *)fVar32;
      pUStack_3c4 = pUVar16;
      UnityEngine.Rect::_ctor
                (__this_17,(float)extraout_d2_02,(float)((ulonglong)extraout_d2_02 >> 0x20),width_03
                 ,height_03,&uStack_378);
      pUVar17 = pUStack_3bc;
      __this_29 = pUVar35;
      pUVar16 = pUVar33;
      if (pUStack_3bc == (UISliderStorage *)0x0) break;
      pUStack_420 = (UISliderStorage *)uStack_370._4_4_;
      uStack_41c = 0;
      value_04.m_YMin = (float)extraout_s1_26;
      value_04.m_XMin = (float)extraout_s0_14;
      value_04.m_Width = (float)extraout_s2_19;
      value_04.m_Height = extraout_s3_20;
      UIImage::set_Rect((UIImage *)pUStack_3bc,value_04,(void *)uStack_378);
      __this_25 = (UISliderStorage *)&(unaff_r11->m_Rect).m_Height;
      __this_18.m_YMin = (float)extraout_s1_27;
      __this_18.m_XMin = (float)extraout_s0_15;
      __this_18.m_Width = (float)extraout_s2_20;
      __this_18.m_Height = extraout_s3_21;
      fVar34 = UnityEngine.Rect::get_width(__this_18,__this_25);
      unaff_d9._4_4_ = extraout_r0_11;
      unaff_d9._0_4_ = extraout_r0_11;
      __this_19.m_YMin = (float)extraout_s1_28;
      __this_19.m_XMin = fVar34;
      __this_19.m_Width = (float)extraout_s2_21;
      __this_19.m_Height = extraout_s3_22;
      UnityEngine.Rect::get_height(__this_19,__this_25);
      UVar1 = (UnityEngine_Vector2)FloatVectorMult(unaff_d9,unaff_d8,2,0x20);
      uVar39 = FloatVectorMult(CONCAT44(extraout_r0_12,extraout_r0_12),unaff_d8,2,0x20);
      uStack_37c = 0;
      pvStack_380 = (void *)0x0;
      UnityEngine.Vector2::_ctor
                (UVar1,(float)uVar39,(float)((ulonglong)uVar39 >> 0x20),&pvStack_380);
      UVar2.y = extraout_s1_29;
      UVar2.x = extraout_s0_16;
      UIImage::SetSize((UIImage *)pUVar17,UVar2,pvStack_380);
      pUVar14 = pUStack_3ec;
      pUVar8 = pUVar17;
      if (((void *)pUStack_3ec->m_FingerId == (void *)0x0) ||
         (pUVar9 = *(UIControl **)(pUStack_3ec->m_FingerId + 0x54), pUVar8 = pUVar35,
         pUVar9 == (UIControl *)0x0)) break;
      pUVar17 = (UISliderStorage *)UIControl::get_Id(pUVar9,(void *)0x0);
      pUVar16 = pUStack_3f0;
      if (pUStack_3c0 == pUVar17) {
        __this_29 = pUVar33;
        if ((void *)pUVar14->m_FingerId == (void *)0x0) break;
        unaff_r11 = (UIImage *)0x0;
        __this_25 = *(UISliderStorage **)(pUVar14->m_FingerId + 0x54);
        uStack_41c = 0;
        uStack_390 = in_q6._0_8_;
        uStack_388 = in_q6._8_8_;
        __this_20.m_YMin = (float)extraout_s1_30;
        __this_20.m_XMin = (float)extraout_s0_17;
        __this_20.m_Width = (float)extraout_s2_22;
        __this_20.m_Height = extraout_s3_23;
        pUStack_420 = (UISliderStorage *)fVar32;
        UnityEngine.Rect::_ctor
                  (__this_20,(float)extraout_d2_03,(float)((ulonglong)extraout_d2_03 >> 0x20),
                   width_04,height_04,&uStack_390);
        if (__this_25 == (UISliderStorage *)0x0) break;
        pUStack_420 = (UISliderStorage *)uStack_388._4_4_;
        uStack_41c = 0;
        value_05.m_YMin = (float)extraout_s1_31;
        value_05.m_XMin = (float)extraout_s0_18;
        value_05.m_Width = (float)extraout_s2_23;
        value_05.m_Height = extraout_s3_24;
        UIImage::set_Rect((UIImage *)__this_25,value_05,(void *)uStack_390);
        if ((void *)pUVar14->m_FingerId == (void *)0x0) break;
        __this_25 = *(UISliderStorage **)(pUVar14->m_FingerId + 0x54);
        uStack_394 = 0;
        pvStack_398 = (void *)0x0;
        __this_00.y = extraout_s1_32;
        __this_00.x = extraout_s0_19;
        UnityEngine.Vector2::_ctor(__this_00,x_00,y_00,&pvStack_398);
        if (__this_25 == (UISliderStorage *)0x0) break;
        size.y = extraout_s1_33;
        size.x = extraout_s0_20;
        UIImage::SetSize((UIImage *)__this_25,size,pvStack_398);
        if ((void *)pUVar14->m_FingerId == (void *)0x0) break;
        __this_26 = *(UIControlVisible **)(pUVar14->m_FingerId + 0x54);
        pUVar14 = (UISliderStorage *)0x0;
        if (__this_26 == (UIControlVisible *)0x0) break;
        pUStack_420 = (UISliderStorage *)(pUVar16->m_showRect).m_Height;
        uStack_41c = 0;
        clip_rect.m_YMin = (float)extraout_s1_34;
        clip_rect.m_XMin = (float)extraout_s0_21;
        clip_rect.m_Width = (float)extraout_s2_24;
        clip_rect.m_Height = extraout_s3_25;
        UIControlVisible::SetClip(__this_26,clip_rect,(UIImage *)(pUVar16->m_showRect).m_XMin);
      }
      UVar1 = (UnityEngine_Vector2)FPToFixed(unaff_d15,0,0,3,0x20);
      uStack_39c = 0;
      uVar3 = FPToFixed(unaff_d14,0,0,3,0x20);
      pvStack_3a0 = (void *)0x0;
      UnityEngine.Vector2::_ctor(UVar1,(float)uVar3,(float)(uVar3 >> 0x20),&pvStack_3a0);
      __this_29 = pUStack_3c8;
      size_00.y = extraout_s1_11;
      size_00.x = extraout_s0_00;
      UIImage::SetSize((UIImage *)pUStack_3c8,size_00,pvStack_3a0);
      UVar2 = (UnityEngine_Vector2)FixedToFP((uVar3 << 0x20) + (uVar3 & 0xffffffff),0,0,0,0x20);
      uVar39 = FixedToFP(((longlong)UVar1 << 0x20) + (ulonglong)(uint)UVar1.x,0,0,0,0x20);
      uStack_3a4 = 0;
      pvStack_3a8 = (void *)0x0;
      UnityEngine.Vector2::_ctor
                (UVar2,(float)uVar39,(float)((ulonglong)uVar39 >> 0x20),&pvStack_3a8);
      __this_22 = pUStack_3b4;
      size_01.y = extraout_s1_12;
      size_01.x = extraout_s0_01;
      UIImage::SetSize(pUStack_3b4,size_01,pvStack_3a8);
      uStack_3ac = 0;
      pvStack_3b0 = (void *)0x0;
      UnityEngine.Vector2::_ctor(UStack_400,x,y,&pvStack_3b0);
      __this_21 = pUStack_3b8;
      pUStack_420 = (UISliderStorage *)0x0;
      size_02.y = extraout_s1_13;
      size_02.x = extraout_s0_02;
      UIControlVisible::SetSpriteSize((UIControlVisible *)pUStack_3b8,0,size_02,pvStack_3b0);
      pUStack_420 = (UISliderStorage *)(pUVar16->m_showRect).m_Height;
      uStack_41c = 0;
      clip_rect_00.m_YMin = (float)extraout_s1_14;
      clip_rect_00.m_XMin = (float)extraout_s0_03;
      clip_rect_00.m_Width = (float)extraout_s2_08;
      clip_rect_00.m_Height = extraout_s3_08;
      UIControlVisible::SetClip
                ((UIControlVisible *)__this_29,clip_rect_00,(UIImage *)(pUVar16->m_showRect).m_XMin)
      ;
      pUStack_420 = (UISliderStorage *)(pUVar16->m_showRect).m_Height;
      uStack_41c = 0;
      clip_rect_01.m_YMin = (float)extraout_s1_15;
      clip_rect_01.m_XMin = (float)extraout_s0_04;
      clip_rect_01.m_Width = (float)extraout_s2_09;
      clip_rect_01.m_Height = extraout_s3_09;
      UIControlVisible::SetClip
                ((UIControlVisible *)__this_22,clip_rect_01,(UIImage *)(pUVar16->m_showRect).m_XMin)
      ;
      pUStack_420 = (UISliderStorage *)(pUVar16->m_showRect).m_Height;
      uStack_41c = 0;
      clip_rect_02.m_YMin = (float)extraout_s1_16;
      clip_rect_02.m_XMin = (float)extraout_s0_05;
      clip_rect_02.m_Width = (float)extraout_s2_10;
      clip_rect_02.m_Height = extraout_s3_10;
      UIControlVisible::SetClip
                ((UIControlVisible *)pUStack_3bc,clip_rect_02,
                 (UIImage *)(pUVar16->m_showRect).m_XMin);
      pUStack_420 = (UISliderStorage *)(pUVar16->m_showRect).m_Height;
      uStack_41c = 0;
      clip_rect_03.m_YMin = (float)extraout_s1_17;
      clip_rect_03.m_XMin = (float)extraout_s0_06;
      clip_rect_03.m_Width = (float)extraout_s2_11;
      clip_rect_03.m_Height = extraout_s3_11;
      UIControlVisible::SetClip
                ((UIControlVisible *)__this_21,clip_rect_03,(UIImage *)(pUVar16->m_showRect).m_XMin)
      ;
      pUVar8 = (UISliderStorage *)((int)&pUStack_3c0->klass + 1);
    }
  }
  uVar39 = func_0x00e899f0();
  iVar13 = (int)((ulonglong)uVar39 >> 0x20);
  iVar12 = (int)uVar39;
  uStack_424 = 0x9b31d;
  _pvStack_448 = unaff_d8;
  pUStack_440 = __this_29;
  pUStack_43c = pUVar16;
  pUStack_438 = unaff_r11;
  pUStack_434 = __this_25;
  pUStack_430 = pUVar8;
  pUStack_42c = pUVar14;
  ppvStack_428 = &pvStack_2c8;
  if (*(int *)(iVar12 + 0x88) != 0) {
    func_0x00e97d5c(&uStack_450,0x14);
    iVar37 = (*(code *)*puStack_44c)(uStack_450);
    if (iVar37 == 0) {
      if (*(int *)(iVar12 + 0x88) != 0) {
        func_0x00e97d5c(&uStack_450,0x16);
        (*(code *)*puStack_44c)(uStack_450,iVar13);
        return;
      }
    }
    else {
      iVar37 = extraout_r2_00;
      if (iVar13 != 0) {
        iVar37 = *(int *)(iVar12 + 0x88);
      }
      if (iVar13 != 0 && iVar37 != 0) {
        unaff_d8._0_4_ = *(void **)(iVar13 + 0x40);
        func_0x00e97d5c(&uStack_450,0x14);
        __this_25 = (UISliderStorage *)(*(code *)*puStack_44c)(uStack_450);
        if (*(int *)(iVar12 + 0x88) != 0) {
          func_0x00e97d5c(&uStack_450,0x1f);
          iVar38 = (*(code *)*puStack_44c)(uStack_450,0);
          iVar37 = extraout_r2_01;
          if (iVar38 != 0) {
            iVar37 = *(int *)(iVar12 + 0x88);
          }
          if (iVar38 != 0 && iVar37 != 0) {
            if ((float)(void *)unaff_d8 <= *(float *)(iVar38 + 0x40)) {
              func_0x00e97d5c(&uStack_450,0x1d);
              __this_25 = (UISliderStorage *)0x0;
              pcVar22 = (code *)*puStack_44c;
              goto LAB_0009b47e;
            }
            __this_29 = (UISliderStorage *)((int)&__this_25[-1].m_selectPanel + 3);
            func_0x00e97d5c(&uStack_450,0x1f);
            iVar37 = (*(code *)*puStack_44c)(uStack_450,__this_29);
            if (iVar37 != 0) {
              if (*(float *)(iVar37 + 0x40) <= (float)(void *)unaff_d8) {
                if (*(int *)(iVar12 + 0x88) != 0) {
                  func_0x00e97d5c(&uStack_450,0x1d);
                  pcVar22 = (code *)*puStack_44c;
                  goto LAB_0009b47e;
                }
              }
              else {
                if ((int)__this_29 < 2) {
                  __this_25 = (UISliderStorage *)0x0;
                }
                else {
                  pUVar8 = (UISliderStorage *)0x0;
                  pUVar14 = __this_29;
                  do {
                    if (*(int *)(iVar12 + 0x88) == 0) goto LAB_0009b490;
                    __this_25 = (UISliderStorage *)((int)__this_29 / 2);
                    func_0x00e97d5c(&uStack_450,0x1f);
                    iVar37 = (*(code *)*puStack_44c)(uStack_450,__this_25);
                    if (iVar37 == 0) goto LAB_0009b490;
                    if ((float)(void *)unaff_d8 == *(float *)(iVar37 + 0x40)) break;
                    if (NAN((float)(void *)unaff_d8) || NAN(*(float *)(iVar37 + 0x40))) {
                      pUVar14 = __this_25;
                    }
                    else {
                      pUVar8 = __this_25;
                    }
                    __this_25 = pUVar8;
                    __this_29 = (UISliderStorage *)((int)&pUVar14->klass + (int)&__this_25->klass);
                    pUVar8 = __this_25;
                  } while (1 < (int)pUVar14 - (int)__this_25);
                }
                if (*(int *)(iVar12 + 0x88) != 0) {
                  func_0x00e97d5c(&uStack_450,0x1d);
                  __this_25 = (UISliderStorage *)((int)&__this_25->klass + 1);
                  pcVar22 = (code *)*puStack_44c;
LAB_0009b47e:
                  (*pcVar22)(uStack_450,__this_25,iVar13);
                  return;
                }
              }
            }
          }
        }
      }
    }
  }
LAB_0009b490:
  uVar39 = func_0x00e899f0();
  uStack_518 = (undefined4)((ulonglong)uVar39 >> 0x20);
  iStack_454 = 0x9b495;
  ppppvStack_4c4 = &pppvStack_458;
  uStack_490 = in_q6._0_8_;
  uStack_488 = in_q6._8_8_;
  puStack_4bc = auStack_520;
  uVar10 = 0x141c7b8;
  uVar27 = (uint)bRam0141c7b8;
  puStack_4cc = PTR____gxx_personality_sj0_0127c070;
  puStack_4c8 = &UNK_012584a8;
  puStack_4c0 = &UNK_0009b5ff;
  uStack_4b0 = unaff_d8;
  UStack_4a8._0_8_ = unaff_d9;
  UStack_4a8._8_8_ = unaff_d10;
  uStack_498 = unaff_d11;
  auStack_480._0_8_ = unaff_d14;
  auStack_480._8_8_ = unaff_d15;
  pUStack_470 = __this_29;
  iStack_46c = iVar13;
  iStack_468 = iVar12;
  pUStack_464 = __this_25;
  pUStack_460 = pUVar8;
  pUStack_45c = pUVar14;
  pppvStack_458 = &ppvStack_428;
  func_0x00e0bfbc(auStack_4e4);
  if (uVar27 == 0) {
    uVar27 = 0xffffffff;
    uStack_4e0 = 0xffffffff;
    uVar18 = func_0x00e8e7f8(0x483);
    *(undefined4 *)PTR_DAT_0127d200 = uVar18;
    uStack_4e0 = 0xffffffff;
    uVar18 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar18;
    uStack_4e0 = 0xffffffff;
    uVar18 = func_0x00e8e864(0x80000296);
    *(undefined4 *)PTR_DAT_0127d2d4 = uVar18;
    uStack_4e0 = 0xffffffff;
    uVar18 = func_0x00e8e864(0x80000297);
    *(undefined4 *)PTR_DAT_0127d1b4 = uVar18;
    uStack_4e0 = 0xffffffff;
    uVar18 = func_0x00e8e864(0x80000298);
    *(undefined4 *)PTR_DAT_0127d168 = uVar18;
    bRam0141c7b8 = 1;
  }
  uStack_4f8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_4f4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_4f0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_4fc = 0;
  pvVar20 = *(void **)((int)uVar39 + 0x84);
  if (pvVar20 == (void *)0x0) {
    uStack_4e0 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    uStack_4e0 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_4fc,pvVar20);
    puStack_510 = (undefined4 *)PTR_DAT_0127d168;
    puStack_514 = (undefined4 *)PTR_DAT_0127d1b4;
    while( true ) {
      uStack_4e0 = 3;
      bVar6 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_4fc,(void *)*puStack_510);
      if (!bVar6) break;
      uStack_4e0 = 4;
      pUVar11 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                          (&uStack_4fc,(void *)*puStack_514);
      if (pUVar11 == (UnityEngine_GUILayoutEntry *)0x0) {
        uStack_4e0 = 1;
        pUVar11 = (UnityEngine_GUILayoutEntry *)func_0x00e899f0();
      }
      uStack_4e0 = 2;
      UIControl::set_Enable((UIControl *)pUVar11,SUB41(uStack_518,0),(void *)0x0);
    }
    __this_29 = (UISliderStorage *)0x0;
    uVar10 = 1;
    uVar27 = 0xffffffff;
    uStack_50c = uStack_4fc;
    uStack_508 = uStack_4f8;
    uStack_504 = uStack_4f4;
    uStack_500 = uStack_4f0;
    uStack_4e0 = 0xffffffff;
    iVar37 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d200);
    if (iVar37 != 0) {
      uStack_4e0 = 0xffffffff;
      func_0x00e97d9c(&uStack_4ec,0,*(undefined4 *)PTR_DAT_0127c314);
      uStack_4e0 = 0xffffffff;
      (*(code *)*puStack_4e8)(uStack_4ec);
      func_0x00e0bfa4(auStack_4e4);
      return;
    }
  }
  uStack_4e0 = uVar27;
  func_0x00e899f0();
  uStack_4e0 = 0xffffffff;
  func_0x00085808(__this_29);
  uStack_4e0 = 0xffffffff;
  func_0x00e0bfa0();
  pUStack_5b8 = (UIPanelX *)(iStack_454 << 8);
  uStack_524 = 0x9b6d1;
  pvStack_528 = pvStack_448;
  puStack_52c = puStack_44c;
  uStack_534 = uStack_450;
  ppvStack_594 = &pvStack_528;
  uStack_560 = in_q6._0_8_;
  uStack_558 = in_q6._8_8_;
  puStack_58c = (undefined1 *)&puStack_5f0;
  uVar18 = 0x141c7bc;
  piVar25 = (int *)(uint)bRam0141c7bc;
  puStack_59c = PTR____gxx_personality_sj0_0127c070;
  puStack_598 = &UNK_012584bc;
  puStack_590 = &UNK_0009b841;
  uStack_580 = unaff_d8;
  UStack_578._0_8_ = unaff_d9;
  UStack_578._8_8_ = unaff_d10;
  uStack_568 = unaff_d11;
  auStack_550._0_8_ = unaff_d14;
  auStack_550._8_8_ = unaff_d15;
  pUStack_540 = __this_29;
  iStack_53c = iVar13;
  iStack_538 = iVar12;
  uStack_530 = uVar10;
  func_0x00e0bfbc(auStack_5b4);
  if (piVar25 == (int *)0x0) {
    piVar25 = (int *)0xffffffff;
    puStack_5b0 = (undefined4 *)0xffffffff;
    uVar10 = func_0x00e8e7f8(0x483);
    *(undefined4 *)PTR_DAT_0127d200 = uVar10;
    puStack_5b0 = (undefined4 *)0xffffffff;
    uVar10 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar10;
    puStack_5b0 = (undefined4 *)0xffffffff;
    uVar10 = func_0x00e8e864(0x80000296);
    *(undefined4 *)PTR_DAT_0127d2d4 = uVar10;
    puStack_5b0 = (undefined4 *)0xffffffff;
    uVar10 = func_0x00e8e864(0x80000297);
    *(undefined4 *)PTR_DAT_0127d1b4 = uVar10;
    puStack_5b0 = (undefined4 *)0xffffffff;
    uVar10 = func_0x00e8e864(0x80000298);
    *(undefined4 *)PTR_DAT_0127d168 = uVar10;
    bRam0141c7bc = 1;
  }
  uStack_5cc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_5c8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_5c4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  puStack_5d0 = (undefined4 *)0x0;
  puVar24 = puStack_44c;
  if ((void *)pUStack_5b8[2].m_Id == (void *)0x0) {
LAB_0009b934:
    puStack_5b0 = (undefined4 *)0xffffffff;
    func_0x00e899f0();
LAB_0009b93e:
    puStack_5b0 = puVar24;
    func_0x00e899f0();
    puStack_5b0 = (undefined4 *)0xffffffff;
    func_0x00085808(__this_29);
  }
  else {
    puStack_5b0 = (undefined4 *)0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&puStack_5d0,(void *)pUStack_5b8[2].m_Id)
    ;
    puStack_5e4 = (undefined4 *)PTR_DAT_0127d168;
    puStack_5e8 = (undefined4 *)PTR_DAT_0127d1b4;
    while( true ) {
      puStack_5b0 = (undefined4 *)0x3;
      bVar6 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&puStack_5d0,(void *)*puStack_5e4);
      if (!bVar6) break;
      puStack_5b0 = (undefined4 *)0x4;
      __this_27 = (UISliderStorage_UIDragPanel *)
                  System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                            (&puStack_5d0,(void *)*puStack_5e8);
      if (__this_27 == (UISliderStorage_UIDragPanel *)0x0) {
        puStack_5b0 = (undefined4 *)0x1;
        __this_27 = (UISliderStorage_UIDragPanel *)func_0x00e899f0();
      }
      puStack_5b0 = (undefined4 *)0x2;
      UISliderStorage.UIDragPanel::Clear(__this_27,(void *)0x2);
    }
    __this_29 = (UISliderStorage *)0x0;
    piVar25 = (int *)0x1;
    puVar24 = (undefined4 *)0xffffffff;
    puStack_5e0 = puStack_5d0;
    uStack_5dc = uStack_5cc;
    uStack_5d8 = uStack_5c8;
    uStack_5d4 = uStack_5c4;
    puStack_5b0 = (undefined4 *)0xffffffff;
    iVar37 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d200);
    if (iVar37 == 0) goto LAB_0009b93e;
    puStack_5b0 = (undefined4 *)0xffffffff;
    func_0x00e97d9c(&uStack_5c0,0,*(undefined4 *)PTR_DAT_0127c314);
    puStack_5b0 = (undefined4 *)0xffffffff;
    (*(code *)*puStack_5bc)(uStack_5c0);
    uVar18 = 1;
    if (pUStack_5b8[2].m_Rect.m_XMin == 0.0) goto LAB_0009b934;
    uVar18 = 0xffffffff;
    puStack_5b0 = (undefined4 *)0xffffffff;
    func_0x00e97d5c(&uStack_5c0,0x17);
    puStack_5b0 = (undefined4 *)0xffffffff;
    (*(code *)*puStack_5bc)(uStack_5c0);
    if (pUStack_5b8[2].m_Id != 0) {
      puStack_5b0 = (undefined4 *)0xffffffff;
      func_0x00e97d5c(&uStack_5c0,0x17);
      puStack_5b0 = (undefined4 *)0xffffffff;
      (*(code *)*puStack_5bc)(uStack_5c0);
      puStack_5b0 = (undefined4 *)0xffffffff;
      UIPanelX::Clear(pUStack_5b8,method_00);
      func_0x00e0bfa4(auStack_5b4);
      return;
    }
  }
  puStack_5b0 = (undefined4 *)uVar18;
  func_0x00e899f0();
  puStack_5b0 = (undefined4 *)0xffffffff;
  pUStack_6ac = (UIPanelX *)func_0x00e0bfa0();
  puVar26 = puStack_5e0;
  pvVar20 = (void *)*piVar25;
  iStack_600 = piVar25[2];
  iStack_5f8 = piVar25[3];
  puVar23 = (undefined4 *)(piVar25[1] << 4);
  iStack_604 = piVar25[1] << 8;
  uStack_5f4 = 0x9b961;
  piStack_688 = &iStack_5f8;
  uStack_630 = in_q6._0_8_;
  uStack_628 = in_q6._8_8_;
  puStack_680 = auStackY_800 + 0x70;
  iStack_654 = *(int *)PTR____stack_chk_guard_0127c00c;
  puStack_658 = puStack_5e0;
  puStack_65c = puStack_5e4;
  puStack_668 = puStack_5f0;
  uStack_664 = uStack_5ec;
  puStack_660 = puStack_5e8;
  uVar10 = 0x141c7c0;
  pcVar22 = (code *)(uint)bRam0141c7c0;
  puStack_690 = PTR____gxx_personality_sj0_0127c070;
  puStack_68c = &UNK_012584d0;
  puStack_684 = &UNK_0009bf07;
  pvStack_674 = pvVar20;
  puStack_670 = extraout_r2_02;
  puStack_66c = puVar23;
  uStack_650 = unaff_d8;
  UStack_648._0_8_ = unaff_d9;
  UStack_648._8_8_ = unaff_d10;
  uStack_638 = unaff_d11;
  auStack_620._0_8_ = unaff_d14;
  auStack_620._8_8_ = unaff_d15;
  pUStack_610 = __this_29;
  iStack_60c = iVar13;
  iStack_608 = iVar12;
  puStack_5fc = puVar24;
  func_0x00e0bfbc(auStack_6a8);
  fVar32 = extraout_s0_22;
  fVar34 = extraout_s1_35;
  x_01 = extraout_s2_25;
  y_01 = extraout_s3_26;
  if (pcVar22 == (code *)0x0) {
    pcVar22 = (code *)0xffffffff;
    pcStack_6a4 = (code *)0xffffffff;
    uVar18 = func_0x00e8e7f8(0x483);
    *(undefined4 *)PTR_DAT_0127d200 = uVar18;
    pcStack_6a4 = (code *)0xffffffff;
    uVar18 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar18;
    pcStack_6a4 = (code *)0xffffffff;
    uVar18 = func_0x00e8e864(0x80000296);
    *(undefined4 *)PTR_DAT_0127d2d4 = uVar18;
    pcStack_6a4 = (code *)0xffffffff;
    uVar18 = func_0x00e8e864(0x80000297);
    *(undefined4 *)PTR_DAT_0127d1b4 = uVar18;
    pcStack_6a4 = (code *)0xffffffff;
    uVar18 = func_0x00e8e864(0x80000298);
    *(undefined4 *)PTR_DAT_0127d168 = uVar18;
    bRam0141c7c0 = 1;
    fVar32 = extraout_s0_23;
    fVar34 = extraout_s1_36;
    x_01 = extraout_s2_26;
    y_01 = extraout_s3_27;
  }
  uStack_708 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_704 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_700 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_6d8 = 0;
  uStack_6dc = 0;
  uStack_6ec = 0;
  uStack_6fc = 0;
  uStack_70c = 0;
  uStack_6f8 = uStack_708;
  uStack_6f4 = uStack_704;
  uStack_6f0 = uStack_700;
  uStack_6e8 = uStack_708;
  uStack_6e4 = uStack_704;
  uStack_6e0 = uStack_700;
  if (puVar26 == (undefined4 *)0x0) {
    puVar26 = (undefined4 *)0xffffffff;
    pcStack_6a4 = (code *)0xffffffff;
    func_0x00e97d5c(&uStack_6b4,4,pUStack_6ac);
    pcVar22 = *(code **)pcStack_6b0;
    pcStack_6a4 = (code *)0xffffffff;
    iVar12 = (*pcVar22)(uStack_6b4,extraout_r2_02,puVar23);
    if (iVar12 == 1) {
      pUStack_6ac[1].klass = pvVar20;
      pUStack_6ac[1].monitor = extraout_r2_02;
      pUStack_6ac[1].m_Parent = puVar23;
    }
  }
  else {
    if (pvVar20 != pUStack_6ac[1].klass) goto LAB_0009c0f6;
    if (puVar26 == (undefined4 *)0x3) {
      *(undefined1 *)&pUStack_6ac[2].m_Rect.m_YMin = 0;
      pUStack_6ac[1].klass = (void *)0xffffffff;
      pvStack_718 = (void *)0x0;
      pvStack_71c = (void *)0x0;
      pcStack_6a4 = (code *)0xffffffff;
      __this_01.y = fVar34;
      __this_01.x = fVar32;
      UnityEngine.Vector2::_ctor(__this_01,x_01,y_01,&pvStack_71c);
      pUStack_6ac[1].monitor = pvStack_71c;
      pUStack_6ac[1].m_Parent = pvStack_718;
    }
    else if ((puVar26 == (undefined4 *)0x1) && (*(char *)&pUStack_6ac[2].m_Rect.m_YMin == '\0')) {
      puVar26 = (undefined4 *)0xffffffff;
      pcStack_6a4 = (code *)0xffffffff;
      a.y = fVar34;
      a.x = fVar32;
      b.y = y_01;
      b.x = x_01;
      in_stack_fffff870 = extraout_r2_02;
      UVar1 = UnityEngine.Vector2::op_Subtraction(&uStack_714,a,b,(void *)0x0);
      uStack_6d8 = uStack_710;
      uStack_6dc = uStack_714;
      pcStack_6a4 = (code *)0xffffffff;
      UnityEngine.Vector2::get_sqrMagnitude(UVar1,&uStack_6dc);
      if (100.0 < extraout_r0_13) {
        uVar39 = FloatVectorAbsolute(CONCAT44(extraout_s1_37,uStack_6dc),4);
        uVar41 = FloatVectorAbsolute(CONCAT44(extraout_r0_13,uStack_6d8),4);
        if ((float)uVar39 <= (float)uVar41) {
          uVar28 = 2;
        }
        else {
          uVar28 = 1;
        }
        *(undefined1 *)&pUStack_6ac[2].m_Rect.m_YMin = uVar28;
      }
    }
  }
  cVar30 = *(char *)&pUStack_6ac[2].m_Rect.m_YMin;
  if (cVar30 == '\x02') {
    if ((void *)pUStack_6ac[2].m_Id != (void *)0x0) {
      pcStack_6a4 = (code *)0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator
                (&uStack_70c,(void *)pUStack_6ac[2].m_Id);
      puVar5 = PTR_DAT_0127d1b4;
      puVar21 = PTR_DAT_0127d168;
      do {
        do {
          pcStack_6a4 = (code *)0x16;
          bVar6 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                            (&uStack_70c,*(void **)puVar21);
          if (!bVar6) goto LAB_0009c12c;
          pcStack_6a4 = (code *)0x17;
          pUVar11 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                              (&uStack_70c,*(void **)puVar5);
          if (pUVar11 == (UnityEngine_GUILayoutEntry *)0x0) {
            pcStack_6a4 = (code *)0x12;
            func_0x00e899f0();
            pUVar11 = extraout_r2_03;
          }
          pcStack_6a4 = (code *)0x13;
          bVar6 = UIControl::get_Enable((UIControl *)pUVar11,(void *)0x0);
        } while (!bVar6);
        pcStack_6a4 = (code *)0x14;
        func_0x00e97d5c(&uStack_6bc,8,pUVar11);
        puVar23 = puStack_668;
        pcStack_6a4 = (code *)0x15;
        in_stack_fffff870 = puStack_668;
        in_stack_fffff884 = pcStack_6b8;
        iVar12 = (**(code **)pcStack_6b8)(uStack_6bc,pvStack_674,puStack_670,puStack_66c);
      } while (iVar12 == 0);
      puVar26 = (undefined4 *)0x1;
      pcVar22 = (code *)0x26e;
      goto LAB_0009c060;
    }
LAB_0009c16c:
    pcStack_6a4 = (code *)0xffffffff;
    func_0x00e899f0();
    puVar24 = extraout_r2_02;
LAB_0009c176:
    pcStack_6a4 = (code *)puVar24;
    func_0x00e899f0();
    pcStack_6a4 = (code *)0xffffffff;
    func_0x00e0bfa0();
LAB_0009c188:
    pcStack_6a4 = (code *)uVar10;
    func_0x00e899f0();
    pcStack_6a4 = (code *)0xffffffff;
    func_0x00085808(puVar24);
  }
  else {
    if (cVar30 != '\x01') {
      if (cVar30 != '\0') {
LAB_0009c0c2:
        do {
          touch.position.x = (float)puStack_670;
          touch.fingerId = (int)pvStack_674;
          touch.position.y = (float)puStack_66c;
          pcStack_6a4 = (code *)0xffffffff;
          touch.deltaPosition.y = (float)uStack_664;
          touch.deltaPosition.x = (float)puStack_668;
          touch.deltaTime = (float)puStack_660;
          touch.tapCount = (int)puStack_65c;
          touch.phase = (int)puStack_658;
          in_stack_fffff870 = puStack_668;
          UIPanelX::HandleInput(pUStack_6ac,touch,in_stack_fffff884);
LAB_0009c0f6:
          do {
            func_0x00e0bfa4(auStack_6a8);
            if (*(int *)PTR____stack_chk_guard_0127c00c == iStack_654) {
              return;
            }
            func_0x00e0bf54();
LAB_0009c12c:
            pcVar22 = (code *)0x259;
            puVar26 = (undefined4 *)0x0;
LAB_0009c060:
            puVar24 = (undefined4 *)0x0;
            uVar10 = 0xffffffff;
            pcStack_6a4 = (code *)0xffffffff;
            iVar12 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d200);
            if (iVar12 == 0) goto LAB_0009c188;
            pcStack_6a4 = (code *)0xffffffff;
            func_0x00e97d9c(&uStack_6b4,0,*(undefined4 *)PTR_DAT_0127c314);
            pcStack_6a4 = (code *)0xffffffff;
            (**(code **)pcStack_6b0)(uStack_6b4);
            if (pcVar22 == (code *)0x259) break;
joined_r0x0009bfae:
          } while (pcVar22 == (code *)0x26e);
        } while( true );
      }
      if (pUStack_6ac[1].m_Id == 0) goto LAB_0009c16c;
      puVar24 = (undefined4 *)0xffffffff;
      pcStack_6a4 = (code *)0xffffffff;
      func_0x00e97d5c(&uStack_6b4,8);
      puVar23 = puStack_658;
      uVar10 = uStack_664;
      puVar26 = puStack_668;
      pcVar22 = pcStack_6b0;
      pcStack_6a4 = (code *)0xffffffff;
      in_stack_fffff870 = puStack_668;
      in_stack_fffff884 = pcStack_6b0;
      (**(code **)pcStack_6b0)(uStack_6b4,pvStack_674,puStack_670,puStack_66c);
      if ((void *)pUStack_6ac[2].m_Id == (void *)0x0) goto LAB_0009c176;
      pcStack_6a4 = (code *)0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator
                (&uStack_6ec,(void *)pUStack_6ac[2].m_Id);
      puVar5 = PTR_DAT_0127d1b4;
      puVar21 = PTR_DAT_0127d168;
      do {
        do {
          pcStack_6a4 = (code *)0x5;
          bVar6 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                            (&uStack_6ec,*(void **)puVar21);
          if (!bVar6) {
            pcVar22 = (code *)0x174;
            puVar26 = (undefined4 *)0x0;
            goto LAB_0009bf54;
          }
          pcStack_6a4 = (code *)0x6;
          pUVar11 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                              (&uStack_6ec,*(void **)puVar5);
          if (pUVar11 == (UnityEngine_GUILayoutEntry *)0x0) {
            pcStack_6a4 = (code *)0x1;
            func_0x00e899f0();
            pUVar11 = extraout_r2_04;
          }
          pcStack_6a4 = (code *)0x2;
          bVar6 = UIControl::get_Enable((UIControl *)pUVar11,(void *)0x0);
        } while (!bVar6);
        pcStack_6a4 = (code *)0x3;
        func_0x00e97d5c(&uStack_6d4,8,pUVar11);
        puVar23 = puStack_668;
        pcStack_6a4 = (code *)0x4;
        in_stack_fffff870 = puStack_668;
        in_stack_fffff884 = pcStack_6d0;
        iVar12 = (**(code **)pcStack_6d0)(uStack_6d4,pvStack_674,puStack_670,puStack_66c);
      } while (iVar12 == 0);
      puVar26 = (undefined4 *)0x1;
      pcVar22 = (code *)0x26e;
LAB_0009bf54:
      puVar24 = (undefined4 *)0x0;
      uVar10 = 0xffffffff;
      uStack_72c = uStack_6ec;
      uStack_728 = uStack_6e8;
      uStack_724 = uStack_6e4;
      uStack_720 = uStack_6e0;
      pcStack_6a4 = (code *)0xffffffff;
      iVar12 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d200);
      if (iVar12 != 0) {
        pcStack_6a4 = (code *)0xffffffff;
        func_0x00e97d9c(&uStack_6b4,0,*(undefined4 *)PTR_DAT_0127c314);
        pcStack_6a4 = (code *)0xffffffff;
        (**(code **)pcStack_6b0)(uStack_6b4);
        if (pcVar22 != (code *)0x174) goto joined_r0x0009bfae;
        goto LAB_0009c0c2;
      }
      goto LAB_0009c188;
    }
    if (pUStack_6ac[1].m_Id == 0) goto LAB_0009c16c;
    puVar24 = (undefined4 *)0xffffffff;
    pcStack_6a4 = (code *)0xffffffff;
    func_0x00e97d5c(&uStack_6b4,8);
    puVar23 = puStack_658;
    uVar10 = uStack_664;
    puVar26 = puStack_668;
    pcVar22 = pcStack_6b0;
    pcStack_6a4 = (code *)0xffffffff;
    in_stack_fffff870 = puStack_668;
    in_stack_fffff884 = pcStack_6b0;
    (**(code **)pcStack_6b0)(uStack_6b4,pvStack_674,puStack_670,puStack_66c);
    if ((void *)pUStack_6ac[2].m_Id == (void *)0x0) goto LAB_0009c176;
    puVar26 = &uStack_73c;
    pcStack_6a4 = (code *)0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(puVar26,(void *)pUStack_6ac[2].m_Id);
    puVar5 = PTR_DAT_0127d1b4;
    puVar21 = PTR_DAT_0127d168;
    uStack_6fc = uStack_73c;
    uStack_6f8 = uStack_738;
    uStack_6f4 = uStack_734;
    uStack_6f0 = uStack_730;
    while( true ) {
      pcStack_6a4 = (code *)0x10;
      bVar6 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_6fc,*(void **)puVar21);
      if (!bVar6) break;
      pcStack_6a4 = (code *)0x11;
      pUVar11 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                          (&uStack_6fc,*(void **)puVar5);
      if (pUVar11 == (UnityEngine_GUILayoutEntry *)0x0) {
        pcStack_6a4 = (code *)0x7;
        pUVar11 = (UnityEngine_GUILayoutEntry *)func_0x00e899f0();
      }
      __this_28 = (UIDragGrid *)pUVar11[1].minWidth;
      if (__this_28 == (UIDragGrid *)0x0) {
        pcStack_6a4 = (code *)0x8;
        __this_28 = (UIDragGrid *)func_0x00e899f0();
      }
      pcStack_6a4 = (code *)0x9;
      pvVar19 = UIDragGrid::GetElements(__this_28,(void *)0x0);
      if (pvVar19 == (void *)0x0) {
        pcStack_6a4 = (code *)0xd;
        func_0x00e899f0();
      }
      else {
        iStack_760 = 0;
      }
      while( true ) {
        pcStack_6a4 = (code *)0xe;
        func_0x00e97d5c(&uStack_6c4,0x14,pvVar19);
        pcStack_6a4 = (code *)0xf;
        iVar12 = (*(code *)*puStack_6c0)(uStack_6c4);
        if (iVar12 <= iStack_760) break;
        pcStack_6a4 = (code *)0xa;
        func_0x00e97d5c(&uStack_6cc,0x1f,pvVar19);
        pcStack_6a4 = (code *)0xb;
        iVar12 = (*(code *)*puStack_6c8)(uStack_6cc,iStack_760);
        if (iVar12 == 0) {
          pcStack_6a4 = (code *)0xc;
          iVar12 = func_0x00e899f0();
        }
        *(undefined1 *)(iVar12 + 0x18) = 0;
        iStack_760 = iStack_760 + 1;
      }
    }
    puVar24 = (undefined4 *)0x0;
    uVar10 = 1;
    pcVar22 = (code *)0xffffffff;
    pcStack_6a4 = (code *)0xffffffff;
    iVar12 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d200);
    if (iVar12 != 0) {
      pcStack_6a4 = (code *)0xffffffff;
      func_0x00e97d9c(&uStack_6b4,0,*(undefined4 *)PTR_DAT_0127c314);
      pcStack_6a4 = (code *)0xffffffff;
      (**(code **)pcStack_6b0)(uStack_6b4);
      goto LAB_0009c0c2;
    }
  }
  pcStack_6a4 = pcVar22;
  pUVar8 = (UISliderStorage *)func_0x00e899f0();
  pUVar7 = (UIScroller *)*extraout_r2_05;
  uStackY_798 = extraout_r2_05[2];
  puVar31 = extraout_r2_05 + 3;
  iVar12 = extraout_r3_01 << 4;
  iStackY_79c = extraout_r3_01 << 0x17;
  uStackY_794 = 0x9c1a1;
  uVar18 = 0x141c7c4;
  uVar39 = CONCAT44(iVar12,iVar12);
  uStackY_7bc = unaff_d8;
  uStackY_7b4 = unaff_d10;
  puStackY_7ac = puVar24;
  puStackY_7a8 = puVar23;
  puStackY_7a4 = puVar26;
  uStackY_7a0 = uVar10;
  if (cRam0141c7c4 == '\0') {
    uVar10 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar10;
    cRam0141c7c4 = '\x01';
  }
  uVar41 = CONCAT44(SUB84(unaff_d8,4),in_stack_fffff870);
  puStackY_7cc = in_stack_fffff870;
  if (pUVar7 == pUVar8->m_scroller) {
    if (puVar31 == (undefined4 *)0x3) {
      if (pUVar8->m_PropsPanels != (void *)0x0) {
        func_0x00e97d5c(&uStackY_7c4,0x14);
        uVar10 = (*(code *)*puStackY_7c0)(uStackY_7c4);
        uVar42 = FixedToFP(CONCAT44(uVar10,uVar10),0,0,0,0x20);
        uVar18 = func_0x00e0bf50((int)uVar42,(int)((ulonglong)uVar42 >> 0x20),iVar12,(int)uVar42);
        if (pUVar8->m_Parent != (void *)0x0) {
          uVar39 = func_0x00e97d9c(&uStackY_7c4,1,*(undefined4 *)PTR_DAT_0127d394);
          puStackY_7c8 = puStackY_7c0;
          (*(code *)*puStackY_7c0)
                    ((int)uVar39,(int)((ulonglong)uVar39 >> 0x20),uStackY_7c4,pUVar8,1,uVar18);
          SetAllEnable(pUVar8,false,method_02);
          uVar39 = FPToFixed(CONCAT44(uVar18,uVar18),0,0,3,0x20);
          SetEnable(pUVar8,(int)uVar39,true,method_04);
          pUVar8->m_selectPanel = (int)uVar39;
          return;
        }
      }
      goto LAB_0009c420;
    }
  }
  else {
    if (puVar31 == (undefined4 *)0x3) {
      if (pUVar8->m_Parent == (void *)0x0) goto LAB_0009c420;
      iVar12 = pUVar8->m_selectPanel;
      func_0x00e97d9c(&uStackY_7c4,1,*(undefined4 *)PTR_DAT_0127d394);
      iVar12 = iVar12 * 9;
      uVar10 = 2;
      uVar42 = FixedToFP(CONCAT44(iVar12,iVar12),0,0,0,0x20);
      pcVar22 = (code *)*puStackY_7c0;
      puStackY_7c8 = puStackY_7c0;
      uVar39 = FloatVectorAdd(uVar42,uVar39,2);
      iVar12 = (int)uVar39;
      uVar39 = FloatVectorAdd(uVar42,uVar41,2);
      puStackY_7cc = (undefined4 *)uVar39;
    }
    else {
      switch(extraout_r2_05) {
      case (undefined4 *)0xfffffff4:
        if (pUVar8->m_Parent == (void *)0x0) {
LAB_0009c420:
          puVar24 = (undefined4 *)func_0x00e899f0();
          uStackY_7d0 = 0x9c425;
          uStackY_810 = in_q6._0_8_;
          uStackY_808 = in_q6._8_8_;
          puStackY_83c = auStackY_8b0;
          uVar27 = (uint)bRam0141c7c8;
          puStackY_84c = PTR____gxx_personality_sj0_0127c070;
          puStackY_848 = &UNK_0125850c;
          puStackY_840 = &UNK_0009c5eb;
          ppuStackY_844 = &puStackY_7d4;
          uStackY_830 = uVar41;
          UStackY_828._0_8_ = unaff_d9;
          UStackY_828._8_8_ = uVar39;
          uStackY_818 = unaff_d11;
          auStackY_800._0_8_ = unaff_d14;
          auStackY_800._8_8_ = unaff_d15;
          pUStackY_7ec = pUVar8;
          iStackY_7e8 = iVar12;
          pvStackY_7e4 = pvVar20;
          pUStackY_7e0 = pUVar7;
          uStackY_7dc = uVar18;
          puStackY_7d8 = puVar31;
          puStackY_7d4 = &uStackY_798;
          func_0x00e0bfbc(auStackY_864);
          if (uVar27 == 0) {
            uVar27 = 0xffffffff;
            uStackY_860 = 0xffffffff;
            uVar10 = func_0x00e8e7f8(0x483);
            *(undefined4 *)PTR_DAT_0127d200 = uVar10;
            uStackY_860 = 0xffffffff;
            uVar10 = func_0x00e8e7f8(7);
            *(undefined4 *)PTR_DAT_0127c314 = uVar10;
            uStackY_860 = 0xffffffff;
            uVar10 = func_0x00e8e864(0x80000296);
            *(undefined4 *)PTR_DAT_0127d2d4 = uVar10;
            uStackY_860 = 0xffffffff;
            uVar10 = func_0x00e8e864(0x80000297);
            *(undefined4 *)PTR_DAT_0127d1b4 = uVar10;
            uStackY_860 = 0xffffffff;
            uVar10 = func_0x00e8e864(0x80000298);
            *(undefined4 *)PTR_DAT_0127d168 = uVar10;
            bRam0141c7c8 = 1;
          }
          uStackY_878 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
          uStackY_874 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
          uStackY_870 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
          puVar26 = &uStackY_87c;
          uStackY_87c = 0;
          puVar23 = puVar24 + 0x21;
          if ((void *)*puVar23 == (void *)0x0) {
            uStackY_860 = 0xffffffff;
            func_0x00e899f0();
            uStackY_860 = 0xffffffff;
            func_0x00e0bfa0();
          }
          else {
            puVar24 = &uStackY_88c;
            uStackY_860 = 0xffffffff;
            System.Collections.Generic.List<Cookie>::GetEnumerator(puVar24,(void *)*puVar23);
            uStackY_87c = uStackY_88c;
            uStackY_878 = uStackY_888;
            uStackY_874 = uStackY_884;
            uStackY_870 = uStackY_880;
            puStackY_8a0 = (undefined4 *)PTR_DAT_0127d168;
            puStackY_8a8 = (undefined4 *)PTR_DAT_0127d1b4;
            while( true ) {
              uStackY_860 = 8;
              bVar6 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                                (&uStackY_87c,(void *)*puStackY_8a0);
              if (!bVar6) break;
              uStackY_860 = 9;
              pUVar11 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                                  (&uStackY_87c,(void *)*puStackY_8a8);
              if (pUVar11 == (UnityEngine_GUILayoutEntry *)0x0) {
                uStackY_860 = 1;
                pUVar11 = (UnityEngine_GUILayoutEntry *)func_0x00e899f0();
              }
              uVar39 = CONCAT44(pUVar11[1].minWidth,pUVar11);
              if (pUVar11[1].minWidth == 0.0) {
                uStackY_860 = 2;
                uVar39 = func_0x00e899f0();
              }
              iStackY_8a4 = (int)uVar39;
              pUVar9 = *(UIControl **)((int)((ulonglong)uVar39 >> 0x20) + 0x54);
              if (pUVar9 == (UIControl *)0x0) {
                uStackY_860 = 3;
                pUVar9 = (UIControl *)func_0x00e899f0();
              }
              uStackY_860 = 4;
              UIControl::set_Visible(pUVar9,false,(void *)0x0);
              iVar12 = *(int *)(iStackY_8a4 + 0x3c);
              if (iVar12 == 0) {
                uStackY_860 = 5;
                iVar12 = func_0x00e899f0();
              }
              pUVar9 = *(UIControl **)(iVar12 + 0x54);
              if (pUVar9 == (UIControl *)0x0) {
                uStackY_860 = 6;
                pUVar9 = (UIControl *)func_0x00e899f0();
              }
              uStackY_860 = 7;
              UIControl::set_Id(pUVar9,-1,(void *)0x0);
            }
            pUVar8 = (UISliderStorage *)0x0;
            puVar26 = (undefined4 *)0x1;
            uVar27 = 0xffffffff;
            uStackY_89c = uStackY_87c;
            uStackY_898 = uStackY_878;
            uStackY_894 = uStackY_874;
            uStackY_890 = uStackY_870;
            uStackY_860 = 0xffffffff;
            iVar12 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d200);
            if (iVar12 != 0) {
              uStackY_860 = 0xffffffff;
              func_0x00e97d9c(&uStackY_86c,0,*(undefined4 *)PTR_DAT_0127c314);
              uStackY_860 = 0xffffffff;
              (*(code *)*puStackY_868)(uStackY_86c);
              func_0x00e0bfa4(auStackY_864);
              return;
            }
          }
          uStackY_860 = uVar27;
          func_0x00e899f0();
          uStackY_860 = 0xffffffff;
          uVar39 = func_0x00085808(pUVar8);
          pvVar20 = (void *)((ulonglong)uVar39 >> 0x20);
          puVar23 = (undefined4 *)uVar39;
          *puVar23 = puVar24;
          puVar23[1] = puVar26;
          puVar23[2] = &puStackY_7d4;
          iStackY_8bc = uVar27 << 5;
          uStackY_8b4 = 0x9c6c3;
          puStackY_8c4 = puVar24;
          puStackY_8c0 = puVar26;
          ppuStackY_8b8 = &puStackY_7d4;
          ClearSelected((UISliderStorage *)(puVar23 + 3),pvVar20);
          if (puVar23[0x24] != 0) {
            func_0x00e97d5c(&uStackY_8cc,0x1f);
            iVar12 = (*(code *)*puStackY_8c8)(uStackY_8cc,(int)pvVar20 / 9);
            if (iVar12 != 0) {
              iVar12 = *(int *)(iVar12 + 0x3c);
              pUVar9 = (UIControl *)0x0;
              if (iVar12 != 0) {
                pUVar9 = *(UIControl **)(iVar12 + 0x54);
              }
              if ((iVar12 != 0 && pUVar9 != (UIControl *)0x0) &&
                 (UIControl::set_Visible(pUVar9,true,(void *)0x0), puVar23[0x24] != 0)) {
                func_0x00e97d5c(&uStackY_8cc,0x1f);
                iVar12 = (*(code *)*puStackY_8c8)(uStackY_8cc,(int)pvVar20 / 9);
                if (iVar12 != 0) {
                  iVar12 = *(int *)(iVar12 + 0x3c);
                  pUVar9 = (UIControl *)0x0;
                  if (iVar12 != 0) {
                    pUVar9 = *(UIControl **)(iVar12 + 0x54);
                  }
                  if (iVar12 != 0 && pUVar9 != (UIControl *)0x0) {
                    UIControl::set_Id(pUVar9,(int)pvVar20 % 9,(void *)0x0);
                    return;
                  }
                }
              }
            }
          }
          pUVar9 = (UIControl *)func_0x00e899f0();
          if (cRam0141c7cc == '\x01') {
            uVar10 = *(undefined4 *)PTR_DAT_0127d3b0;
          }
          else {
            uVar10 = func_0x00e8e7f8(0x3c6);
            *(undefined4 *)PTR_DAT_0127d3b0 = uVar10;
            cRam0141c7cc = '\x01';
          }
          uVar39 = func_0x00e919f4(uVar10);
          UIScroller::_ctor((UIScroller *)uVar39,(void *)((ulonglong)uVar39 >> 0x20));
          pUVar9[1].m_Parent = (UIScroller *)uVar39;
          if (cRam0141c68c == '\x01') {
            uVar10 = *(undefined4 *)PTR_DAT_0127c98c;
          }
          else {
            uVar10 = func_0x00e8e7f8(0xd0);
            *(undefined4 *)PTR_DAT_0127c98c = uVar10;
            cRam0141c68c = '\x01';
          }
          __this_23 = (System_Collections_ArrayList *)func_0x00e919f4(uVar10);
          System.Collections.ArrayList::_ctor(__this_23,(void *)0x0);
          pUVar9[1].klass = __this_23;
          UIControl::_ctor(pUVar9,(void *)0x0);
          UIControl::set_Visible(pUVar9,false,(void *)0x0);
          pUVar9->m_Enable = false;
          return;
        }
        iVar12 = pUVar8->m_selectPanel;
        func_0x00e97d9c(&uStackY_7c4,1,*(undefined4 *)PTR_DAT_0127d394);
        iVar12 = iVar12 * 9;
        uVar10 = 6;
        uVar41 = FixedToFP(CONCAT44(iVar12,iVar12),0,0,0,0x20);
        pcVar22 = (code *)*puStackY_7c0;
        puStackY_7c8 = puStackY_7c0;
        uVar39 = FloatVectorAdd(uVar41,uVar39,2);
        iVar12 = (int)uVar39;
        break;
      case (undefined4 *)0xfffffff5:
        if (pUVar8->m_Parent == (void *)0x0) goto LAB_0009c420;
        iVar12 = pUVar8->m_selectPanel;
        func_0x00e97d9c(&uStackY_7c4,1,*(undefined4 *)PTR_DAT_0127d394);
        iVar12 = iVar12 * 9;
        uVar10 = 4;
        uVar41 = FixedToFP(CONCAT44(iVar12,iVar12),0,0,0,0x20);
        pcVar22 = (code *)*puStackY_7c0;
        puStackY_7c8 = puStackY_7c0;
        uVar39 = FloatVectorAdd(uVar41,uVar39,2);
        iVar12 = (int)uVar39;
        break;
      case (undefined4 *)0xfffffff6:
        if (pUVar8->m_Parent == (void *)0x0) goto LAB_0009c420;
        uVar39 = func_0x00e97d9c(&uStackY_7c4,1,*(undefined4 *)PTR_DAT_0127d394);
        uVar10 = 5;
        pcVar22 = (code *)*puStackY_7c0;
        puStackY_7c8 = puStackY_7c0;
        break;
      default:
        goto LAB_0009c340;
      case (undefined4 *)0xfffffff8:
        if (pUVar8->m_Parent == (void *)0x0) goto LAB_0009c420;
        iVar12 = pUVar8->m_selectPanel;
        func_0x00e97d9c(&uStackY_7c4,1,*(undefined4 *)PTR_DAT_0127d394);
        iVar12 = iVar12 * 9;
        uVar10 = 3;
        uVar42 = FixedToFP(CONCAT44(iVar12,iVar12),0,0,0,0x20);
        pcVar22 = (code *)*puStackY_7c0;
        puStackY_7c8 = puStackY_7c0;
        uVar39 = FloatVectorAdd(uVar42,uVar39,2);
        iVar12 = (int)uVar39;
        uVar39 = FloatVectorAdd(uVar42,uVar41,2);
        puStackY_7cc = (undefined4 *)uVar39;
      }
    }
    (*pcVar22)((int)uVar39,(int)((ulonglong)uVar39 >> 0x20),uStackY_7c4,pUVar8,uVar10,iVar12);
  }
LAB_0009c340:
  return;
}



// void UISliderStorage__SetSelection (UISliderStorage_o* __this, int32_t index, const MethodInfo* method);
// RVA 0x96490

/* WARNING: Removing unreachable block (ram,0x0009a99a) */
/* WARNING: Removing unreachable block (ram,0x0009c03a) */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderStorage::SetSelection(UISliderStorage *__this,int index,void *method)

{
  UITouchInner touch;
  UnityEngine_Vector2 __this_00;
  UnityEngine_Vector2 size;
  UnityEngine_Vector2 a;
  UnityEngine_Vector2 __this_01;
  UnityEngine_Vector2 size_00;
  UnityEngine_Vector2 size_01;
  UnityEngine_Vector2 size_02;
  UnityEngine_Rect __this_02;
  UnityEngine_Rect __this_03;
  UnityEngine_Rect __this_04;
  UnityEngine_Rect __this_05;
  UnityEngine_Rect __this_06;
  UnityEngine_Rect __this_07;
  UnityEngine_Rect __this_08;
  UnityEngine_Rect __this_09;
  UnityEngine_Rect __this_10;
  UnityEngine_Rect __this_11;
  UnityEngine_Rect __this_12;
  UnityEngine_Rect __this_13;
  UnityEngine_Rect value;
  UnityEngine_Rect __this_14;
  UnityEngine_Rect value_00;
  UnityEngine_Rect __this_15;
  UnityEngine_Rect value_01;
  UnityEngine_Rect __this_16;
  UnityEngine_Rect value_02;
  UnityEngine_Rect __this_17;
  UnityEngine_Rect value_03;
  UnityEngine_Rect __this_18;
  UnityEngine_Rect __this_19;
  UnityEngine_Rect __this_20;
  UnityEngine_Rect value_04;
  UnityEngine_Rect clip_rect;
  UnityEngine_Rect clip_rect_00;
  UnityEngine_Rect clip_rect_01;
  UnityEngine_Rect clip_rect_02;
  UnityEngine_Rect clip_rect_03;
  UnityEngine_Vector2 b;
  UnityEngine_Vector2 UVar1;
  UnityEngine_Vector2 UVar2;
  ulonglong uVar3;
  undefined1 auVar4 [16];
  undefined *puVar5;
  UINumeric *__this_21;
  UIImage *__this_22;
  bool bVar6;
  System_Collections_ArrayList *__this_23;
  UIScroller *pUVar7;
  UIControl *pUVar8;
  UIPanelX *__this_24;
  undefined4 uVar9;
  UnityEngine_GUILayoutEntry *pUVar10;
  int iVar11;
  int iVar12;
  UISliderStorage *pUVar13;
  void *extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  undefined4 extraout_r0_02;
  UIScroller *pUVar14;
  undefined4 extraout_r0_03;
  float extraout_r0_04;
  undefined4 extraout_r0_05;
  undefined4 extraout_r0_06;
  undefined4 extraout_r0_07;
  undefined4 extraout_r0_08;
  undefined4 extraout_r0_09;
  float extraout_r0_10;
  UISliderStorage *pUVar15;
  UISliderStorage *pUVar16;
  UISliderStorage *__this_25;
  float extraout_r0_11;
  undefined4 extraout_r0_12;
  UIControlVisible *__this_26;
  undefined4 uVar17;
  UISliderStorage_UIDragPanel *__this_27;
  float extraout_r0_13;
  UIDragGrid *__this_28;
  void *pvVar18;
  undefined *extraout_r1;
  void *pvVar19;
  undefined *extraout_r1_00;
  undefined *puVar20;
  UISliderStorage *extraout_r1_01;
  void *method_00;
  bool value_05;
  code *pcVar21;
  code *extraout_r2;
  void *method_01;
  UISliderStorage *pUVar22;
  int extraout_r2_00;
  int extraout_r2_01;
  undefined4 *extraout_r2_02;
  UnityEngine_GUILayoutEntry *extraout_r2_03;
  UnityEngine_GUILayoutEntry *extraout_r2_04;
  undefined4 *extraout_r2_05;
  void *method_02;
  void *in_r3;
  int extraout_r3;
  int extraout_r3_00;
  undefined4 *puVar23;
  int extraout_r3_01;
  void *method_03;
  undefined4 *puVar24;
  UISliderStorage *pUVar25;
  UnityEngine_Rect *method_04;
  int *piVar26;
  undefined4 *puVar27;
  uint uVar28;
  undefined4 unaff_r8;
  UISliderStorage *pUVar29;
  UIImage *unaff_r10;
  UIImage *unaff_r11;
  undefined1 uVar30;
  char cVar31;
  char cVar32;
  undefined4 *puVar33;
  float value_06;
  float fVar34;
  float value_07;
  float extraout_s0;
  float extraout_s0_00;
  float extraout_s0_01;
  float extraout_s0_02;
  undefined4 extraout_s0_03;
  undefined4 extraout_s0_04;
  undefined4 extraout_s0_05;
  undefined4 extraout_s0_06;
  undefined4 extraout_s0_07;
  undefined4 extraout_s0_08;
  undefined4 extraout_s0_09;
  undefined4 extraout_s0_10;
  undefined4 extraout_s0_11;
  undefined4 extraout_s0_12;
  undefined4 extraout_s0_13;
  undefined4 extraout_s0_14;
  undefined4 extraout_s0_15;
  float fVar35;
  float extraout_s0_16;
  undefined4 extraout_s0_17;
  undefined4 extraout_s0_18;
  float extraout_s0_19;
  float extraout_s0_20;
  undefined4 extraout_s0_21;
  float extraout_s0_22;
  float extraout_s0_23;
  undefined4 in_s1;
  float min;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  float min_00;
  undefined4 extraout_s1_03;
  undefined4 extraout_s1_04;
  undefined4 extraout_s1_05;
  undefined4 extraout_s1_06;
  undefined4 extraout_s1_07;
  undefined4 extraout_s1_08;
  float extraout_s1_09;
  float extraout_s1_10;
  float extraout_s1_11;
  float extraout_s1_12;
  undefined4 extraout_s1_13;
  undefined4 extraout_s1_14;
  undefined4 extraout_s1_15;
  undefined4 extraout_s1_16;
  undefined4 extraout_s1_17;
  undefined4 extraout_s1_18;
  undefined4 extraout_s1_19;
  undefined4 extraout_s1_20;
  undefined4 extraout_s1_21;
  undefined4 extraout_s1_22;
  undefined4 extraout_s1_23;
  undefined4 extraout_s1_24;
  undefined4 extraout_s1_25;
  undefined4 extraout_s1_26;
  undefined4 extraout_s1_27;
  float extraout_s1_28;
  undefined4 extraout_s1_29;
  undefined4 extraout_s1_30;
  float extraout_s1_31;
  float extraout_s1_32;
  undefined4 extraout_s1_33;
  float extraout_s1_34;
  float extraout_s1_35;
  undefined4 extraout_s1_36;
  float max;
  undefined4 extraout_s2;
  undefined4 extraout_s2_00;
  undefined4 extraout_s2_01;
  undefined4 extraout_s2_02;
  float max_00;
  undefined4 extraout_s2_03;
  undefined4 extraout_s2_04;
  float extraout_s2_05;
  undefined4 extraout_s2_06;
  float extraout_s2_07;
  float scaleFactor;
  float x;
  undefined4 extraout_s2_08;
  undefined4 extraout_s2_09;
  undefined4 extraout_s2_10;
  undefined4 extraout_s2_11;
  undefined4 extraout_s2_12;
  undefined4 extraout_s2_13;
  undefined4 extraout_s2_14;
  undefined4 extraout_s2_15;
  undefined4 extraout_s2_16;
  undefined4 extraout_s2_17;
  undefined4 extraout_s2_18;
  undefined4 extraout_s2_19;
  undefined4 extraout_s2_20;
  undefined4 extraout_s2_21;
  undefined4 extraout_s2_22;
  undefined4 extraout_s2_23;
  float x_00;
  undefined4 extraout_s2_24;
  float extraout_s2_25;
  float extraout_s2_26;
  float x_01;
  float extraout_s3;
  float extraout_s3_00;
  float extraout_s3_01;
  float extraout_s3_02;
  float extraout_s3_03;
  float extraout_s3_04;
  float extraout_s3_05;
  float extraout_s3_06;
  float extraout_s3_07;
  float y;
  float extraout_s3_08;
  float extraout_s3_09;
  float extraout_s3_10;
  float extraout_s3_11;
  undefined4 extraout_s3_12;
  float extraout_s3_13;
  float extraout_s3_14;
  float extraout_s3_15;
  float extraout_s3_16;
  float extraout_s3_17;
  float extraout_s3_18;
  float extraout_s3_19;
  float extraout_s3_20;
  float extraout_s3_21;
  float extraout_s3_22;
  float extraout_s3_23;
  float extraout_s3_24;
  float y_00;
  float extraout_s3_25;
  float extraout_s3_26;
  float extraout_s3_27;
  float y_01;
  float left;
  float left_00;
  float left_01;
  float left_02;
  float left_03;
  float left_04;
  undefined4 extraout_s5;
  float top;
  float top_00;
  float top_01;
  float top_02;
  float top_03;
  float top_04;
  float width;
  float width_00;
  float width_01;
  float width_02;
  float width_03;
  float width_04;
  float height;
  float height_00;
  float height_01;
  float height_02;
  float height_03;
  float height_04;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  UISliderStorage *pUVar36;
  undefined8 unaff_d11;
  undefined1 in_q6 [16];
  undefined1 auVar37 [16];
  int iVar38;
  undefined8 unaff_d14;
  int iVar39;
  UnityEngine_Vector2 unaff_d15;
  undefined8 uVar40;
  undefined8 uVar41;
  undefined8 uVar42;
  undefined8 uVar43;
  undefined8 uVar44;
  undefined4 uStackY_8ac;
  undefined4 *puStackY_8a8;
  undefined4 *puStackY_8a4;
  undefined4 *puStackY_8a0;
  int iStackY_89c;
  undefined4 **ppuStackY_898;
  undefined4 uStackY_894;
  undefined1 auStackY_890 [8];
  undefined4 *puStackY_888;
  int iStackY_884;
  undefined4 *puStackY_880;
  undefined4 uStackY_87c;
  undefined4 uStackY_878;
  undefined4 uStackY_874;
  undefined4 uStackY_870;
  undefined4 uStackY_86c;
  undefined4 uStackY_868;
  undefined4 uStackY_864;
  undefined4 uStackY_860;
  undefined4 uStackY_85c;
  undefined4 uStackY_858;
  undefined4 uStackY_854;
  undefined4 uStackY_850;
  undefined4 uStackY_84c;
  undefined4 *puStackY_848;
  undefined1 auStackY_844 [4];
  uint uStackY_840;
  undefined *puStackY_82c;
  undefined *puStackY_828;
  undefined4 **ppuStackY_824;
  undefined *puStackY_820;
  undefined1 *puStackY_81c;
  undefined8 uStackY_810;
  UnityEngine_Rect UStackY_808;
  undefined8 uStackY_7f8;
  undefined8 uStackY_7f0;
  undefined8 uStackY_7e8;
  undefined1 auStackY_7e0 [20];
  UISliderStorage *pUStackY_7cc;
  int iStackY_7c8;
  void *pvStackY_7c4;
  UIScroller *pUStackY_7c0;
  undefined4 uStackY_7bc;
  undefined4 *puStackY_7b8;
  undefined4 *puStackY_7b4;
  undefined4 uStackY_7b0;
  undefined4 *puStackY_7ac;
  undefined4 *puStackY_7a8;
  undefined4 uStackY_7a4;
  undefined4 *puStackY_7a0;
  undefined8 uStackY_79c;
  undefined8 uStackY_794;
  undefined4 *puStackY_78c;
  undefined4 *puStackY_788;
  undefined4 *puStackY_784;
  undefined4 uStackY_780;
  int iStackY_77c;
  undefined4 uStackY_778;
  undefined4 uStackY_774;
  undefined4 *in_stack_fffff890;
  code *in_stack_fffff8a4;
  int iStack_740;
  undefined4 uStack_71c;
  undefined4 uStack_718;
  undefined4 uStack_714;
  undefined4 uStack_710;
  undefined4 uStack_70c;
  undefined4 uStack_708;
  undefined4 uStack_704;
  undefined4 uStack_700;
  void *pvStack_6fc;
  void *pvStack_6f8;
  undefined4 uStack_6f4;
  undefined4 uStack_6f0;
  undefined4 uStack_6ec;
  undefined4 uStack_6e8;
  undefined4 uStack_6e4;
  undefined4 uStack_6e0;
  undefined4 uStack_6dc;
  undefined4 uStack_6d8;
  undefined4 uStack_6d4;
  undefined4 uStack_6d0;
  undefined4 uStack_6cc;
  undefined4 uStack_6c8;
  undefined4 uStack_6c4;
  undefined4 uStack_6c0;
  undefined4 uStack_6bc;
  undefined4 uStack_6b8;
  undefined4 uStack_6b4;
  code *pcStack_6b0;
  undefined4 uStack_6ac;
  undefined4 *puStack_6a8;
  undefined4 uStack_6a4;
  undefined4 *puStack_6a0;
  undefined4 uStack_69c;
  code *pcStack_698;
  undefined4 uStack_694;
  code *pcStack_690;
  UIPanelX *pUStack_68c;
  undefined1 auStack_688 [4];
  code *pcStack_684;
  undefined *puStack_670;
  undefined *puStack_66c;
  int *piStack_668;
  undefined *puStack_664;
  undefined1 *puStack_660;
  void *pvStack_654;
  undefined4 *puStack_650;
  undefined4 *puStack_64c;
  undefined4 *puStack_648;
  undefined4 uStack_644;
  undefined4 *puStack_640;
  undefined4 *puStack_63c;
  undefined4 *puStack_638;
  int iStack_634;
  undefined8 uStack_630;
  UnityEngine_Rect UStack_628;
  undefined8 uStack_618;
  undefined8 uStack_610;
  undefined8 uStack_608;
  undefined1 auStack_600 [16];
  UISliderStorage *pUStack_5f0;
  int iStack_5ec;
  int iStack_5e8;
  int iStack_5e4;
  int iStack_5e0;
  undefined4 *puStack_5dc;
  int iStack_5d8;
  undefined4 uStack_5d4;
  undefined4 *puStack_5d0;
  undefined4 uStack_5cc;
  undefined4 *puStack_5c8;
  undefined4 *puStack_5c4;
  undefined4 *puStack_5c0;
  undefined4 uStack_5bc;
  undefined4 uStack_5b8;
  undefined4 uStack_5b4;
  undefined4 *puStack_5b0;
  undefined4 uStack_5ac;
  undefined4 uStack_5a8;
  undefined4 uStack_5a4;
  undefined4 uStack_5a0;
  undefined4 *puStack_59c;
  UIPanelX *pUStack_598;
  undefined1 auStack_594 [4];
  undefined4 *puStack_590;
  undefined *puStack_57c;
  undefined *puStack_578;
  void **ppvStack_574;
  undefined *puStack_570;
  undefined1 *puStack_56c;
  undefined8 uStack_560;
  UnityEngine_Rect UStack_558;
  undefined8 uStack_548;
  undefined8 uStack_540;
  undefined8 uStack_538;
  undefined1 auStack_530 [16];
  UISliderStorage *pUStack_520;
  int iStack_51c;
  int iStack_518;
  undefined4 uStack_514;
  undefined4 uStack_510;
  undefined4 *puStack_50c;
  void *pvStack_508;
  undefined4 uStack_504;
  undefined1 auStack_500 [8];
  undefined4 uStack_4f8;
  undefined4 *puStack_4f4;
  undefined4 *puStack_4f0;
  undefined4 uStack_4ec;
  undefined4 uStack_4e8;
  undefined4 uStack_4e4;
  undefined4 uStack_4e0;
  undefined4 uStack_4dc;
  undefined4 uStack_4d8;
  undefined4 uStack_4d4;
  undefined4 uStack_4d0;
  undefined4 uStack_4cc;
  undefined4 *puStack_4c8;
  undefined1 auStack_4c4 [4];
  uint uStack_4c0;
  undefined *puStack_4ac;
  undefined *puStack_4a8;
  void ****ppppvStack_4a4;
  undefined *puStack_4a0;
  undefined1 *puStack_49c;
  undefined8 uStack_490;
  UnityEngine_Rect UStack_488;
  undefined8 uStack_478;
  undefined8 uStack_470;
  undefined8 uStack_468;
  undefined1 auStack_460 [16];
  UISliderStorage *pUStack_450;
  int iStack_44c;
  int iStack_448;
  UISliderStorage *pUStack_444;
  UISliderStorage *pUStack_440;
  UISliderStorage *pUStack_43c;
  void ***pppvStack_438;
  int iStack_434;
  undefined4 uStack_430;
  undefined4 *puStack_42c;
  void *pvStack_428;
  UISliderStorage *pUStack_420;
  UISliderStorage *pUStack_41c;
  UIImage *pUStack_418;
  UISliderStorage *pUStack_414;
  UISliderStorage *pUStack_410;
  UISliderStorage *pUStack_40c;
  void **ppvStack_408;
  undefined4 uStack_404;
  UISliderStorage *pUStack_400;
  undefined4 uStack_3fc;
  UnityEngine_Vector2 UStack_3e0;
  UISliderStorage *pUStack_3d4;
  UISliderStorage *pUStack_3d0;
  UISliderStorage *pUStack_3cc;
  undefined8 uStack_3c8;
  undefined8 uStack_3c0;
  undefined8 uStack_3b8;
  undefined8 uStack_3b0;
  UISliderStorage *pUStack_3a8;
  UISliderStorage *pUStack_3a4;
  UISliderStorage *pUStack_3a0;
  UISliderStorage *pUStack_39c;
  UINumeric *pUStack_398;
  UIImage *pUStack_394;
  void *pvStack_390;
  undefined4 uStack_38c;
  void *pvStack_388;
  undefined4 uStack_384;
  void *pvStack_380;
  undefined4 uStack_37c;
  void *pvStack_378;
  undefined4 uStack_374;
  undefined8 uStack_370;
  undefined8 uStack_368;
  void *pvStack_360;
  undefined4 uStack_35c;
  undefined8 uStack_358;
  undefined8 uStack_350;
  undefined8 uStack_348;
  undefined8 uStack_340;
  undefined8 uStack_338;
  undefined8 uStack_330;
  undefined8 uStack_328;
  undefined8 uStack_320;
  undefined8 uStack_318;
  undefined8 uStack_310;
  void *pvStack_308;
  undefined4 *puStack_304;
  undefined8 uStack_300;
  UnityEngine_Rect UStack_2f8;
  undefined8 uStack_2e8;
  undefined1 auStack_2e0 [16];
  undefined1 auStack_2d0 [16];
  UIScroller *pUStack_2c0;
  UIImage *pUStack_2bc;
  UIImage *pUStack_2b8;
  float *pfStack_2b4;
  UISliderStorage *pUStack_2b0;
  System_Collections_ArrayList *pSStack_2ac;
  void *pvStack_2a8;
  int iStack_2a4;
  void *pvStack_2a0;
  UIImage *pUStack_294;
  UIImage *pUStack_290;
  float fStack_28c;
  void *pvStack_288;
  undefined4 *puStack_284;
  int iStack_220;
  undefined4 *puStack_21c;
  undefined4 *puStack_218;
  undefined8 uStack_214;
  undefined8 uStack_20c;
  undefined8 uStack_204;
  undefined8 uStack_1fc;
  undefined4 uStack_1f4;
  undefined4 uStack_1f0;
  undefined4 uStack_1ec;
  undefined4 uStack_1e8;
  undefined8 uStack_1e4;
  undefined8 uStack_1dc;
  undefined4 uStack_1d4;
  undefined4 uStack_1d0;
  undefined4 uStack_1cc;
  undefined4 uStack_1c8;
  undefined4 uStack_1c4;
  undefined4 *puStack_1c0;
  undefined4 uStack_1bc;
  undefined4 *puStack_1b8;
  undefined4 uStack_1b4;
  undefined4 *puStack_1b0;
  UIPanelX *pUStack_1ac;
  undefined4 uStack_1a8;
  undefined1 auStack_1a4 [4];
  UISliderStorage *pUStack_1a0;
  undefined *puStack_18c;
  undefined *puStack_188;
  int *****pppppiStack_184;
  undefined *puStack_180;
  undefined1 *puStack_17c;
  int ****ppppiStack_118;
  undefined4 uStack_114;
  undefined1 auStack_110 [4];
  undefined4 *puStack_10c;
  undefined4 *puStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 *puStack_e0;
  undefined4 uStack_dc;
  undefined4 *puStack_d8;
  undefined1 auStack_d4 [4];
  uint uStack_d0;
  undefined *puStack_bc;
  undefined *puStack_b8;
  int ****ppppiStack_b4;
  undefined *puStack_b0;
  undefined1 *puStack_ac;
  int ***pppiStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 *puStack_3c;
  undefined4 uStack_34;
  int **ppiStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  int iStack_20;
  UISliderStorage *pUStack_1c;
  int *piStack_18;
  int iStack_14;
  
  pUVar7 = __this->m_scroller;
  if (pUVar7 != (UIScroller *)0x0) {
    uVar40 = FixedToFP(CONCAT44(index,index),0,0,0,0x20);
    uVar40 = FloatVectorMult(uVar40,CONCAT44(in_s1,pUVar7->m_Spacing),2,0x20);
    pUVar7->m_ScrollerPos = (float)uVar40;
    SetEnable(__this,index,true,in_r3);
    __this->m_selectPanel = index;
    return;
  }
  uVar40 = func_0x00e899f0();
  uVar9 = (undefined4)((ulonglong)uVar40 >> 0x20);
  iStack_14 = 0x9a4c9;
  iStack_20 = index;
  pUStack_1c = __this;
  piStack_18 = (int *)((int)register0x00000054 + -8);
  if (*(int *)((int)uVar40 + 0x84) != 0) {
    func_0x00e97d5c(&uStack_28,0x1f);
    pUVar8 = (UIControl *)(*(code *)*puStack_24)(uStack_28,uVar9);
    if (pUVar8 != (UIControl *)0x0) {
      UIControl::set_Enable(pUVar8,value_05,(void *)0x0);
      return;
    }
  }
  uVar40 = func_0x00e899f0();
  pUVar8 = (UIControl *)((ulonglong)uVar40 >> 0x20);
  uStack_2c = 0x9a4fd;
  uStack_34 = uVar9;
  ppiStack_30 = &piStack_18;
  if ((pUVar8 != (UIControl *)0x0) &&
     (UIControl::SetParent(pUVar8,(void *)uVar40,(void *)0x0),
     *(int *)((int)(void *)uVar40 + 0x84) != 0)) {
    func_0x00e97d5c(&uStack_40,0x16);
    (*(code *)*puStack_3c)(uStack_40,pUVar8);
    return;
  }
  __this_24 = (UIPanelX *)func_0x00e899f0();
  uStack_44 = 0x9a533;
  puStack_ac = auStack_110;
  uVar28 = (uint)bRam0141c7b0;
  puStack_bc = PTR____gxx_personality_sj0_0127c070;
  puStack_b8 = &UNK_01258474;
  puStack_b0 = &UNK_0009a6bd;
  ppppiStack_b4 = &pppiStack_48;
  pppiStack_48 = &ppiStack_30;
  func_0x00e0bfbc(auStack_d4);
  puVar20 = extraout_r1;
  if (uVar28 == 0) {
    uVar28 = 0xffffffff;
    uStack_d0 = 0xffffffff;
    uVar9 = func_0x00e8e7f8(0x483);
    *(undefined4 *)PTR_DAT_0127d200 = uVar9;
    uStack_d0 = 0xffffffff;
    uVar9 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar9;
    uStack_d0 = 0xffffffff;
    uVar9 = func_0x00e8e864(0x80000296);
    *(undefined4 *)PTR_DAT_0127d2d4 = uVar9;
    uStack_d0 = 0xffffffff;
    uVar9 = func_0x00e8e864(0x80000297);
    *(undefined4 *)PTR_DAT_0127d1b4 = uVar9;
    uStack_d0 = 0xffffffff;
    uVar9 = func_0x00e8e864(0x80000298);
    puVar20 = PTR_DAT_0127d168;
    *(undefined4 *)PTR_DAT_0127d168 = uVar9;
    bRam0141c7b0 = 1;
  }
  uStack_f0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_ec = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_e8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_f4 = 0;
  uStack_d0 = 0xffffffff;
  UIPanelX::Draw(__this_24,puVar20);
  pvVar19 = (void *)__this_24[2].m_Rect.m_XMin;
  if (pvVar19 == (void *)0x0) {
    uStack_d0 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    uStack_d0 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_f4,pvVar19);
    puStack_10c = (undefined4 *)PTR_DAT_0127d168;
    puStack_108 = (undefined4 *)PTR_DAT_0127d1b4;
    while( true ) {
      uStack_d0 = 4;
      bVar6 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_f4,(void *)*puStack_10c);
      if (!bVar6) break;
      uStack_d0 = 5;
      pUVar10 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                          (&uStack_f4,(void *)*puStack_108);
      if (pUVar10 == (UnityEngine_GUILayoutEntry *)0x0) {
        uStack_d0 = 1;
        func_0x00e899f0();
      }
      uStack_d0 = 2;
      func_0x00e97d5c(&uStack_e4,5);
      uStack_d0 = 3;
      (*(code *)*puStack_e0)(uStack_e4);
    }
    unaff_r8 = 0;
    uVar28 = 0xffffffff;
    uStack_104 = uStack_f4;
    uStack_100 = uStack_f0;
    uStack_fc = uStack_ec;
    uStack_f8 = uStack_e8;
    uStack_d0 = 0xffffffff;
    iVar11 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d200);
    if (iVar11 != 0) {
      uStack_d0 = 0xffffffff;
      func_0x00e97d9c(&uStack_dc,0,*(undefined4 *)PTR_DAT_0127c314);
      uStack_d0 = 0xffffffff;
      (*(code *)*puStack_d8)(uStack_dc);
      func_0x00e0bfa4(auStack_d4);
      return;
    }
  }
  uStack_d0 = uVar28;
  func_0x00e899f0();
  uStack_d0 = 0xffffffff;
  func_0x00085808(unaff_r8);
  uStack_d0 = 0xffffffff;
  func_0x00e0bfa0();
  cVar32 = cRam0141c7b4;
  software_interrupt(8);
  pUStack_1ac = (UIPanelX *)((int)&pppiStack_48 * 0x10);
  uStack_114 = 0x9a78d;
  pppppiStack_184 = &ppppiStack_118;
  puStack_17c = (undefined1 *)&iStack_220;
  puStack_18c = PTR____gxx_personality_sj0_0127c070;
  puStack_188 = &UNK_0125848c;
  puStack_180 = &UNK_0009aa51;
  ppppiStack_118 = &pppiStack_48;
  func_0x00e0bfbc(auStack_1a4,&UNK_0009aa51,&UNK_0125848c,extraout_r3 << 4);
  puVar20 = extraout_r1_00;
  if (cVar32 == '\0') {
    pUStack_1a0 = (UISliderStorage *)0xffffffff;
    uVar9 = func_0x00e8e7f8(0x483);
    *(undefined4 *)PTR_DAT_0127d200 = uVar9;
    pUStack_1a0 = (UISliderStorage *)0xffffffff;
    uVar9 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar9;
    pUStack_1a0 = (UISliderStorage *)0xffffffff;
    uVar9 = func_0x00e8e864(0x80000296);
    *(undefined4 *)PTR_DAT_0127d2d4 = uVar9;
    pUStack_1a0 = (UISliderStorage *)0xffffffff;
    uVar9 = func_0x00e8e864(0x80000297);
    *(undefined4 *)PTR_DAT_0127d1b4 = uVar9;
    pUStack_1a0 = (UISliderStorage *)0xffffffff;
    uVar9 = func_0x00e8e864(0x80000298);
    puVar20 = PTR_DAT_0127d168;
    *(undefined4 *)PTR_DAT_0127d168 = uVar9;
    cRam0141c7b4 = '\x01';
  }
  uStack_1d4 = 0;
  uStack_1d0 = 0;
  uStack_1cc = 0;
  uStack_1c8 = 0;
  uStack_1e4 = 0;
  uStack_1dc = 0;
  pUStack_1a0 = (UISliderStorage *)0xffffffff;
  UIPanelX::Destory(pUStack_1ac,puVar20);
  if ((void *)pUStack_1ac[2].m_Id != (void *)0x0) {
    pUStack_1a0 = (UISliderStorage *)0xffffffff;
    puVar24 = &uStack_1f4;
    System.Collections.Generic.List<Cookie>::GetEnumerator(puVar24,(void *)pUStack_1ac[2].m_Id);
    uStack_1d4 = uStack_1f4;
    uStack_1d0 = uStack_1f0;
    uStack_1cc = uStack_1ec;
    uStack_1c8 = uStack_1e8;
    puStack_218 = (undefined4 *)PTR_DAT_0127d168;
    puStack_21c = (undefined4 *)PTR_DAT_0127d1b4;
    while( true ) {
      pUStack_1a0 = (UISliderStorage *)0x3;
      bVar6 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_1d4,(void *)*puStack_218);
      if (!bVar6) break;
      pUStack_1a0 = (UISliderStorage *)0x4;
      pUVar10 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                          (&uStack_1d4,(void *)*puStack_21c);
      if (pUVar10 != (UnityEngine_GUILayoutEntry *)0x0) {
        pUStack_1a0 = (UISliderStorage *)0x1;
        func_0x00e97d5c(&uStack_1c4,7);
        pUStack_1a0 = (UISliderStorage *)0x2;
        (*(code *)*puStack_1c0)(uStack_1c4);
      }
    }
    pUVar25 = (UISliderStorage *)0x53;
    uStack_204 = CONCAT44(uStack_1d0,uStack_1d4);
    auVar4._8_4_ = uStack_1cc;
    auVar4._0_8_ = uStack_204;
    auVar4._12_4_ = uStack_1c8;
    iVar11 = -1;
    uStack_1fc = auVar4._8_8_;
    pUStack_1a0 = (UISliderStorage *)0xffffffff;
    iVar12 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d200);
    cVar32 = iVar12 < 0;
    cVar31 = '\0';
    uVar30 = 1;
    if (iVar12 == 0) goto LAB_0009ab22;
    pUStack_1a0 = (UISliderStorage *)0xffffffff;
    func_0x00e97d9c(&uStack_1b4,0,*(undefined4 *)PTR_DAT_0127c314);
    pUStack_1a0 = (UISliderStorage *)0xffffffff;
    (*(code *)*puStack_1b0)(uStack_1b4);
    puVar24 = (undefined4 *)0x0;
    cVar32 = pUStack_1ac[2].m_Id < 0;
    cVar31 = false;
    uVar30 = true;
    if (pUStack_1ac[2].m_Id == 0) goto LAB_0009ab18;
    pUStack_1a0 = (UISliderStorage *)0xffffffff;
    func_0x00e97d5c(&uStack_1b4,0x17);
    pUStack_1a0 = (UISliderStorage *)0xffffffff;
    (*(code *)*puStack_1b0)(uStack_1b4);
  }
  uStack_1a8 = 0;
  pvVar19 = (void *)pUStack_1ac[2].m_Rect.m_XMin;
  if (pvVar19 == (void *)0x0) {
LAB_0009aafc:
    func_0x00e0bfa4(auStack_1a4);
    return;
  }
  iStack_220 = 0;
  pUStack_1a0 = (UISliderStorage *)0xffffffff;
  System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_1e4,pvVar19);
  puStack_218 = (undefined4 *)PTR_DAT_0127d168;
  puStack_21c = (undefined4 *)PTR_DAT_0127d1b4;
  while( true ) {
    pUStack_1a0 = (UISliderStorage *)0x7;
    bVar6 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                      (&uStack_1e4,(void *)*puStack_218);
    iVar11 = iStack_220;
    if (!bVar6) break;
    pUStack_1a0 = (UISliderStorage *)0x8;
    pUVar10 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                        (&uStack_1e4,(void *)*puStack_21c);
    if (pUVar10 != (UnityEngine_GUILayoutEntry *)0x0) {
      pUStack_1a0 = (UISliderStorage *)0x5;
      func_0x00e97d5c(&uStack_1bc,7);
      pUStack_1a0 = (UISliderStorage *)0x6;
      (*(code *)*puStack_1b8)(uStack_1bc);
    }
  }
  puVar24 = (undefined4 *)0xab;
  pUVar25 = (UISliderStorage *)0xffffffff;
  uStack_214 = uStack_1e4;
  uStack_20c = uStack_1dc;
  pUStack_1a0 = (UISliderStorage *)0xffffffff;
  iVar12 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d200);
  cVar32 = iVar12 < 0;
  cVar31 = '\0';
  uVar30 = 1;
  if (iVar12 == 0) goto LAB_0009ab3e;
  pUStack_1a0 = (UISliderStorage *)0xffffffff;
  func_0x00e97d9c(&uStack_1b4,0,*(undefined4 *)PTR_DAT_0127c314);
  pcVar21 = (code *)*puStack_1b0;
  uVar9 = uStack_1b4;
  do {
    pUStack_1a0 = pUVar25;
    (*pcVar21)(uVar9);
    bVar6 = puVar24 == (undefined4 *)0xab;
    iVar12 = (int)puVar24 + -0xab;
    if (!bVar6) {
      iVar12 = iVar11;
    }
    uVar30 = bVar6 || iVar11 == 0;
    cVar32 = iVar12 < 0;
    cVar31 = bVar6 && SBORROW4((int)puVar24,0xab);
    if (bVar6 || iVar11 == 0) {
      if (pUStack_1ac[2].m_Rect.m_XMin != 0.0) {
        pUStack_1a0 = (UISliderStorage *)0xffffffff;
        func_0x00e97d5c(&uStack_1b4,0x17);
        pUStack_1a0 = (UISliderStorage *)0xffffffff;
        (*(code *)*puStack_1b0)(uStack_1b4);
        goto LAB_0009aafc;
      }
LAB_0009ab18:
      pUStack_1a0 = (UISliderStorage *)0xffffffff;
      func_0x00e899f0();
LAB_0009ab22:
      pUStack_1a0 = (UISliderStorage *)iVar11;
      func_0x00e899f0();
      pUStack_1a0 = (UISliderStorage *)0xffffffff;
      func_0x00085808(0);
      pUStack_1a0 = (UISliderStorage *)0xffffffff;
      func_0x00e0bfa0();
LAB_0009ab3e:
      pUStack_1a0 = pUVar25;
      func_0x00e899f0();
    }
    pUVar7 = (UIScroller *)0x0;
    pUStack_1a0 = (UISliderStorage *)0xffffffff;
    uVar9 = func_0x00085808(iVar11);
    pcVar21 = extraout_r2;
  } while (!(bool)uVar30 && cVar32 == cVar31);
  pUVar13 = (UISliderStorage *)(iVar11 * 0x200);
  fStack_28c = 0.0;
  pUStack_290 = (UIImage *)0x0;
  pUVar16 = pUVar13;
  if (pUVar13->m_scroller != (UIScroller *)0x0) {
    func_0x00e97d5c(&pvStack_288,6,pUVar13->m_scroller,extraout_r3_00 << 4);
    (*(code *)*puStack_284)(pvStack_288);
    if (pUVar13->m_drawPropsPanels != (void *)0x0) {
      func_0x00e97d5c(&pvStack_288,0x17);
      (*(code *)*puStack_284)(pvStack_288);
      if (pUVar13->m_scroller != (UIScroller *)0x0) {
        pvStack_2a0 = (void *)0x0;
        fVar34 = UnityEngine.Mathf::Clamp
                           ((void *)0x0,value_06,min,max,(void *)pUVar13->m_scroller->m_ScrollerPos)
        ;
        if (pUVar13->m_scroller != (UIScroller *)0x0) {
          method_04 = &pUVar13->m_showRect;
          __this_02.m_YMin = (float)extraout_s1;
          __this_02.m_XMin = fVar34;
          __this_02.m_Width = (float)extraout_s2;
          __this_02.m_Height = extraout_s3;
          fVar34 = UnityEngine.Rect::get_x(__this_02,method_04);
          unaff_d8._4_4_ = (int)extraout_r0;
          unaff_d8._0_4_ = extraout_r0;
          __this_03.m_YMin = (float)extraout_s1_00;
          __this_03.m_XMin = fVar34;
          __this_03.m_Width = (float)extraout_s2_00;
          __this_03.m_Height = extraout_s3_00;
          fVar34 = UnityEngine.Rect::get_width(__this_03,method_04);
          unaff_d10 = FloatVectorMult(CONCAT44(extraout_r0_00,extraout_r0_00),0x3f0000003f000000,2,
                                      0x20);
          __this_04.m_YMin = (float)extraout_s1_01;
          __this_04.m_XMin = fVar34;
          __this_04.m_Width = (float)extraout_s2_01;
          __this_04.m_Height = extraout_s3_01;
          fVar34 = UnityEngine.Rect::get_y(__this_04,method_04);
          in_q6._4_4_ = extraout_r0_01;
          in_q6._0_4_ = extraout_r0_01;
          __this_05.m_YMin = (float)extraout_s1_02;
          __this_05.m_XMin = fVar34;
          __this_05.m_Width = (float)extraout_s2_02;
          __this_05.m_Height = extraout_s3_02;
          UnityEngine.Rect::get_height(__this_05,method_04);
          unaff_d14 = FloatVectorMult(CONCAT44(extraout_r0_02,extraout_r0_02),0x3f0000003f000000,2,
                                      0x20);
          pUVar25 = (UISliderStorage *)method_04;
          if (pUVar13->m_PropsPanels != (void *)0x0) {
            func_0x00e97d5c(&pvStack_288,0x14);
            pUStack_294 = (UIImage *)(*(code *)*puStack_284)(pvStack_288);
            if (0 < (int)pUStack_294) {
              unaff_d8 = FloatVectorAdd(unaff_d8,unaff_d10,2);
              auVar37._0_8_ = in_q6._0_8_;
              unaff_d10 = FloatVectorAdd(auVar37._0_8_,unaff_d14,2);
              unaff_r11 = (UIImage *)&pvStack_288;
              unaff_d9._0_4_ = 0.5;
              unaff_d9._4_4_ = 0.5;
              auVar37._12_4_ = in_q6._12_4_;
              auVar37._8_4_ = 0x3e4ccccd;
              in_q6._8_8_ = auVar37._8_8_;
              in_q6._0_8_ = FixedToFP(CONCAT44(pUStack_294,pUStack_294),0,0,0,0x20);
              iVar11 = 0;
              do {
                pUVar16 = pUVar13;
                pUVar25 = (UISliderStorage *)method_04;
                unaff_r10 = (UIImage *)&pUStack_290;
                if (pUVar13->m_PropsPanels == (void *)0x0) goto LAB_0009ae5e;
                func_0x00e97d5c(unaff_r11,0x1f);
                pUVar7 = (UIScroller *)(*(code *)*puStack_284)(pvStack_288,iVar11);
                pUVar14 = pUVar13->m_scroller;
                if (pUVar14 == (UIScroller *)0x0) goto LAB_0009ae5e;
                unaff_d11._0_4_ = pUVar14->m_Spacing;
                pvStack_2a0 = (void *)0x0;
                UnityEngine.Mathf::Clamp
                          ((void *)0x0,value_07,min_00,max_00,(void *)pUVar14->m_ScrollerPos);
                uVar40 = FixedToFP(CONCAT44(iVar11,iVar11),0,0,0,0x20);
                unaff_d14 = FixedToFP(CONCAT44(extraout_s1_03,pUVar13->m_panelWidth),0,0,0,0x20);
                uVar40 = FloatVectorMult(uVar40,unaff_d11,2,0x20);
                uVar40 = FloatVectorAdd(unaff_d8,uVar40,2);
                uVar40 = FloatVectorSub(uVar40,CONCAT44(extraout_r0_03,extraout_r0_03),2,0x20);
                uVar42 = FloatVectorMult(unaff_d14,0xbf000000bf000000,2,0x20);
                unaff_d15 = (UnityEngine_Vector2)FloatVectorAdd(uVar40,uVar42,2);
                __this_06.m_YMin = (float)extraout_s1_03;
                __this_06.m_XMin = (float)pUVar13->m_panelWidth;
                __this_06.m_Width = (float)extraout_s2_03;
                __this_06.m_Height = extraout_s3_03;
                UnityEngine.Rect::get_x(__this_06,method_04);
                uVar40 = FloatVectorAdd(unaff_d14,unaff_d15,2);
                fVar34 = (float)uVar40;
                fVar35 = (float)((ulonglong)uVar40 >> 0x20);
                if (extraout_r0_04 <= fVar34) {
                  unaff_r10 = (UIImage *)pUVar13->m_panelWidth;
                  __this_07.m_YMin = extraout_r0_04;
                  __this_07.m_XMin = extraout_r0_04;
                  __this_07.m_Width = fVar34;
                  __this_07.m_Height = fVar35;
                  UnityEngine.Rect::get_x(__this_07,method_04);
                  pUVar16 = (UISliderStorage *)method_04;
                  pUVar25 = pUVar13;
                  if (pUVar13->m_scroller == (UIScroller *)0x0) goto LAB_0009ae5e;
                  uVar40 = FixedToFP(CONCAT44(unaff_r10,unaff_r10),0,0,0,0x20);
                  uVar42 = FloatVectorMult(in_q6._0_8_,
                                           CONCAT44(extraout_s1_06,pUVar13->m_scroller->m_Spacing),2
                                           ,0x20);
                  uVar40 = FloatVectorAdd(unaff_d15,uVar40,2);
                  fVar34 = (float)uVar40;
                  fVar35 = (float)((ulonglong)uVar40 >> 0x20);
                  uVar40 = FloatVectorAdd(CONCAT44(extraout_r0_07,extraout_r0_07),uVar42,2);
                  uVar9 = (undefined4)((ulonglong)uVar40 >> 0x20);
                  if ((float)uVar40 < fVar34) {
                    pUVar25 = (UISliderStorage *)pUVar13->m_panelWidth;
                    __this_08.m_Width = fVar34;
                    __this_08.m_XMin = (float)(int)uVar40;
                    __this_08.m_YMin = (float)(int)((ulonglong)uVar40 >> 0x20);
                    __this_08.m_Height = fVar35;
                    UnityEngine.Rect::get_x(__this_08,method_04);
                    pUVar16 = pUVar13;
                    unaff_r10 = (UIImage *)method_04;
                    if (pUVar13->m_scroller == (UIScroller *)0x0) goto LAB_0009ae5e;
                    fVar34 = pUVar13->m_scroller->m_Spacing;
                    uVar40 = FixedToFP(CONCAT44(pUVar25,pUVar25),0,0,0,0x20);
                    uVar42 = FloatVectorMult(in_q6._0_8_,CONCAT44(extraout_s1_07,fVar34),2,0x20);
                    uVar40 = FloatVectorAdd(unaff_d15,uVar40,2);
                    uVar42 = FloatVectorAdd(CONCAT44(extraout_r0_08,extraout_r0_08),uVar42,2);
                    __this_09.m_YMin = (float)extraout_s1_07;
                    __this_09.m_XMin = fVar34;
                    __this_09.m_Width = (float)extraout_s2_06;
                    __this_09.m_Height = extraout_s3_06;
                    UnityEngine.Rect::get_x(__this_09,method_04);
                    uVar42 = FloatVectorSub(uVar40,uVar42,2,0x20);
                    uVar40 = FixedToFP(CONCAT44(extraout_s1_08,pUVar13->m_panelWidth),0,0,0,0x20);
                    uVar40 = FloatVectorSub(CONCAT44(extraout_r0_09,extraout_r0_09),uVar40,2,0x20);
                    unaff_d15 = (UnityEngine_Vector2)FloatVectorAdd(uVar42,uVar40,2);
                    uVar9 = extraout_s1_08;
                    fVar34 = extraout_s2_07;
                    fVar35 = extraout_s3_07;
                  }
                }
                else {
                  __this_10.m_YMin = extraout_r0_04;
                  __this_10.m_XMin = extraout_r0_04;
                  __this_10.m_Width = fVar34;
                  __this_10.m_Height = fVar35;
                  UnityEngine.Rect::get_x(__this_10,method_04);
                  if (pUVar13->m_scroller == (UIScroller *)0x0) goto LAB_0009ae5e;
                  fVar34 = pUVar13->m_scroller->m_Spacing;
                  uVar40 = FloatVectorMult(in_q6._0_8_,CONCAT44(extraout_s1_04,fVar34),2,0x20);
                  __this_11.m_YMin = (float)extraout_s1_04;
                  __this_11.m_XMin = fVar34;
                  __this_11.m_Width = (float)extraout_s2_04;
                  __this_11.m_Height = extraout_s3_04;
                  UnityEngine.Rect::get_x(__this_11,method_04);
                  uVar42 = FloatVectorAdd(CONCAT44(extraout_r0_05,extraout_r0_05),uVar40,2);
                  uVar40 = FloatVectorSub(CONCAT44(extraout_r0_06,extraout_r0_06),unaff_d15,2,0x20);
                  unaff_d15 = (UnityEngine_Vector2)FloatVectorSub(uVar42,uVar40,2,0x20);
                  uVar9 = extraout_s1_05;
                  fVar34 = extraout_s2_05;
                  fVar35 = extraout_s3_05;
                }
                uVar40 = FixedToFP(CONCAT44(uVar9,pUVar13->m_panelWidth),0,0,0,0x20);
                uVar40 = FloatVectorMult(uVar40,0x3f0000003f000000,2,0x20);
                unaff_d14 = FloatVectorAdd(unaff_d15,uVar40,2);
                unaff_d11 = FloatVectorSub(unaff_d8,unaff_d14,2,0x20);
                __this_12.m_YMin = (float)uVar9;
                __this_12.m_XMin = (float)pUVar13->m_panelWidth;
                __this_12.m_Width = fVar34;
                __this_12.m_Height = fVar35;
                UnityEngine.Rect::get_width(__this_12,method_04);
                uVar40 = FloatVectorAbsolute(unaff_d11,4);
                uVar42 = FloatVectorSub(0x3f8000003f800000,
                                        CONCAT44(extraout_r0_10,(float)uVar40 / extraout_r0_10),2,
                                        0x20);
                uVar43 = FixedToFP(CONCAT44((int)((ulonglong)uVar40 >> 0x20),pUVar13->m_panelWidth),
                                   0,0,0,0x20);
                unaff_d15 = (UnityEngine_Vector2)FloatVectorMax(in_q6._8_8_,uVar42,2,0x20);
                uVar40 = FixedToFP(CONCAT44(extraout_s5,pUVar13->m_panelHeight),0,0,0,0x20);
                uVar42 = FloatVectorMult(uVar43,unaff_d15,2,0x20);
                uVar40 = FloatVectorMult(uVar40,unaff_d15,2,0x20);
                uVar42 = FloatVectorMult(uVar42,0x3f0000003f000000,2,0x20);
                uVar40 = FloatVectorMult(uVar40,0x3f0000003f000000,2,0x20);
                UVar1 = (UnityEngine_Vector2)FloatVectorSub(unaff_d14,uVar42,2,0x20);
                uVar40 = FloatVectorSub(unaff_d10,uVar40,2,0x20);
                UnityEngine.Vector2::_ctor
                          (UVar1,(float)uVar40,(float)((ulonglong)uVar40 >> 0x20),
                           (UIImage *)&pUStack_290);
                UVar1.y = extraout_s1_09;
                UVar1.x = extraout_s0;
                pvStack_2a0 = (void *)unaff_d15.x;
                UpdatePropsPanel(pUVar13,(UISliderStorage_UIDragPanel *)pUVar7,UVar1,scaleFactor,
                                 pUStack_290);
                pUVar16 = pUVar13;
                pUVar25 = (UISliderStorage *)method_04;
                unaff_r10 = (UIImage *)&pUStack_290;
                if (pUVar7 == (UIScroller *)0x0) goto LAB_0009ae5e;
                *(void **)&pUVar7->m_Move = (void *)unaff_d15.x;
                Sort(pUVar13,(UISliderStorage_UIDragPanel *)pUVar7,method_01);
                iVar11 = iVar11 + 1;
              } while (iVar11 < (int)pUStack_294);
            }
            return;
          }
        }
      }
    }
  }
LAB_0009ae5e:
  func_0x00e899f0();
  pUVar15 = pUVar16->klass;
  pUVar22 = pUVar16->monitor;
  pUVar13 = pUVar16->m_Parent;
  pvStack_2a8 = (void *)(pUVar16->m_Rect).m_XMin;
  pfStack_2b4 = &(pUVar16->m_Rect).m_YMin;
  pSStack_2ac = (System_Collections_ArrayList *)(pUVar16->m_Id + -0x4c);
  iStack_2a4 = 0x9ae63;
  __this_25 = (UISliderStorage *)auStack_2e0;
  auStack_2e0._0_8_ = in_q6._0_8_;
  auStack_2e0._8_8_ = in_q6._8_8_;
  pUVar16 = pUVar15;
  if (extraout_r1_01 != (UISliderStorage *)0x0) {
    pUVar16 = (UISliderStorage *)extraout_r1_01->m_FingerId;
  }
  pUStack_3d0 = pUVar15;
  pUStack_3cc = extraout_r1_01;
  uStack_300 = unaff_d8;
  UStack_2f8._0_8_ = unaff_d9;
  UStack_2f8._8_8_ = unaff_d10;
  uStack_2e8 = unaff_d11;
  auStack_2d0._0_8_ = unaff_d14;
  auStack_2d0._8_8_ = unaff_d15;
  pUStack_2c0 = pUVar7;
  pUStack_2bc = unaff_r10;
  pUStack_2b8 = unaff_r11;
  pUStack_2b0 = pUVar25;
  if ((extraout_r1_01 != (UISliderStorage *)0x0 && pUVar16 != (UISliderStorage *)0x0) &&
     (__this_25 = UIDragGrid::GetElements((UIDragGrid *)pUVar16,(void *)0x0),
     pUStack_3d4 = __this_25, __this_25 != (UISliderStorage *)0x0)) {
    unaff_d8._0_4_ = pvStack_2a0;
    pUVar25 = (UISliderStorage *)0x0;
    uStack_3c0 = FloatVectorMult(unaff_d8,0x41f0000041f00000,2,0x20);
    in_q6 = (undefined1  [16])0x0;
    uStack_3c8 = FloatVectorMult(unaff_d8,0x4188000041880000,2,0x20);
    uStack_3b0 = CONCAT44(pUVar13,pUVar13);
    uStack_3b8 = CONCAT44(pUVar22,pUVar22);
    uVar40 = FloatVectorMult(unaff_d8,0x41b0000041b00000,2,0x20);
    uVar40 = FPToFixed(uVar40,0,0,3,0x20);
    UStack_3e0 = (UnityEngine_Vector2)FixedToFP(uVar40,0,0,0,0x20);
    while( true ) {
      __this_25 = pUStack_3d4;
      func_0x00e97d5c((UISliderStorage *)&pvStack_308,0x14,pUStack_3d4);
      iVar11 = (*(code *)*puStack_304)(pvStack_308);
      if (iVar11 <= (int)pUVar25) {
        return;
      }
      func_0x00e97d5c((UISliderStorage *)&pvStack_308,0x1f,__this_25);
      unaff_r11 = (UIImage *)(*(code *)*puStack_304)(pvStack_308,pUVar25);
      pUVar13 = (UISliderStorage *)&pvStack_308;
      if (unaff_r11 == (UIImage *)0x0) break;
      uVar40 = FixedToFP(CONCAT44(extraout_s1_17,pUVar15->m_IconWidth),0,0,0,0x20);
      iVar38 = pUVar15->m_IconShadowWidth;
      uVar40 = FloatVectorMult(uVar40,unaff_d8,2,0x20);
      iVar39 = pUVar15->m_IconShadowHeight;
      pUVar22 = (UISliderStorage *)(unaff_r11->m_Rect).m_YMin;
      uVar40 = FPToFixed(uVar40,0,0,3,0x20);
      uVar42 = FixedToFP(CONCAT44(extraout_s3_12,pUVar15->m_IconHeight),0,0,0,0x20);
      iVar12 = (3 - (int)pUVar25 / 3) * pUVar15->m_colSpacing;
      __this_25 = (UISliderStorage *)((int)pUVar25 % 3 + 1);
      iVar11 = (int)__this_25 * pUVar15->m_rowSpacing;
      uVar43 = FloatVectorMult(uVar42,unaff_d8,2,0x20);
      uVar44 = FixedToFP(CONCAT44(iVar12,iVar12),0,0,0,0x20);
      uVar42 = FixedToFP(uVar40,0,0,0,0x20);
      pUVar16 = (UISliderStorage *)uVar42;
      uVar43 = FPToFixed(uVar43,0,0,3,0x20);
      uVar41 = FixedToFP(CONCAT44(iVar11,iVar11),0,0,0,0x20);
      uVar44 = FloatVectorMult(uVar44,unaff_d8,2,0x20);
      unaff_d10 = FixedToFP(uVar43,0,0,0,0x20);
      uVar41 = FloatVectorMult(uVar41,unaff_d8,2,0x20);
      iVar11 = ((int)pUVar25 % 3) * (int)uVar40;
      uVar40 = FixedToFP(CONCAT44(iVar11,iVar11),0,0,0,0x20);
      uVar40 = FloatVectorAdd(uStack_3b8,uVar40,2);
      uVar40 = FloatVectorAdd(uVar40,uVar41,2);
      uVar40 = FPToFixed(uVar40,0,0,3,0x20);
      unaff_d11 = FixedToFP(uVar40,0,0,0,0x20);
      iVar11 = (int)uVar43 * (2 - (int)pUVar25 / 3);
      pUVar36 = (UISliderStorage *)unaff_d11;
      pUStack_39c = (UISliderStorage *)unaff_r11->m_Id;
      uVar40 = FixedToFP(CONCAT44(iVar11,iVar11),0,0,0,0x20);
      pUStack_394 = (UIImage *)(unaff_r11->m_Rect).m_XMin;
      pUStack_3a4 = unaff_r11->m_Parent;
      uVar40 = FloatVectorAdd(uStack_3b0,uVar40,2);
      pUStack_398 = (UINumeric *)(unaff_r11->m_ClipRect).m_Width;
      uStack_3fc = 0;
      uVar40 = FloatVectorAdd(uVar40,uVar44,2);
      uStack_318 = in_q6._0_8_;
      uStack_310 = in_q6._8_8_;
      fVar34 = (float)unaff_d10;
      uVar40 = FPToFixed(uVar40,0,0,3,0x20);
      unaff_d9 = FixedToFP(uVar40,0,0,0,0x20);
      pUVar15 = (UISliderStorage *)unaff_d9;
      __this_13.m_Width = (float)(int)uVar43;
      __this_13.m_XMin = (float)(int)uVar42;
      __this_13.m_YMin = (float)(int)((ulonglong)uVar42 >> 0x20);
      __this_13.m_Height = (float)((ulonglong)uVar43 >> 0x20);
      pUStack_400 = (UISliderStorage *)fVar34;
      pUStack_3a0 = pUVar25;
      UnityEngine.Rect::_ctor(__this_13,left,top,width,height,&uStack_318);
      uVar40 = FixedToFP(CONCAT44(unaff_d15.y,iVar39),0,0,0,0x20);
      uVar42 = FixedToFP(CONCAT44(SUB84(unaff_d14,4),iVar38),0,0,0,0x20);
      unaff_d15 = (UnityEngine_Vector2)FloatVectorMult(uVar40,unaff_d8,2,0x20);
      unaff_d14 = FloatVectorMult(uVar42,unaff_d8,2,0x20);
      pUVar25 = pUVar16;
      pUVar13 = pUVar36;
      if (pUVar22 == (UISliderStorage *)0x0) break;
      __this_25 = (UISliderStorage *)0x0;
      pUStack_400 = (UISliderStorage *)uStack_310._4_4_;
      pUVar29 = (UISliderStorage *)0x0;
      uStack_3fc = 0;
      value.m_YMin = (float)extraout_s1_18;
      value.m_XMin = (float)extraout_s0_07;
      value.m_Width = (float)extraout_s2_12;
      value.m_Height = extraout_s3_13;
      pUStack_3a8 = pUVar22;
      UIImage::set_Rect((UIImage *)pUVar22,value,(void *)uStack_318);
      uStack_3fc = 0;
      uStack_328 = in_q6._0_8_;
      uStack_320 = in_q6._8_8_;
      __this_14.m_YMin = (float)extraout_s1_19;
      __this_14.m_XMin = (float)extraout_s0_08;
      __this_14.m_Width = (float)extraout_s2_13;
      __this_14.m_Height = extraout_s3_14;
      pUStack_400 = (UISliderStorage *)fVar34;
      UnityEngine.Rect::_ctor(__this_14,left_00,top_00,width_00,height_00,&uStack_328);
      pUVar22 = pUVar29;
      if (pUStack_3a4 == (UISliderStorage *)0x0) break;
      __this_25 = uStack_320._4_4_;
      pUStack_400 = uStack_320._4_4_;
      uStack_3fc = 0;
      value_00.m_YMin = (float)extraout_s1_20;
      value_00.m_XMin = (float)extraout_s0_09;
      value_00.m_Width = (float)extraout_s2_14;
      value_00.m_Height = extraout_s3_15;
      UIControl::set_Rect((UIControl *)pUStack_3a4,value_00,(void *)uStack_328);
      uStack_3fc = 0;
      uStack_338 = in_q6._0_8_;
      uStack_330 = in_q6._8_8_;
      __this_15.m_YMin = (float)extraout_s1_21;
      __this_15.m_XMin = (float)extraout_s0_10;
      __this_15.m_Width = (float)extraout_s2_15;
      __this_15.m_Height = extraout_s3_16;
      pUStack_400 = (UISliderStorage *)fVar34;
      UnityEngine.Rect::_ctor(__this_15,left_01,top_01,width_01,height_01,&uStack_338);
      if (pUStack_394 == (UIImage *)0x0) break;
      __this_25 = uStack_330._4_4_;
      pUStack_400 = uStack_330._4_4_;
      uStack_3fc = 0;
      value_01.m_YMin = (float)extraout_s1_22;
      value_01.m_XMin = (float)extraout_s0_11;
      value_01.m_Width = (float)extraout_s2_16;
      value_01.m_Height = extraout_s3_17;
      UIImage::set_Rect(pUStack_394,value_01,(void *)uStack_338);
      uVar40 = FloatVectorSub(unaff_d11,uStack_3c8,2,0x20);
      uVar42 = FloatVectorSub(unaff_d9,uStack_3c0,2,0x20);
      uStack_3fc = 0;
      uStack_348 = in_q6._0_8_;
      uStack_340 = in_q6._8_8_;
      __this_16.m_Width = (float)(int)uVar42;
      __this_16.m_XMin = (float)(int)uVar40;
      __this_16.m_YMin = (float)(int)((ulonglong)uVar40 >> 0x20);
      __this_16.m_Height = (float)((ulonglong)uVar42 >> 0x20);
      pUStack_400 = (UISliderStorage *)fVar34;
      UnityEngine.Rect::_ctor(__this_16,left_02,top_02,width_02,height_02,&uStack_348);
      if (pUStack_398 == (UINumeric *)0x0) break;
      __this_25 = uStack_340._4_4_;
      pUStack_400 = uStack_340._4_4_;
      value_02.m_YMin = (float)extraout_s1_23;
      value_02.m_XMin = (float)extraout_s0_12;
      value_02.m_Width = (float)extraout_s2_17;
      value_02.m_Height = extraout_s3_18;
      UINumeric::set_Rect(pUStack_398,value_02,(void *)uStack_348);
      uStack_3fc = 0;
      uStack_358 = in_q6._0_8_;
      uStack_350 = in_q6._8_8_;
      __this_17.m_YMin = (float)extraout_s1_24;
      __this_17.m_XMin = (float)extraout_s0_13;
      __this_17.m_Width = (float)extraout_s2_18;
      __this_17.m_Height = extraout_s3_19;
      pUStack_400 = (UISliderStorage *)fVar34;
      pUStack_3a4 = pUVar15;
      UnityEngine.Rect::_ctor(__this_17,left_03,top_03,width_03,height_03,&uStack_358);
      pUVar29 = pUStack_39c;
      pUVar22 = pUVar36;
      pUVar15 = pUVar16;
      if (pUStack_39c == (UISliderStorage *)0x0) break;
      pUStack_400 = (UISliderStorage *)uStack_350._4_4_;
      uStack_3fc = 0;
      value_03.m_YMin = (float)extraout_s1_25;
      value_03.m_XMin = (float)extraout_s0_14;
      value_03.m_Width = (float)extraout_s2_19;
      value_03.m_Height = extraout_s3_20;
      UIImage::set_Rect((UIImage *)pUStack_39c,value_03,(void *)uStack_358);
      __this_25 = (UISliderStorage *)&(unaff_r11->m_Rect).m_Height;
      __this_18.m_YMin = (float)extraout_s1_26;
      __this_18.m_XMin = (float)extraout_s0_15;
      __this_18.m_Width = (float)extraout_s2_20;
      __this_18.m_Height = extraout_s3_21;
      fVar35 = UnityEngine.Rect::get_width(__this_18,__this_25);
      unaff_d9._4_4_ = extraout_r0_11;
      unaff_d9._0_4_ = extraout_r0_11;
      __this_19.m_YMin = (float)extraout_s1_27;
      __this_19.m_XMin = fVar35;
      __this_19.m_Width = (float)extraout_s2_21;
      __this_19.m_Height = extraout_s3_22;
      UnityEngine.Rect::get_height(__this_19,__this_25);
      UVar1 = (UnityEngine_Vector2)FloatVectorMult(unaff_d9,unaff_d8,2,0x20);
      uVar40 = FloatVectorMult(CONCAT44(extraout_r0_12,extraout_r0_12),unaff_d8,2,0x20);
      uStack_35c = 0;
      pvStack_360 = (void *)0x0;
      UnityEngine.Vector2::_ctor
                (UVar1,(float)uVar40,(float)((ulonglong)uVar40 >> 0x20),&pvStack_360);
      UVar2.y = extraout_s1_28;
      UVar2.x = extraout_s0_16;
      UIImage::SetSize((UIImage *)pUVar29,UVar2,pvStack_360);
      pUVar13 = pUStack_3cc;
      pUVar25 = pUVar29;
      if (((void *)pUStack_3cc->m_FingerId == (void *)0x0) ||
         (pUVar8 = *(UIControl **)(pUStack_3cc->m_FingerId + 0x54), pUVar25 = pUVar36,
         pUVar8 == (UIControl *)0x0)) break;
      pUVar22 = (UISliderStorage *)UIControl::get_Id(pUVar8,(void *)0x0);
      pUVar15 = pUStack_3d0;
      if (pUStack_3a0 == pUVar22) {
        pUVar22 = pUVar16;
        if ((void *)pUVar13->m_FingerId == (void *)0x0) break;
        unaff_r11 = (UIImage *)0x0;
        __this_25 = *(UISliderStorage **)(pUVar13->m_FingerId + 0x54);
        uStack_3fc = 0;
        uStack_370 = in_q6._0_8_;
        uStack_368 = in_q6._8_8_;
        __this_20.m_YMin = (float)extraout_s1_29;
        __this_20.m_XMin = (float)extraout_s0_17;
        __this_20.m_Width = (float)extraout_s2_22;
        __this_20.m_Height = extraout_s3_23;
        pUStack_400 = (UISliderStorage *)fVar34;
        UnityEngine.Rect::_ctor(__this_20,left_04,top_04,width_04,height_04,&uStack_370);
        if (__this_25 == (UISliderStorage *)0x0) break;
        pUStack_400 = (UISliderStorage *)uStack_368._4_4_;
        uStack_3fc = 0;
        value_04.m_YMin = (float)extraout_s1_30;
        value_04.m_XMin = (float)extraout_s0_18;
        value_04.m_Width = (float)extraout_s2_23;
        value_04.m_Height = extraout_s3_24;
        UIImage::set_Rect((UIImage *)__this_25,value_04,(void *)uStack_370);
        if ((void *)pUVar13->m_FingerId == (void *)0x0) break;
        __this_25 = *(UISliderStorage **)(pUVar13->m_FingerId + 0x54);
        uStack_374 = 0;
        pvStack_378 = (void *)0x0;
        __this_00.y = extraout_s1_31;
        __this_00.x = extraout_s0_19;
        UnityEngine.Vector2::_ctor(__this_00,x_00,y_00,&pvStack_378);
        if (__this_25 == (UISliderStorage *)0x0) break;
        size.y = extraout_s1_32;
        size.x = extraout_s0_20;
        UIImage::SetSize((UIImage *)__this_25,size,pvStack_378);
        if ((void *)pUVar13->m_FingerId == (void *)0x0) break;
        __this_26 = *(UIControlVisible **)(pUVar13->m_FingerId + 0x54);
        pUVar13 = (UISliderStorage *)0x0;
        if (__this_26 == (UIControlVisible *)0x0) break;
        pUStack_400 = (UISliderStorage *)(pUVar15->m_showRect).m_Height;
        uStack_3fc = 0;
        clip_rect.m_YMin = (float)extraout_s1_33;
        clip_rect.m_XMin = (float)extraout_s0_21;
        clip_rect.m_Width = (float)extraout_s2_24;
        clip_rect.m_Height = extraout_s3_25;
        UIControlVisible::SetClip(__this_26,clip_rect,(UIImage *)(pUVar15->m_showRect).m_XMin);
      }
      UVar1 = (UnityEngine_Vector2)FPToFixed(unaff_d15,0,0,3,0x20);
      uStack_37c = 0;
      uVar3 = FPToFixed(unaff_d14,0,0,3,0x20);
      pvStack_380 = (void *)0x0;
      UnityEngine.Vector2::_ctor(UVar1,(float)uVar3,(float)(uVar3 >> 0x20),&pvStack_380);
      pUVar22 = pUStack_3a8;
      size_00.y = extraout_s1_10;
      size_00.x = extraout_s0_00;
      UIImage::SetSize((UIImage *)pUStack_3a8,size_00,pvStack_380);
      UVar2 = (UnityEngine_Vector2)FixedToFP((uVar3 << 0x20) + (uVar3 & 0xffffffff),0,0,0,0x20);
      uVar40 = FixedToFP(((longlong)UVar1 << 0x20) + (ulonglong)(uint)UVar1.x,0,0,0,0x20);
      uStack_384 = 0;
      pvStack_388 = (void *)0x0;
      UnityEngine.Vector2::_ctor
                (UVar2,(float)uVar40,(float)((ulonglong)uVar40 >> 0x20),&pvStack_388);
      __this_22 = pUStack_394;
      size_01.y = extraout_s1_11;
      size_01.x = extraout_s0_01;
      UIImage::SetSize(pUStack_394,size_01,pvStack_388);
      uStack_38c = 0;
      pvStack_390 = (void *)0x0;
      UnityEngine.Vector2::_ctor(UStack_3e0,x,y,&pvStack_390);
      __this_21 = pUStack_398;
      pUStack_400 = (UISliderStorage *)0x0;
      size_02.y = extraout_s1_12;
      size_02.x = extraout_s0_02;
      UIControlVisible::SetSpriteSize((UIControlVisible *)pUStack_398,0,size_02,pvStack_390);
      pUStack_400 = (UISliderStorage *)(pUVar15->m_showRect).m_Height;
      uStack_3fc = 0;
      clip_rect_00.m_YMin = (float)extraout_s1_13;
      clip_rect_00.m_XMin = (float)extraout_s0_03;
      clip_rect_00.m_Width = (float)extraout_s2_08;
      clip_rect_00.m_Height = extraout_s3_08;
      UIControlVisible::SetClip
                ((UIControlVisible *)pUVar22,clip_rect_00,(UIImage *)(pUVar15->m_showRect).m_XMin);
      pUStack_400 = (UISliderStorage *)(pUVar15->m_showRect).m_Height;
      uStack_3fc = 0;
      clip_rect_01.m_YMin = (float)extraout_s1_14;
      clip_rect_01.m_XMin = (float)extraout_s0_04;
      clip_rect_01.m_Width = (float)extraout_s2_09;
      clip_rect_01.m_Height = extraout_s3_09;
      UIControlVisible::SetClip
                ((UIControlVisible *)__this_22,clip_rect_01,(UIImage *)(pUVar15->m_showRect).m_XMin)
      ;
      pUStack_400 = (UISliderStorage *)(pUVar15->m_showRect).m_Height;
      uStack_3fc = 0;
      clip_rect_02.m_YMin = (float)extraout_s1_15;
      clip_rect_02.m_XMin = (float)extraout_s0_05;
      clip_rect_02.m_Width = (float)extraout_s2_10;
      clip_rect_02.m_Height = extraout_s3_10;
      UIControlVisible::SetClip
                ((UIControlVisible *)pUStack_39c,clip_rect_02,
                 (UIImage *)(pUVar15->m_showRect).m_XMin);
      pUStack_400 = (UISliderStorage *)(pUVar15->m_showRect).m_Height;
      uStack_3fc = 0;
      clip_rect_03.m_YMin = (float)extraout_s1_16;
      clip_rect_03.m_XMin = (float)extraout_s0_06;
      clip_rect_03.m_Width = (float)extraout_s2_11;
      clip_rect_03.m_Height = extraout_s3_11;
      UIControlVisible::SetClip
                ((UIControlVisible *)__this_21,clip_rect_03,(UIImage *)(pUVar15->m_showRect).m_XMin)
      ;
      pUVar25 = (UISliderStorage *)((int)&pUStack_3a0->klass + 1);
    }
  }
  uVar40 = func_0x00e899f0();
  iVar12 = (int)((ulonglong)uVar40 >> 0x20);
  iVar11 = (int)uVar40;
  uStack_404 = 0x9b31d;
  _pvStack_428 = unaff_d8;
  pUStack_420 = pUVar22;
  pUStack_41c = pUVar15;
  pUStack_418 = unaff_r11;
  pUStack_414 = __this_25;
  pUStack_410 = pUVar25;
  pUStack_40c = pUVar13;
  ppvStack_408 = &pvStack_2a8;
  if (*(int *)(iVar11 + 0x88) != 0) {
    func_0x00e97d5c(&uStack_430,0x14);
    iVar38 = (*(code *)*puStack_42c)(uStack_430);
    if (iVar38 == 0) {
      if (*(int *)(iVar11 + 0x88) != 0) {
        func_0x00e97d5c(&uStack_430,0x16);
        (*(code *)*puStack_42c)(uStack_430,iVar12);
        return;
      }
    }
    else {
      iVar38 = extraout_r2_00;
      if (iVar12 != 0) {
        iVar38 = *(int *)(iVar11 + 0x88);
      }
      if (iVar12 != 0 && iVar38 != 0) {
        unaff_d8._0_4_ = *(void **)(iVar12 + 0x40);
        func_0x00e97d5c(&uStack_430,0x14);
        __this_25 = (UISliderStorage *)(*(code *)*puStack_42c)(uStack_430);
        if (*(int *)(iVar11 + 0x88) != 0) {
          func_0x00e97d5c(&uStack_430,0x1f);
          iVar39 = (*(code *)*puStack_42c)(uStack_430,0);
          iVar38 = extraout_r2_01;
          if (iVar39 != 0) {
            iVar38 = *(int *)(iVar11 + 0x88);
          }
          if (iVar39 != 0 && iVar38 != 0) {
            if ((float)(void *)unaff_d8 <= *(float *)(iVar39 + 0x40)) {
              func_0x00e97d5c(&uStack_430,0x1d);
              __this_25 = (UISliderStorage *)0x0;
              pcVar21 = (code *)*puStack_42c;
              goto LAB_0009b47e;
            }
            pUVar22 = (UISliderStorage *)((int)&__this_25[-1].m_selectPanel + 3);
            func_0x00e97d5c(&uStack_430,0x1f);
            iVar38 = (*(code *)*puStack_42c)(uStack_430,pUVar22);
            if (iVar38 != 0) {
              if (*(float *)(iVar38 + 0x40) <= (float)(void *)unaff_d8) {
                if (*(int *)(iVar11 + 0x88) != 0) {
                  func_0x00e97d5c(&uStack_430,0x1d);
                  pcVar21 = (code *)*puStack_42c;
                  goto LAB_0009b47e;
                }
              }
              else {
                if ((int)pUVar22 < 2) {
                  __this_25 = (UISliderStorage *)0x0;
                }
                else {
                  pUVar25 = (UISliderStorage *)0x0;
                  pUVar13 = pUVar22;
                  do {
                    if (*(int *)(iVar11 + 0x88) == 0) goto LAB_0009b490;
                    __this_25 = (UISliderStorage *)((int)pUVar22 / 2);
                    func_0x00e97d5c(&uStack_430,0x1f);
                    iVar38 = (*(code *)*puStack_42c)(uStack_430,__this_25);
                    if (iVar38 == 0) goto LAB_0009b490;
                    if ((float)(void *)unaff_d8 == *(float *)(iVar38 + 0x40)) break;
                    if (NAN((float)(void *)unaff_d8) || NAN(*(float *)(iVar38 + 0x40))) {
                      pUVar13 = __this_25;
                    }
                    else {
                      pUVar25 = __this_25;
                    }
                    __this_25 = pUVar25;
                    pUVar22 = (UISliderStorage *)((int)&pUVar13->klass + (int)&__this_25->klass);
                    pUVar25 = __this_25;
                  } while (1 < (int)pUVar13 - (int)__this_25);
                }
                if (*(int *)(iVar11 + 0x88) != 0) {
                  func_0x00e97d5c(&uStack_430,0x1d);
                  __this_25 = (UISliderStorage *)((int)&__this_25->klass + 1);
                  pcVar21 = (code *)*puStack_42c;
LAB_0009b47e:
                  (*pcVar21)(uStack_430,__this_25,iVar12);
                  return;
                }
              }
            }
          }
        }
      }
    }
  }
LAB_0009b490:
  uVar40 = func_0x00e899f0();
  uStack_4f8 = (undefined4)((ulonglong)uVar40 >> 0x20);
  iStack_434 = 0x9b495;
  ppppvStack_4a4 = &pppvStack_438;
  uStack_470 = in_q6._0_8_;
  uStack_468 = in_q6._8_8_;
  puStack_49c = auStack_500;
  uVar9 = 0x141c7b8;
  uVar28 = (uint)bRam0141c7b8;
  puStack_4ac = PTR____gxx_personality_sj0_0127c070;
  puStack_4a8 = &UNK_012584a8;
  puStack_4a0 = &UNK_0009b5ff;
  uStack_490 = unaff_d8;
  UStack_488._0_8_ = unaff_d9;
  UStack_488._8_8_ = unaff_d10;
  uStack_478 = unaff_d11;
  auStack_460._0_8_ = unaff_d14;
  auStack_460._8_8_ = unaff_d15;
  pUStack_450 = pUVar22;
  iStack_44c = iVar12;
  iStack_448 = iVar11;
  pUStack_444 = __this_25;
  pUStack_440 = pUVar25;
  pUStack_43c = pUVar13;
  pppvStack_438 = &ppvStack_408;
  func_0x00e0bfbc(auStack_4c4);
  if (uVar28 == 0) {
    uVar28 = 0xffffffff;
    uStack_4c0 = 0xffffffff;
    uVar17 = func_0x00e8e7f8(0x483);
    *(undefined4 *)PTR_DAT_0127d200 = uVar17;
    uStack_4c0 = 0xffffffff;
    uVar17 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar17;
    uStack_4c0 = 0xffffffff;
    uVar17 = func_0x00e8e864(0x80000296);
    *(undefined4 *)PTR_DAT_0127d2d4 = uVar17;
    uStack_4c0 = 0xffffffff;
    uVar17 = func_0x00e8e864(0x80000297);
    *(undefined4 *)PTR_DAT_0127d1b4 = uVar17;
    uStack_4c0 = 0xffffffff;
    uVar17 = func_0x00e8e864(0x80000298);
    *(undefined4 *)PTR_DAT_0127d168 = uVar17;
    bRam0141c7b8 = 1;
  }
  uStack_4d8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_4d4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_4d0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_4dc = 0;
  pvVar19 = *(void **)((int)uVar40 + 0x84);
  if (pvVar19 == (void *)0x0) {
    uStack_4c0 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    uStack_4c0 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_4dc,pvVar19);
    puStack_4f0 = (undefined4 *)PTR_DAT_0127d168;
    puStack_4f4 = (undefined4 *)PTR_DAT_0127d1b4;
    while( true ) {
      uStack_4c0 = 3;
      bVar6 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_4dc,(void *)*puStack_4f0);
      if (!bVar6) break;
      uStack_4c0 = 4;
      pUVar10 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                          (&uStack_4dc,(void *)*puStack_4f4);
      if (pUVar10 == (UnityEngine_GUILayoutEntry *)0x0) {
        uStack_4c0 = 1;
        pUVar10 = (UnityEngine_GUILayoutEntry *)func_0x00e899f0();
      }
      uStack_4c0 = 2;
      UIControl::set_Enable((UIControl *)pUVar10,SUB41(uStack_4f8,0),(void *)0x0);
    }
    pUVar22 = (UISliderStorage *)0x0;
    uVar9 = 1;
    uVar28 = 0xffffffff;
    uStack_4ec = uStack_4dc;
    uStack_4e8 = uStack_4d8;
    uStack_4e4 = uStack_4d4;
    uStack_4e0 = uStack_4d0;
    uStack_4c0 = 0xffffffff;
    iVar38 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d200);
    if (iVar38 != 0) {
      uStack_4c0 = 0xffffffff;
      func_0x00e97d9c(&uStack_4cc,0,*(undefined4 *)PTR_DAT_0127c314);
      uStack_4c0 = 0xffffffff;
      (*(code *)*puStack_4c8)(uStack_4cc);
      func_0x00e0bfa4(auStack_4c4);
      return;
    }
  }
  uStack_4c0 = uVar28;
  func_0x00e899f0();
  uStack_4c0 = 0xffffffff;
  func_0x00085808(pUVar22);
  uStack_4c0 = 0xffffffff;
  func_0x00e0bfa0();
  pUStack_598 = (UIPanelX *)(iStack_434 << 8);
  uStack_504 = 0x9b6d1;
  pvStack_508 = pvStack_428;
  puStack_50c = puStack_42c;
  uStack_514 = uStack_430;
  ppvStack_574 = &pvStack_508;
  uStack_540 = in_q6._0_8_;
  uStack_538 = in_q6._8_8_;
  puStack_56c = (undefined1 *)&puStack_5d0;
  uVar17 = 0x141c7bc;
  piVar26 = (int *)(uint)bRam0141c7bc;
  puStack_57c = PTR____gxx_personality_sj0_0127c070;
  puStack_578 = &UNK_012584bc;
  puStack_570 = &UNK_0009b841;
  uStack_560 = unaff_d8;
  UStack_558._0_8_ = unaff_d9;
  UStack_558._8_8_ = unaff_d10;
  uStack_548 = unaff_d11;
  auStack_530._0_8_ = unaff_d14;
  auStack_530._8_8_ = unaff_d15;
  pUStack_520 = pUVar22;
  iStack_51c = iVar12;
  iStack_518 = iVar11;
  uStack_510 = uVar9;
  func_0x00e0bfbc(auStack_594);
  if (piVar26 == (int *)0x0) {
    piVar26 = (int *)0xffffffff;
    puStack_590 = (undefined4 *)0xffffffff;
    uVar9 = func_0x00e8e7f8(0x483);
    *(undefined4 *)PTR_DAT_0127d200 = uVar9;
    puStack_590 = (undefined4 *)0xffffffff;
    uVar9 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar9;
    puStack_590 = (undefined4 *)0xffffffff;
    uVar9 = func_0x00e8e864(0x80000296);
    *(undefined4 *)PTR_DAT_0127d2d4 = uVar9;
    puStack_590 = (undefined4 *)0xffffffff;
    uVar9 = func_0x00e8e864(0x80000297);
    *(undefined4 *)PTR_DAT_0127d1b4 = uVar9;
    puStack_590 = (undefined4 *)0xffffffff;
    uVar9 = func_0x00e8e864(0x80000298);
    *(undefined4 *)PTR_DAT_0127d168 = uVar9;
    bRam0141c7bc = 1;
  }
  uStack_5ac = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_5a8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_5a4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  puStack_5b0 = (undefined4 *)0x0;
  puVar24 = puStack_42c;
  if ((void *)pUStack_598[2].m_Id == (void *)0x0) {
LAB_0009b934:
    puStack_590 = (undefined4 *)0xffffffff;
    func_0x00e899f0();
LAB_0009b93e:
    puStack_590 = puVar24;
    func_0x00e899f0();
    puStack_590 = (undefined4 *)0xffffffff;
    func_0x00085808(pUVar22);
  }
  else {
    puStack_590 = (undefined4 *)0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&puStack_5b0,(void *)pUStack_598[2].m_Id)
    ;
    puStack_5c4 = (undefined4 *)PTR_DAT_0127d168;
    puStack_5c8 = (undefined4 *)PTR_DAT_0127d1b4;
    while( true ) {
      puStack_590 = (undefined4 *)0x3;
      bVar6 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&puStack_5b0,(void *)*puStack_5c4);
      if (!bVar6) break;
      puStack_590 = (undefined4 *)0x4;
      __this_27 = (UISliderStorage_UIDragPanel *)
                  System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                            (&puStack_5b0,(void *)*puStack_5c8);
      if (__this_27 == (UISliderStorage_UIDragPanel *)0x0) {
        puStack_590 = (undefined4 *)0x1;
        __this_27 = (UISliderStorage_UIDragPanel *)func_0x00e899f0();
      }
      puStack_590 = (undefined4 *)0x2;
      UISliderStorage.UIDragPanel::Clear(__this_27,(void *)0x2);
    }
    pUVar22 = (UISliderStorage *)0x0;
    piVar26 = (int *)0x1;
    puVar24 = (undefined4 *)0xffffffff;
    puStack_5c0 = puStack_5b0;
    uStack_5bc = uStack_5ac;
    uStack_5b8 = uStack_5a8;
    uStack_5b4 = uStack_5a4;
    puStack_590 = (undefined4 *)0xffffffff;
    iVar38 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d200);
    if (iVar38 == 0) goto LAB_0009b93e;
    puStack_590 = (undefined4 *)0xffffffff;
    func_0x00e97d9c(&uStack_5a0,0,*(undefined4 *)PTR_DAT_0127c314);
    puStack_590 = (undefined4 *)0xffffffff;
    (*(code *)*puStack_59c)(uStack_5a0);
    uVar17 = 1;
    if (pUStack_598[2].m_Rect.m_XMin == 0.0) goto LAB_0009b934;
    uVar17 = 0xffffffff;
    puStack_590 = (undefined4 *)0xffffffff;
    func_0x00e97d5c(&uStack_5a0,0x17);
    puStack_590 = (undefined4 *)0xffffffff;
    (*(code *)*puStack_59c)(uStack_5a0);
    if (pUStack_598[2].m_Id != 0) {
      puStack_590 = (undefined4 *)0xffffffff;
      func_0x00e97d5c(&uStack_5a0,0x17);
      puStack_590 = (undefined4 *)0xffffffff;
      (*(code *)*puStack_59c)(uStack_5a0);
      puStack_590 = (undefined4 *)0xffffffff;
      UIPanelX::Clear(pUStack_598,method_00);
      func_0x00e0bfa4(auStack_594);
      return;
    }
  }
  puStack_590 = (undefined4 *)uVar17;
  func_0x00e899f0();
  puStack_590 = (undefined4 *)0xffffffff;
  pUStack_68c = (UIPanelX *)func_0x00e0bfa0();
  puVar27 = puStack_5c0;
  pvVar19 = (void *)*piVar26;
  iStack_5e0 = piVar26[2];
  iStack_5d8 = piVar26[3];
  puVar23 = (undefined4 *)(piVar26[1] << 4);
  iStack_5e4 = piVar26[1] << 8;
  uStack_5d4 = 0x9b961;
  piStack_668 = &iStack_5d8;
  uStack_610 = in_q6._0_8_;
  uStack_608 = in_q6._8_8_;
  puStack_660 = auStackY_7e0 + 0x70;
  iStack_634 = *(int *)PTR____stack_chk_guard_0127c00c;
  puStack_638 = puStack_5c0;
  puStack_63c = puStack_5c4;
  puStack_648 = puStack_5d0;
  uStack_644 = uStack_5cc;
  puStack_640 = puStack_5c8;
  uVar9 = 0x141c7c0;
  pcVar21 = (code *)(uint)bRam0141c7c0;
  puStack_670 = PTR____gxx_personality_sj0_0127c070;
  puStack_66c = &UNK_012584d0;
  puStack_664 = &UNK_0009bf07;
  pvStack_654 = pvVar19;
  puStack_650 = extraout_r2_02;
  puStack_64c = puVar23;
  uStack_630 = unaff_d8;
  UStack_628._0_8_ = unaff_d9;
  UStack_628._8_8_ = unaff_d10;
  uStack_618 = unaff_d11;
  auStack_600._0_8_ = unaff_d14;
  auStack_600._8_8_ = unaff_d15;
  pUStack_5f0 = pUVar22;
  iStack_5ec = iVar12;
  iStack_5e8 = iVar11;
  puStack_5dc = puVar24;
  func_0x00e0bfbc(auStack_688);
  fVar34 = extraout_s0_22;
  fVar35 = extraout_s1_34;
  x_01 = extraout_s2_25;
  y_01 = extraout_s3_26;
  if (pcVar21 == (code *)0x0) {
    pcVar21 = (code *)0xffffffff;
    pcStack_684 = (code *)0xffffffff;
    uVar17 = func_0x00e8e7f8(0x483);
    *(undefined4 *)PTR_DAT_0127d200 = uVar17;
    pcStack_684 = (code *)0xffffffff;
    uVar17 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar17;
    pcStack_684 = (code *)0xffffffff;
    uVar17 = func_0x00e8e864(0x80000296);
    *(undefined4 *)PTR_DAT_0127d2d4 = uVar17;
    pcStack_684 = (code *)0xffffffff;
    uVar17 = func_0x00e8e864(0x80000297);
    *(undefined4 *)PTR_DAT_0127d1b4 = uVar17;
    pcStack_684 = (code *)0xffffffff;
    uVar17 = func_0x00e8e864(0x80000298);
    *(undefined4 *)PTR_DAT_0127d168 = uVar17;
    bRam0141c7c0 = 1;
    fVar34 = extraout_s0_23;
    fVar35 = extraout_s1_35;
    x_01 = extraout_s2_26;
    y_01 = extraout_s3_27;
  }
  uStack_6e8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_6e4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_6e0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_6b8 = 0;
  uStack_6bc = 0;
  uStack_6cc = 0;
  uStack_6dc = 0;
  uStack_6ec = 0;
  uStack_6d8 = uStack_6e8;
  uStack_6d4 = uStack_6e4;
  uStack_6d0 = uStack_6e0;
  uStack_6c8 = uStack_6e8;
  uStack_6c4 = uStack_6e4;
  uStack_6c0 = uStack_6e0;
  if (puVar27 == (undefined4 *)0x0) {
    puVar27 = (undefined4 *)0xffffffff;
    pcStack_684 = (code *)0xffffffff;
    func_0x00e97d5c(&uStack_694,4,pUStack_68c);
    pcVar21 = *(code **)pcStack_690;
    pcStack_684 = (code *)0xffffffff;
    iVar11 = (*pcVar21)(uStack_694,extraout_r2_02,puVar23);
    if (iVar11 == 1) {
      pUStack_68c[1].klass = pvVar19;
      pUStack_68c[1].monitor = extraout_r2_02;
      pUStack_68c[1].m_Parent = puVar23;
    }
  }
  else {
    if (pvVar19 != pUStack_68c[1].klass) goto LAB_0009c0f6;
    if (puVar27 == (undefined4 *)0x3) {
      *(undefined1 *)&pUStack_68c[2].m_Rect.m_YMin = 0;
      pUStack_68c[1].klass = (void *)0xffffffff;
      pvStack_6f8 = (void *)0x0;
      pvStack_6fc = (void *)0x0;
      pcStack_684 = (code *)0xffffffff;
      __this_01.y = fVar35;
      __this_01.x = fVar34;
      UnityEngine.Vector2::_ctor(__this_01,x_01,y_01,&pvStack_6fc);
      pUStack_68c[1].monitor = pvStack_6fc;
      pUStack_68c[1].m_Parent = pvStack_6f8;
    }
    else if ((puVar27 == (undefined4 *)0x1) && (*(char *)&pUStack_68c[2].m_Rect.m_YMin == '\0')) {
      puVar27 = (undefined4 *)0xffffffff;
      pcStack_684 = (code *)0xffffffff;
      a.y = fVar35;
      a.x = fVar34;
      b.y = y_01;
      b.x = x_01;
      in_stack_fffff890 = extraout_r2_02;
      UVar1 = UnityEngine.Vector2::op_Subtraction(&uStack_6f4,a,b,(void *)0x0);
      uStack_6b8 = uStack_6f0;
      uStack_6bc = uStack_6f4;
      pcStack_684 = (code *)0xffffffff;
      UnityEngine.Vector2::get_sqrMagnitude(UVar1,&uStack_6bc);
      if (100.0 < extraout_r0_13) {
        uVar40 = FloatVectorAbsolute(CONCAT44(extraout_s1_36,uStack_6bc),4);
        uVar42 = FloatVectorAbsolute(CONCAT44(extraout_r0_13,uStack_6b8),4);
        if ((float)uVar40 <= (float)uVar42) {
          uVar30 = 2;
        }
        else {
          uVar30 = 1;
        }
        *(undefined1 *)&pUStack_68c[2].m_Rect.m_YMin = uVar30;
      }
    }
  }
  cVar32 = *(char *)&pUStack_68c[2].m_Rect.m_YMin;
  if (cVar32 == '\x02') {
    if ((void *)pUStack_68c[2].m_Id != (void *)0x0) {
      pcStack_684 = (code *)0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator
                (&uStack_6ec,(void *)pUStack_68c[2].m_Id);
      puVar5 = PTR_DAT_0127d1b4;
      puVar20 = PTR_DAT_0127d168;
      do {
        do {
          pcStack_684 = (code *)0x16;
          bVar6 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                            (&uStack_6ec,*(void **)puVar20);
          if (!bVar6) goto LAB_0009c12c;
          pcStack_684 = (code *)0x17;
          pUVar10 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                              (&uStack_6ec,*(void **)puVar5);
          if (pUVar10 == (UnityEngine_GUILayoutEntry *)0x0) {
            pcStack_684 = (code *)0x12;
            func_0x00e899f0();
            pUVar10 = extraout_r2_03;
          }
          pcStack_684 = (code *)0x13;
          bVar6 = UIControl::get_Enable((UIControl *)pUVar10,(void *)0x0);
        } while (!bVar6);
        pcStack_684 = (code *)0x14;
        func_0x00e97d5c(&uStack_69c,8,pUVar10);
        puVar23 = puStack_648;
        pcStack_684 = (code *)0x15;
        in_stack_fffff890 = puStack_648;
        in_stack_fffff8a4 = pcStack_698;
        iVar11 = (**(code **)pcStack_698)(uStack_69c,pvStack_654,puStack_650,puStack_64c);
      } while (iVar11 == 0);
      puVar27 = (undefined4 *)0x1;
      pcVar21 = (code *)0x26e;
      goto LAB_0009c060;
    }
LAB_0009c16c:
    pcStack_684 = (code *)0xffffffff;
    func_0x00e899f0();
    puVar24 = extraout_r2_02;
LAB_0009c176:
    pcStack_684 = (code *)puVar24;
    func_0x00e899f0();
    pcStack_684 = (code *)0xffffffff;
    func_0x00e0bfa0();
LAB_0009c188:
    pcStack_684 = (code *)uVar9;
    func_0x00e899f0();
    pcStack_684 = (code *)0xffffffff;
    func_0x00085808(puVar24);
  }
  else {
    if (cVar32 != '\x01') {
      if (cVar32 != '\0') {
LAB_0009c0c2:
        do {
          touch.position.x = (float)puStack_650;
          touch.fingerId = (int)pvStack_654;
          touch.position.y = (float)puStack_64c;
          pcStack_684 = (code *)0xffffffff;
          touch.deltaPosition.y = (float)uStack_644;
          touch.deltaPosition.x = (float)puStack_648;
          touch.deltaTime = (float)puStack_640;
          touch.tapCount = (int)puStack_63c;
          touch.phase = (int)puStack_638;
          in_stack_fffff890 = puStack_648;
          UIPanelX::HandleInput(pUStack_68c,touch,in_stack_fffff8a4);
LAB_0009c0f6:
          do {
            func_0x00e0bfa4(auStack_688);
            if (*(int *)PTR____stack_chk_guard_0127c00c == iStack_634) {
              return;
            }
            func_0x00e0bf54();
LAB_0009c12c:
            pcVar21 = (code *)0x259;
            puVar27 = (undefined4 *)0x0;
LAB_0009c060:
            puVar24 = (undefined4 *)0x0;
            uVar9 = 0xffffffff;
            pcStack_684 = (code *)0xffffffff;
            iVar11 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d200);
            if (iVar11 == 0) goto LAB_0009c188;
            pcStack_684 = (code *)0xffffffff;
            func_0x00e97d9c(&uStack_694,0,*(undefined4 *)PTR_DAT_0127c314);
            pcStack_684 = (code *)0xffffffff;
            (**(code **)pcStack_690)(uStack_694);
            if (pcVar21 == (code *)0x259) break;
joined_r0x0009bfae:
          } while (pcVar21 == (code *)0x26e);
        } while( true );
      }
      if (pUStack_68c[1].m_Id == 0) goto LAB_0009c16c;
      puVar24 = (undefined4 *)0xffffffff;
      pcStack_684 = (code *)0xffffffff;
      func_0x00e97d5c(&uStack_694,8);
      puVar23 = puStack_638;
      uVar9 = uStack_644;
      puVar27 = puStack_648;
      pcVar21 = pcStack_690;
      pcStack_684 = (code *)0xffffffff;
      in_stack_fffff890 = puStack_648;
      in_stack_fffff8a4 = pcStack_690;
      (**(code **)pcStack_690)(uStack_694,pvStack_654,puStack_650,puStack_64c);
      if ((void *)pUStack_68c[2].m_Id == (void *)0x0) goto LAB_0009c176;
      pcStack_684 = (code *)0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator
                (&uStack_6cc,(void *)pUStack_68c[2].m_Id);
      puVar5 = PTR_DAT_0127d1b4;
      puVar20 = PTR_DAT_0127d168;
      do {
        do {
          pcStack_684 = (code *)0x5;
          bVar6 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                            (&uStack_6cc,*(void **)puVar20);
          if (!bVar6) {
            pcVar21 = (code *)0x174;
            puVar27 = (undefined4 *)0x0;
            goto LAB_0009bf54;
          }
          pcStack_684 = (code *)0x6;
          pUVar10 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                              (&uStack_6cc,*(void **)puVar5);
          if (pUVar10 == (UnityEngine_GUILayoutEntry *)0x0) {
            pcStack_684 = (code *)0x1;
            func_0x00e899f0();
            pUVar10 = extraout_r2_04;
          }
          pcStack_684 = (code *)0x2;
          bVar6 = UIControl::get_Enable((UIControl *)pUVar10,(void *)0x0);
        } while (!bVar6);
        pcStack_684 = (code *)0x3;
        func_0x00e97d5c(&uStack_6b4,8,pUVar10);
        puVar23 = puStack_648;
        pcStack_684 = (code *)0x4;
        in_stack_fffff890 = puStack_648;
        in_stack_fffff8a4 = pcStack_6b0;
        iVar11 = (**(code **)pcStack_6b0)(uStack_6b4,pvStack_654,puStack_650,puStack_64c);
      } while (iVar11 == 0);
      puVar27 = (undefined4 *)0x1;
      pcVar21 = (code *)0x26e;
LAB_0009bf54:
      puVar24 = (undefined4 *)0x0;
      uVar9 = 0xffffffff;
      uStack_70c = uStack_6cc;
      uStack_708 = uStack_6c8;
      uStack_704 = uStack_6c4;
      uStack_700 = uStack_6c0;
      pcStack_684 = (code *)0xffffffff;
      iVar11 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d200);
      if (iVar11 != 0) {
        pcStack_684 = (code *)0xffffffff;
        func_0x00e97d9c(&uStack_694,0,*(undefined4 *)PTR_DAT_0127c314);
        pcStack_684 = (code *)0xffffffff;
        (**(code **)pcStack_690)(uStack_694);
        if (pcVar21 != (code *)0x174) goto joined_r0x0009bfae;
        goto LAB_0009c0c2;
      }
      goto LAB_0009c188;
    }
    if (pUStack_68c[1].m_Id == 0) goto LAB_0009c16c;
    puVar24 = (undefined4 *)0xffffffff;
    pcStack_684 = (code *)0xffffffff;
    func_0x00e97d5c(&uStack_694,8);
    puVar23 = puStack_638;
    uVar9 = uStack_644;
    puVar27 = puStack_648;
    pcVar21 = pcStack_690;
    pcStack_684 = (code *)0xffffffff;
    in_stack_fffff890 = puStack_648;
    in_stack_fffff8a4 = pcStack_690;
    (**(code **)pcStack_690)(uStack_694,pvStack_654,puStack_650,puStack_64c);
    if ((void *)pUStack_68c[2].m_Id == (void *)0x0) goto LAB_0009c176;
    puVar27 = &uStack_71c;
    pcStack_684 = (code *)0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(puVar27,(void *)pUStack_68c[2].m_Id);
    puVar5 = PTR_DAT_0127d1b4;
    puVar20 = PTR_DAT_0127d168;
    uStack_6dc = uStack_71c;
    uStack_6d8 = uStack_718;
    uStack_6d4 = uStack_714;
    uStack_6d0 = uStack_710;
    while( true ) {
      pcStack_684 = (code *)0x10;
      bVar6 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_6dc,*(void **)puVar20);
      if (!bVar6) break;
      pcStack_684 = (code *)0x11;
      pUVar10 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                          (&uStack_6dc,*(void **)puVar5);
      if (pUVar10 == (UnityEngine_GUILayoutEntry *)0x0) {
        pcStack_684 = (code *)0x7;
        pUVar10 = (UnityEngine_GUILayoutEntry *)func_0x00e899f0();
      }
      __this_28 = (UIDragGrid *)pUVar10[1].minWidth;
      if (__this_28 == (UIDragGrid *)0x0) {
        pcStack_684 = (code *)0x8;
        __this_28 = (UIDragGrid *)func_0x00e899f0();
      }
      pcStack_684 = (code *)0x9;
      pvVar18 = UIDragGrid::GetElements(__this_28,(void *)0x0);
      if (pvVar18 == (void *)0x0) {
        pcStack_684 = (code *)0xd;
        func_0x00e899f0();
      }
      else {
        iStack_740 = 0;
      }
      while( true ) {
        pcStack_684 = (code *)0xe;
        func_0x00e97d5c(&uStack_6a4,0x14,pvVar18);
        pcStack_684 = (code *)0xf;
        iVar11 = (*(code *)*puStack_6a0)(uStack_6a4);
        if (iVar11 <= iStack_740) break;
        pcStack_684 = (code *)0xa;
        func_0x00e97d5c(&uStack_6ac,0x1f,pvVar18);
        pcStack_684 = (code *)0xb;
        iVar11 = (*(code *)*puStack_6a8)(uStack_6ac,iStack_740);
        if (iVar11 == 0) {
          pcStack_684 = (code *)0xc;
          iVar11 = func_0x00e899f0();
        }
        *(undefined1 *)(iVar11 + 0x18) = 0;
        iStack_740 = iStack_740 + 1;
      }
    }
    puVar24 = (undefined4 *)0x0;
    uVar9 = 1;
    pcVar21 = (code *)0xffffffff;
    pcStack_684 = (code *)0xffffffff;
    iVar11 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d200);
    if (iVar11 != 0) {
      pcStack_684 = (code *)0xffffffff;
      func_0x00e97d9c(&uStack_694,0,*(undefined4 *)PTR_DAT_0127c314);
      pcStack_684 = (code *)0xffffffff;
      (**(code **)pcStack_690)(uStack_694);
      goto LAB_0009c0c2;
    }
  }
  pcStack_684 = pcVar21;
  pUVar25 = (UISliderStorage *)func_0x00e899f0();
  pUVar7 = (UIScroller *)*extraout_r2_05;
  uStackY_778 = extraout_r2_05[2];
  puVar33 = extraout_r2_05 + 3;
  iVar11 = extraout_r3_01 << 4;
  iStackY_77c = extraout_r3_01 << 0x17;
  uStackY_774 = 0x9c1a1;
  uVar17 = 0x141c7c4;
  uVar40 = CONCAT44(iVar11,iVar11);
  uStackY_79c = unaff_d8;
  uStackY_794 = unaff_d10;
  puStackY_78c = puVar24;
  puStackY_788 = puVar23;
  puStackY_784 = puVar27;
  uStackY_780 = uVar9;
  if (cRam0141c7c4 == '\0') {
    uVar9 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar9;
    cRam0141c7c4 = '\x01';
  }
  uVar42 = CONCAT44(SUB84(unaff_d8,4),in_stack_fffff890);
  puStackY_7ac = in_stack_fffff890;
  if (pUVar7 == pUVar25->m_scroller) {
    if (puVar33 == (undefined4 *)0x3) {
      if (pUVar25->m_PropsPanels != (void *)0x0) {
        func_0x00e97d5c(&uStackY_7a4,0x14);
        uVar9 = (*(code *)*puStackY_7a0)(uStackY_7a4);
        uVar43 = FixedToFP(CONCAT44(uVar9,uVar9),0,0,0,0x20);
        uVar17 = func_0x00e0bf50((int)uVar43,(int)((ulonglong)uVar43 >> 0x20),iVar11,(int)uVar43);
        if (pUVar25->m_Parent != (void *)0x0) {
          uVar40 = func_0x00e97d9c(&uStackY_7a4,1,*(undefined4 *)PTR_DAT_0127d394);
          puStackY_7a8 = puStackY_7a0;
          (*(code *)*puStackY_7a0)
                    ((int)uVar40,(int)((ulonglong)uVar40 >> 0x20),uStackY_7a4,pUVar25,1,uVar17);
          SetAllEnable(pUVar25,false,method_02);
          uVar40 = FPToFixed(CONCAT44(uVar17,uVar17),0,0,3,0x20);
          SetEnable(pUVar25,(int)uVar40,true,method_03);
          pUVar25->m_selectPanel = (int)uVar40;
          return;
        }
      }
      goto LAB_0009c420;
    }
  }
  else {
    if (puVar33 == (undefined4 *)0x3) {
      if (pUVar25->m_Parent == (void *)0x0) goto LAB_0009c420;
      iVar11 = pUVar25->m_selectPanel;
      func_0x00e97d9c(&uStackY_7a4,1,*(undefined4 *)PTR_DAT_0127d394);
      iVar11 = iVar11 * 9;
      uVar9 = 2;
      uVar43 = FixedToFP(CONCAT44(iVar11,iVar11),0,0,0,0x20);
      pcVar21 = (code *)*puStackY_7a0;
      puStackY_7a8 = puStackY_7a0;
      uVar40 = FloatVectorAdd(uVar43,uVar40,2);
      iVar11 = (int)uVar40;
      uVar40 = FloatVectorAdd(uVar43,uVar42,2);
      puStackY_7ac = (undefined4 *)uVar40;
    }
    else {
      switch(extraout_r2_05) {
      case (undefined4 *)0xfffffff4:
        if (pUVar25->m_Parent == (void *)0x0) {
LAB_0009c420:
          puVar24 = (undefined4 *)func_0x00e899f0();
          uStackY_7b0 = 0x9c425;
          uStackY_7f0 = in_q6._0_8_;
          uStackY_7e8 = in_q6._8_8_;
          puStackY_81c = auStackY_890;
          uVar28 = (uint)bRam0141c7c8;
          puStackY_82c = PTR____gxx_personality_sj0_0127c070;
          puStackY_828 = &UNK_0125850c;
          puStackY_820 = &UNK_0009c5eb;
          ppuStackY_824 = &puStackY_7b4;
          uStackY_810 = uVar42;
          UStackY_808._0_8_ = unaff_d9;
          UStackY_808._8_8_ = uVar40;
          uStackY_7f8 = unaff_d11;
          auStackY_7e0._0_8_ = unaff_d14;
          auStackY_7e0._8_8_ = unaff_d15;
          pUStackY_7cc = pUVar25;
          iStackY_7c8 = iVar11;
          pvStackY_7c4 = pvVar19;
          pUStackY_7c0 = pUVar7;
          uStackY_7bc = uVar17;
          puStackY_7b8 = puVar33;
          puStackY_7b4 = &uStackY_778;
          func_0x00e0bfbc(auStackY_844);
          if (uVar28 == 0) {
            uVar28 = 0xffffffff;
            uStackY_840 = 0xffffffff;
            uVar9 = func_0x00e8e7f8(0x483);
            *(undefined4 *)PTR_DAT_0127d200 = uVar9;
            uStackY_840 = 0xffffffff;
            uVar9 = func_0x00e8e7f8(7);
            *(undefined4 *)PTR_DAT_0127c314 = uVar9;
            uStackY_840 = 0xffffffff;
            uVar9 = func_0x00e8e864(0x80000296);
            *(undefined4 *)PTR_DAT_0127d2d4 = uVar9;
            uStackY_840 = 0xffffffff;
            uVar9 = func_0x00e8e864(0x80000297);
            *(undefined4 *)PTR_DAT_0127d1b4 = uVar9;
            uStackY_840 = 0xffffffff;
            uVar9 = func_0x00e8e864(0x80000298);
            *(undefined4 *)PTR_DAT_0127d168 = uVar9;
            bRam0141c7c8 = 1;
          }
          uStackY_858 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
          uStackY_854 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
          uStackY_850 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
          puVar27 = &uStackY_85c;
          uStackY_85c = 0;
          puVar23 = puVar24 + 0x21;
          if ((void *)*puVar23 == (void *)0x0) {
            uStackY_840 = 0xffffffff;
            func_0x00e899f0();
            uStackY_840 = 0xffffffff;
            func_0x00e0bfa0();
          }
          else {
            puVar24 = &uStackY_86c;
            uStackY_840 = 0xffffffff;
            System.Collections.Generic.List<Cookie>::GetEnumerator(puVar24,(void *)*puVar23);
            uStackY_85c = uStackY_86c;
            uStackY_858 = uStackY_868;
            uStackY_854 = uStackY_864;
            uStackY_850 = uStackY_860;
            puStackY_880 = (undefined4 *)PTR_DAT_0127d168;
            puStackY_888 = (undefined4 *)PTR_DAT_0127d1b4;
            while( true ) {
              uStackY_840 = 8;
              bVar6 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                                (&uStackY_85c,(void *)*puStackY_880);
              if (!bVar6) break;
              uStackY_840 = 9;
              pUVar10 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                                  (&uStackY_85c,(void *)*puStackY_888);
              if (pUVar10 == (UnityEngine_GUILayoutEntry *)0x0) {
                uStackY_840 = 1;
                pUVar10 = (UnityEngine_GUILayoutEntry *)func_0x00e899f0();
              }
              uVar40 = CONCAT44(pUVar10[1].minWidth,pUVar10);
              if (pUVar10[1].minWidth == 0.0) {
                uStackY_840 = 2;
                uVar40 = func_0x00e899f0();
              }
              iStackY_884 = (int)uVar40;
              pUVar8 = *(UIControl **)((int)((ulonglong)uVar40 >> 0x20) + 0x54);
              if (pUVar8 == (UIControl *)0x0) {
                uStackY_840 = 3;
                pUVar8 = (UIControl *)func_0x00e899f0();
              }
              uStackY_840 = 4;
              UIControl::set_Visible(pUVar8,false,(void *)0x0);
              iVar11 = *(int *)(iStackY_884 + 0x3c);
              if (iVar11 == 0) {
                uStackY_840 = 5;
                iVar11 = func_0x00e899f0();
              }
              pUVar8 = *(UIControl **)(iVar11 + 0x54);
              if (pUVar8 == (UIControl *)0x0) {
                uStackY_840 = 6;
                pUVar8 = (UIControl *)func_0x00e899f0();
              }
              uStackY_840 = 7;
              UIControl::set_Id(pUVar8,-1,(void *)0x0);
            }
            pUVar25 = (UISliderStorage *)0x0;
            puVar27 = (undefined4 *)0x1;
            uVar28 = 0xffffffff;
            uStackY_87c = uStackY_85c;
            uStackY_878 = uStackY_858;
            uStackY_874 = uStackY_854;
            uStackY_870 = uStackY_850;
            uStackY_840 = 0xffffffff;
            iVar11 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d200);
            if (iVar11 != 0) {
              uStackY_840 = 0xffffffff;
              func_0x00e97d9c(&uStackY_84c,0,*(undefined4 *)PTR_DAT_0127c314);
              uStackY_840 = 0xffffffff;
              (*(code *)*puStackY_848)(uStackY_84c);
              func_0x00e0bfa4(auStackY_844);
              return;
            }
          }
          uStackY_840 = uVar28;
          func_0x00e899f0();
          uStackY_840 = 0xffffffff;
          uVar40 = func_0x00085808(pUVar25);
          pvVar19 = (void *)((ulonglong)uVar40 >> 0x20);
          puVar23 = (undefined4 *)uVar40;
          *puVar23 = puVar24;
          puVar23[1] = puVar27;
          puVar23[2] = &puStackY_7b4;
          iStackY_89c = uVar28 << 5;
          uStackY_894 = 0x9c6c3;
          puStackY_8a4 = puVar24;
          puStackY_8a0 = puVar27;
          ppuStackY_898 = &puStackY_7b4;
          ClearSelected((UISliderStorage *)(puVar23 + 3),pvVar19);
          if (puVar23[0x24] != 0) {
            func_0x00e97d5c(&uStackY_8ac,0x1f);
            iVar11 = (*(code *)*puStackY_8a8)(uStackY_8ac,(int)pvVar19 / 9);
            if (iVar11 != 0) {
              iVar11 = *(int *)(iVar11 + 0x3c);
              pUVar8 = (UIControl *)0x0;
              if (iVar11 != 0) {
                pUVar8 = *(UIControl **)(iVar11 + 0x54);
              }
              if ((iVar11 != 0 && pUVar8 != (UIControl *)0x0) &&
                 (UIControl::set_Visible(pUVar8,true,(void *)0x0), puVar23[0x24] != 0)) {
                func_0x00e97d5c(&uStackY_8ac,0x1f);
                iVar11 = (*(code *)*puStackY_8a8)(uStackY_8ac,(int)pvVar19 / 9);
                if (iVar11 != 0) {
                  iVar11 = *(int *)(iVar11 + 0x3c);
                  pUVar8 = (UIControl *)0x0;
                  if (iVar11 != 0) {
                    pUVar8 = *(UIControl **)(iVar11 + 0x54);
                  }
                  if (iVar11 != 0 && pUVar8 != (UIControl *)0x0) {
                    UIControl::set_Id(pUVar8,(int)pvVar19 % 9,(void *)0x0);
                    return;
                  }
                }
              }
            }
          }
          pUVar8 = (UIControl *)func_0x00e899f0();
          if (cRam0141c7cc == '\x01') {
            uVar9 = *(undefined4 *)PTR_DAT_0127d3b0;
          }
          else {
            uVar9 = func_0x00e8e7f8(0x3c6);
            *(undefined4 *)PTR_DAT_0127d3b0 = uVar9;
            cRam0141c7cc = '\x01';
          }
          uVar40 = func_0x00e919f4(uVar9);
          UIScroller::_ctor((UIScroller *)uVar40,(void *)((ulonglong)uVar40 >> 0x20));
          pUVar8[1].m_Parent = (UIScroller *)uVar40;
          if (cRam0141c68c == '\x01') {
            uVar9 = *(undefined4 *)PTR_DAT_0127c98c;
          }
          else {
            uVar9 = func_0x00e8e7f8(0xd0);
            *(undefined4 *)PTR_DAT_0127c98c = uVar9;
            cRam0141c68c = '\x01';
          }
          __this_23 = (System_Collections_ArrayList *)func_0x00e919f4(uVar9);
          System.Collections.ArrayList::_ctor(__this_23,(void *)0x0);
          pUVar8[1].klass = __this_23;
          UIControl::_ctor(pUVar8,(void *)0x0);
          UIControl::set_Visible(pUVar8,false,(void *)0x0);
          pUVar8->m_Enable = false;
          return;
        }
        iVar11 = pUVar25->m_selectPanel;
        func_0x00e97d9c(&uStackY_7a4,1,*(undefined4 *)PTR_DAT_0127d394);
        iVar11 = iVar11 * 9;
        uVar9 = 6;
        uVar42 = FixedToFP(CONCAT44(iVar11,iVar11),0,0,0,0x20);
        pcVar21 = (code *)*puStackY_7a0;
        puStackY_7a8 = puStackY_7a0;
        uVar40 = FloatVectorAdd(uVar42,uVar40,2);
        iVar11 = (int)uVar40;
        break;
      case (undefined4 *)0xfffffff5:
        if (pUVar25->m_Parent == (void *)0x0) goto LAB_0009c420;
        iVar11 = pUVar25->m_selectPanel;
        func_0x00e97d9c(&uStackY_7a4,1,*(undefined4 *)PTR_DAT_0127d394);
        iVar11 = iVar11 * 9;
        uVar9 = 4;
        uVar42 = FixedToFP(CONCAT44(iVar11,iVar11),0,0,0,0x20);
        pcVar21 = (code *)*puStackY_7a0;
        puStackY_7a8 = puStackY_7a0;
        uVar40 = FloatVectorAdd(uVar42,uVar40,2);
        iVar11 = (int)uVar40;
        break;
      case (undefined4 *)0xfffffff6:
        if (pUVar25->m_Parent == (void *)0x0) goto LAB_0009c420;
        uVar40 = func_0x00e97d9c(&uStackY_7a4,1,*(undefined4 *)PTR_DAT_0127d394);
        uVar9 = 5;
        pcVar21 = (code *)*puStackY_7a0;
        puStackY_7a8 = puStackY_7a0;
        break;
      default:
        goto LAB_0009c340;
      case (undefined4 *)0xfffffff8:
        if (pUVar25->m_Parent == (void *)0x0) goto LAB_0009c420;
        iVar11 = pUVar25->m_selectPanel;
        func_0x00e97d9c(&uStackY_7a4,1,*(undefined4 *)PTR_DAT_0127d394);
        iVar11 = iVar11 * 9;
        uVar9 = 3;
        uVar43 = FixedToFP(CONCAT44(iVar11,iVar11),0,0,0,0x20);
        pcVar21 = (code *)*puStackY_7a0;
        puStackY_7a8 = puStackY_7a0;
        uVar40 = FloatVectorAdd(uVar43,uVar40,2);
        iVar11 = (int)uVar40;
        uVar40 = FloatVectorAdd(uVar43,uVar42,2);
        puStackY_7ac = (undefined4 *)uVar40;
      }
    }
    (*pcVar21)((int)uVar40,(int)((ulonglong)uVar40 >> 0x20),uStackY_7a4,pUVar25,uVar9,iVar11);
  }
LAB_0009c340:
  return;
}



// void UISliderStorage__SetEnable (UISliderStorage_o* __this, int32_t index, bool enable, const MethodInfo* method);
// RVA 0x964c8

/* WARNING: Removing unreachable block (ram,0x0009a99a) */
/* WARNING: Removing unreachable block (ram,0x0009c03a) */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderStorage::SetEnable(UISliderStorage *__this,int index,bool enable,void *method)

{
  UITouchInner touch;
  UnityEngine_Vector2 __this_00;
  UnityEngine_Vector2 size;
  UnityEngine_Vector2 a;
  UnityEngine_Vector2 __this_01;
  UnityEngine_Vector2 size_00;
  UnityEngine_Vector2 size_01;
  UnityEngine_Vector2 size_02;
  UnityEngine_Rect __this_02;
  UnityEngine_Rect __this_03;
  UnityEngine_Rect __this_04;
  UnityEngine_Rect __this_05;
  UnityEngine_Rect __this_06;
  UnityEngine_Rect __this_07;
  UnityEngine_Rect __this_08;
  UnityEngine_Rect __this_09;
  UnityEngine_Rect __this_10;
  UnityEngine_Rect __this_11;
  UnityEngine_Rect __this_12;
  UnityEngine_Rect __this_13;
  UnityEngine_Rect value;
  UnityEngine_Rect __this_14;
  UnityEngine_Rect value_00;
  UnityEngine_Rect __this_15;
  UnityEngine_Rect value_01;
  UnityEngine_Rect __this_16;
  UnityEngine_Rect value_02;
  UnityEngine_Rect __this_17;
  UnityEngine_Rect value_03;
  UnityEngine_Rect __this_18;
  UnityEngine_Rect __this_19;
  UnityEngine_Rect __this_20;
  UnityEngine_Rect value_04;
  UnityEngine_Rect clip_rect;
  UnityEngine_Rect clip_rect_00;
  UnityEngine_Rect clip_rect_01;
  UnityEngine_Rect clip_rect_02;
  UnityEngine_Rect clip_rect_03;
  UnityEngine_Vector2 b;
  UnityEngine_Vector2 UVar1;
  UnityEngine_Vector2 UVar2;
  ulonglong uVar3;
  undefined1 auVar4 [16];
  undefined *puVar5;
  UINumeric *__this_21;
  UIImage *__this_22;
  bool bVar6;
  System_Collections_ArrayList *__this_23;
  UIControl *pUVar7;
  UIPanelX *__this_24;
  undefined4 uVar8;
  UnityEngine_GUILayoutEntry *pUVar9;
  int iVar10;
  int iVar11;
  UISliderStorage *pUVar12;
  void *extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  undefined4 extraout_r0_02;
  UIScroller *pUVar13;
  UIScroller *pUVar14;
  undefined4 extraout_r0_03;
  float extraout_r0_04;
  undefined4 extraout_r0_05;
  undefined4 extraout_r0_06;
  undefined4 extraout_r0_07;
  undefined4 extraout_r0_08;
  undefined4 extraout_r0_09;
  float extraout_r0_10;
  UISliderStorage *pUVar15;
  UISliderStorage *pUVar16;
  UISliderStorage *__this_25;
  float extraout_r0_11;
  undefined4 extraout_r0_12;
  UIControlVisible *__this_26;
  undefined4 uVar17;
  UISliderStorage_UIDragPanel *__this_27;
  float extraout_r0_13;
  UIDragGrid *__this_28;
  void *pvVar18;
  undefined *extraout_r1;
  void *pvVar19;
  undefined *extraout_r1_00;
  undefined *puVar20;
  UISliderStorage *extraout_r1_01;
  void *method_00;
  code *pcVar21;
  code *extraout_r2;
  void *method_01;
  UISliderStorage *pUVar22;
  int extraout_r2_00;
  int extraout_r2_01;
  undefined4 *extraout_r2_02;
  UnityEngine_GUILayoutEntry *extraout_r2_03;
  UnityEngine_GUILayoutEntry *extraout_r2_04;
  undefined4 *extraout_r2_05;
  void *method_02;
  int extraout_r3;
  int extraout_r3_00;
  undefined4 *puVar23;
  int extraout_r3_01;
  void *method_03;
  undefined4 *puVar24;
  UISliderStorage *pUVar25;
  UnityEngine_Rect *method_04;
  int *piVar26;
  undefined4 *puVar27;
  uint uVar28;
  undefined4 unaff_r8;
  UISliderStorage *pUVar29;
  UIImage *unaff_r10;
  UIImage *unaff_r11;
  undefined1 uVar30;
  char cVar31;
  char cVar32;
  undefined4 *puVar33;
  float value_05;
  float fVar34;
  float value_06;
  float extraout_s0;
  float extraout_s0_00;
  float extraout_s0_01;
  float extraout_s0_02;
  undefined4 extraout_s0_03;
  undefined4 extraout_s0_04;
  undefined4 extraout_s0_05;
  undefined4 extraout_s0_06;
  undefined4 extraout_s0_07;
  undefined4 extraout_s0_08;
  undefined4 extraout_s0_09;
  undefined4 extraout_s0_10;
  undefined4 extraout_s0_11;
  undefined4 extraout_s0_12;
  undefined4 extraout_s0_13;
  undefined4 extraout_s0_14;
  undefined4 extraout_s0_15;
  float fVar35;
  float extraout_s0_16;
  undefined4 extraout_s0_17;
  undefined4 extraout_s0_18;
  float extraout_s0_19;
  float extraout_s0_20;
  undefined4 extraout_s0_21;
  float extraout_s0_22;
  float extraout_s0_23;
  float min;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  float min_00;
  undefined4 extraout_s1_03;
  undefined4 extraout_s1_04;
  undefined4 extraout_s1_05;
  undefined4 extraout_s1_06;
  undefined4 extraout_s1_07;
  undefined4 extraout_s1_08;
  float extraout_s1_09;
  float extraout_s1_10;
  float extraout_s1_11;
  float extraout_s1_12;
  undefined4 extraout_s1_13;
  undefined4 extraout_s1_14;
  undefined4 extraout_s1_15;
  undefined4 extraout_s1_16;
  undefined4 extraout_s1_17;
  undefined4 extraout_s1_18;
  undefined4 extraout_s1_19;
  undefined4 extraout_s1_20;
  undefined4 extraout_s1_21;
  undefined4 extraout_s1_22;
  undefined4 extraout_s1_23;
  undefined4 extraout_s1_24;
  undefined4 extraout_s1_25;
  undefined4 extraout_s1_26;
  undefined4 extraout_s1_27;
  float extraout_s1_28;
  undefined4 extraout_s1_29;
  undefined4 extraout_s1_30;
  float extraout_s1_31;
  float extraout_s1_32;
  undefined4 extraout_s1_33;
  float extraout_s1_34;
  float extraout_s1_35;
  undefined4 extraout_s1_36;
  float max;
  undefined4 extraout_s2;
  undefined4 extraout_s2_00;
  undefined4 extraout_s2_01;
  undefined4 extraout_s2_02;
  float max_00;
  undefined4 extraout_s2_03;
  undefined4 extraout_s2_04;
  float extraout_s2_05;
  undefined4 extraout_s2_06;
  float extraout_s2_07;
  float scaleFactor;
  float x;
  undefined4 extraout_s2_08;
  undefined4 extraout_s2_09;
  undefined4 extraout_s2_10;
  undefined4 extraout_s2_11;
  undefined4 extraout_s2_12;
  undefined4 extraout_s2_13;
  undefined4 extraout_s2_14;
  undefined4 extraout_s2_15;
  undefined4 extraout_s2_16;
  undefined4 extraout_s2_17;
  undefined4 extraout_s2_18;
  undefined4 extraout_s2_19;
  undefined4 extraout_s2_20;
  undefined4 extraout_s2_21;
  undefined4 extraout_s2_22;
  undefined4 extraout_s2_23;
  float x_00;
  undefined4 extraout_s2_24;
  float extraout_s2_25;
  float extraout_s2_26;
  float x_01;
  float extraout_s3;
  float extraout_s3_00;
  float extraout_s3_01;
  float extraout_s3_02;
  float extraout_s3_03;
  float extraout_s3_04;
  float extraout_s3_05;
  float extraout_s3_06;
  float extraout_s3_07;
  float y;
  float extraout_s3_08;
  float extraout_s3_09;
  float extraout_s3_10;
  float extraout_s3_11;
  undefined4 extraout_s3_12;
  float extraout_s3_13;
  float extraout_s3_14;
  float extraout_s3_15;
  float extraout_s3_16;
  float extraout_s3_17;
  float extraout_s3_18;
  float extraout_s3_19;
  float extraout_s3_20;
  float extraout_s3_21;
  float extraout_s3_22;
  float extraout_s3_23;
  float extraout_s3_24;
  float y_00;
  float extraout_s3_25;
  float extraout_s3_26;
  float extraout_s3_27;
  float y_01;
  float left;
  float left_00;
  float left_01;
  float left_02;
  float left_03;
  float left_04;
  undefined4 extraout_s5;
  float top;
  float top_00;
  float top_01;
  float top_02;
  float top_03;
  float top_04;
  float width;
  float width_00;
  float width_01;
  float width_02;
  float width_03;
  float width_04;
  float height;
  float height_00;
  float height_01;
  float height_02;
  float height_03;
  float height_04;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  UISliderStorage *pUVar36;
  undefined8 unaff_d11;
  undefined1 in_q6 [16];
  undefined1 auVar37 [16];
  int iVar38;
  undefined8 unaff_d14;
  int iVar39;
  UnityEngine_Vector2 unaff_d15;
  undefined8 uVar40;
  undefined8 uVar41;
  undefined8 uVar42;
  undefined8 uVar43;
  undefined8 uVar44;
  undefined4 uStackY_89c;
  undefined4 *puStackY_898;
  undefined4 *puStackY_894;
  undefined4 *puStackY_890;
  int iStackY_88c;
  undefined4 **ppuStackY_888;
  undefined4 uStackY_884;
  undefined1 auStackY_880 [8];
  undefined4 *puStackY_878;
  int iStackY_874;
  undefined4 *puStackY_870;
  undefined4 uStackY_86c;
  undefined4 uStackY_868;
  undefined4 uStackY_864;
  undefined4 uStackY_860;
  undefined4 uStackY_85c;
  undefined4 uStackY_858;
  undefined4 uStackY_854;
  undefined4 uStackY_850;
  undefined4 uStackY_84c;
  undefined4 uStackY_848;
  undefined4 uStackY_844;
  undefined4 uStackY_840;
  undefined4 uStackY_83c;
  undefined4 *puStackY_838;
  undefined1 auStackY_834 [4];
  uint uStackY_830;
  undefined *puStackY_81c;
  undefined *puStackY_818;
  undefined4 **ppuStackY_814;
  undefined *puStackY_810;
  undefined1 *puStackY_80c;
  undefined8 uStackY_800;
  UnityEngine_Rect UStackY_7f8;
  undefined8 uStackY_7e8;
  undefined8 uStackY_7e0;
  undefined8 uStackY_7d8;
  undefined1 auStackY_7d0 [20];
  UISliderStorage *pUStackY_7bc;
  int iStackY_7b8;
  void *pvStackY_7b4;
  UIScroller *pUStackY_7b0;
  undefined4 uStackY_7ac;
  undefined4 *puStackY_7a8;
  undefined4 *puStackY_7a4;
  undefined4 uStackY_7a0;
  undefined4 *puStackY_79c;
  undefined4 *puStackY_798;
  undefined4 uStackY_794;
  undefined4 *puStackY_790;
  undefined8 uStackY_78c;
  undefined8 uStackY_784;
  undefined4 *puStackY_77c;
  undefined4 *puStackY_778;
  undefined4 *puStackY_774;
  undefined4 uStackY_770;
  int iStackY_76c;
  undefined4 uStackY_768;
  undefined4 uStackY_764;
  undefined4 *in_stack_fffff8a0;
  code *in_stack_fffff8b4;
  int iStack_730;
  undefined4 uStack_70c;
  undefined4 uStack_708;
  undefined4 uStack_704;
  undefined4 uStack_700;
  undefined4 uStack_6fc;
  undefined4 uStack_6f8;
  undefined4 uStack_6f4;
  undefined4 uStack_6f0;
  void *pvStack_6ec;
  void *pvStack_6e8;
  undefined4 uStack_6e4;
  undefined4 uStack_6e0;
  undefined4 uStack_6dc;
  undefined4 uStack_6d8;
  undefined4 uStack_6d4;
  undefined4 uStack_6d0;
  undefined4 uStack_6cc;
  undefined4 uStack_6c8;
  undefined4 uStack_6c4;
  undefined4 uStack_6c0;
  undefined4 uStack_6bc;
  undefined4 uStack_6b8;
  undefined4 uStack_6b4;
  undefined4 uStack_6b0;
  undefined4 uStack_6ac;
  undefined4 uStack_6a8;
  undefined4 uStack_6a4;
  code *pcStack_6a0;
  undefined4 uStack_69c;
  undefined4 *puStack_698;
  undefined4 uStack_694;
  undefined4 *puStack_690;
  undefined4 uStack_68c;
  code *pcStack_688;
  undefined4 uStack_684;
  code *pcStack_680;
  UIPanelX *pUStack_67c;
  undefined1 auStack_678 [4];
  code *pcStack_674;
  undefined *puStack_660;
  undefined *puStack_65c;
  int *piStack_658;
  undefined *puStack_654;
  undefined1 *puStack_650;
  void *pvStack_644;
  undefined4 *puStack_640;
  undefined4 *puStack_63c;
  undefined4 *puStack_638;
  undefined4 uStack_634;
  undefined4 *puStack_630;
  undefined4 *puStack_62c;
  undefined4 *puStack_628;
  int iStack_624;
  undefined8 uStack_620;
  UnityEngine_Rect UStack_618;
  undefined8 uStack_608;
  undefined8 uStack_600;
  undefined8 uStack_5f8;
  undefined1 auStack_5f0 [16];
  UISliderStorage *pUStack_5e0;
  int iStack_5dc;
  int iStack_5d8;
  int iStack_5d4;
  int iStack_5d0;
  undefined4 *puStack_5cc;
  int iStack_5c8;
  undefined4 uStack_5c4;
  undefined4 *puStack_5c0;
  undefined4 uStack_5bc;
  undefined4 *puStack_5b8;
  undefined4 *puStack_5b4;
  undefined4 *puStack_5b0;
  undefined4 uStack_5ac;
  undefined4 uStack_5a8;
  undefined4 uStack_5a4;
  undefined4 *puStack_5a0;
  undefined4 uStack_59c;
  undefined4 uStack_598;
  undefined4 uStack_594;
  undefined4 uStack_590;
  undefined4 *puStack_58c;
  UIPanelX *pUStack_588;
  undefined1 auStack_584 [4];
  undefined4 *puStack_580;
  undefined *puStack_56c;
  undefined *puStack_568;
  void **ppvStack_564;
  undefined *puStack_560;
  undefined1 *puStack_55c;
  undefined8 uStack_550;
  UnityEngine_Rect UStack_548;
  undefined8 uStack_538;
  undefined8 uStack_530;
  undefined8 uStack_528;
  undefined1 auStack_520 [16];
  UISliderStorage *pUStack_510;
  int iStack_50c;
  int iStack_508;
  undefined4 uStack_504;
  undefined4 uStack_500;
  undefined4 *puStack_4fc;
  void *pvStack_4f8;
  undefined4 uStack_4f4;
  undefined1 auStack_4f0 [8];
  undefined4 uStack_4e8;
  undefined4 *puStack_4e4;
  undefined4 *puStack_4e0;
  undefined4 uStack_4dc;
  undefined4 uStack_4d8;
  undefined4 uStack_4d4;
  undefined4 uStack_4d0;
  undefined4 uStack_4cc;
  undefined4 uStack_4c8;
  undefined4 uStack_4c4;
  undefined4 uStack_4c0;
  undefined4 uStack_4bc;
  undefined4 *puStack_4b8;
  undefined1 auStack_4b4 [4];
  uint uStack_4b0;
  undefined *puStack_49c;
  undefined *puStack_498;
  void ****ppppvStack_494;
  undefined *puStack_490;
  undefined1 *puStack_48c;
  undefined8 uStack_480;
  UnityEngine_Rect UStack_478;
  undefined8 uStack_468;
  undefined8 uStack_460;
  undefined8 uStack_458;
  undefined1 auStack_450 [16];
  UISliderStorage *pUStack_440;
  int iStack_43c;
  int iStack_438;
  UISliderStorage *pUStack_434;
  UISliderStorage *pUStack_430;
  UISliderStorage *pUStack_42c;
  void ***pppvStack_428;
  int iStack_424;
  undefined4 uStack_420;
  undefined4 *puStack_41c;
  void *pvStack_418;
  UISliderStorage *pUStack_410;
  UISliderStorage *pUStack_40c;
  UIImage *pUStack_408;
  UISliderStorage *pUStack_404;
  UISliderStorage *pUStack_400;
  UISliderStorage *pUStack_3fc;
  void **ppvStack_3f8;
  undefined4 uStack_3f4;
  UISliderStorage *pUStack_3f0;
  undefined4 uStack_3ec;
  UnityEngine_Vector2 UStack_3d0;
  UISliderStorage *pUStack_3c4;
  UISliderStorage *pUStack_3c0;
  UISliderStorage *pUStack_3bc;
  undefined8 uStack_3b8;
  undefined8 uStack_3b0;
  undefined8 uStack_3a8;
  undefined8 uStack_3a0;
  UISliderStorage *pUStack_398;
  UISliderStorage *pUStack_394;
  UISliderStorage *pUStack_390;
  UISliderStorage *pUStack_38c;
  UINumeric *pUStack_388;
  UIImage *pUStack_384;
  void *pvStack_380;
  undefined4 uStack_37c;
  void *pvStack_378;
  undefined4 uStack_374;
  void *pvStack_370;
  undefined4 uStack_36c;
  void *pvStack_368;
  undefined4 uStack_364;
  undefined8 uStack_360;
  undefined8 uStack_358;
  void *pvStack_350;
  undefined4 uStack_34c;
  undefined8 uStack_348;
  undefined8 uStack_340;
  undefined8 uStack_338;
  undefined8 uStack_330;
  undefined8 uStack_328;
  undefined8 uStack_320;
  undefined8 uStack_318;
  undefined8 uStack_310;
  undefined8 uStack_308;
  undefined8 uStack_300;
  void *pvStack_2f8;
  undefined4 *puStack_2f4;
  undefined8 uStack_2f0;
  UnityEngine_Rect UStack_2e8;
  undefined8 uStack_2d8;
  undefined1 auStack_2d0 [16];
  undefined1 auStack_2c0 [16];
  UIScroller *pUStack_2b0;
  UIImage *pUStack_2ac;
  UIImage *pUStack_2a8;
  float *pfStack_2a4;
  UISliderStorage *pUStack_2a0;
  System_Collections_ArrayList *pSStack_29c;
  void *pvStack_298;
  int iStack_294;
  void *pvStack_290;
  UIImage *pUStack_284;
  UIImage *pUStack_280;
  float fStack_27c;
  void *pvStack_278;
  undefined4 *puStack_274;
  int iStack_210;
  undefined4 *puStack_20c;
  undefined4 *puStack_208;
  undefined8 uStack_204;
  undefined8 uStack_1fc;
  undefined8 uStack_1f4;
  undefined8 uStack_1ec;
  undefined4 uStack_1e4;
  undefined4 uStack_1e0;
  undefined4 uStack_1dc;
  undefined4 uStack_1d8;
  undefined8 uStack_1d4;
  undefined8 uStack_1cc;
  undefined4 uStack_1c4;
  undefined4 uStack_1c0;
  undefined4 uStack_1bc;
  undefined4 uStack_1b8;
  undefined4 uStack_1b4;
  undefined4 *puStack_1b0;
  undefined4 uStack_1ac;
  undefined4 *puStack_1a8;
  undefined4 uStack_1a4;
  undefined4 *puStack_1a0;
  UIPanelX *pUStack_19c;
  undefined4 uStack_198;
  undefined1 auStack_194 [4];
  UISliderStorage *pUStack_190;
  undefined *puStack_17c;
  undefined *puStack_178;
  int ****ppppiStack_174;
  undefined *puStack_170;
  undefined1 *puStack_16c;
  int ***pppiStack_108;
  undefined4 uStack_104;
  undefined1 auStack_100 [4];
  undefined4 *puStack_fc;
  undefined4 *puStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 *puStack_d0;
  undefined4 uStack_cc;
  undefined4 *puStack_c8;
  undefined1 auStack_c4 [4];
  uint uStack_c0;
  undefined *puStack_ac;
  undefined *puStack_a8;
  int ***pppiStack_a4;
  undefined *puStack_a0;
  undefined1 *puStack_9c;
  int **ppiStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 *puStack_2c;
  uint uStack_28;
  int iStack_24;
  int *piStack_20;
  undefined4 uStack_1c;
  int iStack_18;
  undefined4 *puStack_14;
  
  if (__this->m_PropsPanels != (void *)0x0) {
    func_0x00e97d5c(&iStack_18,0x1f);
    pUVar7 = (UIControl *)(*(code *)*puStack_14)(iStack_18,index);
    if (pUVar7 != (UIControl *)0x0) {
      UIControl::set_Enable(pUVar7,enable,(void *)0x0);
      return;
    }
  }
  uVar44 = func_0x00e899f0();
  pUVar7 = (UIControl *)((ulonglong)uVar44 >> 0x20);
  uStack_1c = 0x9a4fd;
  uStack_28 = (uint)enable;
  iStack_24 = index;
  piStack_20 = (int *)((int)register0x00000054 + -8);
  if ((pUVar7 != (UIControl *)0x0) &&
     (UIControl::SetParent(pUVar7,(void *)uVar44,(void *)0x0),
     *(int *)((int)(void *)uVar44 + 0x84) != 0)) {
    func_0x00e97d5c(&uStack_30,0x16);
    (*(code *)*puStack_2c)(uStack_30,pUVar7);
    return;
  }
  __this_24 = (UIPanelX *)func_0x00e899f0();
  uStack_34 = 0x9a533;
  puStack_9c = auStack_100;
  uVar28 = (uint)bRam0141c7b0;
  puStack_ac = PTR____gxx_personality_sj0_0127c070;
  puStack_a8 = &UNK_01258474;
  puStack_a0 = &UNK_0009a6bd;
  pppiStack_a4 = &ppiStack_38;
  ppiStack_38 = &piStack_20;
  func_0x00e0bfbc(auStack_c4);
  puVar20 = extraout_r1;
  if (uVar28 == 0) {
    uVar28 = 0xffffffff;
    uStack_c0 = 0xffffffff;
    uVar8 = func_0x00e8e7f8(0x483);
    *(undefined4 *)PTR_DAT_0127d200 = uVar8;
    uStack_c0 = 0xffffffff;
    uVar8 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar8;
    uStack_c0 = 0xffffffff;
    uVar8 = func_0x00e8e864(0x80000296);
    *(undefined4 *)PTR_DAT_0127d2d4 = uVar8;
    uStack_c0 = 0xffffffff;
    uVar8 = func_0x00e8e864(0x80000297);
    *(undefined4 *)PTR_DAT_0127d1b4 = uVar8;
    uStack_c0 = 0xffffffff;
    uVar8 = func_0x00e8e864(0x80000298);
    puVar20 = PTR_DAT_0127d168;
    *(undefined4 *)PTR_DAT_0127d168 = uVar8;
    bRam0141c7b0 = 1;
  }
  uStack_e0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_dc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_d8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_e4 = 0;
  uStack_c0 = 0xffffffff;
  UIPanelX::Draw(__this_24,puVar20);
  pvVar19 = (void *)__this_24[2].m_Rect.m_XMin;
  if (pvVar19 == (void *)0x0) {
    uStack_c0 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    uStack_c0 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_e4,pvVar19);
    puStack_fc = (undefined4 *)PTR_DAT_0127d168;
    puStack_f8 = (undefined4 *)PTR_DAT_0127d1b4;
    while( true ) {
      uStack_c0 = 4;
      bVar6 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_e4,(void *)*puStack_fc);
      if (!bVar6) break;
      uStack_c0 = 5;
      pUVar9 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                         (&uStack_e4,(void *)*puStack_f8);
      if (pUVar9 == (UnityEngine_GUILayoutEntry *)0x0) {
        uStack_c0 = 1;
        func_0x00e899f0();
      }
      uStack_c0 = 2;
      func_0x00e97d5c(&uStack_d4,5);
      uStack_c0 = 3;
      (*(code *)*puStack_d0)(uStack_d4);
    }
    unaff_r8 = 0;
    uVar28 = 0xffffffff;
    uStack_f4 = uStack_e4;
    uStack_f0 = uStack_e0;
    uStack_ec = uStack_dc;
    uStack_e8 = uStack_d8;
    uStack_c0 = 0xffffffff;
    iVar10 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d200);
    if (iVar10 != 0) {
      uStack_c0 = 0xffffffff;
      func_0x00e97d9c(&uStack_cc,0,*(undefined4 *)PTR_DAT_0127c314);
      uStack_c0 = 0xffffffff;
      (*(code *)*puStack_c8)(uStack_cc);
      func_0x00e0bfa4(auStack_c4);
      return;
    }
  }
  uStack_c0 = uVar28;
  func_0x00e899f0();
  uStack_c0 = 0xffffffff;
  func_0x00085808(unaff_r8);
  uStack_c0 = 0xffffffff;
  func_0x00e0bfa0();
  cVar32 = cRam0141c7b4;
  software_interrupt(8);
  pUStack_19c = (UIPanelX *)((int)&ppiStack_38 * 0x10);
  uStack_104 = 0x9a78d;
  ppppiStack_174 = &pppiStack_108;
  puStack_16c = (undefined1 *)&iStack_210;
  puStack_17c = PTR____gxx_personality_sj0_0127c070;
  puStack_178 = &UNK_0125848c;
  puStack_170 = &UNK_0009aa51;
  pppiStack_108 = &ppiStack_38;
  func_0x00e0bfbc(auStack_194,&UNK_0009aa51,&UNK_0125848c,extraout_r3 << 4);
  puVar20 = extraout_r1_00;
  if (cVar32 == '\0') {
    pUStack_190 = (UISliderStorage *)0xffffffff;
    uVar8 = func_0x00e8e7f8(0x483);
    *(undefined4 *)PTR_DAT_0127d200 = uVar8;
    pUStack_190 = (UISliderStorage *)0xffffffff;
    uVar8 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar8;
    pUStack_190 = (UISliderStorage *)0xffffffff;
    uVar8 = func_0x00e8e864(0x80000296);
    *(undefined4 *)PTR_DAT_0127d2d4 = uVar8;
    pUStack_190 = (UISliderStorage *)0xffffffff;
    uVar8 = func_0x00e8e864(0x80000297);
    *(undefined4 *)PTR_DAT_0127d1b4 = uVar8;
    pUStack_190 = (UISliderStorage *)0xffffffff;
    uVar8 = func_0x00e8e864(0x80000298);
    puVar20 = PTR_DAT_0127d168;
    *(undefined4 *)PTR_DAT_0127d168 = uVar8;
    cRam0141c7b4 = '\x01';
  }
  uStack_1c4 = 0;
  uStack_1c0 = 0;
  uStack_1bc = 0;
  uStack_1b8 = 0;
  uStack_1d4 = 0;
  uStack_1cc = 0;
  pUStack_190 = (UISliderStorage *)0xffffffff;
  UIPanelX::Destory(pUStack_19c,puVar20);
  if ((void *)pUStack_19c[2].m_Id != (void *)0x0) {
    pUStack_190 = (UISliderStorage *)0xffffffff;
    puVar24 = &uStack_1e4;
    System.Collections.Generic.List<Cookie>::GetEnumerator(puVar24,(void *)pUStack_19c[2].m_Id);
    uStack_1c4 = uStack_1e4;
    uStack_1c0 = uStack_1e0;
    uStack_1bc = uStack_1dc;
    uStack_1b8 = uStack_1d8;
    puStack_208 = (undefined4 *)PTR_DAT_0127d168;
    puStack_20c = (undefined4 *)PTR_DAT_0127d1b4;
    while( true ) {
      pUStack_190 = (UISliderStorage *)0x3;
      bVar6 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_1c4,(void *)*puStack_208);
      if (!bVar6) break;
      pUStack_190 = (UISliderStorage *)0x4;
      pUVar9 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                         (&uStack_1c4,(void *)*puStack_20c);
      if (pUVar9 != (UnityEngine_GUILayoutEntry *)0x0) {
        pUStack_190 = (UISliderStorage *)0x1;
        func_0x00e97d5c(&uStack_1b4,7);
        pUStack_190 = (UISliderStorage *)0x2;
        (*(code *)*puStack_1b0)(uStack_1b4);
      }
    }
    pUVar25 = (UISliderStorage *)0x53;
    uStack_1f4 = CONCAT44(uStack_1c0,uStack_1c4);
    auVar4._8_4_ = uStack_1bc;
    auVar4._0_8_ = uStack_1f4;
    auVar4._12_4_ = uStack_1b8;
    iVar10 = -1;
    uStack_1ec = auVar4._8_8_;
    pUStack_190 = (UISliderStorage *)0xffffffff;
    iVar11 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d200);
    cVar32 = iVar11 < 0;
    cVar31 = '\0';
    uVar30 = 1;
    if (iVar11 == 0) goto LAB_0009ab22;
    pUStack_190 = (UISliderStorage *)0xffffffff;
    func_0x00e97d9c(&uStack_1a4,0,*(undefined4 *)PTR_DAT_0127c314);
    pUStack_190 = (UISliderStorage *)0xffffffff;
    (*(code *)*puStack_1a0)(uStack_1a4);
    puVar24 = (undefined4 *)0x0;
    cVar32 = pUStack_19c[2].m_Id < 0;
    cVar31 = false;
    uVar30 = true;
    if (pUStack_19c[2].m_Id == 0) goto LAB_0009ab18;
    pUStack_190 = (UISliderStorage *)0xffffffff;
    func_0x00e97d5c(&uStack_1a4,0x17);
    pUStack_190 = (UISliderStorage *)0xffffffff;
    (*(code *)*puStack_1a0)(uStack_1a4);
  }
  uStack_198 = 0;
  pvVar19 = (void *)pUStack_19c[2].m_Rect.m_XMin;
  if (pvVar19 == (void *)0x0) {
LAB_0009aafc:
    func_0x00e0bfa4(auStack_194);
    return;
  }
  iStack_210 = 0;
  pUStack_190 = (UISliderStorage *)0xffffffff;
  System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_1d4,pvVar19);
  puStack_208 = (undefined4 *)PTR_DAT_0127d168;
  puStack_20c = (undefined4 *)PTR_DAT_0127d1b4;
  while( true ) {
    pUStack_190 = (UISliderStorage *)0x7;
    bVar6 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                      (&uStack_1d4,(void *)*puStack_208);
    iVar10 = iStack_210;
    if (!bVar6) break;
    pUStack_190 = (UISliderStorage *)0x8;
    pUVar9 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                       (&uStack_1d4,(void *)*puStack_20c);
    if (pUVar9 != (UnityEngine_GUILayoutEntry *)0x0) {
      pUStack_190 = (UISliderStorage *)0x5;
      func_0x00e97d5c(&uStack_1ac,7);
      pUStack_190 = (UISliderStorage *)0x6;
      (*(code *)*puStack_1a8)(uStack_1ac);
    }
  }
  puVar24 = (undefined4 *)0xab;
  pUVar25 = (UISliderStorage *)0xffffffff;
  uStack_204 = uStack_1d4;
  uStack_1fc = uStack_1cc;
  pUStack_190 = (UISliderStorage *)0xffffffff;
  iVar11 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d200);
  cVar32 = iVar11 < 0;
  cVar31 = '\0';
  uVar30 = 1;
  if (iVar11 == 0) goto LAB_0009ab3e;
  pUStack_190 = (UISliderStorage *)0xffffffff;
  func_0x00e97d9c(&uStack_1a4,0,*(undefined4 *)PTR_DAT_0127c314);
  pcVar21 = (code *)*puStack_1a0;
  uVar8 = uStack_1a4;
  do {
    pUStack_190 = pUVar25;
    (*pcVar21)(uVar8);
    bVar6 = puVar24 == (undefined4 *)0xab;
    iVar11 = (int)puVar24 + -0xab;
    if (!bVar6) {
      iVar11 = iVar10;
    }
    uVar30 = bVar6 || iVar10 == 0;
    cVar32 = iVar11 < 0;
    cVar31 = bVar6 && SBORROW4((int)puVar24,0xab);
    if (bVar6 || iVar10 == 0) {
      if (pUStack_19c[2].m_Rect.m_XMin != 0.0) {
        pUStack_190 = (UISliderStorage *)0xffffffff;
        func_0x00e97d5c(&uStack_1a4,0x17);
        pUStack_190 = (UISliderStorage *)0xffffffff;
        (*(code *)*puStack_1a0)(uStack_1a4);
        goto LAB_0009aafc;
      }
LAB_0009ab18:
      pUStack_190 = (UISliderStorage *)0xffffffff;
      func_0x00e899f0();
LAB_0009ab22:
      pUStack_190 = (UISliderStorage *)iVar10;
      func_0x00e899f0();
      pUStack_190 = (UISliderStorage *)0xffffffff;
      func_0x00085808(0);
      pUStack_190 = (UISliderStorage *)0xffffffff;
      func_0x00e0bfa0();
LAB_0009ab3e:
      pUStack_190 = pUVar25;
      func_0x00e899f0();
    }
    pUVar13 = (UIScroller *)0x0;
    pUStack_190 = (UISliderStorage *)0xffffffff;
    uVar8 = func_0x00085808(iVar10);
    pcVar21 = extraout_r2;
  } while (!(bool)uVar30 && cVar32 == cVar31);
  pUVar12 = (UISliderStorage *)(iVar10 * 0x200);
  fStack_27c = 0.0;
  pUStack_280 = (UIImage *)0x0;
  pUVar16 = pUVar12;
  if (pUVar12->m_scroller != (UIScroller *)0x0) {
    func_0x00e97d5c(&pvStack_278,6,pUVar12->m_scroller,extraout_r3_00 << 4);
    (*(code *)*puStack_274)(pvStack_278);
    if (pUVar12->m_drawPropsPanels != (void *)0x0) {
      func_0x00e97d5c(&pvStack_278,0x17);
      (*(code *)*puStack_274)(pvStack_278);
      if (pUVar12->m_scroller != (UIScroller *)0x0) {
        pvStack_290 = (void *)0x0;
        fVar34 = UnityEngine.Mathf::Clamp
                           ((void *)0x0,value_05,min,max,(void *)pUVar12->m_scroller->m_ScrollerPos)
        ;
        if (pUVar12->m_scroller != (UIScroller *)0x0) {
          method_04 = &pUVar12->m_showRect;
          __this_02.m_YMin = (float)extraout_s1;
          __this_02.m_XMin = fVar34;
          __this_02.m_Width = (float)extraout_s2;
          __this_02.m_Height = extraout_s3;
          fVar34 = UnityEngine.Rect::get_x(__this_02,method_04);
          unaff_d8._4_4_ = (int)extraout_r0;
          unaff_d8._0_4_ = extraout_r0;
          __this_03.m_YMin = (float)extraout_s1_00;
          __this_03.m_XMin = fVar34;
          __this_03.m_Width = (float)extraout_s2_00;
          __this_03.m_Height = extraout_s3_00;
          fVar34 = UnityEngine.Rect::get_width(__this_03,method_04);
          unaff_d10 = FloatVectorMult(CONCAT44(extraout_r0_00,extraout_r0_00),0x3f0000003f000000,2,
                                      0x20);
          __this_04.m_YMin = (float)extraout_s1_01;
          __this_04.m_XMin = fVar34;
          __this_04.m_Width = (float)extraout_s2_01;
          __this_04.m_Height = extraout_s3_01;
          fVar34 = UnityEngine.Rect::get_y(__this_04,method_04);
          in_q6._4_4_ = extraout_r0_01;
          in_q6._0_4_ = extraout_r0_01;
          __this_05.m_YMin = (float)extraout_s1_02;
          __this_05.m_XMin = fVar34;
          __this_05.m_Width = (float)extraout_s2_02;
          __this_05.m_Height = extraout_s3_02;
          UnityEngine.Rect::get_height(__this_05,method_04);
          unaff_d14 = FloatVectorMult(CONCAT44(extraout_r0_02,extraout_r0_02),0x3f0000003f000000,2,
                                      0x20);
          pUVar25 = (UISliderStorage *)method_04;
          if (pUVar12->m_PropsPanels != (void *)0x0) {
            func_0x00e97d5c(&pvStack_278,0x14);
            pUStack_284 = (UIImage *)(*(code *)*puStack_274)(pvStack_278);
            if (0 < (int)pUStack_284) {
              unaff_d8 = FloatVectorAdd(unaff_d8,unaff_d10,2);
              auVar37._0_8_ = in_q6._0_8_;
              unaff_d10 = FloatVectorAdd(auVar37._0_8_,unaff_d14,2);
              unaff_r11 = (UIImage *)&pvStack_278;
              unaff_d9._0_4_ = 0.5;
              unaff_d9._4_4_ = 0.5;
              auVar37._12_4_ = in_q6._12_4_;
              auVar37._8_4_ = 0x3e4ccccd;
              in_q6._8_8_ = auVar37._8_8_;
              in_q6._0_8_ = FixedToFP(CONCAT44(pUStack_284,pUStack_284),0,0,0,0x20);
              iVar10 = 0;
              do {
                pUVar16 = pUVar12;
                pUVar25 = (UISliderStorage *)method_04;
                unaff_r10 = (UIImage *)&pUStack_280;
                if (pUVar12->m_PropsPanels == (void *)0x0) goto LAB_0009ae5e;
                func_0x00e97d5c(unaff_r11,0x1f);
                pUVar13 = (UIScroller *)(*(code *)*puStack_274)(pvStack_278,iVar10);
                pUVar14 = pUVar12->m_scroller;
                if (pUVar14 == (UIScroller *)0x0) goto LAB_0009ae5e;
                unaff_d11._0_4_ = pUVar14->m_Spacing;
                pvStack_290 = (void *)0x0;
                UnityEngine.Mathf::Clamp
                          ((void *)0x0,value_06,min_00,max_00,(void *)pUVar14->m_ScrollerPos);
                uVar44 = FixedToFP(CONCAT44(iVar10,iVar10),0,0,0,0x20);
                unaff_d14 = FixedToFP(CONCAT44(extraout_s1_03,pUVar12->m_panelWidth),0,0,0,0x20);
                uVar44 = FloatVectorMult(uVar44,unaff_d11,2,0x20);
                uVar44 = FloatVectorAdd(unaff_d8,uVar44,2);
                uVar44 = FloatVectorSub(uVar44,CONCAT44(extraout_r0_03,extraout_r0_03),2,0x20);
                uVar41 = FloatVectorMult(unaff_d14,0xbf000000bf000000,2,0x20);
                unaff_d15 = (UnityEngine_Vector2)FloatVectorAdd(uVar44,uVar41,2);
                __this_06.m_YMin = (float)extraout_s1_03;
                __this_06.m_XMin = (float)pUVar12->m_panelWidth;
                __this_06.m_Width = (float)extraout_s2_03;
                __this_06.m_Height = extraout_s3_03;
                UnityEngine.Rect::get_x(__this_06,method_04);
                uVar44 = FloatVectorAdd(unaff_d14,unaff_d15,2);
                fVar34 = (float)uVar44;
                fVar35 = (float)((ulonglong)uVar44 >> 0x20);
                if (extraout_r0_04 <= fVar34) {
                  unaff_r10 = (UIImage *)pUVar12->m_panelWidth;
                  __this_07.m_YMin = extraout_r0_04;
                  __this_07.m_XMin = extraout_r0_04;
                  __this_07.m_Width = fVar34;
                  __this_07.m_Height = fVar35;
                  UnityEngine.Rect::get_x(__this_07,method_04);
                  pUVar16 = (UISliderStorage *)method_04;
                  pUVar25 = pUVar12;
                  if (pUVar12->m_scroller == (UIScroller *)0x0) goto LAB_0009ae5e;
                  uVar44 = FixedToFP(CONCAT44(unaff_r10,unaff_r10),0,0,0,0x20);
                  uVar41 = FloatVectorMult(in_q6._0_8_,
                                           CONCAT44(extraout_s1_06,pUVar12->m_scroller->m_Spacing),2
                                           ,0x20);
                  uVar44 = FloatVectorAdd(unaff_d15,uVar44,2);
                  fVar34 = (float)uVar44;
                  fVar35 = (float)((ulonglong)uVar44 >> 0x20);
                  uVar44 = FloatVectorAdd(CONCAT44(extraout_r0_07,extraout_r0_07),uVar41,2);
                  uVar8 = (undefined4)((ulonglong)uVar44 >> 0x20);
                  if ((float)uVar44 < fVar34) {
                    pUVar25 = (UISliderStorage *)pUVar12->m_panelWidth;
                    __this_08.m_Width = fVar34;
                    __this_08.m_XMin = (float)(int)uVar44;
                    __this_08.m_YMin = (float)(int)((ulonglong)uVar44 >> 0x20);
                    __this_08.m_Height = fVar35;
                    UnityEngine.Rect::get_x(__this_08,method_04);
                    pUVar16 = pUVar12;
                    unaff_r10 = (UIImage *)method_04;
                    if (pUVar12->m_scroller == (UIScroller *)0x0) goto LAB_0009ae5e;
                    fVar34 = pUVar12->m_scroller->m_Spacing;
                    uVar44 = FixedToFP(CONCAT44(pUVar25,pUVar25),0,0,0,0x20);
                    uVar41 = FloatVectorMult(in_q6._0_8_,CONCAT44(extraout_s1_07,fVar34),2,0x20);
                    uVar44 = FloatVectorAdd(unaff_d15,uVar44,2);
                    uVar41 = FloatVectorAdd(CONCAT44(extraout_r0_08,extraout_r0_08),uVar41,2);
                    __this_09.m_YMin = (float)extraout_s1_07;
                    __this_09.m_XMin = fVar34;
                    __this_09.m_Width = (float)extraout_s2_06;
                    __this_09.m_Height = extraout_s3_06;
                    UnityEngine.Rect::get_x(__this_09,method_04);
                    uVar41 = FloatVectorSub(uVar44,uVar41,2,0x20);
                    uVar44 = FixedToFP(CONCAT44(extraout_s1_08,pUVar12->m_panelWidth),0,0,0,0x20);
                    uVar44 = FloatVectorSub(CONCAT44(extraout_r0_09,extraout_r0_09),uVar44,2,0x20);
                    unaff_d15 = (UnityEngine_Vector2)FloatVectorAdd(uVar41,uVar44,2);
                    uVar8 = extraout_s1_08;
                    fVar34 = extraout_s2_07;
                    fVar35 = extraout_s3_07;
                  }
                }
                else {
                  __this_10.m_YMin = extraout_r0_04;
                  __this_10.m_XMin = extraout_r0_04;
                  __this_10.m_Width = fVar34;
                  __this_10.m_Height = fVar35;
                  UnityEngine.Rect::get_x(__this_10,method_04);
                  if (pUVar12->m_scroller == (UIScroller *)0x0) goto LAB_0009ae5e;
                  fVar34 = pUVar12->m_scroller->m_Spacing;
                  uVar44 = FloatVectorMult(in_q6._0_8_,CONCAT44(extraout_s1_04,fVar34),2,0x20);
                  __this_11.m_YMin = (float)extraout_s1_04;
                  __this_11.m_XMin = fVar34;
                  __this_11.m_Width = (float)extraout_s2_04;
                  __this_11.m_Height = extraout_s3_04;
                  UnityEngine.Rect::get_x(__this_11,method_04);
                  uVar41 = FloatVectorAdd(CONCAT44(extraout_r0_05,extraout_r0_05),uVar44,2);
                  uVar44 = FloatVectorSub(CONCAT44(extraout_r0_06,extraout_r0_06),unaff_d15,2,0x20);
                  unaff_d15 = (UnityEngine_Vector2)FloatVectorSub(uVar41,uVar44,2,0x20);
                  uVar8 = extraout_s1_05;
                  fVar34 = extraout_s2_05;
                  fVar35 = extraout_s3_05;
                }
                uVar44 = FixedToFP(CONCAT44(uVar8,pUVar12->m_panelWidth),0,0,0,0x20);
                uVar44 = FloatVectorMult(uVar44,0x3f0000003f000000,2,0x20);
                unaff_d14 = FloatVectorAdd(unaff_d15,uVar44,2);
                unaff_d11 = FloatVectorSub(unaff_d8,unaff_d14,2,0x20);
                __this_12.m_YMin = (float)uVar8;
                __this_12.m_XMin = (float)pUVar12->m_panelWidth;
                __this_12.m_Width = fVar34;
                __this_12.m_Height = fVar35;
                UnityEngine.Rect::get_width(__this_12,method_04);
                uVar44 = FloatVectorAbsolute(unaff_d11,4);
                uVar41 = FloatVectorSub(0x3f8000003f800000,
                                        CONCAT44(extraout_r0_10,(float)uVar44 / extraout_r0_10),2,
                                        0x20);
                uVar42 = FixedToFP(CONCAT44((int)((ulonglong)uVar44 >> 0x20),pUVar12->m_panelWidth),
                                   0,0,0,0x20);
                unaff_d15 = (UnityEngine_Vector2)FloatVectorMax(in_q6._8_8_,uVar41,2,0x20);
                uVar44 = FixedToFP(CONCAT44(extraout_s5,pUVar12->m_panelHeight),0,0,0,0x20);
                uVar41 = FloatVectorMult(uVar42,unaff_d15,2,0x20);
                uVar44 = FloatVectorMult(uVar44,unaff_d15,2,0x20);
                uVar41 = FloatVectorMult(uVar41,0x3f0000003f000000,2,0x20);
                uVar44 = FloatVectorMult(uVar44,0x3f0000003f000000,2,0x20);
                UVar1 = (UnityEngine_Vector2)FloatVectorSub(unaff_d14,uVar41,2,0x20);
                uVar44 = FloatVectorSub(unaff_d10,uVar44,2,0x20);
                UnityEngine.Vector2::_ctor
                          (UVar1,(float)uVar44,(float)((ulonglong)uVar44 >> 0x20),
                           (UIImage *)&pUStack_280);
                UVar1.y = extraout_s1_09;
                UVar1.x = extraout_s0;
                pvStack_290 = (void *)unaff_d15.x;
                UpdatePropsPanel(pUVar12,(UISliderStorage_UIDragPanel *)pUVar13,UVar1,scaleFactor,
                                 pUStack_280);
                pUVar16 = pUVar12;
                pUVar25 = (UISliderStorage *)method_04;
                unaff_r10 = (UIImage *)&pUStack_280;
                if (pUVar13 == (UIScroller *)0x0) goto LAB_0009ae5e;
                *(void **)&pUVar13->m_Move = (void *)unaff_d15.x;
                Sort(pUVar12,(UISliderStorage_UIDragPanel *)pUVar13,method_01);
                iVar10 = iVar10 + 1;
              } while (iVar10 < (int)pUStack_284);
            }
            return;
          }
        }
      }
    }
  }
LAB_0009ae5e:
  func_0x00e899f0();
  pUVar15 = pUVar16->klass;
  pUVar22 = pUVar16->monitor;
  pUVar12 = pUVar16->m_Parent;
  pvStack_298 = (void *)(pUVar16->m_Rect).m_XMin;
  pfStack_2a4 = &(pUVar16->m_Rect).m_YMin;
  pSStack_29c = (System_Collections_ArrayList *)(pUVar16->m_Id + -0x4c);
  iStack_294 = 0x9ae63;
  __this_25 = (UISliderStorage *)auStack_2d0;
  auStack_2d0._0_8_ = in_q6._0_8_;
  auStack_2d0._8_8_ = in_q6._8_8_;
  pUVar16 = pUVar15;
  if (extraout_r1_01 != (UISliderStorage *)0x0) {
    pUVar16 = (UISliderStorage *)extraout_r1_01->m_FingerId;
  }
  pUStack_3c0 = pUVar15;
  pUStack_3bc = extraout_r1_01;
  uStack_2f0 = unaff_d8;
  UStack_2e8._0_8_ = unaff_d9;
  UStack_2e8._8_8_ = unaff_d10;
  uStack_2d8 = unaff_d11;
  auStack_2c0._0_8_ = unaff_d14;
  auStack_2c0._8_8_ = unaff_d15;
  pUStack_2b0 = pUVar13;
  pUStack_2ac = unaff_r10;
  pUStack_2a8 = unaff_r11;
  pUStack_2a0 = pUVar25;
  if ((extraout_r1_01 != (UISliderStorage *)0x0 && pUVar16 != (UISliderStorage *)0x0) &&
     (__this_25 = UIDragGrid::GetElements((UIDragGrid *)pUVar16,(void *)0x0),
     pUStack_3c4 = __this_25, __this_25 != (UISliderStorage *)0x0)) {
    unaff_d8._0_4_ = pvStack_290;
    pUVar25 = (UISliderStorage *)0x0;
    uStack_3b0 = FloatVectorMult(unaff_d8,0x41f0000041f00000,2,0x20);
    in_q6 = (undefined1  [16])0x0;
    uStack_3b8 = FloatVectorMult(unaff_d8,0x4188000041880000,2,0x20);
    uStack_3a0 = CONCAT44(pUVar12,pUVar12);
    uStack_3a8 = CONCAT44(pUVar22,pUVar22);
    uVar44 = FloatVectorMult(unaff_d8,0x41b0000041b00000,2,0x20);
    uVar44 = FPToFixed(uVar44,0,0,3,0x20);
    UStack_3d0 = (UnityEngine_Vector2)FixedToFP(uVar44,0,0,0,0x20);
    while( true ) {
      __this_25 = pUStack_3c4;
      func_0x00e97d5c((UISliderStorage *)&pvStack_2f8,0x14,pUStack_3c4);
      iVar10 = (*(code *)*puStack_2f4)(pvStack_2f8);
      if (iVar10 <= (int)pUVar25) {
        return;
      }
      func_0x00e97d5c((UISliderStorage *)&pvStack_2f8,0x1f,__this_25);
      unaff_r11 = (UIImage *)(*(code *)*puStack_2f4)(pvStack_2f8,pUVar25);
      pUVar12 = (UISliderStorage *)&pvStack_2f8;
      if (unaff_r11 == (UIImage *)0x0) break;
      uVar44 = FixedToFP(CONCAT44(extraout_s1_17,pUVar15->m_IconWidth),0,0,0,0x20);
      iVar38 = pUVar15->m_IconShadowWidth;
      uVar44 = FloatVectorMult(uVar44,unaff_d8,2,0x20);
      iVar39 = pUVar15->m_IconShadowHeight;
      pUVar22 = (UISliderStorage *)(unaff_r11->m_Rect).m_YMin;
      uVar44 = FPToFixed(uVar44,0,0,3,0x20);
      uVar41 = FixedToFP(CONCAT44(extraout_s3_12,pUVar15->m_IconHeight),0,0,0,0x20);
      iVar11 = (3 - (int)pUVar25 / 3) * pUVar15->m_colSpacing;
      __this_25 = (UISliderStorage *)((int)pUVar25 % 3 + 1);
      iVar10 = (int)__this_25 * pUVar15->m_rowSpacing;
      uVar42 = FloatVectorMult(uVar41,unaff_d8,2,0x20);
      uVar43 = FixedToFP(CONCAT44(iVar11,iVar11),0,0,0,0x20);
      uVar41 = FixedToFP(uVar44,0,0,0,0x20);
      pUVar16 = (UISliderStorage *)uVar41;
      uVar42 = FPToFixed(uVar42,0,0,3,0x20);
      uVar40 = FixedToFP(CONCAT44(iVar10,iVar10),0,0,0,0x20);
      uVar43 = FloatVectorMult(uVar43,unaff_d8,2,0x20);
      unaff_d10 = FixedToFP(uVar42,0,0,0,0x20);
      uVar40 = FloatVectorMult(uVar40,unaff_d8,2,0x20);
      iVar10 = ((int)pUVar25 % 3) * (int)uVar44;
      uVar44 = FixedToFP(CONCAT44(iVar10,iVar10),0,0,0,0x20);
      uVar44 = FloatVectorAdd(uStack_3a8,uVar44,2);
      uVar44 = FloatVectorAdd(uVar44,uVar40,2);
      uVar44 = FPToFixed(uVar44,0,0,3,0x20);
      unaff_d11 = FixedToFP(uVar44,0,0,0,0x20);
      iVar10 = (int)uVar42 * (2 - (int)pUVar25 / 3);
      pUVar36 = (UISliderStorage *)unaff_d11;
      pUStack_38c = (UISliderStorage *)unaff_r11->m_Id;
      uVar44 = FixedToFP(CONCAT44(iVar10,iVar10),0,0,0,0x20);
      pUStack_384 = (UIImage *)(unaff_r11->m_Rect).m_XMin;
      pUStack_394 = unaff_r11->m_Parent;
      uVar44 = FloatVectorAdd(uStack_3a0,uVar44,2);
      pUStack_388 = (UINumeric *)(unaff_r11->m_ClipRect).m_Width;
      uStack_3ec = 0;
      uVar44 = FloatVectorAdd(uVar44,uVar43,2);
      uStack_308 = in_q6._0_8_;
      uStack_300 = in_q6._8_8_;
      fVar34 = (float)unaff_d10;
      uVar44 = FPToFixed(uVar44,0,0,3,0x20);
      unaff_d9 = FixedToFP(uVar44,0,0,0,0x20);
      pUVar15 = (UISliderStorage *)unaff_d9;
      __this_13.m_Width = (float)(int)uVar42;
      __this_13.m_XMin = (float)(int)uVar41;
      __this_13.m_YMin = (float)(int)((ulonglong)uVar41 >> 0x20);
      __this_13.m_Height = (float)((ulonglong)uVar42 >> 0x20);
      pUStack_3f0 = (UISliderStorage *)fVar34;
      pUStack_390 = pUVar25;
      UnityEngine.Rect::_ctor(__this_13,left,top,width,height,&uStack_308);
      uVar44 = FixedToFP(CONCAT44(unaff_d15.y,iVar39),0,0,0,0x20);
      uVar41 = FixedToFP(CONCAT44(SUB84(unaff_d14,4),iVar38),0,0,0,0x20);
      unaff_d15 = (UnityEngine_Vector2)FloatVectorMult(uVar44,unaff_d8,2,0x20);
      unaff_d14 = FloatVectorMult(uVar41,unaff_d8,2,0x20);
      pUVar25 = pUVar16;
      pUVar12 = pUVar36;
      if (pUVar22 == (UISliderStorage *)0x0) break;
      __this_25 = (UISliderStorage *)0x0;
      pUStack_3f0 = (UISliderStorage *)uStack_300._4_4_;
      pUVar29 = (UISliderStorage *)0x0;
      uStack_3ec = 0;
      value.m_YMin = (float)extraout_s1_18;
      value.m_XMin = (float)extraout_s0_07;
      value.m_Width = (float)extraout_s2_12;
      value.m_Height = extraout_s3_13;
      pUStack_398 = pUVar22;
      UIImage::set_Rect((UIImage *)pUVar22,value,(void *)uStack_308);
      uStack_3ec = 0;
      uStack_318 = in_q6._0_8_;
      uStack_310 = in_q6._8_8_;
      __this_14.m_YMin = (float)extraout_s1_19;
      __this_14.m_XMin = (float)extraout_s0_08;
      __this_14.m_Width = (float)extraout_s2_13;
      __this_14.m_Height = extraout_s3_14;
      pUStack_3f0 = (UISliderStorage *)fVar34;
      UnityEngine.Rect::_ctor(__this_14,left_00,top_00,width_00,height_00,&uStack_318);
      pUVar22 = pUVar29;
      if (pUStack_394 == (UISliderStorage *)0x0) break;
      __this_25 = uStack_310._4_4_;
      pUStack_3f0 = uStack_310._4_4_;
      uStack_3ec = 0;
      value_00.m_YMin = (float)extraout_s1_20;
      value_00.m_XMin = (float)extraout_s0_09;
      value_00.m_Width = (float)extraout_s2_14;
      value_00.m_Height = extraout_s3_15;
      UIControl::set_Rect((UIControl *)pUStack_394,value_00,(void *)uStack_318);
      uStack_3ec = 0;
      uStack_328 = in_q6._0_8_;
      uStack_320 = in_q6._8_8_;
      __this_15.m_YMin = (float)extraout_s1_21;
      __this_15.m_XMin = (float)extraout_s0_10;
      __this_15.m_Width = (float)extraout_s2_15;
      __this_15.m_Height = extraout_s3_16;
      pUStack_3f0 = (UISliderStorage *)fVar34;
      UnityEngine.Rect::_ctor(__this_15,left_01,top_01,width_01,height_01,&uStack_328);
      if (pUStack_384 == (UIImage *)0x0) break;
      __this_25 = uStack_320._4_4_;
      pUStack_3f0 = uStack_320._4_4_;
      uStack_3ec = 0;
      value_01.m_YMin = (float)extraout_s1_22;
      value_01.m_XMin = (float)extraout_s0_11;
      value_01.m_Width = (float)extraout_s2_16;
      value_01.m_Height = extraout_s3_17;
      UIImage::set_Rect(pUStack_384,value_01,(void *)uStack_328);
      uVar44 = FloatVectorSub(unaff_d11,uStack_3b8,2,0x20);
      uVar41 = FloatVectorSub(unaff_d9,uStack_3b0,2,0x20);
      uStack_3ec = 0;
      uStack_338 = in_q6._0_8_;
      uStack_330 = in_q6._8_8_;
      __this_16.m_Width = (float)(int)uVar41;
      __this_16.m_XMin = (float)(int)uVar44;
      __this_16.m_YMin = (float)(int)((ulonglong)uVar44 >> 0x20);
      __this_16.m_Height = (float)((ulonglong)uVar41 >> 0x20);
      pUStack_3f0 = (UISliderStorage *)fVar34;
      UnityEngine.Rect::_ctor(__this_16,left_02,top_02,width_02,height_02,&uStack_338);
      if (pUStack_388 == (UINumeric *)0x0) break;
      __this_25 = uStack_330._4_4_;
      pUStack_3f0 = uStack_330._4_4_;
      value_02.m_YMin = (float)extraout_s1_23;
      value_02.m_XMin = (float)extraout_s0_12;
      value_02.m_Width = (float)extraout_s2_17;
      value_02.m_Height = extraout_s3_18;
      UINumeric::set_Rect(pUStack_388,value_02,(void *)uStack_338);
      uStack_3ec = 0;
      uStack_348 = in_q6._0_8_;
      uStack_340 = in_q6._8_8_;
      __this_17.m_YMin = (float)extraout_s1_24;
      __this_17.m_XMin = (float)extraout_s0_13;
      __this_17.m_Width = (float)extraout_s2_18;
      __this_17.m_Height = extraout_s3_19;
      pUStack_3f0 = (UISliderStorage *)fVar34;
      pUStack_394 = pUVar15;
      UnityEngine.Rect::_ctor(__this_17,left_03,top_03,width_03,height_03,&uStack_348);
      pUVar29 = pUStack_38c;
      pUVar22 = pUVar36;
      pUVar15 = pUVar16;
      if (pUStack_38c == (UISliderStorage *)0x0) break;
      pUStack_3f0 = (UISliderStorage *)uStack_340._4_4_;
      uStack_3ec = 0;
      value_03.m_YMin = (float)extraout_s1_25;
      value_03.m_XMin = (float)extraout_s0_14;
      value_03.m_Width = (float)extraout_s2_19;
      value_03.m_Height = extraout_s3_20;
      UIImage::set_Rect((UIImage *)pUStack_38c,value_03,(void *)uStack_348);
      __this_25 = (UISliderStorage *)&(unaff_r11->m_Rect).m_Height;
      __this_18.m_YMin = (float)extraout_s1_26;
      __this_18.m_XMin = (float)extraout_s0_15;
      __this_18.m_Width = (float)extraout_s2_20;
      __this_18.m_Height = extraout_s3_21;
      fVar35 = UnityEngine.Rect::get_width(__this_18,__this_25);
      unaff_d9._4_4_ = extraout_r0_11;
      unaff_d9._0_4_ = extraout_r0_11;
      __this_19.m_YMin = (float)extraout_s1_27;
      __this_19.m_XMin = fVar35;
      __this_19.m_Width = (float)extraout_s2_21;
      __this_19.m_Height = extraout_s3_22;
      UnityEngine.Rect::get_height(__this_19,__this_25);
      UVar1 = (UnityEngine_Vector2)FloatVectorMult(unaff_d9,unaff_d8,2,0x20);
      uVar44 = FloatVectorMult(CONCAT44(extraout_r0_12,extraout_r0_12),unaff_d8,2,0x20);
      uStack_34c = 0;
      pvStack_350 = (void *)0x0;
      UnityEngine.Vector2::_ctor
                (UVar1,(float)uVar44,(float)((ulonglong)uVar44 >> 0x20),&pvStack_350);
      UVar2.y = extraout_s1_28;
      UVar2.x = extraout_s0_16;
      UIImage::SetSize((UIImage *)pUVar29,UVar2,pvStack_350);
      pUVar12 = pUStack_3bc;
      pUVar25 = pUVar29;
      if (((void *)pUStack_3bc->m_FingerId == (void *)0x0) ||
         (pUVar7 = *(UIControl **)(pUStack_3bc->m_FingerId + 0x54), pUVar25 = pUVar36,
         pUVar7 == (UIControl *)0x0)) break;
      pUVar22 = (UISliderStorage *)UIControl::get_Id(pUVar7,(void *)0x0);
      pUVar15 = pUStack_3c0;
      if (pUStack_390 == pUVar22) {
        pUVar22 = pUVar16;
        if ((void *)pUVar12->m_FingerId == (void *)0x0) break;
        unaff_r11 = (UIImage *)0x0;
        __this_25 = *(UISliderStorage **)(pUVar12->m_FingerId + 0x54);
        uStack_3ec = 0;
        uStack_360 = in_q6._0_8_;
        uStack_358 = in_q6._8_8_;
        __this_20.m_YMin = (float)extraout_s1_29;
        __this_20.m_XMin = (float)extraout_s0_17;
        __this_20.m_Width = (float)extraout_s2_22;
        __this_20.m_Height = extraout_s3_23;
        pUStack_3f0 = (UISliderStorage *)fVar34;
        UnityEngine.Rect::_ctor(__this_20,left_04,top_04,width_04,height_04,&uStack_360);
        if (__this_25 == (UISliderStorage *)0x0) break;
        pUStack_3f0 = (UISliderStorage *)uStack_358._4_4_;
        uStack_3ec = 0;
        value_04.m_YMin = (float)extraout_s1_30;
        value_04.m_XMin = (float)extraout_s0_18;
        value_04.m_Width = (float)extraout_s2_23;
        value_04.m_Height = extraout_s3_24;
        UIImage::set_Rect((UIImage *)__this_25,value_04,(void *)uStack_360);
        if ((void *)pUVar12->m_FingerId == (void *)0x0) break;
        __this_25 = *(UISliderStorage **)(pUVar12->m_FingerId + 0x54);
        uStack_364 = 0;
        pvStack_368 = (void *)0x0;
        __this_00.y = extraout_s1_31;
        __this_00.x = extraout_s0_19;
        UnityEngine.Vector2::_ctor(__this_00,x_00,y_00,&pvStack_368);
        if (__this_25 == (UISliderStorage *)0x0) break;
        size.y = extraout_s1_32;
        size.x = extraout_s0_20;
        UIImage::SetSize((UIImage *)__this_25,size,pvStack_368);
        if ((void *)pUVar12->m_FingerId == (void *)0x0) break;
        __this_26 = *(UIControlVisible **)(pUVar12->m_FingerId + 0x54);
        pUVar12 = (UISliderStorage *)0x0;
        if (__this_26 == (UIControlVisible *)0x0) break;
        pUStack_3f0 = (UISliderStorage *)(pUVar15->m_showRect).m_Height;
        uStack_3ec = 0;
        clip_rect.m_YMin = (float)extraout_s1_33;
        clip_rect.m_XMin = (float)extraout_s0_21;
        clip_rect.m_Width = (float)extraout_s2_24;
        clip_rect.m_Height = extraout_s3_25;
        UIControlVisible::SetClip(__this_26,clip_rect,(UIImage *)(pUVar15->m_showRect).m_XMin);
      }
      UVar1 = (UnityEngine_Vector2)FPToFixed(unaff_d15,0,0,3,0x20);
      uStack_36c = 0;
      uVar3 = FPToFixed(unaff_d14,0,0,3,0x20);
      pvStack_370 = (void *)0x0;
      UnityEngine.Vector2::_ctor(UVar1,(float)uVar3,(float)(uVar3 >> 0x20),&pvStack_370);
      pUVar22 = pUStack_398;
      size_00.y = extraout_s1_10;
      size_00.x = extraout_s0_00;
      UIImage::SetSize((UIImage *)pUStack_398,size_00,pvStack_370);
      UVar2 = (UnityEngine_Vector2)FixedToFP((uVar3 << 0x20) + (uVar3 & 0xffffffff),0,0,0,0x20);
      uVar44 = FixedToFP(((longlong)UVar1 << 0x20) + (ulonglong)(uint)UVar1.x,0,0,0,0x20);
      uStack_374 = 0;
      pvStack_378 = (void *)0x0;
      UnityEngine.Vector2::_ctor
                (UVar2,(float)uVar44,(float)((ulonglong)uVar44 >> 0x20),&pvStack_378);
      __this_22 = pUStack_384;
      size_01.y = extraout_s1_11;
      size_01.x = extraout_s0_01;
      UIImage::SetSize(pUStack_384,size_01,pvStack_378);
      uStack_37c = 0;
      pvStack_380 = (void *)0x0;
      UnityEngine.Vector2::_ctor(UStack_3d0,x,y,&pvStack_380);
      __this_21 = pUStack_388;
      pUStack_3f0 = (UISliderStorage *)0x0;
      size_02.y = extraout_s1_12;
      size_02.x = extraout_s0_02;
      UIControlVisible::SetSpriteSize((UIControlVisible *)pUStack_388,0,size_02,pvStack_380);
      pUStack_3f0 = (UISliderStorage *)(pUVar15->m_showRect).m_Height;
      uStack_3ec = 0;
      clip_rect_00.m_YMin = (float)extraout_s1_13;
      clip_rect_00.m_XMin = (float)extraout_s0_03;
      clip_rect_00.m_Width = (float)extraout_s2_08;
      clip_rect_00.m_Height = extraout_s3_08;
      UIControlVisible::SetClip
                ((UIControlVisible *)pUVar22,clip_rect_00,(UIImage *)(pUVar15->m_showRect).m_XMin);
      pUStack_3f0 = (UISliderStorage *)(pUVar15->m_showRect).m_Height;
      uStack_3ec = 0;
      clip_rect_01.m_YMin = (float)extraout_s1_14;
      clip_rect_01.m_XMin = (float)extraout_s0_04;
      clip_rect_01.m_Width = (float)extraout_s2_09;
      clip_rect_01.m_Height = extraout_s3_09;
      UIControlVisible::SetClip
                ((UIControlVisible *)__this_22,clip_rect_01,(UIImage *)(pUVar15->m_showRect).m_XMin)
      ;
      pUStack_3f0 = (UISliderStorage *)(pUVar15->m_showRect).m_Height;
      uStack_3ec = 0;
      clip_rect_02.m_YMin = (float)extraout_s1_15;
      clip_rect_02.m_XMin = (float)extraout_s0_05;
      clip_rect_02.m_Width = (float)extraout_s2_10;
      clip_rect_02.m_Height = extraout_s3_10;
      UIControlVisible::SetClip
                ((UIControlVisible *)pUStack_38c,clip_rect_02,
                 (UIImage *)(pUVar15->m_showRect).m_XMin);
      pUStack_3f0 = (UISliderStorage *)(pUVar15->m_showRect).m_Height;
      uStack_3ec = 0;
      clip_rect_03.m_YMin = (float)extraout_s1_16;
      clip_rect_03.m_XMin = (float)extraout_s0_06;
      clip_rect_03.m_Width = (float)extraout_s2_11;
      clip_rect_03.m_Height = extraout_s3_11;
      UIControlVisible::SetClip
                ((UIControlVisible *)__this_21,clip_rect_03,(UIImage *)(pUVar15->m_showRect).m_XMin)
      ;
      pUVar25 = (UISliderStorage *)((int)&pUStack_390->klass + 1);
    }
  }
  uVar44 = func_0x00e899f0();
  iVar11 = (int)((ulonglong)uVar44 >> 0x20);
  iVar10 = (int)uVar44;
  uStack_3f4 = 0x9b31d;
  _pvStack_418 = unaff_d8;
  pUStack_410 = pUVar22;
  pUStack_40c = pUVar15;
  pUStack_408 = unaff_r11;
  pUStack_404 = __this_25;
  pUStack_400 = pUVar25;
  pUStack_3fc = pUVar12;
  ppvStack_3f8 = &pvStack_298;
  if (*(int *)(iVar10 + 0x88) != 0) {
    func_0x00e97d5c(&uStack_420,0x14);
    iVar38 = (*(code *)*puStack_41c)(uStack_420);
    if (iVar38 == 0) {
      if (*(int *)(iVar10 + 0x88) != 0) {
        func_0x00e97d5c(&uStack_420,0x16);
        (*(code *)*puStack_41c)(uStack_420,iVar11);
        return;
      }
    }
    else {
      iVar38 = extraout_r2_00;
      if (iVar11 != 0) {
        iVar38 = *(int *)(iVar10 + 0x88);
      }
      if (iVar11 != 0 && iVar38 != 0) {
        unaff_d8._0_4_ = *(void **)(iVar11 + 0x40);
        func_0x00e97d5c(&uStack_420,0x14);
        __this_25 = (UISliderStorage *)(*(code *)*puStack_41c)(uStack_420);
        if (*(int *)(iVar10 + 0x88) != 0) {
          func_0x00e97d5c(&uStack_420,0x1f);
          iVar39 = (*(code *)*puStack_41c)(uStack_420,0);
          iVar38 = extraout_r2_01;
          if (iVar39 != 0) {
            iVar38 = *(int *)(iVar10 + 0x88);
          }
          if (iVar39 != 0 && iVar38 != 0) {
            if ((float)(void *)unaff_d8 <= *(float *)(iVar39 + 0x40)) {
              func_0x00e97d5c(&uStack_420,0x1d);
              __this_25 = (UISliderStorage *)0x0;
              pcVar21 = (code *)*puStack_41c;
              goto LAB_0009b47e;
            }
            pUVar22 = (UISliderStorage *)((int)&__this_25[-1].m_selectPanel + 3);
            func_0x00e97d5c(&uStack_420,0x1f);
            iVar38 = (*(code *)*puStack_41c)(uStack_420,pUVar22);
            if (iVar38 != 0) {
              if (*(float *)(iVar38 + 0x40) <= (float)(void *)unaff_d8) {
                if (*(int *)(iVar10 + 0x88) != 0) {
                  func_0x00e97d5c(&uStack_420,0x1d);
                  pcVar21 = (code *)*puStack_41c;
                  goto LAB_0009b47e;
                }
              }
              else {
                if ((int)pUVar22 < 2) {
                  __this_25 = (UISliderStorage *)0x0;
                }
                else {
                  pUVar25 = (UISliderStorage *)0x0;
                  pUVar12 = pUVar22;
                  do {
                    if (*(int *)(iVar10 + 0x88) == 0) goto LAB_0009b490;
                    __this_25 = (UISliderStorage *)((int)pUVar22 / 2);
                    func_0x00e97d5c(&uStack_420,0x1f);
                    iVar38 = (*(code *)*puStack_41c)(uStack_420,__this_25);
                    if (iVar38 == 0) goto LAB_0009b490;
                    if ((float)(void *)unaff_d8 == *(float *)(iVar38 + 0x40)) break;
                    if (NAN((float)(void *)unaff_d8) || NAN(*(float *)(iVar38 + 0x40))) {
                      pUVar12 = __this_25;
                    }
                    else {
                      pUVar25 = __this_25;
                    }
                    __this_25 = pUVar25;
                    pUVar22 = (UISliderStorage *)((int)&pUVar12->klass + (int)&__this_25->klass);
                    pUVar25 = __this_25;
                  } while (1 < (int)pUVar12 - (int)__this_25);
                }
                if (*(int *)(iVar10 + 0x88) != 0) {
                  func_0x00e97d5c(&uStack_420,0x1d);
                  __this_25 = (UISliderStorage *)((int)&__this_25->klass + 1);
                  pcVar21 = (code *)*puStack_41c;
LAB_0009b47e:
                  (*pcVar21)(uStack_420,__this_25,iVar11);
                  return;
                }
              }
            }
          }
        }
      }
    }
  }
LAB_0009b490:
  uVar44 = func_0x00e899f0();
  uStack_4e8 = (undefined4)((ulonglong)uVar44 >> 0x20);
  iStack_424 = 0x9b495;
  ppppvStack_494 = &pppvStack_428;
  uStack_460 = in_q6._0_8_;
  uStack_458 = in_q6._8_8_;
  puStack_48c = auStack_4f0;
  uVar8 = 0x141c7b8;
  uVar28 = (uint)bRam0141c7b8;
  puStack_49c = PTR____gxx_personality_sj0_0127c070;
  puStack_498 = &UNK_012584a8;
  puStack_490 = &UNK_0009b5ff;
  uStack_480 = unaff_d8;
  UStack_478._0_8_ = unaff_d9;
  UStack_478._8_8_ = unaff_d10;
  uStack_468 = unaff_d11;
  auStack_450._0_8_ = unaff_d14;
  auStack_450._8_8_ = unaff_d15;
  pUStack_440 = pUVar22;
  iStack_43c = iVar11;
  iStack_438 = iVar10;
  pUStack_434 = __this_25;
  pUStack_430 = pUVar25;
  pUStack_42c = pUVar12;
  pppvStack_428 = &ppvStack_3f8;
  func_0x00e0bfbc(auStack_4b4);
  if (uVar28 == 0) {
    uVar28 = 0xffffffff;
    uStack_4b0 = 0xffffffff;
    uVar17 = func_0x00e8e7f8(0x483);
    *(undefined4 *)PTR_DAT_0127d200 = uVar17;
    uStack_4b0 = 0xffffffff;
    uVar17 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar17;
    uStack_4b0 = 0xffffffff;
    uVar17 = func_0x00e8e864(0x80000296);
    *(undefined4 *)PTR_DAT_0127d2d4 = uVar17;
    uStack_4b0 = 0xffffffff;
    uVar17 = func_0x00e8e864(0x80000297);
    *(undefined4 *)PTR_DAT_0127d1b4 = uVar17;
    uStack_4b0 = 0xffffffff;
    uVar17 = func_0x00e8e864(0x80000298);
    *(undefined4 *)PTR_DAT_0127d168 = uVar17;
    bRam0141c7b8 = 1;
  }
  uStack_4c8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_4c4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_4c0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_4cc = 0;
  pvVar19 = *(void **)((int)uVar44 + 0x84);
  if (pvVar19 == (void *)0x0) {
    uStack_4b0 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    uStack_4b0 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_4cc,pvVar19);
    puStack_4e0 = (undefined4 *)PTR_DAT_0127d168;
    puStack_4e4 = (undefined4 *)PTR_DAT_0127d1b4;
    while( true ) {
      uStack_4b0 = 3;
      bVar6 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_4cc,(void *)*puStack_4e0);
      if (!bVar6) break;
      uStack_4b0 = 4;
      pUVar9 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                         (&uStack_4cc,(void *)*puStack_4e4);
      if (pUVar9 == (UnityEngine_GUILayoutEntry *)0x0) {
        uStack_4b0 = 1;
        pUVar9 = (UnityEngine_GUILayoutEntry *)func_0x00e899f0();
      }
      uStack_4b0 = 2;
      UIControl::set_Enable((UIControl *)pUVar9,SUB41(uStack_4e8,0),(void *)0x0);
    }
    pUVar22 = (UISliderStorage *)0x0;
    uVar8 = 1;
    uVar28 = 0xffffffff;
    uStack_4dc = uStack_4cc;
    uStack_4d8 = uStack_4c8;
    uStack_4d4 = uStack_4c4;
    uStack_4d0 = uStack_4c0;
    uStack_4b0 = 0xffffffff;
    iVar38 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d200);
    if (iVar38 != 0) {
      uStack_4b0 = 0xffffffff;
      func_0x00e97d9c(&uStack_4bc,0,*(undefined4 *)PTR_DAT_0127c314);
      uStack_4b0 = 0xffffffff;
      (*(code *)*puStack_4b8)(uStack_4bc);
      func_0x00e0bfa4(auStack_4b4);
      return;
    }
  }
  uStack_4b0 = uVar28;
  func_0x00e899f0();
  uStack_4b0 = 0xffffffff;
  func_0x00085808(pUVar22);
  uStack_4b0 = 0xffffffff;
  func_0x00e0bfa0();
  pUStack_588 = (UIPanelX *)(iStack_424 << 8);
  uStack_4f4 = 0x9b6d1;
  pvStack_4f8 = pvStack_418;
  puStack_4fc = puStack_41c;
  uStack_504 = uStack_420;
  ppvStack_564 = &pvStack_4f8;
  uStack_530 = in_q6._0_8_;
  uStack_528 = in_q6._8_8_;
  puStack_55c = (undefined1 *)&puStack_5c0;
  uVar17 = 0x141c7bc;
  piVar26 = (int *)(uint)bRam0141c7bc;
  puStack_56c = PTR____gxx_personality_sj0_0127c070;
  puStack_568 = &UNK_012584bc;
  puStack_560 = &UNK_0009b841;
  uStack_550 = unaff_d8;
  UStack_548._0_8_ = unaff_d9;
  UStack_548._8_8_ = unaff_d10;
  uStack_538 = unaff_d11;
  auStack_520._0_8_ = unaff_d14;
  auStack_520._8_8_ = unaff_d15;
  pUStack_510 = pUVar22;
  iStack_50c = iVar11;
  iStack_508 = iVar10;
  uStack_500 = uVar8;
  func_0x00e0bfbc(auStack_584);
  if (piVar26 == (int *)0x0) {
    piVar26 = (int *)0xffffffff;
    puStack_580 = (undefined4 *)0xffffffff;
    uVar8 = func_0x00e8e7f8(0x483);
    *(undefined4 *)PTR_DAT_0127d200 = uVar8;
    puStack_580 = (undefined4 *)0xffffffff;
    uVar8 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar8;
    puStack_580 = (undefined4 *)0xffffffff;
    uVar8 = func_0x00e8e864(0x80000296);
    *(undefined4 *)PTR_DAT_0127d2d4 = uVar8;
    puStack_580 = (undefined4 *)0xffffffff;
    uVar8 = func_0x00e8e864(0x80000297);
    *(undefined4 *)PTR_DAT_0127d1b4 = uVar8;
    puStack_580 = (undefined4 *)0xffffffff;
    uVar8 = func_0x00e8e864(0x80000298);
    *(undefined4 *)PTR_DAT_0127d168 = uVar8;
    bRam0141c7bc = 1;
  }
  uStack_59c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_598 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_594 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  puStack_5a0 = (undefined4 *)0x0;
  puVar24 = puStack_41c;
  if ((void *)pUStack_588[2].m_Id == (void *)0x0) {
LAB_0009b934:
    puStack_580 = (undefined4 *)0xffffffff;
    func_0x00e899f0();
LAB_0009b93e:
    puStack_580 = puVar24;
    func_0x00e899f0();
    puStack_580 = (undefined4 *)0xffffffff;
    func_0x00085808(pUVar22);
  }
  else {
    puStack_580 = (undefined4 *)0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&puStack_5a0,(void *)pUStack_588[2].m_Id)
    ;
    puStack_5b4 = (undefined4 *)PTR_DAT_0127d168;
    puStack_5b8 = (undefined4 *)PTR_DAT_0127d1b4;
    while( true ) {
      puStack_580 = (undefined4 *)0x3;
      bVar6 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&puStack_5a0,(void *)*puStack_5b4);
      if (!bVar6) break;
      puStack_580 = (undefined4 *)0x4;
      __this_27 = (UISliderStorage_UIDragPanel *)
                  System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                            (&puStack_5a0,(void *)*puStack_5b8);
      if (__this_27 == (UISliderStorage_UIDragPanel *)0x0) {
        puStack_580 = (undefined4 *)0x1;
        __this_27 = (UISliderStorage_UIDragPanel *)func_0x00e899f0();
      }
      puStack_580 = (undefined4 *)0x2;
      UISliderStorage.UIDragPanel::Clear(__this_27,(void *)0x2);
    }
    pUVar22 = (UISliderStorage *)0x0;
    piVar26 = (int *)0x1;
    puVar24 = (undefined4 *)0xffffffff;
    puStack_5b0 = puStack_5a0;
    uStack_5ac = uStack_59c;
    uStack_5a8 = uStack_598;
    uStack_5a4 = uStack_594;
    puStack_580 = (undefined4 *)0xffffffff;
    iVar38 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d200);
    if (iVar38 == 0) goto LAB_0009b93e;
    puStack_580 = (undefined4 *)0xffffffff;
    func_0x00e97d9c(&uStack_590,0,*(undefined4 *)PTR_DAT_0127c314);
    puStack_580 = (undefined4 *)0xffffffff;
    (*(code *)*puStack_58c)(uStack_590);
    uVar17 = 1;
    if (pUStack_588[2].m_Rect.m_XMin == 0.0) goto LAB_0009b934;
    uVar17 = 0xffffffff;
    puStack_580 = (undefined4 *)0xffffffff;
    func_0x00e97d5c(&uStack_590,0x17);
    puStack_580 = (undefined4 *)0xffffffff;
    (*(code *)*puStack_58c)(uStack_590);
    if (pUStack_588[2].m_Id != 0) {
      puStack_580 = (undefined4 *)0xffffffff;
      func_0x00e97d5c(&uStack_590,0x17);
      puStack_580 = (undefined4 *)0xffffffff;
      (*(code *)*puStack_58c)(uStack_590);
      puStack_580 = (undefined4 *)0xffffffff;
      UIPanelX::Clear(pUStack_588,method_00);
      func_0x00e0bfa4(auStack_584);
      return;
    }
  }
  puStack_580 = (undefined4 *)uVar17;
  func_0x00e899f0();
  puStack_580 = (undefined4 *)0xffffffff;
  pUStack_67c = (UIPanelX *)func_0x00e0bfa0();
  puVar27 = puStack_5b0;
  pvVar19 = (void *)*piVar26;
  iStack_5d0 = piVar26[2];
  iStack_5c8 = piVar26[3];
  puVar23 = (undefined4 *)(piVar26[1] << 4);
  iStack_5d4 = piVar26[1] << 8;
  uStack_5c4 = 0x9b961;
  piStack_658 = &iStack_5c8;
  uStack_600 = in_q6._0_8_;
  uStack_5f8 = in_q6._8_8_;
  puStack_650 = auStackY_7d0 + 0x70;
  iStack_624 = *(int *)PTR____stack_chk_guard_0127c00c;
  puStack_628 = puStack_5b0;
  puStack_62c = puStack_5b4;
  puStack_638 = puStack_5c0;
  uStack_634 = uStack_5bc;
  puStack_630 = puStack_5b8;
  uVar8 = 0x141c7c0;
  pcVar21 = (code *)(uint)bRam0141c7c0;
  puStack_660 = PTR____gxx_personality_sj0_0127c070;
  puStack_65c = &UNK_012584d0;
  puStack_654 = &UNK_0009bf07;
  pvStack_644 = pvVar19;
  puStack_640 = extraout_r2_02;
  puStack_63c = puVar23;
  uStack_620 = unaff_d8;
  UStack_618._0_8_ = unaff_d9;
  UStack_618._8_8_ = unaff_d10;
  uStack_608 = unaff_d11;
  auStack_5f0._0_8_ = unaff_d14;
  auStack_5f0._8_8_ = unaff_d15;
  pUStack_5e0 = pUVar22;
  iStack_5dc = iVar11;
  iStack_5d8 = iVar10;
  puStack_5cc = puVar24;
  func_0x00e0bfbc(auStack_678);
  fVar34 = extraout_s0_22;
  fVar35 = extraout_s1_34;
  x_01 = extraout_s2_25;
  y_01 = extraout_s3_26;
  if (pcVar21 == (code *)0x0) {
    pcVar21 = (code *)0xffffffff;
    pcStack_674 = (code *)0xffffffff;
    uVar17 = func_0x00e8e7f8(0x483);
    *(undefined4 *)PTR_DAT_0127d200 = uVar17;
    pcStack_674 = (code *)0xffffffff;
    uVar17 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar17;
    pcStack_674 = (code *)0xffffffff;
    uVar17 = func_0x00e8e864(0x80000296);
    *(undefined4 *)PTR_DAT_0127d2d4 = uVar17;
    pcStack_674 = (code *)0xffffffff;
    uVar17 = func_0x00e8e864(0x80000297);
    *(undefined4 *)PTR_DAT_0127d1b4 = uVar17;
    pcStack_674 = (code *)0xffffffff;
    uVar17 = func_0x00e8e864(0x80000298);
    *(undefined4 *)PTR_DAT_0127d168 = uVar17;
    bRam0141c7c0 = 1;
    fVar34 = extraout_s0_23;
    fVar35 = extraout_s1_35;
    x_01 = extraout_s2_26;
    y_01 = extraout_s3_27;
  }
  uStack_6d8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_6d4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_6d0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_6a8 = 0;
  uStack_6ac = 0;
  uStack_6bc = 0;
  uStack_6cc = 0;
  uStack_6dc = 0;
  uStack_6c8 = uStack_6d8;
  uStack_6c4 = uStack_6d4;
  uStack_6c0 = uStack_6d0;
  uStack_6b8 = uStack_6d8;
  uStack_6b4 = uStack_6d4;
  uStack_6b0 = uStack_6d0;
  if (puVar27 == (undefined4 *)0x0) {
    puVar27 = (undefined4 *)0xffffffff;
    pcStack_674 = (code *)0xffffffff;
    func_0x00e97d5c(&uStack_684,4,pUStack_67c);
    pcVar21 = *(code **)pcStack_680;
    pcStack_674 = (code *)0xffffffff;
    iVar10 = (*pcVar21)(uStack_684,extraout_r2_02,puVar23);
    if (iVar10 == 1) {
      pUStack_67c[1].klass = pvVar19;
      pUStack_67c[1].monitor = extraout_r2_02;
      pUStack_67c[1].m_Parent = puVar23;
    }
  }
  else {
    if (pvVar19 != pUStack_67c[1].klass) goto LAB_0009c0f6;
    if (puVar27 == (undefined4 *)0x3) {
      *(undefined1 *)&pUStack_67c[2].m_Rect.m_YMin = 0;
      pUStack_67c[1].klass = (void *)0xffffffff;
      pvStack_6e8 = (void *)0x0;
      pvStack_6ec = (void *)0x0;
      pcStack_674 = (code *)0xffffffff;
      __this_01.y = fVar35;
      __this_01.x = fVar34;
      UnityEngine.Vector2::_ctor(__this_01,x_01,y_01,&pvStack_6ec);
      pUStack_67c[1].monitor = pvStack_6ec;
      pUStack_67c[1].m_Parent = pvStack_6e8;
    }
    else if ((puVar27 == (undefined4 *)0x1) && (*(char *)&pUStack_67c[2].m_Rect.m_YMin == '\0')) {
      puVar27 = (undefined4 *)0xffffffff;
      pcStack_674 = (code *)0xffffffff;
      a.y = fVar35;
      a.x = fVar34;
      b.y = y_01;
      b.x = x_01;
      in_stack_fffff8a0 = extraout_r2_02;
      UVar1 = UnityEngine.Vector2::op_Subtraction(&uStack_6e4,a,b,(void *)0x0);
      uStack_6a8 = uStack_6e0;
      uStack_6ac = uStack_6e4;
      pcStack_674 = (code *)0xffffffff;
      UnityEngine.Vector2::get_sqrMagnitude(UVar1,&uStack_6ac);
      if (100.0 < extraout_r0_13) {
        uVar44 = FloatVectorAbsolute(CONCAT44(extraout_s1_36,uStack_6ac),4);
        uVar41 = FloatVectorAbsolute(CONCAT44(extraout_r0_13,uStack_6a8),4);
        if ((float)uVar44 <= (float)uVar41) {
          uVar30 = 2;
        }
        else {
          uVar30 = 1;
        }
        *(undefined1 *)&pUStack_67c[2].m_Rect.m_YMin = uVar30;
      }
    }
  }
  cVar32 = *(char *)&pUStack_67c[2].m_Rect.m_YMin;
  if (cVar32 == '\x02') {
    if ((void *)pUStack_67c[2].m_Id != (void *)0x0) {
      pcStack_674 = (code *)0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator
                (&uStack_6dc,(void *)pUStack_67c[2].m_Id);
      puVar5 = PTR_DAT_0127d1b4;
      puVar20 = PTR_DAT_0127d168;
      do {
        do {
          pcStack_674 = (code *)0x16;
          bVar6 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                            (&uStack_6dc,*(void **)puVar20);
          if (!bVar6) goto LAB_0009c12c;
          pcStack_674 = (code *)0x17;
          pUVar9 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                             (&uStack_6dc,*(void **)puVar5);
          if (pUVar9 == (UnityEngine_GUILayoutEntry *)0x0) {
            pcStack_674 = (code *)0x12;
            func_0x00e899f0();
            pUVar9 = extraout_r2_03;
          }
          pcStack_674 = (code *)0x13;
          bVar6 = UIControl::get_Enable((UIControl *)pUVar9,(void *)0x0);
        } while (!bVar6);
        pcStack_674 = (code *)0x14;
        func_0x00e97d5c(&uStack_68c,8,pUVar9);
        puVar23 = puStack_638;
        pcStack_674 = (code *)0x15;
        in_stack_fffff8a0 = puStack_638;
        in_stack_fffff8b4 = pcStack_688;
        iVar10 = (**(code **)pcStack_688)(uStack_68c,pvStack_644,puStack_640,puStack_63c);
      } while (iVar10 == 0);
      puVar27 = (undefined4 *)0x1;
      pcVar21 = (code *)0x26e;
      goto LAB_0009c060;
    }
LAB_0009c16c:
    pcStack_674 = (code *)0xffffffff;
    func_0x00e899f0();
    puVar24 = extraout_r2_02;
LAB_0009c176:
    pcStack_674 = (code *)puVar24;
    func_0x00e899f0();
    pcStack_674 = (code *)0xffffffff;
    func_0x00e0bfa0();
LAB_0009c188:
    pcStack_674 = (code *)uVar8;
    func_0x00e899f0();
    pcStack_674 = (code *)0xffffffff;
    func_0x00085808(puVar24);
  }
  else {
    if (cVar32 != '\x01') {
      if (cVar32 != '\0') {
LAB_0009c0c2:
        do {
          touch.position.x = (float)puStack_640;
          touch.fingerId = (int)pvStack_644;
          touch.position.y = (float)puStack_63c;
          pcStack_674 = (code *)0xffffffff;
          touch.deltaPosition.y = (float)uStack_634;
          touch.deltaPosition.x = (float)puStack_638;
          touch.deltaTime = (float)puStack_630;
          touch.tapCount = (int)puStack_62c;
          touch.phase = (int)puStack_628;
          in_stack_fffff8a0 = puStack_638;
          UIPanelX::HandleInput(pUStack_67c,touch,in_stack_fffff8b4);
LAB_0009c0f6:
          do {
            func_0x00e0bfa4(auStack_678);
            if (*(int *)PTR____stack_chk_guard_0127c00c == iStack_624) {
              return;
            }
            func_0x00e0bf54();
LAB_0009c12c:
            pcVar21 = (code *)0x259;
            puVar27 = (undefined4 *)0x0;
LAB_0009c060:
            puVar24 = (undefined4 *)0x0;
            uVar8 = 0xffffffff;
            pcStack_674 = (code *)0xffffffff;
            iVar10 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d200);
            if (iVar10 == 0) goto LAB_0009c188;
            pcStack_674 = (code *)0xffffffff;
            func_0x00e97d9c(&uStack_684,0,*(undefined4 *)PTR_DAT_0127c314);
            pcStack_674 = (code *)0xffffffff;
            (**(code **)pcStack_680)(uStack_684);
            if (pcVar21 == (code *)0x259) break;
joined_r0x0009bfae:
          } while (pcVar21 == (code *)0x26e);
        } while( true );
      }
      if (pUStack_67c[1].m_Id == 0) goto LAB_0009c16c;
      puVar24 = (undefined4 *)0xffffffff;
      pcStack_674 = (code *)0xffffffff;
      func_0x00e97d5c(&uStack_684,8);
      puVar23 = puStack_628;
      uVar8 = uStack_634;
      puVar27 = puStack_638;
      pcVar21 = pcStack_680;
      pcStack_674 = (code *)0xffffffff;
      in_stack_fffff8a0 = puStack_638;
      in_stack_fffff8b4 = pcStack_680;
      (**(code **)pcStack_680)(uStack_684,pvStack_644,puStack_640,puStack_63c);
      if ((void *)pUStack_67c[2].m_Id == (void *)0x0) goto LAB_0009c176;
      pcStack_674 = (code *)0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator
                (&uStack_6bc,(void *)pUStack_67c[2].m_Id);
      puVar5 = PTR_DAT_0127d1b4;
      puVar20 = PTR_DAT_0127d168;
      do {
        do {
          pcStack_674 = (code *)0x5;
          bVar6 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                            (&uStack_6bc,*(void **)puVar20);
          if (!bVar6) {
            pcVar21 = (code *)0x174;
            puVar27 = (undefined4 *)0x0;
            goto LAB_0009bf54;
          }
          pcStack_674 = (code *)0x6;
          pUVar9 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                             (&uStack_6bc,*(void **)puVar5);
          if (pUVar9 == (UnityEngine_GUILayoutEntry *)0x0) {
            pcStack_674 = (code *)0x1;
            func_0x00e899f0();
            pUVar9 = extraout_r2_04;
          }
          pcStack_674 = (code *)0x2;
          bVar6 = UIControl::get_Enable((UIControl *)pUVar9,(void *)0x0);
        } while (!bVar6);
        pcStack_674 = (code *)0x3;
        func_0x00e97d5c(&uStack_6a4,8,pUVar9);
        puVar23 = puStack_638;
        pcStack_674 = (code *)0x4;
        in_stack_fffff8a0 = puStack_638;
        in_stack_fffff8b4 = pcStack_6a0;
        iVar10 = (**(code **)pcStack_6a0)(uStack_6a4,pvStack_644,puStack_640,puStack_63c);
      } while (iVar10 == 0);
      puVar27 = (undefined4 *)0x1;
      pcVar21 = (code *)0x26e;
LAB_0009bf54:
      puVar24 = (undefined4 *)0x0;
      uVar8 = 0xffffffff;
      uStack_6fc = uStack_6bc;
      uStack_6f8 = uStack_6b8;
      uStack_6f4 = uStack_6b4;
      uStack_6f0 = uStack_6b0;
      pcStack_674 = (code *)0xffffffff;
      iVar10 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d200);
      if (iVar10 != 0) {
        pcStack_674 = (code *)0xffffffff;
        func_0x00e97d9c(&uStack_684,0,*(undefined4 *)PTR_DAT_0127c314);
        pcStack_674 = (code *)0xffffffff;
        (**(code **)pcStack_680)(uStack_684);
        if (pcVar21 != (code *)0x174) goto joined_r0x0009bfae;
        goto LAB_0009c0c2;
      }
      goto LAB_0009c188;
    }
    if (pUStack_67c[1].m_Id == 0) goto LAB_0009c16c;
    puVar24 = (undefined4 *)0xffffffff;
    pcStack_674 = (code *)0xffffffff;
    func_0x00e97d5c(&uStack_684,8);
    puVar23 = puStack_628;
    uVar8 = uStack_634;
    puVar27 = puStack_638;
    pcVar21 = pcStack_680;
    pcStack_674 = (code *)0xffffffff;
    in_stack_fffff8a0 = puStack_638;
    in_stack_fffff8b4 = pcStack_680;
    (**(code **)pcStack_680)(uStack_684,pvStack_644,puStack_640,puStack_63c);
    if ((void *)pUStack_67c[2].m_Id == (void *)0x0) goto LAB_0009c176;
    puVar27 = &uStack_70c;
    pcStack_674 = (code *)0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(puVar27,(void *)pUStack_67c[2].m_Id);
    puVar5 = PTR_DAT_0127d1b4;
    puVar20 = PTR_DAT_0127d168;
    uStack_6cc = uStack_70c;
    uStack_6c8 = uStack_708;
    uStack_6c4 = uStack_704;
    uStack_6c0 = uStack_700;
    while( true ) {
      pcStack_674 = (code *)0x10;
      bVar6 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_6cc,*(void **)puVar20);
      if (!bVar6) break;
      pcStack_674 = (code *)0x11;
      pUVar9 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                         (&uStack_6cc,*(void **)puVar5);
      if (pUVar9 == (UnityEngine_GUILayoutEntry *)0x0) {
        pcStack_674 = (code *)0x7;
        pUVar9 = (UnityEngine_GUILayoutEntry *)func_0x00e899f0();
      }
      __this_28 = (UIDragGrid *)pUVar9[1].minWidth;
      if (__this_28 == (UIDragGrid *)0x0) {
        pcStack_674 = (code *)0x8;
        __this_28 = (UIDragGrid *)func_0x00e899f0();
      }
      pcStack_674 = (code *)0x9;
      pvVar18 = UIDragGrid::GetElements(__this_28,(void *)0x0);
      if (pvVar18 == (void *)0x0) {
        pcStack_674 = (code *)0xd;
        func_0x00e899f0();
      }
      else {
        iStack_730 = 0;
      }
      while( true ) {
        pcStack_674 = (code *)0xe;
        func_0x00e97d5c(&uStack_694,0x14,pvVar18);
        pcStack_674 = (code *)0xf;
        iVar10 = (*(code *)*puStack_690)(uStack_694);
        if (iVar10 <= iStack_730) break;
        pcStack_674 = (code *)0xa;
        func_0x00e97d5c(&uStack_69c,0x1f,pvVar18);
        pcStack_674 = (code *)0xb;
        iVar10 = (*(code *)*puStack_698)(uStack_69c,iStack_730);
        if (iVar10 == 0) {
          pcStack_674 = (code *)0xc;
          iVar10 = func_0x00e899f0();
        }
        *(undefined1 *)(iVar10 + 0x18) = 0;
        iStack_730 = iStack_730 + 1;
      }
    }
    puVar24 = (undefined4 *)0x0;
    uVar8 = 1;
    pcVar21 = (code *)0xffffffff;
    pcStack_674 = (code *)0xffffffff;
    iVar10 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d200);
    if (iVar10 != 0) {
      pcStack_674 = (code *)0xffffffff;
      func_0x00e97d9c(&uStack_684,0,*(undefined4 *)PTR_DAT_0127c314);
      pcStack_674 = (code *)0xffffffff;
      (**(code **)pcStack_680)(uStack_684);
      goto LAB_0009c0c2;
    }
  }
  pcStack_674 = pcVar21;
  pUVar25 = (UISliderStorage *)func_0x00e899f0();
  pUVar13 = (UIScroller *)*extraout_r2_05;
  uStackY_768 = extraout_r2_05[2];
  puVar33 = extraout_r2_05 + 3;
  iVar10 = extraout_r3_01 << 4;
  iStackY_76c = extraout_r3_01 << 0x17;
  uStackY_764 = 0x9c1a1;
  uVar17 = 0x141c7c4;
  uVar44 = CONCAT44(iVar10,iVar10);
  uStackY_78c = unaff_d8;
  uStackY_784 = unaff_d10;
  puStackY_77c = puVar24;
  puStackY_778 = puVar23;
  puStackY_774 = puVar27;
  uStackY_770 = uVar8;
  if (cRam0141c7c4 == '\0') {
    uVar8 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar8;
    cRam0141c7c4 = '\x01';
  }
  uVar41 = CONCAT44(SUB84(unaff_d8,4),in_stack_fffff8a0);
  puStackY_79c = in_stack_fffff8a0;
  if (pUVar13 == pUVar25->m_scroller) {
    if (puVar33 == (undefined4 *)0x3) {
      if (pUVar25->m_PropsPanels != (void *)0x0) {
        func_0x00e97d5c(&uStackY_794,0x14);
        uVar8 = (*(code *)*puStackY_790)(uStackY_794);
        uVar42 = FixedToFP(CONCAT44(uVar8,uVar8),0,0,0,0x20);
        uVar17 = func_0x00e0bf50((int)uVar42,(int)((ulonglong)uVar42 >> 0x20),iVar10,(int)uVar42);
        if (pUVar25->m_Parent != (void *)0x0) {
          uVar44 = func_0x00e97d9c(&uStackY_794,1,*(undefined4 *)PTR_DAT_0127d394);
          puStackY_798 = puStackY_790;
          (*(code *)*puStackY_790)
                    ((int)uVar44,(int)((ulonglong)uVar44 >> 0x20),uStackY_794,pUVar25,1,uVar17);
          SetAllEnable(pUVar25,false,method_02);
          uVar44 = FPToFixed(CONCAT44(uVar17,uVar17),0,0,3,0x20);
          SetEnable(pUVar25,(int)uVar44,true,method_03);
          pUVar25->m_selectPanel = (int)uVar44;
          return;
        }
      }
      goto LAB_0009c420;
    }
  }
  else {
    if (puVar33 == (undefined4 *)0x3) {
      if (pUVar25->m_Parent == (void *)0x0) goto LAB_0009c420;
      iVar10 = pUVar25->m_selectPanel;
      func_0x00e97d9c(&uStackY_794,1,*(undefined4 *)PTR_DAT_0127d394);
      iVar10 = iVar10 * 9;
      uVar8 = 2;
      uVar42 = FixedToFP(CONCAT44(iVar10,iVar10),0,0,0,0x20);
      pcVar21 = (code *)*puStackY_790;
      puStackY_798 = puStackY_790;
      uVar44 = FloatVectorAdd(uVar42,uVar44,2);
      iVar10 = (int)uVar44;
      uVar44 = FloatVectorAdd(uVar42,uVar41,2);
      puStackY_79c = (undefined4 *)uVar44;
    }
    else {
      switch(extraout_r2_05) {
      case (undefined4 *)0xfffffff4:
        if (pUVar25->m_Parent == (void *)0x0) {
LAB_0009c420:
          puVar24 = (undefined4 *)func_0x00e899f0();
          uStackY_7a0 = 0x9c425;
          uStackY_7e0 = in_q6._0_8_;
          uStackY_7d8 = in_q6._8_8_;
          puStackY_80c = auStackY_880;
          uVar28 = (uint)bRam0141c7c8;
          puStackY_81c = PTR____gxx_personality_sj0_0127c070;
          puStackY_818 = &UNK_0125850c;
          puStackY_810 = &UNK_0009c5eb;
          ppuStackY_814 = &puStackY_7a4;
          uStackY_800 = uVar41;
          UStackY_7f8._0_8_ = unaff_d9;
          UStackY_7f8._8_8_ = uVar44;
          uStackY_7e8 = unaff_d11;
          auStackY_7d0._0_8_ = unaff_d14;
          auStackY_7d0._8_8_ = unaff_d15;
          pUStackY_7bc = pUVar25;
          iStackY_7b8 = iVar10;
          pvStackY_7b4 = pvVar19;
          pUStackY_7b0 = pUVar13;
          uStackY_7ac = uVar17;
          puStackY_7a8 = puVar33;
          puStackY_7a4 = &uStackY_768;
          func_0x00e0bfbc(auStackY_834);
          if (uVar28 == 0) {
            uVar28 = 0xffffffff;
            uStackY_830 = 0xffffffff;
            uVar8 = func_0x00e8e7f8(0x483);
            *(undefined4 *)PTR_DAT_0127d200 = uVar8;
            uStackY_830 = 0xffffffff;
            uVar8 = func_0x00e8e7f8(7);
            *(undefined4 *)PTR_DAT_0127c314 = uVar8;
            uStackY_830 = 0xffffffff;
            uVar8 = func_0x00e8e864(0x80000296);
            *(undefined4 *)PTR_DAT_0127d2d4 = uVar8;
            uStackY_830 = 0xffffffff;
            uVar8 = func_0x00e8e864(0x80000297);
            *(undefined4 *)PTR_DAT_0127d1b4 = uVar8;
            uStackY_830 = 0xffffffff;
            uVar8 = func_0x00e8e864(0x80000298);
            *(undefined4 *)PTR_DAT_0127d168 = uVar8;
            bRam0141c7c8 = 1;
          }
          uStackY_848 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
          uStackY_844 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
          uStackY_840 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
          puVar27 = &uStackY_84c;
          uStackY_84c = 0;
          puVar23 = puVar24 + 0x21;
          if ((void *)*puVar23 == (void *)0x0) {
            uStackY_830 = 0xffffffff;
            func_0x00e899f0();
            uStackY_830 = 0xffffffff;
            func_0x00e0bfa0();
          }
          else {
            puVar24 = &uStackY_85c;
            uStackY_830 = 0xffffffff;
            System.Collections.Generic.List<Cookie>::GetEnumerator(puVar24,(void *)*puVar23);
            uStackY_84c = uStackY_85c;
            uStackY_848 = uStackY_858;
            uStackY_844 = uStackY_854;
            uStackY_840 = uStackY_850;
            puStackY_870 = (undefined4 *)PTR_DAT_0127d168;
            puStackY_878 = (undefined4 *)PTR_DAT_0127d1b4;
            while( true ) {
              uStackY_830 = 8;
              bVar6 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                                (&uStackY_84c,(void *)*puStackY_870);
              if (!bVar6) break;
              uStackY_830 = 9;
              pUVar9 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                                 (&uStackY_84c,(void *)*puStackY_878);
              if (pUVar9 == (UnityEngine_GUILayoutEntry *)0x0) {
                uStackY_830 = 1;
                pUVar9 = (UnityEngine_GUILayoutEntry *)func_0x00e899f0();
              }
              uVar44 = CONCAT44(pUVar9[1].minWidth,pUVar9);
              if (pUVar9[1].minWidth == 0.0) {
                uStackY_830 = 2;
                uVar44 = func_0x00e899f0();
              }
              iStackY_874 = (int)uVar44;
              pUVar7 = *(UIControl **)((int)((ulonglong)uVar44 >> 0x20) + 0x54);
              if (pUVar7 == (UIControl *)0x0) {
                uStackY_830 = 3;
                pUVar7 = (UIControl *)func_0x00e899f0();
              }
              uStackY_830 = 4;
              UIControl::set_Visible(pUVar7,false,(void *)0x0);
              iVar10 = *(int *)(iStackY_874 + 0x3c);
              if (iVar10 == 0) {
                uStackY_830 = 5;
                iVar10 = func_0x00e899f0();
              }
              pUVar7 = *(UIControl **)(iVar10 + 0x54);
              if (pUVar7 == (UIControl *)0x0) {
                uStackY_830 = 6;
                pUVar7 = (UIControl *)func_0x00e899f0();
              }
              uStackY_830 = 7;
              UIControl::set_Id(pUVar7,-1,(void *)0x0);
            }
            pUVar25 = (UISliderStorage *)0x0;
            puVar27 = (undefined4 *)0x1;
            uVar28 = 0xffffffff;
            uStackY_86c = uStackY_84c;
            uStackY_868 = uStackY_848;
            uStackY_864 = uStackY_844;
            uStackY_860 = uStackY_840;
            uStackY_830 = 0xffffffff;
            iVar10 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d200);
            if (iVar10 != 0) {
              uStackY_830 = 0xffffffff;
              func_0x00e97d9c(&uStackY_83c,0,*(undefined4 *)PTR_DAT_0127c314);
              uStackY_830 = 0xffffffff;
              (*(code *)*puStackY_838)(uStackY_83c);
              func_0x00e0bfa4(auStackY_834);
              return;
            }
          }
          uStackY_830 = uVar28;
          func_0x00e899f0();
          uStackY_830 = 0xffffffff;
          uVar44 = func_0x00085808(pUVar25);
          pvVar19 = (void *)((ulonglong)uVar44 >> 0x20);
          puVar23 = (undefined4 *)uVar44;
          *puVar23 = puVar24;
          puVar23[1] = puVar27;
          puVar23[2] = &puStackY_7a4;
          iStackY_88c = uVar28 << 5;
          uStackY_884 = 0x9c6c3;
          puStackY_894 = puVar24;
          puStackY_890 = puVar27;
          ppuStackY_888 = &puStackY_7a4;
          ClearSelected((UISliderStorage *)(puVar23 + 3),pvVar19);
          if (puVar23[0x24] != 0) {
            func_0x00e97d5c(&uStackY_89c,0x1f);
            iVar10 = (*(code *)*puStackY_898)(uStackY_89c,(int)pvVar19 / 9);
            if (iVar10 != 0) {
              iVar10 = *(int *)(iVar10 + 0x3c);
              pUVar7 = (UIControl *)0x0;
              if (iVar10 != 0) {
                pUVar7 = *(UIControl **)(iVar10 + 0x54);
              }
              if ((iVar10 != 0 && pUVar7 != (UIControl *)0x0) &&
                 (UIControl::set_Visible(pUVar7,true,(void *)0x0), puVar23[0x24] != 0)) {
                func_0x00e97d5c(&uStackY_89c,0x1f);
                iVar10 = (*(code *)*puStackY_898)(uStackY_89c,(int)pvVar19 / 9);
                if (iVar10 != 0) {
                  iVar10 = *(int *)(iVar10 + 0x3c);
                  pUVar7 = (UIControl *)0x0;
                  if (iVar10 != 0) {
                    pUVar7 = *(UIControl **)(iVar10 + 0x54);
                  }
                  if (iVar10 != 0 && pUVar7 != (UIControl *)0x0) {
                    UIControl::set_Id(pUVar7,(int)pvVar19 % 9,(void *)0x0);
                    return;
                  }
                }
              }
            }
          }
          pUVar7 = (UIControl *)func_0x00e899f0();
          if (cRam0141c7cc == '\x01') {
            uVar8 = *(undefined4 *)PTR_DAT_0127d3b0;
          }
          else {
            uVar8 = func_0x00e8e7f8(0x3c6);
            *(undefined4 *)PTR_DAT_0127d3b0 = uVar8;
            cRam0141c7cc = '\x01';
          }
          uVar44 = func_0x00e919f4(uVar8);
          UIScroller::_ctor((UIScroller *)uVar44,(void *)((ulonglong)uVar44 >> 0x20));
          pUVar7[1].m_Parent = (UIScroller *)uVar44;
          if (cRam0141c68c == '\x01') {
            uVar8 = *(undefined4 *)PTR_DAT_0127c98c;
          }
          else {
            uVar8 = func_0x00e8e7f8(0xd0);
            *(undefined4 *)PTR_DAT_0127c98c = uVar8;
            cRam0141c68c = '\x01';
          }
          __this_23 = (System_Collections_ArrayList *)func_0x00e919f4(uVar8);
          System.Collections.ArrayList::_ctor(__this_23,(void *)0x0);
          pUVar7[1].klass = __this_23;
          UIControl::_ctor(pUVar7,(void *)0x0);
          UIControl::set_Visible(pUVar7,false,(void *)0x0);
          pUVar7->m_Enable = false;
          return;
        }
        iVar10 = pUVar25->m_selectPanel;
        func_0x00e97d9c(&uStackY_794,1,*(undefined4 *)PTR_DAT_0127d394);
        iVar10 = iVar10 * 9;
        uVar8 = 6;
        uVar41 = FixedToFP(CONCAT44(iVar10,iVar10),0,0,0,0x20);
        pcVar21 = (code *)*puStackY_790;
        puStackY_798 = puStackY_790;
        uVar44 = FloatVectorAdd(uVar41,uVar44,2);
        iVar10 = (int)uVar44;
        break;
      case (undefined4 *)0xfffffff5:
        if (pUVar25->m_Parent == (void *)0x0) goto LAB_0009c420;
        iVar10 = pUVar25->m_selectPanel;
        func_0x00e97d9c(&uStackY_794,1,*(undefined4 *)PTR_DAT_0127d394);
        iVar10 = iVar10 * 9;
        uVar8 = 4;
        uVar41 = FixedToFP(CONCAT44(iVar10,iVar10),0,0,0,0x20);
        pcVar21 = (code *)*puStackY_790;
        puStackY_798 = puStackY_790;
        uVar44 = FloatVectorAdd(uVar41,uVar44,2);
        iVar10 = (int)uVar44;
        break;
      case (undefined4 *)0xfffffff6:
        if (pUVar25->m_Parent == (void *)0x0) goto LAB_0009c420;
        uVar44 = func_0x00e97d9c(&uStackY_794,1,*(undefined4 *)PTR_DAT_0127d394);
        uVar8 = 5;
        pcVar21 = (code *)*puStackY_790;
        puStackY_798 = puStackY_790;
        break;
      default:
        goto LAB_0009c340;
      case (undefined4 *)0xfffffff8:
        if (pUVar25->m_Parent == (void *)0x0) goto LAB_0009c420;
        iVar10 = pUVar25->m_selectPanel;
        func_0x00e97d9c(&uStackY_794,1,*(undefined4 *)PTR_DAT_0127d394);
        iVar10 = iVar10 * 9;
        uVar8 = 3;
        uVar42 = FixedToFP(CONCAT44(iVar10,iVar10),0,0,0,0x20);
        pcVar21 = (code *)*puStackY_790;
        puStackY_798 = puStackY_790;
        uVar44 = FloatVectorAdd(uVar42,uVar44,2);
        iVar10 = (int)uVar44;
        uVar44 = FloatVectorAdd(uVar42,uVar41,2);
        puStackY_79c = (undefined4 *)uVar44;
      }
    }
    (*pcVar21)((int)uVar44,(int)((ulonglong)uVar44 >> 0x20),uStackY_794,pUVar25,uVar8,iVar10);
  }
LAB_0009c340:
  return;
}



// void UISliderStorage__Add (UISliderStorage_o* __this, UISliderStorage_UIDragPanel_o* grid, const MethodInfo* method);
// RVA 0x964fc

/* WARNING: Removing unreachable block (ram,0x0009a99a) */
/* WARNING: Removing unreachable block (ram,0x0009c03a) */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderStorage::Add(UISliderStorage *__this,UISliderStorage_UIDragPanel *grid,void *method)

{
  UITouchInner touch;
  UnityEngine_Vector2 __this_00;
  UnityEngine_Vector2 size;
  UnityEngine_Vector2 a;
  UnityEngine_Vector2 __this_01;
  UnityEngine_Vector2 size_00;
  UnityEngine_Vector2 size_01;
  UnityEngine_Vector2 size_02;
  UnityEngine_Rect __this_02;
  UnityEngine_Rect __this_03;
  UnityEngine_Rect __this_04;
  UnityEngine_Rect __this_05;
  UnityEngine_Rect __this_06;
  UnityEngine_Rect __this_07;
  UnityEngine_Rect __this_08;
  UnityEngine_Rect __this_09;
  UnityEngine_Rect __this_10;
  UnityEngine_Rect __this_11;
  UnityEngine_Rect __this_12;
  UnityEngine_Rect __this_13;
  UnityEngine_Rect value;
  UnityEngine_Rect __this_14;
  UnityEngine_Rect value_00;
  UnityEngine_Rect __this_15;
  UnityEngine_Rect value_01;
  UnityEngine_Rect __this_16;
  UnityEngine_Rect value_02;
  UnityEngine_Rect __this_17;
  UnityEngine_Rect value_03;
  UnityEngine_Rect __this_18;
  UnityEngine_Rect __this_19;
  UnityEngine_Rect __this_20;
  UnityEngine_Rect value_04;
  UnityEngine_Rect clip_rect;
  UnityEngine_Rect clip_rect_00;
  UnityEngine_Rect clip_rect_01;
  UnityEngine_Rect clip_rect_02;
  UnityEngine_Rect clip_rect_03;
  UnityEngine_Vector2 b;
  UnityEngine_Vector2 UVar1;
  UnityEngine_Vector2 UVar2;
  ulonglong uVar3;
  undefined1 auVar4 [16];
  undefined *puVar5;
  UINumeric *__this_21;
  UIImage *__this_22;
  bool bVar6;
  System_Collections_ArrayList *__this_23;
  UIPanelX *__this_24;
  undefined4 uVar7;
  UnityEngine_GUILayoutEntry *pUVar8;
  int iVar9;
  int iVar10;
  UISliderStorage *pUVar11;
  void *extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  undefined4 extraout_r0_02;
  UIScroller *pUVar12;
  UIScroller *pUVar13;
  undefined4 extraout_r0_03;
  float extraout_r0_04;
  undefined4 extraout_r0_05;
  undefined4 extraout_r0_06;
  undefined4 extraout_r0_07;
  undefined4 extraout_r0_08;
  undefined4 extraout_r0_09;
  float extraout_r0_10;
  UISliderStorage *pUVar14;
  UISliderStorage *pUVar15;
  UISliderStorage *__this_25;
  float extraout_r0_11;
  undefined4 extraout_r0_12;
  UIControl *pUVar16;
  UIControlVisible *__this_26;
  undefined4 uVar17;
  UISliderStorage_UIDragPanel *__this_27;
  float extraout_r0_13;
  UIDragGrid *__this_28;
  void *pvVar18;
  undefined *extraout_r1;
  void *pvVar19;
  undefined *extraout_r1_00;
  undefined *puVar20;
  UISliderStorage *extraout_r1_01;
  void *method_00;
  code *pcVar21;
  code *extraout_r2;
  void *method_01;
  UISliderStorage *pUVar22;
  int extraout_r2_00;
  int extraout_r2_01;
  undefined4 *extraout_r2_02;
  UnityEngine_GUILayoutEntry *extraout_r2_03;
  UnityEngine_GUILayoutEntry *extraout_r2_04;
  undefined4 *extraout_r2_05;
  void *method_02;
  int extraout_r3;
  int extraout_r3_00;
  undefined4 *puVar23;
  int extraout_r3_01;
  void *method_03;
  undefined4 *puVar24;
  UISliderStorage *pUVar25;
  UnityEngine_Rect *method_04;
  int *piVar26;
  undefined4 *puVar27;
  uint uVar28;
  undefined4 unaff_r8;
  UISliderStorage *pUVar29;
  UIImage *unaff_r10;
  UIImage *unaff_r11;
  undefined1 uVar30;
  char cVar31;
  char cVar32;
  undefined4 *puVar33;
  float value_05;
  float fVar34;
  float value_06;
  float extraout_s0;
  float extraout_s0_00;
  float extraout_s0_01;
  float extraout_s0_02;
  undefined4 extraout_s0_03;
  undefined4 extraout_s0_04;
  undefined4 extraout_s0_05;
  undefined4 extraout_s0_06;
  undefined4 extraout_s0_07;
  undefined4 extraout_s0_08;
  undefined4 extraout_s0_09;
  undefined4 extraout_s0_10;
  undefined4 extraout_s0_11;
  undefined4 extraout_s0_12;
  undefined4 extraout_s0_13;
  undefined4 extraout_s0_14;
  undefined4 extraout_s0_15;
  float fVar35;
  float extraout_s0_16;
  undefined4 extraout_s0_17;
  undefined4 extraout_s0_18;
  float extraout_s0_19;
  float extraout_s0_20;
  undefined4 extraout_s0_21;
  float extraout_s0_22;
  float extraout_s0_23;
  float min;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  float min_00;
  undefined4 extraout_s1_03;
  undefined4 extraout_s1_04;
  undefined4 extraout_s1_05;
  undefined4 extraout_s1_06;
  undefined4 extraout_s1_07;
  undefined4 extraout_s1_08;
  float extraout_s1_09;
  float extraout_s1_10;
  float extraout_s1_11;
  float extraout_s1_12;
  undefined4 extraout_s1_13;
  undefined4 extraout_s1_14;
  undefined4 extraout_s1_15;
  undefined4 extraout_s1_16;
  undefined4 extraout_s1_17;
  undefined4 extraout_s1_18;
  undefined4 extraout_s1_19;
  undefined4 extraout_s1_20;
  undefined4 extraout_s1_21;
  undefined4 extraout_s1_22;
  undefined4 extraout_s1_23;
  undefined4 extraout_s1_24;
  undefined4 extraout_s1_25;
  undefined4 extraout_s1_26;
  undefined4 extraout_s1_27;
  float extraout_s1_28;
  undefined4 extraout_s1_29;
  undefined4 extraout_s1_30;
  float extraout_s1_31;
  float extraout_s1_32;
  undefined4 extraout_s1_33;
  float extraout_s1_34;
  float extraout_s1_35;
  undefined4 extraout_s1_36;
  float max;
  undefined4 extraout_s2;
  undefined4 extraout_s2_00;
  undefined4 extraout_s2_01;
  undefined4 extraout_s2_02;
  float max_00;
  undefined4 extraout_s2_03;
  undefined4 extraout_s2_04;
  float extraout_s2_05;
  undefined4 extraout_s2_06;
  float extraout_s2_07;
  float scaleFactor;
  float x;
  undefined4 extraout_s2_08;
  undefined4 extraout_s2_09;
  undefined4 extraout_s2_10;
  undefined4 extraout_s2_11;
  undefined4 extraout_s2_12;
  undefined4 extraout_s2_13;
  undefined4 extraout_s2_14;
  undefined4 extraout_s2_15;
  undefined4 extraout_s2_16;
  undefined4 extraout_s2_17;
  undefined4 extraout_s2_18;
  undefined4 extraout_s2_19;
  undefined4 extraout_s2_20;
  undefined4 extraout_s2_21;
  undefined4 extraout_s2_22;
  undefined4 extraout_s2_23;
  float x_00;
  undefined4 extraout_s2_24;
  float extraout_s2_25;
  float extraout_s2_26;
  float x_01;
  float extraout_s3;
  float extraout_s3_00;
  float extraout_s3_01;
  float extraout_s3_02;
  float extraout_s3_03;
  float extraout_s3_04;
  float extraout_s3_05;
  float extraout_s3_06;
  float extraout_s3_07;
  float y;
  float extraout_s3_08;
  float extraout_s3_09;
  float extraout_s3_10;
  float extraout_s3_11;
  undefined4 extraout_s3_12;
  float extraout_s3_13;
  float extraout_s3_14;
  float extraout_s3_15;
  float extraout_s3_16;
  float extraout_s3_17;
  float extraout_s3_18;
  float extraout_s3_19;
  float extraout_s3_20;
  float extraout_s3_21;
  float extraout_s3_22;
  float extraout_s3_23;
  float extraout_s3_24;
  float y_00;
  float extraout_s3_25;
  float extraout_s3_26;
  float extraout_s3_27;
  float y_01;
  float left;
  float left_00;
  float left_01;
  float left_02;
  float left_03;
  float left_04;
  undefined4 extraout_s5;
  float top;
  float top_00;
  float top_01;
  float top_02;
  float top_03;
  float top_04;
  float width;
  float width_00;
  float width_01;
  float width_02;
  float width_03;
  float width_04;
  float height;
  float height_00;
  float height_01;
  float height_02;
  float height_03;
  float height_04;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  UISliderStorage *pUVar36;
  undefined8 unaff_d11;
  undefined1 in_q6 [16];
  undefined1 auVar37 [16];
  int iVar38;
  undefined8 unaff_d14;
  int iVar39;
  UnityEngine_Vector2 unaff_d15;
  undefined8 uVar40;
  undefined8 uVar41;
  undefined8 uVar42;
  undefined8 uVar43;
  undefined8 uVar44;
  undefined4 uStackY_88c;
  undefined4 *puStackY_888;
  undefined4 *puStackY_884;
  undefined4 *puStackY_880;
  int iStackY_87c;
  undefined4 **ppuStackY_878;
  undefined4 uStackY_874;
  undefined1 auStackY_870 [8];
  undefined4 *puStackY_868;
  int iStackY_864;
  undefined4 *puStackY_860;
  undefined4 uStackY_85c;
  undefined4 uStackY_858;
  undefined4 uStackY_854;
  undefined4 uStackY_850;
  undefined4 uStackY_84c;
  undefined4 uStackY_848;
  undefined4 uStackY_844;
  undefined4 uStackY_840;
  undefined4 uStackY_83c;
  undefined4 uStackY_838;
  undefined4 uStackY_834;
  undefined4 uStackY_830;
  undefined4 uStackY_82c;
  undefined4 *puStackY_828;
  undefined1 auStackY_824 [4];
  uint uStackY_820;
  undefined *puStackY_80c;
  undefined *puStackY_808;
  undefined4 **ppuStackY_804;
  undefined *puStackY_800;
  undefined1 *puStackY_7fc;
  undefined8 uStackY_7f0;
  UnityEngine_Rect UStackY_7e8;
  undefined8 uStackY_7d8;
  undefined8 uStackY_7d0;
  undefined8 uStackY_7c8;
  undefined1 auStackY_7c0 [20];
  UISliderStorage *pUStackY_7ac;
  int iStackY_7a8;
  void *pvStackY_7a4;
  UIScroller *pUStackY_7a0;
  undefined4 uStackY_79c;
  undefined4 *puStackY_798;
  undefined4 *puStackY_794;
  undefined4 uStackY_790;
  undefined4 *puStackY_78c;
  undefined4 *puStackY_788;
  undefined4 uStackY_784;
  undefined4 *puStackY_780;
  undefined8 uStackY_77c;
  undefined8 uStackY_774;
  undefined4 *puStackY_76c;
  undefined4 *puStackY_768;
  undefined4 *puStackY_764;
  undefined4 uStackY_760;
  int iStackY_75c;
  undefined4 uStackY_758;
  undefined4 uStackY_754;
  undefined4 *in_stack_fffff8b0;
  code *in_stack_fffff8c4;
  int iStack_720;
  undefined4 uStack_6fc;
  undefined4 uStack_6f8;
  undefined4 uStack_6f4;
  undefined4 uStack_6f0;
  undefined4 uStack_6ec;
  undefined4 uStack_6e8;
  undefined4 uStack_6e4;
  undefined4 uStack_6e0;
  void *pvStack_6dc;
  void *pvStack_6d8;
  undefined4 uStack_6d4;
  undefined4 uStack_6d0;
  undefined4 uStack_6cc;
  undefined4 uStack_6c8;
  undefined4 uStack_6c4;
  undefined4 uStack_6c0;
  undefined4 uStack_6bc;
  undefined4 uStack_6b8;
  undefined4 uStack_6b4;
  undefined4 uStack_6b0;
  undefined4 uStack_6ac;
  undefined4 uStack_6a8;
  undefined4 uStack_6a4;
  undefined4 uStack_6a0;
  undefined4 uStack_69c;
  undefined4 uStack_698;
  undefined4 uStack_694;
  code *pcStack_690;
  undefined4 uStack_68c;
  undefined4 *puStack_688;
  undefined4 uStack_684;
  undefined4 *puStack_680;
  undefined4 uStack_67c;
  code *pcStack_678;
  undefined4 uStack_674;
  code *pcStack_670;
  UIPanelX *pUStack_66c;
  undefined1 auStack_668 [4];
  code *pcStack_664;
  undefined *puStack_650;
  undefined *puStack_64c;
  int *piStack_648;
  undefined *puStack_644;
  undefined1 *puStack_640;
  void *pvStack_634;
  undefined4 *puStack_630;
  undefined4 *puStack_62c;
  undefined4 *puStack_628;
  undefined4 uStack_624;
  undefined4 *puStack_620;
  undefined4 *puStack_61c;
  undefined4 *puStack_618;
  int iStack_614;
  undefined8 uStack_610;
  UnityEngine_Rect UStack_608;
  undefined8 uStack_5f8;
  undefined8 uStack_5f0;
  undefined8 uStack_5e8;
  undefined1 auStack_5e0 [16];
  UISliderStorage *pUStack_5d0;
  int iStack_5cc;
  int iStack_5c8;
  int iStack_5c4;
  int iStack_5c0;
  undefined4 *puStack_5bc;
  int iStack_5b8;
  undefined4 uStack_5b4;
  undefined4 *puStack_5b0;
  undefined4 uStack_5ac;
  undefined4 *puStack_5a8;
  undefined4 *puStack_5a4;
  undefined4 *puStack_5a0;
  undefined4 uStack_59c;
  undefined4 uStack_598;
  undefined4 uStack_594;
  undefined4 *puStack_590;
  undefined4 uStack_58c;
  undefined4 uStack_588;
  undefined4 uStack_584;
  undefined4 uStack_580;
  undefined4 *puStack_57c;
  UIPanelX *pUStack_578;
  undefined1 auStack_574 [4];
  undefined4 *puStack_570;
  undefined *puStack_55c;
  undefined *puStack_558;
  void **ppvStack_554;
  undefined *puStack_550;
  undefined1 *puStack_54c;
  undefined8 uStack_540;
  UnityEngine_Rect UStack_538;
  undefined8 uStack_528;
  undefined8 uStack_520;
  undefined8 uStack_518;
  undefined1 auStack_510 [16];
  UISliderStorage *pUStack_500;
  int iStack_4fc;
  int iStack_4f8;
  undefined4 uStack_4f4;
  undefined4 uStack_4f0;
  undefined4 *puStack_4ec;
  void *pvStack_4e8;
  undefined4 uStack_4e4;
  undefined1 auStack_4e0 [8];
  undefined4 uStack_4d8;
  undefined4 *puStack_4d4;
  undefined4 *puStack_4d0;
  undefined4 uStack_4cc;
  undefined4 uStack_4c8;
  undefined4 uStack_4c4;
  undefined4 uStack_4c0;
  undefined4 uStack_4bc;
  undefined4 uStack_4b8;
  undefined4 uStack_4b4;
  undefined4 uStack_4b0;
  undefined4 uStack_4ac;
  undefined4 *puStack_4a8;
  undefined1 auStack_4a4 [4];
  uint uStack_4a0;
  undefined *puStack_48c;
  undefined *puStack_488;
  void ****ppppvStack_484;
  undefined *puStack_480;
  undefined1 *puStack_47c;
  undefined8 uStack_470;
  UnityEngine_Rect UStack_468;
  undefined8 uStack_458;
  undefined8 uStack_450;
  undefined8 uStack_448;
  undefined1 auStack_440 [16];
  UISliderStorage *pUStack_430;
  int iStack_42c;
  int iStack_428;
  UISliderStorage *pUStack_424;
  UISliderStorage *pUStack_420;
  UISliderStorage *pUStack_41c;
  void ***pppvStack_418;
  int iStack_414;
  undefined4 uStack_410;
  undefined4 *puStack_40c;
  void *pvStack_408;
  UISliderStorage *pUStack_400;
  UISliderStorage *pUStack_3fc;
  UIImage *pUStack_3f8;
  UISliderStorage *pUStack_3f4;
  UISliderStorage *pUStack_3f0;
  UISliderStorage *pUStack_3ec;
  void **ppvStack_3e8;
  undefined4 uStack_3e4;
  UISliderStorage *pUStack_3e0;
  undefined4 uStack_3dc;
  UnityEngine_Vector2 UStack_3c0;
  UISliderStorage *pUStack_3b4;
  UISliderStorage *pUStack_3b0;
  UISliderStorage *pUStack_3ac;
  undefined8 uStack_3a8;
  undefined8 uStack_3a0;
  undefined8 uStack_398;
  undefined8 uStack_390;
  UISliderStorage *pUStack_388;
  UISliderStorage *pUStack_384;
  UISliderStorage *pUStack_380;
  UISliderStorage *pUStack_37c;
  UINumeric *pUStack_378;
  UIImage *pUStack_374;
  void *pvStack_370;
  undefined4 uStack_36c;
  void *pvStack_368;
  undefined4 uStack_364;
  void *pvStack_360;
  undefined4 uStack_35c;
  void *pvStack_358;
  undefined4 uStack_354;
  undefined8 uStack_350;
  undefined8 uStack_348;
  void *pvStack_340;
  undefined4 uStack_33c;
  undefined8 uStack_338;
  undefined8 uStack_330;
  undefined8 uStack_328;
  undefined8 uStack_320;
  undefined8 uStack_318;
  undefined8 uStack_310;
  undefined8 uStack_308;
  undefined8 uStack_300;
  undefined8 uStack_2f8;
  undefined8 uStack_2f0;
  void *pvStack_2e8;
  undefined4 *puStack_2e4;
  undefined8 uStack_2e0;
  UnityEngine_Rect UStack_2d8;
  undefined8 uStack_2c8;
  undefined1 auStack_2c0 [16];
  undefined1 auStack_2b0 [16];
  UIScroller *pUStack_2a0;
  UIImage *pUStack_29c;
  UIImage *pUStack_298;
  float *pfStack_294;
  UISliderStorage *pUStack_290;
  System_Collections_ArrayList *pSStack_28c;
  void *pvStack_288;
  int iStack_284;
  void *pvStack_280;
  UIImage *pUStack_274;
  UIImage *pUStack_270;
  float fStack_26c;
  void *pvStack_268;
  undefined4 *puStack_264;
  int iStack_200;
  undefined4 *puStack_1fc;
  undefined4 *puStack_1f8;
  undefined8 uStack_1f4;
  undefined8 uStack_1ec;
  undefined8 uStack_1e4;
  undefined8 uStack_1dc;
  undefined4 uStack_1d4;
  undefined4 uStack_1d0;
  undefined4 uStack_1cc;
  undefined4 uStack_1c8;
  undefined8 uStack_1c4;
  undefined8 uStack_1bc;
  undefined4 uStack_1b4;
  undefined4 uStack_1b0;
  undefined4 uStack_1ac;
  undefined4 uStack_1a8;
  undefined4 uStack_1a4;
  undefined4 *puStack_1a0;
  undefined4 uStack_19c;
  undefined4 *puStack_198;
  undefined4 uStack_194;
  undefined4 *puStack_190;
  UIPanelX *pUStack_18c;
  undefined4 uStack_188;
  undefined1 auStack_184 [4];
  UISliderStorage *pUStack_180;
  undefined *puStack_16c;
  undefined *puStack_168;
  int ***pppiStack_164;
  undefined *puStack_160;
  undefined1 *puStack_15c;
  int **ppiStack_f8;
  undefined4 uStack_f4;
  undefined1 auStack_f0 [4];
  undefined4 *puStack_ec;
  undefined4 *puStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 *puStack_c0;
  undefined4 uStack_bc;
  undefined4 *puStack_b8;
  undefined1 auStack_b4 [4];
  uint uStack_b0;
  undefined *puStack_9c;
  undefined *puStack_98;
  int **ppiStack_94;
  undefined *puStack_90;
  undefined1 *puStack_8c;
  int *piStack_20;
  undefined4 uStack_1c;
  int iStack_18;
  undefined4 *puStack_14;
  
  if ((grid != (UISliderStorage_UIDragPanel *)0x0) &&
     (UIControl::SetParent((UIControl *)grid,__this,(void *)0x0),
     __this->m_PropsPanels != (void *)0x0)) {
    func_0x00e97d5c(&iStack_18,0x16);
    (*(code *)*puStack_14)(iStack_18,grid);
    return;
  }
  __this_24 = (UIPanelX *)func_0x00e899f0();
  uStack_1c = 0x9a533;
  puStack_8c = auStack_f0;
  uVar28 = (uint)bRam0141c7b0;
  puStack_9c = PTR____gxx_personality_sj0_0127c070;
  puStack_98 = &UNK_01258474;
  puStack_90 = &UNK_0009a6bd;
  ppiStack_94 = &piStack_20;
  piStack_20 = (int *)((int)register0x00000054 + -8);
  func_0x00e0bfbc(auStack_b4);
  puVar20 = extraout_r1;
  if (uVar28 == 0) {
    uVar28 = 0xffffffff;
    uStack_b0 = 0xffffffff;
    uVar7 = func_0x00e8e7f8(0x483);
    *(undefined4 *)PTR_DAT_0127d200 = uVar7;
    uStack_b0 = 0xffffffff;
    uVar7 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar7;
    uStack_b0 = 0xffffffff;
    uVar7 = func_0x00e8e864(0x80000296);
    *(undefined4 *)PTR_DAT_0127d2d4 = uVar7;
    uStack_b0 = 0xffffffff;
    uVar7 = func_0x00e8e864(0x80000297);
    *(undefined4 *)PTR_DAT_0127d1b4 = uVar7;
    uStack_b0 = 0xffffffff;
    uVar7 = func_0x00e8e864(0x80000298);
    puVar20 = PTR_DAT_0127d168;
    *(undefined4 *)PTR_DAT_0127d168 = uVar7;
    bRam0141c7b0 = 1;
  }
  uStack_d0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_cc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_c8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_d4 = 0;
  uStack_b0 = 0xffffffff;
  UIPanelX::Draw(__this_24,puVar20);
  pvVar19 = (void *)__this_24[2].m_Rect.m_XMin;
  if (pvVar19 == (void *)0x0) {
    uStack_b0 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    uStack_b0 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_d4,pvVar19);
    puStack_ec = (undefined4 *)PTR_DAT_0127d168;
    puStack_e8 = (undefined4 *)PTR_DAT_0127d1b4;
    while( true ) {
      uStack_b0 = 4;
      bVar6 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_d4,(void *)*puStack_ec);
      if (!bVar6) break;
      uStack_b0 = 5;
      pUVar8 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                         (&uStack_d4,(void *)*puStack_e8);
      if (pUVar8 == (UnityEngine_GUILayoutEntry *)0x0) {
        uStack_b0 = 1;
        func_0x00e899f0();
      }
      uStack_b0 = 2;
      func_0x00e97d5c(&uStack_c4,5);
      uStack_b0 = 3;
      (*(code *)*puStack_c0)(uStack_c4);
    }
    unaff_r8 = 0;
    uVar28 = 0xffffffff;
    uStack_e4 = uStack_d4;
    uStack_e0 = uStack_d0;
    uStack_dc = uStack_cc;
    uStack_d8 = uStack_c8;
    uStack_b0 = 0xffffffff;
    iVar9 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d200);
    if (iVar9 != 0) {
      uStack_b0 = 0xffffffff;
      func_0x00e97d9c(&uStack_bc,0,*(undefined4 *)PTR_DAT_0127c314);
      uStack_b0 = 0xffffffff;
      (*(code *)*puStack_b8)(uStack_bc);
      func_0x00e0bfa4(auStack_b4);
      return;
    }
  }
  uStack_b0 = uVar28;
  func_0x00e899f0();
  uStack_b0 = 0xffffffff;
  func_0x00085808(unaff_r8);
  uStack_b0 = 0xffffffff;
  func_0x00e0bfa0();
  cVar32 = cRam0141c7b4;
  software_interrupt(8);
  pUStack_18c = (UIPanelX *)((int)&piStack_20 * 0x10);
  uStack_f4 = 0x9a78d;
  pppiStack_164 = &ppiStack_f8;
  puStack_15c = (undefined1 *)&iStack_200;
  puStack_16c = PTR____gxx_personality_sj0_0127c070;
  puStack_168 = &UNK_0125848c;
  puStack_160 = &UNK_0009aa51;
  ppiStack_f8 = &piStack_20;
  func_0x00e0bfbc(auStack_184,&UNK_0009aa51,&UNK_0125848c,extraout_r3 << 4);
  puVar20 = extraout_r1_00;
  if (cVar32 == '\0') {
    pUStack_180 = (UISliderStorage *)0xffffffff;
    uVar7 = func_0x00e8e7f8(0x483);
    *(undefined4 *)PTR_DAT_0127d200 = uVar7;
    pUStack_180 = (UISliderStorage *)0xffffffff;
    uVar7 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar7;
    pUStack_180 = (UISliderStorage *)0xffffffff;
    uVar7 = func_0x00e8e864(0x80000296);
    *(undefined4 *)PTR_DAT_0127d2d4 = uVar7;
    pUStack_180 = (UISliderStorage *)0xffffffff;
    uVar7 = func_0x00e8e864(0x80000297);
    *(undefined4 *)PTR_DAT_0127d1b4 = uVar7;
    pUStack_180 = (UISliderStorage *)0xffffffff;
    uVar7 = func_0x00e8e864(0x80000298);
    puVar20 = PTR_DAT_0127d168;
    *(undefined4 *)PTR_DAT_0127d168 = uVar7;
    cRam0141c7b4 = '\x01';
  }
  uStack_1b4 = 0;
  uStack_1b0 = 0;
  uStack_1ac = 0;
  uStack_1a8 = 0;
  uStack_1c4 = 0;
  uStack_1bc = 0;
  pUStack_180 = (UISliderStorage *)0xffffffff;
  UIPanelX::Destory(pUStack_18c,puVar20);
  if ((void *)pUStack_18c[2].m_Id != (void *)0x0) {
    pUStack_180 = (UISliderStorage *)0xffffffff;
    puVar24 = &uStack_1d4;
    System.Collections.Generic.List<Cookie>::GetEnumerator(puVar24,(void *)pUStack_18c[2].m_Id);
    uStack_1b4 = uStack_1d4;
    uStack_1b0 = uStack_1d0;
    uStack_1ac = uStack_1cc;
    uStack_1a8 = uStack_1c8;
    puStack_1f8 = (undefined4 *)PTR_DAT_0127d168;
    puStack_1fc = (undefined4 *)PTR_DAT_0127d1b4;
    while( true ) {
      pUStack_180 = (UISliderStorage *)0x3;
      bVar6 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_1b4,(void *)*puStack_1f8);
      if (!bVar6) break;
      pUStack_180 = (UISliderStorage *)0x4;
      pUVar8 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                         (&uStack_1b4,(void *)*puStack_1fc);
      if (pUVar8 != (UnityEngine_GUILayoutEntry *)0x0) {
        pUStack_180 = (UISliderStorage *)0x1;
        func_0x00e97d5c(&uStack_1a4,7);
        pUStack_180 = (UISliderStorage *)0x2;
        (*(code *)*puStack_1a0)(uStack_1a4);
      }
    }
    pUVar25 = (UISliderStorage *)0x53;
    uStack_1e4 = CONCAT44(uStack_1b0,uStack_1b4);
    auVar4._8_4_ = uStack_1ac;
    auVar4._0_8_ = uStack_1e4;
    auVar4._12_4_ = uStack_1a8;
    iVar9 = -1;
    uStack_1dc = auVar4._8_8_;
    pUStack_180 = (UISliderStorage *)0xffffffff;
    iVar10 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d200);
    cVar32 = iVar10 < 0;
    cVar31 = '\0';
    uVar30 = 1;
    if (iVar10 == 0) goto LAB_0009ab22;
    pUStack_180 = (UISliderStorage *)0xffffffff;
    func_0x00e97d9c(&uStack_194,0,*(undefined4 *)PTR_DAT_0127c314);
    pUStack_180 = (UISliderStorage *)0xffffffff;
    (*(code *)*puStack_190)(uStack_194);
    puVar24 = (undefined4 *)0x0;
    cVar32 = pUStack_18c[2].m_Id < 0;
    cVar31 = false;
    uVar30 = true;
    if (pUStack_18c[2].m_Id == 0) goto LAB_0009ab18;
    pUStack_180 = (UISliderStorage *)0xffffffff;
    func_0x00e97d5c(&uStack_194,0x17);
    pUStack_180 = (UISliderStorage *)0xffffffff;
    (*(code *)*puStack_190)(uStack_194);
  }
  uStack_188 = 0;
  pvVar19 = (void *)pUStack_18c[2].m_Rect.m_XMin;
  if (pvVar19 == (void *)0x0) {
LAB_0009aafc:
    func_0x00e0bfa4(auStack_184);
    return;
  }
  iStack_200 = 0;
  pUStack_180 = (UISliderStorage *)0xffffffff;
  System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_1c4,pvVar19);
  puStack_1f8 = (undefined4 *)PTR_DAT_0127d168;
  puStack_1fc = (undefined4 *)PTR_DAT_0127d1b4;
  while( true ) {
    pUStack_180 = (UISliderStorage *)0x7;
    bVar6 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                      (&uStack_1c4,(void *)*puStack_1f8);
    iVar9 = iStack_200;
    if (!bVar6) break;
    pUStack_180 = (UISliderStorage *)0x8;
    pUVar8 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                       (&uStack_1c4,(void *)*puStack_1fc);
    if (pUVar8 != (UnityEngine_GUILayoutEntry *)0x0) {
      pUStack_180 = (UISliderStorage *)0x5;
      func_0x00e97d5c(&uStack_19c,7);
      pUStack_180 = (UISliderStorage *)0x6;
      (*(code *)*puStack_198)(uStack_19c);
    }
  }
  puVar24 = (undefined4 *)0xab;
  pUVar25 = (UISliderStorage *)0xffffffff;
  uStack_1f4 = uStack_1c4;
  uStack_1ec = uStack_1bc;
  pUStack_180 = (UISliderStorage *)0xffffffff;
  iVar10 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d200);
  cVar32 = iVar10 < 0;
  cVar31 = '\0';
  uVar30 = 1;
  if (iVar10 == 0) goto LAB_0009ab3e;
  pUStack_180 = (UISliderStorage *)0xffffffff;
  func_0x00e97d9c(&uStack_194,0,*(undefined4 *)PTR_DAT_0127c314);
  pcVar21 = (code *)*puStack_190;
  uVar7 = uStack_194;
  do {
    pUStack_180 = pUVar25;
    (*pcVar21)(uVar7);
    bVar6 = puVar24 == (undefined4 *)0xab;
    iVar10 = (int)puVar24 + -0xab;
    if (!bVar6) {
      iVar10 = iVar9;
    }
    uVar30 = bVar6 || iVar9 == 0;
    cVar32 = iVar10 < 0;
    cVar31 = bVar6 && SBORROW4((int)puVar24,0xab);
    if (bVar6 || iVar9 == 0) {
      if (pUStack_18c[2].m_Rect.m_XMin != 0.0) {
        pUStack_180 = (UISliderStorage *)0xffffffff;
        func_0x00e97d5c(&uStack_194,0x17);
        pUStack_180 = (UISliderStorage *)0xffffffff;
        (*(code *)*puStack_190)(uStack_194);
        goto LAB_0009aafc;
      }
LAB_0009ab18:
      pUStack_180 = (UISliderStorage *)0xffffffff;
      func_0x00e899f0();
LAB_0009ab22:
      pUStack_180 = (UISliderStorage *)iVar9;
      func_0x00e899f0();
      pUStack_180 = (UISliderStorage *)0xffffffff;
      func_0x00085808(0);
      pUStack_180 = (UISliderStorage *)0xffffffff;
      func_0x00e0bfa0();
LAB_0009ab3e:
      pUStack_180 = pUVar25;
      func_0x00e899f0();
    }
    pUVar12 = (UIScroller *)0x0;
    pUStack_180 = (UISliderStorage *)0xffffffff;
    uVar7 = func_0x00085808(iVar9);
    pcVar21 = extraout_r2;
  } while (!(bool)uVar30 && cVar32 == cVar31);
  pUVar11 = (UISliderStorage *)(iVar9 * 0x200);
  fStack_26c = 0.0;
  pUStack_270 = (UIImage *)0x0;
  pUVar15 = pUVar11;
  if (pUVar11->m_scroller != (UIScroller *)0x0) {
    func_0x00e97d5c(&pvStack_268,6,pUVar11->m_scroller,extraout_r3_00 << 4);
    (*(code *)*puStack_264)(pvStack_268);
    if (pUVar11->m_drawPropsPanels != (void *)0x0) {
      func_0x00e97d5c(&pvStack_268,0x17);
      (*(code *)*puStack_264)(pvStack_268);
      if (pUVar11->m_scroller != (UIScroller *)0x0) {
        pvStack_280 = (void *)0x0;
        fVar34 = UnityEngine.Mathf::Clamp
                           ((void *)0x0,value_05,min,max,(void *)pUVar11->m_scroller->m_ScrollerPos)
        ;
        if (pUVar11->m_scroller != (UIScroller *)0x0) {
          method_04 = &pUVar11->m_showRect;
          __this_02.m_YMin = (float)extraout_s1;
          __this_02.m_XMin = fVar34;
          __this_02.m_Width = (float)extraout_s2;
          __this_02.m_Height = extraout_s3;
          fVar34 = UnityEngine.Rect::get_x(__this_02,method_04);
          unaff_d8._4_4_ = (int)extraout_r0;
          unaff_d8._0_4_ = extraout_r0;
          __this_03.m_YMin = (float)extraout_s1_00;
          __this_03.m_XMin = fVar34;
          __this_03.m_Width = (float)extraout_s2_00;
          __this_03.m_Height = extraout_s3_00;
          fVar34 = UnityEngine.Rect::get_width(__this_03,method_04);
          unaff_d10 = FloatVectorMult(CONCAT44(extraout_r0_00,extraout_r0_00),0x3f0000003f000000,2,
                                      0x20);
          __this_04.m_YMin = (float)extraout_s1_01;
          __this_04.m_XMin = fVar34;
          __this_04.m_Width = (float)extraout_s2_01;
          __this_04.m_Height = extraout_s3_01;
          fVar34 = UnityEngine.Rect::get_y(__this_04,method_04);
          in_q6._4_4_ = extraout_r0_01;
          in_q6._0_4_ = extraout_r0_01;
          __this_05.m_YMin = (float)extraout_s1_02;
          __this_05.m_XMin = fVar34;
          __this_05.m_Width = (float)extraout_s2_02;
          __this_05.m_Height = extraout_s3_02;
          UnityEngine.Rect::get_height(__this_05,method_04);
          unaff_d14 = FloatVectorMult(CONCAT44(extraout_r0_02,extraout_r0_02),0x3f0000003f000000,2,
                                      0x20);
          pUVar25 = (UISliderStorage *)method_04;
          if (pUVar11->m_PropsPanels != (void *)0x0) {
            func_0x00e97d5c(&pvStack_268,0x14);
            pUStack_274 = (UIImage *)(*(code *)*puStack_264)(pvStack_268);
            if (0 < (int)pUStack_274) {
              unaff_d8 = FloatVectorAdd(unaff_d8,unaff_d10,2);
              auVar37._0_8_ = in_q6._0_8_;
              unaff_d10 = FloatVectorAdd(auVar37._0_8_,unaff_d14,2);
              unaff_r11 = (UIImage *)&pvStack_268;
              unaff_d9._0_4_ = 0.5;
              unaff_d9._4_4_ = 0.5;
              auVar37._12_4_ = in_q6._12_4_;
              auVar37._8_4_ = 0x3e4ccccd;
              in_q6._8_8_ = auVar37._8_8_;
              in_q6._0_8_ = FixedToFP(CONCAT44(pUStack_274,pUStack_274),0,0,0,0x20);
              iVar9 = 0;
              do {
                pUVar15 = pUVar11;
                pUVar25 = (UISliderStorage *)method_04;
                unaff_r10 = (UIImage *)&pUStack_270;
                if (pUVar11->m_PropsPanels == (void *)0x0) goto LAB_0009ae5e;
                func_0x00e97d5c(unaff_r11,0x1f);
                pUVar12 = (UIScroller *)(*(code *)*puStack_264)(pvStack_268,iVar9);
                pUVar13 = pUVar11->m_scroller;
                if (pUVar13 == (UIScroller *)0x0) goto LAB_0009ae5e;
                unaff_d11._0_4_ = pUVar13->m_Spacing;
                pvStack_280 = (void *)0x0;
                UnityEngine.Mathf::Clamp
                          ((void *)0x0,value_06,min_00,max_00,(void *)pUVar13->m_ScrollerPos);
                uVar40 = FixedToFP(CONCAT44(iVar9,iVar9),0,0,0,0x20);
                unaff_d14 = FixedToFP(CONCAT44(extraout_s1_03,pUVar11->m_panelWidth),0,0,0,0x20);
                uVar40 = FloatVectorMult(uVar40,unaff_d11,2,0x20);
                uVar40 = FloatVectorAdd(unaff_d8,uVar40,2);
                uVar40 = FloatVectorSub(uVar40,CONCAT44(extraout_r0_03,extraout_r0_03),2,0x20);
                uVar42 = FloatVectorMult(unaff_d14,0xbf000000bf000000,2,0x20);
                unaff_d15 = (UnityEngine_Vector2)FloatVectorAdd(uVar40,uVar42,2);
                __this_06.m_YMin = (float)extraout_s1_03;
                __this_06.m_XMin = (float)pUVar11->m_panelWidth;
                __this_06.m_Width = (float)extraout_s2_03;
                __this_06.m_Height = extraout_s3_03;
                UnityEngine.Rect::get_x(__this_06,method_04);
                uVar40 = FloatVectorAdd(unaff_d14,unaff_d15,2);
                fVar34 = (float)uVar40;
                fVar35 = (float)((ulonglong)uVar40 >> 0x20);
                if (extraout_r0_04 <= fVar34) {
                  unaff_r10 = (UIImage *)pUVar11->m_panelWidth;
                  __this_07.m_YMin = extraout_r0_04;
                  __this_07.m_XMin = extraout_r0_04;
                  __this_07.m_Width = fVar34;
                  __this_07.m_Height = fVar35;
                  UnityEngine.Rect::get_x(__this_07,method_04);
                  pUVar15 = (UISliderStorage *)method_04;
                  pUVar25 = pUVar11;
                  if (pUVar11->m_scroller == (UIScroller *)0x0) goto LAB_0009ae5e;
                  uVar40 = FixedToFP(CONCAT44(unaff_r10,unaff_r10),0,0,0,0x20);
                  uVar42 = FloatVectorMult(in_q6._0_8_,
                                           CONCAT44(extraout_s1_06,pUVar11->m_scroller->m_Spacing),2
                                           ,0x20);
                  uVar40 = FloatVectorAdd(unaff_d15,uVar40,2);
                  fVar34 = (float)uVar40;
                  fVar35 = (float)((ulonglong)uVar40 >> 0x20);
                  uVar40 = FloatVectorAdd(CONCAT44(extraout_r0_07,extraout_r0_07),uVar42,2);
                  uVar7 = (undefined4)((ulonglong)uVar40 >> 0x20);
                  if ((float)uVar40 < fVar34) {
                    pUVar25 = (UISliderStorage *)pUVar11->m_panelWidth;
                    __this_08.m_Width = fVar34;
                    __this_08.m_XMin = (float)(int)uVar40;
                    __this_08.m_YMin = (float)(int)((ulonglong)uVar40 >> 0x20);
                    __this_08.m_Height = fVar35;
                    UnityEngine.Rect::get_x(__this_08,method_04);
                    pUVar15 = pUVar11;
                    unaff_r10 = (UIImage *)method_04;
                    if (pUVar11->m_scroller == (UIScroller *)0x0) goto LAB_0009ae5e;
                    fVar34 = pUVar11->m_scroller->m_Spacing;
                    uVar40 = FixedToFP(CONCAT44(pUVar25,pUVar25),0,0,0,0x20);
                    uVar42 = FloatVectorMult(in_q6._0_8_,CONCAT44(extraout_s1_07,fVar34),2,0x20);
                    uVar40 = FloatVectorAdd(unaff_d15,uVar40,2);
                    uVar42 = FloatVectorAdd(CONCAT44(extraout_r0_08,extraout_r0_08),uVar42,2);
                    __this_09.m_YMin = (float)extraout_s1_07;
                    __this_09.m_XMin = fVar34;
                    __this_09.m_Width = (float)extraout_s2_06;
                    __this_09.m_Height = extraout_s3_06;
                    UnityEngine.Rect::get_x(__this_09,method_04);
                    uVar42 = FloatVectorSub(uVar40,uVar42,2,0x20);
                    uVar40 = FixedToFP(CONCAT44(extraout_s1_08,pUVar11->m_panelWidth),0,0,0,0x20);
                    uVar40 = FloatVectorSub(CONCAT44(extraout_r0_09,extraout_r0_09),uVar40,2,0x20);
                    unaff_d15 = (UnityEngine_Vector2)FloatVectorAdd(uVar42,uVar40,2);
                    uVar7 = extraout_s1_08;
                    fVar34 = extraout_s2_07;
                    fVar35 = extraout_s3_07;
                  }
                }
                else {
                  __this_10.m_YMin = extraout_r0_04;
                  __this_10.m_XMin = extraout_r0_04;
                  __this_10.m_Width = fVar34;
                  __this_10.m_Height = fVar35;
                  UnityEngine.Rect::get_x(__this_10,method_04);
                  if (pUVar11->m_scroller == (UIScroller *)0x0) goto LAB_0009ae5e;
                  fVar34 = pUVar11->m_scroller->m_Spacing;
                  uVar40 = FloatVectorMult(in_q6._0_8_,CONCAT44(extraout_s1_04,fVar34),2,0x20);
                  __this_11.m_YMin = (float)extraout_s1_04;
                  __this_11.m_XMin = fVar34;
                  __this_11.m_Width = (float)extraout_s2_04;
                  __this_11.m_Height = extraout_s3_04;
                  UnityEngine.Rect::get_x(__this_11,method_04);
                  uVar42 = FloatVectorAdd(CONCAT44(extraout_r0_05,extraout_r0_05),uVar40,2);
                  uVar40 = FloatVectorSub(CONCAT44(extraout_r0_06,extraout_r0_06),unaff_d15,2,0x20);
                  unaff_d15 = (UnityEngine_Vector2)FloatVectorSub(uVar42,uVar40,2,0x20);
                  uVar7 = extraout_s1_05;
                  fVar34 = extraout_s2_05;
                  fVar35 = extraout_s3_05;
                }
                uVar40 = FixedToFP(CONCAT44(uVar7,pUVar11->m_panelWidth),0,0,0,0x20);
                uVar40 = FloatVectorMult(uVar40,0x3f0000003f000000,2,0x20);
                unaff_d14 = FloatVectorAdd(unaff_d15,uVar40,2);
                unaff_d11 = FloatVectorSub(unaff_d8,unaff_d14,2,0x20);
                __this_12.m_YMin = (float)uVar7;
                __this_12.m_XMin = (float)pUVar11->m_panelWidth;
                __this_12.m_Width = fVar34;
                __this_12.m_Height = fVar35;
                UnityEngine.Rect::get_width(__this_12,method_04);
                uVar40 = FloatVectorAbsolute(unaff_d11,4);
                uVar42 = FloatVectorSub(0x3f8000003f800000,
                                        CONCAT44(extraout_r0_10,(float)uVar40 / extraout_r0_10),2,
                                        0x20);
                uVar43 = FixedToFP(CONCAT44((int)((ulonglong)uVar40 >> 0x20),pUVar11->m_panelWidth),
                                   0,0,0,0x20);
                unaff_d15 = (UnityEngine_Vector2)FloatVectorMax(in_q6._8_8_,uVar42,2,0x20);
                uVar40 = FixedToFP(CONCAT44(extraout_s5,pUVar11->m_panelHeight),0,0,0,0x20);
                uVar42 = FloatVectorMult(uVar43,unaff_d15,2,0x20);
                uVar40 = FloatVectorMult(uVar40,unaff_d15,2,0x20);
                uVar42 = FloatVectorMult(uVar42,0x3f0000003f000000,2,0x20);
                uVar40 = FloatVectorMult(uVar40,0x3f0000003f000000,2,0x20);
                UVar1 = (UnityEngine_Vector2)FloatVectorSub(unaff_d14,uVar42,2,0x20);
                uVar40 = FloatVectorSub(unaff_d10,uVar40,2,0x20);
                UnityEngine.Vector2::_ctor
                          (UVar1,(float)uVar40,(float)((ulonglong)uVar40 >> 0x20),
                           (UIImage *)&pUStack_270);
                UVar1.y = extraout_s1_09;
                UVar1.x = extraout_s0;
                pvStack_280 = (void *)unaff_d15.x;
                UpdatePropsPanel(pUVar11,(UISliderStorage_UIDragPanel *)pUVar12,UVar1,scaleFactor,
                                 pUStack_270);
                pUVar15 = pUVar11;
                pUVar25 = (UISliderStorage *)method_04;
                unaff_r10 = (UIImage *)&pUStack_270;
                if (pUVar12 == (UIScroller *)0x0) goto LAB_0009ae5e;
                *(void **)&pUVar12->m_Move = (void *)unaff_d15.x;
                Sort(pUVar11,(UISliderStorage_UIDragPanel *)pUVar12,method_01);
                iVar9 = iVar9 + 1;
              } while (iVar9 < (int)pUStack_274);
            }
            return;
          }
        }
      }
    }
  }
LAB_0009ae5e:
  func_0x00e899f0();
  pUVar14 = pUVar15->klass;
  pUVar22 = pUVar15->monitor;
  pUVar11 = pUVar15->m_Parent;
  pvStack_288 = (void *)(pUVar15->m_Rect).m_XMin;
  pfStack_294 = &(pUVar15->m_Rect).m_YMin;
  pSStack_28c = (System_Collections_ArrayList *)(pUVar15->m_Id + -0x4c);
  iStack_284 = 0x9ae63;
  __this_25 = (UISliderStorage *)auStack_2c0;
  auStack_2c0._0_8_ = in_q6._0_8_;
  auStack_2c0._8_8_ = in_q6._8_8_;
  pUVar15 = pUVar14;
  if (extraout_r1_01 != (UISliderStorage *)0x0) {
    pUVar15 = (UISliderStorage *)extraout_r1_01->m_FingerId;
  }
  pUStack_3b0 = pUVar14;
  pUStack_3ac = extraout_r1_01;
  uStack_2e0 = unaff_d8;
  UStack_2d8._0_8_ = unaff_d9;
  UStack_2d8._8_8_ = unaff_d10;
  uStack_2c8 = unaff_d11;
  auStack_2b0._0_8_ = unaff_d14;
  auStack_2b0._8_8_ = unaff_d15;
  pUStack_2a0 = pUVar12;
  pUStack_29c = unaff_r10;
  pUStack_298 = unaff_r11;
  pUStack_290 = pUVar25;
  if ((extraout_r1_01 != (UISliderStorage *)0x0 && pUVar15 != (UISliderStorage *)0x0) &&
     (__this_25 = UIDragGrid::GetElements((UIDragGrid *)pUVar15,(void *)0x0),
     pUStack_3b4 = __this_25, __this_25 != (UISliderStorage *)0x0)) {
    unaff_d8._0_4_ = pvStack_280;
    pUVar25 = (UISliderStorage *)0x0;
    uStack_3a0 = FloatVectorMult(unaff_d8,0x41f0000041f00000,2,0x20);
    in_q6 = (undefined1  [16])0x0;
    uStack_3a8 = FloatVectorMult(unaff_d8,0x4188000041880000,2,0x20);
    uStack_390 = CONCAT44(pUVar11,pUVar11);
    uStack_398 = CONCAT44(pUVar22,pUVar22);
    uVar40 = FloatVectorMult(unaff_d8,0x41b0000041b00000,2,0x20);
    uVar40 = FPToFixed(uVar40,0,0,3,0x20);
    UStack_3c0 = (UnityEngine_Vector2)FixedToFP(uVar40,0,0,0,0x20);
    while( true ) {
      __this_25 = pUStack_3b4;
      func_0x00e97d5c((UISliderStorage *)&pvStack_2e8,0x14,pUStack_3b4);
      iVar9 = (*(code *)*puStack_2e4)(pvStack_2e8);
      if (iVar9 <= (int)pUVar25) {
        return;
      }
      func_0x00e97d5c((UISliderStorage *)&pvStack_2e8,0x1f,__this_25);
      unaff_r11 = (UIImage *)(*(code *)*puStack_2e4)(pvStack_2e8,pUVar25);
      pUVar11 = (UISliderStorage *)&pvStack_2e8;
      if (unaff_r11 == (UIImage *)0x0) break;
      uVar40 = FixedToFP(CONCAT44(extraout_s1_17,pUVar14->m_IconWidth),0,0,0,0x20);
      iVar38 = pUVar14->m_IconShadowWidth;
      uVar40 = FloatVectorMult(uVar40,unaff_d8,2,0x20);
      iVar39 = pUVar14->m_IconShadowHeight;
      pUVar22 = (UISliderStorage *)(unaff_r11->m_Rect).m_YMin;
      uVar40 = FPToFixed(uVar40,0,0,3,0x20);
      uVar42 = FixedToFP(CONCAT44(extraout_s3_12,pUVar14->m_IconHeight),0,0,0,0x20);
      iVar10 = (3 - (int)pUVar25 / 3) * pUVar14->m_colSpacing;
      __this_25 = (UISliderStorage *)((int)pUVar25 % 3 + 1);
      iVar9 = (int)__this_25 * pUVar14->m_rowSpacing;
      uVar43 = FloatVectorMult(uVar42,unaff_d8,2,0x20);
      uVar44 = FixedToFP(CONCAT44(iVar10,iVar10),0,0,0,0x20);
      uVar42 = FixedToFP(uVar40,0,0,0,0x20);
      pUVar15 = (UISliderStorage *)uVar42;
      uVar43 = FPToFixed(uVar43,0,0,3,0x20);
      uVar41 = FixedToFP(CONCAT44(iVar9,iVar9),0,0,0,0x20);
      uVar44 = FloatVectorMult(uVar44,unaff_d8,2,0x20);
      unaff_d10 = FixedToFP(uVar43,0,0,0,0x20);
      uVar41 = FloatVectorMult(uVar41,unaff_d8,2,0x20);
      iVar9 = ((int)pUVar25 % 3) * (int)uVar40;
      uVar40 = FixedToFP(CONCAT44(iVar9,iVar9),0,0,0,0x20);
      uVar40 = FloatVectorAdd(uStack_398,uVar40,2);
      uVar40 = FloatVectorAdd(uVar40,uVar41,2);
      uVar40 = FPToFixed(uVar40,0,0,3,0x20);
      unaff_d11 = FixedToFP(uVar40,0,0,0,0x20);
      iVar9 = (int)uVar43 * (2 - (int)pUVar25 / 3);
      pUVar36 = (UISliderStorage *)unaff_d11;
      pUStack_37c = (UISliderStorage *)unaff_r11->m_Id;
      uVar40 = FixedToFP(CONCAT44(iVar9,iVar9),0,0,0,0x20);
      pUStack_374 = (UIImage *)(unaff_r11->m_Rect).m_XMin;
      pUStack_384 = unaff_r11->m_Parent;
      uVar40 = FloatVectorAdd(uStack_390,uVar40,2);
      pUStack_378 = (UINumeric *)(unaff_r11->m_ClipRect).m_Width;
      uStack_3dc = 0;
      uVar40 = FloatVectorAdd(uVar40,uVar44,2);
      uStack_2f8 = in_q6._0_8_;
      uStack_2f0 = in_q6._8_8_;
      fVar34 = (float)unaff_d10;
      uVar40 = FPToFixed(uVar40,0,0,3,0x20);
      unaff_d9 = FixedToFP(uVar40,0,0,0,0x20);
      pUVar14 = (UISliderStorage *)unaff_d9;
      __this_13.m_Width = (float)(int)uVar43;
      __this_13.m_XMin = (float)(int)uVar42;
      __this_13.m_YMin = (float)(int)((ulonglong)uVar42 >> 0x20);
      __this_13.m_Height = (float)((ulonglong)uVar43 >> 0x20);
      pUStack_3e0 = (UISliderStorage *)fVar34;
      pUStack_380 = pUVar25;
      UnityEngine.Rect::_ctor(__this_13,left,top,width,height,&uStack_2f8);
      uVar40 = FixedToFP(CONCAT44(unaff_d15.y,iVar39),0,0,0,0x20);
      uVar42 = FixedToFP(CONCAT44(SUB84(unaff_d14,4),iVar38),0,0,0,0x20);
      unaff_d15 = (UnityEngine_Vector2)FloatVectorMult(uVar40,unaff_d8,2,0x20);
      unaff_d14 = FloatVectorMult(uVar42,unaff_d8,2,0x20);
      pUVar25 = pUVar15;
      pUVar11 = pUVar36;
      if (pUVar22 == (UISliderStorage *)0x0) break;
      __this_25 = (UISliderStorage *)0x0;
      pUStack_3e0 = (UISliderStorage *)uStack_2f0._4_4_;
      pUVar29 = (UISliderStorage *)0x0;
      uStack_3dc = 0;
      value.m_YMin = (float)extraout_s1_18;
      value.m_XMin = (float)extraout_s0_07;
      value.m_Width = (float)extraout_s2_12;
      value.m_Height = extraout_s3_13;
      pUStack_388 = pUVar22;
      UIImage::set_Rect((UIImage *)pUVar22,value,(void *)uStack_2f8);
      uStack_3dc = 0;
      uStack_308 = in_q6._0_8_;
      uStack_300 = in_q6._8_8_;
      __this_14.m_YMin = (float)extraout_s1_19;
      __this_14.m_XMin = (float)extraout_s0_08;
      __this_14.m_Width = (float)extraout_s2_13;
      __this_14.m_Height = extraout_s3_14;
      pUStack_3e0 = (UISliderStorage *)fVar34;
      UnityEngine.Rect::_ctor(__this_14,left_00,top_00,width_00,height_00,&uStack_308);
      pUVar22 = pUVar29;
      if (pUStack_384 == (UISliderStorage *)0x0) break;
      __this_25 = uStack_300._4_4_;
      pUStack_3e0 = uStack_300._4_4_;
      uStack_3dc = 0;
      value_00.m_YMin = (float)extraout_s1_20;
      value_00.m_XMin = (float)extraout_s0_09;
      value_00.m_Width = (float)extraout_s2_14;
      value_00.m_Height = extraout_s3_15;
      UIControl::set_Rect((UIControl *)pUStack_384,value_00,(void *)uStack_308);
      uStack_3dc = 0;
      uStack_318 = in_q6._0_8_;
      uStack_310 = in_q6._8_8_;
      __this_15.m_YMin = (float)extraout_s1_21;
      __this_15.m_XMin = (float)extraout_s0_10;
      __this_15.m_Width = (float)extraout_s2_15;
      __this_15.m_Height = extraout_s3_16;
      pUStack_3e0 = (UISliderStorage *)fVar34;
      UnityEngine.Rect::_ctor(__this_15,left_01,top_01,width_01,height_01,&uStack_318);
      if (pUStack_374 == (UIImage *)0x0) break;
      __this_25 = uStack_310._4_4_;
      pUStack_3e0 = uStack_310._4_4_;
      uStack_3dc = 0;
      value_01.m_YMin = (float)extraout_s1_22;
      value_01.m_XMin = (float)extraout_s0_11;
      value_01.m_Width = (float)extraout_s2_16;
      value_01.m_Height = extraout_s3_17;
      UIImage::set_Rect(pUStack_374,value_01,(void *)uStack_318);
      uVar40 = FloatVectorSub(unaff_d11,uStack_3a8,2,0x20);
      uVar42 = FloatVectorSub(unaff_d9,uStack_3a0,2,0x20);
      uStack_3dc = 0;
      uStack_328 = in_q6._0_8_;
      uStack_320 = in_q6._8_8_;
      __this_16.m_Width = (float)(int)uVar42;
      __this_16.m_XMin = (float)(int)uVar40;
      __this_16.m_YMin = (float)(int)((ulonglong)uVar40 >> 0x20);
      __this_16.m_Height = (float)((ulonglong)uVar42 >> 0x20);
      pUStack_3e0 = (UISliderStorage *)fVar34;
      UnityEngine.Rect::_ctor(__this_16,left_02,top_02,width_02,height_02,&uStack_328);
      if (pUStack_378 == (UINumeric *)0x0) break;
      __this_25 = uStack_320._4_4_;
      pUStack_3e0 = uStack_320._4_4_;
      value_02.m_YMin = (float)extraout_s1_23;
      value_02.m_XMin = (float)extraout_s0_12;
      value_02.m_Width = (float)extraout_s2_17;
      value_02.m_Height = extraout_s3_18;
      UINumeric::set_Rect(pUStack_378,value_02,(void *)uStack_328);
      uStack_3dc = 0;
      uStack_338 = in_q6._0_8_;
      uStack_330 = in_q6._8_8_;
      __this_17.m_YMin = (float)extraout_s1_24;
      __this_17.m_XMin = (float)extraout_s0_13;
      __this_17.m_Width = (float)extraout_s2_18;
      __this_17.m_Height = extraout_s3_19;
      pUStack_3e0 = (UISliderStorage *)fVar34;
      pUStack_384 = pUVar14;
      UnityEngine.Rect::_ctor(__this_17,left_03,top_03,width_03,height_03,&uStack_338);
      pUVar29 = pUStack_37c;
      pUVar22 = pUVar36;
      pUVar14 = pUVar15;
      if (pUStack_37c == (UISliderStorage *)0x0) break;
      pUStack_3e0 = (UISliderStorage *)uStack_330._4_4_;
      uStack_3dc = 0;
      value_03.m_YMin = (float)extraout_s1_25;
      value_03.m_XMin = (float)extraout_s0_14;
      value_03.m_Width = (float)extraout_s2_19;
      value_03.m_Height = extraout_s3_20;
      UIImage::set_Rect((UIImage *)pUStack_37c,value_03,(void *)uStack_338);
      __this_25 = (UISliderStorage *)&(unaff_r11->m_Rect).m_Height;
      __this_18.m_YMin = (float)extraout_s1_26;
      __this_18.m_XMin = (float)extraout_s0_15;
      __this_18.m_Width = (float)extraout_s2_20;
      __this_18.m_Height = extraout_s3_21;
      fVar35 = UnityEngine.Rect::get_width(__this_18,__this_25);
      unaff_d9._4_4_ = extraout_r0_11;
      unaff_d9._0_4_ = extraout_r0_11;
      __this_19.m_YMin = (float)extraout_s1_27;
      __this_19.m_XMin = fVar35;
      __this_19.m_Width = (float)extraout_s2_21;
      __this_19.m_Height = extraout_s3_22;
      UnityEngine.Rect::get_height(__this_19,__this_25);
      UVar1 = (UnityEngine_Vector2)FloatVectorMult(unaff_d9,unaff_d8,2,0x20);
      uVar40 = FloatVectorMult(CONCAT44(extraout_r0_12,extraout_r0_12),unaff_d8,2,0x20);
      uStack_33c = 0;
      pvStack_340 = (void *)0x0;
      UnityEngine.Vector2::_ctor
                (UVar1,(float)uVar40,(float)((ulonglong)uVar40 >> 0x20),&pvStack_340);
      UVar2.y = extraout_s1_28;
      UVar2.x = extraout_s0_16;
      UIImage::SetSize((UIImage *)pUVar29,UVar2,pvStack_340);
      pUVar11 = pUStack_3ac;
      pUVar25 = pUVar29;
      if (((void *)pUStack_3ac->m_FingerId == (void *)0x0) ||
         (pUVar16 = *(UIControl **)(pUStack_3ac->m_FingerId + 0x54), pUVar25 = pUVar36,
         pUVar16 == (UIControl *)0x0)) break;
      pUVar22 = (UISliderStorage *)UIControl::get_Id(pUVar16,(void *)0x0);
      pUVar14 = pUStack_3b0;
      if (pUStack_380 == pUVar22) {
        pUVar22 = pUVar15;
        if ((void *)pUVar11->m_FingerId == (void *)0x0) break;
        unaff_r11 = (UIImage *)0x0;
        __this_25 = *(UISliderStorage **)(pUVar11->m_FingerId + 0x54);
        uStack_3dc = 0;
        uStack_350 = in_q6._0_8_;
        uStack_348 = in_q6._8_8_;
        __this_20.m_YMin = (float)extraout_s1_29;
        __this_20.m_XMin = (float)extraout_s0_17;
        __this_20.m_Width = (float)extraout_s2_22;
        __this_20.m_Height = extraout_s3_23;
        pUStack_3e0 = (UISliderStorage *)fVar34;
        UnityEngine.Rect::_ctor(__this_20,left_04,top_04,width_04,height_04,&uStack_350);
        if (__this_25 == (UISliderStorage *)0x0) break;
        pUStack_3e0 = (UISliderStorage *)uStack_348._4_4_;
        uStack_3dc = 0;
        value_04.m_YMin = (float)extraout_s1_30;
        value_04.m_XMin = (float)extraout_s0_18;
        value_04.m_Width = (float)extraout_s2_23;
        value_04.m_Height = extraout_s3_24;
        UIImage::set_Rect((UIImage *)__this_25,value_04,(void *)uStack_350);
        if ((void *)pUVar11->m_FingerId == (void *)0x0) break;
        __this_25 = *(UISliderStorage **)(pUVar11->m_FingerId + 0x54);
        uStack_354 = 0;
        pvStack_358 = (void *)0x0;
        __this_00.y = extraout_s1_31;
        __this_00.x = extraout_s0_19;
        UnityEngine.Vector2::_ctor(__this_00,x_00,y_00,&pvStack_358);
        if (__this_25 == (UISliderStorage *)0x0) break;
        size.y = extraout_s1_32;
        size.x = extraout_s0_20;
        UIImage::SetSize((UIImage *)__this_25,size,pvStack_358);
        if ((void *)pUVar11->m_FingerId == (void *)0x0) break;
        __this_26 = *(UIControlVisible **)(pUVar11->m_FingerId + 0x54);
        pUVar11 = (UISliderStorage *)0x0;
        if (__this_26 == (UIControlVisible *)0x0) break;
        pUStack_3e0 = (UISliderStorage *)(pUVar14->m_showRect).m_Height;
        uStack_3dc = 0;
        clip_rect.m_YMin = (float)extraout_s1_33;
        clip_rect.m_XMin = (float)extraout_s0_21;
        clip_rect.m_Width = (float)extraout_s2_24;
        clip_rect.m_Height = extraout_s3_25;
        UIControlVisible::SetClip(__this_26,clip_rect,(UIImage *)(pUVar14->m_showRect).m_XMin);
      }
      UVar1 = (UnityEngine_Vector2)FPToFixed(unaff_d15,0,0,3,0x20);
      uStack_35c = 0;
      uVar3 = FPToFixed(unaff_d14,0,0,3,0x20);
      pvStack_360 = (void *)0x0;
      UnityEngine.Vector2::_ctor(UVar1,(float)uVar3,(float)(uVar3 >> 0x20),&pvStack_360);
      pUVar22 = pUStack_388;
      size_00.y = extraout_s1_10;
      size_00.x = extraout_s0_00;
      UIImage::SetSize((UIImage *)pUStack_388,size_00,pvStack_360);
      UVar2 = (UnityEngine_Vector2)FixedToFP((uVar3 << 0x20) + (uVar3 & 0xffffffff),0,0,0,0x20);
      uVar40 = FixedToFP(((longlong)UVar1 << 0x20) + (ulonglong)(uint)UVar1.x,0,0,0,0x20);
      uStack_364 = 0;
      pvStack_368 = (void *)0x0;
      UnityEngine.Vector2::_ctor
                (UVar2,(float)uVar40,(float)((ulonglong)uVar40 >> 0x20),&pvStack_368);
      __this_22 = pUStack_374;
      size_01.y = extraout_s1_11;
      size_01.x = extraout_s0_01;
      UIImage::SetSize(pUStack_374,size_01,pvStack_368);
      uStack_36c = 0;
      pvStack_370 = (void *)0x0;
      UnityEngine.Vector2::_ctor(UStack_3c0,x,y,&pvStack_370);
      __this_21 = pUStack_378;
      pUStack_3e0 = (UISliderStorage *)0x0;
      size_02.y = extraout_s1_12;
      size_02.x = extraout_s0_02;
      UIControlVisible::SetSpriteSize((UIControlVisible *)pUStack_378,0,size_02,pvStack_370);
      pUStack_3e0 = (UISliderStorage *)(pUVar14->m_showRect).m_Height;
      uStack_3dc = 0;
      clip_rect_00.m_YMin = (float)extraout_s1_13;
      clip_rect_00.m_XMin = (float)extraout_s0_03;
      clip_rect_00.m_Width = (float)extraout_s2_08;
      clip_rect_00.m_Height = extraout_s3_08;
      UIControlVisible::SetClip
                ((UIControlVisible *)pUVar22,clip_rect_00,(UIImage *)(pUVar14->m_showRect).m_XMin);
      pUStack_3e0 = (UISliderStorage *)(pUVar14->m_showRect).m_Height;
      uStack_3dc = 0;
      clip_rect_01.m_YMin = (float)extraout_s1_14;
      clip_rect_01.m_XMin = (float)extraout_s0_04;
      clip_rect_01.m_Width = (float)extraout_s2_09;
      clip_rect_01.m_Height = extraout_s3_09;
      UIControlVisible::SetClip
                ((UIControlVisible *)__this_22,clip_rect_01,(UIImage *)(pUVar14->m_showRect).m_XMin)
      ;
      pUStack_3e0 = (UISliderStorage *)(pUVar14->m_showRect).m_Height;
      uStack_3dc = 0;
      clip_rect_02.m_YMin = (float)extraout_s1_15;
      clip_rect_02.m_XMin = (float)extraout_s0_05;
      clip_rect_02.m_Width = (float)extraout_s2_10;
      clip_rect_02.m_Height = extraout_s3_10;
      UIControlVisible::SetClip
                ((UIControlVisible *)pUStack_37c,clip_rect_02,
                 (UIImage *)(pUVar14->m_showRect).m_XMin);
      pUStack_3e0 = (UISliderStorage *)(pUVar14->m_showRect).m_Height;
      uStack_3dc = 0;
      clip_rect_03.m_YMin = (float)extraout_s1_16;
      clip_rect_03.m_XMin = (float)extraout_s0_06;
      clip_rect_03.m_Width = (float)extraout_s2_11;
      clip_rect_03.m_Height = extraout_s3_11;
      UIControlVisible::SetClip
                ((UIControlVisible *)__this_21,clip_rect_03,(UIImage *)(pUVar14->m_showRect).m_XMin)
      ;
      pUVar25 = (UISliderStorage *)((int)&pUStack_380->klass + 1);
    }
  }
  uVar40 = func_0x00e899f0();
  iVar10 = (int)((ulonglong)uVar40 >> 0x20);
  iVar9 = (int)uVar40;
  uStack_3e4 = 0x9b31d;
  _pvStack_408 = unaff_d8;
  pUStack_400 = pUVar22;
  pUStack_3fc = pUVar14;
  pUStack_3f8 = unaff_r11;
  pUStack_3f4 = __this_25;
  pUStack_3f0 = pUVar25;
  pUStack_3ec = pUVar11;
  ppvStack_3e8 = &pvStack_288;
  if (*(int *)(iVar9 + 0x88) != 0) {
    func_0x00e97d5c(&uStack_410,0x14);
    iVar38 = (*(code *)*puStack_40c)(uStack_410);
    if (iVar38 == 0) {
      if (*(int *)(iVar9 + 0x88) != 0) {
        func_0x00e97d5c(&uStack_410,0x16);
        (*(code *)*puStack_40c)(uStack_410,iVar10);
        return;
      }
    }
    else {
      iVar38 = extraout_r2_00;
      if (iVar10 != 0) {
        iVar38 = *(int *)(iVar9 + 0x88);
      }
      if (iVar10 != 0 && iVar38 != 0) {
        unaff_d8._0_4_ = *(void **)(iVar10 + 0x40);
        func_0x00e97d5c(&uStack_410,0x14);
        __this_25 = (UISliderStorage *)(*(code *)*puStack_40c)(uStack_410);
        if (*(int *)(iVar9 + 0x88) != 0) {
          func_0x00e97d5c(&uStack_410,0x1f);
          iVar39 = (*(code *)*puStack_40c)(uStack_410,0);
          iVar38 = extraout_r2_01;
          if (iVar39 != 0) {
            iVar38 = *(int *)(iVar9 + 0x88);
          }
          if (iVar39 != 0 && iVar38 != 0) {
            if ((float)(void *)unaff_d8 <= *(float *)(iVar39 + 0x40)) {
              func_0x00e97d5c(&uStack_410,0x1d);
              __this_25 = (UISliderStorage *)0x0;
              pcVar21 = (code *)*puStack_40c;
              goto LAB_0009b47e;
            }
            pUVar22 = (UISliderStorage *)((int)&__this_25[-1].m_selectPanel + 3);
            func_0x00e97d5c(&uStack_410,0x1f);
            iVar38 = (*(code *)*puStack_40c)(uStack_410,pUVar22);
            if (iVar38 != 0) {
              if (*(float *)(iVar38 + 0x40) <= (float)(void *)unaff_d8) {
                if (*(int *)(iVar9 + 0x88) != 0) {
                  func_0x00e97d5c(&uStack_410,0x1d);
                  pcVar21 = (code *)*puStack_40c;
                  goto LAB_0009b47e;
                }
              }
              else {
                if ((int)pUVar22 < 2) {
                  __this_25 = (UISliderStorage *)0x0;
                }
                else {
                  pUVar25 = (UISliderStorage *)0x0;
                  pUVar11 = pUVar22;
                  do {
                    if (*(int *)(iVar9 + 0x88) == 0) goto LAB_0009b490;
                    __this_25 = (UISliderStorage *)((int)pUVar22 / 2);
                    func_0x00e97d5c(&uStack_410,0x1f);
                    iVar38 = (*(code *)*puStack_40c)(uStack_410,__this_25);
                    if (iVar38 == 0) goto LAB_0009b490;
                    if ((float)(void *)unaff_d8 == *(float *)(iVar38 + 0x40)) break;
                    if (NAN((float)(void *)unaff_d8) || NAN(*(float *)(iVar38 + 0x40))) {
                      pUVar11 = __this_25;
                    }
                    else {
                      pUVar25 = __this_25;
                    }
                    __this_25 = pUVar25;
                    pUVar22 = (UISliderStorage *)((int)&pUVar11->klass + (int)&__this_25->klass);
                    pUVar25 = __this_25;
                  } while (1 < (int)pUVar11 - (int)__this_25);
                }
                if (*(int *)(iVar9 + 0x88) != 0) {
                  func_0x00e97d5c(&uStack_410,0x1d);
                  __this_25 = (UISliderStorage *)((int)&__this_25->klass + 1);
                  pcVar21 = (code *)*puStack_40c;
LAB_0009b47e:
                  (*pcVar21)(uStack_410,__this_25,iVar10);
                  return;
                }
              }
            }
          }
        }
      }
    }
  }
LAB_0009b490:
  uVar40 = func_0x00e899f0();
  uStack_4d8 = (undefined4)((ulonglong)uVar40 >> 0x20);
  iStack_414 = 0x9b495;
  ppppvStack_484 = &pppvStack_418;
  uStack_450 = in_q6._0_8_;
  uStack_448 = in_q6._8_8_;
  puStack_47c = auStack_4e0;
  uVar7 = 0x141c7b8;
  uVar28 = (uint)bRam0141c7b8;
  puStack_48c = PTR____gxx_personality_sj0_0127c070;
  puStack_488 = &UNK_012584a8;
  puStack_480 = &UNK_0009b5ff;
  uStack_470 = unaff_d8;
  UStack_468._0_8_ = unaff_d9;
  UStack_468._8_8_ = unaff_d10;
  uStack_458 = unaff_d11;
  auStack_440._0_8_ = unaff_d14;
  auStack_440._8_8_ = unaff_d15;
  pUStack_430 = pUVar22;
  iStack_42c = iVar10;
  iStack_428 = iVar9;
  pUStack_424 = __this_25;
  pUStack_420 = pUVar25;
  pUStack_41c = pUVar11;
  pppvStack_418 = &ppvStack_3e8;
  func_0x00e0bfbc(auStack_4a4);
  if (uVar28 == 0) {
    uVar28 = 0xffffffff;
    uStack_4a0 = 0xffffffff;
    uVar17 = func_0x00e8e7f8(0x483);
    *(undefined4 *)PTR_DAT_0127d200 = uVar17;
    uStack_4a0 = 0xffffffff;
    uVar17 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar17;
    uStack_4a0 = 0xffffffff;
    uVar17 = func_0x00e8e864(0x80000296);
    *(undefined4 *)PTR_DAT_0127d2d4 = uVar17;
    uStack_4a0 = 0xffffffff;
    uVar17 = func_0x00e8e864(0x80000297);
    *(undefined4 *)PTR_DAT_0127d1b4 = uVar17;
    uStack_4a0 = 0xffffffff;
    uVar17 = func_0x00e8e864(0x80000298);
    *(undefined4 *)PTR_DAT_0127d168 = uVar17;
    bRam0141c7b8 = 1;
  }
  uStack_4b8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_4b4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_4b0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_4bc = 0;
  pvVar19 = *(void **)((int)uVar40 + 0x84);
  if (pvVar19 == (void *)0x0) {
    uStack_4a0 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    uStack_4a0 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_4bc,pvVar19);
    puStack_4d0 = (undefined4 *)PTR_DAT_0127d168;
    puStack_4d4 = (undefined4 *)PTR_DAT_0127d1b4;
    while( true ) {
      uStack_4a0 = 3;
      bVar6 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_4bc,(void *)*puStack_4d0);
      if (!bVar6) break;
      uStack_4a0 = 4;
      pUVar8 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                         (&uStack_4bc,(void *)*puStack_4d4);
      if (pUVar8 == (UnityEngine_GUILayoutEntry *)0x0) {
        uStack_4a0 = 1;
        pUVar8 = (UnityEngine_GUILayoutEntry *)func_0x00e899f0();
      }
      uStack_4a0 = 2;
      UIControl::set_Enable((UIControl *)pUVar8,SUB41(uStack_4d8,0),(void *)0x0);
    }
    pUVar22 = (UISliderStorage *)0x0;
    uVar7 = 1;
    uVar28 = 0xffffffff;
    uStack_4cc = uStack_4bc;
    uStack_4c8 = uStack_4b8;
    uStack_4c4 = uStack_4b4;
    uStack_4c0 = uStack_4b0;
    uStack_4a0 = 0xffffffff;
    iVar38 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d200);
    if (iVar38 != 0) {
      uStack_4a0 = 0xffffffff;
      func_0x00e97d9c(&uStack_4ac,0,*(undefined4 *)PTR_DAT_0127c314);
      uStack_4a0 = 0xffffffff;
      (*(code *)*puStack_4a8)(uStack_4ac);
      func_0x00e0bfa4(auStack_4a4);
      return;
    }
  }
  uStack_4a0 = uVar28;
  func_0x00e899f0();
  uStack_4a0 = 0xffffffff;
  func_0x00085808(pUVar22);
  uStack_4a0 = 0xffffffff;
  func_0x00e0bfa0();
  pUStack_578 = (UIPanelX *)(iStack_414 << 8);
  uStack_4e4 = 0x9b6d1;
  pvStack_4e8 = pvStack_408;
  puStack_4ec = puStack_40c;
  uStack_4f4 = uStack_410;
  ppvStack_554 = &pvStack_4e8;
  uStack_520 = in_q6._0_8_;
  uStack_518 = in_q6._8_8_;
  puStack_54c = (undefined1 *)&puStack_5b0;
  uVar17 = 0x141c7bc;
  piVar26 = (int *)(uint)bRam0141c7bc;
  puStack_55c = PTR____gxx_personality_sj0_0127c070;
  puStack_558 = &UNK_012584bc;
  puStack_550 = &UNK_0009b841;
  uStack_540 = unaff_d8;
  UStack_538._0_8_ = unaff_d9;
  UStack_538._8_8_ = unaff_d10;
  uStack_528 = unaff_d11;
  auStack_510._0_8_ = unaff_d14;
  auStack_510._8_8_ = unaff_d15;
  pUStack_500 = pUVar22;
  iStack_4fc = iVar10;
  iStack_4f8 = iVar9;
  uStack_4f0 = uVar7;
  func_0x00e0bfbc(auStack_574);
  if (piVar26 == (int *)0x0) {
    piVar26 = (int *)0xffffffff;
    puStack_570 = (undefined4 *)0xffffffff;
    uVar7 = func_0x00e8e7f8(0x483);
    *(undefined4 *)PTR_DAT_0127d200 = uVar7;
    puStack_570 = (undefined4 *)0xffffffff;
    uVar7 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar7;
    puStack_570 = (undefined4 *)0xffffffff;
    uVar7 = func_0x00e8e864(0x80000296);
    *(undefined4 *)PTR_DAT_0127d2d4 = uVar7;
    puStack_570 = (undefined4 *)0xffffffff;
    uVar7 = func_0x00e8e864(0x80000297);
    *(undefined4 *)PTR_DAT_0127d1b4 = uVar7;
    puStack_570 = (undefined4 *)0xffffffff;
    uVar7 = func_0x00e8e864(0x80000298);
    *(undefined4 *)PTR_DAT_0127d168 = uVar7;
    bRam0141c7bc = 1;
  }
  uStack_58c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_588 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_584 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  puStack_590 = (undefined4 *)0x0;
  puVar24 = puStack_40c;
  if ((void *)pUStack_578[2].m_Id == (void *)0x0) {
LAB_0009b934:
    puStack_570 = (undefined4 *)0xffffffff;
    func_0x00e899f0();
LAB_0009b93e:
    puStack_570 = puVar24;
    func_0x00e899f0();
    puStack_570 = (undefined4 *)0xffffffff;
    func_0x00085808(pUVar22);
  }
  else {
    puStack_570 = (undefined4 *)0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&puStack_590,(void *)pUStack_578[2].m_Id)
    ;
    puStack_5a4 = (undefined4 *)PTR_DAT_0127d168;
    puStack_5a8 = (undefined4 *)PTR_DAT_0127d1b4;
    while( true ) {
      puStack_570 = (undefined4 *)0x3;
      bVar6 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&puStack_590,(void *)*puStack_5a4);
      if (!bVar6) break;
      puStack_570 = (undefined4 *)0x4;
      __this_27 = (UISliderStorage_UIDragPanel *)
                  System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                            (&puStack_590,(void *)*puStack_5a8);
      if (__this_27 == (UISliderStorage_UIDragPanel *)0x0) {
        puStack_570 = (undefined4 *)0x1;
        __this_27 = (UISliderStorage_UIDragPanel *)func_0x00e899f0();
      }
      puStack_570 = (undefined4 *)0x2;
      UISliderStorage.UIDragPanel::Clear(__this_27,(void *)0x2);
    }
    pUVar22 = (UISliderStorage *)0x0;
    piVar26 = (int *)0x1;
    puVar24 = (undefined4 *)0xffffffff;
    puStack_5a0 = puStack_590;
    uStack_59c = uStack_58c;
    uStack_598 = uStack_588;
    uStack_594 = uStack_584;
    puStack_570 = (undefined4 *)0xffffffff;
    iVar38 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d200);
    if (iVar38 == 0) goto LAB_0009b93e;
    puStack_570 = (undefined4 *)0xffffffff;
    func_0x00e97d9c(&uStack_580,0,*(undefined4 *)PTR_DAT_0127c314);
    puStack_570 = (undefined4 *)0xffffffff;
    (*(code *)*puStack_57c)(uStack_580);
    uVar17 = 1;
    if (pUStack_578[2].m_Rect.m_XMin == 0.0) goto LAB_0009b934;
    uVar17 = 0xffffffff;
    puStack_570 = (undefined4 *)0xffffffff;
    func_0x00e97d5c(&uStack_580,0x17);
    puStack_570 = (undefined4 *)0xffffffff;
    (*(code *)*puStack_57c)(uStack_580);
    if (pUStack_578[2].m_Id != 0) {
      puStack_570 = (undefined4 *)0xffffffff;
      func_0x00e97d5c(&uStack_580,0x17);
      puStack_570 = (undefined4 *)0xffffffff;
      (*(code *)*puStack_57c)(uStack_580);
      puStack_570 = (undefined4 *)0xffffffff;
      UIPanelX::Clear(pUStack_578,method_00);
      func_0x00e0bfa4(auStack_574);
      return;
    }
  }
  puStack_570 = (undefined4 *)uVar17;
  func_0x00e899f0();
  puStack_570 = (undefined4 *)0xffffffff;
  pUStack_66c = (UIPanelX *)func_0x00e0bfa0();
  puVar27 = puStack_5a0;
  pvVar19 = (void *)*piVar26;
  iStack_5c0 = piVar26[2];
  iStack_5b8 = piVar26[3];
  puVar23 = (undefined4 *)(piVar26[1] << 4);
  iStack_5c4 = piVar26[1] << 8;
  uStack_5b4 = 0x9b961;
  piStack_648 = &iStack_5b8;
  uStack_5f0 = in_q6._0_8_;
  uStack_5e8 = in_q6._8_8_;
  puStack_640 = auStackY_7c0 + 0x70;
  iStack_614 = *(int *)PTR____stack_chk_guard_0127c00c;
  puStack_618 = puStack_5a0;
  puStack_61c = puStack_5a4;
  puStack_628 = puStack_5b0;
  uStack_624 = uStack_5ac;
  puStack_620 = puStack_5a8;
  uVar7 = 0x141c7c0;
  pcVar21 = (code *)(uint)bRam0141c7c0;
  puStack_650 = PTR____gxx_personality_sj0_0127c070;
  puStack_64c = &UNK_012584d0;
  puStack_644 = &UNK_0009bf07;
  pvStack_634 = pvVar19;
  puStack_630 = extraout_r2_02;
  puStack_62c = puVar23;
  uStack_610 = unaff_d8;
  UStack_608._0_8_ = unaff_d9;
  UStack_608._8_8_ = unaff_d10;
  uStack_5f8 = unaff_d11;
  auStack_5e0._0_8_ = unaff_d14;
  auStack_5e0._8_8_ = unaff_d15;
  pUStack_5d0 = pUVar22;
  iStack_5cc = iVar10;
  iStack_5c8 = iVar9;
  puStack_5bc = puVar24;
  func_0x00e0bfbc(auStack_668);
  fVar34 = extraout_s0_22;
  fVar35 = extraout_s1_34;
  x_01 = extraout_s2_25;
  y_01 = extraout_s3_26;
  if (pcVar21 == (code *)0x0) {
    pcVar21 = (code *)0xffffffff;
    pcStack_664 = (code *)0xffffffff;
    uVar17 = func_0x00e8e7f8(0x483);
    *(undefined4 *)PTR_DAT_0127d200 = uVar17;
    pcStack_664 = (code *)0xffffffff;
    uVar17 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar17;
    pcStack_664 = (code *)0xffffffff;
    uVar17 = func_0x00e8e864(0x80000296);
    *(undefined4 *)PTR_DAT_0127d2d4 = uVar17;
    pcStack_664 = (code *)0xffffffff;
    uVar17 = func_0x00e8e864(0x80000297);
    *(undefined4 *)PTR_DAT_0127d1b4 = uVar17;
    pcStack_664 = (code *)0xffffffff;
    uVar17 = func_0x00e8e864(0x80000298);
    *(undefined4 *)PTR_DAT_0127d168 = uVar17;
    bRam0141c7c0 = 1;
    fVar34 = extraout_s0_23;
    fVar35 = extraout_s1_35;
    x_01 = extraout_s2_26;
    y_01 = extraout_s3_27;
  }
  uStack_6c8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_6c4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_6c0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_698 = 0;
  uStack_69c = 0;
  uStack_6ac = 0;
  uStack_6bc = 0;
  uStack_6cc = 0;
  uStack_6b8 = uStack_6c8;
  uStack_6b4 = uStack_6c4;
  uStack_6b0 = uStack_6c0;
  uStack_6a8 = uStack_6c8;
  uStack_6a4 = uStack_6c4;
  uStack_6a0 = uStack_6c0;
  if (puVar27 == (undefined4 *)0x0) {
    puVar27 = (undefined4 *)0xffffffff;
    pcStack_664 = (code *)0xffffffff;
    func_0x00e97d5c(&uStack_674,4,pUStack_66c);
    pcVar21 = *(code **)pcStack_670;
    pcStack_664 = (code *)0xffffffff;
    iVar9 = (*pcVar21)(uStack_674,extraout_r2_02,puVar23);
    if (iVar9 == 1) {
      pUStack_66c[1].klass = pvVar19;
      pUStack_66c[1].monitor = extraout_r2_02;
      pUStack_66c[1].m_Parent = puVar23;
    }
  }
  else {
    if (pvVar19 != pUStack_66c[1].klass) goto LAB_0009c0f6;
    if (puVar27 == (undefined4 *)0x3) {
      *(undefined1 *)&pUStack_66c[2].m_Rect.m_YMin = 0;
      pUStack_66c[1].klass = (void *)0xffffffff;
      pvStack_6d8 = (void *)0x0;
      pvStack_6dc = (void *)0x0;
      pcStack_664 = (code *)0xffffffff;
      __this_01.y = fVar35;
      __this_01.x = fVar34;
      UnityEngine.Vector2::_ctor(__this_01,x_01,y_01,&pvStack_6dc);
      pUStack_66c[1].monitor = pvStack_6dc;
      pUStack_66c[1].m_Parent = pvStack_6d8;
    }
    else if ((puVar27 == (undefined4 *)0x1) && (*(char *)&pUStack_66c[2].m_Rect.m_YMin == '\0')) {
      puVar27 = (undefined4 *)0xffffffff;
      pcStack_664 = (code *)0xffffffff;
      a.y = fVar35;
      a.x = fVar34;
      b.y = y_01;
      b.x = x_01;
      in_stack_fffff8b0 = extraout_r2_02;
      UVar1 = UnityEngine.Vector2::op_Subtraction(&uStack_6d4,a,b,(void *)0x0);
      uStack_698 = uStack_6d0;
      uStack_69c = uStack_6d4;
      pcStack_664 = (code *)0xffffffff;
      UnityEngine.Vector2::get_sqrMagnitude(UVar1,&uStack_69c);
      if (100.0 < extraout_r0_13) {
        uVar40 = FloatVectorAbsolute(CONCAT44(extraout_s1_36,uStack_69c),4);
        uVar42 = FloatVectorAbsolute(CONCAT44(extraout_r0_13,uStack_698),4);
        if ((float)uVar40 <= (float)uVar42) {
          uVar30 = 2;
        }
        else {
          uVar30 = 1;
        }
        *(undefined1 *)&pUStack_66c[2].m_Rect.m_YMin = uVar30;
      }
    }
  }
  cVar32 = *(char *)&pUStack_66c[2].m_Rect.m_YMin;
  if (cVar32 == '\x02') {
    if ((void *)pUStack_66c[2].m_Id != (void *)0x0) {
      pcStack_664 = (code *)0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator
                (&uStack_6cc,(void *)pUStack_66c[2].m_Id);
      puVar5 = PTR_DAT_0127d1b4;
      puVar20 = PTR_DAT_0127d168;
      do {
        do {
          pcStack_664 = (code *)0x16;
          bVar6 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                            (&uStack_6cc,*(void **)puVar20);
          if (!bVar6) goto LAB_0009c12c;
          pcStack_664 = (code *)0x17;
          pUVar8 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                             (&uStack_6cc,*(void **)puVar5);
          if (pUVar8 == (UnityEngine_GUILayoutEntry *)0x0) {
            pcStack_664 = (code *)0x12;
            func_0x00e899f0();
            pUVar8 = extraout_r2_03;
          }
          pcStack_664 = (code *)0x13;
          bVar6 = UIControl::get_Enable((UIControl *)pUVar8,(void *)0x0);
        } while (!bVar6);
        pcStack_664 = (code *)0x14;
        func_0x00e97d5c(&uStack_67c,8,pUVar8);
        puVar23 = puStack_628;
        pcStack_664 = (code *)0x15;
        in_stack_fffff8b0 = puStack_628;
        in_stack_fffff8c4 = pcStack_678;
        iVar9 = (**(code **)pcStack_678)(uStack_67c,pvStack_634,puStack_630,puStack_62c);
      } while (iVar9 == 0);
      puVar27 = (undefined4 *)0x1;
      pcVar21 = (code *)0x26e;
      goto LAB_0009c060;
    }
LAB_0009c16c:
    pcStack_664 = (code *)0xffffffff;
    func_0x00e899f0();
    puVar24 = extraout_r2_02;
LAB_0009c176:
    pcStack_664 = (code *)puVar24;
    func_0x00e899f0();
    pcStack_664 = (code *)0xffffffff;
    func_0x00e0bfa0();
LAB_0009c188:
    pcStack_664 = (code *)uVar7;
    func_0x00e899f0();
    pcStack_664 = (code *)0xffffffff;
    func_0x00085808(puVar24);
  }
  else {
    if (cVar32 != '\x01') {
      if (cVar32 != '\0') {
LAB_0009c0c2:
        do {
          touch.position.x = (float)puStack_630;
          touch.fingerId = (int)pvStack_634;
          touch.position.y = (float)puStack_62c;
          pcStack_664 = (code *)0xffffffff;
          touch.deltaPosition.y = (float)uStack_624;
          touch.deltaPosition.x = (float)puStack_628;
          touch.deltaTime = (float)puStack_620;
          touch.tapCount = (int)puStack_61c;
          touch.phase = (int)puStack_618;
          in_stack_fffff8b0 = puStack_628;
          UIPanelX::HandleInput(pUStack_66c,touch,in_stack_fffff8c4);
LAB_0009c0f6:
          do {
            func_0x00e0bfa4(auStack_668);
            if (*(int *)PTR____stack_chk_guard_0127c00c == iStack_614) {
              return;
            }
            func_0x00e0bf54();
LAB_0009c12c:
            pcVar21 = (code *)0x259;
            puVar27 = (undefined4 *)0x0;
LAB_0009c060:
            puVar24 = (undefined4 *)0x0;
            uVar7 = 0xffffffff;
            pcStack_664 = (code *)0xffffffff;
            iVar9 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d200);
            if (iVar9 == 0) goto LAB_0009c188;
            pcStack_664 = (code *)0xffffffff;
            func_0x00e97d9c(&uStack_674,0,*(undefined4 *)PTR_DAT_0127c314);
            pcStack_664 = (code *)0xffffffff;
            (**(code **)pcStack_670)(uStack_674);
            if (pcVar21 == (code *)0x259) break;
joined_r0x0009bfae:
          } while (pcVar21 == (code *)0x26e);
        } while( true );
      }
      if (pUStack_66c[1].m_Id == 0) goto LAB_0009c16c;
      puVar24 = (undefined4 *)0xffffffff;
      pcStack_664 = (code *)0xffffffff;
      func_0x00e97d5c(&uStack_674,8);
      puVar23 = puStack_618;
      uVar7 = uStack_624;
      puVar27 = puStack_628;
      pcVar21 = pcStack_670;
      pcStack_664 = (code *)0xffffffff;
      in_stack_fffff8b0 = puStack_628;
      in_stack_fffff8c4 = pcStack_670;
      (**(code **)pcStack_670)(uStack_674,pvStack_634,puStack_630,puStack_62c);
      if ((void *)pUStack_66c[2].m_Id == (void *)0x0) goto LAB_0009c176;
      pcStack_664 = (code *)0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator
                (&uStack_6ac,(void *)pUStack_66c[2].m_Id);
      puVar5 = PTR_DAT_0127d1b4;
      puVar20 = PTR_DAT_0127d168;
      do {
        do {
          pcStack_664 = (code *)0x5;
          bVar6 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                            (&uStack_6ac,*(void **)puVar20);
          if (!bVar6) {
            pcVar21 = (code *)0x174;
            puVar27 = (undefined4 *)0x0;
            goto LAB_0009bf54;
          }
          pcStack_664 = (code *)0x6;
          pUVar8 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                             (&uStack_6ac,*(void **)puVar5);
          if (pUVar8 == (UnityEngine_GUILayoutEntry *)0x0) {
            pcStack_664 = (code *)0x1;
            func_0x00e899f0();
            pUVar8 = extraout_r2_04;
          }
          pcStack_664 = (code *)0x2;
          bVar6 = UIControl::get_Enable((UIControl *)pUVar8,(void *)0x0);
        } while (!bVar6);
        pcStack_664 = (code *)0x3;
        func_0x00e97d5c(&uStack_694,8,pUVar8);
        puVar23 = puStack_628;
        pcStack_664 = (code *)0x4;
        in_stack_fffff8b0 = puStack_628;
        in_stack_fffff8c4 = pcStack_690;
        iVar9 = (**(code **)pcStack_690)(uStack_694,pvStack_634,puStack_630,puStack_62c);
      } while (iVar9 == 0);
      puVar27 = (undefined4 *)0x1;
      pcVar21 = (code *)0x26e;
LAB_0009bf54:
      puVar24 = (undefined4 *)0x0;
      uVar7 = 0xffffffff;
      uStack_6ec = uStack_6ac;
      uStack_6e8 = uStack_6a8;
      uStack_6e4 = uStack_6a4;
      uStack_6e0 = uStack_6a0;
      pcStack_664 = (code *)0xffffffff;
      iVar9 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d200);
      if (iVar9 != 0) {
        pcStack_664 = (code *)0xffffffff;
        func_0x00e97d9c(&uStack_674,0,*(undefined4 *)PTR_DAT_0127c314);
        pcStack_664 = (code *)0xffffffff;
        (**(code **)pcStack_670)(uStack_674);
        if (pcVar21 != (code *)0x174) goto joined_r0x0009bfae;
        goto LAB_0009c0c2;
      }
      goto LAB_0009c188;
    }
    if (pUStack_66c[1].m_Id == 0) goto LAB_0009c16c;
    puVar24 = (undefined4 *)0xffffffff;
    pcStack_664 = (code *)0xffffffff;
    func_0x00e97d5c(&uStack_674,8);
    puVar23 = puStack_618;
    uVar7 = uStack_624;
    puVar27 = puStack_628;
    pcVar21 = pcStack_670;
    pcStack_664 = (code *)0xffffffff;
    in_stack_fffff8b0 = puStack_628;
    in_stack_fffff8c4 = pcStack_670;
    (**(code **)pcStack_670)(uStack_674,pvStack_634,puStack_630,puStack_62c);
    if ((void *)pUStack_66c[2].m_Id == (void *)0x0) goto LAB_0009c176;
    puVar27 = &uStack_6fc;
    pcStack_664 = (code *)0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(puVar27,(void *)pUStack_66c[2].m_Id);
    puVar5 = PTR_DAT_0127d1b4;
    puVar20 = PTR_DAT_0127d168;
    uStack_6bc = uStack_6fc;
    uStack_6b8 = uStack_6f8;
    uStack_6b4 = uStack_6f4;
    uStack_6b0 = uStack_6f0;
    while( true ) {
      pcStack_664 = (code *)0x10;
      bVar6 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_6bc,*(void **)puVar20);
      if (!bVar6) break;
      pcStack_664 = (code *)0x11;
      pUVar8 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                         (&uStack_6bc,*(void **)puVar5);
      if (pUVar8 == (UnityEngine_GUILayoutEntry *)0x0) {
        pcStack_664 = (code *)0x7;
        pUVar8 = (UnityEngine_GUILayoutEntry *)func_0x00e899f0();
      }
      __this_28 = (UIDragGrid *)pUVar8[1].minWidth;
      if (__this_28 == (UIDragGrid *)0x0) {
        pcStack_664 = (code *)0x8;
        __this_28 = (UIDragGrid *)func_0x00e899f0();
      }
      pcStack_664 = (code *)0x9;
      pvVar18 = UIDragGrid::GetElements(__this_28,(void *)0x0);
      if (pvVar18 == (void *)0x0) {
        pcStack_664 = (code *)0xd;
        func_0x00e899f0();
      }
      else {
        iStack_720 = 0;
      }
      while( true ) {
        pcStack_664 = (code *)0xe;
        func_0x00e97d5c(&uStack_684,0x14,pvVar18);
        pcStack_664 = (code *)0xf;
        iVar9 = (*(code *)*puStack_680)(uStack_684);
        if (iVar9 <= iStack_720) break;
        pcStack_664 = (code *)0xa;
        func_0x00e97d5c(&uStack_68c,0x1f,pvVar18);
        pcStack_664 = (code *)0xb;
        iVar9 = (*(code *)*puStack_688)(uStack_68c,iStack_720);
        if (iVar9 == 0) {
          pcStack_664 = (code *)0xc;
          iVar9 = func_0x00e899f0();
        }
        *(undefined1 *)(iVar9 + 0x18) = 0;
        iStack_720 = iStack_720 + 1;
      }
    }
    puVar24 = (undefined4 *)0x0;
    uVar7 = 1;
    pcVar21 = (code *)0xffffffff;
    pcStack_664 = (code *)0xffffffff;
    iVar9 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d200);
    if (iVar9 != 0) {
      pcStack_664 = (code *)0xffffffff;
      func_0x00e97d9c(&uStack_674,0,*(undefined4 *)PTR_DAT_0127c314);
      pcStack_664 = (code *)0xffffffff;
      (**(code **)pcStack_670)(uStack_674);
      goto LAB_0009c0c2;
    }
  }
  pcStack_664 = pcVar21;
  pUVar25 = (UISliderStorage *)func_0x00e899f0();
  pUVar12 = (UIScroller *)*extraout_r2_05;
  uStackY_758 = extraout_r2_05[2];
  puVar33 = extraout_r2_05 + 3;
  iVar9 = extraout_r3_01 << 4;
  iStackY_75c = extraout_r3_01 << 0x17;
  uStackY_754 = 0x9c1a1;
  uVar17 = 0x141c7c4;
  uVar40 = CONCAT44(iVar9,iVar9);
  uStackY_77c = unaff_d8;
  uStackY_774 = unaff_d10;
  puStackY_76c = puVar24;
  puStackY_768 = puVar23;
  puStackY_764 = puVar27;
  uStackY_760 = uVar7;
  if (cRam0141c7c4 == '\0') {
    uVar7 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar7;
    cRam0141c7c4 = '\x01';
  }
  uVar42 = CONCAT44(SUB84(unaff_d8,4),in_stack_fffff8b0);
  puStackY_78c = in_stack_fffff8b0;
  if (pUVar12 == pUVar25->m_scroller) {
    if (puVar33 == (undefined4 *)0x3) {
      if (pUVar25->m_PropsPanels != (void *)0x0) {
        func_0x00e97d5c(&uStackY_784,0x14);
        uVar7 = (*(code *)*puStackY_780)(uStackY_784);
        uVar43 = FixedToFP(CONCAT44(uVar7,uVar7),0,0,0,0x20);
        uVar17 = func_0x00e0bf50((int)uVar43,(int)((ulonglong)uVar43 >> 0x20),iVar9,(int)uVar43);
        if (pUVar25->m_Parent != (void *)0x0) {
          uVar40 = func_0x00e97d9c(&uStackY_784,1,*(undefined4 *)PTR_DAT_0127d394);
          puStackY_788 = puStackY_780;
          (*(code *)*puStackY_780)
                    ((int)uVar40,(int)((ulonglong)uVar40 >> 0x20),uStackY_784,pUVar25,1,uVar17);
          SetAllEnable(pUVar25,false,method_02);
          uVar40 = FPToFixed(CONCAT44(uVar17,uVar17),0,0,3,0x20);
          SetEnable(pUVar25,(int)uVar40,true,method_03);
          pUVar25->m_selectPanel = (int)uVar40;
          return;
        }
      }
      goto LAB_0009c420;
    }
  }
  else {
    if (puVar33 == (undefined4 *)0x3) {
      if (pUVar25->m_Parent == (void *)0x0) goto LAB_0009c420;
      iVar9 = pUVar25->m_selectPanel;
      func_0x00e97d9c(&uStackY_784,1,*(undefined4 *)PTR_DAT_0127d394);
      iVar9 = iVar9 * 9;
      uVar7 = 2;
      uVar43 = FixedToFP(CONCAT44(iVar9,iVar9),0,0,0,0x20);
      pcVar21 = (code *)*puStackY_780;
      puStackY_788 = puStackY_780;
      uVar40 = FloatVectorAdd(uVar43,uVar40,2);
      iVar9 = (int)uVar40;
      uVar40 = FloatVectorAdd(uVar43,uVar42,2);
      puStackY_78c = (undefined4 *)uVar40;
    }
    else {
      switch(extraout_r2_05) {
      case (undefined4 *)0xfffffff4:
        if (pUVar25->m_Parent == (void *)0x0) {
LAB_0009c420:
          puVar24 = (undefined4 *)func_0x00e899f0();
          uStackY_790 = 0x9c425;
          uStackY_7d0 = in_q6._0_8_;
          uStackY_7c8 = in_q6._8_8_;
          puStackY_7fc = auStackY_870;
          uVar28 = (uint)bRam0141c7c8;
          puStackY_80c = PTR____gxx_personality_sj0_0127c070;
          puStackY_808 = &UNK_0125850c;
          puStackY_800 = &UNK_0009c5eb;
          ppuStackY_804 = &puStackY_794;
          uStackY_7f0 = uVar42;
          UStackY_7e8._0_8_ = unaff_d9;
          UStackY_7e8._8_8_ = uVar40;
          uStackY_7d8 = unaff_d11;
          auStackY_7c0._0_8_ = unaff_d14;
          auStackY_7c0._8_8_ = unaff_d15;
          pUStackY_7ac = pUVar25;
          iStackY_7a8 = iVar9;
          pvStackY_7a4 = pvVar19;
          pUStackY_7a0 = pUVar12;
          uStackY_79c = uVar17;
          puStackY_798 = puVar33;
          puStackY_794 = &uStackY_758;
          func_0x00e0bfbc(auStackY_824);
          if (uVar28 == 0) {
            uVar28 = 0xffffffff;
            uStackY_820 = 0xffffffff;
            uVar7 = func_0x00e8e7f8(0x483);
            *(undefined4 *)PTR_DAT_0127d200 = uVar7;
            uStackY_820 = 0xffffffff;
            uVar7 = func_0x00e8e7f8(7);
            *(undefined4 *)PTR_DAT_0127c314 = uVar7;
            uStackY_820 = 0xffffffff;
            uVar7 = func_0x00e8e864(0x80000296);
            *(undefined4 *)PTR_DAT_0127d2d4 = uVar7;
            uStackY_820 = 0xffffffff;
            uVar7 = func_0x00e8e864(0x80000297);
            *(undefined4 *)PTR_DAT_0127d1b4 = uVar7;
            uStackY_820 = 0xffffffff;
            uVar7 = func_0x00e8e864(0x80000298);
            *(undefined4 *)PTR_DAT_0127d168 = uVar7;
            bRam0141c7c8 = 1;
          }
          uStackY_838 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
          uStackY_834 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
          uStackY_830 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
          puVar27 = &uStackY_83c;
          uStackY_83c = 0;
          puVar23 = puVar24 + 0x21;
          if ((void *)*puVar23 == (void *)0x0) {
            uStackY_820 = 0xffffffff;
            func_0x00e899f0();
            uStackY_820 = 0xffffffff;
            func_0x00e0bfa0();
          }
          else {
            puVar24 = &uStackY_84c;
            uStackY_820 = 0xffffffff;
            System.Collections.Generic.List<Cookie>::GetEnumerator(puVar24,(void *)*puVar23);
            uStackY_83c = uStackY_84c;
            uStackY_838 = uStackY_848;
            uStackY_834 = uStackY_844;
            uStackY_830 = uStackY_840;
            puStackY_860 = (undefined4 *)PTR_DAT_0127d168;
            puStackY_868 = (undefined4 *)PTR_DAT_0127d1b4;
            while( true ) {
              uStackY_820 = 8;
              bVar6 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                                (&uStackY_83c,(void *)*puStackY_860);
              if (!bVar6) break;
              uStackY_820 = 9;
              pUVar8 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                                 (&uStackY_83c,(void *)*puStackY_868);
              if (pUVar8 == (UnityEngine_GUILayoutEntry *)0x0) {
                uStackY_820 = 1;
                pUVar8 = (UnityEngine_GUILayoutEntry *)func_0x00e899f0();
              }
              uVar40 = CONCAT44(pUVar8[1].minWidth,pUVar8);
              if (pUVar8[1].minWidth == 0.0) {
                uStackY_820 = 2;
                uVar40 = func_0x00e899f0();
              }
              iStackY_864 = (int)uVar40;
              pUVar16 = *(UIControl **)((int)((ulonglong)uVar40 >> 0x20) + 0x54);
              if (pUVar16 == (UIControl *)0x0) {
                uStackY_820 = 3;
                pUVar16 = (UIControl *)func_0x00e899f0();
              }
              uStackY_820 = 4;
              UIControl::set_Visible(pUVar16,false,(void *)0x0);
              iVar9 = *(int *)(iStackY_864 + 0x3c);
              if (iVar9 == 0) {
                uStackY_820 = 5;
                iVar9 = func_0x00e899f0();
              }
              pUVar16 = *(UIControl **)(iVar9 + 0x54);
              if (pUVar16 == (UIControl *)0x0) {
                uStackY_820 = 6;
                pUVar16 = (UIControl *)func_0x00e899f0();
              }
              uStackY_820 = 7;
              UIControl::set_Id(pUVar16,-1,(void *)0x0);
            }
            pUVar25 = (UISliderStorage *)0x0;
            puVar27 = (undefined4 *)0x1;
            uVar28 = 0xffffffff;
            uStackY_85c = uStackY_83c;
            uStackY_858 = uStackY_838;
            uStackY_854 = uStackY_834;
            uStackY_850 = uStackY_830;
            uStackY_820 = 0xffffffff;
            iVar9 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d200);
            if (iVar9 != 0) {
              uStackY_820 = 0xffffffff;
              func_0x00e97d9c(&uStackY_82c,0,*(undefined4 *)PTR_DAT_0127c314);
              uStackY_820 = 0xffffffff;
              (*(code *)*puStackY_828)(uStackY_82c);
              func_0x00e0bfa4(auStackY_824);
              return;
            }
          }
          uStackY_820 = uVar28;
          func_0x00e899f0();
          uStackY_820 = 0xffffffff;
          uVar40 = func_0x00085808(pUVar25);
          pvVar19 = (void *)((ulonglong)uVar40 >> 0x20);
          puVar23 = (undefined4 *)uVar40;
          *puVar23 = puVar24;
          puVar23[1] = puVar27;
          puVar23[2] = &puStackY_794;
          iStackY_87c = uVar28 << 5;
          uStackY_874 = 0x9c6c3;
          puStackY_884 = puVar24;
          puStackY_880 = puVar27;
          ppuStackY_878 = &puStackY_794;
          ClearSelected((UISliderStorage *)(puVar23 + 3),pvVar19);
          if (puVar23[0x24] != 0) {
            func_0x00e97d5c(&uStackY_88c,0x1f);
            iVar9 = (*(code *)*puStackY_888)(uStackY_88c,(int)pvVar19 / 9);
            if (iVar9 != 0) {
              iVar9 = *(int *)(iVar9 + 0x3c);
              pUVar16 = (UIControl *)0x0;
              if (iVar9 != 0) {
                pUVar16 = *(UIControl **)(iVar9 + 0x54);
              }
              if ((iVar9 != 0 && pUVar16 != (UIControl *)0x0) &&
                 (UIControl::set_Visible(pUVar16,true,(void *)0x0), puVar23[0x24] != 0)) {
                func_0x00e97d5c(&uStackY_88c,0x1f);
                iVar9 = (*(code *)*puStackY_888)(uStackY_88c,(int)pvVar19 / 9);
                if (iVar9 != 0) {
                  iVar9 = *(int *)(iVar9 + 0x3c);
                  pUVar16 = (UIControl *)0x0;
                  if (iVar9 != 0) {
                    pUVar16 = *(UIControl **)(iVar9 + 0x54);
                  }
                  if (iVar9 != 0 && pUVar16 != (UIControl *)0x0) {
                    UIControl::set_Id(pUVar16,(int)pvVar19 % 9,(void *)0x0);
                    return;
                  }
                }
              }
            }
          }
          pUVar16 = (UIControl *)func_0x00e899f0();
          if (cRam0141c7cc == '\x01') {
            uVar7 = *(undefined4 *)PTR_DAT_0127d3b0;
          }
          else {
            uVar7 = func_0x00e8e7f8(0x3c6);
            *(undefined4 *)PTR_DAT_0127d3b0 = uVar7;
            cRam0141c7cc = '\x01';
          }
          uVar40 = func_0x00e919f4(uVar7);
          UIScroller::_ctor((UIScroller *)uVar40,(void *)((ulonglong)uVar40 >> 0x20));
          pUVar16[1].m_Parent = (UIScroller *)uVar40;
          if (cRam0141c68c == '\x01') {
            uVar7 = *(undefined4 *)PTR_DAT_0127c98c;
          }
          else {
            uVar7 = func_0x00e8e7f8(0xd0);
            *(undefined4 *)PTR_DAT_0127c98c = uVar7;
            cRam0141c68c = '\x01';
          }
          __this_23 = (System_Collections_ArrayList *)func_0x00e919f4(uVar7);
          System.Collections.ArrayList::_ctor(__this_23,(void *)0x0);
          pUVar16[1].klass = __this_23;
          UIControl::_ctor(pUVar16,(void *)0x0);
          UIControl::set_Visible(pUVar16,false,(void *)0x0);
          pUVar16->m_Enable = false;
          return;
        }
        iVar9 = pUVar25->m_selectPanel;
        func_0x00e97d9c(&uStackY_784,1,*(undefined4 *)PTR_DAT_0127d394);
        iVar9 = iVar9 * 9;
        uVar7 = 6;
        uVar42 = FixedToFP(CONCAT44(iVar9,iVar9),0,0,0,0x20);
        pcVar21 = (code *)*puStackY_780;
        puStackY_788 = puStackY_780;
        uVar40 = FloatVectorAdd(uVar42,uVar40,2);
        iVar9 = (int)uVar40;
        break;
      case (undefined4 *)0xfffffff5:
        if (pUVar25->m_Parent == (void *)0x0) goto LAB_0009c420;
        iVar9 = pUVar25->m_selectPanel;
        func_0x00e97d9c(&uStackY_784,1,*(undefined4 *)PTR_DAT_0127d394);
        iVar9 = iVar9 * 9;
        uVar7 = 4;
        uVar42 = FixedToFP(CONCAT44(iVar9,iVar9),0,0,0,0x20);
        pcVar21 = (code *)*puStackY_780;
        puStackY_788 = puStackY_780;
        uVar40 = FloatVectorAdd(uVar42,uVar40,2);
        iVar9 = (int)uVar40;
        break;
      case (undefined4 *)0xfffffff6:
        if (pUVar25->m_Parent == (void *)0x0) goto LAB_0009c420;
        uVar40 = func_0x00e97d9c(&uStackY_784,1,*(undefined4 *)PTR_DAT_0127d394);
        uVar7 = 5;
        pcVar21 = (code *)*puStackY_780;
        puStackY_788 = puStackY_780;
        break;
      default:
        goto LAB_0009c340;
      case (undefined4 *)0xfffffff8:
        if (pUVar25->m_Parent == (void *)0x0) goto LAB_0009c420;
        iVar9 = pUVar25->m_selectPanel;
        func_0x00e97d9c(&uStackY_784,1,*(undefined4 *)PTR_DAT_0127d394);
        iVar9 = iVar9 * 9;
        uVar7 = 3;
        uVar43 = FixedToFP(CONCAT44(iVar9,iVar9),0,0,0,0x20);
        pcVar21 = (code *)*puStackY_780;
        puStackY_788 = puStackY_780;
        uVar40 = FloatVectorAdd(uVar43,uVar40,2);
        iVar9 = (int)uVar40;
        uVar40 = FloatVectorAdd(uVar43,uVar42,2);
        puStackY_78c = (undefined4 *)uVar40;
      }
    }
    (*pcVar21)((int)uVar40,(int)((ulonglong)uVar40 >> 0x20),uStackY_784,pUVar25,uVar7,iVar9);
  }
LAB_0009c340:
  return;
}



// void UISliderStorage__Draw (UISliderStorage_o* __this, const MethodInfo* method);
// RVA 0x96534

/* WARNING: Removing unreachable block (ram,0x0009a99a) */
/* WARNING: Removing unreachable block (ram,0x0009c03a) */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderStorage::Draw(UISliderStorage *__this,void *method)

{
  undefined1 *puVar1;
  UITouchInner touch;
  UnityEngine_Vector2 __this_00;
  UnityEngine_Vector2 size;
  UnityEngine_Vector2 a;
  UnityEngine_Vector2 __this_01;
  UnityEngine_Vector2 size_00;
  UnityEngine_Vector2 size_01;
  UnityEngine_Vector2 size_02;
  UnityEngine_Rect __this_02;
  UnityEngine_Rect __this_03;
  UnityEngine_Rect __this_04;
  UnityEngine_Rect __this_05;
  UnityEngine_Rect __this_06;
  UnityEngine_Rect __this_07;
  UnityEngine_Rect __this_08;
  UnityEngine_Rect __this_09;
  UnityEngine_Rect __this_10;
  UnityEngine_Rect __this_11;
  UnityEngine_Rect __this_12;
  UnityEngine_Rect __this_13;
  UnityEngine_Rect value;
  UnityEngine_Rect __this_14;
  UnityEngine_Rect value_00;
  UnityEngine_Rect __this_15;
  UnityEngine_Rect value_01;
  UnityEngine_Rect __this_16;
  UnityEngine_Rect value_02;
  UnityEngine_Rect __this_17;
  UnityEngine_Rect value_03;
  UnityEngine_Rect __this_18;
  UnityEngine_Rect __this_19;
  UnityEngine_Rect __this_20;
  UnityEngine_Rect value_04;
  UnityEngine_Rect clip_rect;
  UnityEngine_Rect clip_rect_00;
  UnityEngine_Rect clip_rect_01;
  UnityEngine_Rect clip_rect_02;
  UnityEngine_Rect clip_rect_03;
  UnityEngine_Vector2 b;
  UnityEngine_Vector2 UVar2;
  UnityEngine_Vector2 UVar3;
  ulonglong uVar4;
  undefined1 auVar5 [16];
  undefined *puVar6;
  UINumeric *__this_21;
  UIImage *__this_22;
  bool bVar7;
  System_Collections_ArrayList *__this_23;
  undefined4 uVar8;
  UnityEngine_GUILayoutEntry *pUVar9;
  int iVar10;
  int iVar11;
  UISliderStorage *pUVar12;
  void *extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  undefined4 extraout_r0_02;
  UIScroller *pUVar13;
  UIScroller *pUVar14;
  undefined4 extraout_r0_03;
  float extraout_r0_04;
  undefined4 extraout_r0_05;
  undefined4 extraout_r0_06;
  undefined4 extraout_r0_07;
  undefined4 extraout_r0_08;
  undefined4 extraout_r0_09;
  float extraout_r0_10;
  UISliderStorage *pUVar15;
  UISliderStorage *pUVar16;
  UISliderStorage *__this_24;
  float extraout_r0_11;
  undefined4 extraout_r0_12;
  UIControl *pUVar17;
  UIControlVisible *__this_25;
  undefined4 uVar18;
  UISliderStorage_UIDragPanel *__this_26;
  float extraout_r0_13;
  UIDragGrid *__this_27;
  void *pvVar19;
  undefined *extraout_r1;
  undefined *extraout_r1_00;
  undefined *puVar20;
  void *pvVar21;
  UISliderStorage *extraout_r1_01;
  void *method_00;
  code *pcVar22;
  code *extraout_r2;
  void *method_01;
  UISliderStorage *pUVar23;
  int extraout_r2_00;
  int extraout_r2_01;
  undefined4 *extraout_r2_02;
  UnityEngine_GUILayoutEntry *extraout_r2_03;
  UnityEngine_GUILayoutEntry *extraout_r2_04;
  undefined4 *extraout_r2_05;
  void *method_02;
  int extraout_r3;
  int extraout_r3_00;
  undefined4 *puVar24;
  int extraout_r3_01;
  void *method_03;
  undefined4 *puVar25;
  UISliderStorage *pUVar26;
  UnityEngine_Rect *method_04;
  int *piVar27;
  undefined4 *puVar28;
  uint uVar29;
  undefined4 unaff_r8;
  UISliderStorage *pUVar30;
  UIImage *unaff_r10;
  UIImage *unaff_r11;
  undefined1 uVar31;
  char cVar32;
  char cVar33;
  undefined4 *puVar34;
  float value_05;
  float fVar35;
  float value_06;
  float extraout_s0;
  float extraout_s0_00;
  float extraout_s0_01;
  float extraout_s0_02;
  undefined4 extraout_s0_03;
  undefined4 extraout_s0_04;
  undefined4 extraout_s0_05;
  undefined4 extraout_s0_06;
  undefined4 extraout_s0_07;
  undefined4 extraout_s0_08;
  undefined4 extraout_s0_09;
  undefined4 extraout_s0_10;
  undefined4 extraout_s0_11;
  undefined4 extraout_s0_12;
  undefined4 extraout_s0_13;
  undefined4 extraout_s0_14;
  undefined4 extraout_s0_15;
  float fVar36;
  float extraout_s0_16;
  undefined4 extraout_s0_17;
  undefined4 extraout_s0_18;
  float extraout_s0_19;
  float extraout_s0_20;
  undefined4 extraout_s0_21;
  float extraout_s0_22;
  float extraout_s0_23;
  float min;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  float min_00;
  undefined4 extraout_s1_03;
  undefined4 extraout_s1_04;
  undefined4 extraout_s1_05;
  undefined4 extraout_s1_06;
  undefined4 extraout_s1_07;
  undefined4 extraout_s1_08;
  float extraout_s1_09;
  float extraout_s1_10;
  float extraout_s1_11;
  float extraout_s1_12;
  undefined4 extraout_s1_13;
  undefined4 extraout_s1_14;
  undefined4 extraout_s1_15;
  undefined4 extraout_s1_16;
  undefined4 extraout_s1_17;
  undefined4 extraout_s1_18;
  undefined4 extraout_s1_19;
  undefined4 extraout_s1_20;
  undefined4 extraout_s1_21;
  undefined4 extraout_s1_22;
  undefined4 extraout_s1_23;
  undefined4 extraout_s1_24;
  undefined4 extraout_s1_25;
  undefined4 extraout_s1_26;
  undefined4 extraout_s1_27;
  float extraout_s1_28;
  undefined4 extraout_s1_29;
  undefined4 extraout_s1_30;
  float extraout_s1_31;
  float extraout_s1_32;
  undefined4 extraout_s1_33;
  float extraout_s1_34;
  float extraout_s1_35;
  undefined4 extraout_s1_36;
  float max;
  undefined4 extraout_s2;
  undefined4 extraout_s2_00;
  undefined4 extraout_s2_01;
  undefined4 extraout_s2_02;
  float max_00;
  undefined4 extraout_s2_03;
  undefined4 extraout_s2_04;
  float extraout_s2_05;
  undefined4 extraout_s2_06;
  float extraout_s2_07;
  float scaleFactor;
  float x;
  undefined4 extraout_s2_08;
  undefined4 extraout_s2_09;
  undefined4 extraout_s2_10;
  undefined4 extraout_s2_11;
  undefined4 extraout_s2_12;
  undefined4 extraout_s2_13;
  undefined4 extraout_s2_14;
  undefined4 extraout_s2_15;
  undefined4 extraout_s2_16;
  undefined4 extraout_s2_17;
  undefined4 extraout_s2_18;
  undefined4 extraout_s2_19;
  undefined4 extraout_s2_20;
  undefined4 extraout_s2_21;
  undefined4 extraout_s2_22;
  undefined4 extraout_s2_23;
  float x_00;
  undefined4 extraout_s2_24;
  float extraout_s2_25;
  float extraout_s2_26;
  float x_01;
  float extraout_s3;
  float extraout_s3_00;
  float extraout_s3_01;
  float extraout_s3_02;
  float extraout_s3_03;
  float extraout_s3_04;
  float extraout_s3_05;
  float extraout_s3_06;
  float extraout_s3_07;
  float y;
  float extraout_s3_08;
  float extraout_s3_09;
  float extraout_s3_10;
  float extraout_s3_11;
  undefined4 extraout_s3_12;
  float extraout_s3_13;
  float extraout_s3_14;
  float extraout_s3_15;
  float extraout_s3_16;
  float extraout_s3_17;
  float extraout_s3_18;
  float extraout_s3_19;
  float extraout_s3_20;
  float extraout_s3_21;
  float extraout_s3_22;
  float extraout_s3_23;
  float extraout_s3_24;
  float y_00;
  float extraout_s3_25;
  float extraout_s3_26;
  float extraout_s3_27;
  float y_01;
  float left;
  float left_00;
  float left_01;
  float left_02;
  float left_03;
  float left_04;
  undefined4 extraout_s5;
  float top;
  float top_00;
  float top_01;
  float top_02;
  float top_03;
  float top_04;
  float width;
  float width_00;
  float width_01;
  float width_02;
  float width_03;
  float width_04;
  float height;
  float height_00;
  float height_01;
  float height_02;
  float height_03;
  float height_04;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  UISliderStorage *pUVar37;
  undefined8 unaff_d11;
  undefined1 in_q6 [16];
  undefined1 auVar38 [16];
  int iVar39;
  undefined8 unaff_d14;
  int iVar40;
  UnityEngine_Vector2 unaff_d15;
  undefined8 uVar41;
  undefined8 uVar42;
  undefined8 uVar43;
  undefined8 uVar44;
  undefined8 uVar45;
  undefined4 uStackY_86c;
  undefined4 *puStackY_868;
  undefined4 *puStackY_864;
  undefined4 *puStackY_860;
  int iStackY_85c;
  undefined4 **ppuStackY_858;
  undefined4 uStackY_854;
  undefined1 auStackY_850 [8];
  undefined4 *puStackY_848;
  int iStackY_844;
  undefined4 *puStackY_840;
  undefined4 uStackY_83c;
  undefined4 uStackY_838;
  undefined4 uStackY_834;
  undefined4 uStackY_830;
  undefined4 uStackY_82c;
  undefined4 uStackY_828;
  undefined4 uStackY_824;
  undefined4 uStackY_820;
  undefined4 uStackY_81c;
  undefined4 uStackY_818;
  undefined4 uStackY_814;
  undefined4 uStackY_810;
  undefined4 uStackY_80c;
  undefined4 *puStackY_808;
  undefined1 auStackY_804 [4];
  uint uStackY_800;
  undefined *puStackY_7ec;
  undefined *puStackY_7e8;
  undefined4 **ppuStackY_7e4;
  undefined *puStackY_7e0;
  undefined1 *puStackY_7dc;
  undefined8 uStackY_7d0;
  UnityEngine_Rect UStackY_7c8;
  undefined8 uStackY_7b8;
  undefined8 uStackY_7b0;
  undefined8 uStackY_7a8;
  undefined1 auStackY_7a0 [20];
  UISliderStorage *pUStackY_78c;
  int iStackY_788;
  void *pvStackY_784;
  UIScroller *pUStackY_780;
  undefined4 uStackY_77c;
  undefined4 *puStackY_778;
  undefined4 *puStackY_774;
  undefined4 uStackY_770;
  undefined4 *puStackY_76c;
  undefined4 *puStackY_768;
  undefined4 uStackY_764;
  undefined4 *puStackY_760;
  undefined8 uStackY_75c;
  undefined8 uStackY_754;
  undefined4 *puStackY_74c;
  undefined4 *puStackY_748;
  undefined4 *puStackY_744;
  undefined4 uStackY_740;
  int iStackY_73c;
  undefined4 uStackY_738;
  undefined4 uStackY_734;
  undefined4 *in_stack_fffff8d0;
  code *in_stack_fffff8e4;
  int iStack_700;
  undefined4 uStack_6dc;
  undefined4 uStack_6d8;
  undefined4 uStack_6d4;
  undefined4 uStack_6d0;
  undefined4 uStack_6cc;
  undefined4 uStack_6c8;
  undefined4 uStack_6c4;
  undefined4 uStack_6c0;
  void *pvStack_6bc;
  void *pvStack_6b8;
  undefined4 uStack_6b4;
  undefined4 uStack_6b0;
  undefined4 uStack_6ac;
  undefined4 uStack_6a8;
  undefined4 uStack_6a4;
  undefined4 uStack_6a0;
  undefined4 uStack_69c;
  undefined4 uStack_698;
  undefined4 uStack_694;
  undefined4 uStack_690;
  undefined4 uStack_68c;
  undefined4 uStack_688;
  undefined4 uStack_684;
  undefined4 uStack_680;
  undefined4 uStack_67c;
  undefined4 uStack_678;
  undefined4 uStack_674;
  code *pcStack_670;
  undefined4 uStack_66c;
  undefined4 *puStack_668;
  undefined4 uStack_664;
  undefined4 *puStack_660;
  undefined4 uStack_65c;
  code *pcStack_658;
  undefined4 uStack_654;
  code *pcStack_650;
  UIPanelX *pUStack_64c;
  undefined1 auStack_648 [4];
  code *pcStack_644;
  undefined *puStack_630;
  undefined *puStack_62c;
  int *piStack_628;
  undefined *puStack_624;
  undefined1 *puStack_620;
  void *pvStack_614;
  undefined4 *puStack_610;
  undefined4 *puStack_60c;
  undefined4 *puStack_608;
  undefined4 uStack_604;
  undefined4 *puStack_600;
  undefined4 *puStack_5fc;
  undefined4 *puStack_5f8;
  int iStack_5f4;
  undefined8 uStack_5f0;
  UnityEngine_Rect UStack_5e8;
  undefined8 uStack_5d8;
  undefined8 uStack_5d0;
  undefined8 uStack_5c8;
  undefined1 auStack_5c0 [16];
  UISliderStorage *pUStack_5b0;
  int iStack_5ac;
  int iStack_5a8;
  int iStack_5a4;
  int iStack_5a0;
  undefined4 *puStack_59c;
  int iStack_598;
  undefined4 uStack_594;
  undefined4 *puStack_590;
  undefined4 uStack_58c;
  undefined4 *puStack_588;
  undefined4 *puStack_584;
  undefined4 *puStack_580;
  undefined4 uStack_57c;
  undefined4 uStack_578;
  undefined4 uStack_574;
  undefined4 *puStack_570;
  undefined4 uStack_56c;
  undefined4 uStack_568;
  undefined4 uStack_564;
  undefined4 uStack_560;
  undefined4 *puStack_55c;
  UIPanelX *pUStack_558;
  undefined1 auStack_554 [4];
  undefined4 *puStack_550;
  undefined *puStack_53c;
  undefined *puStack_538;
  void **ppvStack_534;
  undefined *puStack_530;
  undefined1 *puStack_52c;
  undefined8 uStack_520;
  UnityEngine_Rect UStack_518;
  undefined8 uStack_508;
  undefined8 uStack_500;
  undefined8 uStack_4f8;
  undefined1 auStack_4f0 [16];
  UISliderStorage *pUStack_4e0;
  int iStack_4dc;
  int iStack_4d8;
  undefined4 uStack_4d4;
  undefined4 uStack_4d0;
  undefined4 *puStack_4cc;
  void *pvStack_4c8;
  undefined4 uStack_4c4;
  undefined1 auStack_4c0 [8];
  undefined4 uStack_4b8;
  undefined4 *puStack_4b4;
  undefined4 *puStack_4b0;
  undefined4 uStack_4ac;
  undefined4 uStack_4a8;
  undefined4 uStack_4a4;
  undefined4 uStack_4a0;
  undefined4 uStack_49c;
  undefined4 uStack_498;
  undefined4 uStack_494;
  undefined4 uStack_490;
  undefined4 uStack_48c;
  undefined4 *puStack_488;
  undefined1 auStack_484 [4];
  uint uStack_480;
  undefined *puStack_46c;
  undefined *puStack_468;
  void ****ppppvStack_464;
  undefined *puStack_460;
  undefined1 *puStack_45c;
  undefined8 uStack_450;
  UnityEngine_Rect UStack_448;
  undefined8 uStack_438;
  undefined8 uStack_430;
  undefined8 uStack_428;
  undefined1 auStack_420 [16];
  UISliderStorage *pUStack_410;
  int iStack_40c;
  int iStack_408;
  UISliderStorage *pUStack_404;
  UISliderStorage *pUStack_400;
  UISliderStorage *pUStack_3fc;
  void ***pppvStack_3f8;
  int iStack_3f4;
  undefined4 uStack_3f0;
  undefined4 *puStack_3ec;
  void *pvStack_3e8;
  UISliderStorage *pUStack_3e0;
  UISliderStorage *pUStack_3dc;
  UIImage *pUStack_3d8;
  UISliderStorage *pUStack_3d4;
  UISliderStorage *pUStack_3d0;
  UISliderStorage *pUStack_3cc;
  void **ppvStack_3c8;
  undefined4 uStack_3c4;
  UISliderStorage *pUStack_3c0;
  undefined4 uStack_3bc;
  UnityEngine_Vector2 UStack_3a0;
  UISliderStorage *pUStack_394;
  UISliderStorage *pUStack_390;
  UISliderStorage *pUStack_38c;
  undefined8 uStack_388;
  undefined8 uStack_380;
  undefined8 uStack_378;
  undefined8 uStack_370;
  UISliderStorage *pUStack_368;
  UISliderStorage *pUStack_364;
  UISliderStorage *pUStack_360;
  UISliderStorage *pUStack_35c;
  UINumeric *pUStack_358;
  UIImage *pUStack_354;
  void *pvStack_350;
  undefined4 uStack_34c;
  void *pvStack_348;
  undefined4 uStack_344;
  void *pvStack_340;
  undefined4 uStack_33c;
  void *pvStack_338;
  undefined4 uStack_334;
  undefined8 uStack_330;
  undefined8 uStack_328;
  void *pvStack_320;
  undefined4 uStack_31c;
  undefined8 uStack_318;
  undefined8 uStack_310;
  undefined8 uStack_308;
  undefined8 uStack_300;
  undefined8 uStack_2f8;
  undefined8 uStack_2f0;
  undefined8 uStack_2e8;
  undefined8 uStack_2e0;
  undefined8 uStack_2d8;
  undefined8 uStack_2d0;
  void *pvStack_2c8;
  undefined4 *puStack_2c4;
  undefined8 uStack_2c0;
  UnityEngine_Rect UStack_2b8;
  undefined8 uStack_2a8;
  undefined1 auStack_2a0 [16];
  undefined1 auStack_290 [16];
  UIScroller *pUStack_280;
  UIImage *pUStack_27c;
  UIImage *pUStack_278;
  float *pfStack_274;
  UISliderStorage *pUStack_270;
  System_Collections_ArrayList *pSStack_26c;
  void *pvStack_268;
  int iStack_264;
  void *pvStack_260;
  UIImage *pUStack_254;
  UIImage *pUStack_250;
  float fStack_24c;
  void *pvStack_248;
  undefined4 *puStack_244;
  int iStack_1e0;
  undefined4 *puStack_1dc;
  undefined4 *puStack_1d8;
  undefined8 uStack_1d4;
  undefined8 uStack_1cc;
  undefined8 uStack_1c4;
  undefined8 uStack_1bc;
  undefined4 uStack_1b4;
  undefined4 uStack_1b0;
  undefined4 uStack_1ac;
  undefined4 uStack_1a8;
  undefined8 uStack_1a4;
  undefined8 uStack_19c;
  undefined4 uStack_194;
  undefined4 uStack_190;
  undefined4 uStack_18c;
  undefined4 uStack_188;
  undefined4 uStack_184;
  undefined4 *puStack_180;
  undefined4 uStack_17c;
  undefined4 *puStack_178;
  undefined4 uStack_174;
  undefined4 *puStack_170;
  UIPanelX *pUStack_16c;
  undefined4 uStack_168;
  undefined1 auStack_164 [4];
  UISliderStorage *pUStack_160;
  undefined *puStack_14c;
  undefined *puStack_148;
  undefined1 **ppuStack_144;
  undefined *puStack_140;
  undefined1 *puStack_13c;
  undefined1 *puStack_d8;
  undefined4 uStack_d4;
  undefined1 auStack_d0 [4];
  undefined4 *puStack_cc;
  undefined4 *puStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 *puStack_a0;
  undefined4 uStack_9c;
  undefined4 *puStack_98;
  undefined1 auStack_94 [4];
  uint uStack_90;
  undefined *puStack_7c;
  undefined *puStack_78;
  undefined1 *puStack_74;
  undefined *puStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  puVar1 = auStack_68 + 0x60;
  puStack_6c = auStack_d0;
  uVar29 = (uint)bRam0141c7b0;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_01258474;
  puStack_70 = &UNK_0009a6bd;
  puStack_74 = puVar1;
  func_0x00e0bfbc(auStack_94);
  puVar20 = extraout_r1;
  if (uVar29 == 0) {
    uVar29 = 0xffffffff;
    uStack_90 = 0xffffffff;
    uVar8 = func_0x00e8e7f8(0x483);
    *(undefined4 *)PTR_DAT_0127d200 = uVar8;
    uStack_90 = 0xffffffff;
    uVar8 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar8;
    uStack_90 = 0xffffffff;
    uVar8 = func_0x00e8e864(0x80000296);
    *(undefined4 *)PTR_DAT_0127d2d4 = uVar8;
    uStack_90 = 0xffffffff;
    uVar8 = func_0x00e8e864(0x80000297);
    *(undefined4 *)PTR_DAT_0127d1b4 = uVar8;
    uStack_90 = 0xffffffff;
    uVar8 = func_0x00e8e864(0x80000298);
    puVar20 = PTR_DAT_0127d168;
    *(undefined4 *)PTR_DAT_0127d168 = uVar8;
    bRam0141c7b0 = 1;
  }
  uStack_b0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_ac = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_a8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_b4 = 0;
  uStack_90 = 0xffffffff;
  UIPanelX::Draw((UIPanelX *)__this,puVar20);
  if (__this->m_drawPropsPanels == (void *)0x0) {
    uStack_90 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    uStack_90 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_b4,__this->m_drawPropsPanels);
    puStack_cc = (undefined4 *)PTR_DAT_0127d168;
    puStack_c8 = (undefined4 *)PTR_DAT_0127d1b4;
    while( true ) {
      uStack_90 = 4;
      bVar7 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_b4,(void *)*puStack_cc);
      if (!bVar7) break;
      uStack_90 = 5;
      pUVar9 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                         (&uStack_b4,(void *)*puStack_c8);
      if (pUVar9 == (UnityEngine_GUILayoutEntry *)0x0) {
        uStack_90 = 1;
        func_0x00e899f0();
      }
      uStack_90 = 2;
      func_0x00e97d5c(&uStack_a4,5);
      uStack_90 = 3;
      (*(code *)*puStack_a0)(uStack_a4);
    }
    unaff_r8 = 0;
    uVar29 = 0xffffffff;
    uStack_c4 = uStack_b4;
    uStack_c0 = uStack_b0;
    uStack_bc = uStack_ac;
    uStack_b8 = uStack_a8;
    uStack_90 = 0xffffffff;
    iVar10 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d200);
    if (iVar10 != 0) {
      uStack_90 = 0xffffffff;
      func_0x00e97d9c(&uStack_9c,0,*(undefined4 *)PTR_DAT_0127c314);
      uStack_90 = 0xffffffff;
      (*(code *)*puStack_98)(uStack_9c);
      func_0x00e0bfa4(auStack_94);
      return;
    }
  }
  uStack_90 = uVar29;
  func_0x00e899f0();
  uStack_90 = 0xffffffff;
  func_0x00085808(unaff_r8);
  uStack_90 = 0xffffffff;
  func_0x00e0bfa0();
  cVar33 = cRam0141c7b4;
  software_interrupt(8);
  pUStack_16c = (UIPanelX *)((int)puVar1 * 0x10);
  uStack_d4 = 0x9a78d;
  ppuStack_144 = &puStack_d8;
  puStack_13c = (undefined1 *)&iStack_1e0;
  puStack_14c = PTR____gxx_personality_sj0_0127c070;
  puStack_148 = &UNK_0125848c;
  puStack_140 = &UNK_0009aa51;
  puStack_d8 = puVar1;
  func_0x00e0bfbc(auStack_164,&UNK_0009aa51,&UNK_0125848c,extraout_r3 << 4);
  puVar20 = extraout_r1_00;
  if (cVar33 == '\0') {
    pUStack_160 = (UISliderStorage *)0xffffffff;
    uVar8 = func_0x00e8e7f8(0x483);
    *(undefined4 *)PTR_DAT_0127d200 = uVar8;
    pUStack_160 = (UISliderStorage *)0xffffffff;
    uVar8 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar8;
    pUStack_160 = (UISliderStorage *)0xffffffff;
    uVar8 = func_0x00e8e864(0x80000296);
    *(undefined4 *)PTR_DAT_0127d2d4 = uVar8;
    pUStack_160 = (UISliderStorage *)0xffffffff;
    uVar8 = func_0x00e8e864(0x80000297);
    *(undefined4 *)PTR_DAT_0127d1b4 = uVar8;
    pUStack_160 = (UISliderStorage *)0xffffffff;
    uVar8 = func_0x00e8e864(0x80000298);
    puVar20 = PTR_DAT_0127d168;
    *(undefined4 *)PTR_DAT_0127d168 = uVar8;
    cRam0141c7b4 = '\x01';
  }
  uStack_194 = 0;
  uStack_190 = 0;
  uStack_18c = 0;
  uStack_188 = 0;
  uStack_1a4 = 0;
  uStack_19c = 0;
  pUStack_160 = (UISliderStorage *)0xffffffff;
  UIPanelX::Destory(pUStack_16c,puVar20);
  if ((void *)pUStack_16c[2].m_Id != (void *)0x0) {
    pUStack_160 = (UISliderStorage *)0xffffffff;
    puVar25 = &uStack_1b4;
    System.Collections.Generic.List<Cookie>::GetEnumerator(puVar25,(void *)pUStack_16c[2].m_Id);
    uStack_194 = uStack_1b4;
    uStack_190 = uStack_1b0;
    uStack_18c = uStack_1ac;
    uStack_188 = uStack_1a8;
    puStack_1d8 = (undefined4 *)PTR_DAT_0127d168;
    puStack_1dc = (undefined4 *)PTR_DAT_0127d1b4;
    while( true ) {
      pUStack_160 = (UISliderStorage *)0x3;
      bVar7 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_194,(void *)*puStack_1d8);
      if (!bVar7) break;
      pUStack_160 = (UISliderStorage *)0x4;
      pUVar9 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                         (&uStack_194,(void *)*puStack_1dc);
      if (pUVar9 != (UnityEngine_GUILayoutEntry *)0x0) {
        pUStack_160 = (UISliderStorage *)0x1;
        func_0x00e97d5c(&uStack_184,7);
        pUStack_160 = (UISliderStorage *)0x2;
        (*(code *)*puStack_180)(uStack_184);
      }
    }
    pUVar26 = (UISliderStorage *)0x53;
    uStack_1c4 = CONCAT44(uStack_190,uStack_194);
    auVar5._8_4_ = uStack_18c;
    auVar5._0_8_ = uStack_1c4;
    auVar5._12_4_ = uStack_188;
    iVar10 = -1;
    uStack_1bc = auVar5._8_8_;
    pUStack_160 = (UISliderStorage *)0xffffffff;
    iVar11 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d200);
    cVar33 = iVar11 < 0;
    cVar32 = '\0';
    uVar31 = 1;
    if (iVar11 == 0) goto LAB_0009ab22;
    pUStack_160 = (UISliderStorage *)0xffffffff;
    func_0x00e97d9c(&uStack_174,0,*(undefined4 *)PTR_DAT_0127c314);
    pUStack_160 = (UISliderStorage *)0xffffffff;
    (*(code *)*puStack_170)(uStack_174);
    puVar25 = (undefined4 *)0x0;
    cVar33 = pUStack_16c[2].m_Id < 0;
    cVar32 = false;
    uVar31 = true;
    if (pUStack_16c[2].m_Id == 0) goto LAB_0009ab18;
    pUStack_160 = (UISliderStorage *)0xffffffff;
    func_0x00e97d5c(&uStack_174,0x17);
    pUStack_160 = (UISliderStorage *)0xffffffff;
    (*(code *)*puStack_170)(uStack_174);
  }
  uStack_168 = 0;
  pvVar21 = (void *)pUStack_16c[2].m_Rect.m_XMin;
  if (pvVar21 == (void *)0x0) {
LAB_0009aafc:
    func_0x00e0bfa4(auStack_164);
    return;
  }
  iStack_1e0 = 0;
  pUStack_160 = (UISliderStorage *)0xffffffff;
  System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_1a4,pvVar21);
  puStack_1d8 = (undefined4 *)PTR_DAT_0127d168;
  puStack_1dc = (undefined4 *)PTR_DAT_0127d1b4;
  while( true ) {
    pUStack_160 = (UISliderStorage *)0x7;
    bVar7 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                      (&uStack_1a4,(void *)*puStack_1d8);
    iVar10 = iStack_1e0;
    if (!bVar7) break;
    pUStack_160 = (UISliderStorage *)0x8;
    pUVar9 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                       (&uStack_1a4,(void *)*puStack_1dc);
    if (pUVar9 != (UnityEngine_GUILayoutEntry *)0x0) {
      pUStack_160 = (UISliderStorage *)0x5;
      func_0x00e97d5c(&uStack_17c,7);
      pUStack_160 = (UISliderStorage *)0x6;
      (*(code *)*puStack_178)(uStack_17c);
    }
  }
  puVar25 = (undefined4 *)0xab;
  pUVar26 = (UISliderStorage *)0xffffffff;
  uStack_1d4 = uStack_1a4;
  uStack_1cc = uStack_19c;
  pUStack_160 = (UISliderStorage *)0xffffffff;
  iVar11 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d200);
  cVar33 = iVar11 < 0;
  cVar32 = '\0';
  uVar31 = 1;
  if (iVar11 == 0) goto LAB_0009ab3e;
  pUStack_160 = (UISliderStorage *)0xffffffff;
  func_0x00e97d9c(&uStack_174,0,*(undefined4 *)PTR_DAT_0127c314);
  pcVar22 = (code *)*puStack_170;
  uVar8 = uStack_174;
  do {
    pUStack_160 = pUVar26;
    (*pcVar22)(uVar8);
    bVar7 = puVar25 == (undefined4 *)0xab;
    iVar11 = (int)puVar25 + -0xab;
    if (!bVar7) {
      iVar11 = iVar10;
    }
    uVar31 = bVar7 || iVar10 == 0;
    cVar33 = iVar11 < 0;
    cVar32 = bVar7 && SBORROW4((int)puVar25,0xab);
    if (bVar7 || iVar10 == 0) {
      if (pUStack_16c[2].m_Rect.m_XMin != 0.0) {
        pUStack_160 = (UISliderStorage *)0xffffffff;
        func_0x00e97d5c(&uStack_174,0x17);
        pUStack_160 = (UISliderStorage *)0xffffffff;
        (*(code *)*puStack_170)(uStack_174);
        goto LAB_0009aafc;
      }
LAB_0009ab18:
      pUStack_160 = (UISliderStorage *)0xffffffff;
      func_0x00e899f0();
LAB_0009ab22:
      pUStack_160 = (UISliderStorage *)iVar10;
      func_0x00e899f0();
      pUStack_160 = (UISliderStorage *)0xffffffff;
      func_0x00085808(0);
      pUStack_160 = (UISliderStorage *)0xffffffff;
      func_0x00e0bfa0();
LAB_0009ab3e:
      pUStack_160 = pUVar26;
      func_0x00e899f0();
    }
    pUVar13 = (UIScroller *)0x0;
    pUStack_160 = (UISliderStorage *)0xffffffff;
    uVar8 = func_0x00085808(iVar10);
    pcVar22 = extraout_r2;
  } while (!(bool)uVar31 && cVar33 == cVar32);
  pUVar12 = (UISliderStorage *)(iVar10 * 0x200);
  fStack_24c = 0.0;
  pUStack_250 = (UIImage *)0x0;
  pUVar16 = pUVar12;
  if (pUVar12->m_scroller != (UIScroller *)0x0) {
    func_0x00e97d5c(&pvStack_248,6,pUVar12->m_scroller,extraout_r3_00 << 4);
    (*(code *)*puStack_244)(pvStack_248);
    if (pUVar12->m_drawPropsPanels != (void *)0x0) {
      func_0x00e97d5c(&pvStack_248,0x17);
      (*(code *)*puStack_244)(pvStack_248);
      if (pUVar12->m_scroller != (UIScroller *)0x0) {
        pvStack_260 = (void *)0x0;
        fVar35 = UnityEngine.Mathf::Clamp
                           ((void *)0x0,value_05,min,max,(void *)pUVar12->m_scroller->m_ScrollerPos)
        ;
        if (pUVar12->m_scroller != (UIScroller *)0x0) {
          method_04 = &pUVar12->m_showRect;
          __this_02.m_YMin = (float)extraout_s1;
          __this_02.m_XMin = fVar35;
          __this_02.m_Width = (float)extraout_s2;
          __this_02.m_Height = extraout_s3;
          fVar35 = UnityEngine.Rect::get_x(__this_02,method_04);
          unaff_d8._4_4_ = (int)extraout_r0;
          unaff_d8._0_4_ = extraout_r0;
          __this_03.m_YMin = (float)extraout_s1_00;
          __this_03.m_XMin = fVar35;
          __this_03.m_Width = (float)extraout_s2_00;
          __this_03.m_Height = extraout_s3_00;
          fVar35 = UnityEngine.Rect::get_width(__this_03,method_04);
          unaff_d10 = FloatVectorMult(CONCAT44(extraout_r0_00,extraout_r0_00),0x3f0000003f000000,2,
                                      0x20);
          __this_04.m_YMin = (float)extraout_s1_01;
          __this_04.m_XMin = fVar35;
          __this_04.m_Width = (float)extraout_s2_01;
          __this_04.m_Height = extraout_s3_01;
          fVar35 = UnityEngine.Rect::get_y(__this_04,method_04);
          in_q6._4_4_ = extraout_r0_01;
          in_q6._0_4_ = extraout_r0_01;
          __this_05.m_YMin = (float)extraout_s1_02;
          __this_05.m_XMin = fVar35;
          __this_05.m_Width = (float)extraout_s2_02;
          __this_05.m_Height = extraout_s3_02;
          UnityEngine.Rect::get_height(__this_05,method_04);
          unaff_d14 = FloatVectorMult(CONCAT44(extraout_r0_02,extraout_r0_02),0x3f0000003f000000,2,
                                      0x20);
          pUVar26 = (UISliderStorage *)method_04;
          if (pUVar12->m_PropsPanels != (void *)0x0) {
            func_0x00e97d5c(&pvStack_248,0x14);
            pUStack_254 = (UIImage *)(*(code *)*puStack_244)(pvStack_248);
            if (0 < (int)pUStack_254) {
              unaff_d8 = FloatVectorAdd(unaff_d8,unaff_d10,2);
              auVar38._0_8_ = in_q6._0_8_;
              unaff_d10 = FloatVectorAdd(auVar38._0_8_,unaff_d14,2);
              unaff_r11 = (UIImage *)&pvStack_248;
              unaff_d9._0_4_ = 0.5;
              unaff_d9._4_4_ = 0.5;
              auVar38._12_4_ = in_q6._12_4_;
              auVar38._8_4_ = 0x3e4ccccd;
              in_q6._8_8_ = auVar38._8_8_;
              in_q6._0_8_ = FixedToFP(CONCAT44(pUStack_254,pUStack_254),0,0,0,0x20);
              iVar10 = 0;
              do {
                pUVar16 = pUVar12;
                pUVar26 = (UISliderStorage *)method_04;
                unaff_r10 = (UIImage *)&pUStack_250;
                if (pUVar12->m_PropsPanels == (void *)0x0) goto LAB_0009ae5e;
                func_0x00e97d5c(unaff_r11,0x1f);
                pUVar13 = (UIScroller *)(*(code *)*puStack_244)(pvStack_248,iVar10);
                pUVar14 = pUVar12->m_scroller;
                if (pUVar14 == (UIScroller *)0x0) goto LAB_0009ae5e;
                unaff_d11._0_4_ = pUVar14->m_Spacing;
                pvStack_260 = (void *)0x0;
                UnityEngine.Mathf::Clamp
                          ((void *)0x0,value_06,min_00,max_00,(void *)pUVar14->m_ScrollerPos);
                uVar41 = FixedToFP(CONCAT44(iVar10,iVar10),0,0,0,0x20);
                unaff_d14 = FixedToFP(CONCAT44(extraout_s1_03,pUVar12->m_panelWidth),0,0,0,0x20);
                uVar41 = FloatVectorMult(uVar41,unaff_d11,2,0x20);
                uVar41 = FloatVectorAdd(unaff_d8,uVar41,2);
                uVar41 = FloatVectorSub(uVar41,CONCAT44(extraout_r0_03,extraout_r0_03),2,0x20);
                uVar43 = FloatVectorMult(unaff_d14,0xbf000000bf000000,2,0x20);
                unaff_d15 = (UnityEngine_Vector2)FloatVectorAdd(uVar41,uVar43,2);
                __this_06.m_YMin = (float)extraout_s1_03;
                __this_06.m_XMin = (float)pUVar12->m_panelWidth;
                __this_06.m_Width = (float)extraout_s2_03;
                __this_06.m_Height = extraout_s3_03;
                UnityEngine.Rect::get_x(__this_06,method_04);
                uVar41 = FloatVectorAdd(unaff_d14,unaff_d15,2);
                fVar35 = (float)uVar41;
                fVar36 = (float)((ulonglong)uVar41 >> 0x20);
                if (extraout_r0_04 <= fVar35) {
                  unaff_r10 = (UIImage *)pUVar12->m_panelWidth;
                  __this_07.m_YMin = extraout_r0_04;
                  __this_07.m_XMin = extraout_r0_04;
                  __this_07.m_Width = fVar35;
                  __this_07.m_Height = fVar36;
                  UnityEngine.Rect::get_x(__this_07,method_04);
                  pUVar16 = (UISliderStorage *)method_04;
                  pUVar26 = pUVar12;
                  if (pUVar12->m_scroller == (UIScroller *)0x0) goto LAB_0009ae5e;
                  uVar41 = FixedToFP(CONCAT44(unaff_r10,unaff_r10),0,0,0,0x20);
                  uVar43 = FloatVectorMult(in_q6._0_8_,
                                           CONCAT44(extraout_s1_06,pUVar12->m_scroller->m_Spacing),2
                                           ,0x20);
                  uVar41 = FloatVectorAdd(unaff_d15,uVar41,2);
                  fVar35 = (float)uVar41;
                  fVar36 = (float)((ulonglong)uVar41 >> 0x20);
                  uVar41 = FloatVectorAdd(CONCAT44(extraout_r0_07,extraout_r0_07),uVar43,2);
                  uVar8 = (undefined4)((ulonglong)uVar41 >> 0x20);
                  if ((float)uVar41 < fVar35) {
                    pUVar26 = (UISliderStorage *)pUVar12->m_panelWidth;
                    __this_08.m_Width = fVar35;
                    __this_08.m_XMin = (float)(int)uVar41;
                    __this_08.m_YMin = (float)(int)((ulonglong)uVar41 >> 0x20);
                    __this_08.m_Height = fVar36;
                    UnityEngine.Rect::get_x(__this_08,method_04);
                    pUVar16 = pUVar12;
                    unaff_r10 = (UIImage *)method_04;
                    if (pUVar12->m_scroller == (UIScroller *)0x0) goto LAB_0009ae5e;
                    fVar35 = pUVar12->m_scroller->m_Spacing;
                    uVar41 = FixedToFP(CONCAT44(pUVar26,pUVar26),0,0,0,0x20);
                    uVar43 = FloatVectorMult(in_q6._0_8_,CONCAT44(extraout_s1_07,fVar35),2,0x20);
                    uVar41 = FloatVectorAdd(unaff_d15,uVar41,2);
                    uVar43 = FloatVectorAdd(CONCAT44(extraout_r0_08,extraout_r0_08),uVar43,2);
                    __this_09.m_YMin = (float)extraout_s1_07;
                    __this_09.m_XMin = fVar35;
                    __this_09.m_Width = (float)extraout_s2_06;
                    __this_09.m_Height = extraout_s3_06;
                    UnityEngine.Rect::get_x(__this_09,method_04);
                    uVar43 = FloatVectorSub(uVar41,uVar43,2,0x20);
                    uVar41 = FixedToFP(CONCAT44(extraout_s1_08,pUVar12->m_panelWidth),0,0,0,0x20);
                    uVar41 = FloatVectorSub(CONCAT44(extraout_r0_09,extraout_r0_09),uVar41,2,0x20);
                    unaff_d15 = (UnityEngine_Vector2)FloatVectorAdd(uVar43,uVar41,2);
                    uVar8 = extraout_s1_08;
                    fVar35 = extraout_s2_07;
                    fVar36 = extraout_s3_07;
                  }
                }
                else {
                  __this_10.m_YMin = extraout_r0_04;
                  __this_10.m_XMin = extraout_r0_04;
                  __this_10.m_Width = fVar35;
                  __this_10.m_Height = fVar36;
                  UnityEngine.Rect::get_x(__this_10,method_04);
                  if (pUVar12->m_scroller == (UIScroller *)0x0) goto LAB_0009ae5e;
                  fVar35 = pUVar12->m_scroller->m_Spacing;
                  uVar41 = FloatVectorMult(in_q6._0_8_,CONCAT44(extraout_s1_04,fVar35),2,0x20);
                  __this_11.m_YMin = (float)extraout_s1_04;
                  __this_11.m_XMin = fVar35;
                  __this_11.m_Width = (float)extraout_s2_04;
                  __this_11.m_Height = extraout_s3_04;
                  UnityEngine.Rect::get_x(__this_11,method_04);
                  uVar43 = FloatVectorAdd(CONCAT44(extraout_r0_05,extraout_r0_05),uVar41,2);
                  uVar41 = FloatVectorSub(CONCAT44(extraout_r0_06,extraout_r0_06),unaff_d15,2,0x20);
                  unaff_d15 = (UnityEngine_Vector2)FloatVectorSub(uVar43,uVar41,2,0x20);
                  uVar8 = extraout_s1_05;
                  fVar35 = extraout_s2_05;
                  fVar36 = extraout_s3_05;
                }
                uVar41 = FixedToFP(CONCAT44(uVar8,pUVar12->m_panelWidth),0,0,0,0x20);
                uVar41 = FloatVectorMult(uVar41,0x3f0000003f000000,2,0x20);
                unaff_d14 = FloatVectorAdd(unaff_d15,uVar41,2);
                unaff_d11 = FloatVectorSub(unaff_d8,unaff_d14,2,0x20);
                __this_12.m_YMin = (float)uVar8;
                __this_12.m_XMin = (float)pUVar12->m_panelWidth;
                __this_12.m_Width = fVar35;
                __this_12.m_Height = fVar36;
                UnityEngine.Rect::get_width(__this_12,method_04);
                uVar41 = FloatVectorAbsolute(unaff_d11,4);
                uVar43 = FloatVectorSub(0x3f8000003f800000,
                                        CONCAT44(extraout_r0_10,(float)uVar41 / extraout_r0_10),2,
                                        0x20);
                uVar44 = FixedToFP(CONCAT44((int)((ulonglong)uVar41 >> 0x20),pUVar12->m_panelWidth),
                                   0,0,0,0x20);
                unaff_d15 = (UnityEngine_Vector2)FloatVectorMax(in_q6._8_8_,uVar43,2,0x20);
                uVar41 = FixedToFP(CONCAT44(extraout_s5,pUVar12->m_panelHeight),0,0,0,0x20);
                uVar43 = FloatVectorMult(uVar44,unaff_d15,2,0x20);
                uVar41 = FloatVectorMult(uVar41,unaff_d15,2,0x20);
                uVar43 = FloatVectorMult(uVar43,0x3f0000003f000000,2,0x20);
                uVar41 = FloatVectorMult(uVar41,0x3f0000003f000000,2,0x20);
                UVar2 = (UnityEngine_Vector2)FloatVectorSub(unaff_d14,uVar43,2,0x20);
                uVar41 = FloatVectorSub(unaff_d10,uVar41,2,0x20);
                UnityEngine.Vector2::_ctor
                          (UVar2,(float)uVar41,(float)((ulonglong)uVar41 >> 0x20),
                           (UIImage *)&pUStack_250);
                UVar2.y = extraout_s1_09;
                UVar2.x = extraout_s0;
                pvStack_260 = (void *)unaff_d15.x;
                UpdatePropsPanel(pUVar12,(UISliderStorage_UIDragPanel *)pUVar13,UVar2,scaleFactor,
                                 pUStack_250);
                pUVar16 = pUVar12;
                pUVar26 = (UISliderStorage *)method_04;
                unaff_r10 = (UIImage *)&pUStack_250;
                if (pUVar13 == (UIScroller *)0x0) goto LAB_0009ae5e;
                *(void **)&pUVar13->m_Move = (void *)unaff_d15.x;
                Sort(pUVar12,(UISliderStorage_UIDragPanel *)pUVar13,method_01);
                iVar10 = iVar10 + 1;
              } while (iVar10 < (int)pUStack_254);
            }
            return;
          }
        }
      }
    }
  }
LAB_0009ae5e:
  func_0x00e899f0();
  pUVar15 = pUVar16->klass;
  pUVar23 = pUVar16->monitor;
  pUVar12 = pUVar16->m_Parent;
  pvStack_268 = (void *)(pUVar16->m_Rect).m_XMin;
  pfStack_274 = &(pUVar16->m_Rect).m_YMin;
  pSStack_26c = (System_Collections_ArrayList *)(pUVar16->m_Id + -0x4c);
  iStack_264 = 0x9ae63;
  __this_24 = (UISliderStorage *)auStack_2a0;
  auStack_2a0._0_8_ = in_q6._0_8_;
  auStack_2a0._8_8_ = in_q6._8_8_;
  pUVar16 = pUVar15;
  if (extraout_r1_01 != (UISliderStorage *)0x0) {
    pUVar16 = (UISliderStorage *)extraout_r1_01->m_FingerId;
  }
  pUStack_390 = pUVar15;
  pUStack_38c = extraout_r1_01;
  uStack_2c0 = unaff_d8;
  UStack_2b8._0_8_ = unaff_d9;
  UStack_2b8._8_8_ = unaff_d10;
  uStack_2a8 = unaff_d11;
  auStack_290._0_8_ = unaff_d14;
  auStack_290._8_8_ = unaff_d15;
  pUStack_280 = pUVar13;
  pUStack_27c = unaff_r10;
  pUStack_278 = unaff_r11;
  pUStack_270 = pUVar26;
  if ((extraout_r1_01 != (UISliderStorage *)0x0 && pUVar16 != (UISliderStorage *)0x0) &&
     (__this_24 = UIDragGrid::GetElements((UIDragGrid *)pUVar16,(void *)0x0),
     pUStack_394 = __this_24, __this_24 != (UISliderStorage *)0x0)) {
    unaff_d8._0_4_ = pvStack_260;
    pUVar26 = (UISliderStorage *)0x0;
    uStack_380 = FloatVectorMult(unaff_d8,0x41f0000041f00000,2,0x20);
    in_q6 = (undefined1  [16])0x0;
    uStack_388 = FloatVectorMult(unaff_d8,0x4188000041880000,2,0x20);
    uStack_370 = CONCAT44(pUVar12,pUVar12);
    uStack_378 = CONCAT44(pUVar23,pUVar23);
    uVar41 = FloatVectorMult(unaff_d8,0x41b0000041b00000,2,0x20);
    uVar41 = FPToFixed(uVar41,0,0,3,0x20);
    UStack_3a0 = (UnityEngine_Vector2)FixedToFP(uVar41,0,0,0,0x20);
    while( true ) {
      __this_24 = pUStack_394;
      func_0x00e97d5c((UISliderStorage *)&pvStack_2c8,0x14,pUStack_394);
      iVar10 = (*(code *)*puStack_2c4)(pvStack_2c8);
      if (iVar10 <= (int)pUVar26) {
        return;
      }
      func_0x00e97d5c((UISliderStorage *)&pvStack_2c8,0x1f,__this_24);
      unaff_r11 = (UIImage *)(*(code *)*puStack_2c4)(pvStack_2c8,pUVar26);
      pUVar12 = (UISliderStorage *)&pvStack_2c8;
      if (unaff_r11 == (UIImage *)0x0) break;
      uVar41 = FixedToFP(CONCAT44(extraout_s1_17,pUVar15->m_IconWidth),0,0,0,0x20);
      iVar39 = pUVar15->m_IconShadowWidth;
      uVar41 = FloatVectorMult(uVar41,unaff_d8,2,0x20);
      iVar40 = pUVar15->m_IconShadowHeight;
      pUVar23 = (UISliderStorage *)(unaff_r11->m_Rect).m_YMin;
      uVar41 = FPToFixed(uVar41,0,0,3,0x20);
      uVar43 = FixedToFP(CONCAT44(extraout_s3_12,pUVar15->m_IconHeight),0,0,0,0x20);
      iVar11 = (3 - (int)pUVar26 / 3) * pUVar15->m_colSpacing;
      __this_24 = (UISliderStorage *)((int)pUVar26 % 3 + 1);
      iVar10 = (int)__this_24 * pUVar15->m_rowSpacing;
      uVar44 = FloatVectorMult(uVar43,unaff_d8,2,0x20);
      uVar45 = FixedToFP(CONCAT44(iVar11,iVar11),0,0,0,0x20);
      uVar43 = FixedToFP(uVar41,0,0,0,0x20);
      pUVar16 = (UISliderStorage *)uVar43;
      uVar44 = FPToFixed(uVar44,0,0,3,0x20);
      uVar42 = FixedToFP(CONCAT44(iVar10,iVar10),0,0,0,0x20);
      uVar45 = FloatVectorMult(uVar45,unaff_d8,2,0x20);
      unaff_d10 = FixedToFP(uVar44,0,0,0,0x20);
      uVar42 = FloatVectorMult(uVar42,unaff_d8,2,0x20);
      iVar10 = ((int)pUVar26 % 3) * (int)uVar41;
      uVar41 = FixedToFP(CONCAT44(iVar10,iVar10),0,0,0,0x20);
      uVar41 = FloatVectorAdd(uStack_378,uVar41,2);
      uVar41 = FloatVectorAdd(uVar41,uVar42,2);
      uVar41 = FPToFixed(uVar41,0,0,3,0x20);
      unaff_d11 = FixedToFP(uVar41,0,0,0,0x20);
      iVar10 = (int)uVar44 * (2 - (int)pUVar26 / 3);
      pUVar37 = (UISliderStorage *)unaff_d11;
      pUStack_35c = (UISliderStorage *)unaff_r11->m_Id;
      uVar41 = FixedToFP(CONCAT44(iVar10,iVar10),0,0,0,0x20);
      pUStack_354 = (UIImage *)(unaff_r11->m_Rect).m_XMin;
      pUStack_364 = unaff_r11->m_Parent;
      uVar41 = FloatVectorAdd(uStack_370,uVar41,2);
      pUStack_358 = (UINumeric *)(unaff_r11->m_ClipRect).m_Width;
      uStack_3bc = 0;
      uVar41 = FloatVectorAdd(uVar41,uVar45,2);
      uStack_2d8 = in_q6._0_8_;
      uStack_2d0 = in_q6._8_8_;
      fVar35 = (float)unaff_d10;
      uVar41 = FPToFixed(uVar41,0,0,3,0x20);
      unaff_d9 = FixedToFP(uVar41,0,0,0,0x20);
      pUVar15 = (UISliderStorage *)unaff_d9;
      __this_13.m_Width = (float)(int)uVar44;
      __this_13.m_XMin = (float)(int)uVar43;
      __this_13.m_YMin = (float)(int)((ulonglong)uVar43 >> 0x20);
      __this_13.m_Height = (float)((ulonglong)uVar44 >> 0x20);
      pUStack_3c0 = (UISliderStorage *)fVar35;
      pUStack_360 = pUVar26;
      UnityEngine.Rect::_ctor(__this_13,left,top,width,height,&uStack_2d8);
      uVar41 = FixedToFP(CONCAT44(unaff_d15.y,iVar40),0,0,0,0x20);
      uVar43 = FixedToFP(CONCAT44(SUB84(unaff_d14,4),iVar39),0,0,0,0x20);
      unaff_d15 = (UnityEngine_Vector2)FloatVectorMult(uVar41,unaff_d8,2,0x20);
      unaff_d14 = FloatVectorMult(uVar43,unaff_d8,2,0x20);
      pUVar26 = pUVar16;
      pUVar12 = pUVar37;
      if (pUVar23 == (UISliderStorage *)0x0) break;
      __this_24 = (UISliderStorage *)0x0;
      pUStack_3c0 = (UISliderStorage *)uStack_2d0._4_4_;
      pUVar30 = (UISliderStorage *)0x0;
      uStack_3bc = 0;
      value.m_YMin = (float)extraout_s1_18;
      value.m_XMin = (float)extraout_s0_07;
      value.m_Width = (float)extraout_s2_12;
      value.m_Height = extraout_s3_13;
      pUStack_368 = pUVar23;
      UIImage::set_Rect((UIImage *)pUVar23,value,(void *)uStack_2d8);
      uStack_3bc = 0;
      uStack_2e8 = in_q6._0_8_;
      uStack_2e0 = in_q6._8_8_;
      __this_14.m_YMin = (float)extraout_s1_19;
      __this_14.m_XMin = (float)extraout_s0_08;
      __this_14.m_Width = (float)extraout_s2_13;
      __this_14.m_Height = extraout_s3_14;
      pUStack_3c0 = (UISliderStorage *)fVar35;
      UnityEngine.Rect::_ctor(__this_14,left_00,top_00,width_00,height_00,&uStack_2e8);
      pUVar23 = pUVar30;
      if (pUStack_364 == (UISliderStorage *)0x0) break;
      __this_24 = uStack_2e0._4_4_;
      pUStack_3c0 = uStack_2e0._4_4_;
      uStack_3bc = 0;
      value_00.m_YMin = (float)extraout_s1_20;
      value_00.m_XMin = (float)extraout_s0_09;
      value_00.m_Width = (float)extraout_s2_14;
      value_00.m_Height = extraout_s3_15;
      UIControl::set_Rect((UIControl *)pUStack_364,value_00,(void *)uStack_2e8);
      uStack_3bc = 0;
      uStack_2f8 = in_q6._0_8_;
      uStack_2f0 = in_q6._8_8_;
      __this_15.m_YMin = (float)extraout_s1_21;
      __this_15.m_XMin = (float)extraout_s0_10;
      __this_15.m_Width = (float)extraout_s2_15;
      __this_15.m_Height = extraout_s3_16;
      pUStack_3c0 = (UISliderStorage *)fVar35;
      UnityEngine.Rect::_ctor(__this_15,left_01,top_01,width_01,height_01,&uStack_2f8);
      if (pUStack_354 == (UIImage *)0x0) break;
      __this_24 = uStack_2f0._4_4_;
      pUStack_3c0 = uStack_2f0._4_4_;
      uStack_3bc = 0;
      value_01.m_YMin = (float)extraout_s1_22;
      value_01.m_XMin = (float)extraout_s0_11;
      value_01.m_Width = (float)extraout_s2_16;
      value_01.m_Height = extraout_s3_17;
      UIImage::set_Rect(pUStack_354,value_01,(void *)uStack_2f8);
      uVar41 = FloatVectorSub(unaff_d11,uStack_388,2,0x20);
      uVar43 = FloatVectorSub(unaff_d9,uStack_380,2,0x20);
      uStack_3bc = 0;
      uStack_308 = in_q6._0_8_;
      uStack_300 = in_q6._8_8_;
      __this_16.m_Width = (float)(int)uVar43;
      __this_16.m_XMin = (float)(int)uVar41;
      __this_16.m_YMin = (float)(int)((ulonglong)uVar41 >> 0x20);
      __this_16.m_Height = (float)((ulonglong)uVar43 >> 0x20);
      pUStack_3c0 = (UISliderStorage *)fVar35;
      UnityEngine.Rect::_ctor(__this_16,left_02,top_02,width_02,height_02,&uStack_308);
      if (pUStack_358 == (UINumeric *)0x0) break;
      __this_24 = uStack_300._4_4_;
      pUStack_3c0 = uStack_300._4_4_;
      value_02.m_YMin = (float)extraout_s1_23;
      value_02.m_XMin = (float)extraout_s0_12;
      value_02.m_Width = (float)extraout_s2_17;
      value_02.m_Height = extraout_s3_18;
      UINumeric::set_Rect(pUStack_358,value_02,(void *)uStack_308);
      uStack_3bc = 0;
      uStack_318 = in_q6._0_8_;
      uStack_310 = in_q6._8_8_;
      __this_17.m_YMin = (float)extraout_s1_24;
      __this_17.m_XMin = (float)extraout_s0_13;
      __this_17.m_Width = (float)extraout_s2_18;
      __this_17.m_Height = extraout_s3_19;
      pUStack_3c0 = (UISliderStorage *)fVar35;
      pUStack_364 = pUVar15;
      UnityEngine.Rect::_ctor(__this_17,left_03,top_03,width_03,height_03,&uStack_318);
      pUVar30 = pUStack_35c;
      pUVar23 = pUVar37;
      pUVar15 = pUVar16;
      if (pUStack_35c == (UISliderStorage *)0x0) break;
      pUStack_3c0 = (UISliderStorage *)uStack_310._4_4_;
      uStack_3bc = 0;
      value_03.m_YMin = (float)extraout_s1_25;
      value_03.m_XMin = (float)extraout_s0_14;
      value_03.m_Width = (float)extraout_s2_19;
      value_03.m_Height = extraout_s3_20;
      UIImage::set_Rect((UIImage *)pUStack_35c,value_03,(void *)uStack_318);
      __this_24 = (UISliderStorage *)&(unaff_r11->m_Rect).m_Height;
      __this_18.m_YMin = (float)extraout_s1_26;
      __this_18.m_XMin = (float)extraout_s0_15;
      __this_18.m_Width = (float)extraout_s2_20;
      __this_18.m_Height = extraout_s3_21;
      fVar36 = UnityEngine.Rect::get_width(__this_18,__this_24);
      unaff_d9._4_4_ = extraout_r0_11;
      unaff_d9._0_4_ = extraout_r0_11;
      __this_19.m_YMin = (float)extraout_s1_27;
      __this_19.m_XMin = fVar36;
      __this_19.m_Width = (float)extraout_s2_21;
      __this_19.m_Height = extraout_s3_22;
      UnityEngine.Rect::get_height(__this_19,__this_24);
      UVar2 = (UnityEngine_Vector2)FloatVectorMult(unaff_d9,unaff_d8,2,0x20);
      uVar41 = FloatVectorMult(CONCAT44(extraout_r0_12,extraout_r0_12),unaff_d8,2,0x20);
      uStack_31c = 0;
      pvStack_320 = (void *)0x0;
      UnityEngine.Vector2::_ctor
                (UVar2,(float)uVar41,(float)((ulonglong)uVar41 >> 0x20),&pvStack_320);
      UVar3.y = extraout_s1_28;
      UVar3.x = extraout_s0_16;
      UIImage::SetSize((UIImage *)pUVar30,UVar3,pvStack_320);
      pUVar12 = pUStack_38c;
      pUVar26 = pUVar30;
      if (((void *)pUStack_38c->m_FingerId == (void *)0x0) ||
         (pUVar17 = *(UIControl **)(pUStack_38c->m_FingerId + 0x54), pUVar26 = pUVar37,
         pUVar17 == (UIControl *)0x0)) break;
      pUVar23 = (UISliderStorage *)UIControl::get_Id(pUVar17,(void *)0x0);
      pUVar15 = pUStack_390;
      if (pUStack_360 == pUVar23) {
        pUVar23 = pUVar16;
        if ((void *)pUVar12->m_FingerId == (void *)0x0) break;
        unaff_r11 = (UIImage *)0x0;
        __this_24 = *(UISliderStorage **)(pUVar12->m_FingerId + 0x54);
        uStack_3bc = 0;
        uStack_330 = in_q6._0_8_;
        uStack_328 = in_q6._8_8_;
        __this_20.m_YMin = (float)extraout_s1_29;
        __this_20.m_XMin = (float)extraout_s0_17;
        __this_20.m_Width = (float)extraout_s2_22;
        __this_20.m_Height = extraout_s3_23;
        pUStack_3c0 = (UISliderStorage *)fVar35;
        UnityEngine.Rect::_ctor(__this_20,left_04,top_04,width_04,height_04,&uStack_330);
        if (__this_24 == (UISliderStorage *)0x0) break;
        pUStack_3c0 = (UISliderStorage *)uStack_328._4_4_;
        uStack_3bc = 0;
        value_04.m_YMin = (float)extraout_s1_30;
        value_04.m_XMin = (float)extraout_s0_18;
        value_04.m_Width = (float)extraout_s2_23;
        value_04.m_Height = extraout_s3_24;
        UIImage::set_Rect((UIImage *)__this_24,value_04,(void *)uStack_330);
        if ((void *)pUVar12->m_FingerId == (void *)0x0) break;
        __this_24 = *(UISliderStorage **)(pUVar12->m_FingerId + 0x54);
        uStack_334 = 0;
        pvStack_338 = (void *)0x0;
        __this_00.y = extraout_s1_31;
        __this_00.x = extraout_s0_19;
        UnityEngine.Vector2::_ctor(__this_00,x_00,y_00,&pvStack_338);
        if (__this_24 == (UISliderStorage *)0x0) break;
        size.y = extraout_s1_32;
        size.x = extraout_s0_20;
        UIImage::SetSize((UIImage *)__this_24,size,pvStack_338);
        if ((void *)pUVar12->m_FingerId == (void *)0x0) break;
        __this_25 = *(UIControlVisible **)(pUVar12->m_FingerId + 0x54);
        pUVar12 = (UISliderStorage *)0x0;
        if (__this_25 == (UIControlVisible *)0x0) break;
        pUStack_3c0 = (UISliderStorage *)(pUVar15->m_showRect).m_Height;
        uStack_3bc = 0;
        clip_rect.m_YMin = (float)extraout_s1_33;
        clip_rect.m_XMin = (float)extraout_s0_21;
        clip_rect.m_Width = (float)extraout_s2_24;
        clip_rect.m_Height = extraout_s3_25;
        UIControlVisible::SetClip(__this_25,clip_rect,(UIImage *)(pUVar15->m_showRect).m_XMin);
      }
      UVar2 = (UnityEngine_Vector2)FPToFixed(unaff_d15,0,0,3,0x20);
      uStack_33c = 0;
      uVar4 = FPToFixed(unaff_d14,0,0,3,0x20);
      pvStack_340 = (void *)0x0;
      UnityEngine.Vector2::_ctor(UVar2,(float)uVar4,(float)(uVar4 >> 0x20),&pvStack_340);
      pUVar23 = pUStack_368;
      size_00.y = extraout_s1_10;
      size_00.x = extraout_s0_00;
      UIImage::SetSize((UIImage *)pUStack_368,size_00,pvStack_340);
      UVar3 = (UnityEngine_Vector2)FixedToFP((uVar4 << 0x20) + (uVar4 & 0xffffffff),0,0,0,0x20);
      uVar41 = FixedToFP(((longlong)UVar2 << 0x20) + (ulonglong)(uint)UVar2.x,0,0,0,0x20);
      uStack_344 = 0;
      pvStack_348 = (void *)0x0;
      UnityEngine.Vector2::_ctor
                (UVar3,(float)uVar41,(float)((ulonglong)uVar41 >> 0x20),&pvStack_348);
      __this_22 = pUStack_354;
      size_01.y = extraout_s1_11;
      size_01.x = extraout_s0_01;
      UIImage::SetSize(pUStack_354,size_01,pvStack_348);
      uStack_34c = 0;
      pvStack_350 = (void *)0x0;
      UnityEngine.Vector2::_ctor(UStack_3a0,x,y,&pvStack_350);
      __this_21 = pUStack_358;
      pUStack_3c0 = (UISliderStorage *)0x0;
      size_02.y = extraout_s1_12;
      size_02.x = extraout_s0_02;
      UIControlVisible::SetSpriteSize((UIControlVisible *)pUStack_358,0,size_02,pvStack_350);
      pUStack_3c0 = (UISliderStorage *)(pUVar15->m_showRect).m_Height;
      uStack_3bc = 0;
      clip_rect_00.m_YMin = (float)extraout_s1_13;
      clip_rect_00.m_XMin = (float)extraout_s0_03;
      clip_rect_00.m_Width = (float)extraout_s2_08;
      clip_rect_00.m_Height = extraout_s3_08;
      UIControlVisible::SetClip
                ((UIControlVisible *)pUVar23,clip_rect_00,(UIImage *)(pUVar15->m_showRect).m_XMin);
      pUStack_3c0 = (UISliderStorage *)(pUVar15->m_showRect).m_Height;
      uStack_3bc = 0;
      clip_rect_01.m_YMin = (float)extraout_s1_14;
      clip_rect_01.m_XMin = (float)extraout_s0_04;
      clip_rect_01.m_Width = (float)extraout_s2_09;
      clip_rect_01.m_Height = extraout_s3_09;
      UIControlVisible::SetClip
                ((UIControlVisible *)__this_22,clip_rect_01,(UIImage *)(pUVar15->m_showRect).m_XMin)
      ;
      pUStack_3c0 = (UISliderStorage *)(pUVar15->m_showRect).m_Height;
      uStack_3bc = 0;
      clip_rect_02.m_YMin = (float)extraout_s1_15;
      clip_rect_02.m_XMin = (float)extraout_s0_05;
      clip_rect_02.m_Width = (float)extraout_s2_10;
      clip_rect_02.m_Height = extraout_s3_10;
      UIControlVisible::SetClip
                ((UIControlVisible *)pUStack_35c,clip_rect_02,
                 (UIImage *)(pUVar15->m_showRect).m_XMin);
      pUStack_3c0 = (UISliderStorage *)(pUVar15->m_showRect).m_Height;
      uStack_3bc = 0;
      clip_rect_03.m_YMin = (float)extraout_s1_16;
      clip_rect_03.m_XMin = (float)extraout_s0_06;
      clip_rect_03.m_Width = (float)extraout_s2_11;
      clip_rect_03.m_Height = extraout_s3_11;
      UIControlVisible::SetClip
                ((UIControlVisible *)__this_21,clip_rect_03,(UIImage *)(pUVar15->m_showRect).m_XMin)
      ;
      pUVar26 = (UISliderStorage *)((int)&pUStack_360->klass + 1);
    }
  }
  uVar41 = func_0x00e899f0();
  iVar11 = (int)((ulonglong)uVar41 >> 0x20);
  iVar10 = (int)uVar41;
  uStack_3c4 = 0x9b31d;
  _pvStack_3e8 = unaff_d8;
  pUStack_3e0 = pUVar23;
  pUStack_3dc = pUVar15;
  pUStack_3d8 = unaff_r11;
  pUStack_3d4 = __this_24;
  pUStack_3d0 = pUVar26;
  pUStack_3cc = pUVar12;
  ppvStack_3c8 = &pvStack_268;
  if (*(int *)(iVar10 + 0x88) != 0) {
    func_0x00e97d5c(&uStack_3f0,0x14);
    iVar39 = (*(code *)*puStack_3ec)(uStack_3f0);
    if (iVar39 == 0) {
      if (*(int *)(iVar10 + 0x88) != 0) {
        func_0x00e97d5c(&uStack_3f0,0x16);
        (*(code *)*puStack_3ec)(uStack_3f0,iVar11);
        return;
      }
    }
    else {
      iVar39 = extraout_r2_00;
      if (iVar11 != 0) {
        iVar39 = *(int *)(iVar10 + 0x88);
      }
      if (iVar11 != 0 && iVar39 != 0) {
        unaff_d8._0_4_ = *(void **)(iVar11 + 0x40);
        func_0x00e97d5c(&uStack_3f0,0x14);
        __this_24 = (UISliderStorage *)(*(code *)*puStack_3ec)(uStack_3f0);
        if (*(int *)(iVar10 + 0x88) != 0) {
          func_0x00e97d5c(&uStack_3f0,0x1f);
          iVar40 = (*(code *)*puStack_3ec)(uStack_3f0,0);
          iVar39 = extraout_r2_01;
          if (iVar40 != 0) {
            iVar39 = *(int *)(iVar10 + 0x88);
          }
          if (iVar40 != 0 && iVar39 != 0) {
            if ((float)(void *)unaff_d8 <= *(float *)(iVar40 + 0x40)) {
              func_0x00e97d5c(&uStack_3f0,0x1d);
              __this_24 = (UISliderStorage *)0x0;
              pcVar22 = (code *)*puStack_3ec;
              goto LAB_0009b47e;
            }
            pUVar23 = (UISliderStorage *)((int)&__this_24[-1].m_selectPanel + 3);
            func_0x00e97d5c(&uStack_3f0,0x1f);
            iVar39 = (*(code *)*puStack_3ec)(uStack_3f0,pUVar23);
            if (iVar39 != 0) {
              if (*(float *)(iVar39 + 0x40) <= (float)(void *)unaff_d8) {
                if (*(int *)(iVar10 + 0x88) != 0) {
                  func_0x00e97d5c(&uStack_3f0,0x1d);
                  pcVar22 = (code *)*puStack_3ec;
                  goto LAB_0009b47e;
                }
              }
              else {
                if ((int)pUVar23 < 2) {
                  __this_24 = (UISliderStorage *)0x0;
                }
                else {
                  pUVar26 = (UISliderStorage *)0x0;
                  pUVar12 = pUVar23;
                  do {
                    if (*(int *)(iVar10 + 0x88) == 0) goto LAB_0009b490;
                    __this_24 = (UISliderStorage *)((int)pUVar23 / 2);
                    func_0x00e97d5c(&uStack_3f0,0x1f);
                    iVar39 = (*(code *)*puStack_3ec)(uStack_3f0,__this_24);
                    if (iVar39 == 0) goto LAB_0009b490;
                    if ((float)(void *)unaff_d8 == *(float *)(iVar39 + 0x40)) break;
                    if (NAN((float)(void *)unaff_d8) || NAN(*(float *)(iVar39 + 0x40))) {
                      pUVar12 = __this_24;
                    }
                    else {
                      pUVar26 = __this_24;
                    }
                    __this_24 = pUVar26;
                    pUVar23 = (UISliderStorage *)((int)&pUVar12->klass + (int)&__this_24->klass);
                    pUVar26 = __this_24;
                  } while (1 < (int)pUVar12 - (int)__this_24);
                }
                if (*(int *)(iVar10 + 0x88) != 0) {
                  func_0x00e97d5c(&uStack_3f0,0x1d);
                  __this_24 = (UISliderStorage *)((int)&__this_24->klass + 1);
                  pcVar22 = (code *)*puStack_3ec;
LAB_0009b47e:
                  (*pcVar22)(uStack_3f0,__this_24,iVar11);
                  return;
                }
              }
            }
          }
        }
      }
    }
  }
LAB_0009b490:
  uVar41 = func_0x00e899f0();
  uStack_4b8 = (undefined4)((ulonglong)uVar41 >> 0x20);
  iStack_3f4 = 0x9b495;
  ppppvStack_464 = &pppvStack_3f8;
  uStack_430 = in_q6._0_8_;
  uStack_428 = in_q6._8_8_;
  puStack_45c = auStack_4c0;
  uVar8 = 0x141c7b8;
  uVar29 = (uint)bRam0141c7b8;
  puStack_46c = PTR____gxx_personality_sj0_0127c070;
  puStack_468 = &UNK_012584a8;
  puStack_460 = &UNK_0009b5ff;
  uStack_450 = unaff_d8;
  UStack_448._0_8_ = unaff_d9;
  UStack_448._8_8_ = unaff_d10;
  uStack_438 = unaff_d11;
  auStack_420._0_8_ = unaff_d14;
  auStack_420._8_8_ = unaff_d15;
  pUStack_410 = pUVar23;
  iStack_40c = iVar11;
  iStack_408 = iVar10;
  pUStack_404 = __this_24;
  pUStack_400 = pUVar26;
  pUStack_3fc = pUVar12;
  pppvStack_3f8 = &ppvStack_3c8;
  func_0x00e0bfbc(auStack_484);
  if (uVar29 == 0) {
    uVar29 = 0xffffffff;
    uStack_480 = 0xffffffff;
    uVar18 = func_0x00e8e7f8(0x483);
    *(undefined4 *)PTR_DAT_0127d200 = uVar18;
    uStack_480 = 0xffffffff;
    uVar18 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar18;
    uStack_480 = 0xffffffff;
    uVar18 = func_0x00e8e864(0x80000296);
    *(undefined4 *)PTR_DAT_0127d2d4 = uVar18;
    uStack_480 = 0xffffffff;
    uVar18 = func_0x00e8e864(0x80000297);
    *(undefined4 *)PTR_DAT_0127d1b4 = uVar18;
    uStack_480 = 0xffffffff;
    uVar18 = func_0x00e8e864(0x80000298);
    *(undefined4 *)PTR_DAT_0127d168 = uVar18;
    bRam0141c7b8 = 1;
  }
  uStack_498 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_494 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_490 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_49c = 0;
  pvVar21 = *(void **)((int)uVar41 + 0x84);
  if (pvVar21 == (void *)0x0) {
    uStack_480 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    uStack_480 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_49c,pvVar21);
    puStack_4b0 = (undefined4 *)PTR_DAT_0127d168;
    puStack_4b4 = (undefined4 *)PTR_DAT_0127d1b4;
    while( true ) {
      uStack_480 = 3;
      bVar7 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_49c,(void *)*puStack_4b0);
      if (!bVar7) break;
      uStack_480 = 4;
      pUVar9 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                         (&uStack_49c,(void *)*puStack_4b4);
      if (pUVar9 == (UnityEngine_GUILayoutEntry *)0x0) {
        uStack_480 = 1;
        pUVar9 = (UnityEngine_GUILayoutEntry *)func_0x00e899f0();
      }
      uStack_480 = 2;
      UIControl::set_Enable((UIControl *)pUVar9,SUB41(uStack_4b8,0),(void *)0x0);
    }
    pUVar23 = (UISliderStorage *)0x0;
    uVar8 = 1;
    uVar29 = 0xffffffff;
    uStack_4ac = uStack_49c;
    uStack_4a8 = uStack_498;
    uStack_4a4 = uStack_494;
    uStack_4a0 = uStack_490;
    uStack_480 = 0xffffffff;
    iVar39 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d200);
    if (iVar39 != 0) {
      uStack_480 = 0xffffffff;
      func_0x00e97d9c(&uStack_48c,0,*(undefined4 *)PTR_DAT_0127c314);
      uStack_480 = 0xffffffff;
      (*(code *)*puStack_488)(uStack_48c);
      func_0x00e0bfa4(auStack_484);
      return;
    }
  }
  uStack_480 = uVar29;
  func_0x00e899f0();
  uStack_480 = 0xffffffff;
  func_0x00085808(pUVar23);
  uStack_480 = 0xffffffff;
  func_0x00e0bfa0();
  pUStack_558 = (UIPanelX *)(iStack_3f4 << 8);
  uStack_4c4 = 0x9b6d1;
  pvStack_4c8 = pvStack_3e8;
  puStack_4cc = puStack_3ec;
  uStack_4d4 = uStack_3f0;
  ppvStack_534 = &pvStack_4c8;
  uStack_500 = in_q6._0_8_;
  uStack_4f8 = in_q6._8_8_;
  puStack_52c = (undefined1 *)&puStack_590;
  uVar18 = 0x141c7bc;
  piVar27 = (int *)(uint)bRam0141c7bc;
  puStack_53c = PTR____gxx_personality_sj0_0127c070;
  puStack_538 = &UNK_012584bc;
  puStack_530 = &UNK_0009b841;
  uStack_520 = unaff_d8;
  UStack_518._0_8_ = unaff_d9;
  UStack_518._8_8_ = unaff_d10;
  uStack_508 = unaff_d11;
  auStack_4f0._0_8_ = unaff_d14;
  auStack_4f0._8_8_ = unaff_d15;
  pUStack_4e0 = pUVar23;
  iStack_4dc = iVar11;
  iStack_4d8 = iVar10;
  uStack_4d0 = uVar8;
  func_0x00e0bfbc(auStack_554);
  if (piVar27 == (int *)0x0) {
    piVar27 = (int *)0xffffffff;
    puStack_550 = (undefined4 *)0xffffffff;
    uVar8 = func_0x00e8e7f8(0x483);
    *(undefined4 *)PTR_DAT_0127d200 = uVar8;
    puStack_550 = (undefined4 *)0xffffffff;
    uVar8 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar8;
    puStack_550 = (undefined4 *)0xffffffff;
    uVar8 = func_0x00e8e864(0x80000296);
    *(undefined4 *)PTR_DAT_0127d2d4 = uVar8;
    puStack_550 = (undefined4 *)0xffffffff;
    uVar8 = func_0x00e8e864(0x80000297);
    *(undefined4 *)PTR_DAT_0127d1b4 = uVar8;
    puStack_550 = (undefined4 *)0xffffffff;
    uVar8 = func_0x00e8e864(0x80000298);
    *(undefined4 *)PTR_DAT_0127d168 = uVar8;
    bRam0141c7bc = 1;
  }
  uStack_56c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_568 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_564 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  puStack_570 = (undefined4 *)0x0;
  puVar25 = puStack_3ec;
  if ((void *)pUStack_558[2].m_Id == (void *)0x0) {
LAB_0009b934:
    puStack_550 = (undefined4 *)0xffffffff;
    func_0x00e899f0();
LAB_0009b93e:
    puStack_550 = puVar25;
    func_0x00e899f0();
    puStack_550 = (undefined4 *)0xffffffff;
    func_0x00085808(pUVar23);
  }
  else {
    puStack_550 = (undefined4 *)0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&puStack_570,(void *)pUStack_558[2].m_Id)
    ;
    puStack_584 = (undefined4 *)PTR_DAT_0127d168;
    puStack_588 = (undefined4 *)PTR_DAT_0127d1b4;
    while( true ) {
      puStack_550 = (undefined4 *)0x3;
      bVar7 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&puStack_570,(void *)*puStack_584);
      if (!bVar7) break;
      puStack_550 = (undefined4 *)0x4;
      __this_26 = (UISliderStorage_UIDragPanel *)
                  System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                            (&puStack_570,(void *)*puStack_588);
      if (__this_26 == (UISliderStorage_UIDragPanel *)0x0) {
        puStack_550 = (undefined4 *)0x1;
        __this_26 = (UISliderStorage_UIDragPanel *)func_0x00e899f0();
      }
      puStack_550 = (undefined4 *)0x2;
      UISliderStorage.UIDragPanel::Clear(__this_26,(void *)0x2);
    }
    pUVar23 = (UISliderStorage *)0x0;
    piVar27 = (int *)0x1;
    puVar25 = (undefined4 *)0xffffffff;
    puStack_580 = puStack_570;
    uStack_57c = uStack_56c;
    uStack_578 = uStack_568;
    uStack_574 = uStack_564;
    puStack_550 = (undefined4 *)0xffffffff;
    iVar39 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d200);
    if (iVar39 == 0) goto LAB_0009b93e;
    puStack_550 = (undefined4 *)0xffffffff;
    func_0x00e97d9c(&uStack_560,0,*(undefined4 *)PTR_DAT_0127c314);
    puStack_550 = (undefined4 *)0xffffffff;
    (*(code *)*puStack_55c)(uStack_560);
    uVar18 = 1;
    if (pUStack_558[2].m_Rect.m_XMin == 0.0) goto LAB_0009b934;
    uVar18 = 0xffffffff;
    puStack_550 = (undefined4 *)0xffffffff;
    func_0x00e97d5c(&uStack_560,0x17);
    puStack_550 = (undefined4 *)0xffffffff;
    (*(code *)*puStack_55c)(uStack_560);
    if (pUStack_558[2].m_Id != 0) {
      puStack_550 = (undefined4 *)0xffffffff;
      func_0x00e97d5c(&uStack_560,0x17);
      puStack_550 = (undefined4 *)0xffffffff;
      (*(code *)*puStack_55c)(uStack_560);
      puStack_550 = (undefined4 *)0xffffffff;
      UIPanelX::Clear(pUStack_558,method_00);
      func_0x00e0bfa4(auStack_554);
      return;
    }
  }
  puStack_550 = (undefined4 *)uVar18;
  func_0x00e899f0();
  puStack_550 = (undefined4 *)0xffffffff;
  pUStack_64c = (UIPanelX *)func_0x00e0bfa0();
  puVar28 = puStack_580;
  pvVar21 = (void *)*piVar27;
  iStack_5a0 = piVar27[2];
  iStack_598 = piVar27[3];
  puVar24 = (undefined4 *)(piVar27[1] << 4);
  iStack_5a4 = piVar27[1] << 8;
  uStack_594 = 0x9b961;
  piStack_628 = &iStack_598;
  uStack_5d0 = in_q6._0_8_;
  uStack_5c8 = in_q6._8_8_;
  puStack_620 = auStackY_7a0 + 0x70;
  iStack_5f4 = *(int *)PTR____stack_chk_guard_0127c00c;
  puStack_5f8 = puStack_580;
  puStack_5fc = puStack_584;
  puStack_608 = puStack_590;
  uStack_604 = uStack_58c;
  puStack_600 = puStack_588;
  uVar8 = 0x141c7c0;
  pcVar22 = (code *)(uint)bRam0141c7c0;
  puStack_630 = PTR____gxx_personality_sj0_0127c070;
  puStack_62c = &UNK_012584d0;
  puStack_624 = &UNK_0009bf07;
  pvStack_614 = pvVar21;
  puStack_610 = extraout_r2_02;
  puStack_60c = puVar24;
  uStack_5f0 = unaff_d8;
  UStack_5e8._0_8_ = unaff_d9;
  UStack_5e8._8_8_ = unaff_d10;
  uStack_5d8 = unaff_d11;
  auStack_5c0._0_8_ = unaff_d14;
  auStack_5c0._8_8_ = unaff_d15;
  pUStack_5b0 = pUVar23;
  iStack_5ac = iVar11;
  iStack_5a8 = iVar10;
  puStack_59c = puVar25;
  func_0x00e0bfbc(auStack_648);
  fVar35 = extraout_s0_22;
  fVar36 = extraout_s1_34;
  x_01 = extraout_s2_25;
  y_01 = extraout_s3_26;
  if (pcVar22 == (code *)0x0) {
    pcVar22 = (code *)0xffffffff;
    pcStack_644 = (code *)0xffffffff;
    uVar18 = func_0x00e8e7f8(0x483);
    *(undefined4 *)PTR_DAT_0127d200 = uVar18;
    pcStack_644 = (code *)0xffffffff;
    uVar18 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar18;
    pcStack_644 = (code *)0xffffffff;
    uVar18 = func_0x00e8e864(0x80000296);
    *(undefined4 *)PTR_DAT_0127d2d4 = uVar18;
    pcStack_644 = (code *)0xffffffff;
    uVar18 = func_0x00e8e864(0x80000297);
    *(undefined4 *)PTR_DAT_0127d1b4 = uVar18;
    pcStack_644 = (code *)0xffffffff;
    uVar18 = func_0x00e8e864(0x80000298);
    *(undefined4 *)PTR_DAT_0127d168 = uVar18;
    bRam0141c7c0 = 1;
    fVar35 = extraout_s0_23;
    fVar36 = extraout_s1_35;
    x_01 = extraout_s2_26;
    y_01 = extraout_s3_27;
  }
  uStack_6a8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_6a4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_6a0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_678 = 0;
  uStack_67c = 0;
  uStack_68c = 0;
  uStack_69c = 0;
  uStack_6ac = 0;
  uStack_698 = uStack_6a8;
  uStack_694 = uStack_6a4;
  uStack_690 = uStack_6a0;
  uStack_688 = uStack_6a8;
  uStack_684 = uStack_6a4;
  uStack_680 = uStack_6a0;
  if (puVar28 == (undefined4 *)0x0) {
    puVar28 = (undefined4 *)0xffffffff;
    pcStack_644 = (code *)0xffffffff;
    func_0x00e97d5c(&uStack_654,4,pUStack_64c);
    pcVar22 = *(code **)pcStack_650;
    pcStack_644 = (code *)0xffffffff;
    iVar10 = (*pcVar22)(uStack_654,extraout_r2_02,puVar24);
    if (iVar10 == 1) {
      pUStack_64c[1].klass = pvVar21;
      pUStack_64c[1].monitor = extraout_r2_02;
      pUStack_64c[1].m_Parent = puVar24;
    }
  }
  else {
    if (pvVar21 != pUStack_64c[1].klass) goto LAB_0009c0f6;
    if (puVar28 == (undefined4 *)0x3) {
      *(undefined1 *)&pUStack_64c[2].m_Rect.m_YMin = 0;
      pUStack_64c[1].klass = (void *)0xffffffff;
      pvStack_6b8 = (void *)0x0;
      pvStack_6bc = (void *)0x0;
      pcStack_644 = (code *)0xffffffff;
      __this_01.y = fVar36;
      __this_01.x = fVar35;
      UnityEngine.Vector2::_ctor(__this_01,x_01,y_01,&pvStack_6bc);
      pUStack_64c[1].monitor = pvStack_6bc;
      pUStack_64c[1].m_Parent = pvStack_6b8;
    }
    else if ((puVar28 == (undefined4 *)0x1) && (*(char *)&pUStack_64c[2].m_Rect.m_YMin == '\0')) {
      puVar28 = (undefined4 *)0xffffffff;
      pcStack_644 = (code *)0xffffffff;
      a.y = fVar36;
      a.x = fVar35;
      b.y = y_01;
      b.x = x_01;
      in_stack_fffff8d0 = extraout_r2_02;
      UVar2 = UnityEngine.Vector2::op_Subtraction(&uStack_6b4,a,b,(void *)0x0);
      uStack_678 = uStack_6b0;
      uStack_67c = uStack_6b4;
      pcStack_644 = (code *)0xffffffff;
      UnityEngine.Vector2::get_sqrMagnitude(UVar2,&uStack_67c);
      if (100.0 < extraout_r0_13) {
        uVar41 = FloatVectorAbsolute(CONCAT44(extraout_s1_36,uStack_67c),4);
        uVar43 = FloatVectorAbsolute(CONCAT44(extraout_r0_13,uStack_678),4);
        if ((float)uVar41 <= (float)uVar43) {
          uVar31 = 2;
        }
        else {
          uVar31 = 1;
        }
        *(undefined1 *)&pUStack_64c[2].m_Rect.m_YMin = uVar31;
      }
    }
  }
  cVar33 = *(char *)&pUStack_64c[2].m_Rect.m_YMin;
  if (cVar33 == '\x02') {
    if ((void *)pUStack_64c[2].m_Id != (void *)0x0) {
      pcStack_644 = (code *)0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator
                (&uStack_6ac,(void *)pUStack_64c[2].m_Id);
      puVar6 = PTR_DAT_0127d1b4;
      puVar20 = PTR_DAT_0127d168;
      do {
        do {
          pcStack_644 = (code *)0x16;
          bVar7 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                            (&uStack_6ac,*(void **)puVar20);
          if (!bVar7) goto LAB_0009c12c;
          pcStack_644 = (code *)0x17;
          pUVar9 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                             (&uStack_6ac,*(void **)puVar6);
          if (pUVar9 == (UnityEngine_GUILayoutEntry *)0x0) {
            pcStack_644 = (code *)0x12;
            func_0x00e899f0();
            pUVar9 = extraout_r2_03;
          }
          pcStack_644 = (code *)0x13;
          bVar7 = UIControl::get_Enable((UIControl *)pUVar9,(void *)0x0);
        } while (!bVar7);
        pcStack_644 = (code *)0x14;
        func_0x00e97d5c(&uStack_65c,8,pUVar9);
        puVar24 = puStack_608;
        pcStack_644 = (code *)0x15;
        in_stack_fffff8d0 = puStack_608;
        in_stack_fffff8e4 = pcStack_658;
        iVar10 = (**(code **)pcStack_658)(uStack_65c,pvStack_614,puStack_610,puStack_60c);
      } while (iVar10 == 0);
      puVar28 = (undefined4 *)0x1;
      pcVar22 = (code *)0x26e;
      goto LAB_0009c060;
    }
LAB_0009c16c:
    pcStack_644 = (code *)0xffffffff;
    func_0x00e899f0();
    puVar25 = extraout_r2_02;
LAB_0009c176:
    pcStack_644 = (code *)puVar25;
    func_0x00e899f0();
    pcStack_644 = (code *)0xffffffff;
    func_0x00e0bfa0();
LAB_0009c188:
    pcStack_644 = (code *)uVar8;
    func_0x00e899f0();
    pcStack_644 = (code *)0xffffffff;
    func_0x00085808(puVar25);
  }
  else {
    if (cVar33 != '\x01') {
      if (cVar33 != '\0') {
LAB_0009c0c2:
        do {
          touch.position.x = (float)puStack_610;
          touch.fingerId = (int)pvStack_614;
          touch.position.y = (float)puStack_60c;
          pcStack_644 = (code *)0xffffffff;
          touch.deltaPosition.y = (float)uStack_604;
          touch.deltaPosition.x = (float)puStack_608;
          touch.deltaTime = (float)puStack_600;
          touch.tapCount = (int)puStack_5fc;
          touch.phase = (int)puStack_5f8;
          in_stack_fffff8d0 = puStack_608;
          UIPanelX::HandleInput(pUStack_64c,touch,in_stack_fffff8e4);
LAB_0009c0f6:
          do {
            func_0x00e0bfa4(auStack_648);
            if (*(int *)PTR____stack_chk_guard_0127c00c == iStack_5f4) {
              return;
            }
            func_0x00e0bf54();
LAB_0009c12c:
            pcVar22 = (code *)0x259;
            puVar28 = (undefined4 *)0x0;
LAB_0009c060:
            puVar25 = (undefined4 *)0x0;
            uVar8 = 0xffffffff;
            pcStack_644 = (code *)0xffffffff;
            iVar10 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d200);
            if (iVar10 == 0) goto LAB_0009c188;
            pcStack_644 = (code *)0xffffffff;
            func_0x00e97d9c(&uStack_654,0,*(undefined4 *)PTR_DAT_0127c314);
            pcStack_644 = (code *)0xffffffff;
            (**(code **)pcStack_650)(uStack_654);
            if (pcVar22 == (code *)0x259) break;
joined_r0x0009bfae:
          } while (pcVar22 == (code *)0x26e);
        } while( true );
      }
      if (pUStack_64c[1].m_Id == 0) goto LAB_0009c16c;
      puVar25 = (undefined4 *)0xffffffff;
      pcStack_644 = (code *)0xffffffff;
      func_0x00e97d5c(&uStack_654,8);
      puVar24 = puStack_5f8;
      uVar8 = uStack_604;
      puVar28 = puStack_608;
      pcVar22 = pcStack_650;
      pcStack_644 = (code *)0xffffffff;
      in_stack_fffff8d0 = puStack_608;
      in_stack_fffff8e4 = pcStack_650;
      (**(code **)pcStack_650)(uStack_654,pvStack_614,puStack_610,puStack_60c);
      if ((void *)pUStack_64c[2].m_Id == (void *)0x0) goto LAB_0009c176;
      pcStack_644 = (code *)0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator
                (&uStack_68c,(void *)pUStack_64c[2].m_Id);
      puVar6 = PTR_DAT_0127d1b4;
      puVar20 = PTR_DAT_0127d168;
      do {
        do {
          pcStack_644 = (code *)0x5;
          bVar7 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                            (&uStack_68c,*(void **)puVar20);
          if (!bVar7) {
            pcVar22 = (code *)0x174;
            puVar28 = (undefined4 *)0x0;
            goto LAB_0009bf54;
          }
          pcStack_644 = (code *)0x6;
          pUVar9 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                             (&uStack_68c,*(void **)puVar6);
          if (pUVar9 == (UnityEngine_GUILayoutEntry *)0x0) {
            pcStack_644 = (code *)0x1;
            func_0x00e899f0();
            pUVar9 = extraout_r2_04;
          }
          pcStack_644 = (code *)0x2;
          bVar7 = UIControl::get_Enable((UIControl *)pUVar9,(void *)0x0);
        } while (!bVar7);
        pcStack_644 = (code *)0x3;
        func_0x00e97d5c(&uStack_674,8,pUVar9);
        puVar24 = puStack_608;
        pcStack_644 = (code *)0x4;
        in_stack_fffff8d0 = puStack_608;
        in_stack_fffff8e4 = pcStack_670;
        iVar10 = (**(code **)pcStack_670)(uStack_674,pvStack_614,puStack_610,puStack_60c);
      } while (iVar10 == 0);
      puVar28 = (undefined4 *)0x1;
      pcVar22 = (code *)0x26e;
LAB_0009bf54:
      puVar25 = (undefined4 *)0x0;
      uVar8 = 0xffffffff;
      uStack_6cc = uStack_68c;
      uStack_6c8 = uStack_688;
      uStack_6c4 = uStack_684;
      uStack_6c0 = uStack_680;
      pcStack_644 = (code *)0xffffffff;
      iVar10 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d200);
      if (iVar10 != 0) {
        pcStack_644 = (code *)0xffffffff;
        func_0x00e97d9c(&uStack_654,0,*(undefined4 *)PTR_DAT_0127c314);
        pcStack_644 = (code *)0xffffffff;
        (**(code **)pcStack_650)(uStack_654);
        if (pcVar22 != (code *)0x174) goto joined_r0x0009bfae;
        goto LAB_0009c0c2;
      }
      goto LAB_0009c188;
    }
    if (pUStack_64c[1].m_Id == 0) goto LAB_0009c16c;
    puVar25 = (undefined4 *)0xffffffff;
    pcStack_644 = (code *)0xffffffff;
    func_0x00e97d5c(&uStack_654,8);
    puVar24 = puStack_5f8;
    uVar8 = uStack_604;
    puVar28 = puStack_608;
    pcVar22 = pcStack_650;
    pcStack_644 = (code *)0xffffffff;
    in_stack_fffff8d0 = puStack_608;
    in_stack_fffff8e4 = pcStack_650;
    (**(code **)pcStack_650)(uStack_654,pvStack_614,puStack_610,puStack_60c);
    if ((void *)pUStack_64c[2].m_Id == (void *)0x0) goto LAB_0009c176;
    puVar28 = &uStack_6dc;
    pcStack_644 = (code *)0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(puVar28,(void *)pUStack_64c[2].m_Id);
    puVar6 = PTR_DAT_0127d1b4;
    puVar20 = PTR_DAT_0127d168;
    uStack_69c = uStack_6dc;
    uStack_698 = uStack_6d8;
    uStack_694 = uStack_6d4;
    uStack_690 = uStack_6d0;
    while( true ) {
      pcStack_644 = (code *)0x10;
      bVar7 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_69c,*(void **)puVar20);
      if (!bVar7) break;
      pcStack_644 = (code *)0x11;
      pUVar9 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                         (&uStack_69c,*(void **)puVar6);
      if (pUVar9 == (UnityEngine_GUILayoutEntry *)0x0) {
        pcStack_644 = (code *)0x7;
        pUVar9 = (UnityEngine_GUILayoutEntry *)func_0x00e899f0();
      }
      __this_27 = (UIDragGrid *)pUVar9[1].minWidth;
      if (__this_27 == (UIDragGrid *)0x0) {
        pcStack_644 = (code *)0x8;
        __this_27 = (UIDragGrid *)func_0x00e899f0();
      }
      pcStack_644 = (code *)0x9;
      pvVar19 = UIDragGrid::GetElements(__this_27,(void *)0x0);
      if (pvVar19 == (void *)0x0) {
        pcStack_644 = (code *)0xd;
        func_0x00e899f0();
      }
      else {
        iStack_700 = 0;
      }
      while( true ) {
        pcStack_644 = (code *)0xe;
        func_0x00e97d5c(&uStack_664,0x14,pvVar19);
        pcStack_644 = (code *)0xf;
        iVar10 = (*(code *)*puStack_660)(uStack_664);
        if (iVar10 <= iStack_700) break;
        pcStack_644 = (code *)0xa;
        func_0x00e97d5c(&uStack_66c,0x1f,pvVar19);
        pcStack_644 = (code *)0xb;
        iVar10 = (*(code *)*puStack_668)(uStack_66c,iStack_700);
        if (iVar10 == 0) {
          pcStack_644 = (code *)0xc;
          iVar10 = func_0x00e899f0();
        }
        *(undefined1 *)(iVar10 + 0x18) = 0;
        iStack_700 = iStack_700 + 1;
      }
    }
    puVar25 = (undefined4 *)0x0;
    uVar8 = 1;
    pcVar22 = (code *)0xffffffff;
    pcStack_644 = (code *)0xffffffff;
    iVar10 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d200);
    if (iVar10 != 0) {
      pcStack_644 = (code *)0xffffffff;
      func_0x00e97d9c(&uStack_654,0,*(undefined4 *)PTR_DAT_0127c314);
      pcStack_644 = (code *)0xffffffff;
      (**(code **)pcStack_650)(uStack_654);
      goto LAB_0009c0c2;
    }
  }
  pcStack_644 = pcVar22;
  pUVar26 = (UISliderStorage *)func_0x00e899f0();
  pUVar13 = (UIScroller *)*extraout_r2_05;
  uStackY_738 = extraout_r2_05[2];
  puVar34 = extraout_r2_05 + 3;
  iVar10 = extraout_r3_01 << 4;
  iStackY_73c = extraout_r3_01 << 0x17;
  uStackY_734 = 0x9c1a1;
  uVar18 = 0x141c7c4;
  uVar41 = CONCAT44(iVar10,iVar10);
  uStackY_75c = unaff_d8;
  uStackY_754 = unaff_d10;
  puStackY_74c = puVar25;
  puStackY_748 = puVar24;
  puStackY_744 = puVar28;
  uStackY_740 = uVar8;
  if (cRam0141c7c4 == '\0') {
    uVar8 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar8;
    cRam0141c7c4 = '\x01';
  }
  uVar43 = CONCAT44(SUB84(unaff_d8,4),in_stack_fffff8d0);
  puStackY_76c = in_stack_fffff8d0;
  if (pUVar13 == pUVar26->m_scroller) {
    if (puVar34 == (undefined4 *)0x3) {
      if (pUVar26->m_PropsPanels != (void *)0x0) {
        func_0x00e97d5c(&uStackY_764,0x14);
        uVar8 = (*(code *)*puStackY_760)(uStackY_764);
        uVar44 = FixedToFP(CONCAT44(uVar8,uVar8),0,0,0,0x20);
        uVar18 = func_0x00e0bf50((int)uVar44,(int)((ulonglong)uVar44 >> 0x20),iVar10,(int)uVar44);
        if (pUVar26->m_Parent != (void *)0x0) {
          uVar41 = func_0x00e97d9c(&uStackY_764,1,*(undefined4 *)PTR_DAT_0127d394);
          puStackY_768 = puStackY_760;
          (*(code *)*puStackY_760)
                    ((int)uVar41,(int)((ulonglong)uVar41 >> 0x20),uStackY_764,pUVar26,1,uVar18);
          SetAllEnable(pUVar26,false,method_02);
          uVar41 = FPToFixed(CONCAT44(uVar18,uVar18),0,0,3,0x20);
          SetEnable(pUVar26,(int)uVar41,true,method_03);
          pUVar26->m_selectPanel = (int)uVar41;
          return;
        }
      }
      goto LAB_0009c420;
    }
  }
  else {
    if (puVar34 == (undefined4 *)0x3) {
      if (pUVar26->m_Parent == (void *)0x0) goto LAB_0009c420;
      iVar10 = pUVar26->m_selectPanel;
      func_0x00e97d9c(&uStackY_764,1,*(undefined4 *)PTR_DAT_0127d394);
      iVar10 = iVar10 * 9;
      uVar8 = 2;
      uVar44 = FixedToFP(CONCAT44(iVar10,iVar10),0,0,0,0x20);
      pcVar22 = (code *)*puStackY_760;
      puStackY_768 = puStackY_760;
      uVar41 = FloatVectorAdd(uVar44,uVar41,2);
      iVar10 = (int)uVar41;
      uVar41 = FloatVectorAdd(uVar44,uVar43,2);
      puStackY_76c = (undefined4 *)uVar41;
    }
    else {
      switch(extraout_r2_05) {
      case (undefined4 *)0xfffffff4:
        if (pUVar26->m_Parent == (void *)0x0) {
LAB_0009c420:
          puVar25 = (undefined4 *)func_0x00e899f0();
          uStackY_770 = 0x9c425;
          uStackY_7b0 = in_q6._0_8_;
          uStackY_7a8 = in_q6._8_8_;
          puStackY_7dc = auStackY_850;
          uVar29 = (uint)bRam0141c7c8;
          puStackY_7ec = PTR____gxx_personality_sj0_0127c070;
          puStackY_7e8 = &UNK_0125850c;
          puStackY_7e0 = &UNK_0009c5eb;
          ppuStackY_7e4 = &puStackY_774;
          uStackY_7d0 = uVar43;
          UStackY_7c8._0_8_ = unaff_d9;
          UStackY_7c8._8_8_ = uVar41;
          uStackY_7b8 = unaff_d11;
          auStackY_7a0._0_8_ = unaff_d14;
          auStackY_7a0._8_8_ = unaff_d15;
          pUStackY_78c = pUVar26;
          iStackY_788 = iVar10;
          pvStackY_784 = pvVar21;
          pUStackY_780 = pUVar13;
          uStackY_77c = uVar18;
          puStackY_778 = puVar34;
          puStackY_774 = &uStackY_738;
          func_0x00e0bfbc(auStackY_804);
          if (uVar29 == 0) {
            uVar29 = 0xffffffff;
            uStackY_800 = 0xffffffff;
            uVar8 = func_0x00e8e7f8(0x483);
            *(undefined4 *)PTR_DAT_0127d200 = uVar8;
            uStackY_800 = 0xffffffff;
            uVar8 = func_0x00e8e7f8(7);
            *(undefined4 *)PTR_DAT_0127c314 = uVar8;
            uStackY_800 = 0xffffffff;
            uVar8 = func_0x00e8e864(0x80000296);
            *(undefined4 *)PTR_DAT_0127d2d4 = uVar8;
            uStackY_800 = 0xffffffff;
            uVar8 = func_0x00e8e864(0x80000297);
            *(undefined4 *)PTR_DAT_0127d1b4 = uVar8;
            uStackY_800 = 0xffffffff;
            uVar8 = func_0x00e8e864(0x80000298);
            *(undefined4 *)PTR_DAT_0127d168 = uVar8;
            bRam0141c7c8 = 1;
          }
          uStackY_818 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
          uStackY_814 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
          uStackY_810 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
          puVar28 = &uStackY_81c;
          uStackY_81c = 0;
          puVar24 = puVar25 + 0x21;
          if ((void *)*puVar24 == (void *)0x0) {
            uStackY_800 = 0xffffffff;
            func_0x00e899f0();
            uStackY_800 = 0xffffffff;
            func_0x00e0bfa0();
          }
          else {
            puVar25 = &uStackY_82c;
            uStackY_800 = 0xffffffff;
            System.Collections.Generic.List<Cookie>::GetEnumerator(puVar25,(void *)*puVar24);
            uStackY_81c = uStackY_82c;
            uStackY_818 = uStackY_828;
            uStackY_814 = uStackY_824;
            uStackY_810 = uStackY_820;
            puStackY_840 = (undefined4 *)PTR_DAT_0127d168;
            puStackY_848 = (undefined4 *)PTR_DAT_0127d1b4;
            while( true ) {
              uStackY_800 = 8;
              bVar7 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                                (&uStackY_81c,(void *)*puStackY_840);
              if (!bVar7) break;
              uStackY_800 = 9;
              pUVar9 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                                 (&uStackY_81c,(void *)*puStackY_848);
              if (pUVar9 == (UnityEngine_GUILayoutEntry *)0x0) {
                uStackY_800 = 1;
                pUVar9 = (UnityEngine_GUILayoutEntry *)func_0x00e899f0();
              }
              uVar41 = CONCAT44(pUVar9[1].minWidth,pUVar9);
              if (pUVar9[1].minWidth == 0.0) {
                uStackY_800 = 2;
                uVar41 = func_0x00e899f0();
              }
              iStackY_844 = (int)uVar41;
              pUVar17 = *(UIControl **)((int)((ulonglong)uVar41 >> 0x20) + 0x54);
              if (pUVar17 == (UIControl *)0x0) {
                uStackY_800 = 3;
                pUVar17 = (UIControl *)func_0x00e899f0();
              }
              uStackY_800 = 4;
              UIControl::set_Visible(pUVar17,false,(void *)0x0);
              iVar10 = *(int *)(iStackY_844 + 0x3c);
              if (iVar10 == 0) {
                uStackY_800 = 5;
                iVar10 = func_0x00e899f0();
              }
              pUVar17 = *(UIControl **)(iVar10 + 0x54);
              if (pUVar17 == (UIControl *)0x0) {
                uStackY_800 = 6;
                pUVar17 = (UIControl *)func_0x00e899f0();
              }
              uStackY_800 = 7;
              UIControl::set_Id(pUVar17,-1,(void *)0x0);
            }
            pUVar26 = (UISliderStorage *)0x0;
            puVar28 = (undefined4 *)0x1;
            uVar29 = 0xffffffff;
            uStackY_83c = uStackY_81c;
            uStackY_838 = uStackY_818;
            uStackY_834 = uStackY_814;
            uStackY_830 = uStackY_810;
            uStackY_800 = 0xffffffff;
            iVar10 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d200);
            if (iVar10 != 0) {
              uStackY_800 = 0xffffffff;
              func_0x00e97d9c(&uStackY_80c,0,*(undefined4 *)PTR_DAT_0127c314);
              uStackY_800 = 0xffffffff;
              (*(code *)*puStackY_808)(uStackY_80c);
              func_0x00e0bfa4(auStackY_804);
              return;
            }
          }
          uStackY_800 = uVar29;
          func_0x00e899f0();
          uStackY_800 = 0xffffffff;
          uVar41 = func_0x00085808(pUVar26);
          pvVar21 = (void *)((ulonglong)uVar41 >> 0x20);
          puVar24 = (undefined4 *)uVar41;
          *puVar24 = puVar25;
          puVar24[1] = puVar28;
          puVar24[2] = &puStackY_774;
          iStackY_85c = uVar29 << 5;
          uStackY_854 = 0x9c6c3;
          puStackY_864 = puVar25;
          puStackY_860 = puVar28;
          ppuStackY_858 = &puStackY_774;
          ClearSelected((UISliderStorage *)(puVar24 + 3),pvVar21);
          if (puVar24[0x24] != 0) {
            func_0x00e97d5c(&uStackY_86c,0x1f);
            iVar10 = (*(code *)*puStackY_868)(uStackY_86c,(int)pvVar21 / 9);
            if (iVar10 != 0) {
              iVar10 = *(int *)(iVar10 + 0x3c);
              pUVar17 = (UIControl *)0x0;
              if (iVar10 != 0) {
                pUVar17 = *(UIControl **)(iVar10 + 0x54);
              }
              if ((iVar10 != 0 && pUVar17 != (UIControl *)0x0) &&
                 (UIControl::set_Visible(pUVar17,true,(void *)0x0), puVar24[0x24] != 0)) {
                func_0x00e97d5c(&uStackY_86c,0x1f);
                iVar10 = (*(code *)*puStackY_868)(uStackY_86c,(int)pvVar21 / 9);
                if (iVar10 != 0) {
                  iVar10 = *(int *)(iVar10 + 0x3c);
                  pUVar17 = (UIControl *)0x0;
                  if (iVar10 != 0) {
                    pUVar17 = *(UIControl **)(iVar10 + 0x54);
                  }
                  if (iVar10 != 0 && pUVar17 != (UIControl *)0x0) {
                    UIControl::set_Id(pUVar17,(int)pvVar21 % 9,(void *)0x0);
                    return;
                  }
                }
              }
            }
          }
          pUVar17 = (UIControl *)func_0x00e899f0();
          if (cRam0141c7cc == '\x01') {
            uVar8 = *(undefined4 *)PTR_DAT_0127d3b0;
          }
          else {
            uVar8 = func_0x00e8e7f8(0x3c6);
            *(undefined4 *)PTR_DAT_0127d3b0 = uVar8;
            cRam0141c7cc = '\x01';
          }
          uVar41 = func_0x00e919f4(uVar8);
          UIScroller::_ctor((UIScroller *)uVar41,(void *)((ulonglong)uVar41 >> 0x20));
          pUVar17[1].m_Parent = (UIScroller *)uVar41;
          if (cRam0141c68c == '\x01') {
            uVar8 = *(undefined4 *)PTR_DAT_0127c98c;
          }
          else {
            uVar8 = func_0x00e8e7f8(0xd0);
            *(undefined4 *)PTR_DAT_0127c98c = uVar8;
            cRam0141c68c = '\x01';
          }
          __this_23 = (System_Collections_ArrayList *)func_0x00e919f4(uVar8);
          System.Collections.ArrayList::_ctor(__this_23,(void *)0x0);
          pUVar17[1].klass = __this_23;
          UIControl::_ctor(pUVar17,(void *)0x0);
          UIControl::set_Visible(pUVar17,false,(void *)0x0);
          pUVar17->m_Enable = false;
          return;
        }
        iVar10 = pUVar26->m_selectPanel;
        func_0x00e97d9c(&uStackY_764,1,*(undefined4 *)PTR_DAT_0127d394);
        iVar10 = iVar10 * 9;
        uVar8 = 6;
        uVar43 = FixedToFP(CONCAT44(iVar10,iVar10),0,0,0,0x20);
        pcVar22 = (code *)*puStackY_760;
        puStackY_768 = puStackY_760;
        uVar41 = FloatVectorAdd(uVar43,uVar41,2);
        iVar10 = (int)uVar41;
        break;
      case (undefined4 *)0xfffffff5:
        if (pUVar26->m_Parent == (void *)0x0) goto LAB_0009c420;
        iVar10 = pUVar26->m_selectPanel;
        func_0x00e97d9c(&uStackY_764,1,*(undefined4 *)PTR_DAT_0127d394);
        iVar10 = iVar10 * 9;
        uVar8 = 4;
        uVar43 = FixedToFP(CONCAT44(iVar10,iVar10),0,0,0,0x20);
        pcVar22 = (code *)*puStackY_760;
        puStackY_768 = puStackY_760;
        uVar41 = FloatVectorAdd(uVar43,uVar41,2);
        iVar10 = (int)uVar41;
        break;
      case (undefined4 *)0xfffffff6:
        if (pUVar26->m_Parent == (void *)0x0) goto LAB_0009c420;
        uVar41 = func_0x00e97d9c(&uStackY_764,1,*(undefined4 *)PTR_DAT_0127d394);
        uVar8 = 5;
        pcVar22 = (code *)*puStackY_760;
        puStackY_768 = puStackY_760;
        break;
      default:
        goto LAB_0009c340;
      case (undefined4 *)0xfffffff8:
        if (pUVar26->m_Parent == (void *)0x0) goto LAB_0009c420;
        iVar10 = pUVar26->m_selectPanel;
        func_0x00e97d9c(&uStackY_764,1,*(undefined4 *)PTR_DAT_0127d394);
        iVar10 = iVar10 * 9;
        uVar8 = 3;
        uVar44 = FixedToFP(CONCAT44(iVar10,iVar10),0,0,0,0x20);
        pcVar22 = (code *)*puStackY_760;
        puStackY_768 = puStackY_760;
        uVar41 = FloatVectorAdd(uVar44,uVar41,2);
        iVar10 = (int)uVar41;
        uVar41 = FloatVectorAdd(uVar44,uVar43,2);
        puStackY_76c = (undefined4 *)uVar41;
      }
    }
    (*pcVar22)((int)uVar41,(int)((ulonglong)uVar41 >> 0x20),uStackY_764,pUVar26,uVar8,iVar10);
  }
LAB_0009c340:
  return;
}



// void UISliderStorage__Destory (UISliderStorage_o* __this, const MethodInfo* method);
// RVA 0x96794

/* WARNING: Removing unreachable block (ram,0x0009a99a) */
/* WARNING: Removing unreachable block (ram,0x0009c03a) */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderStorage::Destory(UISliderStorage *__this,void *method)

{
  UITouchInner touch;
  UnityEngine_Vector2 __this_00;
  UnityEngine_Vector2 size;
  UnityEngine_Vector2 a;
  UnityEngine_Vector2 __this_01;
  UnityEngine_Vector2 size_00;
  UnityEngine_Vector2 size_01;
  UnityEngine_Vector2 size_02;
  UnityEngine_Rect __this_02;
  UnityEngine_Rect __this_03;
  UnityEngine_Rect __this_04;
  UnityEngine_Rect __this_05;
  UnityEngine_Rect __this_06;
  UnityEngine_Rect __this_07;
  UnityEngine_Rect __this_08;
  UnityEngine_Rect __this_09;
  UnityEngine_Rect __this_10;
  UnityEngine_Rect __this_11;
  UnityEngine_Rect __this_12;
  UnityEngine_Rect __this_13;
  UnityEngine_Rect value;
  UnityEngine_Rect __this_14;
  UnityEngine_Rect value_00;
  UnityEngine_Rect __this_15;
  UnityEngine_Rect value_01;
  UnityEngine_Rect __this_16;
  UnityEngine_Rect value_02;
  UnityEngine_Rect __this_17;
  UnityEngine_Rect value_03;
  UnityEngine_Rect __this_18;
  UnityEngine_Rect __this_19;
  UnityEngine_Rect __this_20;
  UnityEngine_Rect value_04;
  UnityEngine_Rect clip_rect;
  UnityEngine_Rect clip_rect_00;
  UnityEngine_Rect clip_rect_01;
  UnityEngine_Rect clip_rect_02;
  UnityEngine_Rect clip_rect_03;
  UnityEngine_Vector2 b;
  UnityEngine_Vector2 UVar1;
  UnityEngine_Vector2 UVar2;
  ulonglong uVar3;
  undefined1 auVar4 [16];
  undefined *puVar5;
  UINumeric *__this_21;
  UIImage *__this_22;
  bool bVar6;
  System_Collections_ArrayList *__this_23;
  undefined4 uVar7;
  UnityEngine_GUILayoutEntry *pUVar8;
  int iVar9;
  UISliderStorage *pUVar10;
  void *extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  undefined4 extraout_r0_02;
  UIScroller *pUVar11;
  UIScroller *pUVar12;
  undefined4 extraout_r0_03;
  float extraout_r0_04;
  undefined4 extraout_r0_05;
  undefined4 extraout_r0_06;
  undefined4 extraout_r0_07;
  undefined4 extraout_r0_08;
  undefined4 extraout_r0_09;
  float extraout_r0_10;
  UISliderStorage *pUVar13;
  UISliderStorage *pUVar14;
  UISliderStorage *__this_24;
  float extraout_r0_11;
  undefined4 extraout_r0_12;
  UIControl *pUVar15;
  UIControlVisible *__this_25;
  undefined4 uVar16;
  UISliderStorage_UIDragPanel *__this_26;
  float extraout_r0_13;
  UIDragGrid *__this_27;
  void *pvVar17;
  undefined *extraout_r1;
  undefined *puVar18;
  UISliderStorage *extraout_r1_00;
  void *pvVar19;
  void *method_00;
  code *pcVar20;
  code *extraout_r2;
  void *method_01;
  UISliderStorage *pUVar21;
  int extraout_r2_00;
  int extraout_r2_01;
  undefined4 *extraout_r2_02;
  UnityEngine_GUILayoutEntry *extraout_r2_03;
  UnityEngine_GUILayoutEntry *extraout_r2_04;
  undefined4 *extraout_r2_05;
  void *method_02;
  int extraout_r3;
  undefined4 *puVar22;
  int extraout_r3_00;
  void *method_03;
  undefined4 *puVar23;
  UISliderStorage *pUVar24;
  UnityEngine_Rect *method_04;
  int *piVar25;
  undefined4 *puVar26;
  int iVar27;
  uint uVar28;
  UISliderStorage *pUVar29;
  UIImage *unaff_r10;
  UIImage *unaff_r11;
  undefined1 uVar30;
  char cVar31;
  char cVar32;
  undefined4 *puVar33;
  float value_05;
  float fVar34;
  float value_06;
  float extraout_s0;
  float extraout_s0_00;
  float extraout_s0_01;
  float extraout_s0_02;
  undefined4 extraout_s0_03;
  undefined4 extraout_s0_04;
  undefined4 extraout_s0_05;
  undefined4 extraout_s0_06;
  undefined4 extraout_s0_07;
  undefined4 extraout_s0_08;
  undefined4 extraout_s0_09;
  undefined4 extraout_s0_10;
  undefined4 extraout_s0_11;
  undefined4 extraout_s0_12;
  undefined4 extraout_s0_13;
  undefined4 extraout_s0_14;
  undefined4 extraout_s0_15;
  float fVar35;
  float extraout_s0_16;
  undefined4 extraout_s0_17;
  undefined4 extraout_s0_18;
  float extraout_s0_19;
  float extraout_s0_20;
  undefined4 extraout_s0_21;
  float extraout_s0_22;
  float extraout_s0_23;
  float min;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  float min_00;
  undefined4 extraout_s1_03;
  undefined4 extraout_s1_04;
  undefined4 extraout_s1_05;
  undefined4 extraout_s1_06;
  undefined4 extraout_s1_07;
  undefined4 extraout_s1_08;
  float extraout_s1_09;
  float extraout_s1_10;
  float extraout_s1_11;
  float extraout_s1_12;
  undefined4 extraout_s1_13;
  undefined4 extraout_s1_14;
  undefined4 extraout_s1_15;
  undefined4 extraout_s1_16;
  undefined4 extraout_s1_17;
  undefined4 extraout_s1_18;
  undefined4 extraout_s1_19;
  undefined4 extraout_s1_20;
  undefined4 extraout_s1_21;
  undefined4 extraout_s1_22;
  undefined4 extraout_s1_23;
  undefined4 extraout_s1_24;
  undefined4 extraout_s1_25;
  undefined4 extraout_s1_26;
  undefined4 extraout_s1_27;
  float extraout_s1_28;
  undefined4 extraout_s1_29;
  undefined4 extraout_s1_30;
  float extraout_s1_31;
  float extraout_s1_32;
  undefined4 extraout_s1_33;
  float extraout_s1_34;
  float extraout_s1_35;
  undefined4 extraout_s1_36;
  float max;
  undefined4 extraout_s2;
  undefined4 extraout_s2_00;
  undefined4 extraout_s2_01;
  undefined4 extraout_s2_02;
  float max_00;
  undefined4 extraout_s2_03;
  undefined4 extraout_s2_04;
  float extraout_s2_05;
  undefined4 extraout_s2_06;
  float extraout_s2_07;
  float scaleFactor;
  float x;
  undefined4 extraout_s2_08;
  undefined4 extraout_s2_09;
  undefined4 extraout_s2_10;
  undefined4 extraout_s2_11;
  undefined4 extraout_s2_12;
  undefined4 extraout_s2_13;
  undefined4 extraout_s2_14;
  undefined4 extraout_s2_15;
  undefined4 extraout_s2_16;
  undefined4 extraout_s2_17;
  undefined4 extraout_s2_18;
  undefined4 extraout_s2_19;
  undefined4 extraout_s2_20;
  undefined4 extraout_s2_21;
  undefined4 extraout_s2_22;
  undefined4 extraout_s2_23;
  float x_00;
  undefined4 extraout_s2_24;
  float extraout_s2_25;
  float extraout_s2_26;
  float x_01;
  float extraout_s3;
  float extraout_s3_00;
  float extraout_s3_01;
  float extraout_s3_02;
  float extraout_s3_03;
  float extraout_s3_04;
  float extraout_s3_05;
  float extraout_s3_06;
  float extraout_s3_07;
  float y;
  float extraout_s3_08;
  float extraout_s3_09;
  float extraout_s3_10;
  float extraout_s3_11;
  undefined4 extraout_s3_12;
  float extraout_s3_13;
  float extraout_s3_14;
  float extraout_s3_15;
  float extraout_s3_16;
  float extraout_s3_17;
  float extraout_s3_18;
  float extraout_s3_19;
  float extraout_s3_20;
  float extraout_s3_21;
  float extraout_s3_22;
  float extraout_s3_23;
  float extraout_s3_24;
  float y_00;
  float extraout_s3_25;
  float extraout_s3_26;
  float extraout_s3_27;
  float y_01;
  float left;
  float left_00;
  float left_01;
  float left_02;
  float left_03;
  float left_04;
  undefined4 extraout_s5;
  float top;
  float top_00;
  float top_01;
  float top_02;
  float top_03;
  float top_04;
  float width;
  float width_00;
  float width_01;
  float width_02;
  float width_03;
  float width_04;
  float height;
  float height_00;
  float height_01;
  float height_02;
  float height_03;
  float height_04;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  UISliderStorage *pUVar36;
  undefined8 unaff_d11;
  undefined1 in_q6 [16];
  undefined1 auVar37 [16];
  int iVar38;
  undefined8 unaff_d14;
  int iVar39;
  UnityEngine_Vector2 unaff_d15;
  undefined8 uVar40;
  undefined8 uVar41;
  undefined8 uVar42;
  undefined8 uVar43;
  undefined8 uVar44;
  undefined4 uStackY_79c;
  undefined4 *puStackY_798;
  undefined4 *puStackY_794;
  undefined4 *puStackY_790;
  int iStackY_78c;
  undefined4 **ppuStackY_788;
  undefined4 uStackY_784;
  undefined1 auStackY_780 [8];
  undefined4 *puStackY_778;
  int iStackY_774;
  undefined4 *puStackY_770;
  undefined4 uStackY_76c;
  undefined4 uStackY_768;
  undefined4 uStackY_764;
  undefined4 uStackY_760;
  undefined4 uStackY_75c;
  undefined4 uStackY_758;
  undefined4 uStackY_754;
  undefined4 uStackY_750;
  undefined4 uStackY_74c;
  undefined4 uStackY_748;
  undefined4 uStackY_744;
  undefined4 uStackY_740;
  undefined4 uStackY_73c;
  undefined4 *puStackY_738;
  undefined1 auStackY_734 [4];
  uint uStackY_730;
  undefined *puStackY_71c;
  undefined *puStackY_718;
  undefined4 **ppuStackY_714;
  undefined *puStackY_710;
  undefined1 *puStackY_70c;
  undefined8 uStackY_700;
  UnityEngine_Rect UStackY_6f8;
  undefined8 uStackY_6e8;
  undefined8 uStackY_6e0;
  undefined8 uStackY_6d8;
  undefined1 auStackY_6d0 [20];
  UISliderStorage *pUStackY_6bc;
  int iStackY_6b8;
  void *pvStackY_6b4;
  UIScroller *pUStackY_6b0;
  undefined4 uStackY_6ac;
  undefined4 *puStackY_6a8;
  undefined4 *puStackY_6a4;
  undefined4 uStackY_6a0;
  undefined4 *puStackY_69c;
  undefined4 *puStackY_698;
  undefined4 uStackY_694;
  undefined4 *puStackY_690;
  undefined8 uStackY_68c;
  undefined8 uStackY_684;
  undefined4 *puStackY_67c;
  undefined4 *puStackY_678;
  undefined4 *puStackY_674;
  undefined4 uStackY_670;
  int iStackY_66c;
  undefined4 uStackY_668;
  undefined4 uStackY_664;
  undefined4 *in_stack_fffff9a0;
  code *in_stack_fffff9b4;
  int iStack_630;
  undefined4 uStack_60c;
  undefined4 uStack_608;
  undefined4 uStack_604;
  undefined4 uStack_600;
  undefined4 uStack_5fc;
  undefined4 uStack_5f8;
  undefined4 uStack_5f4;
  undefined4 uStack_5f0;
  void *pvStack_5ec;
  void *pvStack_5e8;
  undefined4 uStack_5e4;
  undefined4 uStack_5e0;
  undefined4 uStack_5dc;
  undefined4 uStack_5d8;
  undefined4 uStack_5d4;
  undefined4 uStack_5d0;
  undefined4 uStack_5cc;
  undefined4 uStack_5c8;
  undefined4 uStack_5c4;
  undefined4 uStack_5c0;
  undefined4 uStack_5bc;
  undefined4 uStack_5b8;
  undefined4 uStack_5b4;
  undefined4 uStack_5b0;
  undefined4 uStack_5ac;
  undefined4 uStack_5a8;
  undefined4 uStack_5a4;
  code *pcStack_5a0;
  undefined4 uStack_59c;
  undefined4 *puStack_598;
  undefined4 uStack_594;
  undefined4 *puStack_590;
  undefined4 uStack_58c;
  code *pcStack_588;
  undefined4 uStack_584;
  code *pcStack_580;
  UIPanelX *pUStack_57c;
  undefined1 auStack_578 [4];
  code *pcStack_574;
  undefined *puStack_560;
  undefined *puStack_55c;
  int *piStack_558;
  undefined *puStack_554;
  undefined1 *puStack_550;
  void *pvStack_544;
  undefined4 *puStack_540;
  undefined4 *puStack_53c;
  undefined4 *puStack_538;
  undefined4 uStack_534;
  undefined4 *puStack_530;
  undefined4 *puStack_52c;
  undefined4 *puStack_528;
  int iStack_524;
  undefined8 uStack_520;
  UnityEngine_Rect UStack_518;
  undefined8 uStack_508;
  undefined8 uStack_500;
  undefined8 uStack_4f8;
  undefined1 auStack_4f0 [16];
  UISliderStorage *pUStack_4e0;
  int iStack_4dc;
  int iStack_4d8;
  int iStack_4d4;
  int iStack_4d0;
  undefined4 *puStack_4cc;
  int iStack_4c8;
  undefined4 uStack_4c4;
  undefined4 *puStack_4c0;
  undefined4 uStack_4bc;
  undefined4 *puStack_4b8;
  undefined4 *puStack_4b4;
  undefined4 *puStack_4b0;
  undefined4 uStack_4ac;
  undefined4 uStack_4a8;
  undefined4 uStack_4a4;
  undefined4 *puStack_4a0;
  undefined4 uStack_49c;
  undefined4 uStack_498;
  undefined4 uStack_494;
  undefined4 uStack_490;
  undefined4 *puStack_48c;
  UIPanelX *pUStack_488;
  undefined1 auStack_484 [4];
  undefined4 *puStack_480;
  undefined *puStack_46c;
  undefined *puStack_468;
  void **ppvStack_464;
  undefined *puStack_460;
  undefined1 *puStack_45c;
  undefined8 uStack_450;
  UnityEngine_Rect UStack_448;
  undefined8 uStack_438;
  undefined8 uStack_430;
  undefined8 uStack_428;
  undefined1 auStack_420 [16];
  UISliderStorage *pUStack_410;
  int iStack_40c;
  int iStack_408;
  undefined4 uStack_404;
  undefined4 uStack_400;
  undefined4 *puStack_3fc;
  void *pvStack_3f8;
  undefined4 uStack_3f4;
  undefined1 auStack_3f0 [8];
  undefined4 uStack_3e8;
  undefined4 *puStack_3e4;
  undefined4 *puStack_3e0;
  undefined4 uStack_3dc;
  undefined4 uStack_3d8;
  undefined4 uStack_3d4;
  undefined4 uStack_3d0;
  undefined4 uStack_3cc;
  undefined4 uStack_3c8;
  undefined4 uStack_3c4;
  undefined4 uStack_3c0;
  undefined4 uStack_3bc;
  undefined4 *puStack_3b8;
  undefined1 auStack_3b4 [4];
  uint uStack_3b0;
  undefined *puStack_39c;
  undefined *puStack_398;
  void ****ppppvStack_394;
  undefined *puStack_390;
  undefined1 *puStack_38c;
  undefined8 uStack_380;
  UnityEngine_Rect UStack_378;
  undefined8 uStack_368;
  undefined8 uStack_360;
  undefined8 uStack_358;
  undefined1 auStack_350 [16];
  UISliderStorage *pUStack_340;
  int iStack_33c;
  int iStack_338;
  UISliderStorage *pUStack_334;
  UISliderStorage *pUStack_330;
  UISliderStorage *pUStack_32c;
  void ***pppvStack_328;
  int iStack_324;
  undefined4 uStack_320;
  undefined4 *puStack_31c;
  void *pvStack_318;
  UISliderStorage *pUStack_310;
  UISliderStorage *pUStack_30c;
  UIImage *pUStack_308;
  UISliderStorage *pUStack_304;
  UISliderStorage *pUStack_300;
  UISliderStorage *pUStack_2fc;
  void **ppvStack_2f8;
  undefined4 uStack_2f4;
  UISliderStorage *pUStack_2f0;
  undefined4 uStack_2ec;
  UnityEngine_Vector2 UStack_2d0;
  UISliderStorage *pUStack_2c4;
  UISliderStorage *pUStack_2c0;
  UISliderStorage *pUStack_2bc;
  undefined8 uStack_2b8;
  undefined8 uStack_2b0;
  undefined8 uStack_2a8;
  undefined8 uStack_2a0;
  UISliderStorage *pUStack_298;
  UISliderStorage *pUStack_294;
  UISliderStorage *pUStack_290;
  UISliderStorage *pUStack_28c;
  UINumeric *pUStack_288;
  UIImage *pUStack_284;
  void *pvStack_280;
  undefined4 uStack_27c;
  void *pvStack_278;
  undefined4 uStack_274;
  void *pvStack_270;
  undefined4 uStack_26c;
  void *pvStack_268;
  undefined4 uStack_264;
  undefined8 uStack_260;
  undefined8 uStack_258;
  void *pvStack_250;
  undefined4 uStack_24c;
  undefined8 uStack_248;
  undefined8 uStack_240;
  undefined8 uStack_238;
  undefined8 uStack_230;
  undefined8 uStack_228;
  undefined8 uStack_220;
  undefined8 uStack_218;
  undefined8 uStack_210;
  undefined8 uStack_208;
  undefined8 uStack_200;
  void *pvStack_1f8;
  undefined4 *puStack_1f4;
  undefined8 uStack_1f0;
  UnityEngine_Rect UStack_1e8;
  undefined8 uStack_1d8;
  undefined1 auStack_1d0 [16];
  undefined1 auStack_1c0 [16];
  UIScroller *pUStack_1b0;
  UIImage *pUStack_1ac;
  UIImage *pUStack_1a8;
  float *pfStack_1a4;
  UISliderStorage *pUStack_1a0;
  System_Collections_ArrayList *pSStack_19c;
  void *pvStack_198;
  int iStack_194;
  void *pvStack_190;
  UIImage *pUStack_184;
  UIImage *pUStack_180;
  float fStack_17c;
  void *pvStack_178;
  undefined4 *puStack_174;
  int iStack_110;
  undefined4 *puStack_10c;
  undefined4 *puStack_108;
  undefined8 uStack_104;
  undefined8 uStack_fc;
  undefined8 uStack_f4;
  undefined8 uStack_ec;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined8 uStack_d4;
  undefined8 uStack_cc;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 *puStack_b0;
  undefined4 uStack_ac;
  undefined4 *puStack_a8;
  undefined4 uStack_a4;
  undefined4 *puStack_a0;
  UISliderStorage *pUStack_9c;
  undefined4 uStack_98;
  undefined1 auStack_94 [4];
  UISliderStorage *pUStack_90;
  undefined *puStack_7c;
  undefined *puStack_78;
  undefined1 *puStack_74;
  undefined *puStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  cVar32 = cRam0141c7b4;
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = (undefined1 *)&iStack_110;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_0125848c;
  puStack_70 = &UNK_0009aa51;
  pUStack_9c = __this;
  func_0x00e0bfbc(auStack_94);
  puVar18 = extraout_r1;
  if (cVar32 == '\0') {
    pUStack_90 = (UISliderStorage *)0xffffffff;
    uVar7 = func_0x00e8e7f8(0x483);
    *(undefined4 *)PTR_DAT_0127d200 = uVar7;
    pUStack_90 = (UISliderStorage *)0xffffffff;
    uVar7 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar7;
    pUStack_90 = (UISliderStorage *)0xffffffff;
    uVar7 = func_0x00e8e864(0x80000296);
    *(undefined4 *)PTR_DAT_0127d2d4 = uVar7;
    pUStack_90 = (UISliderStorage *)0xffffffff;
    uVar7 = func_0x00e8e864(0x80000297);
    *(undefined4 *)PTR_DAT_0127d1b4 = uVar7;
    pUStack_90 = (UISliderStorage *)0xffffffff;
    uVar7 = func_0x00e8e864(0x80000298);
    puVar18 = PTR_DAT_0127d168;
    *(undefined4 *)PTR_DAT_0127d168 = uVar7;
    cRam0141c7b4 = '\x01';
  }
  uStack_c4 = 0;
  uStack_c0 = 0;
  uStack_bc = 0;
  uStack_b8 = 0;
  uStack_d4 = 0;
  uStack_cc = 0;
  pUStack_90 = (UISliderStorage *)0xffffffff;
  UIPanelX::Destory((UIPanelX *)pUStack_9c,puVar18);
  if (pUStack_9c->m_PropsPanels != (void *)0x0) {
    pUStack_90 = (UISliderStorage *)0xffffffff;
    puVar23 = &uStack_e4;
    System.Collections.Generic.List<Cookie>::GetEnumerator(puVar23,pUStack_9c->m_PropsPanels);
    uStack_c4 = uStack_e4;
    uStack_c0 = uStack_e0;
    uStack_bc = uStack_dc;
    uStack_b8 = uStack_d8;
    puStack_108 = (undefined4 *)PTR_DAT_0127d168;
    puStack_10c = (undefined4 *)PTR_DAT_0127d1b4;
    while( true ) {
      pUStack_90 = (UISliderStorage *)0x3;
      bVar6 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_c4,(void *)*puStack_108);
      if (!bVar6) break;
      pUStack_90 = (UISliderStorage *)0x4;
      pUVar8 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                         (&uStack_c4,(void *)*puStack_10c);
      if (pUVar8 != (UnityEngine_GUILayoutEntry *)0x0) {
        pUStack_90 = (UISliderStorage *)0x1;
        func_0x00e97d5c(&uStack_b4,7);
        pUStack_90 = (UISliderStorage *)0x2;
        (*(code *)*puStack_b0)(uStack_b4);
      }
    }
    pUVar24 = (UISliderStorage *)0x53;
    uStack_f4 = CONCAT44(uStack_c0,uStack_c4);
    auVar4._8_4_ = uStack_bc;
    auVar4._0_8_ = uStack_f4;
    auVar4._12_4_ = uStack_b8;
    iVar27 = -1;
    uStack_ec = auVar4._8_8_;
    pUStack_90 = (UISliderStorage *)0xffffffff;
    iVar9 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d200);
    cVar32 = iVar9 < 0;
    cVar31 = '\0';
    uVar30 = 1;
    if (iVar9 == 0) goto LAB_0009ab22;
    pUStack_90 = (UISliderStorage *)0xffffffff;
    func_0x00e97d9c(&uStack_a4,0,*(undefined4 *)PTR_DAT_0127c314);
    pUStack_90 = (UISliderStorage *)0xffffffff;
    (*(code *)*puStack_a0)(uStack_a4);
    puVar23 = (undefined4 *)0x0;
    cVar32 = (int)pUStack_9c->m_PropsPanels < 0;
    cVar31 = false;
    uVar30 = true;
    if (pUStack_9c->m_PropsPanels == (void *)0x0) goto LAB_0009ab18;
    pUStack_90 = (UISliderStorage *)0xffffffff;
    func_0x00e97d5c(&uStack_a4,0x17);
    pUStack_90 = (UISliderStorage *)0xffffffff;
    (*(code *)*puStack_a0)(uStack_a4);
  }
  uStack_98 = 0;
  if (pUStack_9c->m_drawPropsPanels == (void *)0x0) {
LAB_0009aafc:
    func_0x00e0bfa4(auStack_94);
    return;
  }
  iStack_110 = 0;
  pUStack_90 = (UISliderStorage *)0xffffffff;
  System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_d4,pUStack_9c->m_drawPropsPanels);
  puStack_108 = (undefined4 *)PTR_DAT_0127d168;
  puStack_10c = (undefined4 *)PTR_DAT_0127d1b4;
  while( true ) {
    pUStack_90 = (UISliderStorage *)0x7;
    bVar6 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                      (&uStack_d4,(void *)*puStack_108);
    iVar27 = iStack_110;
    if (!bVar6) break;
    pUStack_90 = (UISliderStorage *)0x8;
    pUVar8 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                       (&uStack_d4,(void *)*puStack_10c);
    if (pUVar8 != (UnityEngine_GUILayoutEntry *)0x0) {
      pUStack_90 = (UISliderStorage *)0x5;
      func_0x00e97d5c(&uStack_ac,7);
      pUStack_90 = (UISliderStorage *)0x6;
      (*(code *)*puStack_a8)(uStack_ac);
    }
  }
  puVar23 = (undefined4 *)0xab;
  pUVar24 = (UISliderStorage *)0xffffffff;
  uStack_104 = uStack_d4;
  uStack_fc = uStack_cc;
  pUStack_90 = (UISliderStorage *)0xffffffff;
  iVar9 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d200);
  cVar32 = iVar9 < 0;
  cVar31 = '\0';
  uVar30 = 1;
  if (iVar9 == 0) goto LAB_0009ab3e;
  pUStack_90 = (UISliderStorage *)0xffffffff;
  func_0x00e97d9c(&uStack_a4,0,*(undefined4 *)PTR_DAT_0127c314);
  pcVar20 = (code *)*puStack_a0;
  uVar7 = uStack_a4;
  do {
    pUStack_90 = pUVar24;
    (*pcVar20)(uVar7);
    bVar6 = puVar23 == (undefined4 *)0xab;
    iVar9 = (int)puVar23 + -0xab;
    if (!bVar6) {
      iVar9 = iVar27;
    }
    uVar30 = bVar6 || iVar27 == 0;
    cVar32 = iVar9 < 0;
    cVar31 = bVar6 && SBORROW4((int)puVar23,0xab);
    if (bVar6 || iVar27 == 0) {
      if (pUStack_9c->m_drawPropsPanels != (void *)0x0) {
        pUStack_90 = (UISliderStorage *)0xffffffff;
        func_0x00e97d5c(&uStack_a4,0x17);
        pUStack_90 = (UISliderStorage *)0xffffffff;
        (*(code *)*puStack_a0)(uStack_a4);
        goto LAB_0009aafc;
      }
LAB_0009ab18:
      pUStack_90 = (UISliderStorage *)0xffffffff;
      func_0x00e899f0();
LAB_0009ab22:
      pUStack_90 = (UISliderStorage *)iVar27;
      func_0x00e899f0();
      pUStack_90 = (UISliderStorage *)0xffffffff;
      func_0x00085808(0);
      pUStack_90 = (UISliderStorage *)0xffffffff;
      func_0x00e0bfa0();
LAB_0009ab3e:
      pUStack_90 = pUVar24;
      func_0x00e899f0();
    }
    pUVar11 = (UIScroller *)0x0;
    pUStack_90 = (UISliderStorage *)0xffffffff;
    uVar7 = func_0x00085808(iVar27);
    pcVar20 = extraout_r2;
  } while (!(bool)uVar30 && cVar32 == cVar31);
  pUVar10 = (UISliderStorage *)(iVar27 * 0x200);
  fStack_17c = 0.0;
  pUStack_180 = (UIImage *)0x0;
  pUVar14 = pUVar10;
  if (pUVar10->m_scroller != (UIScroller *)0x0) {
    func_0x00e97d5c(&pvStack_178,6,pUVar10->m_scroller,extraout_r3 << 4);
    (*(code *)*puStack_174)(pvStack_178);
    if (pUVar10->m_drawPropsPanels != (void *)0x0) {
      func_0x00e97d5c(&pvStack_178,0x17);
      (*(code *)*puStack_174)(pvStack_178);
      if (pUVar10->m_scroller != (UIScroller *)0x0) {
        pvStack_190 = (void *)0x0;
        fVar34 = UnityEngine.Mathf::Clamp
                           ((void *)0x0,value_05,min,max,(void *)pUVar10->m_scroller->m_ScrollerPos)
        ;
        if (pUVar10->m_scroller != (UIScroller *)0x0) {
          method_04 = &pUVar10->m_showRect;
          __this_02.m_YMin = (float)extraout_s1;
          __this_02.m_XMin = fVar34;
          __this_02.m_Width = (float)extraout_s2;
          __this_02.m_Height = extraout_s3;
          fVar34 = UnityEngine.Rect::get_x(__this_02,method_04);
          unaff_d8._4_4_ = (int)extraout_r0;
          unaff_d8._0_4_ = extraout_r0;
          __this_03.m_YMin = (float)extraout_s1_00;
          __this_03.m_XMin = fVar34;
          __this_03.m_Width = (float)extraout_s2_00;
          __this_03.m_Height = extraout_s3_00;
          fVar34 = UnityEngine.Rect::get_width(__this_03,method_04);
          unaff_d10 = FloatVectorMult(CONCAT44(extraout_r0_00,extraout_r0_00),0x3f0000003f000000,2,
                                      0x20);
          __this_04.m_YMin = (float)extraout_s1_01;
          __this_04.m_XMin = fVar34;
          __this_04.m_Width = (float)extraout_s2_01;
          __this_04.m_Height = extraout_s3_01;
          fVar34 = UnityEngine.Rect::get_y(__this_04,method_04);
          in_q6._4_4_ = extraout_r0_01;
          in_q6._0_4_ = extraout_r0_01;
          __this_05.m_YMin = (float)extraout_s1_02;
          __this_05.m_XMin = fVar34;
          __this_05.m_Width = (float)extraout_s2_02;
          __this_05.m_Height = extraout_s3_02;
          UnityEngine.Rect::get_height(__this_05,method_04);
          unaff_d14 = FloatVectorMult(CONCAT44(extraout_r0_02,extraout_r0_02),0x3f0000003f000000,2,
                                      0x20);
          pUVar24 = (UISliderStorage *)method_04;
          if (pUVar10->m_PropsPanels != (void *)0x0) {
            func_0x00e97d5c(&pvStack_178,0x14);
            pUStack_184 = (UIImage *)(*(code *)*puStack_174)(pvStack_178);
            if (0 < (int)pUStack_184) {
              unaff_d8 = FloatVectorAdd(unaff_d8,unaff_d10,2);
              auVar37._0_8_ = in_q6._0_8_;
              unaff_d10 = FloatVectorAdd(auVar37._0_8_,unaff_d14,2);
              unaff_r11 = (UIImage *)&pvStack_178;
              unaff_d9._0_4_ = 0.5;
              unaff_d9._4_4_ = 0.5;
              auVar37._12_4_ = in_q6._12_4_;
              auVar37._8_4_ = 0x3e4ccccd;
              in_q6._8_8_ = auVar37._8_8_;
              in_q6._0_8_ = FixedToFP(CONCAT44(pUStack_184,pUStack_184),0,0,0,0x20);
              iVar27 = 0;
              do {
                pUVar14 = pUVar10;
                pUVar24 = (UISliderStorage *)method_04;
                unaff_r10 = (UIImage *)&pUStack_180;
                if (pUVar10->m_PropsPanels == (void *)0x0) goto LAB_0009ae5e;
                func_0x00e97d5c(unaff_r11,0x1f);
                pUVar11 = (UIScroller *)(*(code *)*puStack_174)(pvStack_178,iVar27);
                pUVar12 = pUVar10->m_scroller;
                if (pUVar12 == (UIScroller *)0x0) goto LAB_0009ae5e;
                unaff_d11._0_4_ = pUVar12->m_Spacing;
                pvStack_190 = (void *)0x0;
                UnityEngine.Mathf::Clamp
                          ((void *)0x0,value_06,min_00,max_00,(void *)pUVar12->m_ScrollerPos);
                uVar40 = FixedToFP(CONCAT44(iVar27,iVar27),0,0,0,0x20);
                unaff_d14 = FixedToFP(CONCAT44(extraout_s1_03,pUVar10->m_panelWidth),0,0,0,0x20);
                uVar40 = FloatVectorMult(uVar40,unaff_d11,2,0x20);
                uVar40 = FloatVectorAdd(unaff_d8,uVar40,2);
                uVar40 = FloatVectorSub(uVar40,CONCAT44(extraout_r0_03,extraout_r0_03),2,0x20);
                uVar42 = FloatVectorMult(unaff_d14,0xbf000000bf000000,2,0x20);
                unaff_d15 = (UnityEngine_Vector2)FloatVectorAdd(uVar40,uVar42,2);
                __this_06.m_YMin = (float)extraout_s1_03;
                __this_06.m_XMin = (float)pUVar10->m_panelWidth;
                __this_06.m_Width = (float)extraout_s2_03;
                __this_06.m_Height = extraout_s3_03;
                UnityEngine.Rect::get_x(__this_06,method_04);
                uVar40 = FloatVectorAdd(unaff_d14,unaff_d15,2);
                fVar34 = (float)uVar40;
                fVar35 = (float)((ulonglong)uVar40 >> 0x20);
                if (extraout_r0_04 <= fVar34) {
                  unaff_r10 = (UIImage *)pUVar10->m_panelWidth;
                  __this_07.m_YMin = extraout_r0_04;
                  __this_07.m_XMin = extraout_r0_04;
                  __this_07.m_Width = fVar34;
                  __this_07.m_Height = fVar35;
                  UnityEngine.Rect::get_x(__this_07,method_04);
                  pUVar14 = (UISliderStorage *)method_04;
                  pUVar24 = pUVar10;
                  if (pUVar10->m_scroller == (UIScroller *)0x0) goto LAB_0009ae5e;
                  uVar40 = FixedToFP(CONCAT44(unaff_r10,unaff_r10),0,0,0,0x20);
                  uVar42 = FloatVectorMult(in_q6._0_8_,
                                           CONCAT44(extraout_s1_06,pUVar10->m_scroller->m_Spacing),2
                                           ,0x20);
                  uVar40 = FloatVectorAdd(unaff_d15,uVar40,2);
                  fVar34 = (float)uVar40;
                  fVar35 = (float)((ulonglong)uVar40 >> 0x20);
                  uVar40 = FloatVectorAdd(CONCAT44(extraout_r0_07,extraout_r0_07),uVar42,2);
                  uVar7 = (undefined4)((ulonglong)uVar40 >> 0x20);
                  if ((float)uVar40 < fVar34) {
                    pUVar24 = (UISliderStorage *)pUVar10->m_panelWidth;
                    __this_08.m_Width = fVar34;
                    __this_08.m_XMin = (float)(int)uVar40;
                    __this_08.m_YMin = (float)(int)((ulonglong)uVar40 >> 0x20);
                    __this_08.m_Height = fVar35;
                    UnityEngine.Rect::get_x(__this_08,method_04);
                    pUVar14 = pUVar10;
                    unaff_r10 = (UIImage *)method_04;
                    if (pUVar10->m_scroller == (UIScroller *)0x0) goto LAB_0009ae5e;
                    fVar34 = pUVar10->m_scroller->m_Spacing;
                    uVar40 = FixedToFP(CONCAT44(pUVar24,pUVar24),0,0,0,0x20);
                    uVar42 = FloatVectorMult(in_q6._0_8_,CONCAT44(extraout_s1_07,fVar34),2,0x20);
                    uVar40 = FloatVectorAdd(unaff_d15,uVar40,2);
                    uVar42 = FloatVectorAdd(CONCAT44(extraout_r0_08,extraout_r0_08),uVar42,2);
                    __this_09.m_YMin = (float)extraout_s1_07;
                    __this_09.m_XMin = fVar34;
                    __this_09.m_Width = (float)extraout_s2_06;
                    __this_09.m_Height = extraout_s3_06;
                    UnityEngine.Rect::get_x(__this_09,method_04);
                    uVar42 = FloatVectorSub(uVar40,uVar42,2,0x20);
                    uVar40 = FixedToFP(CONCAT44(extraout_s1_08,pUVar10->m_panelWidth),0,0,0,0x20);
                    uVar40 = FloatVectorSub(CONCAT44(extraout_r0_09,extraout_r0_09),uVar40,2,0x20);
                    unaff_d15 = (UnityEngine_Vector2)FloatVectorAdd(uVar42,uVar40,2);
                    uVar7 = extraout_s1_08;
                    fVar34 = extraout_s2_07;
                    fVar35 = extraout_s3_07;
                  }
                }
                else {
                  __this_10.m_YMin = extraout_r0_04;
                  __this_10.m_XMin = extraout_r0_04;
                  __this_10.m_Width = fVar34;
                  __this_10.m_Height = fVar35;
                  UnityEngine.Rect::get_x(__this_10,method_04);
                  if (pUVar10->m_scroller == (UIScroller *)0x0) goto LAB_0009ae5e;
                  fVar34 = pUVar10->m_scroller->m_Spacing;
                  uVar40 = FloatVectorMult(in_q6._0_8_,CONCAT44(extraout_s1_04,fVar34),2,0x20);
                  __this_11.m_YMin = (float)extraout_s1_04;
                  __this_11.m_XMin = fVar34;
                  __this_11.m_Width = (float)extraout_s2_04;
                  __this_11.m_Height = extraout_s3_04;
                  UnityEngine.Rect::get_x(__this_11,method_04);
                  uVar42 = FloatVectorAdd(CONCAT44(extraout_r0_05,extraout_r0_05),uVar40,2);
                  uVar40 = FloatVectorSub(CONCAT44(extraout_r0_06,extraout_r0_06),unaff_d15,2,0x20);
                  unaff_d15 = (UnityEngine_Vector2)FloatVectorSub(uVar42,uVar40,2,0x20);
                  uVar7 = extraout_s1_05;
                  fVar34 = extraout_s2_05;
                  fVar35 = extraout_s3_05;
                }
                uVar40 = FixedToFP(CONCAT44(uVar7,pUVar10->m_panelWidth),0,0,0,0x20);
                uVar40 = FloatVectorMult(uVar40,0x3f0000003f000000,2,0x20);
                unaff_d14 = FloatVectorAdd(unaff_d15,uVar40,2);
                unaff_d11 = FloatVectorSub(unaff_d8,unaff_d14,2,0x20);
                __this_12.m_YMin = (float)uVar7;
                __this_12.m_XMin = (float)pUVar10->m_panelWidth;
                __this_12.m_Width = fVar34;
                __this_12.m_Height = fVar35;
                UnityEngine.Rect::get_width(__this_12,method_04);
                uVar40 = FloatVectorAbsolute(unaff_d11,4);
                uVar42 = FloatVectorSub(0x3f8000003f800000,
                                        CONCAT44(extraout_r0_10,(float)uVar40 / extraout_r0_10),2,
                                        0x20);
                uVar43 = FixedToFP(CONCAT44((int)((ulonglong)uVar40 >> 0x20),pUVar10->m_panelWidth),
                                   0,0,0,0x20);
                unaff_d15 = (UnityEngine_Vector2)FloatVectorMax(in_q6._8_8_,uVar42,2,0x20);
                uVar40 = FixedToFP(CONCAT44(extraout_s5,pUVar10->m_panelHeight),0,0,0,0x20);
                uVar42 = FloatVectorMult(uVar43,unaff_d15,2,0x20);
                uVar40 = FloatVectorMult(uVar40,unaff_d15,2,0x20);
                uVar42 = FloatVectorMult(uVar42,0x3f0000003f000000,2,0x20);
                uVar40 = FloatVectorMult(uVar40,0x3f0000003f000000,2,0x20);
                UVar1 = (UnityEngine_Vector2)FloatVectorSub(unaff_d14,uVar42,2,0x20);
                uVar40 = FloatVectorSub(unaff_d10,uVar40,2,0x20);
                UnityEngine.Vector2::_ctor
                          (UVar1,(float)uVar40,(float)((ulonglong)uVar40 >> 0x20),
                           (UIImage *)&pUStack_180);
                UVar1.y = extraout_s1_09;
                UVar1.x = extraout_s0;
                pvStack_190 = (void *)unaff_d15.x;
                UpdatePropsPanel(pUVar10,(UISliderStorage_UIDragPanel *)pUVar11,UVar1,scaleFactor,
                                 pUStack_180);
                pUVar14 = pUVar10;
                pUVar24 = (UISliderStorage *)method_04;
                unaff_r10 = (UIImage *)&pUStack_180;
                if (pUVar11 == (UIScroller *)0x0) goto LAB_0009ae5e;
                *(void **)&pUVar11->m_Move = (void *)unaff_d15.x;
                Sort(pUVar10,(UISliderStorage_UIDragPanel *)pUVar11,method_01);
                iVar27 = iVar27 + 1;
              } while (iVar27 < (int)pUStack_184);
            }
            return;
          }
        }
      }
    }
  }
LAB_0009ae5e:
  func_0x00e899f0();
  pUVar13 = pUVar14->klass;
  pUVar21 = pUVar14->monitor;
  pUVar10 = pUVar14->m_Parent;
  pvStack_198 = (void *)(pUVar14->m_Rect).m_XMin;
  pfStack_1a4 = &(pUVar14->m_Rect).m_YMin;
  pSStack_19c = (System_Collections_ArrayList *)(pUVar14->m_Id + -0x4c);
  iStack_194 = 0x9ae63;
  __this_24 = (UISliderStorage *)auStack_1d0;
  auStack_1d0._0_8_ = in_q6._0_8_;
  auStack_1d0._8_8_ = in_q6._8_8_;
  pUVar14 = pUVar13;
  if (extraout_r1_00 != (UISliderStorage *)0x0) {
    pUVar14 = (UISliderStorage *)extraout_r1_00->m_FingerId;
  }
  pUStack_2c0 = pUVar13;
  pUStack_2bc = extraout_r1_00;
  uStack_1f0 = unaff_d8;
  UStack_1e8._0_8_ = unaff_d9;
  UStack_1e8._8_8_ = unaff_d10;
  uStack_1d8 = unaff_d11;
  auStack_1c0._0_8_ = unaff_d14;
  auStack_1c0._8_8_ = unaff_d15;
  pUStack_1b0 = pUVar11;
  pUStack_1ac = unaff_r10;
  pUStack_1a8 = unaff_r11;
  pUStack_1a0 = pUVar24;
  if ((extraout_r1_00 != (UISliderStorage *)0x0 && pUVar14 != (UISliderStorage *)0x0) &&
     (__this_24 = UIDragGrid::GetElements((UIDragGrid *)pUVar14,(void *)0x0),
     pUStack_2c4 = __this_24, __this_24 != (UISliderStorage *)0x0)) {
    unaff_d8._0_4_ = pvStack_190;
    pUVar24 = (UISliderStorage *)0x0;
    uStack_2b0 = FloatVectorMult(unaff_d8,0x41f0000041f00000,2,0x20);
    in_q6 = (undefined1  [16])0x0;
    uStack_2b8 = FloatVectorMult(unaff_d8,0x4188000041880000,2,0x20);
    uStack_2a0 = CONCAT44(pUVar10,pUVar10);
    uStack_2a8 = CONCAT44(pUVar21,pUVar21);
    uVar40 = FloatVectorMult(unaff_d8,0x41b0000041b00000,2,0x20);
    uVar40 = FPToFixed(uVar40,0,0,3,0x20);
    UStack_2d0 = (UnityEngine_Vector2)FixedToFP(uVar40,0,0,0,0x20);
    while( true ) {
      __this_24 = pUStack_2c4;
      func_0x00e97d5c((UISliderStorage *)&pvStack_1f8,0x14,pUStack_2c4);
      iVar27 = (*(code *)*puStack_1f4)(pvStack_1f8);
      if (iVar27 <= (int)pUVar24) {
        return;
      }
      func_0x00e97d5c((UISliderStorage *)&pvStack_1f8,0x1f,__this_24);
      unaff_r11 = (UIImage *)(*(code *)*puStack_1f4)(pvStack_1f8,pUVar24);
      pUVar10 = (UISliderStorage *)&pvStack_1f8;
      if (unaff_r11 == (UIImage *)0x0) break;
      uVar40 = FixedToFP(CONCAT44(extraout_s1_17,pUVar13->m_IconWidth),0,0,0,0x20);
      iVar38 = pUVar13->m_IconShadowWidth;
      uVar40 = FloatVectorMult(uVar40,unaff_d8,2,0x20);
      iVar39 = pUVar13->m_IconShadowHeight;
      pUVar21 = (UISliderStorage *)(unaff_r11->m_Rect).m_YMin;
      uVar40 = FPToFixed(uVar40,0,0,3,0x20);
      uVar42 = FixedToFP(CONCAT44(extraout_s3_12,pUVar13->m_IconHeight),0,0,0,0x20);
      iVar9 = (3 - (int)pUVar24 / 3) * pUVar13->m_colSpacing;
      __this_24 = (UISliderStorage *)((int)pUVar24 % 3 + 1);
      iVar27 = (int)__this_24 * pUVar13->m_rowSpacing;
      uVar43 = FloatVectorMult(uVar42,unaff_d8,2,0x20);
      uVar44 = FixedToFP(CONCAT44(iVar9,iVar9),0,0,0,0x20);
      uVar42 = FixedToFP(uVar40,0,0,0,0x20);
      pUVar14 = (UISliderStorage *)uVar42;
      uVar43 = FPToFixed(uVar43,0,0,3,0x20);
      uVar41 = FixedToFP(CONCAT44(iVar27,iVar27),0,0,0,0x20);
      uVar44 = FloatVectorMult(uVar44,unaff_d8,2,0x20);
      unaff_d10 = FixedToFP(uVar43,0,0,0,0x20);
      uVar41 = FloatVectorMult(uVar41,unaff_d8,2,0x20);
      iVar27 = ((int)pUVar24 % 3) * (int)uVar40;
      uVar40 = FixedToFP(CONCAT44(iVar27,iVar27),0,0,0,0x20);
      uVar40 = FloatVectorAdd(uStack_2a8,uVar40,2);
      uVar40 = FloatVectorAdd(uVar40,uVar41,2);
      uVar40 = FPToFixed(uVar40,0,0,3,0x20);
      unaff_d11 = FixedToFP(uVar40,0,0,0,0x20);
      iVar27 = (int)uVar43 * (2 - (int)pUVar24 / 3);
      pUVar36 = (UISliderStorage *)unaff_d11;
      pUStack_28c = (UISliderStorage *)unaff_r11->m_Id;
      uVar40 = FixedToFP(CONCAT44(iVar27,iVar27),0,0,0,0x20);
      pUStack_284 = (UIImage *)(unaff_r11->m_Rect).m_XMin;
      pUStack_294 = unaff_r11->m_Parent;
      uVar40 = FloatVectorAdd(uStack_2a0,uVar40,2);
      pUStack_288 = (UINumeric *)(unaff_r11->m_ClipRect).m_Width;
      uStack_2ec = 0;
      uVar40 = FloatVectorAdd(uVar40,uVar44,2);
      uStack_208 = in_q6._0_8_;
      uStack_200 = in_q6._8_8_;
      fVar34 = (float)unaff_d10;
      uVar40 = FPToFixed(uVar40,0,0,3,0x20);
      unaff_d9 = FixedToFP(uVar40,0,0,0,0x20);
      pUVar13 = (UISliderStorage *)unaff_d9;
      __this_13.m_Width = (float)(int)uVar43;
      __this_13.m_XMin = (float)(int)uVar42;
      __this_13.m_YMin = (float)(int)((ulonglong)uVar42 >> 0x20);
      __this_13.m_Height = (float)((ulonglong)uVar43 >> 0x20);
      pUStack_2f0 = (UISliderStorage *)fVar34;
      pUStack_290 = pUVar24;
      UnityEngine.Rect::_ctor(__this_13,left,top,width,height,&uStack_208);
      uVar40 = FixedToFP(CONCAT44(unaff_d15.y,iVar39),0,0,0,0x20);
      uVar42 = FixedToFP(CONCAT44(SUB84(unaff_d14,4),iVar38),0,0,0,0x20);
      unaff_d15 = (UnityEngine_Vector2)FloatVectorMult(uVar40,unaff_d8,2,0x20);
      unaff_d14 = FloatVectorMult(uVar42,unaff_d8,2,0x20);
      pUVar24 = pUVar14;
      pUVar10 = pUVar36;
      if (pUVar21 == (UISliderStorage *)0x0) break;
      __this_24 = (UISliderStorage *)0x0;
      pUStack_2f0 = (UISliderStorage *)uStack_200._4_4_;
      pUVar29 = (UISliderStorage *)0x0;
      uStack_2ec = 0;
      value.m_YMin = (float)extraout_s1_18;
      value.m_XMin = (float)extraout_s0_07;
      value.m_Width = (float)extraout_s2_12;
      value.m_Height = extraout_s3_13;
      pUStack_298 = pUVar21;
      UIImage::set_Rect((UIImage *)pUVar21,value,(void *)uStack_208);
      uStack_2ec = 0;
      uStack_218 = in_q6._0_8_;
      uStack_210 = in_q6._8_8_;
      __this_14.m_YMin = (float)extraout_s1_19;
      __this_14.m_XMin = (float)extraout_s0_08;
      __this_14.m_Width = (float)extraout_s2_13;
      __this_14.m_Height = extraout_s3_14;
      pUStack_2f0 = (UISliderStorage *)fVar34;
      UnityEngine.Rect::_ctor(__this_14,left_00,top_00,width_00,height_00,&uStack_218);
      pUVar21 = pUVar29;
      if (pUStack_294 == (UISliderStorage *)0x0) break;
      __this_24 = uStack_210._4_4_;
      pUStack_2f0 = uStack_210._4_4_;
      uStack_2ec = 0;
      value_00.m_YMin = (float)extraout_s1_20;
      value_00.m_XMin = (float)extraout_s0_09;
      value_00.m_Width = (float)extraout_s2_14;
      value_00.m_Height = extraout_s3_15;
      UIControl::set_Rect((UIControl *)pUStack_294,value_00,(void *)uStack_218);
      uStack_2ec = 0;
      uStack_228 = in_q6._0_8_;
      uStack_220 = in_q6._8_8_;
      __this_15.m_YMin = (float)extraout_s1_21;
      __this_15.m_XMin = (float)extraout_s0_10;
      __this_15.m_Width = (float)extraout_s2_15;
      __this_15.m_Height = extraout_s3_16;
      pUStack_2f0 = (UISliderStorage *)fVar34;
      UnityEngine.Rect::_ctor(__this_15,left_01,top_01,width_01,height_01,&uStack_228);
      if (pUStack_284 == (UIImage *)0x0) break;
      __this_24 = uStack_220._4_4_;
      pUStack_2f0 = uStack_220._4_4_;
      uStack_2ec = 0;
      value_01.m_YMin = (float)extraout_s1_22;
      value_01.m_XMin = (float)extraout_s0_11;
      value_01.m_Width = (float)extraout_s2_16;
      value_01.m_Height = extraout_s3_17;
      UIImage::set_Rect(pUStack_284,value_01,(void *)uStack_228);
      uVar40 = FloatVectorSub(unaff_d11,uStack_2b8,2,0x20);
      uVar42 = FloatVectorSub(unaff_d9,uStack_2b0,2,0x20);
      uStack_2ec = 0;
      uStack_238 = in_q6._0_8_;
      uStack_230 = in_q6._8_8_;
      __this_16.m_Width = (float)(int)uVar42;
      __this_16.m_XMin = (float)(int)uVar40;
      __this_16.m_YMin = (float)(int)((ulonglong)uVar40 >> 0x20);
      __this_16.m_Height = (float)((ulonglong)uVar42 >> 0x20);
      pUStack_2f0 = (UISliderStorage *)fVar34;
      UnityEngine.Rect::_ctor(__this_16,left_02,top_02,width_02,height_02,&uStack_238);
      if (pUStack_288 == (UINumeric *)0x0) break;
      __this_24 = uStack_230._4_4_;
      pUStack_2f0 = uStack_230._4_4_;
      value_02.m_YMin = (float)extraout_s1_23;
      value_02.m_XMin = (float)extraout_s0_12;
      value_02.m_Width = (float)extraout_s2_17;
      value_02.m_Height = extraout_s3_18;
      UINumeric::set_Rect(pUStack_288,value_02,(void *)uStack_238);
      uStack_2ec = 0;
      uStack_248 = in_q6._0_8_;
      uStack_240 = in_q6._8_8_;
      __this_17.m_YMin = (float)extraout_s1_24;
      __this_17.m_XMin = (float)extraout_s0_13;
      __this_17.m_Width = (float)extraout_s2_18;
      __this_17.m_Height = extraout_s3_19;
      pUStack_2f0 = (UISliderStorage *)fVar34;
      pUStack_294 = pUVar13;
      UnityEngine.Rect::_ctor(__this_17,left_03,top_03,width_03,height_03,&uStack_248);
      pUVar29 = pUStack_28c;
      pUVar21 = pUVar36;
      pUVar13 = pUVar14;
      if (pUStack_28c == (UISliderStorage *)0x0) break;
      pUStack_2f0 = (UISliderStorage *)uStack_240._4_4_;
      uStack_2ec = 0;
      value_03.m_YMin = (float)extraout_s1_25;
      value_03.m_XMin = (float)extraout_s0_14;
      value_03.m_Width = (float)extraout_s2_19;
      value_03.m_Height = extraout_s3_20;
      UIImage::set_Rect((UIImage *)pUStack_28c,value_03,(void *)uStack_248);
      __this_24 = (UISliderStorage *)&(unaff_r11->m_Rect).m_Height;
      __this_18.m_YMin = (float)extraout_s1_26;
      __this_18.m_XMin = (float)extraout_s0_15;
      __this_18.m_Width = (float)extraout_s2_20;
      __this_18.m_Height = extraout_s3_21;
      fVar35 = UnityEngine.Rect::get_width(__this_18,__this_24);
      unaff_d9._4_4_ = extraout_r0_11;
      unaff_d9._0_4_ = extraout_r0_11;
      __this_19.m_YMin = (float)extraout_s1_27;
      __this_19.m_XMin = fVar35;
      __this_19.m_Width = (float)extraout_s2_21;
      __this_19.m_Height = extraout_s3_22;
      UnityEngine.Rect::get_height(__this_19,__this_24);
      UVar1 = (UnityEngine_Vector2)FloatVectorMult(unaff_d9,unaff_d8,2,0x20);
      uVar40 = FloatVectorMult(CONCAT44(extraout_r0_12,extraout_r0_12),unaff_d8,2,0x20);
      uStack_24c = 0;
      pvStack_250 = (void *)0x0;
      UnityEngine.Vector2::_ctor
                (UVar1,(float)uVar40,(float)((ulonglong)uVar40 >> 0x20),&pvStack_250);
      UVar2.y = extraout_s1_28;
      UVar2.x = extraout_s0_16;
      UIImage::SetSize((UIImage *)pUVar29,UVar2,pvStack_250);
      pUVar10 = pUStack_2bc;
      pUVar24 = pUVar29;
      if (((void *)pUStack_2bc->m_FingerId == (void *)0x0) ||
         (pUVar15 = *(UIControl **)(pUStack_2bc->m_FingerId + 0x54), pUVar24 = pUVar36,
         pUVar15 == (UIControl *)0x0)) break;
      pUVar21 = (UISliderStorage *)UIControl::get_Id(pUVar15,(void *)0x0);
      pUVar13 = pUStack_2c0;
      if (pUStack_290 == pUVar21) {
        pUVar21 = pUVar14;
        if ((void *)pUVar10->m_FingerId == (void *)0x0) break;
        unaff_r11 = (UIImage *)0x0;
        __this_24 = *(UISliderStorage **)(pUVar10->m_FingerId + 0x54);
        uStack_2ec = 0;
        uStack_260 = in_q6._0_8_;
        uStack_258 = in_q6._8_8_;
        __this_20.m_YMin = (float)extraout_s1_29;
        __this_20.m_XMin = (float)extraout_s0_17;
        __this_20.m_Width = (float)extraout_s2_22;
        __this_20.m_Height = extraout_s3_23;
        pUStack_2f0 = (UISliderStorage *)fVar34;
        UnityEngine.Rect::_ctor(__this_20,left_04,top_04,width_04,height_04,&uStack_260);
        if (__this_24 == (UISliderStorage *)0x0) break;
        pUStack_2f0 = (UISliderStorage *)uStack_258._4_4_;
        uStack_2ec = 0;
        value_04.m_YMin = (float)extraout_s1_30;
        value_04.m_XMin = (float)extraout_s0_18;
        value_04.m_Width = (float)extraout_s2_23;
        value_04.m_Height = extraout_s3_24;
        UIImage::set_Rect((UIImage *)__this_24,value_04,(void *)uStack_260);
        if ((void *)pUVar10->m_FingerId == (void *)0x0) break;
        __this_24 = *(UISliderStorage **)(pUVar10->m_FingerId + 0x54);
        uStack_264 = 0;
        pvStack_268 = (void *)0x0;
        __this_00.y = extraout_s1_31;
        __this_00.x = extraout_s0_19;
        UnityEngine.Vector2::_ctor(__this_00,x_00,y_00,&pvStack_268);
        if (__this_24 == (UISliderStorage *)0x0) break;
        size.y = extraout_s1_32;
        size.x = extraout_s0_20;
        UIImage::SetSize((UIImage *)__this_24,size,pvStack_268);
        if ((void *)pUVar10->m_FingerId == (void *)0x0) break;
        __this_25 = *(UIControlVisible **)(pUVar10->m_FingerId + 0x54);
        pUVar10 = (UISliderStorage *)0x0;
        if (__this_25 == (UIControlVisible *)0x0) break;
        pUStack_2f0 = (UISliderStorage *)(pUVar13->m_showRect).m_Height;
        uStack_2ec = 0;
        clip_rect.m_YMin = (float)extraout_s1_33;
        clip_rect.m_XMin = (float)extraout_s0_21;
        clip_rect.m_Width = (float)extraout_s2_24;
        clip_rect.m_Height = extraout_s3_25;
        UIControlVisible::SetClip(__this_25,clip_rect,(UIImage *)(pUVar13->m_showRect).m_XMin);
      }
      UVar1 = (UnityEngine_Vector2)FPToFixed(unaff_d15,0,0,3,0x20);
      uStack_26c = 0;
      uVar3 = FPToFixed(unaff_d14,0,0,3,0x20);
      pvStack_270 = (void *)0x0;
      UnityEngine.Vector2::_ctor(UVar1,(float)uVar3,(float)(uVar3 >> 0x20),&pvStack_270);
      pUVar21 = pUStack_298;
      size_00.y = extraout_s1_10;
      size_00.x = extraout_s0_00;
      UIImage::SetSize((UIImage *)pUStack_298,size_00,pvStack_270);
      UVar2 = (UnityEngine_Vector2)FixedToFP((uVar3 << 0x20) + (uVar3 & 0xffffffff),0,0,0,0x20);
      uVar40 = FixedToFP(((longlong)UVar1 << 0x20) + (ulonglong)(uint)UVar1.x,0,0,0,0x20);
      uStack_274 = 0;
      pvStack_278 = (void *)0x0;
      UnityEngine.Vector2::_ctor
                (UVar2,(float)uVar40,(float)((ulonglong)uVar40 >> 0x20),&pvStack_278);
      __this_22 = pUStack_284;
      size_01.y = extraout_s1_11;
      size_01.x = extraout_s0_01;
      UIImage::SetSize(pUStack_284,size_01,pvStack_278);
      uStack_27c = 0;
      pvStack_280 = (void *)0x0;
      UnityEngine.Vector2::_ctor(UStack_2d0,x,y,&pvStack_280);
      __this_21 = pUStack_288;
      pUStack_2f0 = (UISliderStorage *)0x0;
      size_02.y = extraout_s1_12;
      size_02.x = extraout_s0_02;
      UIControlVisible::SetSpriteSize((UIControlVisible *)pUStack_288,0,size_02,pvStack_280);
      pUStack_2f0 = (UISliderStorage *)(pUVar13->m_showRect).m_Height;
      uStack_2ec = 0;
      clip_rect_00.m_YMin = (float)extraout_s1_13;
      clip_rect_00.m_XMin = (float)extraout_s0_03;
      clip_rect_00.m_Width = (float)extraout_s2_08;
      clip_rect_00.m_Height = extraout_s3_08;
      UIControlVisible::SetClip
                ((UIControlVisible *)pUVar21,clip_rect_00,(UIImage *)(pUVar13->m_showRect).m_XMin);
      pUStack_2f0 = (UISliderStorage *)(pUVar13->m_showRect).m_Height;
      uStack_2ec = 0;
      clip_rect_01.m_YMin = (float)extraout_s1_14;
      clip_rect_01.m_XMin = (float)extraout_s0_04;
      clip_rect_01.m_Width = (float)extraout_s2_09;
      clip_rect_01.m_Height = extraout_s3_09;
      UIControlVisible::SetClip
                ((UIControlVisible *)__this_22,clip_rect_01,(UIImage *)(pUVar13->m_showRect).m_XMin)
      ;
      pUStack_2f0 = (UISliderStorage *)(pUVar13->m_showRect).m_Height;
      uStack_2ec = 0;
      clip_rect_02.m_YMin = (float)extraout_s1_15;
      clip_rect_02.m_XMin = (float)extraout_s0_05;
      clip_rect_02.m_Width = (float)extraout_s2_10;
      clip_rect_02.m_Height = extraout_s3_10;
      UIControlVisible::SetClip
                ((UIControlVisible *)pUStack_28c,clip_rect_02,
                 (UIImage *)(pUVar13->m_showRect).m_XMin);
      pUStack_2f0 = (UISliderStorage *)(pUVar13->m_showRect).m_Height;
      uStack_2ec = 0;
      clip_rect_03.m_YMin = (float)extraout_s1_16;
      clip_rect_03.m_XMin = (float)extraout_s0_06;
      clip_rect_03.m_Width = (float)extraout_s2_11;
      clip_rect_03.m_Height = extraout_s3_11;
      UIControlVisible::SetClip
                ((UIControlVisible *)__this_21,clip_rect_03,(UIImage *)(pUVar13->m_showRect).m_XMin)
      ;
      pUVar24 = (UISliderStorage *)((int)&pUStack_290->klass + 1);
    }
  }
  uVar40 = func_0x00e899f0();
  iVar9 = (int)((ulonglong)uVar40 >> 0x20);
  iVar27 = (int)uVar40;
  uStack_2f4 = 0x9b31d;
  _pvStack_318 = unaff_d8;
  pUStack_310 = pUVar21;
  pUStack_30c = pUVar13;
  pUStack_308 = unaff_r11;
  pUStack_304 = __this_24;
  pUStack_300 = pUVar24;
  pUStack_2fc = pUVar10;
  ppvStack_2f8 = &pvStack_198;
  if (*(int *)(iVar27 + 0x88) != 0) {
    func_0x00e97d5c(&uStack_320,0x14);
    iVar38 = (*(code *)*puStack_31c)(uStack_320);
    if (iVar38 == 0) {
      if (*(int *)(iVar27 + 0x88) != 0) {
        func_0x00e97d5c(&uStack_320,0x16);
        (*(code *)*puStack_31c)(uStack_320,iVar9);
        return;
      }
    }
    else {
      iVar38 = extraout_r2_00;
      if (iVar9 != 0) {
        iVar38 = *(int *)(iVar27 + 0x88);
      }
      if (iVar9 != 0 && iVar38 != 0) {
        unaff_d8._0_4_ = *(void **)(iVar9 + 0x40);
        func_0x00e97d5c(&uStack_320,0x14);
        __this_24 = (UISliderStorage *)(*(code *)*puStack_31c)(uStack_320);
        if (*(int *)(iVar27 + 0x88) != 0) {
          func_0x00e97d5c(&uStack_320,0x1f);
          iVar39 = (*(code *)*puStack_31c)(uStack_320,0);
          iVar38 = extraout_r2_01;
          if (iVar39 != 0) {
            iVar38 = *(int *)(iVar27 + 0x88);
          }
          if (iVar39 != 0 && iVar38 != 0) {
            if ((float)(void *)unaff_d8 <= *(float *)(iVar39 + 0x40)) {
              func_0x00e97d5c(&uStack_320,0x1d);
              __this_24 = (UISliderStorage *)0x0;
              pcVar20 = (code *)*puStack_31c;
              goto LAB_0009b47e;
            }
            pUVar21 = (UISliderStorage *)((int)&__this_24[-1].m_selectPanel + 3);
            func_0x00e97d5c(&uStack_320,0x1f);
            iVar38 = (*(code *)*puStack_31c)(uStack_320,pUVar21);
            if (iVar38 != 0) {
              if (*(float *)(iVar38 + 0x40) <= (float)(void *)unaff_d8) {
                if (*(int *)(iVar27 + 0x88) != 0) {
                  func_0x00e97d5c(&uStack_320,0x1d);
                  pcVar20 = (code *)*puStack_31c;
                  goto LAB_0009b47e;
                }
              }
              else {
                if ((int)pUVar21 < 2) {
                  __this_24 = (UISliderStorage *)0x0;
                }
                else {
                  pUVar24 = (UISliderStorage *)0x0;
                  pUVar10 = pUVar21;
                  do {
                    if (*(int *)(iVar27 + 0x88) == 0) goto LAB_0009b490;
                    __this_24 = (UISliderStorage *)((int)pUVar21 / 2);
                    func_0x00e97d5c(&uStack_320,0x1f);
                    iVar38 = (*(code *)*puStack_31c)(uStack_320,__this_24);
                    if (iVar38 == 0) goto LAB_0009b490;
                    if ((float)(void *)unaff_d8 == *(float *)(iVar38 + 0x40)) break;
                    if (NAN((float)(void *)unaff_d8) || NAN(*(float *)(iVar38 + 0x40))) {
                      pUVar10 = __this_24;
                    }
                    else {
                      pUVar24 = __this_24;
                    }
                    __this_24 = pUVar24;
                    pUVar21 = (UISliderStorage *)((int)&pUVar10->klass + (int)&__this_24->klass);
                    pUVar24 = __this_24;
                  } while (1 < (int)pUVar10 - (int)__this_24);
                }
                if (*(int *)(iVar27 + 0x88) != 0) {
                  func_0x00e97d5c(&uStack_320,0x1d);
                  __this_24 = (UISliderStorage *)((int)&__this_24->klass + 1);
                  pcVar20 = (code *)*puStack_31c;
LAB_0009b47e:
                  (*pcVar20)(uStack_320,__this_24,iVar9);
                  return;
                }
              }
            }
          }
        }
      }
    }
  }
LAB_0009b490:
  uVar40 = func_0x00e899f0();
  uStack_3e8 = (undefined4)((ulonglong)uVar40 >> 0x20);
  iStack_324 = 0x9b495;
  ppppvStack_394 = &pppvStack_328;
  uStack_360 = in_q6._0_8_;
  uStack_358 = in_q6._8_8_;
  puStack_38c = auStack_3f0;
  uVar7 = 0x141c7b8;
  uVar28 = (uint)bRam0141c7b8;
  puStack_39c = PTR____gxx_personality_sj0_0127c070;
  puStack_398 = &UNK_012584a8;
  puStack_390 = &UNK_0009b5ff;
  uStack_380 = unaff_d8;
  UStack_378._0_8_ = unaff_d9;
  UStack_378._8_8_ = unaff_d10;
  uStack_368 = unaff_d11;
  auStack_350._0_8_ = unaff_d14;
  auStack_350._8_8_ = unaff_d15;
  pUStack_340 = pUVar21;
  iStack_33c = iVar9;
  iStack_338 = iVar27;
  pUStack_334 = __this_24;
  pUStack_330 = pUVar24;
  pUStack_32c = pUVar10;
  pppvStack_328 = &ppvStack_2f8;
  func_0x00e0bfbc(auStack_3b4);
  if (uVar28 == 0) {
    uVar28 = 0xffffffff;
    uStack_3b0 = 0xffffffff;
    uVar16 = func_0x00e8e7f8(0x483);
    *(undefined4 *)PTR_DAT_0127d200 = uVar16;
    uStack_3b0 = 0xffffffff;
    uVar16 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar16;
    uStack_3b0 = 0xffffffff;
    uVar16 = func_0x00e8e864(0x80000296);
    *(undefined4 *)PTR_DAT_0127d2d4 = uVar16;
    uStack_3b0 = 0xffffffff;
    uVar16 = func_0x00e8e864(0x80000297);
    *(undefined4 *)PTR_DAT_0127d1b4 = uVar16;
    uStack_3b0 = 0xffffffff;
    uVar16 = func_0x00e8e864(0x80000298);
    *(undefined4 *)PTR_DAT_0127d168 = uVar16;
    bRam0141c7b8 = 1;
  }
  uStack_3c8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_3c4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_3c0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_3cc = 0;
  pvVar19 = *(void **)((int)uVar40 + 0x84);
  if (pvVar19 == (void *)0x0) {
    uStack_3b0 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    uStack_3b0 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_3cc,pvVar19);
    puStack_3e0 = (undefined4 *)PTR_DAT_0127d168;
    puStack_3e4 = (undefined4 *)PTR_DAT_0127d1b4;
    while( true ) {
      uStack_3b0 = 3;
      bVar6 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_3cc,(void *)*puStack_3e0);
      if (!bVar6) break;
      uStack_3b0 = 4;
      pUVar8 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                         (&uStack_3cc,(void *)*puStack_3e4);
      if (pUVar8 == (UnityEngine_GUILayoutEntry *)0x0) {
        uStack_3b0 = 1;
        pUVar8 = (UnityEngine_GUILayoutEntry *)func_0x00e899f0();
      }
      uStack_3b0 = 2;
      UIControl::set_Enable((UIControl *)pUVar8,SUB41(uStack_3e8,0),(void *)0x0);
    }
    pUVar21 = (UISliderStorage *)0x0;
    uVar7 = 1;
    uVar28 = 0xffffffff;
    uStack_3dc = uStack_3cc;
    uStack_3d8 = uStack_3c8;
    uStack_3d4 = uStack_3c4;
    uStack_3d0 = uStack_3c0;
    uStack_3b0 = 0xffffffff;
    iVar38 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d200);
    if (iVar38 != 0) {
      uStack_3b0 = 0xffffffff;
      func_0x00e97d9c(&uStack_3bc,0,*(undefined4 *)PTR_DAT_0127c314);
      uStack_3b0 = 0xffffffff;
      (*(code *)*puStack_3b8)(uStack_3bc);
      func_0x00e0bfa4(auStack_3b4);
      return;
    }
  }
  uStack_3b0 = uVar28;
  func_0x00e899f0();
  uStack_3b0 = 0xffffffff;
  func_0x00085808(pUVar21);
  uStack_3b0 = 0xffffffff;
  func_0x00e0bfa0();
  pUStack_488 = (UIPanelX *)(iStack_324 << 8);
  uStack_3f4 = 0x9b6d1;
  pvStack_3f8 = pvStack_318;
  puStack_3fc = puStack_31c;
  uStack_404 = uStack_320;
  ppvStack_464 = &pvStack_3f8;
  uStack_430 = in_q6._0_8_;
  uStack_428 = in_q6._8_8_;
  puStack_45c = (undefined1 *)&puStack_4c0;
  uVar16 = 0x141c7bc;
  piVar25 = (int *)(uint)bRam0141c7bc;
  puStack_46c = PTR____gxx_personality_sj0_0127c070;
  puStack_468 = &UNK_012584bc;
  puStack_460 = &UNK_0009b841;
  uStack_450 = unaff_d8;
  UStack_448._0_8_ = unaff_d9;
  UStack_448._8_8_ = unaff_d10;
  uStack_438 = unaff_d11;
  auStack_420._0_8_ = unaff_d14;
  auStack_420._8_8_ = unaff_d15;
  pUStack_410 = pUVar21;
  iStack_40c = iVar9;
  iStack_408 = iVar27;
  uStack_400 = uVar7;
  func_0x00e0bfbc(auStack_484);
  if (piVar25 == (int *)0x0) {
    piVar25 = (int *)0xffffffff;
    puStack_480 = (undefined4 *)0xffffffff;
    uVar7 = func_0x00e8e7f8(0x483);
    *(undefined4 *)PTR_DAT_0127d200 = uVar7;
    puStack_480 = (undefined4 *)0xffffffff;
    uVar7 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar7;
    puStack_480 = (undefined4 *)0xffffffff;
    uVar7 = func_0x00e8e864(0x80000296);
    *(undefined4 *)PTR_DAT_0127d2d4 = uVar7;
    puStack_480 = (undefined4 *)0xffffffff;
    uVar7 = func_0x00e8e864(0x80000297);
    *(undefined4 *)PTR_DAT_0127d1b4 = uVar7;
    puStack_480 = (undefined4 *)0xffffffff;
    uVar7 = func_0x00e8e864(0x80000298);
    *(undefined4 *)PTR_DAT_0127d168 = uVar7;
    bRam0141c7bc = 1;
  }
  uStack_49c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_498 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_494 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  puStack_4a0 = (undefined4 *)0x0;
  puVar23 = puStack_31c;
  if ((void *)pUStack_488[2].m_Id == (void *)0x0) {
LAB_0009b934:
    puStack_480 = (undefined4 *)0xffffffff;
    func_0x00e899f0();
LAB_0009b93e:
    puStack_480 = puVar23;
    func_0x00e899f0();
    puStack_480 = (undefined4 *)0xffffffff;
    func_0x00085808(pUVar21);
  }
  else {
    puStack_480 = (undefined4 *)0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&puStack_4a0,(void *)pUStack_488[2].m_Id)
    ;
    puStack_4b4 = (undefined4 *)PTR_DAT_0127d168;
    puStack_4b8 = (undefined4 *)PTR_DAT_0127d1b4;
    while( true ) {
      puStack_480 = (undefined4 *)0x3;
      bVar6 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&puStack_4a0,(void *)*puStack_4b4);
      if (!bVar6) break;
      puStack_480 = (undefined4 *)0x4;
      __this_26 = (UISliderStorage_UIDragPanel *)
                  System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                            (&puStack_4a0,(void *)*puStack_4b8);
      if (__this_26 == (UISliderStorage_UIDragPanel *)0x0) {
        puStack_480 = (undefined4 *)0x1;
        __this_26 = (UISliderStorage_UIDragPanel *)func_0x00e899f0();
      }
      puStack_480 = (undefined4 *)0x2;
      UISliderStorage.UIDragPanel::Clear(__this_26,(void *)0x2);
    }
    pUVar21 = (UISliderStorage *)0x0;
    piVar25 = (int *)0x1;
    puVar23 = (undefined4 *)0xffffffff;
    puStack_4b0 = puStack_4a0;
    uStack_4ac = uStack_49c;
    uStack_4a8 = uStack_498;
    uStack_4a4 = uStack_494;
    puStack_480 = (undefined4 *)0xffffffff;
    iVar38 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d200);
    if (iVar38 == 0) goto LAB_0009b93e;
    puStack_480 = (undefined4 *)0xffffffff;
    func_0x00e97d9c(&uStack_490,0,*(undefined4 *)PTR_DAT_0127c314);
    puStack_480 = (undefined4 *)0xffffffff;
    (*(code *)*puStack_48c)(uStack_490);
    uVar16 = 1;
    if (pUStack_488[2].m_Rect.m_XMin == 0.0) goto LAB_0009b934;
    uVar16 = 0xffffffff;
    puStack_480 = (undefined4 *)0xffffffff;
    func_0x00e97d5c(&uStack_490,0x17);
    puStack_480 = (undefined4 *)0xffffffff;
    (*(code *)*puStack_48c)(uStack_490);
    if (pUStack_488[2].m_Id != 0) {
      puStack_480 = (undefined4 *)0xffffffff;
      func_0x00e97d5c(&uStack_490,0x17);
      puStack_480 = (undefined4 *)0xffffffff;
      (*(code *)*puStack_48c)(uStack_490);
      puStack_480 = (undefined4 *)0xffffffff;
      UIPanelX::Clear(pUStack_488,method_00);
      func_0x00e0bfa4(auStack_484);
      return;
    }
  }
  puStack_480 = (undefined4 *)uVar16;
  func_0x00e899f0();
  puStack_480 = (undefined4 *)0xffffffff;
  pUStack_57c = (UIPanelX *)func_0x00e0bfa0();
  puVar26 = puStack_4b0;
  pvVar19 = (void *)*piVar25;
  iStack_4d0 = piVar25[2];
  iStack_4c8 = piVar25[3];
  puVar22 = (undefined4 *)(piVar25[1] << 4);
  iStack_4d4 = piVar25[1] << 8;
  uStack_4c4 = 0x9b961;
  piStack_558 = &iStack_4c8;
  uStack_500 = in_q6._0_8_;
  uStack_4f8 = in_q6._8_8_;
  puStack_550 = auStackY_6d0 + 0x70;
  iStack_524 = *(int *)PTR____stack_chk_guard_0127c00c;
  puStack_528 = puStack_4b0;
  puStack_52c = puStack_4b4;
  puStack_538 = puStack_4c0;
  uStack_534 = uStack_4bc;
  puStack_530 = puStack_4b8;
  uVar7 = 0x141c7c0;
  pcVar20 = (code *)(uint)bRam0141c7c0;
  puStack_560 = PTR____gxx_personality_sj0_0127c070;
  puStack_55c = &UNK_012584d0;
  puStack_554 = &UNK_0009bf07;
  pvStack_544 = pvVar19;
  puStack_540 = extraout_r2_02;
  puStack_53c = puVar22;
  uStack_520 = unaff_d8;
  UStack_518._0_8_ = unaff_d9;
  UStack_518._8_8_ = unaff_d10;
  uStack_508 = unaff_d11;
  auStack_4f0._0_8_ = unaff_d14;
  auStack_4f0._8_8_ = unaff_d15;
  pUStack_4e0 = pUVar21;
  iStack_4dc = iVar9;
  iStack_4d8 = iVar27;
  puStack_4cc = puVar23;
  func_0x00e0bfbc(auStack_578);
  fVar34 = extraout_s0_22;
  fVar35 = extraout_s1_34;
  x_01 = extraout_s2_25;
  y_01 = extraout_s3_26;
  if (pcVar20 == (code *)0x0) {
    pcVar20 = (code *)0xffffffff;
    pcStack_574 = (code *)0xffffffff;
    uVar16 = func_0x00e8e7f8(0x483);
    *(undefined4 *)PTR_DAT_0127d200 = uVar16;
    pcStack_574 = (code *)0xffffffff;
    uVar16 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar16;
    pcStack_574 = (code *)0xffffffff;
    uVar16 = func_0x00e8e864(0x80000296);
    *(undefined4 *)PTR_DAT_0127d2d4 = uVar16;
    pcStack_574 = (code *)0xffffffff;
    uVar16 = func_0x00e8e864(0x80000297);
    *(undefined4 *)PTR_DAT_0127d1b4 = uVar16;
    pcStack_574 = (code *)0xffffffff;
    uVar16 = func_0x00e8e864(0x80000298);
    *(undefined4 *)PTR_DAT_0127d168 = uVar16;
    bRam0141c7c0 = 1;
    fVar34 = extraout_s0_23;
    fVar35 = extraout_s1_35;
    x_01 = extraout_s2_26;
    y_01 = extraout_s3_27;
  }
  uStack_5d8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_5d4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_5d0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_5a8 = 0;
  uStack_5ac = 0;
  uStack_5bc = 0;
  uStack_5cc = 0;
  uStack_5dc = 0;
  uStack_5c8 = uStack_5d8;
  uStack_5c4 = uStack_5d4;
  uStack_5c0 = uStack_5d0;
  uStack_5b8 = uStack_5d8;
  uStack_5b4 = uStack_5d4;
  uStack_5b0 = uStack_5d0;
  if (puVar26 == (undefined4 *)0x0) {
    puVar26 = (undefined4 *)0xffffffff;
    pcStack_574 = (code *)0xffffffff;
    func_0x00e97d5c(&uStack_584,4,pUStack_57c);
    pcVar20 = *(code **)pcStack_580;
    pcStack_574 = (code *)0xffffffff;
    iVar27 = (*pcVar20)(uStack_584,extraout_r2_02,puVar22);
    if (iVar27 == 1) {
      pUStack_57c[1].klass = pvVar19;
      pUStack_57c[1].monitor = extraout_r2_02;
      pUStack_57c[1].m_Parent = puVar22;
    }
  }
  else {
    if (pvVar19 != pUStack_57c[1].klass) goto LAB_0009c0f6;
    if (puVar26 == (undefined4 *)0x3) {
      *(undefined1 *)&pUStack_57c[2].m_Rect.m_YMin = 0;
      pUStack_57c[1].klass = (void *)0xffffffff;
      pvStack_5e8 = (void *)0x0;
      pvStack_5ec = (void *)0x0;
      pcStack_574 = (code *)0xffffffff;
      __this_01.y = fVar35;
      __this_01.x = fVar34;
      UnityEngine.Vector2::_ctor(__this_01,x_01,y_01,&pvStack_5ec);
      pUStack_57c[1].monitor = pvStack_5ec;
      pUStack_57c[1].m_Parent = pvStack_5e8;
    }
    else if ((puVar26 == (undefined4 *)0x1) && (*(char *)&pUStack_57c[2].m_Rect.m_YMin == '\0')) {
      puVar26 = (undefined4 *)0xffffffff;
      pcStack_574 = (code *)0xffffffff;
      a.y = fVar35;
      a.x = fVar34;
      b.y = y_01;
      b.x = x_01;
      in_stack_fffff9a0 = extraout_r2_02;
      UVar1 = UnityEngine.Vector2::op_Subtraction(&uStack_5e4,a,b,(void *)0x0);
      uStack_5a8 = uStack_5e0;
      uStack_5ac = uStack_5e4;
      pcStack_574 = (code *)0xffffffff;
      UnityEngine.Vector2::get_sqrMagnitude(UVar1,&uStack_5ac);
      if (100.0 < extraout_r0_13) {
        uVar40 = FloatVectorAbsolute(CONCAT44(extraout_s1_36,uStack_5ac),4);
        uVar42 = FloatVectorAbsolute(CONCAT44(extraout_r0_13,uStack_5a8),4);
        if ((float)uVar40 <= (float)uVar42) {
          uVar30 = 2;
        }
        else {
          uVar30 = 1;
        }
        *(undefined1 *)&pUStack_57c[2].m_Rect.m_YMin = uVar30;
      }
    }
  }
  cVar32 = *(char *)&pUStack_57c[2].m_Rect.m_YMin;
  if (cVar32 == '\x02') {
    if ((void *)pUStack_57c[2].m_Id != (void *)0x0) {
      pcStack_574 = (code *)0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator
                (&uStack_5dc,(void *)pUStack_57c[2].m_Id);
      puVar5 = PTR_DAT_0127d1b4;
      puVar18 = PTR_DAT_0127d168;
      do {
        do {
          pcStack_574 = (code *)0x16;
          bVar6 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                            (&uStack_5dc,*(void **)puVar18);
          if (!bVar6) goto LAB_0009c12c;
          pcStack_574 = (code *)0x17;
          pUVar8 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                             (&uStack_5dc,*(void **)puVar5);
          if (pUVar8 == (UnityEngine_GUILayoutEntry *)0x0) {
            pcStack_574 = (code *)0x12;
            func_0x00e899f0();
            pUVar8 = extraout_r2_03;
          }
          pcStack_574 = (code *)0x13;
          bVar6 = UIControl::get_Enable((UIControl *)pUVar8,(void *)0x0);
        } while (!bVar6);
        pcStack_574 = (code *)0x14;
        func_0x00e97d5c(&uStack_58c,8,pUVar8);
        puVar22 = puStack_538;
        pcStack_574 = (code *)0x15;
        in_stack_fffff9a0 = puStack_538;
        in_stack_fffff9b4 = pcStack_588;
        iVar27 = (**(code **)pcStack_588)(uStack_58c,pvStack_544,puStack_540,puStack_53c);
      } while (iVar27 == 0);
      puVar26 = (undefined4 *)0x1;
      pcVar20 = (code *)0x26e;
      goto LAB_0009c060;
    }
LAB_0009c16c:
    pcStack_574 = (code *)0xffffffff;
    func_0x00e899f0();
    puVar23 = extraout_r2_02;
LAB_0009c176:
    pcStack_574 = (code *)puVar23;
    func_0x00e899f0();
    pcStack_574 = (code *)0xffffffff;
    func_0x00e0bfa0();
LAB_0009c188:
    pcStack_574 = (code *)uVar7;
    func_0x00e899f0();
    pcStack_574 = (code *)0xffffffff;
    func_0x00085808(puVar23);
  }
  else {
    if (cVar32 != '\x01') {
      if (cVar32 != '\0') {
LAB_0009c0c2:
        do {
          touch.position.x = (float)puStack_540;
          touch.fingerId = (int)pvStack_544;
          touch.position.y = (float)puStack_53c;
          pcStack_574 = (code *)0xffffffff;
          touch.deltaPosition.y = (float)uStack_534;
          touch.deltaPosition.x = (float)puStack_538;
          touch.deltaTime = (float)puStack_530;
          touch.tapCount = (int)puStack_52c;
          touch.phase = (int)puStack_528;
          in_stack_fffff9a0 = puStack_538;
          UIPanelX::HandleInput(pUStack_57c,touch,in_stack_fffff9b4);
LAB_0009c0f6:
          do {
            func_0x00e0bfa4(auStack_578);
            if (*(int *)PTR____stack_chk_guard_0127c00c == iStack_524) {
              return;
            }
            func_0x00e0bf54();
LAB_0009c12c:
            pcVar20 = (code *)0x259;
            puVar26 = (undefined4 *)0x0;
LAB_0009c060:
            puVar23 = (undefined4 *)0x0;
            uVar7 = 0xffffffff;
            pcStack_574 = (code *)0xffffffff;
            iVar27 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d200);
            if (iVar27 == 0) goto LAB_0009c188;
            pcStack_574 = (code *)0xffffffff;
            func_0x00e97d9c(&uStack_584,0,*(undefined4 *)PTR_DAT_0127c314);
            pcStack_574 = (code *)0xffffffff;
            (**(code **)pcStack_580)(uStack_584);
            if (pcVar20 == (code *)0x259) break;
joined_r0x0009bfae:
          } while (pcVar20 == (code *)0x26e);
        } while( true );
      }
      if (pUStack_57c[1].m_Id == 0) goto LAB_0009c16c;
      puVar23 = (undefined4 *)0xffffffff;
      pcStack_574 = (code *)0xffffffff;
      func_0x00e97d5c(&uStack_584,8);
      puVar22 = puStack_528;
      uVar7 = uStack_534;
      puVar26 = puStack_538;
      pcVar20 = pcStack_580;
      pcStack_574 = (code *)0xffffffff;
      in_stack_fffff9a0 = puStack_538;
      in_stack_fffff9b4 = pcStack_580;
      (**(code **)pcStack_580)(uStack_584,pvStack_544,puStack_540,puStack_53c);
      if ((void *)pUStack_57c[2].m_Id == (void *)0x0) goto LAB_0009c176;
      pcStack_574 = (code *)0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator
                (&uStack_5bc,(void *)pUStack_57c[2].m_Id);
      puVar5 = PTR_DAT_0127d1b4;
      puVar18 = PTR_DAT_0127d168;
      do {
        do {
          pcStack_574 = (code *)0x5;
          bVar6 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                            (&uStack_5bc,*(void **)puVar18);
          if (!bVar6) {
            pcVar20 = (code *)0x174;
            puVar26 = (undefined4 *)0x0;
            goto LAB_0009bf54;
          }
          pcStack_574 = (code *)0x6;
          pUVar8 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                             (&uStack_5bc,*(void **)puVar5);
          if (pUVar8 == (UnityEngine_GUILayoutEntry *)0x0) {
            pcStack_574 = (code *)0x1;
            func_0x00e899f0();
            pUVar8 = extraout_r2_04;
          }
          pcStack_574 = (code *)0x2;
          bVar6 = UIControl::get_Enable((UIControl *)pUVar8,(void *)0x0);
        } while (!bVar6);
        pcStack_574 = (code *)0x3;
        func_0x00e97d5c(&uStack_5a4,8,pUVar8);
        puVar22 = puStack_538;
        pcStack_574 = (code *)0x4;
        in_stack_fffff9a0 = puStack_538;
        in_stack_fffff9b4 = pcStack_5a0;
        iVar27 = (**(code **)pcStack_5a0)(uStack_5a4,pvStack_544,puStack_540,puStack_53c);
      } while (iVar27 == 0);
      puVar26 = (undefined4 *)0x1;
      pcVar20 = (code *)0x26e;
LAB_0009bf54:
      puVar23 = (undefined4 *)0x0;
      uVar7 = 0xffffffff;
      uStack_5fc = uStack_5bc;
      uStack_5f8 = uStack_5b8;
      uStack_5f4 = uStack_5b4;
      uStack_5f0 = uStack_5b0;
      pcStack_574 = (code *)0xffffffff;
      iVar27 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d200);
      if (iVar27 != 0) {
        pcStack_574 = (code *)0xffffffff;
        func_0x00e97d9c(&uStack_584,0,*(undefined4 *)PTR_DAT_0127c314);
        pcStack_574 = (code *)0xffffffff;
        (**(code **)pcStack_580)(uStack_584);
        if (pcVar20 != (code *)0x174) goto joined_r0x0009bfae;
        goto LAB_0009c0c2;
      }
      goto LAB_0009c188;
    }
    if (pUStack_57c[1].m_Id == 0) goto LAB_0009c16c;
    puVar23 = (undefined4 *)0xffffffff;
    pcStack_574 = (code *)0xffffffff;
    func_0x00e97d5c(&uStack_584,8);
    puVar22 = puStack_528;
    uVar7 = uStack_534;
    puVar26 = puStack_538;
    pcVar20 = pcStack_580;
    pcStack_574 = (code *)0xffffffff;
    in_stack_fffff9a0 = puStack_538;
    in_stack_fffff9b4 = pcStack_580;
    (**(code **)pcStack_580)(uStack_584,pvStack_544,puStack_540,puStack_53c);
    if ((void *)pUStack_57c[2].m_Id == (void *)0x0) goto LAB_0009c176;
    puVar26 = &uStack_60c;
    pcStack_574 = (code *)0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(puVar26,(void *)pUStack_57c[2].m_Id);
    puVar5 = PTR_DAT_0127d1b4;
    puVar18 = PTR_DAT_0127d168;
    uStack_5cc = uStack_60c;
    uStack_5c8 = uStack_608;
    uStack_5c4 = uStack_604;
    uStack_5c0 = uStack_600;
    while( true ) {
      pcStack_574 = (code *)0x10;
      bVar6 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_5cc,*(void **)puVar18);
      if (!bVar6) break;
      pcStack_574 = (code *)0x11;
      pUVar8 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                         (&uStack_5cc,*(void **)puVar5);
      if (pUVar8 == (UnityEngine_GUILayoutEntry *)0x0) {
        pcStack_574 = (code *)0x7;
        pUVar8 = (UnityEngine_GUILayoutEntry *)func_0x00e899f0();
      }
      __this_27 = (UIDragGrid *)pUVar8[1].minWidth;
      if (__this_27 == (UIDragGrid *)0x0) {
        pcStack_574 = (code *)0x8;
        __this_27 = (UIDragGrid *)func_0x00e899f0();
      }
      pcStack_574 = (code *)0x9;
      pvVar17 = UIDragGrid::GetElements(__this_27,(void *)0x0);
      if (pvVar17 == (void *)0x0) {
        pcStack_574 = (code *)0xd;
        func_0x00e899f0();
      }
      else {
        iStack_630 = 0;
      }
      while( true ) {
        pcStack_574 = (code *)0xe;
        func_0x00e97d5c(&uStack_594,0x14,pvVar17);
        pcStack_574 = (code *)0xf;
        iVar27 = (*(code *)*puStack_590)(uStack_594);
        if (iVar27 <= iStack_630) break;
        pcStack_574 = (code *)0xa;
        func_0x00e97d5c(&uStack_59c,0x1f,pvVar17);
        pcStack_574 = (code *)0xb;
        iVar27 = (*(code *)*puStack_598)(uStack_59c,iStack_630);
        if (iVar27 == 0) {
          pcStack_574 = (code *)0xc;
          iVar27 = func_0x00e899f0();
        }
        *(undefined1 *)(iVar27 + 0x18) = 0;
        iStack_630 = iStack_630 + 1;
      }
    }
    puVar23 = (undefined4 *)0x0;
    uVar7 = 1;
    pcVar20 = (code *)0xffffffff;
    pcStack_574 = (code *)0xffffffff;
    iVar27 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d200);
    if (iVar27 != 0) {
      pcStack_574 = (code *)0xffffffff;
      func_0x00e97d9c(&uStack_584,0,*(undefined4 *)PTR_DAT_0127c314);
      pcStack_574 = (code *)0xffffffff;
      (**(code **)pcStack_580)(uStack_584);
      goto LAB_0009c0c2;
    }
  }
  pcStack_574 = pcVar20;
  pUVar24 = (UISliderStorage *)func_0x00e899f0();
  pUVar11 = (UIScroller *)*extraout_r2_05;
  uStackY_668 = extraout_r2_05[2];
  puVar33 = extraout_r2_05 + 3;
  iVar27 = extraout_r3_00 << 4;
  iStackY_66c = extraout_r3_00 << 0x17;
  uStackY_664 = 0x9c1a1;
  uVar16 = 0x141c7c4;
  uVar40 = CONCAT44(iVar27,iVar27);
  uStackY_68c = unaff_d8;
  uStackY_684 = unaff_d10;
  puStackY_67c = puVar23;
  puStackY_678 = puVar22;
  puStackY_674 = puVar26;
  uStackY_670 = uVar7;
  if (cRam0141c7c4 == '\0') {
    uVar7 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar7;
    cRam0141c7c4 = '\x01';
  }
  uVar42 = CONCAT44(SUB84(unaff_d8,4),in_stack_fffff9a0);
  puStackY_69c = in_stack_fffff9a0;
  if (pUVar11 == pUVar24->m_scroller) {
    if (puVar33 == (undefined4 *)0x3) {
      if (pUVar24->m_PropsPanels != (void *)0x0) {
        func_0x00e97d5c(&uStackY_694,0x14);
        uVar7 = (*(code *)*puStackY_690)(uStackY_694);
        uVar43 = FixedToFP(CONCAT44(uVar7,uVar7),0,0,0,0x20);
        uVar16 = func_0x00e0bf50((int)uVar43,(int)((ulonglong)uVar43 >> 0x20),iVar27,(int)uVar43);
        if (pUVar24->m_Parent != (void *)0x0) {
          uVar40 = func_0x00e97d9c(&uStackY_694,1,*(undefined4 *)PTR_DAT_0127d394);
          puStackY_698 = puStackY_690;
          (*(code *)*puStackY_690)
                    ((int)uVar40,(int)((ulonglong)uVar40 >> 0x20),uStackY_694,pUVar24,1,uVar16);
          SetAllEnable(pUVar24,false,method_02);
          uVar40 = FPToFixed(CONCAT44(uVar16,uVar16),0,0,3,0x20);
          SetEnable(pUVar24,(int)uVar40,true,method_03);
          pUVar24->m_selectPanel = (int)uVar40;
          return;
        }
      }
      goto LAB_0009c420;
    }
  }
  else {
    if (puVar33 == (undefined4 *)0x3) {
      if (pUVar24->m_Parent == (void *)0x0) goto LAB_0009c420;
      iVar27 = pUVar24->m_selectPanel;
      func_0x00e97d9c(&uStackY_694,1,*(undefined4 *)PTR_DAT_0127d394);
      iVar27 = iVar27 * 9;
      uVar7 = 2;
      uVar43 = FixedToFP(CONCAT44(iVar27,iVar27),0,0,0,0x20);
      pcVar20 = (code *)*puStackY_690;
      puStackY_698 = puStackY_690;
      uVar40 = FloatVectorAdd(uVar43,uVar40,2);
      iVar27 = (int)uVar40;
      uVar40 = FloatVectorAdd(uVar43,uVar42,2);
      puStackY_69c = (undefined4 *)uVar40;
    }
    else {
      switch(extraout_r2_05) {
      case (undefined4 *)0xfffffff4:
        if (pUVar24->m_Parent == (void *)0x0) {
LAB_0009c420:
          puVar23 = (undefined4 *)func_0x00e899f0();
          uStackY_6a0 = 0x9c425;
          uStackY_6e0 = in_q6._0_8_;
          uStackY_6d8 = in_q6._8_8_;
          puStackY_70c = auStackY_780;
          uVar28 = (uint)bRam0141c7c8;
          puStackY_71c = PTR____gxx_personality_sj0_0127c070;
          puStackY_718 = &UNK_0125850c;
          puStackY_710 = &UNK_0009c5eb;
          ppuStackY_714 = &puStackY_6a4;
          uStackY_700 = uVar42;
          UStackY_6f8._0_8_ = unaff_d9;
          UStackY_6f8._8_8_ = uVar40;
          uStackY_6e8 = unaff_d11;
          auStackY_6d0._0_8_ = unaff_d14;
          auStackY_6d0._8_8_ = unaff_d15;
          pUStackY_6bc = pUVar24;
          iStackY_6b8 = iVar27;
          pvStackY_6b4 = pvVar19;
          pUStackY_6b0 = pUVar11;
          uStackY_6ac = uVar16;
          puStackY_6a8 = puVar33;
          puStackY_6a4 = &uStackY_668;
          func_0x00e0bfbc(auStackY_734);
          if (uVar28 == 0) {
            uVar28 = 0xffffffff;
            uStackY_730 = 0xffffffff;
            uVar7 = func_0x00e8e7f8(0x483);
            *(undefined4 *)PTR_DAT_0127d200 = uVar7;
            uStackY_730 = 0xffffffff;
            uVar7 = func_0x00e8e7f8(7);
            *(undefined4 *)PTR_DAT_0127c314 = uVar7;
            uStackY_730 = 0xffffffff;
            uVar7 = func_0x00e8e864(0x80000296);
            *(undefined4 *)PTR_DAT_0127d2d4 = uVar7;
            uStackY_730 = 0xffffffff;
            uVar7 = func_0x00e8e864(0x80000297);
            *(undefined4 *)PTR_DAT_0127d1b4 = uVar7;
            uStackY_730 = 0xffffffff;
            uVar7 = func_0x00e8e864(0x80000298);
            *(undefined4 *)PTR_DAT_0127d168 = uVar7;
            bRam0141c7c8 = 1;
          }
          uStackY_748 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
          uStackY_744 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
          uStackY_740 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
          puVar26 = &uStackY_74c;
          uStackY_74c = 0;
          puVar22 = puVar23 + 0x21;
          if ((void *)*puVar22 == (void *)0x0) {
            uStackY_730 = 0xffffffff;
            func_0x00e899f0();
            uStackY_730 = 0xffffffff;
            func_0x00e0bfa0();
          }
          else {
            puVar23 = &uStackY_75c;
            uStackY_730 = 0xffffffff;
            System.Collections.Generic.List<Cookie>::GetEnumerator(puVar23,(void *)*puVar22);
            uStackY_74c = uStackY_75c;
            uStackY_748 = uStackY_758;
            uStackY_744 = uStackY_754;
            uStackY_740 = uStackY_750;
            puStackY_770 = (undefined4 *)PTR_DAT_0127d168;
            puStackY_778 = (undefined4 *)PTR_DAT_0127d1b4;
            while( true ) {
              uStackY_730 = 8;
              bVar6 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                                (&uStackY_74c,(void *)*puStackY_770);
              if (!bVar6) break;
              uStackY_730 = 9;
              pUVar8 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                                 (&uStackY_74c,(void *)*puStackY_778);
              if (pUVar8 == (UnityEngine_GUILayoutEntry *)0x0) {
                uStackY_730 = 1;
                pUVar8 = (UnityEngine_GUILayoutEntry *)func_0x00e899f0();
              }
              uVar40 = CONCAT44(pUVar8[1].minWidth,pUVar8);
              if (pUVar8[1].minWidth == 0.0) {
                uStackY_730 = 2;
                uVar40 = func_0x00e899f0();
              }
              iStackY_774 = (int)uVar40;
              pUVar15 = *(UIControl **)((int)((ulonglong)uVar40 >> 0x20) + 0x54);
              if (pUVar15 == (UIControl *)0x0) {
                uStackY_730 = 3;
                pUVar15 = (UIControl *)func_0x00e899f0();
              }
              uStackY_730 = 4;
              UIControl::set_Visible(pUVar15,false,(void *)0x0);
              iVar27 = *(int *)(iStackY_774 + 0x3c);
              if (iVar27 == 0) {
                uStackY_730 = 5;
                iVar27 = func_0x00e899f0();
              }
              pUVar15 = *(UIControl **)(iVar27 + 0x54);
              if (pUVar15 == (UIControl *)0x0) {
                uStackY_730 = 6;
                pUVar15 = (UIControl *)func_0x00e899f0();
              }
              uStackY_730 = 7;
              UIControl::set_Id(pUVar15,-1,(void *)0x0);
            }
            pUVar24 = (UISliderStorage *)0x0;
            puVar26 = (undefined4 *)0x1;
            uVar28 = 0xffffffff;
            uStackY_76c = uStackY_74c;
            uStackY_768 = uStackY_748;
            uStackY_764 = uStackY_744;
            uStackY_760 = uStackY_740;
            uStackY_730 = 0xffffffff;
            iVar27 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d200);
            if (iVar27 != 0) {
              uStackY_730 = 0xffffffff;
              func_0x00e97d9c(&uStackY_73c,0,*(undefined4 *)PTR_DAT_0127c314);
              uStackY_730 = 0xffffffff;
              (*(code *)*puStackY_738)(uStackY_73c);
              func_0x00e0bfa4(auStackY_734);
              return;
            }
          }
          uStackY_730 = uVar28;
          func_0x00e899f0();
          uStackY_730 = 0xffffffff;
          uVar40 = func_0x00085808(pUVar24);
          pvVar19 = (void *)((ulonglong)uVar40 >> 0x20);
          puVar22 = (undefined4 *)uVar40;
          *puVar22 = puVar23;
          puVar22[1] = puVar26;
          puVar22[2] = &puStackY_6a4;
          iStackY_78c = uVar28 << 5;
          uStackY_784 = 0x9c6c3;
          puStackY_794 = puVar23;
          puStackY_790 = puVar26;
          ppuStackY_788 = &puStackY_6a4;
          ClearSelected((UISliderStorage *)(puVar22 + 3),pvVar19);
          if (puVar22[0x24] != 0) {
            func_0x00e97d5c(&uStackY_79c,0x1f);
            iVar27 = (*(code *)*puStackY_798)(uStackY_79c,(int)pvVar19 / 9);
            if (iVar27 != 0) {
              iVar27 = *(int *)(iVar27 + 0x3c);
              pUVar15 = (UIControl *)0x0;
              if (iVar27 != 0) {
                pUVar15 = *(UIControl **)(iVar27 + 0x54);
              }
              if ((iVar27 != 0 && pUVar15 != (UIControl *)0x0) &&
                 (UIControl::set_Visible(pUVar15,true,(void *)0x0), puVar22[0x24] != 0)) {
                func_0x00e97d5c(&uStackY_79c,0x1f);
                iVar27 = (*(code *)*puStackY_798)(uStackY_79c,(int)pvVar19 / 9);
                if (iVar27 != 0) {
                  iVar27 = *(int *)(iVar27 + 0x3c);
                  pUVar15 = (UIControl *)0x0;
                  if (iVar27 != 0) {
                    pUVar15 = *(UIControl **)(iVar27 + 0x54);
                  }
                  if (iVar27 != 0 && pUVar15 != (UIControl *)0x0) {
                    UIControl::set_Id(pUVar15,(int)pvVar19 % 9,(void *)0x0);
                    return;
                  }
                }
              }
            }
          }
          pUVar15 = (UIControl *)func_0x00e899f0();
          if (cRam0141c7cc == '\x01') {
            uVar7 = *(undefined4 *)PTR_DAT_0127d3b0;
          }
          else {
            uVar7 = func_0x00e8e7f8(0x3c6);
            *(undefined4 *)PTR_DAT_0127d3b0 = uVar7;
            cRam0141c7cc = '\x01';
          }
          uVar40 = func_0x00e919f4(uVar7);
          UIScroller::_ctor((UIScroller *)uVar40,(void *)((ulonglong)uVar40 >> 0x20));
          pUVar15[1].m_Parent = (UIScroller *)uVar40;
          if (cRam0141c68c == '\x01') {
            uVar7 = *(undefined4 *)PTR_DAT_0127c98c;
          }
          else {
            uVar7 = func_0x00e8e7f8(0xd0);
            *(undefined4 *)PTR_DAT_0127c98c = uVar7;
            cRam0141c68c = '\x01';
          }
          __this_23 = (System_Collections_ArrayList *)func_0x00e919f4(uVar7);
          System.Collections.ArrayList::_ctor(__this_23,(void *)0x0);
          pUVar15[1].klass = __this_23;
          UIControl::_ctor(pUVar15,(void *)0x0);
          UIControl::set_Visible(pUVar15,false,(void *)0x0);
          pUVar15->m_Enable = false;
          return;
        }
        iVar27 = pUVar24->m_selectPanel;
        func_0x00e97d9c(&uStackY_694,1,*(undefined4 *)PTR_DAT_0127d394);
        iVar27 = iVar27 * 9;
        uVar7 = 6;
        uVar42 = FixedToFP(CONCAT44(iVar27,iVar27),0,0,0,0x20);
        pcVar20 = (code *)*puStackY_690;
        puStackY_698 = puStackY_690;
        uVar40 = FloatVectorAdd(uVar42,uVar40,2);
        iVar27 = (int)uVar40;
        break;
      case (undefined4 *)0xfffffff5:
        if (pUVar24->m_Parent == (void *)0x0) goto LAB_0009c420;
        iVar27 = pUVar24->m_selectPanel;
        func_0x00e97d9c(&uStackY_694,1,*(undefined4 *)PTR_DAT_0127d394);
        iVar27 = iVar27 * 9;
        uVar7 = 4;
        uVar42 = FixedToFP(CONCAT44(iVar27,iVar27),0,0,0,0x20);
        pcVar20 = (code *)*puStackY_690;
        puStackY_698 = puStackY_690;
        uVar40 = FloatVectorAdd(uVar42,uVar40,2);
        iVar27 = (int)uVar40;
        break;
      case (undefined4 *)0xfffffff6:
        if (pUVar24->m_Parent == (void *)0x0) goto LAB_0009c420;
        uVar40 = func_0x00e97d9c(&uStackY_694,1,*(undefined4 *)PTR_DAT_0127d394);
        uVar7 = 5;
        pcVar20 = (code *)*puStackY_690;
        puStackY_698 = puStackY_690;
        break;
      default:
        goto LAB_0009c340;
      case (undefined4 *)0xfffffff8:
        if (pUVar24->m_Parent == (void *)0x0) goto LAB_0009c420;
        iVar27 = pUVar24->m_selectPanel;
        func_0x00e97d9c(&uStackY_694,1,*(undefined4 *)PTR_DAT_0127d394);
        iVar27 = iVar27 * 9;
        uVar7 = 3;
        uVar43 = FixedToFP(CONCAT44(iVar27,iVar27),0,0,0,0x20);
        pcVar20 = (code *)*puStackY_690;
        puStackY_698 = puStackY_690;
        uVar40 = FloatVectorAdd(uVar43,uVar40,2);
        iVar27 = (int)uVar40;
        uVar40 = FloatVectorAdd(uVar43,uVar42,2);
        puStackY_69c = (undefined4 *)uVar40;
      }
    }
    (*pcVar20)((int)uVar40,(int)((ulonglong)uVar40 >> 0x20),uStackY_694,pUVar24,uVar7,iVar27);
  }
LAB_0009c340:
  return;
}



// void UISliderStorage__Update (UISliderStorage_o* __this, const MethodInfo* method);
// RVA 0x96b58

/* WARNING: Removing unreachable block (ram,0x0009c03a) */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderStorage::Update(UISliderStorage *__this,void *method)

{
  char cVar1;
  UITouchInner touch;
  UnityEngine_Vector2 __this_00;
  UnityEngine_Vector2 size;
  UnityEngine_Vector2 a;
  UnityEngine_Vector2 __this_01;
  UnityEngine_Vector2 size_00;
  UnityEngine_Vector2 size_01;
  UnityEngine_Vector2 size_02;
  UnityEngine_Rect __this_02;
  UnityEngine_Rect __this_03;
  UnityEngine_Rect __this_04;
  UnityEngine_Rect __this_05;
  UnityEngine_Rect __this_06;
  UnityEngine_Rect __this_07;
  UnityEngine_Rect __this_08;
  UnityEngine_Rect __this_09;
  UnityEngine_Rect __this_10;
  UnityEngine_Rect __this_11;
  UnityEngine_Rect __this_12;
  UnityEngine_Rect __this_13;
  UnityEngine_Rect value;
  UnityEngine_Rect __this_14;
  UnityEngine_Rect value_00;
  UnityEngine_Rect __this_15;
  UnityEngine_Rect value_01;
  UnityEngine_Rect __this_16;
  UnityEngine_Rect value_02;
  UnityEngine_Rect __this_17;
  UnityEngine_Rect value_03;
  UnityEngine_Rect __this_18;
  UnityEngine_Rect __this_19;
  UnityEngine_Rect __this_20;
  UnityEngine_Rect value_04;
  UnityEngine_Rect clip_rect;
  UnityEngine_Rect clip_rect_00;
  UnityEngine_Rect clip_rect_01;
  UnityEngine_Rect clip_rect_02;
  UnityEngine_Rect clip_rect_03;
  UnityEngine_Vector2 b;
  UnityEngine_Vector2 UVar2;
  UnityEngine_Vector2 UVar3;
  ulonglong uVar4;
  undefined *puVar5;
  undefined *puVar6;
  UINumeric *__this_21;
  UIImage *__this_22;
  bool bVar7;
  System_Collections_ArrayList *__this_23;
  void *extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  undefined4 extraout_r0_02;
  UIScroller *pUVar8;
  undefined4 extraout_r0_03;
  float extraout_r0_04;
  undefined4 extraout_r0_05;
  undefined4 extraout_r0_06;
  undefined4 extraout_r0_07;
  undefined4 extraout_r0_08;
  undefined4 extraout_r0_09;
  float extraout_r0_10;
  UISliderStorage *pUVar9;
  UISliderStorage *pUVar10;
  UISliderStorage *__this_24;
  float extraout_r0_11;
  undefined4 extraout_r0_12;
  UIControl *pUVar11;
  UIControlVisible *__this_25;
  undefined4 uVar12;
  UnityEngine_GUILayoutEntry *pUVar13;
  UISliderStorage_UIDragPanel *__this_26;
  float extraout_r0_13;
  UIDragGrid *__this_27;
  void *pvVar14;
  undefined1 uVar15;
  UISliderStorage *extraout_r1;
  void *pvVar16;
  void *method_00;
  void *method_01;
  UISliderStorage *pUVar17;
  int extraout_r2;
  int extraout_r2_00;
  undefined4 *extraout_r2_01;
  UnityEngine_GUILayoutEntry *extraout_r2_02;
  UnityEngine_GUILayoutEntry *extraout_r2_03;
  undefined4 *extraout_r2_04;
  void *method_02;
  UISliderStorage *pUVar18;
  int iVar19;
  undefined4 *puVar20;
  int extraout_r3;
  void *method_03;
  UISliderStorage *unaff_r5;
  UnityEngine_Rect *method_04;
  undefined4 uVar21;
  int *piVar22;
  undefined4 *puVar23;
  int iVar24;
  code *pcVar25;
  uint uVar26;
  undefined4 *puVar27;
  UIScroller *unaff_r8;
  UISliderStorage *pUVar28;
  UIImage *unaff_r10;
  UIImage *unaff_r11;
  undefined4 *puVar29;
  float value_05;
  float fVar30;
  float value_06;
  float extraout_s0;
  float extraout_s0_00;
  float extraout_s0_01;
  float extraout_s0_02;
  undefined4 extraout_s0_03;
  undefined4 extraout_s0_04;
  undefined4 extraout_s0_05;
  undefined4 extraout_s0_06;
  undefined4 extraout_s0_07;
  undefined4 extraout_s0_08;
  undefined4 extraout_s0_09;
  undefined4 extraout_s0_10;
  undefined4 extraout_s0_11;
  undefined4 extraout_s0_12;
  undefined4 extraout_s0_13;
  undefined4 extraout_s0_14;
  undefined4 extraout_s0_15;
  float fVar31;
  float extraout_s0_16;
  undefined4 extraout_s0_17;
  undefined4 extraout_s0_18;
  float extraout_s0_19;
  float extraout_s0_20;
  undefined4 extraout_s0_21;
  float extraout_s0_22;
  float extraout_s0_23;
  float min;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  float min_00;
  undefined4 extraout_s1_03;
  undefined4 extraout_s1_04;
  undefined4 extraout_s1_05;
  undefined4 extraout_s1_06;
  undefined4 extraout_s1_07;
  undefined4 extraout_s1_08;
  float extraout_s1_09;
  float extraout_s1_10;
  float extraout_s1_11;
  float extraout_s1_12;
  undefined4 extraout_s1_13;
  undefined4 extraout_s1_14;
  undefined4 extraout_s1_15;
  undefined4 extraout_s1_16;
  undefined4 extraout_s1_17;
  undefined4 extraout_s1_18;
  undefined4 extraout_s1_19;
  undefined4 extraout_s1_20;
  undefined4 extraout_s1_21;
  undefined4 extraout_s1_22;
  undefined4 extraout_s1_23;
  undefined4 extraout_s1_24;
  undefined4 extraout_s1_25;
  undefined4 extraout_s1_26;
  undefined4 extraout_s1_27;
  float extraout_s1_28;
  undefined4 extraout_s1_29;
  undefined4 extraout_s1_30;
  float extraout_s1_31;
  float extraout_s1_32;
  undefined4 extraout_s1_33;
  float extraout_s1_34;
  float extraout_s1_35;
  undefined4 extraout_s1_36;
  float max;
  undefined4 extraout_s2;
  undefined4 extraout_s2_00;
  undefined4 extraout_s2_01;
  undefined4 extraout_s2_02;
  float max_00;
  undefined4 extraout_s2_03;
  undefined4 extraout_s2_04;
  float extraout_s2_05;
  undefined4 extraout_s2_06;
  float extraout_s2_07;
  float scaleFactor;
  float x;
  undefined4 extraout_s2_08;
  undefined4 extraout_s2_09;
  undefined4 extraout_s2_10;
  undefined4 extraout_s2_11;
  undefined4 extraout_s2_12;
  undefined4 extraout_s2_13;
  undefined4 extraout_s2_14;
  undefined4 extraout_s2_15;
  undefined4 extraout_s2_16;
  undefined4 extraout_s2_17;
  undefined4 extraout_s2_18;
  undefined4 extraout_s2_19;
  undefined4 extraout_s2_20;
  undefined4 extraout_s2_21;
  undefined4 extraout_s2_22;
  undefined4 extraout_s2_23;
  float x_00;
  undefined4 extraout_s2_24;
  float extraout_s2_25;
  float extraout_s2_26;
  float x_01;
  float extraout_s3;
  float extraout_s3_00;
  float extraout_s3_01;
  float extraout_s3_02;
  float extraout_s3_03;
  float extraout_s3_04;
  float extraout_s3_05;
  float extraout_s3_06;
  float extraout_s3_07;
  float y;
  float extraout_s3_08;
  float extraout_s3_09;
  float extraout_s3_10;
  float extraout_s3_11;
  undefined4 extraout_s3_12;
  float extraout_s3_13;
  float extraout_s3_14;
  float extraout_s3_15;
  float extraout_s3_16;
  float extraout_s3_17;
  float extraout_s3_18;
  float extraout_s3_19;
  float extraout_s3_20;
  float extraout_s3_21;
  float extraout_s3_22;
  float extraout_s3_23;
  float extraout_s3_24;
  float y_00;
  float extraout_s3_25;
  float extraout_s3_26;
  float extraout_s3_27;
  float y_01;
  float left;
  float left_00;
  float left_01;
  float left_02;
  float left_03;
  float left_04;
  undefined4 extraout_s5;
  float top;
  float top_00;
  float top_01;
  float top_02;
  float top_03;
  float top_04;
  float width;
  float width_00;
  float width_01;
  float width_02;
  float width_03;
  float width_04;
  float height;
  float height_00;
  float height_01;
  float height_02;
  float height_03;
  float height_04;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  UISliderStorage *pUVar32;
  undefined8 unaff_d11;
  undefined1 in_q6 [16];
  undefined1 auVar33 [16];
  int iVar34;
  undefined8 unaff_d14;
  int iVar35;
  UnityEngine_Vector2 unaff_d15;
  undefined8 uVar36;
  undefined8 uVar37;
  undefined8 uVar38;
  undefined8 uVar39;
  undefined8 uVar40;
  undefined4 uStackY_68c;
  undefined4 *puStackY_688;
  undefined4 *puStackY_684;
  undefined4 *puStackY_680;
  int iStackY_67c;
  undefined4 **ppuStackY_678;
  undefined4 uStackY_674;
  undefined1 auStackY_670 [8];
  undefined4 *puStackY_668;
  int iStackY_664;
  undefined4 *puStackY_660;
  undefined4 uStackY_65c;
  undefined4 uStackY_658;
  undefined4 uStackY_654;
  undefined4 uStackY_650;
  undefined4 uStackY_64c;
  undefined4 uStackY_648;
  undefined4 uStackY_644;
  undefined4 uStackY_640;
  undefined4 uStackY_63c;
  undefined4 uStackY_638;
  undefined4 uStackY_634;
  undefined4 uStackY_630;
  undefined4 uStackY_62c;
  undefined4 *puStackY_628;
  undefined1 auStackY_624 [4];
  uint uStackY_620;
  undefined *puStackY_60c;
  undefined *puStackY_608;
  undefined4 **ppuStackY_604;
  undefined *puStackY_600;
  undefined1 *puStackY_5fc;
  undefined8 uStackY_5f0;
  UnityEngine_Rect UStackY_5e8;
  undefined8 uStackY_5d8;
  undefined8 uStackY_5d0;
  undefined8 uStackY_5c8;
  undefined1 auStackY_5c0 [20];
  UISliderStorage *pUStackY_5ac;
  int iStackY_5a8;
  void *pvStackY_5a4;
  UIScroller *pUStackY_5a0;
  undefined4 uStackY_59c;
  undefined4 *puStackY_598;
  undefined4 *puStackY_594;
  undefined4 uStackY_590;
  undefined4 *puStackY_58c;
  undefined4 *puStackY_588;
  undefined4 uStackY_584;
  undefined4 *puStackY_580;
  undefined8 uStackY_57c;
  undefined8 uStackY_574;
  undefined4 *puStackY_56c;
  undefined4 *puStackY_568;
  undefined4 *puStackY_564;
  undefined4 uStackY_560;
  int iStackY_55c;
  undefined4 uStackY_558;
  undefined4 uStackY_554;
  undefined4 *in_stack_fffffab0;
  code *in_stack_fffffac4;
  int iStack_520;
  undefined4 uStack_4fc;
  undefined4 uStack_4f8;
  undefined4 uStack_4f4;
  undefined4 uStack_4f0;
  undefined4 uStack_4ec;
  undefined4 uStack_4e8;
  undefined4 uStack_4e4;
  undefined4 uStack_4e0;
  void *pvStack_4dc;
  void *pvStack_4d8;
  undefined4 uStack_4d4;
  undefined4 uStack_4d0;
  undefined4 uStack_4cc;
  undefined4 uStack_4c8;
  undefined4 uStack_4c4;
  undefined4 uStack_4c0;
  undefined4 uStack_4bc;
  undefined4 uStack_4b8;
  undefined4 uStack_4b4;
  undefined4 uStack_4b0;
  undefined4 uStack_4ac;
  undefined4 uStack_4a8;
  undefined4 uStack_4a4;
  undefined4 uStack_4a0;
  undefined4 uStack_49c;
  undefined4 uStack_498;
  undefined4 uStack_494;
  code *pcStack_490;
  undefined4 uStack_48c;
  undefined4 *puStack_488;
  undefined4 uStack_484;
  undefined4 *puStack_480;
  undefined4 uStack_47c;
  code *pcStack_478;
  undefined4 uStack_474;
  code *pcStack_470;
  UIPanelX *pUStack_46c;
  undefined1 auStack_468 [4];
  code *pcStack_464;
  undefined *puStack_450;
  undefined *puStack_44c;
  int *piStack_448;
  undefined *puStack_444;
  undefined1 *puStack_440;
  void *pvStack_434;
  undefined4 *puStack_430;
  undefined4 *puStack_42c;
  undefined4 *puStack_428;
  undefined4 uStack_424;
  undefined4 *puStack_420;
  undefined4 *puStack_41c;
  undefined4 *puStack_418;
  int iStack_414;
  undefined8 uStack_410;
  UnityEngine_Rect UStack_408;
  undefined8 uStack_3f8;
  undefined8 uStack_3f0;
  undefined8 uStack_3e8;
  undefined1 auStack_3e0 [16];
  UISliderStorage *pUStack_3d0;
  int iStack_3cc;
  int iStack_3c8;
  int iStack_3c4;
  int iStack_3c0;
  undefined4 *puStack_3bc;
  int iStack_3b8;
  undefined4 uStack_3b4;
  undefined4 *puStack_3b0;
  undefined4 uStack_3ac;
  undefined4 *puStack_3a8;
  undefined4 *puStack_3a4;
  undefined4 *puStack_3a0;
  undefined4 uStack_39c;
  undefined4 uStack_398;
  undefined4 uStack_394;
  undefined4 *puStack_390;
  undefined4 uStack_38c;
  undefined4 uStack_388;
  undefined4 uStack_384;
  undefined4 uStack_380;
  undefined4 *puStack_37c;
  UIPanelX *pUStack_378;
  undefined1 auStack_374 [4];
  undefined4 *puStack_370;
  undefined *puStack_35c;
  undefined *puStack_358;
  void **ppvStack_354;
  undefined *puStack_350;
  undefined1 *puStack_34c;
  undefined8 uStack_340;
  UnityEngine_Rect UStack_338;
  undefined8 uStack_328;
  undefined8 uStack_320;
  undefined8 uStack_318;
  undefined1 auStack_310 [16];
  UISliderStorage *pUStack_300;
  int iStack_2fc;
  int iStack_2f8;
  undefined4 uStack_2f4;
  undefined4 uStack_2f0;
  undefined4 *puStack_2ec;
  void *pvStack_2e8;
  undefined4 uStack_2e4;
  undefined1 auStack_2e0 [8];
  undefined4 uStack_2d8;
  undefined4 *puStack_2d4;
  undefined4 *puStack_2d0;
  undefined4 uStack_2cc;
  undefined4 uStack_2c8;
  undefined4 uStack_2c4;
  undefined4 uStack_2c0;
  undefined4 uStack_2bc;
  undefined4 uStack_2b8;
  undefined4 uStack_2b4;
  undefined4 uStack_2b0;
  undefined4 uStack_2ac;
  undefined4 *puStack_2a8;
  undefined1 auStack_2a4 [4];
  uint uStack_2a0;
  undefined *puStack_28c;
  undefined *puStack_288;
  void ****ppppvStack_284;
  undefined *puStack_280;
  undefined1 *puStack_27c;
  undefined8 uStack_270;
  UnityEngine_Rect UStack_268;
  undefined8 uStack_258;
  undefined8 uStack_250;
  undefined8 uStack_248;
  undefined1 auStack_240 [16];
  UISliderStorage *pUStack_230;
  int iStack_22c;
  int iStack_228;
  UISliderStorage *pUStack_224;
  UISliderStorage *pUStack_220;
  UISliderStorage *pUStack_21c;
  void ***pppvStack_218;
  int iStack_214;
  undefined4 uStack_210;
  undefined4 *puStack_20c;
  void *pvStack_208;
  UISliderStorage *pUStack_200;
  UISliderStorage *pUStack_1fc;
  UIImage *pUStack_1f8;
  UISliderStorage *pUStack_1f4;
  UISliderStorage *pUStack_1f0;
  UISliderStorage *pUStack_1ec;
  void **ppvStack_1e8;
  undefined4 uStack_1e4;
  UISliderStorage *pUStack_1e0;
  undefined4 uStack_1dc;
  UnityEngine_Vector2 UStack_1c0;
  UISliderStorage *pUStack_1b4;
  UISliderStorage *pUStack_1b0;
  UISliderStorage *pUStack_1ac;
  undefined8 uStack_1a8;
  undefined8 uStack_1a0;
  undefined8 uStack_198;
  undefined8 uStack_190;
  UISliderStorage *pUStack_188;
  UISliderStorage *pUStack_184;
  UISliderStorage *pUStack_180;
  UISliderStorage *pUStack_17c;
  UINumeric *pUStack_178;
  UIImage *pUStack_174;
  void *pvStack_170;
  undefined4 uStack_16c;
  void *pvStack_168;
  undefined4 uStack_164;
  void *pvStack_160;
  undefined4 uStack_15c;
  void *pvStack_158;
  undefined4 uStack_154;
  undefined8 uStack_150;
  undefined8 uStack_148;
  void *pvStack_140;
  undefined4 uStack_13c;
  undefined8 uStack_138;
  undefined8 uStack_130;
  undefined8 uStack_128;
  undefined8 uStack_120;
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  void *pvStack_e8;
  undefined4 *puStack_e4;
  undefined8 uStack_e0;
  UnityEngine_Rect UStack_d8;
  undefined8 uStack_c8;
  undefined1 auStack_c0 [16];
  undefined1 auStack_b0 [16];
  UIScroller *pUStack_a0;
  UIImage *pUStack_9c;
  UIImage *pUStack_98;
  float *pfStack_94;
  UISliderStorage *pUStack_90;
  System_Collections_ArrayList *pSStack_8c;
  void *pvStack_88;
  int iStack_84;
  void *pvStack_80;
  UIImage *pUStack_74;
  UIImage *pUStack_70;
  float fStack_6c;
  void *pvStack_68;
  undefined4 *puStack_64;
  
  fStack_6c = 0.0;
  pUStack_70 = (UIImage *)0x0;
  pUVar10 = __this;
  if (__this->m_scroller != (UIScroller *)0x0) {
    func_0x00e97d5c(&pvStack_68,6);
    (*(code *)*puStack_64)(pvStack_68);
    if (__this->m_drawPropsPanels != (void *)0x0) {
      func_0x00e97d5c(&pvStack_68,0x17);
      (*(code *)*puStack_64)(pvStack_68);
      if (__this->m_scroller != (UIScroller *)0x0) {
        pvStack_80 = (void *)0x0;
        fVar30 = UnityEngine.Mathf::Clamp
                           ((void *)0x0,value_05,min,max,(void *)__this->m_scroller->m_ScrollerPos);
        if (__this->m_scroller != (UIScroller *)0x0) {
          method_04 = &__this->m_showRect;
          __this_02.m_YMin = (float)extraout_s1;
          __this_02.m_XMin = fVar30;
          __this_02.m_Width = (float)extraout_s2;
          __this_02.m_Height = extraout_s3;
          fVar30 = UnityEngine.Rect::get_x(__this_02,method_04);
          unaff_d8._4_4_ = (int)extraout_r0;
          unaff_d8._0_4_ = extraout_r0;
          __this_03.m_YMin = (float)extraout_s1_00;
          __this_03.m_XMin = fVar30;
          __this_03.m_Width = (float)extraout_s2_00;
          __this_03.m_Height = extraout_s3_00;
          fVar30 = UnityEngine.Rect::get_width(__this_03,method_04);
          unaff_d10 = FloatVectorMult(CONCAT44(extraout_r0_00,extraout_r0_00),0x3f0000003f000000,2,
                                      0x20);
          __this_04.m_YMin = (float)extraout_s1_01;
          __this_04.m_XMin = fVar30;
          __this_04.m_Width = (float)extraout_s2_01;
          __this_04.m_Height = extraout_s3_01;
          fVar30 = UnityEngine.Rect::get_y(__this_04,method_04);
          in_q6._4_4_ = extraout_r0_01;
          in_q6._0_4_ = extraout_r0_01;
          __this_05.m_YMin = (float)extraout_s1_02;
          __this_05.m_XMin = fVar30;
          __this_05.m_Width = (float)extraout_s2_02;
          __this_05.m_Height = extraout_s3_02;
          UnityEngine.Rect::get_height(__this_05,method_04);
          unaff_d14 = FloatVectorMult(CONCAT44(extraout_r0_02,extraout_r0_02),0x3f0000003f000000,2,
                                      0x20);
          unaff_r5 = (UISliderStorage *)method_04;
          if (__this->m_PropsPanels != (void *)0x0) {
            func_0x00e97d5c(&pvStack_68,0x14);
            pUStack_74 = (UIImage *)(*(code *)*puStack_64)(pvStack_68);
            if (0 < (int)pUStack_74) {
              unaff_d8 = FloatVectorAdd(unaff_d8,unaff_d10,2);
              auVar33._0_8_ = in_q6._0_8_;
              unaff_d10 = FloatVectorAdd(auVar33._0_8_,unaff_d14,2);
              unaff_r11 = (UIImage *)&pvStack_68;
              unaff_d9._0_4_ = 0.5;
              unaff_d9._4_4_ = 0.5;
              auVar33._12_4_ = in_q6._12_4_;
              auVar33._8_4_ = 0x3e4ccccd;
              in_q6._8_8_ = auVar33._8_8_;
              in_q6._0_8_ = FixedToFP(CONCAT44(pUStack_74,pUStack_74),0,0,0,0x20);
              iVar24 = 0;
              do {
                pUVar10 = __this;
                unaff_r5 = (UISliderStorage *)method_04;
                unaff_r10 = (UIImage *)&pUStack_70;
                if (__this->m_PropsPanels == (void *)0x0) goto LAB_0009ae5e;
                func_0x00e97d5c(unaff_r11,0x1f);
                unaff_r8 = (UIScroller *)(*(code *)*puStack_64)(pvStack_68,iVar24);
                pUVar8 = __this->m_scroller;
                if (pUVar8 == (UIScroller *)0x0) goto LAB_0009ae5e;
                unaff_d11._0_4_ = pUVar8->m_Spacing;
                pvStack_80 = (void *)0x0;
                UnityEngine.Mathf::Clamp
                          ((void *)0x0,value_06,min_00,max_00,(void *)pUVar8->m_ScrollerPos);
                uVar36 = FixedToFP(CONCAT44(iVar24,iVar24),0,0,0,0x20);
                unaff_d14 = FixedToFP(CONCAT44(extraout_s1_03,__this->m_panelWidth),0,0,0,0x20);
                uVar36 = FloatVectorMult(uVar36,unaff_d11,2,0x20);
                uVar36 = FloatVectorAdd(unaff_d8,uVar36,2);
                uVar36 = FloatVectorSub(uVar36,CONCAT44(extraout_r0_03,extraout_r0_03),2,0x20);
                uVar38 = FloatVectorMult(unaff_d14,0xbf000000bf000000,2,0x20);
                unaff_d15 = (UnityEngine_Vector2)FloatVectorAdd(uVar36,uVar38,2);
                __this_06.m_YMin = (float)extraout_s1_03;
                __this_06.m_XMin = (float)__this->m_panelWidth;
                __this_06.m_Width = (float)extraout_s2_03;
                __this_06.m_Height = extraout_s3_03;
                UnityEngine.Rect::get_x(__this_06,method_04);
                uVar36 = FloatVectorAdd(unaff_d14,unaff_d15,2);
                fVar30 = (float)uVar36;
                fVar31 = (float)((ulonglong)uVar36 >> 0x20);
                if (extraout_r0_04 <= fVar30) {
                  unaff_r10 = (UIImage *)__this->m_panelWidth;
                  __this_07.m_YMin = extraout_r0_04;
                  __this_07.m_XMin = extraout_r0_04;
                  __this_07.m_Width = fVar30;
                  __this_07.m_Height = fVar31;
                  UnityEngine.Rect::get_x(__this_07,method_04);
                  pUVar10 = (UISliderStorage *)method_04;
                  unaff_r5 = __this;
                  if (__this->m_scroller == (UIScroller *)0x0) goto LAB_0009ae5e;
                  uVar36 = FixedToFP(CONCAT44(unaff_r10,unaff_r10),0,0,0,0x20);
                  uVar38 = FloatVectorMult(in_q6._0_8_,
                                           CONCAT44(extraout_s1_06,__this->m_scroller->m_Spacing),2,
                                           0x20);
                  uVar36 = FloatVectorAdd(unaff_d15,uVar36,2);
                  fVar30 = (float)uVar36;
                  fVar31 = (float)((ulonglong)uVar36 >> 0x20);
                  uVar36 = FloatVectorAdd(CONCAT44(extraout_r0_07,extraout_r0_07),uVar38,2);
                  uVar21 = (undefined4)((ulonglong)uVar36 >> 0x20);
                  if ((float)uVar36 < fVar30) {
                    unaff_r5 = (UISliderStorage *)__this->m_panelWidth;
                    __this_08.m_Width = fVar30;
                    __this_08.m_XMin = (float)(int)uVar36;
                    __this_08.m_YMin = (float)(int)((ulonglong)uVar36 >> 0x20);
                    __this_08.m_Height = fVar31;
                    UnityEngine.Rect::get_x(__this_08,method_04);
                    pUVar10 = __this;
                    unaff_r10 = (UIImage *)method_04;
                    if (__this->m_scroller == (UIScroller *)0x0) goto LAB_0009ae5e;
                    fVar30 = __this->m_scroller->m_Spacing;
                    uVar36 = FixedToFP(CONCAT44(unaff_r5,unaff_r5),0,0,0,0x20);
                    uVar38 = FloatVectorMult(in_q6._0_8_,CONCAT44(extraout_s1_07,fVar30),2,0x20);
                    uVar36 = FloatVectorAdd(unaff_d15,uVar36,2);
                    uVar38 = FloatVectorAdd(CONCAT44(extraout_r0_08,extraout_r0_08),uVar38,2);
                    __this_09.m_YMin = (float)extraout_s1_07;
                    __this_09.m_XMin = fVar30;
                    __this_09.m_Width = (float)extraout_s2_06;
                    __this_09.m_Height = extraout_s3_06;
                    UnityEngine.Rect::get_x(__this_09,method_04);
                    uVar38 = FloatVectorSub(uVar36,uVar38,2,0x20);
                    uVar36 = FixedToFP(CONCAT44(extraout_s1_08,__this->m_panelWidth),0,0,0,0x20);
                    uVar36 = FloatVectorSub(CONCAT44(extraout_r0_09,extraout_r0_09),uVar36,2,0x20);
                    unaff_d15 = (UnityEngine_Vector2)FloatVectorAdd(uVar38,uVar36,2);
                    uVar21 = extraout_s1_08;
                    fVar30 = extraout_s2_07;
                    fVar31 = extraout_s3_07;
                  }
                }
                else {
                  __this_10.m_YMin = extraout_r0_04;
                  __this_10.m_XMin = extraout_r0_04;
                  __this_10.m_Width = fVar30;
                  __this_10.m_Height = fVar31;
                  UnityEngine.Rect::get_x(__this_10,method_04);
                  if (__this->m_scroller == (UIScroller *)0x0) goto LAB_0009ae5e;
                  fVar30 = __this->m_scroller->m_Spacing;
                  uVar36 = FloatVectorMult(in_q6._0_8_,CONCAT44(extraout_s1_04,fVar30),2,0x20);
                  __this_11.m_YMin = (float)extraout_s1_04;
                  __this_11.m_XMin = fVar30;
                  __this_11.m_Width = (float)extraout_s2_04;
                  __this_11.m_Height = extraout_s3_04;
                  UnityEngine.Rect::get_x(__this_11,method_04);
                  uVar38 = FloatVectorAdd(CONCAT44(extraout_r0_05,extraout_r0_05),uVar36,2);
                  uVar36 = FloatVectorSub(CONCAT44(extraout_r0_06,extraout_r0_06),unaff_d15,2,0x20);
                  unaff_d15 = (UnityEngine_Vector2)FloatVectorSub(uVar38,uVar36,2,0x20);
                  uVar21 = extraout_s1_05;
                  fVar30 = extraout_s2_05;
                  fVar31 = extraout_s3_05;
                }
                uVar36 = FixedToFP(CONCAT44(uVar21,__this->m_panelWidth),0,0,0,0x20);
                uVar36 = FloatVectorMult(uVar36,0x3f0000003f000000,2,0x20);
                unaff_d14 = FloatVectorAdd(unaff_d15,uVar36,2);
                unaff_d11 = FloatVectorSub(unaff_d8,unaff_d14,2,0x20);
                __this_12.m_YMin = (float)uVar21;
                __this_12.m_XMin = (float)__this->m_panelWidth;
                __this_12.m_Width = fVar30;
                __this_12.m_Height = fVar31;
                UnityEngine.Rect::get_width(__this_12,method_04);
                uVar36 = FloatVectorAbsolute(unaff_d11,4);
                uVar38 = FloatVectorSub(0x3f8000003f800000,
                                        CONCAT44(extraout_r0_10,(float)uVar36 / extraout_r0_10),2,
                                        0x20);
                uVar39 = FixedToFP(CONCAT44((int)((ulonglong)uVar36 >> 0x20),__this->m_panelWidth),0
                                   ,0,0,0x20);
                unaff_d15 = (UnityEngine_Vector2)FloatVectorMax(in_q6._8_8_,uVar38,2,0x20);
                uVar36 = FixedToFP(CONCAT44(extraout_s5,__this->m_panelHeight),0,0,0,0x20);
                uVar38 = FloatVectorMult(uVar39,unaff_d15,2,0x20);
                uVar36 = FloatVectorMult(uVar36,unaff_d15,2,0x20);
                uVar38 = FloatVectorMult(uVar38,0x3f0000003f000000,2,0x20);
                uVar36 = FloatVectorMult(uVar36,0x3f0000003f000000,2,0x20);
                UVar2 = (UnityEngine_Vector2)FloatVectorSub(unaff_d14,uVar38,2,0x20);
                uVar36 = FloatVectorSub(unaff_d10,uVar36,2,0x20);
                UnityEngine.Vector2::_ctor
                          (UVar2,(float)uVar36,(float)((ulonglong)uVar36 >> 0x20),
                           (UIImage *)&pUStack_70);
                UVar2.y = extraout_s1_09;
                UVar2.x = extraout_s0;
                pvStack_80 = (void *)unaff_d15.x;
                UpdatePropsPanel(__this,(UISliderStorage_UIDragPanel *)unaff_r8,UVar2,scaleFactor,
                                 pUStack_70);
                pUVar10 = __this;
                unaff_r5 = (UISliderStorage *)method_04;
                unaff_r10 = (UIImage *)&pUStack_70;
                if (unaff_r8 == (UIScroller *)0x0) goto LAB_0009ae5e;
                *(void **)&unaff_r8->m_Move = (void *)unaff_d15.x;
                Sort(__this,(UISliderStorage_UIDragPanel *)unaff_r8,method_01);
                iVar24 = iVar24 + 1;
              } while (iVar24 < (int)pUStack_74);
            }
            return;
          }
        }
      }
    }
  }
LAB_0009ae5e:
  func_0x00e899f0();
  pUVar9 = pUVar10->klass;
  pUVar17 = pUVar10->monitor;
  pUVar18 = pUVar10->m_Parent;
  pvStack_88 = (void *)(pUVar10->m_Rect).m_XMin;
  pfStack_94 = &(pUVar10->m_Rect).m_YMin;
  pSStack_8c = (System_Collections_ArrayList *)(pUVar10->m_Id + -0x4c);
  iStack_84 = 0x9ae63;
  __this_24 = (UISliderStorage *)auStack_c0;
  auStack_c0._0_8_ = in_q6._0_8_;
  auStack_c0._8_8_ = in_q6._8_8_;
  pUVar10 = pUVar9;
  if (extraout_r1 != (UISliderStorage *)0x0) {
    pUVar10 = (UISliderStorage *)extraout_r1->m_FingerId;
  }
  pUStack_1b0 = pUVar9;
  pUStack_1ac = extraout_r1;
  uStack_e0 = unaff_d8;
  UStack_d8._0_8_ = unaff_d9;
  UStack_d8._8_8_ = unaff_d10;
  uStack_c8 = unaff_d11;
  auStack_b0._0_8_ = unaff_d14;
  auStack_b0._8_8_ = unaff_d15;
  pUStack_a0 = unaff_r8;
  pUStack_9c = unaff_r10;
  pUStack_98 = unaff_r11;
  pUStack_90 = unaff_r5;
  if ((extraout_r1 != (UISliderStorage *)0x0 && pUVar10 != (UISliderStorage *)0x0) &&
     (__this_24 = UIDragGrid::GetElements((UIDragGrid *)pUVar10,(void *)0x0),
     pUStack_1b4 = __this_24, __this_24 != (UISliderStorage *)0x0)) {
    unaff_d8._0_4_ = pvStack_80;
    unaff_r5 = (UISliderStorage *)0x0;
    uStack_1a0 = FloatVectorMult(unaff_d8,0x41f0000041f00000,2,0x20);
    in_q6 = (undefined1  [16])0x0;
    uStack_1a8 = FloatVectorMult(unaff_d8,0x4188000041880000,2,0x20);
    uStack_190 = CONCAT44(pUVar18,pUVar18);
    uStack_198 = CONCAT44(pUVar17,pUVar17);
    uVar36 = FloatVectorMult(unaff_d8,0x41b0000041b00000,2,0x20);
    uVar36 = FPToFixed(uVar36,0,0,3,0x20);
    UStack_1c0 = (UnityEngine_Vector2)FixedToFP(uVar36,0,0,0,0x20);
    while( true ) {
      __this_24 = pUStack_1b4;
      func_0x00e97d5c((UISliderStorage *)&pvStack_e8,0x14,pUStack_1b4);
      iVar24 = (*(code *)*puStack_e4)(pvStack_e8);
      if (iVar24 <= (int)unaff_r5) {
        return;
      }
      func_0x00e97d5c((UISliderStorage *)&pvStack_e8,0x1f,__this_24);
      unaff_r11 = (UIImage *)(*(code *)*puStack_e4)(pvStack_e8,unaff_r5);
      pUVar18 = (UISliderStorage *)&pvStack_e8;
      if (unaff_r11 == (UIImage *)0x0) break;
      uVar36 = FixedToFP(CONCAT44(extraout_s1_17,pUVar9->m_IconWidth),0,0,0,0x20);
      iVar34 = pUVar9->m_IconShadowWidth;
      uVar36 = FloatVectorMult(uVar36,unaff_d8,2,0x20);
      iVar35 = pUVar9->m_IconShadowHeight;
      pUVar17 = (UISliderStorage *)(unaff_r11->m_Rect).m_YMin;
      uVar36 = FPToFixed(uVar36,0,0,3,0x20);
      uVar38 = FixedToFP(CONCAT44(extraout_s3_12,pUVar9->m_IconHeight),0,0,0,0x20);
      iVar19 = (3 - (int)unaff_r5 / 3) * pUVar9->m_colSpacing;
      __this_24 = (UISliderStorage *)((int)unaff_r5 % 3 + 1);
      iVar24 = (int)__this_24 * pUVar9->m_rowSpacing;
      uVar39 = FloatVectorMult(uVar38,unaff_d8,2,0x20);
      uVar40 = FixedToFP(CONCAT44(iVar19,iVar19),0,0,0,0x20);
      uVar38 = FixedToFP(uVar36,0,0,0,0x20);
      pUVar10 = (UISliderStorage *)uVar38;
      uVar39 = FPToFixed(uVar39,0,0,3,0x20);
      uVar37 = FixedToFP(CONCAT44(iVar24,iVar24),0,0,0,0x20);
      uVar40 = FloatVectorMult(uVar40,unaff_d8,2,0x20);
      unaff_d10 = FixedToFP(uVar39,0,0,0,0x20);
      uVar37 = FloatVectorMult(uVar37,unaff_d8,2,0x20);
      iVar24 = ((int)unaff_r5 % 3) * (int)uVar36;
      uVar36 = FixedToFP(CONCAT44(iVar24,iVar24),0,0,0,0x20);
      uVar36 = FloatVectorAdd(uStack_198,uVar36,2);
      uVar36 = FloatVectorAdd(uVar36,uVar37,2);
      uVar36 = FPToFixed(uVar36,0,0,3,0x20);
      unaff_d11 = FixedToFP(uVar36,0,0,0,0x20);
      iVar24 = (int)uVar39 * (2 - (int)unaff_r5 / 3);
      pUVar32 = (UISliderStorage *)unaff_d11;
      pUStack_17c = (UISliderStorage *)unaff_r11->m_Id;
      uVar36 = FixedToFP(CONCAT44(iVar24,iVar24),0,0,0,0x20);
      pUStack_174 = (UIImage *)(unaff_r11->m_Rect).m_XMin;
      pUStack_184 = unaff_r11->m_Parent;
      uVar36 = FloatVectorAdd(uStack_190,uVar36,2);
      pUStack_178 = (UINumeric *)(unaff_r11->m_ClipRect).m_Width;
      uStack_1dc = 0;
      uVar36 = FloatVectorAdd(uVar36,uVar40,2);
      uStack_f8 = in_q6._0_8_;
      uStack_f0 = in_q6._8_8_;
      fVar30 = (float)unaff_d10;
      uVar36 = FPToFixed(uVar36,0,0,3,0x20);
      unaff_d9 = FixedToFP(uVar36,0,0,0,0x20);
      pUVar9 = (UISliderStorage *)unaff_d9;
      __this_13.m_Width = (float)(int)uVar39;
      __this_13.m_XMin = (float)(int)uVar38;
      __this_13.m_YMin = (float)(int)((ulonglong)uVar38 >> 0x20);
      __this_13.m_Height = (float)((ulonglong)uVar39 >> 0x20);
      pUStack_1e0 = (UISliderStorage *)fVar30;
      pUStack_180 = unaff_r5;
      UnityEngine.Rect::_ctor(__this_13,left,top,width,height,&uStack_f8);
      uVar36 = FixedToFP(CONCAT44(unaff_d15.y,iVar35),0,0,0,0x20);
      uVar38 = FixedToFP(CONCAT44(SUB84(unaff_d14,4),iVar34),0,0,0,0x20);
      unaff_d15 = (UnityEngine_Vector2)FloatVectorMult(uVar36,unaff_d8,2,0x20);
      unaff_d14 = FloatVectorMult(uVar38,unaff_d8,2,0x20);
      unaff_r5 = pUVar10;
      pUVar18 = pUVar32;
      if (pUVar17 == (UISliderStorage *)0x0) break;
      __this_24 = (UISliderStorage *)0x0;
      pUStack_1e0 = (UISliderStorage *)uStack_f0._4_4_;
      pUVar28 = (UISliderStorage *)0x0;
      uStack_1dc = 0;
      value.m_YMin = (float)extraout_s1_18;
      value.m_XMin = (float)extraout_s0_07;
      value.m_Width = (float)extraout_s2_12;
      value.m_Height = extraout_s3_13;
      pUStack_188 = pUVar17;
      UIImage::set_Rect((UIImage *)pUVar17,value,(void *)uStack_f8);
      uStack_1dc = 0;
      uStack_108 = in_q6._0_8_;
      uStack_100 = in_q6._8_8_;
      __this_14.m_YMin = (float)extraout_s1_19;
      __this_14.m_XMin = (float)extraout_s0_08;
      __this_14.m_Width = (float)extraout_s2_13;
      __this_14.m_Height = extraout_s3_14;
      pUStack_1e0 = (UISliderStorage *)fVar30;
      UnityEngine.Rect::_ctor(__this_14,left_00,top_00,width_00,height_00,&uStack_108);
      pUVar17 = pUVar28;
      if (pUStack_184 == (UISliderStorage *)0x0) break;
      __this_24 = uStack_100._4_4_;
      pUStack_1e0 = uStack_100._4_4_;
      uStack_1dc = 0;
      value_00.m_YMin = (float)extraout_s1_20;
      value_00.m_XMin = (float)extraout_s0_09;
      value_00.m_Width = (float)extraout_s2_14;
      value_00.m_Height = extraout_s3_15;
      UIControl::set_Rect((UIControl *)pUStack_184,value_00,(void *)uStack_108);
      uStack_1dc = 0;
      uStack_118 = in_q6._0_8_;
      uStack_110 = in_q6._8_8_;
      __this_15.m_YMin = (float)extraout_s1_21;
      __this_15.m_XMin = (float)extraout_s0_10;
      __this_15.m_Width = (float)extraout_s2_15;
      __this_15.m_Height = extraout_s3_16;
      pUStack_1e0 = (UISliderStorage *)fVar30;
      UnityEngine.Rect::_ctor(__this_15,left_01,top_01,width_01,height_01,&uStack_118);
      if (pUStack_174 == (UIImage *)0x0) break;
      __this_24 = uStack_110._4_4_;
      pUStack_1e0 = uStack_110._4_4_;
      uStack_1dc = 0;
      value_01.m_YMin = (float)extraout_s1_22;
      value_01.m_XMin = (float)extraout_s0_11;
      value_01.m_Width = (float)extraout_s2_16;
      value_01.m_Height = extraout_s3_17;
      UIImage::set_Rect(pUStack_174,value_01,(void *)uStack_118);
      uVar36 = FloatVectorSub(unaff_d11,uStack_1a8,2,0x20);
      uVar38 = FloatVectorSub(unaff_d9,uStack_1a0,2,0x20);
      uStack_1dc = 0;
      uStack_128 = in_q6._0_8_;
      uStack_120 = in_q6._8_8_;
      __this_16.m_Width = (float)(int)uVar38;
      __this_16.m_XMin = (float)(int)uVar36;
      __this_16.m_YMin = (float)(int)((ulonglong)uVar36 >> 0x20);
      __this_16.m_Height = (float)((ulonglong)uVar38 >> 0x20);
      pUStack_1e0 = (UISliderStorage *)fVar30;
      UnityEngine.Rect::_ctor(__this_16,left_02,top_02,width_02,height_02,&uStack_128);
      if (pUStack_178 == (UINumeric *)0x0) break;
      __this_24 = uStack_120._4_4_;
      pUStack_1e0 = uStack_120._4_4_;
      value_02.m_YMin = (float)extraout_s1_23;
      value_02.m_XMin = (float)extraout_s0_12;
      value_02.m_Width = (float)extraout_s2_17;
      value_02.m_Height = extraout_s3_18;
      UINumeric::set_Rect(pUStack_178,value_02,(void *)uStack_128);
      uStack_1dc = 0;
      uStack_138 = in_q6._0_8_;
      uStack_130 = in_q6._8_8_;
      __this_17.m_YMin = (float)extraout_s1_24;
      __this_17.m_XMin = (float)extraout_s0_13;
      __this_17.m_Width = (float)extraout_s2_18;
      __this_17.m_Height = extraout_s3_19;
      pUStack_1e0 = (UISliderStorage *)fVar30;
      pUStack_184 = pUVar9;
      UnityEngine.Rect::_ctor(__this_17,left_03,top_03,width_03,height_03,&uStack_138);
      pUVar28 = pUStack_17c;
      pUVar17 = pUVar32;
      pUVar9 = pUVar10;
      if (pUStack_17c == (UISliderStorage *)0x0) break;
      pUStack_1e0 = (UISliderStorage *)uStack_130._4_4_;
      uStack_1dc = 0;
      value_03.m_YMin = (float)extraout_s1_25;
      value_03.m_XMin = (float)extraout_s0_14;
      value_03.m_Width = (float)extraout_s2_19;
      value_03.m_Height = extraout_s3_20;
      UIImage::set_Rect((UIImage *)pUStack_17c,value_03,(void *)uStack_138);
      __this_24 = (UISliderStorage *)&(unaff_r11->m_Rect).m_Height;
      __this_18.m_YMin = (float)extraout_s1_26;
      __this_18.m_XMin = (float)extraout_s0_15;
      __this_18.m_Width = (float)extraout_s2_20;
      __this_18.m_Height = extraout_s3_21;
      fVar31 = UnityEngine.Rect::get_width(__this_18,__this_24);
      unaff_d9._4_4_ = extraout_r0_11;
      unaff_d9._0_4_ = extraout_r0_11;
      __this_19.m_YMin = (float)extraout_s1_27;
      __this_19.m_XMin = fVar31;
      __this_19.m_Width = (float)extraout_s2_21;
      __this_19.m_Height = extraout_s3_22;
      UnityEngine.Rect::get_height(__this_19,__this_24);
      UVar2 = (UnityEngine_Vector2)FloatVectorMult(unaff_d9,unaff_d8,2,0x20);
      uVar36 = FloatVectorMult(CONCAT44(extraout_r0_12,extraout_r0_12),unaff_d8,2,0x20);
      uStack_13c = 0;
      pvStack_140 = (void *)0x0;
      UnityEngine.Vector2::_ctor
                (UVar2,(float)uVar36,(float)((ulonglong)uVar36 >> 0x20),&pvStack_140);
      UVar3.y = extraout_s1_28;
      UVar3.x = extraout_s0_16;
      UIImage::SetSize((UIImage *)pUVar28,UVar3,pvStack_140);
      pUVar18 = pUStack_1ac;
      unaff_r5 = pUVar28;
      if (((void *)pUStack_1ac->m_FingerId == (void *)0x0) ||
         (pUVar11 = *(UIControl **)(pUStack_1ac->m_FingerId + 0x54), unaff_r5 = pUVar32,
         pUVar11 == (UIControl *)0x0)) break;
      pUVar17 = (UISliderStorage *)UIControl::get_Id(pUVar11,(void *)0x0);
      pUVar9 = pUStack_1b0;
      if (pUStack_180 == pUVar17) {
        pUVar17 = pUVar10;
        if ((void *)pUVar18->m_FingerId == (void *)0x0) break;
        unaff_r11 = (UIImage *)0x0;
        __this_24 = *(UISliderStorage **)(pUVar18->m_FingerId + 0x54);
        uStack_1dc = 0;
        uStack_150 = in_q6._0_8_;
        uStack_148 = in_q6._8_8_;
        __this_20.m_YMin = (float)extraout_s1_29;
        __this_20.m_XMin = (float)extraout_s0_17;
        __this_20.m_Width = (float)extraout_s2_22;
        __this_20.m_Height = extraout_s3_23;
        pUStack_1e0 = (UISliderStorage *)fVar30;
        UnityEngine.Rect::_ctor(__this_20,left_04,top_04,width_04,height_04,&uStack_150);
        if (__this_24 == (UISliderStorage *)0x0) break;
        pUStack_1e0 = (UISliderStorage *)uStack_148._4_4_;
        uStack_1dc = 0;
        value_04.m_YMin = (float)extraout_s1_30;
        value_04.m_XMin = (float)extraout_s0_18;
        value_04.m_Width = (float)extraout_s2_23;
        value_04.m_Height = extraout_s3_24;
        UIImage::set_Rect((UIImage *)__this_24,value_04,(void *)uStack_150);
        if ((void *)pUVar18->m_FingerId == (void *)0x0) break;
        __this_24 = *(UISliderStorage **)(pUVar18->m_FingerId + 0x54);
        uStack_154 = 0;
        pvStack_158 = (void *)0x0;
        __this_00.y = extraout_s1_31;
        __this_00.x = extraout_s0_19;
        UnityEngine.Vector2::_ctor(__this_00,x_00,y_00,&pvStack_158);
        if (__this_24 == (UISliderStorage *)0x0) break;
        size.y = extraout_s1_32;
        size.x = extraout_s0_20;
        UIImage::SetSize((UIImage *)__this_24,size,pvStack_158);
        if ((void *)pUVar18->m_FingerId == (void *)0x0) break;
        __this_25 = *(UIControlVisible **)(pUVar18->m_FingerId + 0x54);
        pUVar18 = (UISliderStorage *)0x0;
        if (__this_25 == (UIControlVisible *)0x0) break;
        pUStack_1e0 = (UISliderStorage *)(pUVar9->m_showRect).m_Height;
        uStack_1dc = 0;
        clip_rect.m_YMin = (float)extraout_s1_33;
        clip_rect.m_XMin = (float)extraout_s0_21;
        clip_rect.m_Width = (float)extraout_s2_24;
        clip_rect.m_Height = extraout_s3_25;
        UIControlVisible::SetClip(__this_25,clip_rect,(UIImage *)(pUVar9->m_showRect).m_XMin);
      }
      UVar2 = (UnityEngine_Vector2)FPToFixed(unaff_d15,0,0,3,0x20);
      uStack_15c = 0;
      uVar4 = FPToFixed(unaff_d14,0,0,3,0x20);
      pvStack_160 = (void *)0x0;
      UnityEngine.Vector2::_ctor(UVar2,(float)uVar4,(float)(uVar4 >> 0x20),&pvStack_160);
      pUVar17 = pUStack_188;
      size_00.y = extraout_s1_10;
      size_00.x = extraout_s0_00;
      UIImage::SetSize((UIImage *)pUStack_188,size_00,pvStack_160);
      UVar3 = (UnityEngine_Vector2)FixedToFP((uVar4 << 0x20) + (uVar4 & 0xffffffff),0,0,0,0x20);
      uVar36 = FixedToFP(((longlong)UVar2 << 0x20) + (ulonglong)(uint)UVar2.x,0,0,0,0x20);
      uStack_164 = 0;
      pvStack_168 = (void *)0x0;
      UnityEngine.Vector2::_ctor
                (UVar3,(float)uVar36,(float)((ulonglong)uVar36 >> 0x20),&pvStack_168);
      __this_22 = pUStack_174;
      size_01.y = extraout_s1_11;
      size_01.x = extraout_s0_01;
      UIImage::SetSize(pUStack_174,size_01,pvStack_168);
      uStack_16c = 0;
      pvStack_170 = (void *)0x0;
      UnityEngine.Vector2::_ctor(UStack_1c0,x,y,&pvStack_170);
      __this_21 = pUStack_178;
      pUStack_1e0 = (UISliderStorage *)0x0;
      size_02.y = extraout_s1_12;
      size_02.x = extraout_s0_02;
      UIControlVisible::SetSpriteSize((UIControlVisible *)pUStack_178,0,size_02,pvStack_170);
      pUStack_1e0 = (UISliderStorage *)(pUVar9->m_showRect).m_Height;
      uStack_1dc = 0;
      clip_rect_00.m_YMin = (float)extraout_s1_13;
      clip_rect_00.m_XMin = (float)extraout_s0_03;
      clip_rect_00.m_Width = (float)extraout_s2_08;
      clip_rect_00.m_Height = extraout_s3_08;
      UIControlVisible::SetClip
                ((UIControlVisible *)pUVar17,clip_rect_00,(UIImage *)(pUVar9->m_showRect).m_XMin);
      pUStack_1e0 = (UISliderStorage *)(pUVar9->m_showRect).m_Height;
      uStack_1dc = 0;
      clip_rect_01.m_YMin = (float)extraout_s1_14;
      clip_rect_01.m_XMin = (float)extraout_s0_04;
      clip_rect_01.m_Width = (float)extraout_s2_09;
      clip_rect_01.m_Height = extraout_s3_09;
      UIControlVisible::SetClip
                ((UIControlVisible *)__this_22,clip_rect_01,(UIImage *)(pUVar9->m_showRect).m_XMin);
      pUStack_1e0 = (UISliderStorage *)(pUVar9->m_showRect).m_Height;
      uStack_1dc = 0;
      clip_rect_02.m_YMin = (float)extraout_s1_15;
      clip_rect_02.m_XMin = (float)extraout_s0_05;
      clip_rect_02.m_Width = (float)extraout_s2_10;
      clip_rect_02.m_Height = extraout_s3_10;
      UIControlVisible::SetClip
                ((UIControlVisible *)pUStack_17c,clip_rect_02,(UIImage *)(pUVar9->m_showRect).m_XMin
                );
      pUStack_1e0 = (UISliderStorage *)(pUVar9->m_showRect).m_Height;
      uStack_1dc = 0;
      clip_rect_03.m_YMin = (float)extraout_s1_16;
      clip_rect_03.m_XMin = (float)extraout_s0_06;
      clip_rect_03.m_Width = (float)extraout_s2_11;
      clip_rect_03.m_Height = extraout_s3_11;
      UIControlVisible::SetClip
                ((UIControlVisible *)__this_21,clip_rect_03,(UIImage *)(pUVar9->m_showRect).m_XMin);
      unaff_r5 = (UISliderStorage *)((int)&pUStack_180->klass + 1);
    }
  }
  uVar36 = func_0x00e899f0();
  iVar19 = (int)((ulonglong)uVar36 >> 0x20);
  iVar24 = (int)uVar36;
  uStack_1e4 = 0x9b31d;
  _pvStack_208 = unaff_d8;
  pUStack_200 = pUVar17;
  pUStack_1fc = pUVar9;
  pUStack_1f8 = unaff_r11;
  pUStack_1f4 = __this_24;
  pUStack_1f0 = unaff_r5;
  pUStack_1ec = pUVar18;
  ppvStack_1e8 = &pvStack_88;
  if (*(int *)(iVar24 + 0x88) != 0) {
    func_0x00e97d5c(&uStack_210,0x14);
    iVar34 = (*(code *)*puStack_20c)(uStack_210);
    if (iVar34 == 0) {
      if (*(int *)(iVar24 + 0x88) != 0) {
        func_0x00e97d5c(&uStack_210,0x16);
        (*(code *)*puStack_20c)(uStack_210,iVar19);
        return;
      }
    }
    else {
      iVar34 = extraout_r2;
      if (iVar19 != 0) {
        iVar34 = *(int *)(iVar24 + 0x88);
      }
      if (iVar19 != 0 && iVar34 != 0) {
        unaff_d8._0_4_ = *(void **)(iVar19 + 0x40);
        func_0x00e97d5c(&uStack_210,0x14);
        __this_24 = (UISliderStorage *)(*(code *)*puStack_20c)(uStack_210);
        if (*(int *)(iVar24 + 0x88) != 0) {
          func_0x00e97d5c(&uStack_210,0x1f);
          iVar35 = (*(code *)*puStack_20c)(uStack_210,0);
          iVar34 = extraout_r2_00;
          if (iVar35 != 0) {
            iVar34 = *(int *)(iVar24 + 0x88);
          }
          if (iVar35 != 0 && iVar34 != 0) {
            if ((float)(void *)unaff_d8 <= *(float *)(iVar35 + 0x40)) {
              func_0x00e97d5c(&uStack_210,0x1d);
              __this_24 = (UISliderStorage *)0x0;
              pcVar25 = (code *)*puStack_20c;
              goto LAB_0009b47e;
            }
            pUVar17 = (UISliderStorage *)((int)&__this_24[-1].m_selectPanel + 3);
            func_0x00e97d5c(&uStack_210,0x1f);
            iVar34 = (*(code *)*puStack_20c)(uStack_210,pUVar17);
            if (iVar34 != 0) {
              if (*(float *)(iVar34 + 0x40) <= (float)(void *)unaff_d8) {
                if (*(int *)(iVar24 + 0x88) != 0) {
                  func_0x00e97d5c(&uStack_210,0x1d);
                  pcVar25 = (code *)*puStack_20c;
                  goto LAB_0009b47e;
                }
              }
              else {
                if ((int)pUVar17 < 2) {
                  __this_24 = (UISliderStorage *)0x0;
                }
                else {
                  unaff_r5 = (UISliderStorage *)0x0;
                  pUVar18 = pUVar17;
                  do {
                    if (*(int *)(iVar24 + 0x88) == 0) goto LAB_0009b490;
                    __this_24 = (UISliderStorage *)((int)pUVar17 / 2);
                    func_0x00e97d5c(&uStack_210,0x1f);
                    iVar34 = (*(code *)*puStack_20c)(uStack_210,__this_24);
                    if (iVar34 == 0) goto LAB_0009b490;
                    if ((float)(void *)unaff_d8 == *(float *)(iVar34 + 0x40)) break;
                    if (NAN((float)(void *)unaff_d8) || NAN(*(float *)(iVar34 + 0x40))) {
                      pUVar18 = __this_24;
                    }
                    else {
                      unaff_r5 = __this_24;
                    }
                    __this_24 = unaff_r5;
                    pUVar17 = (UISliderStorage *)((int)&pUVar18->klass + (int)&__this_24->klass);
                    unaff_r5 = __this_24;
                  } while (1 < (int)pUVar18 - (int)__this_24);
                }
                if (*(int *)(iVar24 + 0x88) != 0) {
                  func_0x00e97d5c(&uStack_210,0x1d);
                  __this_24 = (UISliderStorage *)((int)&__this_24->klass + 1);
                  pcVar25 = (code *)*puStack_20c;
LAB_0009b47e:
                  (*pcVar25)(uStack_210,__this_24,iVar19);
                  return;
                }
              }
            }
          }
        }
      }
    }
  }
LAB_0009b490:
  uVar36 = func_0x00e899f0();
  uStack_2d8 = (undefined4)((ulonglong)uVar36 >> 0x20);
  iStack_214 = 0x9b495;
  ppppvStack_284 = &pppvStack_218;
  uStack_250 = in_q6._0_8_;
  uStack_248 = in_q6._8_8_;
  puStack_27c = auStack_2e0;
  uVar21 = 0x141c7b8;
  uVar26 = (uint)bRam0141c7b8;
  puStack_28c = PTR____gxx_personality_sj0_0127c070;
  puStack_288 = &UNK_012584a8;
  puStack_280 = &UNK_0009b5ff;
  uStack_270 = unaff_d8;
  UStack_268._0_8_ = unaff_d9;
  UStack_268._8_8_ = unaff_d10;
  uStack_258 = unaff_d11;
  auStack_240._0_8_ = unaff_d14;
  auStack_240._8_8_ = unaff_d15;
  pUStack_230 = pUVar17;
  iStack_22c = iVar19;
  iStack_228 = iVar24;
  pUStack_224 = __this_24;
  pUStack_220 = unaff_r5;
  pUStack_21c = pUVar18;
  pppvStack_218 = &ppvStack_1e8;
  func_0x00e0bfbc(auStack_2a4);
  if (uVar26 == 0) {
    uVar26 = 0xffffffff;
    uStack_2a0 = 0xffffffff;
    uVar12 = func_0x00e8e7f8(0x483);
    *(undefined4 *)PTR_DAT_0127d200 = uVar12;
    uStack_2a0 = 0xffffffff;
    uVar12 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar12;
    uStack_2a0 = 0xffffffff;
    uVar12 = func_0x00e8e864(0x80000296);
    *(undefined4 *)PTR_DAT_0127d2d4 = uVar12;
    uStack_2a0 = 0xffffffff;
    uVar12 = func_0x00e8e864(0x80000297);
    *(undefined4 *)PTR_DAT_0127d1b4 = uVar12;
    uStack_2a0 = 0xffffffff;
    uVar12 = func_0x00e8e864(0x80000298);
    *(undefined4 *)PTR_DAT_0127d168 = uVar12;
    bRam0141c7b8 = 1;
  }
  uStack_2b8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_2b4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_2b0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_2bc = 0;
  pvVar16 = *(void **)((int)uVar36 + 0x84);
  if (pvVar16 == (void *)0x0) {
    uStack_2a0 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    uStack_2a0 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_2bc,pvVar16);
    puStack_2d0 = (undefined4 *)PTR_DAT_0127d168;
    puStack_2d4 = (undefined4 *)PTR_DAT_0127d1b4;
    while( true ) {
      uStack_2a0 = 3;
      bVar7 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_2bc,(void *)*puStack_2d0);
      if (!bVar7) break;
      uStack_2a0 = 4;
      pUVar13 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                          (&uStack_2bc,(void *)*puStack_2d4);
      if (pUVar13 == (UnityEngine_GUILayoutEntry *)0x0) {
        uStack_2a0 = 1;
        pUVar13 = (UnityEngine_GUILayoutEntry *)func_0x00e899f0();
      }
      uStack_2a0 = 2;
      UIControl::set_Enable((UIControl *)pUVar13,SUB41(uStack_2d8,0),(void *)0x0);
    }
    pUVar17 = (UISliderStorage *)0x0;
    uVar21 = 1;
    uVar26 = 0xffffffff;
    uStack_2cc = uStack_2bc;
    uStack_2c8 = uStack_2b8;
    uStack_2c4 = uStack_2b4;
    uStack_2c0 = uStack_2b0;
    uStack_2a0 = 0xffffffff;
    iVar34 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d200);
    if (iVar34 != 0) {
      uStack_2a0 = 0xffffffff;
      func_0x00e97d9c(&uStack_2ac,0,*(undefined4 *)PTR_DAT_0127c314);
      uStack_2a0 = 0xffffffff;
      (*(code *)*puStack_2a8)(uStack_2ac);
      func_0x00e0bfa4(auStack_2a4);
      return;
    }
  }
  uStack_2a0 = uVar26;
  func_0x00e899f0();
  uStack_2a0 = 0xffffffff;
  func_0x00085808(pUVar17);
  uStack_2a0 = 0xffffffff;
  func_0x00e0bfa0();
  pUStack_378 = (UIPanelX *)(iStack_214 << 8);
  uStack_2e4 = 0x9b6d1;
  pvStack_2e8 = pvStack_208;
  puStack_2ec = puStack_20c;
  uStack_2f4 = uStack_210;
  ppvStack_354 = &pvStack_2e8;
  uStack_320 = in_q6._0_8_;
  uStack_318 = in_q6._8_8_;
  puStack_34c = (undefined1 *)&puStack_3b0;
  uVar12 = 0x141c7bc;
  piVar22 = (int *)(uint)bRam0141c7bc;
  puStack_35c = PTR____gxx_personality_sj0_0127c070;
  puStack_358 = &UNK_012584bc;
  puStack_350 = &UNK_0009b841;
  uStack_340 = unaff_d8;
  UStack_338._0_8_ = unaff_d9;
  UStack_338._8_8_ = unaff_d10;
  uStack_328 = unaff_d11;
  auStack_310._0_8_ = unaff_d14;
  auStack_310._8_8_ = unaff_d15;
  pUStack_300 = pUVar17;
  iStack_2fc = iVar19;
  iStack_2f8 = iVar24;
  uStack_2f0 = uVar21;
  func_0x00e0bfbc(auStack_374);
  if (piVar22 == (int *)0x0) {
    piVar22 = (int *)0xffffffff;
    puStack_370 = (undefined4 *)0xffffffff;
    uVar21 = func_0x00e8e7f8(0x483);
    *(undefined4 *)PTR_DAT_0127d200 = uVar21;
    puStack_370 = (undefined4 *)0xffffffff;
    uVar21 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar21;
    puStack_370 = (undefined4 *)0xffffffff;
    uVar21 = func_0x00e8e864(0x80000296);
    *(undefined4 *)PTR_DAT_0127d2d4 = uVar21;
    puStack_370 = (undefined4 *)0xffffffff;
    uVar21 = func_0x00e8e864(0x80000297);
    *(undefined4 *)PTR_DAT_0127d1b4 = uVar21;
    puStack_370 = (undefined4 *)0xffffffff;
    uVar21 = func_0x00e8e864(0x80000298);
    *(undefined4 *)PTR_DAT_0127d168 = uVar21;
    bRam0141c7bc = 1;
  }
  uStack_38c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_388 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_384 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  puStack_390 = (undefined4 *)0x0;
  puVar27 = puStack_20c;
  if ((void *)pUStack_378[2].m_Id == (void *)0x0) {
LAB_0009b934:
    puStack_370 = (undefined4 *)0xffffffff;
    func_0x00e899f0();
LAB_0009b93e:
    puStack_370 = puVar27;
    func_0x00e899f0();
    puStack_370 = (undefined4 *)0xffffffff;
    func_0x00085808(pUVar17);
  }
  else {
    puStack_370 = (undefined4 *)0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&puStack_390,(void *)pUStack_378[2].m_Id)
    ;
    puStack_3a4 = (undefined4 *)PTR_DAT_0127d168;
    puStack_3a8 = (undefined4 *)PTR_DAT_0127d1b4;
    while( true ) {
      puStack_370 = (undefined4 *)0x3;
      bVar7 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&puStack_390,(void *)*puStack_3a4);
      if (!bVar7) break;
      puStack_370 = (undefined4 *)0x4;
      __this_26 = (UISliderStorage_UIDragPanel *)
                  System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                            (&puStack_390,(void *)*puStack_3a8);
      if (__this_26 == (UISliderStorage_UIDragPanel *)0x0) {
        puStack_370 = (undefined4 *)0x1;
        __this_26 = (UISliderStorage_UIDragPanel *)func_0x00e899f0();
      }
      puStack_370 = (undefined4 *)0x2;
      UISliderStorage.UIDragPanel::Clear(__this_26,(void *)0x2);
    }
    pUVar17 = (UISliderStorage *)0x0;
    piVar22 = (int *)0x1;
    puVar27 = (undefined4 *)0xffffffff;
    puStack_3a0 = puStack_390;
    uStack_39c = uStack_38c;
    uStack_398 = uStack_388;
    uStack_394 = uStack_384;
    puStack_370 = (undefined4 *)0xffffffff;
    iVar34 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d200);
    if (iVar34 == 0) goto LAB_0009b93e;
    puStack_370 = (undefined4 *)0xffffffff;
    func_0x00e97d9c(&uStack_380,0,*(undefined4 *)PTR_DAT_0127c314);
    puStack_370 = (undefined4 *)0xffffffff;
    (*(code *)*puStack_37c)(uStack_380);
    uVar12 = 1;
    if (pUStack_378[2].m_Rect.m_XMin == 0.0) goto LAB_0009b934;
    uVar12 = 0xffffffff;
    puStack_370 = (undefined4 *)0xffffffff;
    func_0x00e97d5c(&uStack_380,0x17);
    puStack_370 = (undefined4 *)0xffffffff;
    (*(code *)*puStack_37c)(uStack_380);
    if (pUStack_378[2].m_Id != 0) {
      puStack_370 = (undefined4 *)0xffffffff;
      func_0x00e97d5c(&uStack_380,0x17);
      puStack_370 = (undefined4 *)0xffffffff;
      (*(code *)*puStack_37c)(uStack_380);
      puStack_370 = (undefined4 *)0xffffffff;
      UIPanelX::Clear(pUStack_378,method_00);
      func_0x00e0bfa4(auStack_374);
      return;
    }
  }
  puStack_370 = (undefined4 *)uVar12;
  func_0x00e899f0();
  puStack_370 = (undefined4 *)0xffffffff;
  pUStack_46c = (UIPanelX *)func_0x00e0bfa0();
  puVar23 = puStack_3a0;
  pvVar16 = (void *)*piVar22;
  iStack_3c0 = piVar22[2];
  iStack_3b8 = piVar22[3];
  puVar20 = (undefined4 *)(piVar22[1] << 4);
  iStack_3c4 = piVar22[1] << 8;
  uStack_3b4 = 0x9b961;
  piStack_448 = &iStack_3b8;
  uStack_3f0 = in_q6._0_8_;
  uStack_3e8 = in_q6._8_8_;
  puStack_440 = auStackY_5c0 + 0x70;
  iStack_414 = *(int *)PTR____stack_chk_guard_0127c00c;
  puStack_418 = puStack_3a0;
  puStack_41c = puStack_3a4;
  puStack_428 = puStack_3b0;
  uStack_424 = uStack_3ac;
  puStack_420 = puStack_3a8;
  uVar21 = 0x141c7c0;
  pcVar25 = (code *)(uint)bRam0141c7c0;
  puStack_450 = PTR____gxx_personality_sj0_0127c070;
  puStack_44c = &UNK_012584d0;
  puStack_444 = &UNK_0009bf07;
  pvStack_434 = pvVar16;
  puStack_430 = extraout_r2_01;
  puStack_42c = puVar20;
  uStack_410 = unaff_d8;
  UStack_408._0_8_ = unaff_d9;
  UStack_408._8_8_ = unaff_d10;
  uStack_3f8 = unaff_d11;
  auStack_3e0._0_8_ = unaff_d14;
  auStack_3e0._8_8_ = unaff_d15;
  pUStack_3d0 = pUVar17;
  iStack_3cc = iVar19;
  iStack_3c8 = iVar24;
  puStack_3bc = puVar27;
  func_0x00e0bfbc(auStack_468);
  fVar30 = extraout_s0_22;
  fVar31 = extraout_s1_34;
  x_01 = extraout_s2_25;
  y_01 = extraout_s3_26;
  if (pcVar25 == (code *)0x0) {
    pcVar25 = (code *)0xffffffff;
    pcStack_464 = (code *)0xffffffff;
    uVar12 = func_0x00e8e7f8(0x483);
    *(undefined4 *)PTR_DAT_0127d200 = uVar12;
    pcStack_464 = (code *)0xffffffff;
    uVar12 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar12;
    pcStack_464 = (code *)0xffffffff;
    uVar12 = func_0x00e8e864(0x80000296);
    *(undefined4 *)PTR_DAT_0127d2d4 = uVar12;
    pcStack_464 = (code *)0xffffffff;
    uVar12 = func_0x00e8e864(0x80000297);
    *(undefined4 *)PTR_DAT_0127d1b4 = uVar12;
    pcStack_464 = (code *)0xffffffff;
    uVar12 = func_0x00e8e864(0x80000298);
    *(undefined4 *)PTR_DAT_0127d168 = uVar12;
    bRam0141c7c0 = 1;
    fVar30 = extraout_s0_23;
    fVar31 = extraout_s1_35;
    x_01 = extraout_s2_26;
    y_01 = extraout_s3_27;
  }
  uStack_4c8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_4c4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_4c0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_498 = 0;
  uStack_49c = 0;
  uStack_4ac = 0;
  uStack_4bc = 0;
  uStack_4cc = 0;
  uStack_4b8 = uStack_4c8;
  uStack_4b4 = uStack_4c4;
  uStack_4b0 = uStack_4c0;
  uStack_4a8 = uStack_4c8;
  uStack_4a4 = uStack_4c4;
  uStack_4a0 = uStack_4c0;
  if (puVar23 == (undefined4 *)0x0) {
    puVar23 = (undefined4 *)0xffffffff;
    pcStack_464 = (code *)0xffffffff;
    func_0x00e97d5c(&uStack_474,4,pUStack_46c);
    pcVar25 = *(code **)pcStack_470;
    pcStack_464 = (code *)0xffffffff;
    iVar24 = (*pcVar25)(uStack_474,extraout_r2_01,puVar20);
    if (iVar24 == 1) {
      pUStack_46c[1].klass = pvVar16;
      pUStack_46c[1].monitor = extraout_r2_01;
      pUStack_46c[1].m_Parent = puVar20;
    }
  }
  else {
    if (pvVar16 != pUStack_46c[1].klass) goto LAB_0009c0f6;
    if (puVar23 == (undefined4 *)0x3) {
      *(undefined1 *)&pUStack_46c[2].m_Rect.m_YMin = 0;
      pUStack_46c[1].klass = (void *)0xffffffff;
      pvStack_4d8 = (void *)0x0;
      pvStack_4dc = (void *)0x0;
      pcStack_464 = (code *)0xffffffff;
      __this_01.y = fVar31;
      __this_01.x = fVar30;
      UnityEngine.Vector2::_ctor(__this_01,x_01,y_01,&pvStack_4dc);
      pUStack_46c[1].monitor = pvStack_4dc;
      pUStack_46c[1].m_Parent = pvStack_4d8;
    }
    else if ((puVar23 == (undefined4 *)0x1) && (*(char *)&pUStack_46c[2].m_Rect.m_YMin == '\0')) {
      puVar23 = (undefined4 *)0xffffffff;
      pcStack_464 = (code *)0xffffffff;
      a.y = fVar31;
      a.x = fVar30;
      b.y = y_01;
      b.x = x_01;
      in_stack_fffffab0 = extraout_r2_01;
      UVar2 = UnityEngine.Vector2::op_Subtraction(&uStack_4d4,a,b,(void *)0x0);
      uStack_498 = uStack_4d0;
      uStack_49c = uStack_4d4;
      pcStack_464 = (code *)0xffffffff;
      UnityEngine.Vector2::get_sqrMagnitude(UVar2,&uStack_49c);
      if (100.0 < extraout_r0_13) {
        uVar36 = FloatVectorAbsolute(CONCAT44(extraout_s1_36,uStack_49c),4);
        uVar38 = FloatVectorAbsolute(CONCAT44(extraout_r0_13,uStack_498),4);
        if ((float)uVar36 <= (float)uVar38) {
          uVar15 = 2;
        }
        else {
          uVar15 = 1;
        }
        *(undefined1 *)&pUStack_46c[2].m_Rect.m_YMin = uVar15;
      }
    }
  }
  cVar1 = *(char *)&pUStack_46c[2].m_Rect.m_YMin;
  if (cVar1 == '\x02') {
    if ((void *)pUStack_46c[2].m_Id != (void *)0x0) {
      pcStack_464 = (code *)0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator
                (&uStack_4cc,(void *)pUStack_46c[2].m_Id);
      puVar6 = PTR_DAT_0127d1b4;
      puVar5 = PTR_DAT_0127d168;
      do {
        do {
          pcStack_464 = (code *)0x16;
          bVar7 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                            (&uStack_4cc,*(void **)puVar5);
          if (!bVar7) goto LAB_0009c12c;
          pcStack_464 = (code *)0x17;
          pUVar13 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                              (&uStack_4cc,*(void **)puVar6);
          if (pUVar13 == (UnityEngine_GUILayoutEntry *)0x0) {
            pcStack_464 = (code *)0x12;
            func_0x00e899f0();
            pUVar13 = extraout_r2_02;
          }
          pcStack_464 = (code *)0x13;
          bVar7 = UIControl::get_Enable((UIControl *)pUVar13,(void *)0x0);
        } while (!bVar7);
        pcStack_464 = (code *)0x14;
        func_0x00e97d5c(&uStack_47c,8,pUVar13);
        puVar20 = puStack_428;
        pcStack_464 = (code *)0x15;
        in_stack_fffffab0 = puStack_428;
        in_stack_fffffac4 = pcStack_478;
        iVar24 = (**(code **)pcStack_478)(uStack_47c,pvStack_434,puStack_430,puStack_42c);
      } while (iVar24 == 0);
      puVar23 = (undefined4 *)0x1;
      pcVar25 = (code *)0x26e;
      goto LAB_0009c060;
    }
LAB_0009c16c:
    pcStack_464 = (code *)0xffffffff;
    func_0x00e899f0();
    puVar27 = extraout_r2_01;
LAB_0009c176:
    pcStack_464 = (code *)puVar27;
    func_0x00e899f0();
    pcStack_464 = (code *)0xffffffff;
    func_0x00e0bfa0();
LAB_0009c188:
    pcStack_464 = (code *)uVar21;
    func_0x00e899f0();
    pcStack_464 = (code *)0xffffffff;
    func_0x00085808(puVar27);
  }
  else {
    if (cVar1 != '\x01') {
      if (cVar1 != '\0') {
LAB_0009c0c2:
        do {
          touch.position.x = (float)puStack_430;
          touch.fingerId = (int)pvStack_434;
          touch.position.y = (float)puStack_42c;
          pcStack_464 = (code *)0xffffffff;
          touch.deltaPosition.y = (float)uStack_424;
          touch.deltaPosition.x = (float)puStack_428;
          touch.deltaTime = (float)puStack_420;
          touch.tapCount = (int)puStack_41c;
          touch.phase = (int)puStack_418;
          in_stack_fffffab0 = puStack_428;
          UIPanelX::HandleInput(pUStack_46c,touch,in_stack_fffffac4);
LAB_0009c0f6:
          do {
            func_0x00e0bfa4(auStack_468);
            if (*(int *)PTR____stack_chk_guard_0127c00c == iStack_414) {
              return;
            }
            func_0x00e0bf54();
LAB_0009c12c:
            pcVar25 = (code *)0x259;
            puVar23 = (undefined4 *)0x0;
LAB_0009c060:
            puVar27 = (undefined4 *)0x0;
            uVar21 = 0xffffffff;
            pcStack_464 = (code *)0xffffffff;
            iVar24 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d200);
            if (iVar24 == 0) goto LAB_0009c188;
            pcStack_464 = (code *)0xffffffff;
            func_0x00e97d9c(&uStack_474,0,*(undefined4 *)PTR_DAT_0127c314);
            pcStack_464 = (code *)0xffffffff;
            (**(code **)pcStack_470)(uStack_474);
            if (pcVar25 == (code *)0x259) break;
joined_r0x0009bfae:
          } while (pcVar25 == (code *)0x26e);
        } while( true );
      }
      if (pUStack_46c[1].m_Id == 0) goto LAB_0009c16c;
      puVar27 = (undefined4 *)0xffffffff;
      pcStack_464 = (code *)0xffffffff;
      func_0x00e97d5c(&uStack_474,8);
      puVar20 = puStack_418;
      uVar21 = uStack_424;
      puVar23 = puStack_428;
      pcVar25 = pcStack_470;
      pcStack_464 = (code *)0xffffffff;
      in_stack_fffffab0 = puStack_428;
      in_stack_fffffac4 = pcStack_470;
      (**(code **)pcStack_470)(uStack_474,pvStack_434,puStack_430,puStack_42c);
      if ((void *)pUStack_46c[2].m_Id == (void *)0x0) goto LAB_0009c176;
      pcStack_464 = (code *)0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator
                (&uStack_4ac,(void *)pUStack_46c[2].m_Id);
      puVar6 = PTR_DAT_0127d1b4;
      puVar5 = PTR_DAT_0127d168;
      do {
        do {
          pcStack_464 = (code *)0x5;
          bVar7 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                            (&uStack_4ac,*(void **)puVar5);
          if (!bVar7) {
            pcVar25 = (code *)0x174;
            puVar23 = (undefined4 *)0x0;
            goto LAB_0009bf54;
          }
          pcStack_464 = (code *)0x6;
          pUVar13 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                              (&uStack_4ac,*(void **)puVar6);
          if (pUVar13 == (UnityEngine_GUILayoutEntry *)0x0) {
            pcStack_464 = (code *)0x1;
            func_0x00e899f0();
            pUVar13 = extraout_r2_03;
          }
          pcStack_464 = (code *)0x2;
          bVar7 = UIControl::get_Enable((UIControl *)pUVar13,(void *)0x0);
        } while (!bVar7);
        pcStack_464 = (code *)0x3;
        func_0x00e97d5c(&uStack_494,8,pUVar13);
        puVar20 = puStack_428;
        pcStack_464 = (code *)0x4;
        in_stack_fffffab0 = puStack_428;
        in_stack_fffffac4 = pcStack_490;
        iVar24 = (**(code **)pcStack_490)(uStack_494,pvStack_434,puStack_430,puStack_42c);
      } while (iVar24 == 0);
      puVar23 = (undefined4 *)0x1;
      pcVar25 = (code *)0x26e;
LAB_0009bf54:
      puVar27 = (undefined4 *)0x0;
      uVar21 = 0xffffffff;
      uStack_4ec = uStack_4ac;
      uStack_4e8 = uStack_4a8;
      uStack_4e4 = uStack_4a4;
      uStack_4e0 = uStack_4a0;
      pcStack_464 = (code *)0xffffffff;
      iVar24 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d200);
      if (iVar24 != 0) {
        pcStack_464 = (code *)0xffffffff;
        func_0x00e97d9c(&uStack_474,0,*(undefined4 *)PTR_DAT_0127c314);
        pcStack_464 = (code *)0xffffffff;
        (**(code **)pcStack_470)(uStack_474);
        if (pcVar25 != (code *)0x174) goto joined_r0x0009bfae;
        goto LAB_0009c0c2;
      }
      goto LAB_0009c188;
    }
    if (pUStack_46c[1].m_Id == 0) goto LAB_0009c16c;
    puVar27 = (undefined4 *)0xffffffff;
    pcStack_464 = (code *)0xffffffff;
    func_0x00e97d5c(&uStack_474,8);
    puVar20 = puStack_418;
    uVar21 = uStack_424;
    puVar23 = puStack_428;
    pcVar25 = pcStack_470;
    pcStack_464 = (code *)0xffffffff;
    in_stack_fffffab0 = puStack_428;
    in_stack_fffffac4 = pcStack_470;
    (**(code **)pcStack_470)(uStack_474,pvStack_434,puStack_430,puStack_42c);
    if ((void *)pUStack_46c[2].m_Id == (void *)0x0) goto LAB_0009c176;
    puVar23 = &uStack_4fc;
    pcStack_464 = (code *)0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(puVar23,(void *)pUStack_46c[2].m_Id);
    puVar6 = PTR_DAT_0127d1b4;
    puVar5 = PTR_DAT_0127d168;
    uStack_4bc = uStack_4fc;
    uStack_4b8 = uStack_4f8;
    uStack_4b4 = uStack_4f4;
    uStack_4b0 = uStack_4f0;
    while( true ) {
      pcStack_464 = (code *)0x10;
      bVar7 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_4bc,*(void **)puVar5);
      if (!bVar7) break;
      pcStack_464 = (code *)0x11;
      pUVar13 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                          (&uStack_4bc,*(void **)puVar6);
      if (pUVar13 == (UnityEngine_GUILayoutEntry *)0x0) {
        pcStack_464 = (code *)0x7;
        pUVar13 = (UnityEngine_GUILayoutEntry *)func_0x00e899f0();
      }
      __this_27 = (UIDragGrid *)pUVar13[1].minWidth;
      if (__this_27 == (UIDragGrid *)0x0) {
        pcStack_464 = (code *)0x8;
        __this_27 = (UIDragGrid *)func_0x00e899f0();
      }
      pcStack_464 = (code *)0x9;
      pvVar14 = UIDragGrid::GetElements(__this_27,(void *)0x0);
      if (pvVar14 == (void *)0x0) {
        pcStack_464 = (code *)0xd;
        func_0x00e899f0();
      }
      else {
        iStack_520 = 0;
      }
      while( true ) {
        pcStack_464 = (code *)0xe;
        func_0x00e97d5c(&uStack_484,0x14,pvVar14);
        pcStack_464 = (code *)0xf;
        iVar24 = (*(code *)*puStack_480)(uStack_484);
        if (iVar24 <= iStack_520) break;
        pcStack_464 = (code *)0xa;
        func_0x00e97d5c(&uStack_48c,0x1f,pvVar14);
        pcStack_464 = (code *)0xb;
        iVar24 = (*(code *)*puStack_488)(uStack_48c,iStack_520);
        if (iVar24 == 0) {
          pcStack_464 = (code *)0xc;
          iVar24 = func_0x00e899f0();
        }
        *(undefined1 *)(iVar24 + 0x18) = 0;
        iStack_520 = iStack_520 + 1;
      }
    }
    puVar27 = (undefined4 *)0x0;
    uVar21 = 1;
    pcVar25 = (code *)0xffffffff;
    pcStack_464 = (code *)0xffffffff;
    iVar24 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d200);
    if (iVar24 != 0) {
      pcStack_464 = (code *)0xffffffff;
      func_0x00e97d9c(&uStack_474,0,*(undefined4 *)PTR_DAT_0127c314);
      pcStack_464 = (code *)0xffffffff;
      (**(code **)pcStack_470)(uStack_474);
      goto LAB_0009c0c2;
    }
  }
  pcStack_464 = pcVar25;
  pUVar10 = (UISliderStorage *)func_0x00e899f0();
  pUVar8 = (UIScroller *)*extraout_r2_04;
  uStackY_558 = extraout_r2_04[2];
  puVar29 = extraout_r2_04 + 3;
  iVar24 = extraout_r3 << 4;
  iStackY_55c = extraout_r3 << 0x17;
  uStackY_554 = 0x9c1a1;
  uVar12 = 0x141c7c4;
  uVar36 = CONCAT44(iVar24,iVar24);
  uStackY_57c = unaff_d8;
  uStackY_574 = unaff_d10;
  puStackY_56c = puVar27;
  puStackY_568 = puVar20;
  puStackY_564 = puVar23;
  uStackY_560 = uVar21;
  if (cRam0141c7c4 == '\0') {
    uVar21 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar21;
    cRam0141c7c4 = '\x01';
  }
  uVar38 = CONCAT44(SUB84(unaff_d8,4),in_stack_fffffab0);
  puStackY_58c = in_stack_fffffab0;
  if (pUVar8 == pUVar10->m_scroller) {
    if (puVar29 == (undefined4 *)0x3) {
      if (pUVar10->m_PropsPanels != (void *)0x0) {
        func_0x00e97d5c(&uStackY_584,0x14);
        uVar21 = (*(code *)*puStackY_580)(uStackY_584);
        uVar39 = FixedToFP(CONCAT44(uVar21,uVar21),0,0,0,0x20);
        uVar12 = func_0x00e0bf50((int)uVar39,(int)((ulonglong)uVar39 >> 0x20),iVar24,(int)uVar39);
        if (pUVar10->m_Parent != (void *)0x0) {
          uVar36 = func_0x00e97d9c(&uStackY_584,1,*(undefined4 *)PTR_DAT_0127d394);
          puStackY_588 = puStackY_580;
          (*(code *)*puStackY_580)
                    ((int)uVar36,(int)((ulonglong)uVar36 >> 0x20),uStackY_584,pUVar10,1,uVar12);
          SetAllEnable(pUVar10,false,method_02);
          uVar36 = FPToFixed(CONCAT44(uVar12,uVar12),0,0,3,0x20);
          SetEnable(pUVar10,(int)uVar36,true,method_03);
          pUVar10->m_selectPanel = (int)uVar36;
          return;
        }
      }
      goto LAB_0009c420;
    }
  }
  else {
    if (puVar29 == (undefined4 *)0x3) {
      if (pUVar10->m_Parent == (void *)0x0) goto LAB_0009c420;
      iVar24 = pUVar10->m_selectPanel;
      func_0x00e97d9c(&uStackY_584,1,*(undefined4 *)PTR_DAT_0127d394);
      iVar24 = iVar24 * 9;
      uVar21 = 2;
      uVar39 = FixedToFP(CONCAT44(iVar24,iVar24),0,0,0,0x20);
      pcVar25 = (code *)*puStackY_580;
      puStackY_588 = puStackY_580;
      uVar36 = FloatVectorAdd(uVar39,uVar36,2);
      iVar24 = (int)uVar36;
      uVar36 = FloatVectorAdd(uVar39,uVar38,2);
      puStackY_58c = (undefined4 *)uVar36;
    }
    else {
      switch(extraout_r2_04) {
      case (undefined4 *)0xfffffff4:
        if (pUVar10->m_Parent == (void *)0x0) {
LAB_0009c420:
          puVar27 = (undefined4 *)func_0x00e899f0();
          uStackY_590 = 0x9c425;
          uStackY_5d0 = in_q6._0_8_;
          uStackY_5c8 = in_q6._8_8_;
          puStackY_5fc = auStackY_670;
          uVar26 = (uint)bRam0141c7c8;
          puStackY_60c = PTR____gxx_personality_sj0_0127c070;
          puStackY_608 = &UNK_0125850c;
          puStackY_600 = &UNK_0009c5eb;
          ppuStackY_604 = &puStackY_594;
          uStackY_5f0 = uVar38;
          UStackY_5e8._0_8_ = unaff_d9;
          UStackY_5e8._8_8_ = uVar36;
          uStackY_5d8 = unaff_d11;
          auStackY_5c0._0_8_ = unaff_d14;
          auStackY_5c0._8_8_ = unaff_d15;
          pUStackY_5ac = pUVar10;
          iStackY_5a8 = iVar24;
          pvStackY_5a4 = pvVar16;
          pUStackY_5a0 = pUVar8;
          uStackY_59c = uVar12;
          puStackY_598 = puVar29;
          puStackY_594 = &uStackY_558;
          func_0x00e0bfbc(auStackY_624);
          if (uVar26 == 0) {
            uVar26 = 0xffffffff;
            uStackY_620 = 0xffffffff;
            uVar21 = func_0x00e8e7f8(0x483);
            *(undefined4 *)PTR_DAT_0127d200 = uVar21;
            uStackY_620 = 0xffffffff;
            uVar21 = func_0x00e8e7f8(7);
            *(undefined4 *)PTR_DAT_0127c314 = uVar21;
            uStackY_620 = 0xffffffff;
            uVar21 = func_0x00e8e864(0x80000296);
            *(undefined4 *)PTR_DAT_0127d2d4 = uVar21;
            uStackY_620 = 0xffffffff;
            uVar21 = func_0x00e8e864(0x80000297);
            *(undefined4 *)PTR_DAT_0127d1b4 = uVar21;
            uStackY_620 = 0xffffffff;
            uVar21 = func_0x00e8e864(0x80000298);
            *(undefined4 *)PTR_DAT_0127d168 = uVar21;
            bRam0141c7c8 = 1;
          }
          uStackY_638 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
          uStackY_634 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
          uStackY_630 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
          puVar23 = &uStackY_63c;
          uStackY_63c = 0;
          puVar20 = puVar27 + 0x21;
          if ((void *)*puVar20 == (void *)0x0) {
            uStackY_620 = 0xffffffff;
            func_0x00e899f0();
            uStackY_620 = 0xffffffff;
            func_0x00e0bfa0();
          }
          else {
            puVar27 = &uStackY_64c;
            uStackY_620 = 0xffffffff;
            System.Collections.Generic.List<Cookie>::GetEnumerator(puVar27,(void *)*puVar20);
            uStackY_63c = uStackY_64c;
            uStackY_638 = uStackY_648;
            uStackY_634 = uStackY_644;
            uStackY_630 = uStackY_640;
            puStackY_660 = (undefined4 *)PTR_DAT_0127d168;
            puStackY_668 = (undefined4 *)PTR_DAT_0127d1b4;
            while( true ) {
              uStackY_620 = 8;
              bVar7 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                                (&uStackY_63c,(void *)*puStackY_660);
              if (!bVar7) break;
              uStackY_620 = 9;
              pUVar13 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                                  (&uStackY_63c,(void *)*puStackY_668);
              if (pUVar13 == (UnityEngine_GUILayoutEntry *)0x0) {
                uStackY_620 = 1;
                pUVar13 = (UnityEngine_GUILayoutEntry *)func_0x00e899f0();
              }
              uVar36 = CONCAT44(pUVar13[1].minWidth,pUVar13);
              if (pUVar13[1].minWidth == 0.0) {
                uStackY_620 = 2;
                uVar36 = func_0x00e899f0();
              }
              iStackY_664 = (int)uVar36;
              pUVar11 = *(UIControl **)((int)((ulonglong)uVar36 >> 0x20) + 0x54);
              if (pUVar11 == (UIControl *)0x0) {
                uStackY_620 = 3;
                pUVar11 = (UIControl *)func_0x00e899f0();
              }
              uStackY_620 = 4;
              UIControl::set_Visible(pUVar11,false,(void *)0x0);
              iVar24 = *(int *)(iStackY_664 + 0x3c);
              if (iVar24 == 0) {
                uStackY_620 = 5;
                iVar24 = func_0x00e899f0();
              }
              pUVar11 = *(UIControl **)(iVar24 + 0x54);
              if (pUVar11 == (UIControl *)0x0) {
                uStackY_620 = 6;
                pUVar11 = (UIControl *)func_0x00e899f0();
              }
              uStackY_620 = 7;
              UIControl::set_Id(pUVar11,-1,(void *)0x0);
            }
            pUVar10 = (UISliderStorage *)0x0;
            puVar23 = (undefined4 *)0x1;
            uVar26 = 0xffffffff;
            uStackY_65c = uStackY_63c;
            uStackY_658 = uStackY_638;
            uStackY_654 = uStackY_634;
            uStackY_650 = uStackY_630;
            uStackY_620 = 0xffffffff;
            iVar24 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d200);
            if (iVar24 != 0) {
              uStackY_620 = 0xffffffff;
              func_0x00e97d9c(&uStackY_62c,0,*(undefined4 *)PTR_DAT_0127c314);
              uStackY_620 = 0xffffffff;
              (*(code *)*puStackY_628)(uStackY_62c);
              func_0x00e0bfa4(auStackY_624);
              return;
            }
          }
          uStackY_620 = uVar26;
          func_0x00e899f0();
          uStackY_620 = 0xffffffff;
          uVar36 = func_0x00085808(pUVar10);
          pvVar16 = (void *)((ulonglong)uVar36 >> 0x20);
          puVar20 = (undefined4 *)uVar36;
          *puVar20 = puVar27;
          puVar20[1] = puVar23;
          puVar20[2] = &puStackY_594;
          iStackY_67c = uVar26 << 5;
          uStackY_674 = 0x9c6c3;
          puStackY_684 = puVar27;
          puStackY_680 = puVar23;
          ppuStackY_678 = &puStackY_594;
          ClearSelected((UISliderStorage *)(puVar20 + 3),pvVar16);
          if (puVar20[0x24] != 0) {
            func_0x00e97d5c(&uStackY_68c,0x1f);
            iVar24 = (*(code *)*puStackY_688)(uStackY_68c,(int)pvVar16 / 9);
            if (iVar24 != 0) {
              iVar24 = *(int *)(iVar24 + 0x3c);
              pUVar11 = (UIControl *)0x0;
              if (iVar24 != 0) {
                pUVar11 = *(UIControl **)(iVar24 + 0x54);
              }
              if ((iVar24 != 0 && pUVar11 != (UIControl *)0x0) &&
                 (UIControl::set_Visible(pUVar11,true,(void *)0x0), puVar20[0x24] != 0)) {
                func_0x00e97d5c(&uStackY_68c,0x1f);
                iVar24 = (*(code *)*puStackY_688)(uStackY_68c,(int)pvVar16 / 9);
                if (iVar24 != 0) {
                  iVar24 = *(int *)(iVar24 + 0x3c);
                  pUVar11 = (UIControl *)0x0;
                  if (iVar24 != 0) {
                    pUVar11 = *(UIControl **)(iVar24 + 0x54);
                  }
                  if (iVar24 != 0 && pUVar11 != (UIControl *)0x0) {
                    UIControl::set_Id(pUVar11,(int)pvVar16 % 9,(void *)0x0);
                    return;
                  }
                }
              }
            }
          }
          pUVar11 = (UIControl *)func_0x00e899f0();
          if (cRam0141c7cc == '\x01') {
            uVar21 = *(undefined4 *)PTR_DAT_0127d3b0;
          }
          else {
            uVar21 = func_0x00e8e7f8(0x3c6);
            *(undefined4 *)PTR_DAT_0127d3b0 = uVar21;
            cRam0141c7cc = '\x01';
          }
          uVar36 = func_0x00e919f4(uVar21);
          UIScroller::_ctor((UIScroller *)uVar36,(void *)((ulonglong)uVar36 >> 0x20));
          pUVar11[1].m_Parent = (UIScroller *)uVar36;
          if (cRam0141c68c == '\x01') {
            uVar21 = *(undefined4 *)PTR_DAT_0127c98c;
          }
          else {
            uVar21 = func_0x00e8e7f8(0xd0);
            *(undefined4 *)PTR_DAT_0127c98c = uVar21;
            cRam0141c68c = '\x01';
          }
          __this_23 = (System_Collections_ArrayList *)func_0x00e919f4(uVar21);
          System.Collections.ArrayList::_ctor(__this_23,(void *)0x0);
          pUVar11[1].klass = __this_23;
          UIControl::_ctor(pUVar11,(void *)0x0);
          UIControl::set_Visible(pUVar11,false,(void *)0x0);
          pUVar11->m_Enable = false;
          return;
        }
        iVar24 = pUVar10->m_selectPanel;
        func_0x00e97d9c(&uStackY_584,1,*(undefined4 *)PTR_DAT_0127d394);
        iVar24 = iVar24 * 9;
        uVar21 = 6;
        uVar38 = FixedToFP(CONCAT44(iVar24,iVar24),0,0,0,0x20);
        pcVar25 = (code *)*puStackY_580;
        puStackY_588 = puStackY_580;
        uVar36 = FloatVectorAdd(uVar38,uVar36,2);
        iVar24 = (int)uVar36;
        break;
      case (undefined4 *)0xfffffff5:
        if (pUVar10->m_Parent == (void *)0x0) goto LAB_0009c420;
        iVar24 = pUVar10->m_selectPanel;
        func_0x00e97d9c(&uStackY_584,1,*(undefined4 *)PTR_DAT_0127d394);
        iVar24 = iVar24 * 9;
        uVar21 = 4;
        uVar38 = FixedToFP(CONCAT44(iVar24,iVar24),0,0,0,0x20);
        pcVar25 = (code *)*puStackY_580;
        puStackY_588 = puStackY_580;
        uVar36 = FloatVectorAdd(uVar38,uVar36,2);
        iVar24 = (int)uVar36;
        break;
      case (undefined4 *)0xfffffff6:
        if (pUVar10->m_Parent == (void *)0x0) goto LAB_0009c420;
        uVar36 = func_0x00e97d9c(&uStackY_584,1,*(undefined4 *)PTR_DAT_0127d394);
        uVar21 = 5;
        pcVar25 = (code *)*puStackY_580;
        puStackY_588 = puStackY_580;
        break;
      default:
        goto LAB_0009c340;
      case (undefined4 *)0xfffffff8:
        if (pUVar10->m_Parent == (void *)0x0) goto LAB_0009c420;
        iVar24 = pUVar10->m_selectPanel;
        func_0x00e97d9c(&uStackY_584,1,*(undefined4 *)PTR_DAT_0127d394);
        iVar24 = iVar24 * 9;
        uVar21 = 3;
        uVar39 = FixedToFP(CONCAT44(iVar24,iVar24),0,0,0,0x20);
        pcVar25 = (code *)*puStackY_580;
        puStackY_588 = puStackY_580;
        uVar36 = FloatVectorAdd(uVar39,uVar36,2);
        iVar24 = (int)uVar36;
        uVar36 = FloatVectorAdd(uVar39,uVar38,2);
        puStackY_58c = (undefined4 *)uVar36;
      }
    }
    (*pcVar25)((int)uVar36,(int)((ulonglong)uVar36 >> 0x20),uStackY_584,pUVar10,uVar21,iVar24);
  }
LAB_0009c340:
  return;
}



// void UISliderStorage__UpdatePropsPanel (UISliderStorage_o* __this, UISliderStorage_UIDragPanel_o* dragPanel, UnityEngine_Vector2_o leftTop, float scaleFactor, const MethodInfo* method);
// RVA 0x96e68

/* WARNING: Removing unreachable block (ram,0x0009c03a) */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderStorage::UpdatePropsPanel
               (UISliderStorage *__this,UISliderStorage_UIDragPanel *dragPanel,
               UnityEngine_Vector2 leftTop,float scaleFactor,void *method)

{
  char cVar1;
  UITouchInner touch;
  UnityEngine_Vector2 size;
  UnityEngine_Vector2 a;
  UnityEngine_Vector2 __this_00;
  UnityEngine_Vector2 size_00;
  UnityEngine_Vector2 size_01;
  UnityEngine_Vector2 size_02;
  UnityEngine_Rect __this_01;
  UnityEngine_Rect value;
  UnityEngine_Rect __this_02;
  UnityEngine_Rect value_00;
  UnityEngine_Rect __this_03;
  UnityEngine_Rect value_01;
  UnityEngine_Rect __this_04;
  UnityEngine_Rect value_02;
  UnityEngine_Rect __this_05;
  UnityEngine_Rect value_03;
  UnityEngine_Rect __this_06;
  UnityEngine_Rect __this_07;
  UnityEngine_Rect __this_08;
  UnityEngine_Rect value_04;
  UnityEngine_Rect clip_rect;
  UnityEngine_Rect clip_rect_00;
  UnityEngine_Rect clip_rect_01;
  UnityEngine_Rect clip_rect_02;
  UnityEngine_Rect clip_rect_03;
  UnityEngine_Vector2 b;
  UnityEngine_Vector2 UVar2;
  UnityEngine_Vector2 UVar3;
  ulonglong uVar4;
  undefined *puVar5;
  undefined *puVar6;
  UINumeric *__this_09;
  UIImage *__this_10;
  UISliderStorage *pUVar7;
  bool bVar8;
  System_Collections_ArrayList *__this_11;
  UISliderStorage *pUVar9;
  int iVar10;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  UIControl *pUVar11;
  UISliderStorage *pUVar12;
  UIControlVisible *__this_12;
  undefined4 uVar13;
  UnityEngine_GUILayoutEntry *pUVar14;
  UISliderStorage_UIDragPanel *__this_13;
  float extraout_r0_01;
  UIDragGrid *__this_14;
  void *pvVar15;
  undefined1 uVar16;
  void *pvVar17;
  void *method_00;
  UIScroller *pUVar18;
  int extraout_r2;
  int extraout_r2_00;
  undefined4 *extraout_r2_01;
  UnityEngine_GUILayoutEntry *extraout_r2_02;
  UnityEngine_GUILayoutEntry *extraout_r2_03;
  undefined4 *extraout_r2_04;
  void *method_01;
  UISliderStorage *in_r3;
  int iVar19;
  undefined4 *puVar20;
  int extraout_r3;
  void *method_02;
  UISliderStorage *__this_15;
  UISliderStorage *unaff_r5;
  undefined4 uVar21;
  int *piVar22;
  undefined4 *puVar23;
  code *pcVar24;
  uint uVar25;
  undefined4 *puVar26;
  UISliderStorage *pUVar27;
  int unaff_r11;
  undefined4 *puVar28;
  float extraout_s0;
  float extraout_s0_00;
  float extraout_s0_01;
  undefined4 extraout_s0_02;
  undefined4 extraout_s0_03;
  undefined4 extraout_s0_04;
  undefined4 extraout_s0_05;
  undefined4 extraout_s0_06;
  undefined4 extraout_s0_07;
  undefined4 extraout_s0_08;
  undefined4 extraout_s0_09;
  undefined4 extraout_s0_10;
  undefined4 extraout_s0_11;
  undefined4 extraout_s0_12;
  undefined4 extraout_s0_13;
  undefined4 extraout_s0_14;
  float fVar29;
  float extraout_s0_15;
  undefined4 extraout_s0_16;
  undefined4 extraout_s0_17;
  float extraout_s0_18;
  float extraout_s0_19;
  undefined4 extraout_s0_20;
  float extraout_s0_21;
  float extraout_s0_22;
  float extraout_s1;
  float extraout_s1_00;
  float extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined4 extraout_s1_04;
  undefined4 extraout_s1_05;
  undefined4 extraout_s1_06;
  undefined4 extraout_s1_07;
  undefined4 extraout_s1_08;
  undefined4 extraout_s1_09;
  undefined4 extraout_s1_10;
  undefined4 extraout_s1_11;
  undefined4 extraout_s1_12;
  undefined4 extraout_s1_13;
  undefined4 extraout_s1_14;
  undefined4 extraout_s1_15;
  undefined4 extraout_s1_16;
  float extraout_s1_17;
  undefined4 extraout_s1_18;
  undefined4 extraout_s1_19;
  float extraout_s1_20;
  float extraout_s1_21;
  undefined4 extraout_s1_22;
  float extraout_s1_23;
  float extraout_s1_24;
  float fVar30;
  undefined4 extraout_s1_25;
  float x;
  undefined4 extraout_s2;
  undefined4 extraout_s2_00;
  undefined4 extraout_s2_01;
  undefined4 extraout_s2_02;
  undefined4 extraout_s2_03;
  undefined4 extraout_s2_04;
  undefined4 extraout_s2_05;
  undefined4 extraout_s2_06;
  undefined4 extraout_s2_07;
  undefined4 extraout_s2_08;
  undefined4 extraout_s2_09;
  undefined4 extraout_s2_10;
  undefined4 extraout_s2_11;
  undefined4 extraout_s2_12;
  undefined4 extraout_s2_13;
  undefined4 extraout_s2_14;
  float x_00;
  undefined4 extraout_s2_15;
  float extraout_s2_16;
  float extraout_s2_17;
  float x_01;
  float y;
  float extraout_s3;
  float extraout_s3_00;
  float extraout_s3_01;
  float extraout_s3_02;
  undefined4 extraout_s3_03;
  float extraout_s3_04;
  float extraout_s3_05;
  float extraout_s3_06;
  float extraout_s3_07;
  float extraout_s3_08;
  float extraout_s3_09;
  float extraout_s3_10;
  float extraout_s3_11;
  float extraout_s3_12;
  float extraout_s3_13;
  float extraout_s3_14;
  float extraout_s3_15;
  float y_00;
  float extraout_s3_16;
  float extraout_s3_17;
  float extraout_s3_18;
  float y_01;
  float left;
  float left_00;
  float left_01;
  float left_02;
  float left_03;
  float left_04;
  float top;
  float top_00;
  float top_01;
  float top_02;
  float top_03;
  float top_04;
  float width;
  float width_00;
  float width_01;
  float width_02;
  float width_03;
  float width_04;
  float height;
  float height_00;
  float height_01;
  float height_02;
  float height_03;
  float height_04;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  UISliderStorage *pUVar31;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  void *unaff_s24;
  undefined4 unaff_s25;
  undefined4 unaff_s26;
  UISliderStorage *unaff_s27;
  int iVar32;
  undefined8 unaff_d14;
  int iVar33;
  undefined8 unaff_d15;
  undefined8 uVar34;
  undefined8 uVar35;
  undefined8 uVar36;
  undefined8 uVar37;
  undefined8 uVar38;
  undefined4 in_stack_00000000;
  undefined4 uStackY_60c;
  undefined4 *puStackY_608;
  undefined4 *puStackY_604;
  undefined4 *puStackY_600;
  int iStackY_5fc;
  undefined4 **ppuStackY_5f8;
  undefined4 uStackY_5f4;
  undefined1 auStackY_5f0 [8];
  undefined4 *puStackY_5e8;
  int iStackY_5e4;
  undefined4 *puStackY_5e0;
  undefined4 uStackY_5dc;
  undefined4 uStackY_5d8;
  undefined4 uStackY_5d4;
  undefined4 uStackY_5d0;
  undefined4 uStackY_5cc;
  undefined4 uStackY_5c8;
  undefined4 uStackY_5c4;
  undefined4 uStackY_5c0;
  undefined4 uStackY_5bc;
  undefined4 uStackY_5b8;
  undefined4 uStackY_5b4;
  undefined4 uStackY_5b0;
  undefined4 uStackY_5ac;
  undefined4 *puStackY_5a8;
  undefined1 auStackY_5a4 [4];
  uint uStackY_5a0;
  undefined *puStackY_58c;
  undefined *puStackY_588;
  undefined4 **ppuStackY_584;
  undefined *puStackY_580;
  undefined1 *puStackY_57c;
  undefined8 uStackY_570;
  undefined8 uStackY_568;
  undefined8 uStackY_560;
  undefined8 uStackY_558;
  void *pvStackY_550;
  undefined4 uStackY_54c;
  undefined4 uStackY_548;
  UISliderStorage *pUStackY_544;
  undefined8 uStackY_540;
  undefined8 uStackY_538;
  UISliderStorage *pUStackY_52c;
  int iStackY_528;
  void *pvStackY_524;
  UIScroller *pUStackY_520;
  undefined4 uStackY_51c;
  undefined4 *puStackY_518;
  undefined4 *puStackY_514;
  undefined4 uStackY_510;
  undefined4 *puStackY_50c;
  undefined4 *puStackY_508;
  undefined4 uStackY_504;
  undefined4 *puStackY_500;
  undefined8 uStackY_4fc;
  undefined8 uStackY_4f4;
  undefined4 *puStackY_4ec;
  undefined4 *puStackY_4e8;
  undefined4 *puStackY_4e4;
  undefined4 uStackY_4e0;
  int iStackY_4dc;
  undefined4 uStackY_4d8;
  undefined4 uStackY_4d4;
  undefined4 *in_stack_fffffb30;
  code *in_stack_fffffb44;
  int iStack_4a0;
  undefined4 uStack_47c;
  undefined4 uStack_478;
  undefined4 uStack_474;
  undefined4 uStack_470;
  undefined4 uStack_46c;
  undefined4 uStack_468;
  undefined4 uStack_464;
  undefined4 uStack_460;
  void *pvStack_45c;
  void *pvStack_458;
  undefined4 uStack_454;
  undefined4 uStack_450;
  undefined4 uStack_44c;
  undefined4 uStack_448;
  undefined4 uStack_444;
  undefined4 uStack_440;
  undefined4 uStack_43c;
  undefined4 uStack_438;
  undefined4 uStack_434;
  undefined4 uStack_430;
  undefined4 uStack_42c;
  undefined4 uStack_428;
  undefined4 uStack_424;
  undefined4 uStack_420;
  undefined4 uStack_41c;
  undefined4 uStack_418;
  undefined4 uStack_414;
  code *pcStack_410;
  undefined4 uStack_40c;
  undefined4 *puStack_408;
  undefined4 uStack_404;
  undefined4 *puStack_400;
  undefined4 uStack_3fc;
  code *pcStack_3f8;
  undefined4 uStack_3f4;
  code *pcStack_3f0;
  UIPanelX *pUStack_3ec;
  undefined1 auStack_3e8 [4];
  code *pcStack_3e4;
  undefined *puStack_3d0;
  undefined *puStack_3cc;
  int *piStack_3c8;
  undefined *puStack_3c4;
  undefined1 *puStack_3c0;
  void *pvStack_3b4;
  undefined4 *puStack_3b0;
  undefined4 *puStack_3ac;
  undefined4 *puStack_3a8;
  undefined4 uStack_3a4;
  undefined4 *puStack_3a0;
  undefined4 *puStack_39c;
  undefined4 *puStack_398;
  int iStack_394;
  undefined8 uStack_390;
  undefined8 uStack_388;
  undefined8 uStack_380;
  undefined8 uStack_378;
  void *pvStack_370;
  undefined4 uStack_36c;
  undefined4 uStack_368;
  UISliderStorage *pUStack_364;
  undefined8 uStack_360;
  undefined8 uStack_358;
  UISliderStorage *pUStack_350;
  int iStack_34c;
  int iStack_348;
  int iStack_344;
  int iStack_340;
  undefined4 *puStack_33c;
  int iStack_338;
  undefined4 uStack_334;
  undefined4 *puStack_330;
  undefined4 uStack_32c;
  undefined4 *puStack_328;
  undefined4 *puStack_324;
  undefined4 *puStack_320;
  undefined4 uStack_31c;
  undefined4 uStack_318;
  undefined4 uStack_314;
  undefined4 *puStack_310;
  undefined4 uStack_30c;
  undefined4 uStack_308;
  undefined4 uStack_304;
  undefined4 uStack_300;
  undefined4 *puStack_2fc;
  UIPanelX *pUStack_2f8;
  undefined1 auStack_2f4 [4];
  undefined4 *puStack_2f0;
  undefined *puStack_2dc;
  undefined *puStack_2d8;
  undefined4 *puStack_2d4;
  undefined *puStack_2d0;
  undefined1 *puStack_2cc;
  undefined8 uStack_2c0;
  undefined8 uStack_2b8;
  undefined8 uStack_2b0;
  undefined8 uStack_2a8;
  void *pvStack_2a0;
  undefined4 uStack_29c;
  undefined4 uStack_298;
  UISliderStorage *pUStack_294;
  undefined8 uStack_290;
  undefined8 uStack_288;
  UISliderStorage *pUStack_280;
  int iStack_27c;
  int iStack_278;
  undefined4 uStack_274;
  undefined4 uStack_270;
  undefined4 *puStack_26c;
  undefined4 uStack_268;
  undefined4 uStack_264;
  undefined1 auStack_260 [8];
  undefined4 uStack_258;
  undefined4 *puStack_254;
  undefined4 *puStack_250;
  undefined4 uStack_24c;
  undefined4 uStack_248;
  undefined4 uStack_244;
  undefined4 uStack_240;
  undefined4 uStack_23c;
  undefined4 uStack_238;
  undefined4 uStack_234;
  undefined4 uStack_230;
  undefined4 uStack_22c;
  undefined4 *puStack_228;
  undefined1 auStack_224 [4];
  uint uStack_220;
  undefined *puStack_20c;
  undefined *puStack_208;
  undefined1 ***pppuStack_204;
  undefined *puStack_200;
  undefined1 *puStack_1fc;
  undefined8 uStack_1f0;
  undefined8 uStack_1e8;
  undefined8 uStack_1e0;
  undefined8 uStack_1d8;
  void *pvStack_1d0;
  undefined4 uStack_1cc;
  undefined4 uStack_1c8;
  UISliderStorage *pUStack_1c4;
  undefined8 uStack_1c0;
  undefined8 uStack_1b8;
  UISliderStorage *pUStack_1b0;
  int iStack_1ac;
  int iStack_1a8;
  UISliderStorage *pUStack_1a4;
  UISliderStorage *pUStack_1a0;
  UISliderStorage *pUStack_19c;
  undefined1 **ppuStack_198;
  int iStack_194;
  undefined4 uStack_190;
  undefined4 *puStack_18c;
  undefined8 uStack_188;
  UISliderStorage *pUStack_180;
  UISliderStorage *pUStack_17c;
  int iStack_178;
  UISliderStorage *pUStack_174;
  UISliderStorage *pUStack_170;
  UISliderStorage *pUStack_16c;
  undefined1 *puStack_168;
  undefined4 uStack_164;
  UISliderStorage *pUStack_160;
  undefined4 uStack_15c;
  UnityEngine_Vector2 UStack_140;
  UISliderStorage *pUStack_134;
  UISliderStorage *pUStack_130;
  UISliderStorage *pUStack_12c;
  undefined8 uStack_128;
  undefined8 uStack_120;
  undefined8 uStack_118;
  undefined8 uStack_110;
  UISliderStorage *pUStack_108;
  UISliderStorage *pUStack_104;
  UISliderStorage *pUStack_100;
  UISliderStorage *pUStack_fc;
  UINumeric *pUStack_f8;
  UIImage *pUStack_f4;
  void *pvStack_f0;
  undefined4 uStack_ec;
  void *pvStack_e8;
  undefined4 uStack_e4;
  void *pvStack_e0;
  undefined4 uStack_dc;
  void *pvStack_d8;
  undefined4 uStack_d4;
  void *pvStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  UISliderStorage *pUStack_c4;
  void *pvStack_c0;
  undefined4 uStack_bc;
  void *pvStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  UISliderStorage *pUStack_ac;
  void *pvStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  UISliderStorage *pUStack_9c;
  void *pvStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  UISliderStorage *pUStack_8c;
  void *pvStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  UISliderStorage *pUStack_7c;
  void *pvStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  UISliderStorage *pUStack_6c;
  void *pvStack_68;
  undefined4 *puStack_64;
  undefined1 auStack_40 [16];
  
  pUVar9 = __this;
  if (dragPanel != (UISliderStorage_UIDragPanel *)0x0) {
    pUVar9 = (UISliderStorage *)dragPanel->m_dragGrid;
  }
  __this_15 = (UISliderStorage *)auStack_40;
  pUStack_130 = __this;
  pUStack_12c = (UISliderStorage *)dragPanel;
  if ((dragPanel != (UISliderStorage_UIDragPanel *)0x0 && pUVar9 != (UISliderStorage *)0x0) &&
     (pUStack_134 = UIDragGrid::GetElements((UIDragGrid *)pUVar9,(void *)0x0),
     __this_15 = pUStack_134, pUStack_134 != (UISliderStorage *)0x0)) {
    unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),in_stack_00000000);
    unaff_r5 = (UISliderStorage *)0x0;
    uStack_120 = FloatVectorMult(unaff_d8,0x41f0000041f00000,2,0x20);
    unaff_s24 = (void *)0x0;
    unaff_s25 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    unaff_s26 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    unaff_s27 = *(UISliderStorage **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    uStack_128 = FloatVectorMult(unaff_d8,0x4188000041880000,2,0x20);
    uStack_110 = CONCAT44(in_r3,in_r3);
    uStack_118 = CONCAT44(method,method);
    uVar34 = FloatVectorMult(unaff_d8,0x41b0000041b00000,2,0x20);
    uVar34 = FPToFixed(uVar34,0,0,3,0x20);
    UStack_140 = (UnityEngine_Vector2)FixedToFP(uVar34,0,0,0,0x20);
    while( true ) {
      __this_15 = pUStack_134;
      func_0x00e97d5c((UISliderStorage *)&pvStack_68,0x14,pUStack_134);
      iVar10 = (*(code *)*puStack_64)(pvStack_68);
      if (iVar10 <= (int)unaff_r5) {
        return;
      }
      func_0x00e97d5c((UISliderStorage *)&pvStack_68,0x1f,__this_15);
      unaff_r11 = (*(code *)*puStack_64)(pvStack_68,unaff_r5);
      in_r3 = (UISliderStorage *)&pvStack_68;
      if (unaff_r11 == 0) break;
      uVar34 = FixedToFP(CONCAT44(extraout_s1_06,__this->m_IconWidth),0,0,0,0x20);
      iVar32 = __this->m_IconShadowWidth;
      uVar34 = FloatVectorMult(uVar34,unaff_d8,2,0x20);
      iVar33 = __this->m_IconShadowHeight;
      method = *(void **)(unaff_r11 + 0x14);
      uVar34 = FPToFixed(uVar34,0,0,3,0x20);
      uVar35 = FixedToFP(CONCAT44(extraout_s3_03,__this->m_IconHeight),0,0,0,0x20);
      iVar19 = (3 - (int)unaff_r5 / 3) * __this->m_colSpacing;
      __this_15 = (UISliderStorage *)((int)unaff_r5 % 3 + 1);
      iVar10 = (int)__this_15 * __this->m_rowSpacing;
      uVar36 = FloatVectorMult(uVar35,unaff_d8,2,0x20);
      uVar38 = FixedToFP(CONCAT44(iVar19,iVar19),0,0,0,0x20);
      uVar35 = FixedToFP(uVar34,0,0,0,0x20);
      pUVar9 = (UISliderStorage *)uVar35;
      uVar36 = FPToFixed(uVar36,0,0,3,0x20);
      uVar37 = FixedToFP(CONCAT44(iVar10,iVar10),0,0,0,0x20);
      uVar38 = FloatVectorMult(uVar38,unaff_d8,2,0x20);
      unaff_d10 = FixedToFP(uVar36,0,0,0,0x20);
      uVar37 = FloatVectorMult(uVar37,unaff_d8,2,0x20);
      iVar10 = ((int)unaff_r5 % 3) * (int)uVar34;
      uVar34 = FixedToFP(CONCAT44(iVar10,iVar10),0,0,0,0x20);
      uVar34 = FloatVectorAdd(uStack_118,uVar34,2);
      uVar34 = FloatVectorAdd(uVar34,uVar37,2);
      uVar34 = FPToFixed(uVar34,0,0,3,0x20);
      unaff_d11 = FixedToFP(uVar34,0,0,0,0x20);
      iVar10 = (int)uVar36 * (2 - (int)unaff_r5 / 3);
      pUVar12 = (UISliderStorage *)unaff_d11;
      pUStack_fc = *(UISliderStorage **)(unaff_r11 + 0xc);
      uVar34 = FixedToFP(CONCAT44(iVar10,iVar10),0,0,0,0x20);
      pUStack_f4 = *(UIImage **)(unaff_r11 + 0x10);
      pUStack_104 = *(UISliderStorage **)(unaff_r11 + 8);
      uVar34 = FloatVectorAdd(uStack_110,uVar34,2);
      pUStack_f8 = *(UINumeric **)(unaff_r11 + 0x2c);
      uStack_15c = 0;
      uVar34 = FloatVectorAdd(uVar34,uVar38,2);
      pUVar31 = (UISliderStorage *)unaff_d10;
      uVar34 = FPToFixed(uVar34,0,0,3,0x20);
      unaff_d9 = FixedToFP(uVar34,0,0,0,0x20);
      __this = (UISliderStorage *)unaff_d9;
      __this_01.m_Width = (float)(int)uVar36;
      __this_01.m_XMin = (float)(int)uVar35;
      __this_01.m_YMin = (float)(int)((ulonglong)uVar35 >> 0x20);
      __this_01.m_Height = (float)((ulonglong)uVar36 >> 0x20);
      pUStack_160 = pUVar31;
      pUStack_100 = unaff_r5;
      pvStack_78 = unaff_s24;
      uStack_74 = unaff_s25;
      uStack_70 = unaff_s26;
      pUStack_6c = unaff_s27;
      UnityEngine.Rect::_ctor(__this_01,left,top,width,height,&pvStack_78);
      uVar34 = FixedToFP(CONCAT44((int)((ulonglong)unaff_d15 >> 0x20),iVar33),0,0,0,0x20);
      uVar35 = FixedToFP(CONCAT44((int)((ulonglong)unaff_d14 >> 0x20),iVar32),0,0,0,0x20);
      unaff_d15 = FloatVectorMult(uVar34,unaff_d8,2,0x20);
      unaff_d14 = FloatVectorMult(uVar35,unaff_d8,2,0x20);
      unaff_r5 = pUVar9;
      in_r3 = pUVar12;
      if (method == (UISliderStorage *)0x0) break;
      pUStack_160 = pUStack_6c;
      pUVar27 = (UISliderStorage *)0x0;
      uStack_15c = 0;
      value.m_YMin = (float)extraout_s1_07;
      value.m_XMin = (float)extraout_s0_06;
      value.m_Width = (float)extraout_s2_03;
      value.m_Height = extraout_s3_04;
      pUStack_108 = method;
      UIImage::set_Rect(method,value,pvStack_78);
      uStack_15c = 0;
      __this_02.m_YMin = (float)extraout_s1_08;
      __this_02.m_XMin = (float)extraout_s0_07;
      __this_02.m_Width = (float)extraout_s2_04;
      __this_02.m_Height = extraout_s3_05;
      pUStack_160 = pUVar31;
      pvStack_88 = unaff_s24;
      uStack_84 = unaff_s25;
      uStack_80 = unaff_s26;
      pUStack_7c = unaff_s27;
      UnityEngine.Rect::_ctor(__this_02,left_00,top_00,width_00,height_00,&pvStack_88);
      pUVar7 = pUStack_7c;
      __this_15 = (UISliderStorage *)0x0;
      method = pUVar27;
      if (pUStack_104 == (UISliderStorage *)0x0) break;
      pUStack_160 = pUStack_7c;
      uStack_15c = 0;
      value_00.m_YMin = (float)extraout_s1_09;
      value_00.m_XMin = (float)extraout_s0_08;
      value_00.m_Width = (float)extraout_s2_05;
      value_00.m_Height = extraout_s3_06;
      UIControl::set_Rect((UIControl *)pUStack_104,value_00,pvStack_88);
      uStack_15c = 0;
      __this_03.m_YMin = (float)extraout_s1_10;
      __this_03.m_XMin = (float)extraout_s0_09;
      __this_03.m_Width = (float)extraout_s2_06;
      __this_03.m_Height = extraout_s3_07;
      pUStack_160 = pUVar31;
      pvStack_98 = unaff_s24;
      uStack_94 = unaff_s25;
      uStack_90 = unaff_s26;
      pUStack_8c = unaff_s27;
      UnityEngine.Rect::_ctor(__this_03,left_01,top_01,width_01,height_01,&pvStack_98);
      pUVar27 = pUStack_8c;
      __this_15 = pUVar7;
      if (pUStack_f4 == (UIImage *)0x0) break;
      pUStack_160 = pUStack_8c;
      uStack_15c = 0;
      value_01.m_YMin = (float)extraout_s1_11;
      value_01.m_XMin = (float)extraout_s0_10;
      value_01.m_Width = (float)extraout_s2_07;
      value_01.m_Height = extraout_s3_08;
      UIImage::set_Rect(pUStack_f4,value_01,pvStack_98);
      uVar34 = FloatVectorSub(unaff_d11,uStack_128,2,0x20);
      uVar35 = FloatVectorSub(unaff_d9,uStack_120,2,0x20);
      uStack_15c = 0;
      __this_04.m_Width = (float)(int)uVar35;
      __this_04.m_XMin = (float)(int)uVar34;
      __this_04.m_YMin = (float)(int)((ulonglong)uVar34 >> 0x20);
      __this_04.m_Height = (float)((ulonglong)uVar35 >> 0x20);
      pUStack_160 = pUVar31;
      pvStack_a8 = unaff_s24;
      uStack_a4 = unaff_s25;
      uStack_a0 = unaff_s26;
      pUStack_9c = unaff_s27;
      UnityEngine.Rect::_ctor(__this_04,left_02,top_02,width_02,height_02,&pvStack_a8);
      pUVar7 = pUStack_9c;
      __this_15 = pUVar27;
      if (pUStack_f8 == (UINumeric *)0x0) break;
      pUStack_160 = pUStack_9c;
      value_02.m_YMin = (float)extraout_s1_12;
      value_02.m_XMin = (float)extraout_s0_11;
      value_02.m_Width = (float)extraout_s2_08;
      value_02.m_Height = extraout_s3_09;
      UINumeric::set_Rect(pUStack_f8,value_02,pvStack_a8);
      uStack_15c = 0;
      __this_05.m_YMin = (float)extraout_s1_13;
      __this_05.m_XMin = (float)extraout_s0_12;
      __this_05.m_Width = (float)extraout_s2_09;
      __this_05.m_Height = extraout_s3_10;
      pUStack_160 = pUVar31;
      pUStack_104 = __this;
      pvStack_b8 = unaff_s24;
      uStack_b4 = unaff_s25;
      uStack_b0 = unaff_s26;
      pUStack_ac = unaff_s27;
      UnityEngine.Rect::_ctor(__this_05,left_03,top_03,width_03,height_03,&pvStack_b8);
      pUVar27 = pUStack_fc;
      __this_15 = pUVar7;
      method = pUVar12;
      __this = pUVar9;
      if (pUStack_fc == (UISliderStorage *)0x0) break;
      pUStack_160 = pUStack_ac;
      uStack_15c = 0;
      value_03.m_YMin = (float)extraout_s1_14;
      value_03.m_XMin = (float)extraout_s0_13;
      value_03.m_Width = (float)extraout_s2_10;
      value_03.m_Height = extraout_s3_11;
      UIImage::set_Rect((UIImage *)pUStack_fc,value_03,pvStack_b8);
      __this_15 = (UISliderStorage *)(unaff_r11 + 0x1c);
      __this_06.m_YMin = (float)extraout_s1_15;
      __this_06.m_XMin = (float)extraout_s0_14;
      __this_06.m_Width = (float)extraout_s2_11;
      __this_06.m_Height = extraout_s3_12;
      fVar29 = UnityEngine.Rect::get_width(__this_06,__this_15);
      unaff_d9 = CONCAT44(extraout_r0,extraout_r0);
      __this_07.m_YMin = (float)extraout_s1_16;
      __this_07.m_XMin = fVar29;
      __this_07.m_Width = (float)extraout_s2_12;
      __this_07.m_Height = extraout_s3_13;
      UnityEngine.Rect::get_height(__this_07,__this_15);
      UVar3 = (UnityEngine_Vector2)FloatVectorMult(unaff_d9,unaff_d8,2,0x20);
      uVar34 = FloatVectorMult(CONCAT44(extraout_r0_00,extraout_r0_00),unaff_d8,2,0x20);
      uStack_bc = 0;
      pvStack_c0 = (void *)0x0;
      UnityEngine.Vector2::_ctor(UVar3,(float)uVar34,(float)((ulonglong)uVar34 >> 0x20),&pvStack_c0)
      ;
      UVar3.y = extraout_s1_17;
      UVar3.x = extraout_s0_15;
      UIImage::SetSize((UIImage *)pUVar27,UVar3,pvStack_c0);
      in_r3 = pUStack_12c;
      unaff_r5 = pUVar27;
      if ((pUStack_12c->m_FingerId == 0) ||
         (pUVar11 = *(UIControl **)(pUStack_12c->m_FingerId + 0x54), unaff_r5 = pUVar12,
         pUVar11 == (UIControl *)0x0)) break;
      pUVar12 = (UISliderStorage *)UIControl::get_Id(pUVar11,(void *)0x0);
      __this = pUStack_130;
      if (pUStack_100 == pUVar12) {
        method = pUVar9;
        if (in_r3->m_FingerId == 0) break;
        unaff_r11 = 0;
        __this_15 = *(UISliderStorage **)(in_r3->m_FingerId + 0x54);
        uStack_15c = 0;
        __this_08.m_YMin = (float)extraout_s1_18;
        __this_08.m_XMin = (float)extraout_s0_16;
        __this_08.m_Width = (float)extraout_s2_13;
        __this_08.m_Height = extraout_s3_14;
        pUStack_160 = pUVar31;
        pvStack_d0 = unaff_s24;
        uStack_cc = unaff_s25;
        uStack_c8 = unaff_s26;
        pUStack_c4 = unaff_s27;
        UnityEngine.Rect::_ctor(__this_08,left_04,top_04,width_04,height_04,&pvStack_d0);
        if (__this_15 == (UISliderStorage *)0x0) break;
        pUStack_160 = pUStack_c4;
        uStack_15c = 0;
        value_04.m_YMin = (float)extraout_s1_19;
        value_04.m_XMin = (float)extraout_s0_17;
        value_04.m_Width = (float)extraout_s2_14;
        value_04.m_Height = extraout_s3_15;
        UIImage::set_Rect((UIImage *)__this_15,value_04,pvStack_d0);
        if (in_r3->m_FingerId == 0) break;
        __this_15 = *(UISliderStorage **)(in_r3->m_FingerId + 0x54);
        uStack_d4 = 0;
        pvStack_d8 = (void *)0x0;
        UVar2.y = extraout_s1_20;
        UVar2.x = extraout_s0_18;
        UnityEngine.Vector2::_ctor(UVar2,x_00,y_00,&pvStack_d8);
        if (__this_15 == (UISliderStorage *)0x0) break;
        size.y = extraout_s1_21;
        size.x = extraout_s0_19;
        UIImage::SetSize((UIImage *)__this_15,size,pvStack_d8);
        if (in_r3->m_FingerId == 0) break;
        __this_12 = *(UIControlVisible **)(in_r3->m_FingerId + 0x54);
        in_r3 = (UISliderStorage *)0x0;
        if (__this_12 == (UIControlVisible *)0x0) break;
        pUStack_160 = (UISliderStorage *)(__this->m_showRect).m_Height;
        uStack_15c = 0;
        clip_rect.m_YMin = (float)extraout_s1_22;
        clip_rect.m_XMin = (float)extraout_s0_20;
        clip_rect.m_Width = (float)extraout_s2_15;
        clip_rect.m_Height = extraout_s3_16;
        UIControlVisible::SetClip(__this_12,clip_rect,(void *)(__this->m_showRect).m_XMin);
      }
      UVar3 = (UnityEngine_Vector2)FPToFixed(unaff_d15,0,0,3,0x20);
      uStack_dc = 0;
      uVar4 = FPToFixed(unaff_d14,0,0,3,0x20);
      pvStack_e0 = (void *)0x0;
      UnityEngine.Vector2::_ctor(UVar3,(float)uVar4,(float)(uVar4 >> 0x20),&pvStack_e0);
      method = pUStack_108;
      size_00.y = extraout_s1;
      size_00.x = extraout_s0;
      UIImage::SetSize((UIImage *)pUStack_108,size_00,pvStack_e0);
      UVar2 = (UnityEngine_Vector2)FixedToFP((uVar4 << 0x20) + (uVar4 & 0xffffffff),0,0,0,0x20);
      uVar34 = FixedToFP(((longlong)UVar3 << 0x20) + (ulonglong)(uint)UVar3.x,0,0,0,0x20);
      uStack_e4 = 0;
      pvStack_e8 = (void *)0x0;
      UnityEngine.Vector2::_ctor(UVar2,(float)uVar34,(float)((ulonglong)uVar34 >> 0x20),&pvStack_e8)
      ;
      __this_10 = pUStack_f4;
      size_01.y = extraout_s1_00;
      size_01.x = extraout_s0_00;
      UIImage::SetSize(pUStack_f4,size_01,pvStack_e8);
      uStack_ec = 0;
      pvStack_f0 = (void *)0x0;
      UnityEngine.Vector2::_ctor(UStack_140,x,y,&pvStack_f0);
      __this_09 = pUStack_f8;
      pUStack_160 = (UISliderStorage *)0x0;
      size_02.y = extraout_s1_01;
      size_02.x = extraout_s0_01;
      UIControlVisible::SetSpriteSize((UIControlVisible *)pUStack_f8,0,size_02,pvStack_f0);
      pUStack_160 = (UISliderStorage *)(__this->m_showRect).m_Height;
      uStack_15c = 0;
      clip_rect_00.m_YMin = (float)extraout_s1_02;
      clip_rect_00.m_XMin = (float)extraout_s0_02;
      clip_rect_00.m_Width = (float)extraout_s2;
      clip_rect_00.m_Height = extraout_s3;
      UIControlVisible::SetClip(method,clip_rect_00,(void *)(__this->m_showRect).m_XMin);
      pUStack_160 = (UISliderStorage *)(__this->m_showRect).m_Height;
      uStack_15c = 0;
      clip_rect_01.m_YMin = (float)extraout_s1_03;
      clip_rect_01.m_XMin = (float)extraout_s0_03;
      clip_rect_01.m_Width = (float)extraout_s2_00;
      clip_rect_01.m_Height = extraout_s3_00;
      UIControlVisible::SetClip
                ((UIControlVisible *)__this_10,clip_rect_01,(void *)(__this->m_showRect).m_XMin);
      pUStack_160 = (UISliderStorage *)(__this->m_showRect).m_Height;
      uStack_15c = 0;
      clip_rect_02.m_YMin = (float)extraout_s1_04;
      clip_rect_02.m_XMin = (float)extraout_s0_04;
      clip_rect_02.m_Width = (float)extraout_s2_01;
      clip_rect_02.m_Height = extraout_s3_01;
      UIControlVisible::SetClip
                ((UIControlVisible *)pUStack_fc,clip_rect_02,(void *)(__this->m_showRect).m_XMin);
      pUStack_160 = (UISliderStorage *)(__this->m_showRect).m_Height;
      uStack_15c = 0;
      clip_rect_03.m_YMin = (float)extraout_s1_05;
      clip_rect_03.m_XMin = (float)extraout_s0_05;
      clip_rect_03.m_Width = (float)extraout_s2_02;
      clip_rect_03.m_Height = extraout_s3_02;
      UIControlVisible::SetClip
                ((UIControlVisible *)__this_09,clip_rect_03,(void *)(__this->m_showRect).m_XMin);
      unaff_r5 = (UISliderStorage *)((int)&pUStack_100->klass + 1);
    }
  }
  uVar34 = func_0x00e899f0();
  iVar19 = (int)((ulonglong)uVar34 >> 0x20);
  iVar10 = (int)uVar34;
  uStack_164 = 0x9b31d;
  uStack_188 = unaff_d8;
  pUStack_180 = method;
  pUStack_17c = __this;
  iStack_178 = unaff_r11;
  pUStack_174 = __this_15;
  pUStack_170 = unaff_r5;
  pUStack_16c = in_r3;
  puStack_168 = auStack_40 + 0x38;
  if (*(int *)(iVar10 + 0x88) != 0) {
    func_0x00e97d5c(&uStack_190,0x14);
    iVar32 = (*(code *)*puStack_18c)(uStack_190);
    if (iVar32 == 0) {
      if (*(int *)(iVar10 + 0x88) != 0) {
        func_0x00e97d5c(&uStack_190,0x16);
        (*(code *)*puStack_18c)(uStack_190,iVar19);
        return;
      }
    }
    else {
      iVar32 = extraout_r2;
      if (iVar19 != 0) {
        iVar32 = *(int *)(iVar10 + 0x88);
      }
      if (iVar19 != 0 && iVar32 != 0) {
        fVar29 = *(float *)(iVar19 + 0x40);
        unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),fVar29);
        func_0x00e97d5c(&uStack_190,0x14);
        __this_15 = (UISliderStorage *)(*(code *)*puStack_18c)(uStack_190);
        if (*(int *)(iVar10 + 0x88) != 0) {
          func_0x00e97d5c(&uStack_190,0x1f);
          iVar33 = (*(code *)*puStack_18c)(uStack_190,0);
          iVar32 = extraout_r2_00;
          if (iVar33 != 0) {
            iVar32 = *(int *)(iVar10 + 0x88);
          }
          if (iVar33 != 0 && iVar32 != 0) {
            if (fVar29 <= *(float *)(iVar33 + 0x40)) {
              func_0x00e97d5c(&uStack_190,0x1d);
              __this_15 = (UISliderStorage *)0x0;
              pcVar24 = (code *)*puStack_18c;
              goto LAB_0009b47e;
            }
            method = (void *)((int)&__this_15[-1].m_selectPanel + 3);
            func_0x00e97d5c(&uStack_190,0x1f);
            iVar32 = (*(code *)*puStack_18c)(uStack_190,method);
            if (iVar32 != 0) {
              if (*(float *)(iVar32 + 0x40) <= fVar29) {
                if (*(int *)(iVar10 + 0x88) != 0) {
                  func_0x00e97d5c(&uStack_190,0x1d);
                  pcVar24 = (code *)*puStack_18c;
                  goto LAB_0009b47e;
                }
              }
              else {
                if ((int)method < 2) {
                  __this_15 = (UISliderStorage *)0x0;
                }
                else {
                  unaff_r5 = (UISliderStorage *)0x0;
                  in_r3 = method;
                  do {
                    if (*(int *)(iVar10 + 0x88) == 0) goto LAB_0009b490;
                    __this_15 = (UISliderStorage *)((int)method / 2);
                    func_0x00e97d5c(&uStack_190,0x1f);
                    iVar32 = (*(code *)*puStack_18c)(uStack_190,__this_15);
                    if (iVar32 == 0) goto LAB_0009b490;
                    if (fVar29 == *(float *)(iVar32 + 0x40)) break;
                    if (NAN(fVar29) || NAN(*(float *)(iVar32 + 0x40))) {
                      in_r3 = __this_15;
                    }
                    else {
                      unaff_r5 = __this_15;
                    }
                    __this_15 = unaff_r5;
                    method = (void *)((int)&in_r3->klass + (int)&__this_15->klass);
                    unaff_r5 = __this_15;
                  } while (1 < (int)in_r3 - (int)__this_15);
                }
                if (*(int *)(iVar10 + 0x88) != 0) {
                  func_0x00e97d5c(&uStack_190,0x1d);
                  __this_15 = (UISliderStorage *)((int)&__this_15->klass + 1);
                  pcVar24 = (code *)*puStack_18c;
LAB_0009b47e:
                  (*pcVar24)(uStack_190,__this_15,iVar19);
                  return;
                }
              }
            }
          }
        }
      }
    }
  }
LAB_0009b490:
  uVar34 = func_0x00e899f0();
  uStack_258 = (undefined4)((ulonglong)uVar34 >> 0x20);
  iStack_194 = 0x9b495;
  pppuStack_204 = &ppuStack_198;
  puStack_1fc = auStack_260;
  uVar21 = 0x141c7b8;
  uVar25 = (uint)bRam0141c7b8;
  puStack_20c = PTR____gxx_personality_sj0_0127c070;
  puStack_208 = &UNK_012584a8;
  puStack_200 = &UNK_0009b5ff;
  uStack_1f0 = unaff_d8;
  uStack_1e8 = unaff_d9;
  uStack_1e0 = unaff_d10;
  uStack_1d8 = unaff_d11;
  pvStack_1d0 = unaff_s24;
  uStack_1cc = unaff_s25;
  uStack_1c8 = unaff_s26;
  pUStack_1c4 = unaff_s27;
  uStack_1c0 = unaff_d14;
  uStack_1b8 = unaff_d15;
  pUStack_1b0 = method;
  iStack_1ac = iVar19;
  iStack_1a8 = iVar10;
  pUStack_1a4 = __this_15;
  pUStack_1a0 = unaff_r5;
  pUStack_19c = in_r3;
  ppuStack_198 = &puStack_168;
  func_0x00e0bfbc(auStack_224);
  if (uVar25 == 0) {
    uVar25 = 0xffffffff;
    uStack_220 = 0xffffffff;
    uVar13 = func_0x00e8e7f8(0x483);
    *(undefined4 *)PTR_DAT_0127d200 = uVar13;
    uStack_220 = 0xffffffff;
    uVar13 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar13;
    uStack_220 = 0xffffffff;
    uVar13 = func_0x00e8e864(0x80000296);
    *(undefined4 *)PTR_DAT_0127d2d4 = uVar13;
    uStack_220 = 0xffffffff;
    uVar13 = func_0x00e8e864(0x80000297);
    *(undefined4 *)PTR_DAT_0127d1b4 = uVar13;
    uStack_220 = 0xffffffff;
    uVar13 = func_0x00e8e864(0x80000298);
    *(undefined4 *)PTR_DAT_0127d168 = uVar13;
    bRam0141c7b8 = 1;
  }
  uStack_238 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_234 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_230 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_23c = 0;
  pvVar17 = *(void **)((int)uVar34 + 0x84);
  if (pvVar17 == (void *)0x0) {
    uStack_220 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    uStack_220 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_23c,pvVar17);
    puStack_250 = (undefined4 *)PTR_DAT_0127d168;
    puStack_254 = (undefined4 *)PTR_DAT_0127d1b4;
    while( true ) {
      uStack_220 = 3;
      bVar8 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_23c,(void *)*puStack_250);
      if (!bVar8) break;
      uStack_220 = 4;
      pUVar14 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                          (&uStack_23c,(void *)*puStack_254);
      if (pUVar14 == (UnityEngine_GUILayoutEntry *)0x0) {
        uStack_220 = 1;
        pUVar14 = (UnityEngine_GUILayoutEntry *)func_0x00e899f0();
      }
      uStack_220 = 2;
      UIControl::set_Enable((UIControl *)pUVar14,SUB41(uStack_258,0),(void *)0x0);
    }
    method = (UISliderStorage *)0x0;
    uVar21 = 1;
    uVar25 = 0xffffffff;
    uStack_24c = uStack_23c;
    uStack_248 = uStack_238;
    uStack_244 = uStack_234;
    uStack_240 = uStack_230;
    uStack_220 = 0xffffffff;
    iVar32 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d200);
    if (iVar32 != 0) {
      uStack_220 = 0xffffffff;
      func_0x00e97d9c(&uStack_22c,0,*(undefined4 *)PTR_DAT_0127c314);
      uStack_220 = 0xffffffff;
      (*(code *)*puStack_228)(uStack_22c);
      func_0x00e0bfa4(auStack_224);
      return;
    }
  }
  uStack_220 = uVar25;
  func_0x00e899f0();
  uStack_220 = 0xffffffff;
  func_0x00085808(method);
  uStack_220 = 0xffffffff;
  func_0x00e0bfa0();
  pUStack_2f8 = (UIPanelX *)(iStack_194 << 8);
  uStack_264 = 0x9b6d1;
  uStack_268 = (undefined4)uStack_188;
  puStack_26c = puStack_18c;
  uStack_274 = uStack_190;
  puStack_2d4 = &uStack_268;
  puStack_2cc = (undefined1 *)&puStack_330;
  uVar13 = 0x141c7bc;
  piVar22 = (int *)(uint)bRam0141c7bc;
  puStack_2dc = PTR____gxx_personality_sj0_0127c070;
  puStack_2d8 = &UNK_012584bc;
  puStack_2d0 = &UNK_0009b841;
  uStack_2c0 = unaff_d8;
  uStack_2b8 = unaff_d9;
  uStack_2b0 = unaff_d10;
  uStack_2a8 = unaff_d11;
  pvStack_2a0 = unaff_s24;
  uStack_29c = unaff_s25;
  uStack_298 = unaff_s26;
  pUStack_294 = unaff_s27;
  uStack_290 = unaff_d14;
  uStack_288 = unaff_d15;
  pUStack_280 = method;
  iStack_27c = iVar19;
  iStack_278 = iVar10;
  uStack_270 = uVar21;
  func_0x00e0bfbc(auStack_2f4);
  if (piVar22 == (int *)0x0) {
    piVar22 = (int *)0xffffffff;
    puStack_2f0 = (undefined4 *)0xffffffff;
    uVar21 = func_0x00e8e7f8(0x483);
    *(undefined4 *)PTR_DAT_0127d200 = uVar21;
    puStack_2f0 = (undefined4 *)0xffffffff;
    uVar21 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar21;
    puStack_2f0 = (undefined4 *)0xffffffff;
    uVar21 = func_0x00e8e864(0x80000296);
    *(undefined4 *)PTR_DAT_0127d2d4 = uVar21;
    puStack_2f0 = (undefined4 *)0xffffffff;
    uVar21 = func_0x00e8e864(0x80000297);
    *(undefined4 *)PTR_DAT_0127d1b4 = uVar21;
    puStack_2f0 = (undefined4 *)0xffffffff;
    uVar21 = func_0x00e8e864(0x80000298);
    *(undefined4 *)PTR_DAT_0127d168 = uVar21;
    bRam0141c7bc = 1;
  }
  uStack_30c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_308 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_304 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  puStack_310 = (undefined4 *)0x0;
  puVar26 = puStack_18c;
  if ((void *)pUStack_2f8[2].m_Id == (void *)0x0) {
LAB_0009b934:
    puStack_2f0 = (undefined4 *)0xffffffff;
    func_0x00e899f0();
LAB_0009b93e:
    puStack_2f0 = puVar26;
    func_0x00e899f0();
    puStack_2f0 = (undefined4 *)0xffffffff;
    func_0x00085808(method);
  }
  else {
    puStack_2f0 = (undefined4 *)0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&puStack_310,(void *)pUStack_2f8[2].m_Id)
    ;
    puStack_324 = (undefined4 *)PTR_DAT_0127d168;
    puStack_328 = (undefined4 *)PTR_DAT_0127d1b4;
    while( true ) {
      puStack_2f0 = (undefined4 *)0x3;
      bVar8 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&puStack_310,(void *)*puStack_324);
      if (!bVar8) break;
      puStack_2f0 = (undefined4 *)0x4;
      __this_13 = (UISliderStorage_UIDragPanel *)
                  System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                            (&puStack_310,(void *)*puStack_328);
      if (__this_13 == (UISliderStorage_UIDragPanel *)0x0) {
        puStack_2f0 = (undefined4 *)0x1;
        __this_13 = (UISliderStorage_UIDragPanel *)func_0x00e899f0();
      }
      puStack_2f0 = (undefined4 *)0x2;
      UISliderStorage.UIDragPanel::Clear(__this_13,(void *)0x2);
    }
    method = (UISliderStorage *)0x0;
    piVar22 = (int *)0x1;
    puVar26 = (undefined4 *)0xffffffff;
    puStack_320 = puStack_310;
    uStack_31c = uStack_30c;
    uStack_318 = uStack_308;
    uStack_314 = uStack_304;
    puStack_2f0 = (undefined4 *)0xffffffff;
    iVar32 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d200);
    if (iVar32 == 0) goto LAB_0009b93e;
    puStack_2f0 = (undefined4 *)0xffffffff;
    func_0x00e97d9c(&uStack_300,0,*(undefined4 *)PTR_DAT_0127c314);
    puStack_2f0 = (undefined4 *)0xffffffff;
    (*(code *)*puStack_2fc)(uStack_300);
    uVar13 = 1;
    if (pUStack_2f8[2].m_Rect.m_XMin == 0.0) goto LAB_0009b934;
    uVar13 = 0xffffffff;
    puStack_2f0 = (undefined4 *)0xffffffff;
    func_0x00e97d5c(&uStack_300,0x17);
    puStack_2f0 = (undefined4 *)0xffffffff;
    (*(code *)*puStack_2fc)(uStack_300);
    if (pUStack_2f8[2].m_Id != 0) {
      puStack_2f0 = (undefined4 *)0xffffffff;
      func_0x00e97d5c(&uStack_300,0x17);
      puStack_2f0 = (undefined4 *)0xffffffff;
      (*(code *)*puStack_2fc)(uStack_300);
      puStack_2f0 = (undefined4 *)0xffffffff;
      UIPanelX::Clear(pUStack_2f8,method_00);
      func_0x00e0bfa4(auStack_2f4);
      return;
    }
  }
  puStack_2f0 = (undefined4 *)uVar13;
  func_0x00e899f0();
  puStack_2f0 = (undefined4 *)0xffffffff;
  pUStack_3ec = (UIPanelX *)func_0x00e0bfa0();
  puVar23 = puStack_320;
  pvVar17 = (void *)*piVar22;
  iStack_340 = piVar22[2];
  iStack_338 = piVar22[3];
  puVar20 = (undefined4 *)(piVar22[1] << 4);
  iStack_344 = piVar22[1] << 8;
  uStack_334 = 0x9b961;
  piStack_3c8 = &iStack_338;
  puStack_3c0 = (undefined1 *)((int)register0x00000054 + -0x4d0);
  iStack_394 = *(int *)PTR____stack_chk_guard_0127c00c;
  puStack_398 = puStack_320;
  puStack_39c = puStack_324;
  puStack_3a8 = puStack_330;
  uStack_3a4 = uStack_32c;
  puStack_3a0 = puStack_328;
  uVar21 = 0x141c7c0;
  pcVar24 = (code *)(uint)bRam0141c7c0;
  puStack_3d0 = PTR____gxx_personality_sj0_0127c070;
  puStack_3cc = &UNK_012584d0;
  puStack_3c4 = &UNK_0009bf07;
  pvStack_3b4 = pvVar17;
  puStack_3b0 = extraout_r2_01;
  puStack_3ac = puVar20;
  uStack_390 = unaff_d8;
  uStack_388 = unaff_d9;
  uStack_380 = unaff_d10;
  uStack_378 = unaff_d11;
  pvStack_370 = unaff_s24;
  uStack_36c = unaff_s25;
  uStack_368 = unaff_s26;
  pUStack_364 = unaff_s27;
  uStack_360 = unaff_d14;
  uStack_358 = unaff_d15;
  pUStack_350 = method;
  iStack_34c = iVar19;
  iStack_348 = iVar10;
  puStack_33c = puVar26;
  func_0x00e0bfbc(auStack_3e8);
  fVar29 = extraout_s0_21;
  fVar30 = extraout_s1_23;
  x_01 = extraout_s2_16;
  y_01 = extraout_s3_17;
  if (pcVar24 == (code *)0x0) {
    pcVar24 = (code *)0xffffffff;
    pcStack_3e4 = (code *)0xffffffff;
    uVar13 = func_0x00e8e7f8(0x483);
    *(undefined4 *)PTR_DAT_0127d200 = uVar13;
    pcStack_3e4 = (code *)0xffffffff;
    uVar13 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar13;
    pcStack_3e4 = (code *)0xffffffff;
    uVar13 = func_0x00e8e864(0x80000296);
    *(undefined4 *)PTR_DAT_0127d2d4 = uVar13;
    pcStack_3e4 = (code *)0xffffffff;
    uVar13 = func_0x00e8e864(0x80000297);
    *(undefined4 *)PTR_DAT_0127d1b4 = uVar13;
    pcStack_3e4 = (code *)0xffffffff;
    uVar13 = func_0x00e8e864(0x80000298);
    *(undefined4 *)PTR_DAT_0127d168 = uVar13;
    bRam0141c7c0 = 1;
    fVar29 = extraout_s0_22;
    fVar30 = extraout_s1_24;
    x_01 = extraout_s2_17;
    y_01 = extraout_s3_18;
  }
  uStack_448 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_444 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_440 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_418 = 0;
  uStack_41c = 0;
  uStack_42c = 0;
  uStack_43c = 0;
  uStack_44c = 0;
  uStack_438 = uStack_448;
  uStack_434 = uStack_444;
  uStack_430 = uStack_440;
  uStack_428 = uStack_448;
  uStack_424 = uStack_444;
  uStack_420 = uStack_440;
  if (puVar23 == (undefined4 *)0x0) {
    puVar23 = (undefined4 *)0xffffffff;
    pcStack_3e4 = (code *)0xffffffff;
    func_0x00e97d5c(&uStack_3f4,4,pUStack_3ec);
    pcVar24 = *(code **)pcStack_3f0;
    pcStack_3e4 = (code *)0xffffffff;
    iVar10 = (*pcVar24)(uStack_3f4,extraout_r2_01,puVar20);
    if (iVar10 == 1) {
      pUStack_3ec[1].klass = pvVar17;
      pUStack_3ec[1].monitor = extraout_r2_01;
      pUStack_3ec[1].m_Parent = puVar20;
    }
  }
  else {
    if (pvVar17 != pUStack_3ec[1].klass) goto LAB_0009c0f6;
    if (puVar23 == (undefined4 *)0x3) {
      *(undefined1 *)&pUStack_3ec[2].m_Rect.m_YMin = 0;
      pUStack_3ec[1].klass = (void *)0xffffffff;
      pvStack_458 = (void *)0x0;
      pvStack_45c = (void *)0x0;
      pcStack_3e4 = (code *)0xffffffff;
      __this_00.y = fVar30;
      __this_00.x = fVar29;
      UnityEngine.Vector2::_ctor(__this_00,x_01,y_01,&pvStack_45c);
      pUStack_3ec[1].monitor = pvStack_45c;
      pUStack_3ec[1].m_Parent = pvStack_458;
    }
    else if ((puVar23 == (undefined4 *)0x1) && (*(char *)&pUStack_3ec[2].m_Rect.m_YMin == '\0')) {
      puVar23 = (undefined4 *)0xffffffff;
      pcStack_3e4 = (code *)0xffffffff;
      a.y = fVar30;
      a.x = fVar29;
      b.y = y_01;
      b.x = x_01;
      in_stack_fffffb30 = extraout_r2_01;
      UVar3 = UnityEngine.Vector2::op_Subtraction(&uStack_454,a,b,(void *)0x0);
      uStack_418 = uStack_450;
      uStack_41c = uStack_454;
      pcStack_3e4 = (code *)0xffffffff;
      UnityEngine.Vector2::get_sqrMagnitude(UVar3,&uStack_41c);
      if (100.0 < extraout_r0_01) {
        uVar34 = FloatVectorAbsolute(CONCAT44(extraout_s1_25,uStack_41c),4);
        uVar35 = FloatVectorAbsolute(CONCAT44(extraout_r0_01,uStack_418),4);
        if ((float)uVar34 <= (float)uVar35) {
          uVar16 = 2;
        }
        else {
          uVar16 = 1;
        }
        *(undefined1 *)&pUStack_3ec[2].m_Rect.m_YMin = uVar16;
      }
    }
  }
  cVar1 = *(char *)&pUStack_3ec[2].m_Rect.m_YMin;
  if (cVar1 == '\x02') {
    if ((void *)pUStack_3ec[2].m_Id != (void *)0x0) {
      pcStack_3e4 = (code *)0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator
                (&uStack_44c,(void *)pUStack_3ec[2].m_Id);
      puVar6 = PTR_DAT_0127d1b4;
      puVar5 = PTR_DAT_0127d168;
      do {
        do {
          pcStack_3e4 = (code *)0x16;
          bVar8 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                            (&uStack_44c,*(void **)puVar5);
          if (!bVar8) goto LAB_0009c12c;
          pcStack_3e4 = (code *)0x17;
          pUVar14 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                              (&uStack_44c,*(void **)puVar6);
          if (pUVar14 == (UnityEngine_GUILayoutEntry *)0x0) {
            pcStack_3e4 = (code *)0x12;
            func_0x00e899f0();
            pUVar14 = extraout_r2_02;
          }
          pcStack_3e4 = (code *)0x13;
          bVar8 = UIControl::get_Enable((UIControl *)pUVar14,(void *)0x0);
        } while (!bVar8);
        pcStack_3e4 = (code *)0x14;
        func_0x00e97d5c(&uStack_3fc,8,pUVar14);
        puVar20 = puStack_3a8;
        pcStack_3e4 = (code *)0x15;
        in_stack_fffffb30 = puStack_3a8;
        in_stack_fffffb44 = pcStack_3f8;
        iVar10 = (**(code **)pcStack_3f8)(uStack_3fc,pvStack_3b4,puStack_3b0,puStack_3ac);
      } while (iVar10 == 0);
      puVar23 = (undefined4 *)0x1;
      pcVar24 = (code *)0x26e;
      goto LAB_0009c060;
    }
LAB_0009c16c:
    pcStack_3e4 = (code *)0xffffffff;
    func_0x00e899f0();
    puVar26 = extraout_r2_01;
LAB_0009c176:
    pcStack_3e4 = (code *)puVar26;
    func_0x00e899f0();
    pcStack_3e4 = (code *)0xffffffff;
    func_0x00e0bfa0();
LAB_0009c188:
    pcStack_3e4 = (code *)uVar21;
    func_0x00e899f0();
    pcStack_3e4 = (code *)0xffffffff;
    func_0x00085808(puVar26);
  }
  else {
    if (cVar1 != '\x01') {
      if (cVar1 != '\0') {
LAB_0009c0c2:
        do {
          touch.position.x = (float)puStack_3b0;
          touch.fingerId = (int)pvStack_3b4;
          touch.position.y = (float)puStack_3ac;
          pcStack_3e4 = (code *)0xffffffff;
          touch.deltaPosition.y = (float)uStack_3a4;
          touch.deltaPosition.x = (float)puStack_3a8;
          touch.deltaTime = (float)puStack_3a0;
          touch.tapCount = (int)puStack_39c;
          touch.phase = (int)puStack_398;
          in_stack_fffffb30 = puStack_3a8;
          UIPanelX::HandleInput(pUStack_3ec,touch,in_stack_fffffb44);
LAB_0009c0f6:
          do {
            func_0x00e0bfa4(auStack_3e8);
            if (*(int *)PTR____stack_chk_guard_0127c00c == iStack_394) {
              return;
            }
            func_0x00e0bf54();
LAB_0009c12c:
            pcVar24 = (code *)0x259;
            puVar23 = (undefined4 *)0x0;
LAB_0009c060:
            puVar26 = (undefined4 *)0x0;
            uVar21 = 0xffffffff;
            pcStack_3e4 = (code *)0xffffffff;
            iVar10 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d200);
            if (iVar10 == 0) goto LAB_0009c188;
            pcStack_3e4 = (code *)0xffffffff;
            func_0x00e97d9c(&uStack_3f4,0,*(undefined4 *)PTR_DAT_0127c314);
            pcStack_3e4 = (code *)0xffffffff;
            (**(code **)pcStack_3f0)(uStack_3f4);
            if (pcVar24 == (code *)0x259) break;
joined_r0x0009bfae:
          } while (pcVar24 == (code *)0x26e);
        } while( true );
      }
      if (pUStack_3ec[1].m_Id == 0) goto LAB_0009c16c;
      puVar26 = (undefined4 *)0xffffffff;
      pcStack_3e4 = (code *)0xffffffff;
      func_0x00e97d5c(&uStack_3f4,8);
      puVar20 = puStack_398;
      uVar21 = uStack_3a4;
      puVar23 = puStack_3a8;
      pcVar24 = pcStack_3f0;
      pcStack_3e4 = (code *)0xffffffff;
      in_stack_fffffb30 = puStack_3a8;
      in_stack_fffffb44 = pcStack_3f0;
      (**(code **)pcStack_3f0)(uStack_3f4,pvStack_3b4,puStack_3b0,puStack_3ac);
      if ((void *)pUStack_3ec[2].m_Id == (void *)0x0) goto LAB_0009c176;
      pcStack_3e4 = (code *)0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator
                (&uStack_42c,(void *)pUStack_3ec[2].m_Id);
      puVar6 = PTR_DAT_0127d1b4;
      puVar5 = PTR_DAT_0127d168;
      do {
        do {
          pcStack_3e4 = (code *)0x5;
          bVar8 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                            (&uStack_42c,*(void **)puVar5);
          if (!bVar8) {
            pcVar24 = (code *)0x174;
            puVar23 = (undefined4 *)0x0;
            goto LAB_0009bf54;
          }
          pcStack_3e4 = (code *)0x6;
          pUVar14 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                              (&uStack_42c,*(void **)puVar6);
          if (pUVar14 == (UnityEngine_GUILayoutEntry *)0x0) {
            pcStack_3e4 = (code *)0x1;
            func_0x00e899f0();
            pUVar14 = extraout_r2_03;
          }
          pcStack_3e4 = (code *)0x2;
          bVar8 = UIControl::get_Enable((UIControl *)pUVar14,(void *)0x0);
        } while (!bVar8);
        pcStack_3e4 = (code *)0x3;
        func_0x00e97d5c(&uStack_414,8,pUVar14);
        puVar20 = puStack_3a8;
        pcStack_3e4 = (code *)0x4;
        in_stack_fffffb30 = puStack_3a8;
        in_stack_fffffb44 = pcStack_410;
        iVar10 = (**(code **)pcStack_410)(uStack_414,pvStack_3b4,puStack_3b0,puStack_3ac);
      } while (iVar10 == 0);
      puVar23 = (undefined4 *)0x1;
      pcVar24 = (code *)0x26e;
LAB_0009bf54:
      puVar26 = (undefined4 *)0x0;
      uVar21 = 0xffffffff;
      uStack_46c = uStack_42c;
      uStack_468 = uStack_428;
      uStack_464 = uStack_424;
      uStack_460 = uStack_420;
      pcStack_3e4 = (code *)0xffffffff;
      iVar10 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d200);
      if (iVar10 != 0) {
        pcStack_3e4 = (code *)0xffffffff;
        func_0x00e97d9c(&uStack_3f4,0,*(undefined4 *)PTR_DAT_0127c314);
        pcStack_3e4 = (code *)0xffffffff;
        (**(code **)pcStack_3f0)(uStack_3f4);
        if (pcVar24 != (code *)0x174) goto joined_r0x0009bfae;
        goto LAB_0009c0c2;
      }
      goto LAB_0009c188;
    }
    if (pUStack_3ec[1].m_Id == 0) goto LAB_0009c16c;
    puVar26 = (undefined4 *)0xffffffff;
    pcStack_3e4 = (code *)0xffffffff;
    func_0x00e97d5c(&uStack_3f4,8);
    puVar20 = puStack_398;
    uVar21 = uStack_3a4;
    puVar23 = puStack_3a8;
    pcVar24 = pcStack_3f0;
    pcStack_3e4 = (code *)0xffffffff;
    in_stack_fffffb30 = puStack_3a8;
    in_stack_fffffb44 = pcStack_3f0;
    (**(code **)pcStack_3f0)(uStack_3f4,pvStack_3b4,puStack_3b0,puStack_3ac);
    if ((void *)pUStack_3ec[2].m_Id == (void *)0x0) goto LAB_0009c176;
    puVar23 = &uStack_47c;
    pcStack_3e4 = (code *)0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(puVar23,(void *)pUStack_3ec[2].m_Id);
    puVar6 = PTR_DAT_0127d1b4;
    puVar5 = PTR_DAT_0127d168;
    uStack_43c = uStack_47c;
    uStack_438 = uStack_478;
    uStack_434 = uStack_474;
    uStack_430 = uStack_470;
    while( true ) {
      pcStack_3e4 = (code *)0x10;
      bVar8 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_43c,*(void **)puVar5);
      if (!bVar8) break;
      pcStack_3e4 = (code *)0x11;
      pUVar14 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                          (&uStack_43c,*(void **)puVar6);
      if (pUVar14 == (UnityEngine_GUILayoutEntry *)0x0) {
        pcStack_3e4 = (code *)0x7;
        pUVar14 = (UnityEngine_GUILayoutEntry *)func_0x00e899f0();
      }
      __this_14 = (UIDragGrid *)pUVar14[1].minWidth;
      if (__this_14 == (UIDragGrid *)0x0) {
        pcStack_3e4 = (code *)0x8;
        __this_14 = (UIDragGrid *)func_0x00e899f0();
      }
      pcStack_3e4 = (code *)0x9;
      pvVar15 = UIDragGrid::GetElements(__this_14,(void *)0x0);
      if (pvVar15 == (void *)0x0) {
        pcStack_3e4 = (code *)0xd;
        func_0x00e899f0();
      }
      else {
        iStack_4a0 = 0;
      }
      while( true ) {
        pcStack_3e4 = (code *)0xe;
        func_0x00e97d5c(&uStack_404,0x14,pvVar15);
        pcStack_3e4 = (code *)0xf;
        iVar10 = (*(code *)*puStack_400)(uStack_404);
        if (iVar10 <= iStack_4a0) break;
        pcStack_3e4 = (code *)0xa;
        func_0x00e97d5c(&uStack_40c,0x1f,pvVar15);
        pcStack_3e4 = (code *)0xb;
        iVar10 = (*(code *)*puStack_408)(uStack_40c,iStack_4a0);
        if (iVar10 == 0) {
          pcStack_3e4 = (code *)0xc;
          iVar10 = func_0x00e899f0();
        }
        *(undefined1 *)(iVar10 + 0x18) = 0;
        iStack_4a0 = iStack_4a0 + 1;
      }
    }
    puVar26 = (undefined4 *)0x0;
    uVar21 = 1;
    pcVar24 = (code *)0xffffffff;
    pcStack_3e4 = (code *)0xffffffff;
    iVar10 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d200);
    if (iVar10 != 0) {
      pcStack_3e4 = (code *)0xffffffff;
      func_0x00e97d9c(&uStack_3f4,0,*(undefined4 *)PTR_DAT_0127c314);
      pcStack_3e4 = (code *)0xffffffff;
      (**(code **)pcStack_3f0)(uStack_3f4);
      goto LAB_0009c0c2;
    }
  }
  pcStack_3e4 = pcVar24;
  pUVar9 = (UISliderStorage *)func_0x00e899f0();
  pUVar18 = (UIScroller *)*extraout_r2_04;
  uStackY_4d8 = extraout_r2_04[2];
  puVar28 = extraout_r2_04 + 3;
  iVar10 = extraout_r3 << 4;
  iStackY_4dc = extraout_r3 << 0x17;
  uStackY_4d4 = 0x9c1a1;
  uVar13 = 0x141c7c4;
  uVar34 = CONCAT44(iVar10,iVar10);
  uStackY_4fc = unaff_d8;
  uStackY_4f4 = unaff_d10;
  puStackY_4ec = puVar26;
  puStackY_4e8 = puVar20;
  puStackY_4e4 = puVar23;
  uStackY_4e0 = uVar21;
  if (cRam0141c7c4 == '\0') {
    uVar21 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar21;
    cRam0141c7c4 = '\x01';
  }
  uVar35 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),in_stack_fffffb30);
  puStackY_50c = in_stack_fffffb30;
  if (pUVar18 == pUVar9->m_scroller) {
    if (puVar28 == (undefined4 *)0x3) {
      if (pUVar9->m_PropsPanels != (void *)0x0) {
        func_0x00e97d5c(&uStackY_504,0x14);
        uVar21 = (*(code *)*puStackY_500)(uStackY_504);
        uVar36 = FixedToFP(CONCAT44(uVar21,uVar21),0,0,0,0x20);
        uVar13 = func_0x00e0bf50((int)uVar36,(int)((ulonglong)uVar36 >> 0x20),iVar10,(int)uVar36);
        if (pUVar9->m_Parent != (void *)0x0) {
          uVar34 = func_0x00e97d9c(&uStackY_504,1,*(undefined4 *)PTR_DAT_0127d394);
          puStackY_508 = puStackY_500;
          (*(code *)*puStackY_500)
                    ((int)uVar34,(int)((ulonglong)uVar34 >> 0x20),uStackY_504,pUVar9,1,uVar13);
          SetAllEnable(pUVar9,false,method_01);
          uVar34 = FPToFixed(CONCAT44(uVar13,uVar13),0,0,3,0x20);
          SetEnable(pUVar9,(int)uVar34,true,method_02);
          pUVar9->m_selectPanel = (int)uVar34;
          return;
        }
      }
      goto LAB_0009c420;
    }
  }
  else {
    if (puVar28 == (undefined4 *)0x3) {
      if (pUVar9->m_Parent == (void *)0x0) goto LAB_0009c420;
      iVar10 = pUVar9->m_selectPanel;
      func_0x00e97d9c(&uStackY_504,1,*(undefined4 *)PTR_DAT_0127d394);
      iVar10 = iVar10 * 9;
      uVar21 = 2;
      uVar36 = FixedToFP(CONCAT44(iVar10,iVar10),0,0,0,0x20);
      pcVar24 = (code *)*puStackY_500;
      puStackY_508 = puStackY_500;
      uVar34 = FloatVectorAdd(uVar36,uVar34,2);
      iVar10 = (int)uVar34;
      uVar34 = FloatVectorAdd(uVar36,uVar35,2);
      puStackY_50c = (undefined4 *)uVar34;
    }
    else {
      switch(extraout_r2_04) {
      case (undefined4 *)0xfffffff4:
        if (pUVar9->m_Parent == (void *)0x0) {
LAB_0009c420:
          puVar26 = (undefined4 *)func_0x00e899f0();
          uStackY_510 = 0x9c425;
          puStackY_57c = auStackY_5f0;
          uVar25 = (uint)bRam0141c7c8;
          puStackY_58c = PTR____gxx_personality_sj0_0127c070;
          puStackY_588 = &UNK_0125850c;
          puStackY_580 = &UNK_0009c5eb;
          ppuStackY_584 = &puStackY_514;
          uStackY_570 = uVar35;
          uStackY_568 = unaff_d9;
          uStackY_560 = uVar34;
          uStackY_558 = unaff_d11;
          pvStackY_550 = unaff_s24;
          uStackY_54c = unaff_s25;
          uStackY_548 = unaff_s26;
          pUStackY_544 = unaff_s27;
          uStackY_540 = unaff_d14;
          uStackY_538 = unaff_d15;
          pUStackY_52c = pUVar9;
          iStackY_528 = iVar10;
          pvStackY_524 = pvVar17;
          pUStackY_520 = pUVar18;
          uStackY_51c = uVar13;
          puStackY_518 = puVar28;
          puStackY_514 = &uStackY_4d8;
          func_0x00e0bfbc(auStackY_5a4);
          if (uVar25 == 0) {
            uVar25 = 0xffffffff;
            uStackY_5a0 = 0xffffffff;
            uVar21 = func_0x00e8e7f8(0x483);
            *(undefined4 *)PTR_DAT_0127d200 = uVar21;
            uStackY_5a0 = 0xffffffff;
            uVar21 = func_0x00e8e7f8(7);
            *(undefined4 *)PTR_DAT_0127c314 = uVar21;
            uStackY_5a0 = 0xffffffff;
            uVar21 = func_0x00e8e864(0x80000296);
            *(undefined4 *)PTR_DAT_0127d2d4 = uVar21;
            uStackY_5a0 = 0xffffffff;
            uVar21 = func_0x00e8e864(0x80000297);
            *(undefined4 *)PTR_DAT_0127d1b4 = uVar21;
            uStackY_5a0 = 0xffffffff;
            uVar21 = func_0x00e8e864(0x80000298);
            *(undefined4 *)PTR_DAT_0127d168 = uVar21;
            bRam0141c7c8 = 1;
          }
          uStackY_5b8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
          uStackY_5b4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
          uStackY_5b0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
          puVar23 = &uStackY_5bc;
          uStackY_5bc = 0;
          puVar20 = puVar26 + 0x21;
          if ((void *)*puVar20 == (void *)0x0) {
            uStackY_5a0 = 0xffffffff;
            func_0x00e899f0();
            uStackY_5a0 = 0xffffffff;
            func_0x00e0bfa0();
          }
          else {
            puVar26 = &uStackY_5cc;
            uStackY_5a0 = 0xffffffff;
            System.Collections.Generic.List<Cookie>::GetEnumerator(puVar26,(void *)*puVar20);
            uStackY_5bc = uStackY_5cc;
            uStackY_5b8 = uStackY_5c8;
            uStackY_5b4 = uStackY_5c4;
            uStackY_5b0 = uStackY_5c0;
            puStackY_5e0 = (undefined4 *)PTR_DAT_0127d168;
            puStackY_5e8 = (undefined4 *)PTR_DAT_0127d1b4;
            while( true ) {
              uStackY_5a0 = 8;
              bVar8 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                                (&uStackY_5bc,(void *)*puStackY_5e0);
              if (!bVar8) break;
              uStackY_5a0 = 9;
              pUVar14 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                                  (&uStackY_5bc,(void *)*puStackY_5e8);
              if (pUVar14 == (UnityEngine_GUILayoutEntry *)0x0) {
                uStackY_5a0 = 1;
                pUVar14 = (UnityEngine_GUILayoutEntry *)func_0x00e899f0();
              }
              uVar34 = CONCAT44(pUVar14[1].minWidth,pUVar14);
              if (pUVar14[1].minWidth == 0.0) {
                uStackY_5a0 = 2;
                uVar34 = func_0x00e899f0();
              }
              iStackY_5e4 = (int)uVar34;
              pUVar11 = *(UIControl **)((int)((ulonglong)uVar34 >> 0x20) + 0x54);
              if (pUVar11 == (UIControl *)0x0) {
                uStackY_5a0 = 3;
                pUVar11 = (UIControl *)func_0x00e899f0();
              }
              uStackY_5a0 = 4;
              UIControl::set_Visible(pUVar11,false,(void *)0x0);
              iVar10 = *(int *)(iStackY_5e4 + 0x3c);
              if (iVar10 == 0) {
                uStackY_5a0 = 5;
                iVar10 = func_0x00e899f0();
              }
              pUVar11 = *(UIControl **)(iVar10 + 0x54);
              if (pUVar11 == (UIControl *)0x0) {
                uStackY_5a0 = 6;
                pUVar11 = (UIControl *)func_0x00e899f0();
              }
              uStackY_5a0 = 7;
              UIControl::set_Id(pUVar11,-1,(void *)0x0);
            }
            pUVar9 = (UISliderStorage *)0x0;
            puVar23 = (undefined4 *)0x1;
            uVar25 = 0xffffffff;
            uStackY_5dc = uStackY_5bc;
            uStackY_5d8 = uStackY_5b8;
            uStackY_5d4 = uStackY_5b4;
            uStackY_5d0 = uStackY_5b0;
            uStackY_5a0 = 0xffffffff;
            iVar10 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d200);
            if (iVar10 != 0) {
              uStackY_5a0 = 0xffffffff;
              func_0x00e97d9c(&uStackY_5ac,0,*(undefined4 *)PTR_DAT_0127c314);
              uStackY_5a0 = 0xffffffff;
              (*(code *)*puStackY_5a8)(uStackY_5ac);
              func_0x00e0bfa4(auStackY_5a4);
              return;
            }
          }
          uStackY_5a0 = uVar25;
          func_0x00e899f0();
          uStackY_5a0 = 0xffffffff;
          uVar34 = func_0x00085808(pUVar9);
          pvVar17 = (void *)((ulonglong)uVar34 >> 0x20);
          puVar20 = (undefined4 *)uVar34;
          *puVar20 = puVar26;
          puVar20[1] = puVar23;
          puVar20[2] = &puStackY_514;
          iStackY_5fc = uVar25 << 5;
          uStackY_5f4 = 0x9c6c3;
          puStackY_604 = puVar26;
          puStackY_600 = puVar23;
          ppuStackY_5f8 = &puStackY_514;
          ClearSelected((UISliderStorage *)(puVar20 + 3),pvVar17);
          if (puVar20[0x24] != 0) {
            func_0x00e97d5c(&uStackY_60c,0x1f);
            iVar10 = (*(code *)*puStackY_608)(uStackY_60c,(int)pvVar17 / 9);
            if (iVar10 != 0) {
              iVar10 = *(int *)(iVar10 + 0x3c);
              pUVar11 = (UIControl *)0x0;
              if (iVar10 != 0) {
                pUVar11 = *(UIControl **)(iVar10 + 0x54);
              }
              if ((iVar10 != 0 && pUVar11 != (UIControl *)0x0) &&
                 (UIControl::set_Visible(pUVar11,true,(void *)0x0), puVar20[0x24] != 0)) {
                func_0x00e97d5c(&uStackY_60c,0x1f);
                iVar10 = (*(code *)*puStackY_608)(uStackY_60c,(int)pvVar17 / 9);
                if (iVar10 != 0) {
                  iVar10 = *(int *)(iVar10 + 0x3c);
                  pUVar11 = (UIControl *)0x0;
                  if (iVar10 != 0) {
                    pUVar11 = *(UIControl **)(iVar10 + 0x54);
                  }
                  if (iVar10 != 0 && pUVar11 != (UIControl *)0x0) {
                    UIControl::set_Id(pUVar11,(int)pvVar17 % 9,(void *)0x0);
                    return;
                  }
                }
              }
            }
          }
          pUVar11 = (UIControl *)func_0x00e899f0();
          if (cRam0141c7cc == '\x01') {
            uVar21 = *(undefined4 *)PTR_DAT_0127d3b0;
          }
          else {
            uVar21 = func_0x00e8e7f8(0x3c6);
            *(undefined4 *)PTR_DAT_0127d3b0 = uVar21;
            cRam0141c7cc = '\x01';
          }
          uVar34 = func_0x00e919f4(uVar21);
          UIScroller::_ctor((UIScroller *)uVar34,(void *)((ulonglong)uVar34 >> 0x20));
          pUVar11[1].m_Parent = (UIScroller *)uVar34;
          if (cRam0141c68c == '\x01') {
            uVar21 = *(undefined4 *)PTR_DAT_0127c98c;
          }
          else {
            uVar21 = func_0x00e8e7f8(0xd0);
            *(undefined4 *)PTR_DAT_0127c98c = uVar21;
            cRam0141c68c = '\x01';
          }
          __this_11 = (System_Collections_ArrayList *)func_0x00e919f4(uVar21);
          System.Collections.ArrayList::_ctor(__this_11,(void *)0x0);
          pUVar11[1].klass = __this_11;
          UIControl::_ctor(pUVar11,(void *)0x0);
          UIControl::set_Visible(pUVar11,false,(void *)0x0);
          pUVar11->m_Enable = false;
          return;
        }
        iVar10 = pUVar9->m_selectPanel;
        func_0x00e97d9c(&uStackY_504,1,*(undefined4 *)PTR_DAT_0127d394);
        iVar10 = iVar10 * 9;
        uVar21 = 6;
        uVar35 = FixedToFP(CONCAT44(iVar10,iVar10),0,0,0,0x20);
        pcVar24 = (code *)*puStackY_500;
        puStackY_508 = puStackY_500;
        uVar34 = FloatVectorAdd(uVar35,uVar34,2);
        iVar10 = (int)uVar34;
        break;
      case (undefined4 *)0xfffffff5:
        if (pUVar9->m_Parent == (void *)0x0) goto LAB_0009c420;
        iVar10 = pUVar9->m_selectPanel;
        func_0x00e97d9c(&uStackY_504,1,*(undefined4 *)PTR_DAT_0127d394);
        iVar10 = iVar10 * 9;
        uVar21 = 4;
        uVar35 = FixedToFP(CONCAT44(iVar10,iVar10),0,0,0,0x20);
        pcVar24 = (code *)*puStackY_500;
        puStackY_508 = puStackY_500;
        uVar34 = FloatVectorAdd(uVar35,uVar34,2);
        iVar10 = (int)uVar34;
        break;
      case (undefined4 *)0xfffffff6:
        if (pUVar9->m_Parent == (void *)0x0) goto LAB_0009c420;
        uVar34 = func_0x00e97d9c(&uStackY_504,1,*(undefined4 *)PTR_DAT_0127d394);
        uVar21 = 5;
        pcVar24 = (code *)*puStackY_500;
        puStackY_508 = puStackY_500;
        break;
      default:
        goto LAB_0009c340;
      case (undefined4 *)0xfffffff8:
        if (pUVar9->m_Parent == (void *)0x0) goto LAB_0009c420;
        iVar10 = pUVar9->m_selectPanel;
        func_0x00e97d9c(&uStackY_504,1,*(undefined4 *)PTR_DAT_0127d394);
        iVar10 = iVar10 * 9;
        uVar21 = 3;
        uVar36 = FixedToFP(CONCAT44(iVar10,iVar10),0,0,0,0x20);
        pcVar24 = (code *)*puStackY_500;
        puStackY_508 = puStackY_500;
        uVar34 = FloatVectorAdd(uVar36,uVar34,2);
        iVar10 = (int)uVar34;
        uVar34 = FloatVectorAdd(uVar36,uVar35,2);
        puStackY_50c = (undefined4 *)uVar34;
      }
    }
    (*pcVar24)((int)uVar34,(int)((ulonglong)uVar34 >> 0x20),uStackY_504,pUVar9,uVar21,iVar10);
  }
LAB_0009c340:
  return;
}



// bool UISliderStorage__Sort (UISliderStorage_o* __this, UISliderStorage_UIDragPanel_o* icon, const MethodInfo* method);
// RVA 0x9731c

/* WARNING: Removing unreachable block (ram,0x0009c03a) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UISliderStorage::Sort(UISliderStorage *__this,UISliderStorage_UIDragPanel *icon,void *method)

{
  char cVar1;
  UITouchInner touch;
  undefined *puVar2;
  undefined *puVar3;
  bool bVar4;
  undefined1 uVar5;
  undefined1 extraout_r0;
  System_Collections_ArrayList *__this_00;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  UnityEngine_GUILayoutEntry *pUVar11;
  undefined4 uVar12;
  UISliderStorage_UIDragPanel *__this_01;
  float extraout_r0_00;
  UIDragGrid *__this_02;
  UISliderStorage *__this_03;
  UIScroller *pUVar13;
  UIScroller *extraout_r0_01;
  UIControl *pUVar14;
  undefined4 *puVar15;
  void *method_00;
  UIScroller *pUVar16;
  void *extraout_r2;
  void *pvVar17;
  void *extraout_r2_00;
  void *extraout_r2_01;
  UnityEngine_GUILayoutEntry *extraout_r2_02;
  UnityEngine_GUILayoutEntry *extraout_r2_03;
  undefined4 *extraout_r2_04;
  void *method_01;
  void *pvVar18;
  int extraout_r3;
  void *method_02;
  int *piVar19;
  undefined4 *puVar20;
  code *pcVar21;
  uint uVar22;
  undefined4 *puVar23;
  int unaff_r8;
  float extraout_s0;
  float extraout_s1;
  float extraout_s1_00;
  UnityEngine_Vector2 UVar24;
  undefined4 extraout_s1_01;
  undefined8 uVar25;
  float extraout_s2;
  float extraout_s2_00;
  float extraout_s3;
  UnityEngine_Vector2 b;
  float extraout_s3_00;
  float fVar26;
  undefined8 unaff_d8;
  undefined8 uVar27;
  undefined8 uVar28;
  undefined4 uStackY_4ac;
  undefined4 *puStackY_4a8;
  undefined4 *puStackY_4a4;
  undefined4 *puStackY_4a0;
  int iStackY_49c;
  undefined4 **ppuStackY_498;
  undefined4 uStackY_494;
  undefined1 auStackY_490 [8];
  undefined4 *puStackY_488;
  int iStackY_484;
  undefined4 *puStackY_480;
  undefined4 uStackY_47c;
  undefined4 uStackY_478;
  undefined4 uStackY_474;
  undefined4 uStackY_470;
  undefined4 uStackY_46c;
  undefined4 uStackY_468;
  undefined4 uStackY_464;
  undefined4 uStackY_460;
  undefined4 uStackY_45c;
  undefined4 uStackY_458;
  undefined4 uStackY_454;
  undefined4 uStackY_450;
  undefined4 uStackY_44c;
  undefined4 *puStackY_448;
  undefined1 auStackY_444 [4];
  uint uStackY_440;
  undefined *puStackY_42c;
  undefined *puStackY_428;
  undefined4 **ppuStackY_424;
  undefined *puStackY_420;
  undefined1 *puStackY_41c;
  undefined8 uStackY_410;
  undefined4 *puStackY_3b4;
  undefined4 uStackY_3b0;
  void *pvStackY_3ac;
  undefined4 *puStackY_3a8;
  undefined4 uStackY_3a4;
  undefined4 *puStackY_3a0;
  undefined8 uStackY_39c;
  undefined4 uStackY_378;
  undefined4 uStackY_374;
  void *in_stack_fffffc90;
  code *in_stack_fffffca4;
  int iStack_340;
  undefined4 uStack_31c;
  undefined4 uStack_318;
  undefined4 uStack_314;
  undefined4 uStack_310;
  undefined4 uStack_30c;
  undefined4 uStack_308;
  undefined4 uStack_304;
  undefined4 uStack_300;
  void *pvStack_2fc;
  void *pvStack_2f8;
  undefined4 uStack_2f4;
  undefined4 uStack_2f0;
  undefined4 uStack_2ec;
  undefined4 uStack_2e8;
  undefined4 uStack_2e4;
  undefined4 uStack_2e0;
  undefined4 uStack_2dc;
  undefined4 uStack_2d8;
  undefined4 uStack_2d4;
  undefined4 uStack_2d0;
  undefined4 uStack_2cc;
  undefined4 uStack_2c8;
  undefined4 uStack_2c4;
  undefined4 uStack_2c0;
  undefined4 uStack_2bc;
  undefined4 uStack_2b8;
  undefined4 uStack_2b4;
  code *pcStack_2b0;
  undefined4 uStack_2ac;
  undefined4 *puStack_2a8;
  undefined4 uStack_2a4;
  undefined4 *puStack_2a0;
  undefined4 uStack_29c;
  code *pcStack_298;
  undefined4 uStack_294;
  code *pcStack_290;
  UIPanelX *pUStack_28c;
  undefined1 auStack_288 [4];
  code *pcStack_284;
  undefined *puStack_270;
  undefined *puStack_26c;
  int *piStack_268;
  undefined *puStack_264;
  undefined1 *puStack_260;
  void *pvStack_254;
  void *pvStack_250;
  void *pvStack_24c;
  void *pvStack_248;
  undefined4 uStack_244;
  undefined4 *puStack_240;
  undefined4 *puStack_23c;
  int iStack_238;
  int iStack_234;
  undefined8 uStack_230;
  int aiStack_1d8 [2];
  void *pvStack_1d0;
  undefined4 uStack_1cc;
  undefined4 *puStack_1c8;
  undefined4 *puStack_1c4;
  int iStack_1c0;
  undefined4 uStack_1bc;
  undefined4 uStack_1b8;
  undefined4 uStack_1b4;
  int iStack_1b0;
  undefined4 uStack_1ac;
  undefined4 uStack_1a8;
  undefined4 uStack_1a4;
  undefined4 uStack_1a0;
  undefined4 *puStack_19c;
  UIPanelX *pUStack_198;
  undefined1 auStack_194 [4];
  undefined4 *puStack_190;
  undefined *puStack_17c;
  undefined *puStack_178;
  undefined4 *puStack_174;
  undefined *puStack_170;
  undefined1 *puStack_16c;
  undefined8 uStack_160;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined1 auStack_100 [8];
  undefined4 uStack_f8;
  undefined4 *puStack_f4;
  undefined4 *puStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 *puStack_c8;
  undefined1 auStack_c4 [4];
  uint uStack_c0;
  undefined *puStack_ac;
  undefined *puStack_a8;
  int *piStack_a4;
  undefined *puStack_a0;
  undefined1 *puStack_9c;
  undefined8 uStack_90;
  int iStack_38;
  int iStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  uVar25 = unaff_d8;
  if (__this->m_drawPropsPanels != (void *)0x0) {
    func_0x00e97d5c(&uStack_30,0x14);
    iVar6 = (*(code *)*uStack_2c)(uStack_30);
    if (iVar6 == 0) {
      if (__this->m_drawPropsPanels != (void *)0x0) {
        func_0x00e97d5c(&uStack_30,0x16);
        (*(code *)*uStack_2c)(uStack_30,icon);
        return true;
      }
    }
    else {
      pvVar17 = extraout_r2;
      if (icon != (UISliderStorage_UIDragPanel *)0x0) {
        pvVar17 = __this->m_drawPropsPanels;
      }
      if (icon != (UISliderStorage_UIDragPanel *)0x0 && pvVar17 != (void *)0x0) {
        fVar26 = icon->m_size;
        uVar25 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),fVar26);
        func_0x00e97d5c(&uStack_30,0x14);
        iVar6 = (*(code *)*uStack_2c)(uStack_30);
        if (__this->m_drawPropsPanels != (void *)0x0) {
          func_0x00e97d5c(&uStack_30,0x1f);
          iVar7 = (*(code *)*uStack_2c)(uStack_30,0);
          pvVar17 = extraout_r2_00;
          if (iVar7 != 0) {
            pvVar17 = __this->m_drawPropsPanels;
          }
          if (iVar7 != 0 && pvVar17 != (void *)0x0) {
            if (fVar26 <= *(float *)(iVar7 + 0x40)) {
              func_0x00e97d5c(&uStack_30,0x1d);
              iVar6 = 0;
              pcVar21 = (code *)*uStack_2c;
              goto LAB_0009b47e;
            }
            iVar7 = iVar6 + -1;
            func_0x00e97d5c(&uStack_30,0x1f);
            iVar8 = (*(code *)*uStack_2c)(uStack_30,iVar7);
            unaff_r8 = iVar7;
            if (iVar8 != 0) {
              if (*(float *)(iVar8 + 0x40) <= fVar26) {
                if (__this->m_drawPropsPanels != (void *)0x0) {
                  func_0x00e97d5c(&uStack_30,0x1d);
                  pcVar21 = (code *)*uStack_2c;
                  goto LAB_0009b47e;
                }
              }
              else {
                if (iVar7 < 2) {
                  iVar6 = 0;
                }
                else {
                  iVar8 = 0;
                  do {
                    if (__this->m_drawPropsPanels == (void *)0x0) goto LAB_0009b490;
                    iVar6 = unaff_r8 / 2;
                    func_0x00e97d5c(&uStack_30,0x1f);
                    iVar9 = (*(code *)*uStack_2c)(uStack_30,iVar6);
                    if (iVar9 == 0) goto LAB_0009b490;
                    if (fVar26 == *(float *)(iVar9 + 0x40)) break;
                    if (NAN(fVar26) || NAN(*(float *)(iVar9 + 0x40))) {
                      iVar7 = iVar6;
                    }
                    else {
                      iVar8 = iVar6;
                    }
                    iVar6 = iVar8;
                    unaff_r8 = iVar6 + iVar7;
                    iVar8 = iVar6;
                  } while (1 < iVar7 - iVar6);
                }
                if (__this->m_drawPropsPanels != (void *)0x0) {
                  func_0x00e97d5c(&uStack_30,0x1d);
                  iVar6 = iVar6 + 1;
                  pcVar21 = (code *)*uStack_2c;
LAB_0009b47e:
                  (*pcVar21)(uStack_30,iVar6,icon);
                  return true;
                }
              }
            }
          }
        }
      }
    }
  }
LAB_0009b490:
  uVar28 = func_0x00e899f0();
  uStack_f8 = (undefined4)((ulonglong)uVar28 >> 0x20);
  iStack_34 = 0x9b495;
  piStack_a4 = &iStack_38;
  puStack_9c = auStack_100;
  uVar22 = (uint)bRam0141c7b8;
  puStack_ac = PTR____gxx_personality_sj0_0127c070;
  puStack_a8 = &UNK_012584a8;
  puStack_a0 = &UNK_0009b5ff;
  uStack_90 = uVar25;
  iStack_38 = (int)register0x00000054 + -8;
  func_0x00e0bfbc(auStack_c4);
  if (uVar22 == 0) {
    uVar22 = 0xffffffff;
    uStack_c0 = 0xffffffff;
    uVar10 = func_0x00e8e7f8(0x483);
    *(undefined4 *)PTR_DAT_0127d200 = uVar10;
    uStack_c0 = 0xffffffff;
    uVar10 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar10;
    uStack_c0 = 0xffffffff;
    uVar10 = func_0x00e8e864(0x80000296);
    *(undefined4 *)PTR_DAT_0127d2d4 = uVar10;
    uStack_c0 = 0xffffffff;
    uVar10 = func_0x00e8e864(0x80000297);
    *(undefined4 *)PTR_DAT_0127d1b4 = uVar10;
    uStack_c0 = 0xffffffff;
    uVar10 = func_0x00e8e864(0x80000298);
    *(undefined4 *)PTR_DAT_0127d168 = uVar10;
    bRam0141c7b8 = 1;
  }
  uStack_d8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_d4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_d0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_dc = 0;
  pvVar17 = *(void **)((int)uVar28 + 0x84);
  if (pvVar17 == (void *)0x0) {
    uStack_c0 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    uStack_c0 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_dc,pvVar17);
    puStack_f0 = (undefined4 *)PTR_DAT_0127d168;
    puStack_f4 = (undefined4 *)PTR_DAT_0127d1b4;
    while( true ) {
      uStack_c0 = 3;
      bVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_dc,(void *)*puStack_f0);
      if (!bVar4) break;
      uStack_c0 = 4;
      pUVar11 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                          (&uStack_dc,(void *)*puStack_f4);
      if (pUVar11 == (UnityEngine_GUILayoutEntry *)0x0) {
        uStack_c0 = 1;
        pUVar11 = (UnityEngine_GUILayoutEntry *)func_0x00e899f0();
      }
      uStack_c0 = 2;
      UIControl::set_Enable((UIControl *)pUVar11,SUB41(uStack_f8,0),(void *)0x0);
    }
    unaff_r8 = 0;
    uVar22 = 0xffffffff;
    uStack_ec = uStack_dc;
    uStack_e8 = uStack_d8;
    uStack_e4 = uStack_d4;
    uStack_e0 = uStack_d0;
    uStack_c0 = 0xffffffff;
    iVar6 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d200);
    if (iVar6 != 0) {
      uStack_c0 = 0xffffffff;
      func_0x00e97d9c(&uStack_cc,0,*(undefined4 *)PTR_DAT_0127c314);
      uStack_c0 = 0xffffffff;
      (*(code *)*puStack_c8)(uStack_cc);
      uVar5 = func_0x00e0bfa4(auStack_c4);
      return (bool)uVar5;
    }
  }
  uStack_c0 = uVar22;
  func_0x00e899f0();
  uStack_c0 = 0xffffffff;
  func_0x00085808(unaff_r8);
  uStack_c0 = 0xffffffff;
  func_0x00e0bfa0();
  uStack_108 = (undefined4)unaff_d8;
  pUStack_198 = (UIPanelX *)(iStack_34 << 8);
  uStack_104 = 0x9b6d1;
  puStack_174 = &uStack_108;
  puStack_16c = (undefined1 *)&pvStack_1d0;
  uVar10 = 0x141c7bc;
  piVar19 = (int *)(uint)bRam0141c7bc;
  puStack_17c = PTR____gxx_personality_sj0_0127c070;
  puStack_178 = &UNK_012584bc;
  puStack_170 = &UNK_0009b841;
  uStack_160 = uVar25;
  func_0x00e0bfbc(auStack_194);
  if (piVar19 == (int *)0x0) {
    piVar19 = (int *)0xffffffff;
    puStack_190 = (undefined4 *)0xffffffff;
    uVar12 = func_0x00e8e7f8(0x483);
    *(undefined4 *)PTR_DAT_0127d200 = uVar12;
    puStack_190 = (undefined4 *)0xffffffff;
    uVar12 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar12;
    puStack_190 = (undefined4 *)0xffffffff;
    uVar12 = func_0x00e8e864(0x80000296);
    *(undefined4 *)PTR_DAT_0127d2d4 = uVar12;
    puStack_190 = (undefined4 *)0xffffffff;
    uVar12 = func_0x00e8e864(0x80000297);
    *(undefined4 *)PTR_DAT_0127d1b4 = uVar12;
    puStack_190 = (undefined4 *)0xffffffff;
    uVar12 = func_0x00e8e864(0x80000298);
    *(undefined4 *)PTR_DAT_0127d168 = uVar12;
    bRam0141c7bc = 1;
  }
  uStack_1ac = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_1a8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_1a4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  iStack_1b0 = 0;
  puVar23 = uStack_2c;
  if ((void *)pUStack_198[2].m_Id == (void *)0x0) {
LAB_0009b934:
    puStack_190 = (undefined4 *)0xffffffff;
    func_0x00e899f0();
LAB_0009b93e:
    puStack_190 = puVar23;
    func_0x00e899f0();
    puStack_190 = (undefined4 *)0xffffffff;
    func_0x00085808(unaff_r8);
  }
  else {
    puStack_190 = (undefined4 *)0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&iStack_1b0,(void *)pUStack_198[2].m_Id);
    puStack_1c4 = (undefined4 *)PTR_DAT_0127d168;
    puStack_1c8 = (undefined4 *)PTR_DAT_0127d1b4;
    while( true ) {
      puStack_190 = (undefined4 *)0x3;
      bVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&iStack_1b0,(void *)*puStack_1c4);
      if (!bVar4) break;
      puStack_190 = (undefined4 *)0x4;
      __this_01 = (UISliderStorage_UIDragPanel *)
                  System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                            (&iStack_1b0,(void *)*puStack_1c8);
      if (__this_01 == (UISliderStorage_UIDragPanel *)0x0) {
        puStack_190 = (undefined4 *)0x1;
        __this_01 = (UISliderStorage_UIDragPanel *)func_0x00e899f0();
      }
      puStack_190 = (undefined4 *)0x2;
      UISliderStorage.UIDragPanel::Clear(__this_01,(void *)0x2);
    }
    unaff_r8 = 0;
    piVar19 = (int *)0x1;
    puVar23 = (undefined4 *)0xffffffff;
    iStack_1c0 = iStack_1b0;
    uStack_1bc = uStack_1ac;
    uStack_1b8 = uStack_1a8;
    uStack_1b4 = uStack_1a4;
    puStack_190 = (undefined4 *)0xffffffff;
    iVar6 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d200);
    if (iVar6 == 0) goto LAB_0009b93e;
    puStack_190 = (undefined4 *)0xffffffff;
    func_0x00e97d9c(&uStack_1a0,0,*(undefined4 *)PTR_DAT_0127c314);
    puStack_190 = (undefined4 *)0xffffffff;
    (*(code *)*puStack_19c)(uStack_1a0);
    uVar10 = 1;
    if (pUStack_198[2].m_Rect.m_XMin == 0.0) goto LAB_0009b934;
    uVar10 = 0xffffffff;
    puStack_190 = (undefined4 *)0xffffffff;
    func_0x00e97d5c(&uStack_1a0,0x17);
    puStack_190 = (undefined4 *)0xffffffff;
    (*(code *)*puStack_19c)(uStack_1a0);
    if (pUStack_198[2].m_Id != 0) {
      puStack_190 = (undefined4 *)0xffffffff;
      func_0x00e97d5c(&uStack_1a0,0x17);
      puStack_190 = (undefined4 *)0xffffffff;
      (*(code *)*puStack_19c)(uStack_1a0);
      puStack_190 = (undefined4 *)0xffffffff;
      UIPanelX::Clear(pUStack_198,method_00);
      uVar5 = func_0x00e0bfa4(auStack_194);
      return (bool)uVar5;
    }
  }
  puStack_190 = (undefined4 *)uVar10;
  func_0x00e899f0();
  puStack_190 = (undefined4 *)0xffffffff;
  pUStack_28c = (UIPanelX *)func_0x00e0bfa0();
  iVar6 = iStack_1c0;
  pvVar17 = (void *)*piVar19;
  aiStack_1d8[0] = piVar19[3];
  pvVar18 = (void *)(piVar19[1] << 4);
  aiStack_1d8[1] = 0x9b961;
  piStack_268 = aiStack_1d8;
  puStack_260 = (undefined1 *)((int)register0x00000054 + -0x370);
  iStack_234 = *(int *)PTR____stack_chk_guard_0127c00c;
  iStack_238 = iStack_1c0;
  puStack_23c = puStack_1c4;
  pvStack_248 = pvStack_1d0;
  uStack_244 = uStack_1cc;
  puStack_240 = puStack_1c8;
  uVar10 = 0x141c7c0;
  pcVar21 = (code *)(uint)bRam0141c7c0;
  puStack_270 = PTR____gxx_personality_sj0_0127c070;
  puStack_26c = &UNK_012584d0;
  puStack_264 = &UNK_0009bf07;
  pvStack_254 = pvVar17;
  pvStack_250 = extraout_r2_01;
  pvStack_24c = pvVar18;
  uStack_230 = uVar25;
  UVar24.x = (float)func_0x00e0bfbc(auStack_288);
  b.y = extraout_s3;
  b.x = extraout_s2;
  UVar24.y = extraout_s1;
  if (pcVar21 == (code *)0x0) {
    pcVar21 = (code *)0xffffffff;
    pcStack_284 = (code *)0xffffffff;
    uVar12 = func_0x00e8e7f8(0x483);
    *(undefined4 *)PTR_DAT_0127d200 = uVar12;
    pcStack_284 = (code *)0xffffffff;
    uVar12 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar12;
    pcStack_284 = (code *)0xffffffff;
    uVar12 = func_0x00e8e864(0x80000296);
    *(undefined4 *)PTR_DAT_0127d2d4 = uVar12;
    pcStack_284 = (code *)0xffffffff;
    uVar12 = func_0x00e8e864(0x80000297);
    *(undefined4 *)PTR_DAT_0127d1b4 = uVar12;
    pcStack_284 = (code *)0xffffffff;
    uVar12 = func_0x00e8e864(0x80000298);
    b.y = extraout_s3_00;
    b.x = extraout_s2_00;
    UVar24.y = extraout_s1_00;
    UVar24.x = extraout_s0;
    *(undefined4 *)PTR_DAT_0127d168 = uVar12;
    bRam0141c7c0 = 1;
  }
  uStack_2e8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_2e4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_2e0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_2b8 = 0;
  uStack_2bc = 0;
  uStack_2cc = 0;
  uStack_2dc = 0;
  uStack_2ec = 0;
  uStack_2d8 = uStack_2e8;
  uStack_2d4 = uStack_2e4;
  uStack_2d0 = uStack_2e0;
  uStack_2c8 = uStack_2e8;
  uStack_2c4 = uStack_2e4;
  uStack_2c0 = uStack_2e0;
  if (iVar6 == 0) {
    pcStack_284 = (code *)0xffffffff;
    func_0x00e97d5c(&uStack_294,4,pUStack_28c);
    pcVar21 = *(code **)pcStack_290;
    pcStack_284 = (code *)0xffffffff;
    iVar6 = (*pcVar21)(uStack_294,extraout_r2_01,pvVar18);
    if (iVar6 == 1) {
      pUStack_28c[1].klass = pvVar17;
      pUStack_28c[1].monitor = extraout_r2_01;
      pUStack_28c[1].m_Parent = pvVar18;
    }
  }
  else {
    if (pvVar17 != pUStack_28c[1].klass) {
      bVar4 = false;
      goto LAB_0009c0f6;
    }
    if (iVar6 == 3) {
      *(undefined1 *)&pUStack_28c[2].m_Rect.m_YMin = 0;
      pUStack_28c[1].klass = (void *)0xffffffff;
      pvStack_2f8 = (void *)0x0;
      pvStack_2fc = (void *)0x0;
      pcStack_284 = (code *)0xffffffff;
      UnityEngine.Vector2::_ctor(UVar24,b.x,b.y,&pvStack_2fc);
      pUStack_28c[1].monitor = pvStack_2fc;
      pUStack_28c[1].m_Parent = pvStack_2f8;
    }
    else if ((iVar6 == 1) && (*(char *)&pUStack_28c[2].m_Rect.m_YMin == '\0')) {
      pcStack_284 = (code *)0xffffffff;
      in_stack_fffffc90 = extraout_r2_01;
      UVar24 = UnityEngine.Vector2::op_Subtraction(&uStack_2f4,UVar24,b,(void *)0x0);
      uStack_2b8 = uStack_2f0;
      uStack_2bc = uStack_2f4;
      pcStack_284 = (code *)0xffffffff;
      UnityEngine.Vector2::get_sqrMagnitude(UVar24,&uStack_2bc);
      if (100.0 < extraout_r0_00) {
        uVar28 = FloatVectorAbsolute(CONCAT44(extraout_s1_01,uStack_2bc),4);
        uVar27 = FloatVectorAbsolute(CONCAT44(extraout_r0_00,uStack_2b8),4);
        if ((float)uVar28 <= (float)uVar27) {
          uVar5 = 2;
        }
        else {
          uVar5 = 1;
        }
        *(undefined1 *)&pUStack_28c[2].m_Rect.m_YMin = uVar5;
      }
    }
  }
  cVar1 = *(char *)&pUStack_28c[2].m_Rect.m_YMin;
  if (cVar1 == '\x02') {
    if ((void *)pUStack_28c[2].m_Id != (void *)0x0) {
      pcStack_284 = (code *)0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator
                (&uStack_2ec,(void *)pUStack_28c[2].m_Id);
      puVar3 = PTR_DAT_0127d1b4;
      puVar2 = PTR_DAT_0127d168;
      do {
        do {
          pcStack_284 = (code *)0x16;
          bVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                            (&uStack_2ec,*(void **)puVar2);
          if (!bVar4) goto LAB_0009c12c;
          pcStack_284 = (code *)0x17;
          pUVar11 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                              (&uStack_2ec,*(void **)puVar3);
          if (pUVar11 == (UnityEngine_GUILayoutEntry *)0x0) {
            pcStack_284 = (code *)0x12;
            func_0x00e899f0();
            pUVar11 = extraout_r2_02;
          }
          pcStack_284 = (code *)0x13;
          bVar4 = UIControl::get_Enable((UIControl *)pUVar11,(void *)0x0);
        } while (!bVar4);
        pcStack_284 = (code *)0x14;
        func_0x00e97d5c(&uStack_29c,8,pUVar11);
        pcStack_284 = (code *)0x15;
        in_stack_fffffc90 = pvStack_248;
        in_stack_fffffca4 = pcStack_298;
        iVar6 = (**(code **)pcStack_298)(uStack_29c,pvStack_254,pvStack_250,pvStack_24c);
      } while (iVar6 == 0);
      bVar4 = true;
      pcVar21 = (code *)0x26e;
      goto LAB_0009c060;
    }
LAB_0009c16c:
    pcStack_284 = (code *)0xffffffff;
    func_0x00e899f0();
    pvVar17 = extraout_r2_01;
LAB_0009c176:
    pcStack_284 = pvVar17;
    func_0x00e899f0();
    pcStack_284 = (code *)0xffffffff;
    func_0x00e0bfa0();
LAB_0009c188:
    pcStack_284 = (code *)uVar10;
    func_0x00e899f0();
    pcStack_284 = (code *)0xffffffff;
    func_0x00085808(pvVar17);
  }
  else {
    if (cVar1 != '\x01') {
      if (cVar1 != '\0') {
LAB_0009c0c2:
        do {
          touch.position.x = (float)pvStack_250;
          touch.fingerId = (int)pvStack_254;
          touch.position.y = (float)pvStack_24c;
          pcStack_284 = (code *)0xffffffff;
          touch.deltaPosition.y = (float)uStack_244;
          touch.deltaPosition.x = (float)pvStack_248;
          touch.deltaTime = (float)puStack_240;
          touch.tapCount = (int)puStack_23c;
          touch.phase = iStack_238;
          in_stack_fffffc90 = pvStack_248;
          bVar4 = UIPanelX::HandleInput(pUStack_28c,touch,in_stack_fffffca4);
LAB_0009c0f6:
          do {
            func_0x00e0bfa4(auStack_288);
            if (*(int *)PTR____stack_chk_guard_0127c00c == iStack_234) {
              return bVar4;
            }
            func_0x00e0bf54();
LAB_0009c12c:
            pcVar21 = (code *)0x259;
            bVar4 = false;
LAB_0009c060:
            pvVar17 = (void *)0x0;
            uVar10 = 0xffffffff;
            pcStack_284 = (code *)0xffffffff;
            iVar6 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d200);
            if (iVar6 == 0) goto LAB_0009c188;
            pcStack_284 = (code *)0xffffffff;
            func_0x00e97d9c(&uStack_294,0,*(undefined4 *)PTR_DAT_0127c314);
            pcStack_284 = (code *)0xffffffff;
            (**(code **)pcStack_290)(uStack_294);
          } while ((pcVar21 != (code *)0x259) && (pcVar21 == (code *)0x26e));
        } while( true );
      }
      if (pUStack_28c[1].m_Id == 0) goto LAB_0009c16c;
      pvVar17 = (void *)0xffffffff;
      pcStack_284 = (code *)0xffffffff;
      func_0x00e97d5c(&uStack_294,8);
      uVar10 = uStack_244;
      pcVar21 = pcStack_290;
      pcStack_284 = (code *)0xffffffff;
      in_stack_fffffc90 = pvStack_248;
      in_stack_fffffca4 = pcStack_290;
      (**(code **)pcStack_290)(uStack_294,pvStack_254,pvStack_250,pvStack_24c);
      if ((void *)pUStack_28c[2].m_Id == (void *)0x0) goto LAB_0009c176;
      pcStack_284 = (code *)0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator
                (&uStack_2cc,(void *)pUStack_28c[2].m_Id);
      puVar3 = PTR_DAT_0127d1b4;
      puVar2 = PTR_DAT_0127d168;
      do {
        do {
          pcStack_284 = (code *)0x5;
          bVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                            (&uStack_2cc,*(void **)puVar2);
          if (!bVar4) {
            pcVar21 = (code *)0x174;
            bVar4 = false;
            goto LAB_0009bf54;
          }
          pcStack_284 = (code *)0x6;
          pUVar11 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                              (&uStack_2cc,*(void **)puVar3);
          if (pUVar11 == (UnityEngine_GUILayoutEntry *)0x0) {
            pcStack_284 = (code *)0x1;
            func_0x00e899f0();
            pUVar11 = extraout_r2_03;
          }
          pcStack_284 = (code *)0x2;
          bVar4 = UIControl::get_Enable((UIControl *)pUVar11,(void *)0x0);
        } while (!bVar4);
        pcStack_284 = (code *)0x3;
        func_0x00e97d5c(&uStack_2b4,8,pUVar11);
        pcStack_284 = (code *)0x4;
        in_stack_fffffc90 = pvStack_248;
        in_stack_fffffca4 = pcStack_2b0;
        iVar6 = (**(code **)pcStack_2b0)(uStack_2b4,pvStack_254,pvStack_250,pvStack_24c);
      } while (iVar6 == 0);
      bVar4 = true;
      pcVar21 = (code *)0x26e;
LAB_0009bf54:
      pvVar17 = (void *)0x0;
      uVar10 = 0xffffffff;
      uStack_30c = uStack_2cc;
      uStack_308 = uStack_2c8;
      uStack_304 = uStack_2c4;
      uStack_300 = uStack_2c0;
      pcStack_284 = (code *)0xffffffff;
      iVar6 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d200);
      if (iVar6 != 0) {
        pcStack_284 = (code *)0xffffffff;
        func_0x00e97d9c(&uStack_294,0,*(undefined4 *)PTR_DAT_0127c314);
        pcStack_284 = (code *)0xffffffff;
        (**(code **)pcStack_290)(uStack_294);
        if ((pcVar21 != (code *)0x174) && (pcVar21 == (code *)0x26e)) goto LAB_0009c0f6;
        goto LAB_0009c0c2;
      }
      goto LAB_0009c188;
    }
    if (pUStack_28c[1].m_Id == 0) goto LAB_0009c16c;
    pvVar17 = (void *)0xffffffff;
    pcStack_284 = (code *)0xffffffff;
    func_0x00e97d5c(&uStack_294,8);
    uVar10 = uStack_244;
    pcVar21 = pcStack_290;
    pcStack_284 = (code *)0xffffffff;
    in_stack_fffffc90 = pvStack_248;
    in_stack_fffffca4 = pcStack_290;
    (**(code **)pcStack_290)(uStack_294,pvStack_254,pvStack_250,pvStack_24c);
    if ((void *)pUStack_28c[2].m_Id == (void *)0x0) goto LAB_0009c176;
    pcStack_284 = (code *)0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_31c,(void *)pUStack_28c[2].m_Id);
    puVar3 = PTR_DAT_0127d1b4;
    puVar2 = PTR_DAT_0127d168;
    uStack_2dc = uStack_31c;
    uStack_2d8 = uStack_318;
    uStack_2d4 = uStack_314;
    uStack_2d0 = uStack_310;
    while( true ) {
      pcStack_284 = (code *)0x10;
      bVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_2dc,*(void **)puVar2);
      if (!bVar4) break;
      pcStack_284 = (code *)0x11;
      pUVar11 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                          (&uStack_2dc,*(void **)puVar3);
      if (pUVar11 == (UnityEngine_GUILayoutEntry *)0x0) {
        pcStack_284 = (code *)0x7;
        pUVar11 = (UnityEngine_GUILayoutEntry *)func_0x00e899f0();
      }
      __this_02 = (UIDragGrid *)pUVar11[1].minWidth;
      if (__this_02 == (UIDragGrid *)0x0) {
        pcStack_284 = (code *)0x8;
        __this_02 = (UIDragGrid *)func_0x00e899f0();
      }
      pcStack_284 = (code *)0x9;
      pvVar17 = UIDragGrid::GetElements(__this_02,(void *)0x0);
      if (pvVar17 == (void *)0x0) {
        pcStack_284 = (code *)0xd;
        func_0x00e899f0();
      }
      else {
        iStack_340 = 0;
      }
      while( true ) {
        pcStack_284 = (code *)0xe;
        func_0x00e97d5c(&uStack_2a4,0x14,pvVar17);
        pcStack_284 = (code *)0xf;
        iVar6 = (*(code *)*puStack_2a0)(uStack_2a4);
        if (iVar6 <= iStack_340) break;
        pcStack_284 = (code *)0xa;
        func_0x00e97d5c(&uStack_2ac,0x1f,pvVar17);
        pcStack_284 = (code *)0xb;
        iVar6 = (*(code *)*puStack_2a8)(uStack_2ac,iStack_340);
        if (iVar6 == 0) {
          pcStack_284 = (code *)0xc;
          iVar6 = func_0x00e899f0();
        }
        *(undefined1 *)(iVar6 + 0x18) = 0;
        iStack_340 = iStack_340 + 1;
      }
    }
    pcVar21 = (code *)0xffffffff;
    pcStack_284 = (code *)0xffffffff;
    iVar6 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d200);
    if (iVar6 != 0) {
      pcStack_284 = (code *)0xffffffff;
      func_0x00e97d9c(&uStack_294,0,*(undefined4 *)PTR_DAT_0127c314);
      pcStack_284 = (code *)0xffffffff;
      (**(code **)pcStack_290)(uStack_294);
      goto LAB_0009c0c2;
    }
  }
  pcStack_284 = pcVar21;
  __this_03 = (UISliderStorage *)func_0x00e899f0();
  pUVar16 = (UIScroller *)*extraout_r2_04;
  uStackY_378 = extraout_r2_04[2];
  pvVar17 = (void *)(extraout_r3 << 4);
  uStackY_374 = 0x9c1a1;
  uVar28 = CONCAT44(pvVar17,pvVar17);
  uStackY_39c = uVar25;
  if (cRam0141c7c4 == '\0') {
    uVar10 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar10;
    cRam0141c7c4 = '\x01';
  }
  uVar25 = CONCAT44((int)((ulonglong)uVar25 >> 0x20),in_stack_fffffc90);
  pUVar13 = __this_03->m_scroller;
  pvStackY_3ac = in_stack_fffffc90;
  if (pUVar16 == pUVar13) {
    if (extraout_r2_04 == (undefined4 *)0xfffffff7) {
      if (__this_03->m_PropsPanels != (void *)0x0) {
        func_0x00e97d5c(&uStackY_3a4,0x14);
        uVar10 = (*(code *)*puStackY_3a0)(uStackY_3a4);
        uVar28 = FixedToFP(CONCAT44(uVar10,uVar10),0,0,0,0x20);
        uVar10 = func_0x00e0bf50(pvVar17,(int)uVar28);
        if (__this_03->m_Parent != (void *)0x0) {
          uVar12 = func_0x00e97d9c(&uStackY_3a4,1,*(undefined4 *)PTR_DAT_0127d394);
          puStackY_3a8 = puStackY_3a0;
          (*(code *)*puStackY_3a0)(uVar12,uStackY_3a4,__this_03,1,uVar10);
          SetAllEnable(__this_03,false,method_01);
          uVar25 = FPToFixed(CONCAT44(uVar10,uVar10),0,0,3,0x20);
          SetEnable(__this_03,(int)uVar25,true,method_02);
          __this_03->m_selectPanel = (int)uVar25;
          pUVar13 = extraout_r0_01;
          goto LAB_0009c340;
        }
      }
LAB_0009c420:
      puVar23 = (undefined4 *)func_0x00e899f0();
      uStackY_3b0 = 0x9c425;
      puStackY_41c = auStackY_490;
      uVar22 = (uint)bRam0141c7c8;
      puStackY_42c = PTR____gxx_personality_sj0_0127c070;
      puStackY_428 = &UNK_0125850c;
      puStackY_420 = &UNK_0009c5eb;
      ppuStackY_424 = &puStackY_3b4;
      uStackY_410 = uVar25;
      puStackY_3b4 = &uStackY_378;
      func_0x00e0bfbc(auStackY_444);
      if (uVar22 == 0) {
        uVar22 = 0xffffffff;
        uStackY_440 = 0xffffffff;
        uVar10 = func_0x00e8e7f8(0x483);
        *(undefined4 *)PTR_DAT_0127d200 = uVar10;
        uStackY_440 = 0xffffffff;
        uVar10 = func_0x00e8e7f8(7);
        *(undefined4 *)PTR_DAT_0127c314 = uVar10;
        uStackY_440 = 0xffffffff;
        uVar10 = func_0x00e8e864(0x80000296);
        *(undefined4 *)PTR_DAT_0127d2d4 = uVar10;
        uStackY_440 = 0xffffffff;
        uVar10 = func_0x00e8e864(0x80000297);
        *(undefined4 *)PTR_DAT_0127d1b4 = uVar10;
        uStackY_440 = 0xffffffff;
        uVar10 = func_0x00e8e864(0x80000298);
        *(undefined4 *)PTR_DAT_0127d168 = uVar10;
        bRam0141c7c8 = 1;
      }
      uStackY_458 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      uStackY_454 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      uStackY_450 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      puVar20 = &uStackY_45c;
      uStackY_45c = 0;
      puVar15 = puVar23 + 0x21;
      if ((void *)*puVar15 == (void *)0x0) {
        uStackY_440 = 0xffffffff;
        func_0x00e899f0();
        uStackY_440 = 0xffffffff;
        func_0x00e0bfa0();
      }
      else {
        puVar23 = &uStackY_46c;
        uStackY_440 = 0xffffffff;
        System.Collections.Generic.List<Cookie>::GetEnumerator(puVar23,(void *)*puVar15);
        uStackY_45c = uStackY_46c;
        uStackY_458 = uStackY_468;
        uStackY_454 = uStackY_464;
        uStackY_450 = uStackY_460;
        puStackY_480 = (undefined4 *)PTR_DAT_0127d168;
        puStackY_488 = (undefined4 *)PTR_DAT_0127d1b4;
        while( true ) {
          uStackY_440 = 8;
          bVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                            (&uStackY_45c,(void *)*puStackY_480);
          if (!bVar4) break;
          uStackY_440 = 9;
          pUVar11 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                              (&uStackY_45c,(void *)*puStackY_488);
          if (pUVar11 == (UnityEngine_GUILayoutEntry *)0x0) {
            uStackY_440 = 1;
            pUVar11 = (UnityEngine_GUILayoutEntry *)func_0x00e899f0();
          }
          uVar25 = CONCAT44(pUVar11[1].minWidth,pUVar11);
          if (pUVar11[1].minWidth == 0.0) {
            uStackY_440 = 2;
            uVar25 = func_0x00e899f0();
          }
          iStackY_484 = (int)uVar25;
          pUVar14 = *(UIControl **)((int)((ulonglong)uVar25 >> 0x20) + 0x54);
          if (pUVar14 == (UIControl *)0x0) {
            uStackY_440 = 3;
            pUVar14 = (UIControl *)func_0x00e899f0();
          }
          uStackY_440 = 4;
          UIControl::set_Visible(pUVar14,false,(void *)0x0);
          iVar6 = *(int *)(iStackY_484 + 0x3c);
          if (iVar6 == 0) {
            uStackY_440 = 5;
            iVar6 = func_0x00e899f0();
          }
          pUVar14 = *(UIControl **)(iVar6 + 0x54);
          if (pUVar14 == (UIControl *)0x0) {
            uStackY_440 = 6;
            pUVar14 = (UIControl *)func_0x00e899f0();
          }
          uStackY_440 = 7;
          UIControl::set_Id(pUVar14,-1,(void *)0x0);
        }
        __this_03 = (UISliderStorage *)0x0;
        puVar20 = (undefined4 *)0x1;
        uVar22 = 0xffffffff;
        uStackY_47c = uStackY_45c;
        uStackY_478 = uStackY_458;
        uStackY_474 = uStackY_454;
        uStackY_470 = uStackY_450;
        uStackY_440 = 0xffffffff;
        iVar6 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d200);
        if (iVar6 != 0) {
          uStackY_440 = 0xffffffff;
          func_0x00e97d9c(&uStackY_44c,0,*(undefined4 *)PTR_DAT_0127c314);
          uStackY_440 = 0xffffffff;
          (*(code *)*puStackY_448)(uStackY_44c);
          uVar5 = func_0x00e0bfa4(auStackY_444);
          return (bool)uVar5;
        }
      }
      uStackY_440 = uVar22;
      func_0x00e899f0();
      uStackY_440 = 0xffffffff;
      uVar25 = func_0x00085808(__this_03);
      pvVar17 = (void *)((ulonglong)uVar25 >> 0x20);
      puVar15 = (undefined4 *)uVar25;
      *puVar15 = puVar23;
      puVar15[1] = puVar20;
      puVar15[2] = &puStackY_3b4;
      iStackY_49c = uVar22 << 5;
      uStackY_494 = 0x9c6c3;
      puStackY_4a4 = puVar23;
      puStackY_4a0 = puVar20;
      ppuStackY_498 = &puStackY_3b4;
      ClearSelected((UISliderStorage *)(puVar15 + 3),pvVar17);
      if (puVar15[0x24] != 0) {
        func_0x00e97d5c(&uStackY_4ac,0x1f);
        iVar6 = (*(code *)*puStackY_4a8)(uStackY_4ac,(int)pvVar17 / 9);
        if (iVar6 != 0) {
          iVar6 = *(int *)(iVar6 + 0x3c);
          pUVar14 = (UIControl *)0x0;
          if (iVar6 != 0) {
            pUVar14 = *(UIControl **)(iVar6 + 0x54);
          }
          if ((iVar6 != 0 && pUVar14 != (UIControl *)0x0) &&
             (UIControl::set_Visible(pUVar14,true,(void *)0x0), puVar15[0x24] != 0)) {
            func_0x00e97d5c(&uStackY_4ac,0x1f);
            iVar6 = (*(code *)*puStackY_4a8)(uStackY_4ac,(int)pvVar17 / 9);
            if (iVar6 != 0) {
              iVar6 = *(int *)(iVar6 + 0x3c);
              pUVar14 = (UIControl *)0x0;
              if (iVar6 != 0) {
                pUVar14 = *(UIControl **)(iVar6 + 0x54);
              }
              if (iVar6 != 0 && pUVar14 != (UIControl *)0x0) {
                UIControl::set_Id(pUVar14,(int)pvVar17 % 9,(void *)0x0);
                return (bool)extraout_r0;
              }
            }
          }
        }
      }
      pUVar14 = (UIControl *)func_0x00e899f0();
      if (cRam0141c7cc == '\x01') {
        uVar10 = *(undefined4 *)PTR_DAT_0127d3b0;
      }
      else {
        uVar10 = func_0x00e8e7f8(0x3c6);
        *(undefined4 *)PTR_DAT_0127d3b0 = uVar10;
        cRam0141c7cc = '\x01';
      }
      uVar25 = func_0x00e919f4(uVar10);
      UIScroller::_ctor((UIScroller *)uVar25,(void *)((ulonglong)uVar25 >> 0x20));
      pUVar14[1].m_Parent = (UIScroller *)uVar25;
      if (cRam0141c68c == '\x01') {
        uVar10 = *(undefined4 *)PTR_DAT_0127c98c;
      }
      else {
        uVar10 = func_0x00e8e7f8(0xd0);
        *(undefined4 *)PTR_DAT_0127c98c = uVar10;
        cRam0141c68c = '\x01';
      }
      __this_00 = (System_Collections_ArrayList *)func_0x00e919f4(uVar10);
      System.Collections.ArrayList::_ctor(__this_00,(void *)0x0);
      pUVar14[1].klass = __this_00;
      UIControl::_ctor(pUVar14,(void *)0x0);
      UIControl::set_Visible(pUVar14,false,(void *)0x0);
      pUVar14->m_Enable = false;
      return SUB41(pUVar14,0);
    }
  }
  else {
    if (extraout_r2_04 == (undefined4 *)0xfffffff7) {
      if (__this_03->m_Parent == (void *)0x0) goto LAB_0009c420;
      iVar6 = __this_03->m_selectPanel;
      func_0x00e97d9c(&uStackY_3a4,1,*(undefined4 *)PTR_DAT_0127d394);
      iVar6 = iVar6 * 9;
      uVar10 = 2;
      uVar27 = FixedToFP(CONCAT44(iVar6,iVar6),0,0,0,0x20);
      pcVar21 = (code *)*puStackY_3a0;
      puStackY_3a8 = puStackY_3a0;
      uVar28 = FloatVectorAdd(uVar27,uVar28,2);
      pvVar17 = (void *)uVar28;
      uVar25 = FloatVectorAdd(uVar27,uVar25,2);
      pvVar18 = (void *)uVar25;
      pvStackY_3ac = (void *)uVar25;
    }
    else {
      switch(extraout_r2_04) {
      case (undefined4 *)0xfffffff4:
        if (__this_03->m_Parent == (void *)0x0) goto LAB_0009c420;
        iVar6 = __this_03->m_selectPanel;
        func_0x00e97d9c(&uStackY_3a4,1,*(undefined4 *)PTR_DAT_0127d394);
        iVar6 = iVar6 * 9;
        uVar10 = 6;
        uVar25 = FixedToFP(CONCAT44(iVar6,iVar6),0,0,0,0x20);
        pcVar21 = (code *)*puStackY_3a0;
        puStackY_3a8 = puStackY_3a0;
        uVar25 = FloatVectorAdd(uVar25,uVar28,2);
        pvVar17 = (void *)uVar25;
        pvVar18 = pvVar17;
        break;
      case (undefined4 *)0xfffffff5:
        if (__this_03->m_Parent == (void *)0x0) goto LAB_0009c420;
        iVar6 = __this_03->m_selectPanel;
        func_0x00e97d9c(&uStackY_3a4,1,*(undefined4 *)PTR_DAT_0127d394);
        iVar6 = iVar6 * 9;
        uVar10 = 4;
        uVar25 = FixedToFP(CONCAT44(iVar6,iVar6),0,0,0,0x20);
        pcVar21 = (code *)*puStackY_3a0;
        puStackY_3a8 = puStackY_3a0;
        uVar25 = FloatVectorAdd(uVar25,uVar28,2);
        pvVar17 = (void *)uVar25;
        pvVar18 = pvVar17;
        break;
      case (undefined4 *)0xfffffff6:
        if (__this_03->m_Parent == (void *)0x0) goto LAB_0009c420;
        pvVar18 = (void *)func_0x00e97d9c(&uStackY_3a4,1,*(undefined4 *)PTR_DAT_0127d394);
        uVar10 = 5;
        pcVar21 = (code *)*puStackY_3a0;
        puStackY_3a8 = puStackY_3a0;
        break;
      default:
        goto LAB_0009c340;
      case (undefined4 *)0xfffffff8:
        if (__this_03->m_Parent == (void *)0x0) goto LAB_0009c420;
        iVar6 = __this_03->m_selectPanel;
        func_0x00e97d9c(&uStackY_3a4,1,*(undefined4 *)PTR_DAT_0127d394);
        iVar6 = iVar6 * 9;
        uVar10 = 3;
        uVar27 = FixedToFP(CONCAT44(iVar6,iVar6),0,0,0,0x20);
        pcVar21 = (code *)*puStackY_3a0;
        puStackY_3a8 = puStackY_3a0;
        uVar28 = FloatVectorAdd(uVar27,uVar28,2);
        pvVar17 = (void *)uVar28;
        uVar25 = FloatVectorAdd(uVar27,uVar25,2);
        pvVar18 = (void *)uVar25;
        pvStackY_3ac = (void *)uVar25;
      }
    }
    pUVar13 = (UIScroller *)(*pcVar21)(pvVar18,uStackY_3a4,__this_03,uVar10,pvVar17);
  }
LAB_0009c340:
  return SUB41(pUVar13,0);
}



// void UISliderStorage__SetAllEnable (UISliderStorage_o* __this, bool enable, const MethodInfo* method);
// RVA 0x97494

/* WARNING: Removing unreachable block (ram,0x0009c03a) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderStorage::SetAllEnable(UISliderStorage *__this,bool enable,void *method)

{
  char cVar1;
  UITouchInner touch;
  undefined *puVar2;
  undefined *puVar3;
  bool bVar4;
  System_Collections_ArrayList *__this_00;
  undefined4 uVar5;
  UnityEngine_GUILayoutEntry *pUVar6;
  int iVar7;
  undefined4 uVar8;
  UISliderStorage_UIDragPanel *__this_01;
  float extraout_r0;
  UIDragGrid *__this_02;
  UISliderStorage *__this_03;
  undefined4 *__this_04;
  UIControl *pUVar9;
  undefined4 *puVar10;
  undefined1 uVar11;
  void *method_00;
  void *pvVar12;
  UIScroller *pUVar13;
  void *extraout_r2;
  UnityEngine_GUILayoutEntry *extraout_r2_00;
  UnityEngine_GUILayoutEntry *extraout_r2_01;
  undefined4 *extraout_r2_02;
  void *method_01;
  void *pvVar14;
  int extraout_r3;
  void *method_02;
  int *piVar15;
  undefined4 *puVar16;
  uint uVar17;
  code *pcVar18;
  undefined4 unaff_r8;
  int unaff_lr;
  float extraout_s0;
  float extraout_s1;
  float extraout_s1_00;
  UnityEngine_Vector2 UVar19;
  undefined4 extraout_s1_01;
  float extraout_s2;
  float extraout_s2_00;
  float extraout_s3;
  UnityEngine_Vector2 b;
  float extraout_s3_00;
  undefined8 uVar20;
  undefined8 unaff_d8;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined4 in_stack_00000004;
  undefined4 uStackY_47c;
  undefined4 *puStackY_478;
  undefined4 *puStackY_474;
  undefined4 *puStackY_470;
  int iStackY_46c;
  undefined4 **ppuStackY_468;
  undefined4 uStackY_464;
  undefined1 auStackY_460 [8];
  undefined4 *puStackY_458;
  int iStackY_454;
  undefined4 *puStackY_450;
  undefined4 uStackY_44c;
  undefined4 uStackY_448;
  undefined4 uStackY_444;
  undefined4 uStackY_440;
  undefined4 uStackY_43c;
  undefined4 uStackY_438;
  undefined4 uStackY_434;
  undefined4 uStackY_430;
  undefined4 uStackY_42c;
  undefined4 uStackY_428;
  undefined4 uStackY_424;
  undefined4 uStackY_420;
  undefined4 uStackY_41c;
  undefined4 *puStackY_418;
  undefined1 auStackY_414 [4];
  uint uStackY_410;
  undefined *puStackY_3fc;
  undefined *puStackY_3f8;
  undefined4 **ppuStackY_3f4;
  undefined *puStackY_3f0;
  undefined1 *puStackY_3ec;
  undefined8 uStackY_3e0;
  undefined4 *puStackY_384;
  undefined4 uStackY_380;
  void *pvStackY_37c;
  undefined4 *puStackY_378;
  undefined4 uStackY_374;
  undefined4 *puStackY_370;
  undefined4 uStackY_348;
  undefined4 uStackY_344;
  void *in_stack_fffffcc0;
  code *in_stack_fffffcd4;
  int iStack_310;
  undefined4 uStack_2ec;
  undefined4 uStack_2e8;
  undefined4 uStack_2e4;
  undefined4 uStack_2e0;
  undefined4 uStack_2dc;
  undefined4 uStack_2d8;
  undefined4 uStack_2d4;
  undefined4 uStack_2d0;
  void *pvStack_2cc;
  void *pvStack_2c8;
  undefined4 uStack_2c4;
  undefined4 uStack_2c0;
  undefined4 uStack_2bc;
  undefined4 uStack_2b8;
  undefined4 uStack_2b4;
  undefined4 uStack_2b0;
  undefined4 uStack_2ac;
  undefined4 uStack_2a8;
  undefined4 uStack_2a4;
  undefined4 uStack_2a0;
  undefined4 uStack_29c;
  undefined4 uStack_298;
  undefined4 uStack_294;
  undefined4 uStack_290;
  undefined4 uStack_28c;
  undefined4 uStack_288;
  undefined4 uStack_284;
  code *pcStack_280;
  undefined4 uStack_27c;
  undefined4 *puStack_278;
  undefined4 uStack_274;
  undefined4 *puStack_270;
  undefined4 uStack_26c;
  code *pcStack_268;
  undefined4 uStack_264;
  code *pcStack_260;
  UIPanelX *pUStack_25c;
  undefined1 auStack_258 [4];
  code *pcStack_254;
  undefined *puStack_240;
  undefined *puStack_23c;
  int *piStack_238;
  undefined *puStack_234;
  undefined1 *puStack_230;
  void *pvStack_224;
  void *pvStack_220;
  void *pvStack_21c;
  void *pvStack_218;
  undefined4 uStack_214;
  undefined4 *puStack_210;
  undefined4 *puStack_20c;
  int iStack_208;
  int iStack_204;
  int iStack_1a8;
  undefined4 uStack_1a4;
  void *pvStack_1a0;
  undefined4 uStack_19c;
  undefined4 *puStack_198;
  undefined4 *puStack_194;
  int iStack_190;
  undefined4 uStack_18c;
  undefined4 uStack_188;
  undefined4 uStack_184;
  int iStack_180;
  undefined4 uStack_17c;
  undefined4 uStack_178;
  undefined4 uStack_174;
  undefined4 uStack_170;
  undefined4 *puStack_16c;
  UIPanelX *pUStack_168;
  undefined1 auStack_164 [4];
  undefined4 uStack_160;
  undefined *puStack_14c;
  undefined *puStack_148;
  undefined1 *puStack_144;
  undefined *puStack_140;
  undefined1 *puStack_13c;
  undefined1 auStack_d8 [4];
  undefined4 uStack_d4;
  undefined1 auStack_d0 [8];
  uint uStack_c8;
  undefined4 *puStack_c4;
  undefined4 *puStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 *puStack_98;
  undefined1 auStack_94 [4];
  uint uStack_90;
  undefined *puStack_7c;
  undefined *puStack_78;
  undefined1 *puStack_74;
  undefined *puStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  uStack_c8 = (uint)enable;
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = auStack_d0;
  uVar17 = (uint)bRam0141c7b8;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_012584a8;
  puStack_70 = &UNK_0009b5ff;
  func_0x00e0bfbc(auStack_94);
  if (uVar17 == 0) {
    uVar17 = 0xffffffff;
    uStack_90 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x483);
    *(undefined4 *)PTR_DAT_0127d200 = uVar5;
    uStack_90 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar5;
    uStack_90 = 0xffffffff;
    uVar5 = func_0x00e8e864(0x80000296);
    *(undefined4 *)PTR_DAT_0127d2d4 = uVar5;
    uStack_90 = 0xffffffff;
    uVar5 = func_0x00e8e864(0x80000297);
    *(undefined4 *)PTR_DAT_0127d1b4 = uVar5;
    uStack_90 = 0xffffffff;
    uVar5 = func_0x00e8e864(0x80000298);
    *(undefined4 *)PTR_DAT_0127d168 = uVar5;
    bRam0141c7b8 = 1;
  }
  uStack_a8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_a4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_a0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_ac = 0;
  if (__this->m_PropsPanels == (void *)0x0) {
    uStack_90 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    uStack_90 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_ac,__this->m_PropsPanels);
    puStack_c0 = (undefined4 *)PTR_DAT_0127d168;
    puStack_c4 = (undefined4 *)PTR_DAT_0127d1b4;
    while( true ) {
      uStack_90 = 3;
      bVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_ac,(void *)*puStack_c0);
      if (!bVar4) break;
      uStack_90 = 4;
      pUVar6 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                         (&uStack_ac,(void *)*puStack_c4);
      if (pUVar6 == (UnityEngine_GUILayoutEntry *)0x0) {
        uStack_90 = 1;
        pUVar6 = (UnityEngine_GUILayoutEntry *)func_0x00e899f0();
      }
      uStack_90 = 2;
      UIControl::set_Enable((UIControl *)pUVar6,SUB41(uStack_c8,0),(void *)0x0);
    }
    unaff_r8 = 0;
    uVar17 = 0xffffffff;
    uStack_bc = uStack_ac;
    uStack_b8 = uStack_a8;
    uStack_b4 = uStack_a4;
    uStack_b0 = uStack_a0;
    uStack_90 = 0xffffffff;
    iVar7 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d200);
    if (iVar7 != 0) {
      uStack_90 = 0xffffffff;
      func_0x00e97d9c(&uStack_9c,0,*(undefined4 *)PTR_DAT_0127c314);
      uStack_90 = 0xffffffff;
      (*(code *)*puStack_98)(uStack_9c);
      func_0x00e0bfa4(auStack_94);
      return;
    }
  }
  uStack_90 = uVar17;
  func_0x00e899f0();
  uStack_90 = 0xffffffff;
  func_0x00085808(unaff_r8);
  uStack_90 = 0xffffffff;
  func_0x00e0bfa0();
  pUStack_168 = (UIPanelX *)(unaff_lr << 8);
  uStack_d4 = 0x9b6d1;
  puStack_144 = auStack_d8;
  puStack_13c = (undefined1 *)&pvStack_1a0;
  uVar5 = 0x141c7bc;
  piVar15 = (int *)(uint)bRam0141c7bc;
  puStack_14c = PTR____gxx_personality_sj0_0127c070;
  puStack_148 = &UNK_012584bc;
  puStack_140 = &UNK_0009b841;
  func_0x00e0bfbc(auStack_164);
  if (piVar15 == (int *)0x0) {
    piVar15 = (int *)0xffffffff;
    uStack_160 = 0xffffffff;
    uVar8 = func_0x00e8e7f8(0x483);
    *(undefined4 *)PTR_DAT_0127d200 = uVar8;
    uStack_160 = 0xffffffff;
    uVar8 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar8;
    uStack_160 = 0xffffffff;
    uVar8 = func_0x00e8e864(0x80000296);
    *(undefined4 *)PTR_DAT_0127d2d4 = uVar8;
    uStack_160 = 0xffffffff;
    uVar8 = func_0x00e8e864(0x80000297);
    *(undefined4 *)PTR_DAT_0127d1b4 = uVar8;
    uStack_160 = 0xffffffff;
    uVar8 = func_0x00e8e864(0x80000298);
    *(undefined4 *)PTR_DAT_0127d168 = uVar8;
    bRam0141c7bc = 1;
  }
  uStack_17c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_178 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_174 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  iStack_180 = 0;
  if ((void *)pUStack_168[2].m_Id == (void *)0x0) {
LAB_0009b934:
    uStack_160 = 0xffffffff;
    func_0x00e899f0();
LAB_0009b93e:
    uStack_160 = in_stack_00000004;
    func_0x00e899f0();
    uStack_160 = 0xffffffff;
    func_0x00085808(unaff_r8);
  }
  else {
    uStack_160 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&iStack_180,(void *)pUStack_168[2].m_Id);
    puStack_194 = (undefined4 *)PTR_DAT_0127d168;
    puStack_198 = (undefined4 *)PTR_DAT_0127d1b4;
    while( true ) {
      uStack_160 = 3;
      bVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&iStack_180,(void *)*puStack_194);
      if (!bVar4) break;
      uStack_160 = 4;
      __this_01 = (UISliderStorage_UIDragPanel *)
                  System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                            (&iStack_180,(void *)*puStack_198);
      if (__this_01 == (UISliderStorage_UIDragPanel *)0x0) {
        uStack_160 = 1;
        __this_01 = (UISliderStorage_UIDragPanel *)func_0x00e899f0();
      }
      uStack_160 = 2;
      UISliderStorage.UIDragPanel::Clear(__this_01,(void *)0x2);
    }
    unaff_r8 = 0;
    piVar15 = (int *)0x1;
    in_stack_00000004 = 0xffffffff;
    iStack_190 = iStack_180;
    uStack_18c = uStack_17c;
    uStack_188 = uStack_178;
    uStack_184 = uStack_174;
    uStack_160 = 0xffffffff;
    iVar7 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d200);
    if (iVar7 == 0) goto LAB_0009b93e;
    uStack_160 = 0xffffffff;
    func_0x00e97d9c(&uStack_170,0,*(undefined4 *)PTR_DAT_0127c314);
    uStack_160 = 0xffffffff;
    (*(code *)*puStack_16c)(uStack_170);
    uVar5 = 1;
    if (pUStack_168[2].m_Rect.m_XMin == 0.0) goto LAB_0009b934;
    uVar5 = 0xffffffff;
    uStack_160 = 0xffffffff;
    func_0x00e97d5c(&uStack_170,0x17);
    uStack_160 = 0xffffffff;
    (*(code *)*puStack_16c)(uStack_170);
    if (pUStack_168[2].m_Id != 0) {
      uStack_160 = 0xffffffff;
      func_0x00e97d5c(&uStack_170,0x17);
      uStack_160 = 0xffffffff;
      (*(code *)*puStack_16c)(uStack_170);
      uStack_160 = 0xffffffff;
      UIPanelX::Clear(pUStack_168,method_00);
      func_0x00e0bfa4(auStack_164);
      return;
    }
  }
  uStack_160 = uVar5;
  func_0x00e899f0();
  uStack_160 = 0xffffffff;
  pUStack_25c = (UIPanelX *)func_0x00e0bfa0();
  iVar7 = iStack_190;
  pvVar12 = (void *)*piVar15;
  iStack_1a8 = piVar15[3];
  pvVar14 = (void *)(piVar15[1] << 4);
  uStack_1a4 = 0x9b961;
  piStack_238 = &iStack_1a8;
  puStack_230 = (undefined1 *)((int)register0x00000054 + -0x340);
  iStack_204 = *(int *)PTR____stack_chk_guard_0127c00c;
  iStack_208 = iStack_190;
  puStack_20c = puStack_194;
  pvStack_218 = pvStack_1a0;
  uStack_214 = uStack_19c;
  puStack_210 = puStack_198;
  uVar5 = 0x141c7c0;
  pcVar18 = (code *)(uint)bRam0141c7c0;
  puStack_240 = PTR____gxx_personality_sj0_0127c070;
  puStack_23c = &UNK_012584d0;
  puStack_234 = &UNK_0009bf07;
  pvStack_224 = pvVar12;
  pvStack_220 = extraout_r2;
  pvStack_21c = pvVar14;
  UVar19.x = (float)func_0x00e0bfbc(auStack_258);
  b.y = extraout_s3;
  b.x = extraout_s2;
  UVar19.y = extraout_s1;
  if (pcVar18 == (code *)0x0) {
    pcVar18 = (code *)0xffffffff;
    pcStack_254 = (code *)0xffffffff;
    uVar8 = func_0x00e8e7f8(0x483);
    *(undefined4 *)PTR_DAT_0127d200 = uVar8;
    pcStack_254 = (code *)0xffffffff;
    uVar8 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar8;
    pcStack_254 = (code *)0xffffffff;
    uVar8 = func_0x00e8e864(0x80000296);
    *(undefined4 *)PTR_DAT_0127d2d4 = uVar8;
    pcStack_254 = (code *)0xffffffff;
    uVar8 = func_0x00e8e864(0x80000297);
    *(undefined4 *)PTR_DAT_0127d1b4 = uVar8;
    pcStack_254 = (code *)0xffffffff;
    uVar8 = func_0x00e8e864(0x80000298);
    b.y = extraout_s3_00;
    b.x = extraout_s2_00;
    UVar19.y = extraout_s1_00;
    UVar19.x = extraout_s0;
    *(undefined4 *)PTR_DAT_0127d168 = uVar8;
    bRam0141c7c0 = 1;
  }
  uStack_2b8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_2b4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_2b0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_288 = 0;
  uStack_28c = 0;
  uStack_29c = 0;
  uStack_2ac = 0;
  uStack_2bc = 0;
  uStack_2a8 = uStack_2b8;
  uStack_2a4 = uStack_2b4;
  uStack_2a0 = uStack_2b0;
  uStack_298 = uStack_2b8;
  uStack_294 = uStack_2b4;
  uStack_290 = uStack_2b0;
  if (iVar7 == 0) {
    pcStack_254 = (code *)0xffffffff;
    func_0x00e97d5c(&uStack_264,4,pUStack_25c);
    pcVar18 = *(code **)pcStack_260;
    pcStack_254 = (code *)0xffffffff;
    iVar7 = (*pcVar18)(uStack_264,extraout_r2,pvVar14);
    if (iVar7 == 1) {
      pUStack_25c[1].klass = pvVar12;
      pUStack_25c[1].monitor = extraout_r2;
      pUStack_25c[1].m_Parent = pvVar14;
    }
  }
  else {
    if (pvVar12 != pUStack_25c[1].klass) goto LAB_0009c0f6;
    if (iVar7 == 3) {
      *(undefined1 *)&pUStack_25c[2].m_Rect.m_YMin = 0;
      pUStack_25c[1].klass = (void *)0xffffffff;
      pvStack_2c8 = (void *)0x0;
      pvStack_2cc = (void *)0x0;
      pcStack_254 = (code *)0xffffffff;
      UnityEngine.Vector2::_ctor(UVar19,b.x,b.y,&pvStack_2cc);
      pUStack_25c[1].monitor = pvStack_2cc;
      pUStack_25c[1].m_Parent = pvStack_2c8;
    }
    else if ((iVar7 == 1) && (*(char *)&pUStack_25c[2].m_Rect.m_YMin == '\0')) {
      pcStack_254 = (code *)0xffffffff;
      in_stack_fffffcc0 = extraout_r2;
      UVar19 = UnityEngine.Vector2::op_Subtraction(&uStack_2c4,UVar19,b,(void *)0x0);
      uStack_288 = uStack_2c0;
      uStack_28c = uStack_2c4;
      pcStack_254 = (code *)0xffffffff;
      UnityEngine.Vector2::get_sqrMagnitude(UVar19,&uStack_28c);
      if (100.0 < extraout_r0) {
        uVar21 = FloatVectorAbsolute(CONCAT44(extraout_s1_01,uStack_28c),4);
        uVar20 = FloatVectorAbsolute(CONCAT44(extraout_r0,uStack_288),4);
        if ((float)uVar21 <= (float)uVar20) {
          uVar11 = 2;
        }
        else {
          uVar11 = 1;
        }
        *(undefined1 *)&pUStack_25c[2].m_Rect.m_YMin = uVar11;
      }
    }
  }
  cVar1 = *(char *)&pUStack_25c[2].m_Rect.m_YMin;
  if (cVar1 == '\x02') {
    if ((void *)pUStack_25c[2].m_Id != (void *)0x0) {
      pcStack_254 = (code *)0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator
                (&uStack_2bc,(void *)pUStack_25c[2].m_Id);
      puVar3 = PTR_DAT_0127d1b4;
      puVar2 = PTR_DAT_0127d168;
      do {
        do {
          pcStack_254 = (code *)0x16;
          bVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                            (&uStack_2bc,*(void **)puVar2);
          if (!bVar4) goto LAB_0009c12c;
          pcStack_254 = (code *)0x17;
          pUVar6 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                             (&uStack_2bc,*(void **)puVar3);
          if (pUVar6 == (UnityEngine_GUILayoutEntry *)0x0) {
            pcStack_254 = (code *)0x12;
            func_0x00e899f0();
            pUVar6 = extraout_r2_00;
          }
          pcStack_254 = (code *)0x13;
          bVar4 = UIControl::get_Enable((UIControl *)pUVar6,(void *)0x0);
        } while (!bVar4);
        pcStack_254 = (code *)0x14;
        func_0x00e97d5c(&uStack_26c,8,pUVar6);
        pcStack_254 = (code *)0x15;
        in_stack_fffffcc0 = pvStack_218;
        in_stack_fffffcd4 = pcStack_268;
        iVar7 = (**(code **)pcStack_268)(uStack_26c,pvStack_224,pvStack_220,pvStack_21c);
      } while (iVar7 == 0);
      pcVar18 = (code *)0x26e;
      goto LAB_0009c060;
    }
LAB_0009c16c:
    pcStack_254 = (code *)0xffffffff;
    func_0x00e899f0();
    pvVar12 = extraout_r2;
LAB_0009c176:
    pcStack_254 = pvVar12;
    func_0x00e899f0();
    pcStack_254 = (code *)0xffffffff;
    func_0x00e0bfa0();
LAB_0009c188:
    pcStack_254 = (code *)uVar5;
    func_0x00e899f0();
    pcStack_254 = (code *)0xffffffff;
    func_0x00085808(pvVar12);
  }
  else {
    if (cVar1 != '\x01') {
      if (cVar1 != '\0') {
LAB_0009c0c2:
        do {
          touch.position.x = (float)pvStack_220;
          touch.fingerId = (int)pvStack_224;
          touch.position.y = (float)pvStack_21c;
          pcStack_254 = (code *)0xffffffff;
          touch.deltaPosition.y = (float)uStack_214;
          touch.deltaPosition.x = (float)pvStack_218;
          touch.deltaTime = (float)puStack_210;
          touch.tapCount = (int)puStack_20c;
          touch.phase = iStack_208;
          in_stack_fffffcc0 = pvStack_218;
          UIPanelX::HandleInput(pUStack_25c,touch,in_stack_fffffcd4);
LAB_0009c0f6:
          do {
            func_0x00e0bfa4(auStack_258);
            if (*(int *)PTR____stack_chk_guard_0127c00c == iStack_204) {
              return;
            }
            func_0x00e0bf54();
LAB_0009c12c:
            pcVar18 = (code *)0x259;
LAB_0009c060:
            pvVar12 = (void *)0x0;
            uVar5 = 0xffffffff;
            pcStack_254 = (code *)0xffffffff;
            iVar7 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d200);
            if (iVar7 == 0) goto LAB_0009c188;
            pcStack_254 = (code *)0xffffffff;
            func_0x00e97d9c(&uStack_264,0,*(undefined4 *)PTR_DAT_0127c314);
            pcStack_254 = (code *)0xffffffff;
            (**(code **)pcStack_260)(uStack_264);
            if (pcVar18 == (code *)0x259) break;
joined_r0x0009bfae:
          } while (pcVar18 == (code *)0x26e);
        } while( true );
      }
      if (pUStack_25c[1].m_Id == 0) goto LAB_0009c16c;
      pvVar12 = (void *)0xffffffff;
      pcStack_254 = (code *)0xffffffff;
      func_0x00e97d5c(&uStack_264,8);
      uVar5 = uStack_214;
      pcVar18 = pcStack_260;
      pcStack_254 = (code *)0xffffffff;
      in_stack_fffffcc0 = pvStack_218;
      in_stack_fffffcd4 = pcStack_260;
      (**(code **)pcStack_260)(uStack_264,pvStack_224,pvStack_220,pvStack_21c);
      if ((void *)pUStack_25c[2].m_Id == (void *)0x0) goto LAB_0009c176;
      pcStack_254 = (code *)0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator
                (&uStack_29c,(void *)pUStack_25c[2].m_Id);
      puVar3 = PTR_DAT_0127d1b4;
      puVar2 = PTR_DAT_0127d168;
      do {
        do {
          pcStack_254 = (code *)0x5;
          bVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                            (&uStack_29c,*(void **)puVar2);
          if (!bVar4) {
            pcVar18 = (code *)0x174;
            goto LAB_0009bf54;
          }
          pcStack_254 = (code *)0x6;
          pUVar6 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                             (&uStack_29c,*(void **)puVar3);
          if (pUVar6 == (UnityEngine_GUILayoutEntry *)0x0) {
            pcStack_254 = (code *)0x1;
            func_0x00e899f0();
            pUVar6 = extraout_r2_01;
          }
          pcStack_254 = (code *)0x2;
          bVar4 = UIControl::get_Enable((UIControl *)pUVar6,(void *)0x0);
        } while (!bVar4);
        pcStack_254 = (code *)0x3;
        func_0x00e97d5c(&uStack_284,8,pUVar6);
        pcStack_254 = (code *)0x4;
        in_stack_fffffcc0 = pvStack_218;
        in_stack_fffffcd4 = pcStack_280;
        iVar7 = (**(code **)pcStack_280)(uStack_284,pvStack_224,pvStack_220,pvStack_21c);
      } while (iVar7 == 0);
      pcVar18 = (code *)0x26e;
LAB_0009bf54:
      pvVar12 = (void *)0x0;
      uVar5 = 0xffffffff;
      uStack_2dc = uStack_29c;
      uStack_2d8 = uStack_298;
      uStack_2d4 = uStack_294;
      uStack_2d0 = uStack_290;
      pcStack_254 = (code *)0xffffffff;
      iVar7 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d200);
      if (iVar7 != 0) {
        pcStack_254 = (code *)0xffffffff;
        func_0x00e97d9c(&uStack_264,0,*(undefined4 *)PTR_DAT_0127c314);
        pcStack_254 = (code *)0xffffffff;
        (**(code **)pcStack_260)(uStack_264);
        if (pcVar18 != (code *)0x174) goto joined_r0x0009bfae;
        goto LAB_0009c0c2;
      }
      goto LAB_0009c188;
    }
    if (pUStack_25c[1].m_Id == 0) goto LAB_0009c16c;
    pvVar12 = (void *)0xffffffff;
    pcStack_254 = (code *)0xffffffff;
    func_0x00e97d5c(&uStack_264,8);
    uVar5 = uStack_214;
    pcVar18 = pcStack_260;
    pcStack_254 = (code *)0xffffffff;
    in_stack_fffffcc0 = pvStack_218;
    in_stack_fffffcd4 = pcStack_260;
    (**(code **)pcStack_260)(uStack_264,pvStack_224,pvStack_220,pvStack_21c);
    if ((void *)pUStack_25c[2].m_Id == (void *)0x0) goto LAB_0009c176;
    pcStack_254 = (code *)0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_2ec,(void *)pUStack_25c[2].m_Id);
    puVar3 = PTR_DAT_0127d1b4;
    puVar2 = PTR_DAT_0127d168;
    uStack_2ac = uStack_2ec;
    uStack_2a8 = uStack_2e8;
    uStack_2a4 = uStack_2e4;
    uStack_2a0 = uStack_2e0;
    while( true ) {
      pcStack_254 = (code *)0x10;
      bVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_2ac,*(void **)puVar2);
      if (!bVar4) break;
      pcStack_254 = (code *)0x11;
      pUVar6 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                         (&uStack_2ac,*(void **)puVar3);
      if (pUVar6 == (UnityEngine_GUILayoutEntry *)0x0) {
        pcStack_254 = (code *)0x7;
        pUVar6 = (UnityEngine_GUILayoutEntry *)func_0x00e899f0();
      }
      __this_02 = (UIDragGrid *)pUVar6[1].minWidth;
      if (__this_02 == (UIDragGrid *)0x0) {
        pcStack_254 = (code *)0x8;
        __this_02 = (UIDragGrid *)func_0x00e899f0();
      }
      pcStack_254 = (code *)0x9;
      pvVar12 = UIDragGrid::GetElements(__this_02,(void *)0x0);
      if (pvVar12 == (void *)0x0) {
        pcStack_254 = (code *)0xd;
        func_0x00e899f0();
      }
      else {
        iStack_310 = 0;
      }
      while( true ) {
        pcStack_254 = (code *)0xe;
        func_0x00e97d5c(&uStack_274,0x14,pvVar12);
        pcStack_254 = (code *)0xf;
        iVar7 = (*(code *)*puStack_270)(uStack_274);
        if (iVar7 <= iStack_310) break;
        pcStack_254 = (code *)0xa;
        func_0x00e97d5c(&uStack_27c,0x1f,pvVar12);
        pcStack_254 = (code *)0xb;
        iVar7 = (*(code *)*puStack_278)(uStack_27c,iStack_310);
        if (iVar7 == 0) {
          pcStack_254 = (code *)0xc;
          iVar7 = func_0x00e899f0();
        }
        *(undefined1 *)(iVar7 + 0x18) = 0;
        iStack_310 = iStack_310 + 1;
      }
    }
    pcVar18 = (code *)0xffffffff;
    pcStack_254 = (code *)0xffffffff;
    iVar7 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d200);
    if (iVar7 != 0) {
      pcStack_254 = (code *)0xffffffff;
      func_0x00e97d9c(&uStack_264,0,*(undefined4 *)PTR_DAT_0127c314);
      pcStack_254 = (code *)0xffffffff;
      (**(code **)pcStack_260)(uStack_264);
      goto LAB_0009c0c2;
    }
  }
  pcStack_254 = pcVar18;
  __this_03 = (UISliderStorage *)func_0x00e899f0();
  pUVar13 = (UIScroller *)*extraout_r2_02;
  uStackY_348 = extraout_r2_02[2];
  pvVar12 = (void *)(extraout_r3 << 4);
  uStackY_344 = 0x9c1a1;
  uVar21 = CONCAT44(pvVar12,pvVar12);
  if (cRam0141c7c4 == '\0') {
    uVar5 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar5;
    cRam0141c7c4 = '\x01';
  }
  uVar20 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),in_stack_fffffcc0);
  pvStackY_37c = in_stack_fffffcc0;
  if (pUVar13 == __this_03->m_scroller) {
    if (extraout_r2_02 == (undefined4 *)0xfffffff7) {
      if (__this_03->m_PropsPanels != (void *)0x0) {
        func_0x00e97d5c(&uStackY_374,0x14);
        uVar5 = (*(code *)*puStackY_370)(uStackY_374);
        uVar21 = FixedToFP(CONCAT44(uVar5,uVar5),0,0,0,0x20);
        uVar5 = func_0x00e0bf50(pvVar12,(int)uVar21);
        if (__this_03->m_Parent != (void *)0x0) {
          uVar8 = func_0x00e97d9c(&uStackY_374,1,*(undefined4 *)PTR_DAT_0127d394);
          puStackY_378 = puStackY_370;
          (*(code *)*puStackY_370)(uVar8,uStackY_374,__this_03,1,uVar5);
          SetAllEnable(__this_03,false,method_01);
          uVar21 = FPToFixed(CONCAT44(uVar5,uVar5),0,0,3,0x20);
          SetEnable(__this_03,(int)uVar21,true,method_02);
          __this_03->m_selectPanel = (int)uVar21;
          return;
        }
      }
      goto LAB_0009c420;
    }
  }
  else {
    if (extraout_r2_02 == (undefined4 *)0xfffffff7) {
      if (__this_03->m_Parent == (void *)0x0) goto LAB_0009c420;
      iVar7 = __this_03->m_selectPanel;
      func_0x00e97d9c(&uStackY_374,1,*(undefined4 *)PTR_DAT_0127d394);
      iVar7 = iVar7 * 9;
      uVar5 = 2;
      uVar22 = FixedToFP(CONCAT44(iVar7,iVar7),0,0,0,0x20);
      pcVar18 = (code *)*puStackY_370;
      puStackY_378 = puStackY_370;
      uVar21 = FloatVectorAdd(uVar22,uVar21,2);
      pvVar12 = (void *)uVar21;
      uVar21 = FloatVectorAdd(uVar22,uVar20,2);
      pvVar14 = (void *)uVar21;
      pvStackY_37c = (void *)uVar21;
    }
    else {
      switch(extraout_r2_02) {
      case (undefined4 *)0xfffffff4:
        if (__this_03->m_Parent == (void *)0x0) {
LAB_0009c420:
          __this_04 = (undefined4 *)func_0x00e899f0();
          uStackY_380 = 0x9c425;
          puStackY_3ec = auStackY_460;
          uVar17 = (uint)bRam0141c7c8;
          puStackY_3fc = PTR____gxx_personality_sj0_0127c070;
          puStackY_3f8 = &UNK_0125850c;
          puStackY_3f0 = &UNK_0009c5eb;
          ppuStackY_3f4 = &puStackY_384;
          uStackY_3e0 = uVar20;
          puStackY_384 = &uStackY_348;
          func_0x00e0bfbc(auStackY_414);
          if (uVar17 == 0) {
            uVar17 = 0xffffffff;
            uStackY_410 = 0xffffffff;
            uVar5 = func_0x00e8e7f8(0x483);
            *(undefined4 *)PTR_DAT_0127d200 = uVar5;
            uStackY_410 = 0xffffffff;
            uVar5 = func_0x00e8e7f8(7);
            *(undefined4 *)PTR_DAT_0127c314 = uVar5;
            uStackY_410 = 0xffffffff;
            uVar5 = func_0x00e8e864(0x80000296);
            *(undefined4 *)PTR_DAT_0127d2d4 = uVar5;
            uStackY_410 = 0xffffffff;
            uVar5 = func_0x00e8e864(0x80000297);
            *(undefined4 *)PTR_DAT_0127d1b4 = uVar5;
            uStackY_410 = 0xffffffff;
            uVar5 = func_0x00e8e864(0x80000298);
            *(undefined4 *)PTR_DAT_0127d168 = uVar5;
            bRam0141c7c8 = 1;
          }
          uStackY_428 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
          uStackY_424 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
          uStackY_420 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
          puVar16 = &uStackY_42c;
          uStackY_42c = 0;
          puVar10 = __this_04 + 0x21;
          if ((void *)*puVar10 == (void *)0x0) {
            uStackY_410 = 0xffffffff;
            func_0x00e899f0();
            uStackY_410 = 0xffffffff;
            func_0x00e0bfa0();
          }
          else {
            __this_04 = &uStackY_43c;
            uStackY_410 = 0xffffffff;
            System.Collections.Generic.List<Cookie>::GetEnumerator(__this_04,(void *)*puVar10);
            uStackY_42c = uStackY_43c;
            uStackY_428 = uStackY_438;
            uStackY_424 = uStackY_434;
            uStackY_420 = uStackY_430;
            puStackY_450 = (undefined4 *)PTR_DAT_0127d168;
            puStackY_458 = (undefined4 *)PTR_DAT_0127d1b4;
            while( true ) {
              uStackY_410 = 8;
              bVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                                (&uStackY_42c,(void *)*puStackY_450);
              if (!bVar4) break;
              uStackY_410 = 9;
              pUVar6 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                                 (&uStackY_42c,(void *)*puStackY_458);
              if (pUVar6 == (UnityEngine_GUILayoutEntry *)0x0) {
                uStackY_410 = 1;
                pUVar6 = (UnityEngine_GUILayoutEntry *)func_0x00e899f0();
              }
              uVar21 = CONCAT44(pUVar6[1].minWidth,pUVar6);
              if (pUVar6[1].minWidth == 0.0) {
                uStackY_410 = 2;
                uVar21 = func_0x00e899f0();
              }
              iStackY_454 = (int)uVar21;
              pUVar9 = *(UIControl **)((int)((ulonglong)uVar21 >> 0x20) + 0x54);
              if (pUVar9 == (UIControl *)0x0) {
                uStackY_410 = 3;
                pUVar9 = (UIControl *)func_0x00e899f0();
              }
              uStackY_410 = 4;
              UIControl::set_Visible(pUVar9,false,(void *)0x0);
              iVar7 = *(int *)(iStackY_454 + 0x3c);
              if (iVar7 == 0) {
                uStackY_410 = 5;
                iVar7 = func_0x00e899f0();
              }
              pUVar9 = *(UIControl **)(iVar7 + 0x54);
              if (pUVar9 == (UIControl *)0x0) {
                uStackY_410 = 6;
                pUVar9 = (UIControl *)func_0x00e899f0();
              }
              uStackY_410 = 7;
              UIControl::set_Id(pUVar9,-1,(void *)0x0);
            }
            __this_03 = (UISliderStorage *)0x0;
            puVar16 = (undefined4 *)0x1;
            uVar17 = 0xffffffff;
            uStackY_44c = uStackY_42c;
            uStackY_448 = uStackY_428;
            uStackY_444 = uStackY_424;
            uStackY_440 = uStackY_420;
            uStackY_410 = 0xffffffff;
            iVar7 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d200);
            if (iVar7 != 0) {
              uStackY_410 = 0xffffffff;
              func_0x00e97d9c(&uStackY_41c,0,*(undefined4 *)PTR_DAT_0127c314);
              uStackY_410 = 0xffffffff;
              (*(code *)*puStackY_418)(uStackY_41c);
              func_0x00e0bfa4(auStackY_414);
              return;
            }
          }
          uStackY_410 = uVar17;
          func_0x00e899f0();
          uStackY_410 = 0xffffffff;
          uVar21 = func_0x00085808(__this_03);
          pvVar12 = (void *)((ulonglong)uVar21 >> 0x20);
          puVar10 = (undefined4 *)uVar21;
          *puVar10 = __this_04;
          puVar10[1] = puVar16;
          puVar10[2] = &puStackY_384;
          iStackY_46c = uVar17 << 5;
          uStackY_464 = 0x9c6c3;
          puStackY_474 = __this_04;
          puStackY_470 = puVar16;
          ppuStackY_468 = &puStackY_384;
          ClearSelected((UISliderStorage *)(puVar10 + 3),pvVar12);
          if (puVar10[0x24] != 0) {
            func_0x00e97d5c(&uStackY_47c,0x1f);
            iVar7 = (*(code *)*puStackY_478)(uStackY_47c,(int)pvVar12 / 9);
            if (iVar7 != 0) {
              iVar7 = *(int *)(iVar7 + 0x3c);
              pUVar9 = (UIControl *)0x0;
              if (iVar7 != 0) {
                pUVar9 = *(UIControl **)(iVar7 + 0x54);
              }
              if ((iVar7 != 0 && pUVar9 != (UIControl *)0x0) &&
                 (UIControl::set_Visible(pUVar9,true,(void *)0x0), puVar10[0x24] != 0)) {
                func_0x00e97d5c(&uStackY_47c,0x1f);
                iVar7 = (*(code *)*puStackY_478)(uStackY_47c,(int)pvVar12 / 9);
                if (iVar7 != 0) {
                  iVar7 = *(int *)(iVar7 + 0x3c);
                  pUVar9 = (UIControl *)0x0;
                  if (iVar7 != 0) {
                    pUVar9 = *(UIControl **)(iVar7 + 0x54);
                  }
                  if (iVar7 != 0 && pUVar9 != (UIControl *)0x0) {
                    UIControl::set_Id(pUVar9,(int)pvVar12 % 9,(void *)0x0);
                    return;
                  }
                }
              }
            }
          }
          pUVar9 = (UIControl *)func_0x00e899f0();
          if (cRam0141c7cc == '\x01') {
            uVar5 = *(undefined4 *)PTR_DAT_0127d3b0;
          }
          else {
            uVar5 = func_0x00e8e7f8(0x3c6);
            *(undefined4 *)PTR_DAT_0127d3b0 = uVar5;
            cRam0141c7cc = '\x01';
          }
          uVar21 = func_0x00e919f4(uVar5);
          UIScroller::_ctor((UIScroller *)uVar21,(void *)((ulonglong)uVar21 >> 0x20));
          pUVar9[1].m_Parent = (UIScroller *)uVar21;
          if (cRam0141c68c == '\x01') {
            uVar5 = *(undefined4 *)PTR_DAT_0127c98c;
          }
          else {
            uVar5 = func_0x00e8e7f8(0xd0);
            *(undefined4 *)PTR_DAT_0127c98c = uVar5;
            cRam0141c68c = '\x01';
          }
          __this_00 = (System_Collections_ArrayList *)func_0x00e919f4(uVar5);
          System.Collections.ArrayList::_ctor(__this_00,(void *)0x0);
          pUVar9[1].klass = __this_00;
          UIControl::_ctor(pUVar9,(void *)0x0);
          UIControl::set_Visible(pUVar9,false,(void *)0x0);
          pUVar9->m_Enable = false;
          return;
        }
        iVar7 = __this_03->m_selectPanel;
        func_0x00e97d9c(&uStackY_374,1,*(undefined4 *)PTR_DAT_0127d394);
        iVar7 = iVar7 * 9;
        uVar5 = 6;
        uVar20 = FixedToFP(CONCAT44(iVar7,iVar7),0,0,0,0x20);
        pcVar18 = (code *)*puStackY_370;
        puStackY_378 = puStackY_370;
        uVar21 = FloatVectorAdd(uVar20,uVar21,2);
        pvVar12 = (void *)uVar21;
        pvVar14 = pvVar12;
        break;
      case (undefined4 *)0xfffffff5:
        if (__this_03->m_Parent == (void *)0x0) goto LAB_0009c420;
        iVar7 = __this_03->m_selectPanel;
        func_0x00e97d9c(&uStackY_374,1,*(undefined4 *)PTR_DAT_0127d394);
        iVar7 = iVar7 * 9;
        uVar5 = 4;
        uVar20 = FixedToFP(CONCAT44(iVar7,iVar7),0,0,0,0x20);
        pcVar18 = (code *)*puStackY_370;
        puStackY_378 = puStackY_370;
        uVar21 = FloatVectorAdd(uVar20,uVar21,2);
        pvVar12 = (void *)uVar21;
        pvVar14 = pvVar12;
        break;
      case (undefined4 *)0xfffffff6:
        if (__this_03->m_Parent == (void *)0x0) goto LAB_0009c420;
        pvVar14 = (void *)func_0x00e97d9c(&uStackY_374,1,*(undefined4 *)PTR_DAT_0127d394);
        uVar5 = 5;
        pcVar18 = (code *)*puStackY_370;
        puStackY_378 = puStackY_370;
        break;
      default:
        goto LAB_0009c340;
      case (undefined4 *)0xfffffff8:
        if (__this_03->m_Parent == (void *)0x0) goto LAB_0009c420;
        iVar7 = __this_03->m_selectPanel;
        func_0x00e97d9c(&uStackY_374,1,*(undefined4 *)PTR_DAT_0127d394);
        iVar7 = iVar7 * 9;
        uVar5 = 3;
        uVar22 = FixedToFP(CONCAT44(iVar7,iVar7),0,0,0,0x20);
        pcVar18 = (code *)*puStackY_370;
        puStackY_378 = puStackY_370;
        uVar21 = FloatVectorAdd(uVar22,uVar21,2);
        pvVar12 = (void *)uVar21;
        uVar21 = FloatVectorAdd(uVar22,uVar20,2);
        pvVar14 = (void *)uVar21;
        pvStackY_37c = (void *)uVar21;
      }
    }
    (*pcVar18)(pvVar14,uStackY_374,__this_03,uVar5,pvVar12);
  }
LAB_0009c340:
  return;
}



// void UISliderStorage__Clear (UISliderStorage_o* __this, const MethodInfo* method);
// RVA 0x976d8

/* WARNING: Removing unreachable block (ram,0x0009c03a) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderStorage::Clear(UISliderStorage *__this,void *method)

{
  char cVar1;
  UITouchInner touch;
  undefined *puVar2;
  undefined *puVar3;
  bool bVar4;
  System_Collections_ArrayList *__this_00;
  undefined4 uVar5;
  UISliderStorage_UIDragPanel *__this_01;
  int iVar6;
  float extraout_r0;
  UnityEngine_GUILayoutEntry *pUVar7;
  UIDragGrid *__this_02;
  UISliderStorage *__this_03;
  undefined4 *__this_04;
  UIControl *pUVar8;
  undefined4 *puVar9;
  undefined1 uVar10;
  void *method_00;
  void *pvVar11;
  UIScroller *pUVar12;
  void *extraout_r2;
  UnityEngine_GUILayoutEntry *extraout_r2_00;
  UnityEngine_GUILayoutEntry *extraout_r2_01;
  undefined4 *extraout_r2_02;
  void *method_01;
  void *pvVar13;
  int extraout_r3;
  void *method_02;
  undefined4 uVar14;
  int *piVar15;
  undefined4 *puVar16;
  undefined4 unaff_r6;
  code *pcVar17;
  uint uVar18;
  undefined4 unaff_r8;
  float extraout_s0;
  float extraout_s1;
  float extraout_s1_00;
  UnityEngine_Vector2 UVar19;
  undefined4 extraout_s1_01;
  float extraout_s2;
  float extraout_s2_00;
  float extraout_s3;
  UnityEngine_Vector2 b;
  float extraout_s3_00;
  undefined8 uVar20;
  undefined8 unaff_d8;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined4 uStackY_3ac;
  undefined4 *puStackY_3a8;
  undefined4 *puStackY_3a4;
  undefined4 *puStackY_3a0;
  int iStackY_39c;
  undefined4 **ppuStackY_398;
  undefined4 uStackY_394;
  undefined1 auStackY_390 [8];
  undefined4 *puStackY_388;
  int iStackY_384;
  undefined4 *puStackY_380;
  undefined4 uStackY_37c;
  undefined4 uStackY_378;
  undefined4 uStackY_374;
  undefined4 uStackY_370;
  undefined4 uStackY_36c;
  undefined4 uStackY_368;
  undefined4 uStackY_364;
  undefined4 uStackY_360;
  undefined4 uStackY_35c;
  undefined4 uStackY_358;
  undefined4 uStackY_354;
  undefined4 uStackY_350;
  undefined4 uStackY_34c;
  undefined4 *puStackY_348;
  undefined1 auStackY_344 [4];
  uint uStackY_340;
  undefined *puStackY_32c;
  undefined *puStackY_328;
  undefined4 **ppuStackY_324;
  undefined *puStackY_320;
  undefined1 *puStackY_31c;
  undefined8 uStackY_310;
  undefined4 *puStackY_2b4;
  undefined4 uStackY_2b0;
  void *pvStackY_2ac;
  undefined4 *puStackY_2a8;
  undefined4 uStackY_2a4;
  undefined4 *puStackY_2a0;
  undefined4 uStackY_278;
  undefined4 uStackY_274;
  void *in_stack_fffffd90;
  code *in_stack_fffffda4;
  int iStack_240;
  undefined4 uStack_21c;
  undefined4 uStack_218;
  undefined4 uStack_214;
  undefined4 uStack_210;
  undefined4 uStack_20c;
  undefined4 uStack_208;
  undefined4 uStack_204;
  undefined4 uStack_200;
  void *pvStack_1fc;
  void *pvStack_1f8;
  undefined4 uStack_1f4;
  undefined4 uStack_1f0;
  undefined4 uStack_1ec;
  undefined4 uStack_1e8;
  undefined4 uStack_1e4;
  undefined4 uStack_1e0;
  undefined4 uStack_1dc;
  undefined4 uStack_1d8;
  undefined4 uStack_1d4;
  undefined4 uStack_1d0;
  undefined4 uStack_1cc;
  undefined4 uStack_1c8;
  undefined4 uStack_1c4;
  undefined4 uStack_1c0;
  undefined4 uStack_1bc;
  undefined4 uStack_1b8;
  undefined4 uStack_1b4;
  code *pcStack_1b0;
  undefined4 uStack_1ac;
  undefined4 *puStack_1a8;
  undefined4 uStack_1a4;
  undefined4 *puStack_1a0;
  undefined4 uStack_19c;
  code *pcStack_198;
  undefined4 uStack_194;
  code *pcStack_190;
  UIPanelX *pUStack_18c;
  undefined1 auStack_188 [4];
  code *pcStack_184;
  undefined *puStack_170;
  undefined *puStack_16c;
  int *piStack_168;
  undefined *puStack_164;
  undefined1 *puStack_160;
  void *pvStack_154;
  void *pvStack_150;
  void *pvStack_14c;
  void *pvStack_148;
  undefined4 uStack_144;
  undefined4 *puStack_140;
  undefined4 *puStack_13c;
  int iStack_138;
  int iStack_134;
  int iStack_d8;
  undefined4 uStack_d4;
  void *pvStack_d0;
  undefined4 uStack_cc;
  undefined4 *puStack_c8;
  undefined4 *puStack_c4;
  int iStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  int iStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 *puStack_9c;
  UISliderStorage *pUStack_98;
  undefined1 auStack_94 [4];
  undefined4 uStack_90;
  undefined *puStack_7c;
  undefined *puStack_78;
  undefined1 *puStack_74;
  undefined *puStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = (undefined1 *)&pvStack_d0;
  uVar14 = 0x141c7bc;
  piVar15 = (int *)(uint)bRam0141c7bc;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_012584bc;
  puStack_70 = &UNK_0009b841;
  pUStack_98 = __this;
  func_0x00e0bfbc(auStack_94);
  if (piVar15 == (int *)0x0) {
    piVar15 = (int *)0xffffffff;
    uStack_90 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x483);
    *(undefined4 *)PTR_DAT_0127d200 = uVar5;
    uStack_90 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar5;
    uStack_90 = 0xffffffff;
    uVar5 = func_0x00e8e864(0x80000296);
    *(undefined4 *)PTR_DAT_0127d2d4 = uVar5;
    uStack_90 = 0xffffffff;
    uVar5 = func_0x00e8e864(0x80000297);
    *(undefined4 *)PTR_DAT_0127d1b4 = uVar5;
    uStack_90 = 0xffffffff;
    uVar5 = func_0x00e8e864(0x80000298);
    *(undefined4 *)PTR_DAT_0127d168 = uVar5;
    bRam0141c7bc = 1;
  }
  uStack_ac = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_a8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_a4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  iStack_b0 = 0;
  if (pUStack_98->m_PropsPanels == (void *)0x0) {
LAB_0009b934:
    uStack_90 = 0xffffffff;
    func_0x00e899f0();
LAB_0009b93e:
    uStack_90 = unaff_r6;
    func_0x00e899f0();
    uStack_90 = 0xffffffff;
    func_0x00085808(unaff_r8);
  }
  else {
    uStack_90 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&iStack_b0,pUStack_98->m_PropsPanels);
    puStack_c4 = (undefined4 *)PTR_DAT_0127d168;
    puStack_c8 = (undefined4 *)PTR_DAT_0127d1b4;
    while( true ) {
      uStack_90 = 3;
      bVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&iStack_b0,(void *)*puStack_c4);
      if (!bVar4) break;
      uStack_90 = 4;
      __this_01 = (UISliderStorage_UIDragPanel *)
                  System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                            (&iStack_b0,(void *)*puStack_c8);
      if (__this_01 == (UISliderStorage_UIDragPanel *)0x0) {
        uStack_90 = 1;
        __this_01 = (UISliderStorage_UIDragPanel *)func_0x00e899f0();
      }
      uStack_90 = 2;
      UISliderStorage.UIDragPanel::Clear(__this_01,(void *)0x2);
    }
    unaff_r8 = 0;
    piVar15 = (int *)0x1;
    unaff_r6 = 0xffffffff;
    iStack_c0 = iStack_b0;
    uStack_bc = uStack_ac;
    uStack_b8 = uStack_a8;
    uStack_b4 = uStack_a4;
    uStack_90 = 0xffffffff;
    iVar6 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d200);
    if (iVar6 == 0) goto LAB_0009b93e;
    uStack_90 = 0xffffffff;
    func_0x00e97d9c(&uStack_a0,0,*(undefined4 *)PTR_DAT_0127c314);
    uStack_90 = 0xffffffff;
    (*(code *)*puStack_9c)(uStack_a0);
    uVar14 = 1;
    if (pUStack_98->m_drawPropsPanels == (void *)0x0) goto LAB_0009b934;
    uVar14 = 0xffffffff;
    uStack_90 = 0xffffffff;
    func_0x00e97d5c(&uStack_a0,0x17);
    uStack_90 = 0xffffffff;
    (*(code *)*puStack_9c)(uStack_a0);
    if (pUStack_98->m_PropsPanels != (void *)0x0) {
      uStack_90 = 0xffffffff;
      func_0x00e97d5c(&uStack_a0,0x17);
      uStack_90 = 0xffffffff;
      (*(code *)*puStack_9c)(uStack_a0);
      uStack_90 = 0xffffffff;
      UIPanelX::Clear((UIPanelX *)pUStack_98,method_00);
      func_0x00e0bfa4(auStack_94);
      return;
    }
  }
  uStack_90 = uVar14;
  func_0x00e899f0();
  uStack_90 = 0xffffffff;
  pUStack_18c = (UIPanelX *)func_0x00e0bfa0();
  iVar6 = iStack_c0;
  pvVar11 = (void *)*piVar15;
  iStack_d8 = piVar15[3];
  pvVar13 = (void *)(piVar15[1] << 4);
  uStack_d4 = 0x9b961;
  piStack_168 = &iStack_d8;
  puStack_160 = (undefined1 *)((int)register0x00000054 + -0x270);
  iStack_134 = *(int *)PTR____stack_chk_guard_0127c00c;
  iStack_138 = iStack_c0;
  puStack_13c = puStack_c4;
  pvStack_148 = pvStack_d0;
  uStack_144 = uStack_cc;
  puStack_140 = puStack_c8;
  uVar14 = 0x141c7c0;
  pcVar17 = (code *)(uint)bRam0141c7c0;
  puStack_170 = PTR____gxx_personality_sj0_0127c070;
  puStack_16c = &UNK_012584d0;
  puStack_164 = &UNK_0009bf07;
  pvStack_154 = pvVar11;
  pvStack_150 = extraout_r2;
  pvStack_14c = pvVar13;
  UVar19.x = (float)func_0x00e0bfbc(auStack_188);
  b.y = extraout_s3;
  b.x = extraout_s2;
  UVar19.y = extraout_s1;
  if (pcVar17 == (code *)0x0) {
    pcVar17 = (code *)0xffffffff;
    pcStack_184 = (code *)0xffffffff;
    uVar5 = func_0x00e8e7f8(0x483);
    *(undefined4 *)PTR_DAT_0127d200 = uVar5;
    pcStack_184 = (code *)0xffffffff;
    uVar5 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar5;
    pcStack_184 = (code *)0xffffffff;
    uVar5 = func_0x00e8e864(0x80000296);
    *(undefined4 *)PTR_DAT_0127d2d4 = uVar5;
    pcStack_184 = (code *)0xffffffff;
    uVar5 = func_0x00e8e864(0x80000297);
    *(undefined4 *)PTR_DAT_0127d1b4 = uVar5;
    pcStack_184 = (code *)0xffffffff;
    uVar5 = func_0x00e8e864(0x80000298);
    b.y = extraout_s3_00;
    b.x = extraout_s2_00;
    UVar19.y = extraout_s1_00;
    UVar19.x = extraout_s0;
    *(undefined4 *)PTR_DAT_0127d168 = uVar5;
    bRam0141c7c0 = 1;
  }
  uStack_1e8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_1e4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_1e0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_1b8 = 0;
  uStack_1bc = 0;
  uStack_1cc = 0;
  uStack_1dc = 0;
  uStack_1ec = 0;
  uStack_1d8 = uStack_1e8;
  uStack_1d4 = uStack_1e4;
  uStack_1d0 = uStack_1e0;
  uStack_1c8 = uStack_1e8;
  uStack_1c4 = uStack_1e4;
  uStack_1c0 = uStack_1e0;
  if (iVar6 == 0) {
    pcStack_184 = (code *)0xffffffff;
    func_0x00e97d5c(&uStack_194,4,pUStack_18c);
    pcVar17 = *(code **)pcStack_190;
    pcStack_184 = (code *)0xffffffff;
    iVar6 = (*pcVar17)(uStack_194,extraout_r2,pvVar13);
    if (iVar6 == 1) {
      pUStack_18c[1].klass = pvVar11;
      pUStack_18c[1].monitor = extraout_r2;
      pUStack_18c[1].m_Parent = pvVar13;
    }
  }
  else {
    if (pvVar11 != pUStack_18c[1].klass) goto LAB_0009c0f6;
    if (iVar6 == 3) {
      *(undefined1 *)&pUStack_18c[2].m_Rect.m_YMin = 0;
      pUStack_18c[1].klass = (void *)0xffffffff;
      pvStack_1f8 = (void *)0x0;
      pvStack_1fc = (void *)0x0;
      pcStack_184 = (code *)0xffffffff;
      UnityEngine.Vector2::_ctor(UVar19,b.x,b.y,&pvStack_1fc);
      pUStack_18c[1].monitor = pvStack_1fc;
      pUStack_18c[1].m_Parent = pvStack_1f8;
    }
    else if ((iVar6 == 1) && (*(char *)&pUStack_18c[2].m_Rect.m_YMin == '\0')) {
      pcStack_184 = (code *)0xffffffff;
      in_stack_fffffd90 = extraout_r2;
      UVar19 = UnityEngine.Vector2::op_Subtraction(&uStack_1f4,UVar19,b,(void *)0x0);
      uStack_1b8 = uStack_1f0;
      uStack_1bc = uStack_1f4;
      pcStack_184 = (code *)0xffffffff;
      UnityEngine.Vector2::get_sqrMagnitude(UVar19,&uStack_1bc);
      if (100.0 < extraout_r0) {
        uVar21 = FloatVectorAbsolute(CONCAT44(extraout_s1_01,uStack_1bc),4);
        uVar20 = FloatVectorAbsolute(CONCAT44(extraout_r0,uStack_1b8),4);
        if ((float)uVar21 <= (float)uVar20) {
          uVar10 = 2;
        }
        else {
          uVar10 = 1;
        }
        *(undefined1 *)&pUStack_18c[2].m_Rect.m_YMin = uVar10;
      }
    }
  }
  cVar1 = *(char *)&pUStack_18c[2].m_Rect.m_YMin;
  if (cVar1 == '\x02') {
    if ((void *)pUStack_18c[2].m_Id != (void *)0x0) {
      pcStack_184 = (code *)0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator
                (&uStack_1ec,(void *)pUStack_18c[2].m_Id);
      puVar3 = PTR_DAT_0127d1b4;
      puVar2 = PTR_DAT_0127d168;
      do {
        do {
          pcStack_184 = (code *)0x16;
          bVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                            (&uStack_1ec,*(void **)puVar2);
          if (!bVar4) goto LAB_0009c12c;
          pcStack_184 = (code *)0x17;
          pUVar7 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                             (&uStack_1ec,*(void **)puVar3);
          if (pUVar7 == (UnityEngine_GUILayoutEntry *)0x0) {
            pcStack_184 = (code *)0x12;
            func_0x00e899f0();
            pUVar7 = extraout_r2_00;
          }
          pcStack_184 = (code *)0x13;
          bVar4 = UIControl::get_Enable((UIControl *)pUVar7,(void *)0x0);
        } while (!bVar4);
        pcStack_184 = (code *)0x14;
        func_0x00e97d5c(&uStack_19c,8,pUVar7);
        pcStack_184 = (code *)0x15;
        in_stack_fffffd90 = pvStack_148;
        in_stack_fffffda4 = pcStack_198;
        iVar6 = (**(code **)pcStack_198)(uStack_19c,pvStack_154,pvStack_150,pvStack_14c);
      } while (iVar6 == 0);
      pcVar17 = (code *)0x26e;
      goto LAB_0009c060;
    }
LAB_0009c16c:
    pcStack_184 = (code *)0xffffffff;
    func_0x00e899f0();
    pvVar11 = extraout_r2;
LAB_0009c176:
    pcStack_184 = pvVar11;
    func_0x00e899f0();
    pcStack_184 = (code *)0xffffffff;
    func_0x00e0bfa0();
LAB_0009c188:
    pcStack_184 = (code *)uVar14;
    func_0x00e899f0();
    pcStack_184 = (code *)0xffffffff;
    func_0x00085808(pvVar11);
  }
  else {
    if (cVar1 != '\x01') {
      if (cVar1 != '\0') {
LAB_0009c0c2:
        do {
          touch.position.x = (float)pvStack_150;
          touch.fingerId = (int)pvStack_154;
          touch.position.y = (float)pvStack_14c;
          pcStack_184 = (code *)0xffffffff;
          touch.deltaPosition.y = (float)uStack_144;
          touch.deltaPosition.x = (float)pvStack_148;
          touch.deltaTime = (float)puStack_140;
          touch.tapCount = (int)puStack_13c;
          touch.phase = iStack_138;
          in_stack_fffffd90 = pvStack_148;
          UIPanelX::HandleInput(pUStack_18c,touch,in_stack_fffffda4);
LAB_0009c0f6:
          do {
            func_0x00e0bfa4(auStack_188);
            if (*(int *)PTR____stack_chk_guard_0127c00c == iStack_134) {
              return;
            }
            func_0x00e0bf54();
LAB_0009c12c:
            pcVar17 = (code *)0x259;
LAB_0009c060:
            pvVar11 = (void *)0x0;
            uVar14 = 0xffffffff;
            pcStack_184 = (code *)0xffffffff;
            iVar6 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d200);
            if (iVar6 == 0) goto LAB_0009c188;
            pcStack_184 = (code *)0xffffffff;
            func_0x00e97d9c(&uStack_194,0,*(undefined4 *)PTR_DAT_0127c314);
            pcStack_184 = (code *)0xffffffff;
            (**(code **)pcStack_190)(uStack_194);
            if (pcVar17 == (code *)0x259) break;
joined_r0x0009bfae:
          } while (pcVar17 == (code *)0x26e);
        } while( true );
      }
      if (pUStack_18c[1].m_Id == 0) goto LAB_0009c16c;
      pvVar11 = (void *)0xffffffff;
      pcStack_184 = (code *)0xffffffff;
      func_0x00e97d5c(&uStack_194,8);
      uVar14 = uStack_144;
      pcVar17 = pcStack_190;
      pcStack_184 = (code *)0xffffffff;
      in_stack_fffffd90 = pvStack_148;
      in_stack_fffffda4 = pcStack_190;
      (**(code **)pcStack_190)(uStack_194,pvStack_154,pvStack_150,pvStack_14c);
      if ((void *)pUStack_18c[2].m_Id == (void *)0x0) goto LAB_0009c176;
      pcStack_184 = (code *)0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator
                (&uStack_1cc,(void *)pUStack_18c[2].m_Id);
      puVar3 = PTR_DAT_0127d1b4;
      puVar2 = PTR_DAT_0127d168;
      do {
        do {
          pcStack_184 = (code *)0x5;
          bVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                            (&uStack_1cc,*(void **)puVar2);
          if (!bVar4) {
            pcVar17 = (code *)0x174;
            goto LAB_0009bf54;
          }
          pcStack_184 = (code *)0x6;
          pUVar7 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                             (&uStack_1cc,*(void **)puVar3);
          if (pUVar7 == (UnityEngine_GUILayoutEntry *)0x0) {
            pcStack_184 = (code *)0x1;
            func_0x00e899f0();
            pUVar7 = extraout_r2_01;
          }
          pcStack_184 = (code *)0x2;
          bVar4 = UIControl::get_Enable((UIControl *)pUVar7,(void *)0x0);
        } while (!bVar4);
        pcStack_184 = (code *)0x3;
        func_0x00e97d5c(&uStack_1b4,8,pUVar7);
        pcStack_184 = (code *)0x4;
        in_stack_fffffd90 = pvStack_148;
        in_stack_fffffda4 = pcStack_1b0;
        iVar6 = (**(code **)pcStack_1b0)(uStack_1b4,pvStack_154,pvStack_150,pvStack_14c);
      } while (iVar6 == 0);
      pcVar17 = (code *)0x26e;
LAB_0009bf54:
      pvVar11 = (void *)0x0;
      uVar14 = 0xffffffff;
      uStack_20c = uStack_1cc;
      uStack_208 = uStack_1c8;
      uStack_204 = uStack_1c4;
      uStack_200 = uStack_1c0;
      pcStack_184 = (code *)0xffffffff;
      iVar6 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d200);
      if (iVar6 != 0) {
        pcStack_184 = (code *)0xffffffff;
        func_0x00e97d9c(&uStack_194,0,*(undefined4 *)PTR_DAT_0127c314);
        pcStack_184 = (code *)0xffffffff;
        (**(code **)pcStack_190)(uStack_194);
        if (pcVar17 != (code *)0x174) goto joined_r0x0009bfae;
        goto LAB_0009c0c2;
      }
      goto LAB_0009c188;
    }
    if (pUStack_18c[1].m_Id == 0) goto LAB_0009c16c;
    pvVar11 = (void *)0xffffffff;
    pcStack_184 = (code *)0xffffffff;
    func_0x00e97d5c(&uStack_194,8);
    uVar14 = uStack_144;
    pcVar17 = pcStack_190;
    pcStack_184 = (code *)0xffffffff;
    in_stack_fffffd90 = pvStack_148;
    in_stack_fffffda4 = pcStack_190;
    (**(code **)pcStack_190)(uStack_194,pvStack_154,pvStack_150,pvStack_14c);
    if ((void *)pUStack_18c[2].m_Id == (void *)0x0) goto LAB_0009c176;
    pcStack_184 = (code *)0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_21c,(void *)pUStack_18c[2].m_Id);
    puVar3 = PTR_DAT_0127d1b4;
    puVar2 = PTR_DAT_0127d168;
    uStack_1dc = uStack_21c;
    uStack_1d8 = uStack_218;
    uStack_1d4 = uStack_214;
    uStack_1d0 = uStack_210;
    while( true ) {
      pcStack_184 = (code *)0x10;
      bVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_1dc,*(void **)puVar2);
      if (!bVar4) break;
      pcStack_184 = (code *)0x11;
      pUVar7 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                         (&uStack_1dc,*(void **)puVar3);
      if (pUVar7 == (UnityEngine_GUILayoutEntry *)0x0) {
        pcStack_184 = (code *)0x7;
        pUVar7 = (UnityEngine_GUILayoutEntry *)func_0x00e899f0();
      }
      __this_02 = (UIDragGrid *)pUVar7[1].minWidth;
      if (__this_02 == (UIDragGrid *)0x0) {
        pcStack_184 = (code *)0x8;
        __this_02 = (UIDragGrid *)func_0x00e899f0();
      }
      pcStack_184 = (code *)0x9;
      pvVar11 = UIDragGrid::GetElements(__this_02,(void *)0x0);
      if (pvVar11 == (void *)0x0) {
        pcStack_184 = (code *)0xd;
        func_0x00e899f0();
      }
      else {
        iStack_240 = 0;
      }
      while( true ) {
        pcStack_184 = (code *)0xe;
        func_0x00e97d5c(&uStack_1a4,0x14,pvVar11);
        pcStack_184 = (code *)0xf;
        iVar6 = (*(code *)*puStack_1a0)(uStack_1a4);
        if (iVar6 <= iStack_240) break;
        pcStack_184 = (code *)0xa;
        func_0x00e97d5c(&uStack_1ac,0x1f,pvVar11);
        pcStack_184 = (code *)0xb;
        iVar6 = (*(code *)*puStack_1a8)(uStack_1ac,iStack_240);
        if (iVar6 == 0) {
          pcStack_184 = (code *)0xc;
          iVar6 = func_0x00e899f0();
        }
        *(undefined1 *)(iVar6 + 0x18) = 0;
        iStack_240 = iStack_240 + 1;
      }
    }
    pcVar17 = (code *)0xffffffff;
    pcStack_184 = (code *)0xffffffff;
    iVar6 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d200);
    if (iVar6 != 0) {
      pcStack_184 = (code *)0xffffffff;
      func_0x00e97d9c(&uStack_194,0,*(undefined4 *)PTR_DAT_0127c314);
      pcStack_184 = (code *)0xffffffff;
      (**(code **)pcStack_190)(uStack_194);
      goto LAB_0009c0c2;
    }
  }
  pcStack_184 = pcVar17;
  __this_03 = (UISliderStorage *)func_0x00e899f0();
  pUVar12 = (UIScroller *)*extraout_r2_02;
  uStackY_278 = extraout_r2_02[2];
  pvVar11 = (void *)(extraout_r3 << 4);
  uStackY_274 = 0x9c1a1;
  uVar21 = CONCAT44(pvVar11,pvVar11);
  if (cRam0141c7c4 == '\0') {
    uVar14 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar14;
    cRam0141c7c4 = '\x01';
  }
  uVar20 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),in_stack_fffffd90);
  pvStackY_2ac = in_stack_fffffd90;
  if (pUVar12 == __this_03->m_scroller) {
    if (extraout_r2_02 == (undefined4 *)0xfffffff7) {
      if (__this_03->m_PropsPanels != (void *)0x0) {
        func_0x00e97d5c(&uStackY_2a4,0x14);
        uVar14 = (*(code *)*puStackY_2a0)(uStackY_2a4);
        uVar21 = FixedToFP(CONCAT44(uVar14,uVar14),0,0,0,0x20);
        uVar14 = func_0x00e0bf50(pvVar11,(int)uVar21);
        if (__this_03->m_Parent != (void *)0x0) {
          uVar5 = func_0x00e97d9c(&uStackY_2a4,1,*(undefined4 *)PTR_DAT_0127d394);
          puStackY_2a8 = puStackY_2a0;
          (*(code *)*puStackY_2a0)(uVar5,uStackY_2a4,__this_03,1,uVar14);
          SetAllEnable(__this_03,false,method_01);
          uVar21 = FPToFixed(CONCAT44(uVar14,uVar14),0,0,3,0x20);
          SetEnable(__this_03,(int)uVar21,true,method_02);
          __this_03->m_selectPanel = (int)uVar21;
          return;
        }
      }
      goto LAB_0009c420;
    }
  }
  else {
    if (extraout_r2_02 == (undefined4 *)0xfffffff7) {
      if (__this_03->m_Parent == (void *)0x0) goto LAB_0009c420;
      iVar6 = __this_03->m_selectPanel;
      func_0x00e97d9c(&uStackY_2a4,1,*(undefined4 *)PTR_DAT_0127d394);
      iVar6 = iVar6 * 9;
      uVar14 = 2;
      uVar22 = FixedToFP(CONCAT44(iVar6,iVar6),0,0,0,0x20);
      pcVar17 = (code *)*puStackY_2a0;
      puStackY_2a8 = puStackY_2a0;
      uVar21 = FloatVectorAdd(uVar22,uVar21,2);
      pvVar11 = (void *)uVar21;
      uVar21 = FloatVectorAdd(uVar22,uVar20,2);
      pvVar13 = (void *)uVar21;
      pvStackY_2ac = (void *)uVar21;
    }
    else {
      switch(extraout_r2_02) {
      case (undefined4 *)0xfffffff4:
        if (__this_03->m_Parent == (void *)0x0) {
LAB_0009c420:
          __this_04 = (undefined4 *)func_0x00e899f0();
          uStackY_2b0 = 0x9c425;
          puStackY_31c = auStackY_390;
          uVar18 = (uint)bRam0141c7c8;
          puStackY_32c = PTR____gxx_personality_sj0_0127c070;
          puStackY_328 = &UNK_0125850c;
          puStackY_320 = &UNK_0009c5eb;
          ppuStackY_324 = &puStackY_2b4;
          uStackY_310 = uVar20;
          puStackY_2b4 = &uStackY_278;
          func_0x00e0bfbc(auStackY_344);
          if (uVar18 == 0) {
            uVar18 = 0xffffffff;
            uStackY_340 = 0xffffffff;
            uVar14 = func_0x00e8e7f8(0x483);
            *(undefined4 *)PTR_DAT_0127d200 = uVar14;
            uStackY_340 = 0xffffffff;
            uVar14 = func_0x00e8e7f8(7);
            *(undefined4 *)PTR_DAT_0127c314 = uVar14;
            uStackY_340 = 0xffffffff;
            uVar14 = func_0x00e8e864(0x80000296);
            *(undefined4 *)PTR_DAT_0127d2d4 = uVar14;
            uStackY_340 = 0xffffffff;
            uVar14 = func_0x00e8e864(0x80000297);
            *(undefined4 *)PTR_DAT_0127d1b4 = uVar14;
            uStackY_340 = 0xffffffff;
            uVar14 = func_0x00e8e864(0x80000298);
            *(undefined4 *)PTR_DAT_0127d168 = uVar14;
            bRam0141c7c8 = 1;
          }
          uStackY_358 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
          uStackY_354 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
          uStackY_350 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
          puVar16 = &uStackY_35c;
          uStackY_35c = 0;
          puVar9 = __this_04 + 0x21;
          if ((void *)*puVar9 == (void *)0x0) {
            uStackY_340 = 0xffffffff;
            func_0x00e899f0();
            uStackY_340 = 0xffffffff;
            func_0x00e0bfa0();
          }
          else {
            __this_04 = &uStackY_36c;
            uStackY_340 = 0xffffffff;
            System.Collections.Generic.List<Cookie>::GetEnumerator(__this_04,(void *)*puVar9);
            uStackY_35c = uStackY_36c;
            uStackY_358 = uStackY_368;
            uStackY_354 = uStackY_364;
            uStackY_350 = uStackY_360;
            puStackY_380 = (undefined4 *)PTR_DAT_0127d168;
            puStackY_388 = (undefined4 *)PTR_DAT_0127d1b4;
            while( true ) {
              uStackY_340 = 8;
              bVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                                (&uStackY_35c,(void *)*puStackY_380);
              if (!bVar4) break;
              uStackY_340 = 9;
              pUVar7 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                                 (&uStackY_35c,(void *)*puStackY_388);
              if (pUVar7 == (UnityEngine_GUILayoutEntry *)0x0) {
                uStackY_340 = 1;
                pUVar7 = (UnityEngine_GUILayoutEntry *)func_0x00e899f0();
              }
              uVar21 = CONCAT44(pUVar7[1].minWidth,pUVar7);
              if (pUVar7[1].minWidth == 0.0) {
                uStackY_340 = 2;
                uVar21 = func_0x00e899f0();
              }
              iStackY_384 = (int)uVar21;
              pUVar8 = *(UIControl **)((int)((ulonglong)uVar21 >> 0x20) + 0x54);
              if (pUVar8 == (UIControl *)0x0) {
                uStackY_340 = 3;
                pUVar8 = (UIControl *)func_0x00e899f0();
              }
              uStackY_340 = 4;
              UIControl::set_Visible(pUVar8,false,(void *)0x0);
              iVar6 = *(int *)(iStackY_384 + 0x3c);
              if (iVar6 == 0) {
                uStackY_340 = 5;
                iVar6 = func_0x00e899f0();
              }
              pUVar8 = *(UIControl **)(iVar6 + 0x54);
              if (pUVar8 == (UIControl *)0x0) {
                uStackY_340 = 6;
                pUVar8 = (UIControl *)func_0x00e899f0();
              }
              uStackY_340 = 7;
              UIControl::set_Id(pUVar8,-1,(void *)0x0);
            }
            __this_03 = (UISliderStorage *)0x0;
            puVar16 = (undefined4 *)0x1;
            uVar18 = 0xffffffff;
            uStackY_37c = uStackY_35c;
            uStackY_378 = uStackY_358;
            uStackY_374 = uStackY_354;
            uStackY_370 = uStackY_350;
            uStackY_340 = 0xffffffff;
            iVar6 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d200);
            if (iVar6 != 0) {
              uStackY_340 = 0xffffffff;
              func_0x00e97d9c(&uStackY_34c,0,*(undefined4 *)PTR_DAT_0127c314);
              uStackY_340 = 0xffffffff;
              (*(code *)*puStackY_348)(uStackY_34c);
              func_0x00e0bfa4(auStackY_344);
              return;
            }
          }
          uStackY_340 = uVar18;
          func_0x00e899f0();
          uStackY_340 = 0xffffffff;
          uVar21 = func_0x00085808(__this_03);
          pvVar11 = (void *)((ulonglong)uVar21 >> 0x20);
          puVar9 = (undefined4 *)uVar21;
          *puVar9 = __this_04;
          puVar9[1] = puVar16;
          puVar9[2] = &puStackY_2b4;
          iStackY_39c = uVar18 << 5;
          uStackY_394 = 0x9c6c3;
          puStackY_3a4 = __this_04;
          puStackY_3a0 = puVar16;
          ppuStackY_398 = &puStackY_2b4;
          ClearSelected((UISliderStorage *)(puVar9 + 3),pvVar11);
          if (puVar9[0x24] != 0) {
            func_0x00e97d5c(&uStackY_3ac,0x1f);
            iVar6 = (*(code *)*puStackY_3a8)(uStackY_3ac,(int)pvVar11 / 9);
            if (iVar6 != 0) {
              iVar6 = *(int *)(iVar6 + 0x3c);
              pUVar8 = (UIControl *)0x0;
              if (iVar6 != 0) {
                pUVar8 = *(UIControl **)(iVar6 + 0x54);
              }
              if ((iVar6 != 0 && pUVar8 != (UIControl *)0x0) &&
                 (UIControl::set_Visible(pUVar8,true,(void *)0x0), puVar9[0x24] != 0)) {
                func_0x00e97d5c(&uStackY_3ac,0x1f);
                iVar6 = (*(code *)*puStackY_3a8)(uStackY_3ac,(int)pvVar11 / 9);
                if (iVar6 != 0) {
                  iVar6 = *(int *)(iVar6 + 0x3c);
                  pUVar8 = (UIControl *)0x0;
                  if (iVar6 != 0) {
                    pUVar8 = *(UIControl **)(iVar6 + 0x54);
                  }
                  if (iVar6 != 0 && pUVar8 != (UIControl *)0x0) {
                    UIControl::set_Id(pUVar8,(int)pvVar11 % 9,(void *)0x0);
                    return;
                  }
                }
              }
            }
          }
          pUVar8 = (UIControl *)func_0x00e899f0();
          if (cRam0141c7cc == '\x01') {
            uVar14 = *(undefined4 *)PTR_DAT_0127d3b0;
          }
          else {
            uVar14 = func_0x00e8e7f8(0x3c6);
            *(undefined4 *)PTR_DAT_0127d3b0 = uVar14;
            cRam0141c7cc = '\x01';
          }
          uVar21 = func_0x00e919f4(uVar14);
          UIScroller::_ctor((UIScroller *)uVar21,(void *)((ulonglong)uVar21 >> 0x20));
          pUVar8[1].m_Parent = (UIScroller *)uVar21;
          if (cRam0141c68c == '\x01') {
            uVar14 = *(undefined4 *)PTR_DAT_0127c98c;
          }
          else {
            uVar14 = func_0x00e8e7f8(0xd0);
            *(undefined4 *)PTR_DAT_0127c98c = uVar14;
            cRam0141c68c = '\x01';
          }
          __this_00 = (System_Collections_ArrayList *)func_0x00e919f4(uVar14);
          System.Collections.ArrayList::_ctor(__this_00,(void *)0x0);
          pUVar8[1].klass = __this_00;
          UIControl::_ctor(pUVar8,(void *)0x0);
          UIControl::set_Visible(pUVar8,false,(void *)0x0);
          pUVar8->m_Enable = false;
          return;
        }
        iVar6 = __this_03->m_selectPanel;
        func_0x00e97d9c(&uStackY_2a4,1,*(undefined4 *)PTR_DAT_0127d394);
        iVar6 = iVar6 * 9;
        uVar14 = 6;
        uVar20 = FixedToFP(CONCAT44(iVar6,iVar6),0,0,0,0x20);
        pcVar17 = (code *)*puStackY_2a0;
        puStackY_2a8 = puStackY_2a0;
        uVar21 = FloatVectorAdd(uVar20,uVar21,2);
        pvVar11 = (void *)uVar21;
        pvVar13 = pvVar11;
        break;
      case (undefined4 *)0xfffffff5:
        if (__this_03->m_Parent == (void *)0x0) goto LAB_0009c420;
        iVar6 = __this_03->m_selectPanel;
        func_0x00e97d9c(&uStackY_2a4,1,*(undefined4 *)PTR_DAT_0127d394);
        iVar6 = iVar6 * 9;
        uVar14 = 4;
        uVar20 = FixedToFP(CONCAT44(iVar6,iVar6),0,0,0,0x20);
        pcVar17 = (code *)*puStackY_2a0;
        puStackY_2a8 = puStackY_2a0;
        uVar21 = FloatVectorAdd(uVar20,uVar21,2);
        pvVar11 = (void *)uVar21;
        pvVar13 = pvVar11;
        break;
      case (undefined4 *)0xfffffff6:
        if (__this_03->m_Parent == (void *)0x0) goto LAB_0009c420;
        pvVar13 = (void *)func_0x00e97d9c(&uStackY_2a4,1,*(undefined4 *)PTR_DAT_0127d394);
        uVar14 = 5;
        pcVar17 = (code *)*puStackY_2a0;
        puStackY_2a8 = puStackY_2a0;
        break;
      default:
        goto LAB_0009c340;
      case (undefined4 *)0xfffffff8:
        if (__this_03->m_Parent == (void *)0x0) goto LAB_0009c420;
        iVar6 = __this_03->m_selectPanel;
        func_0x00e97d9c(&uStackY_2a4,1,*(undefined4 *)PTR_DAT_0127d394);
        iVar6 = iVar6 * 9;
        uVar14 = 3;
        uVar22 = FixedToFP(CONCAT44(iVar6,iVar6),0,0,0,0x20);
        pcVar17 = (code *)*puStackY_2a0;
        puStackY_2a8 = puStackY_2a0;
        uVar21 = FloatVectorAdd(uVar22,uVar21,2);
        pvVar11 = (void *)uVar21;
        uVar21 = FloatVectorAdd(uVar22,uVar20,2);
        pvVar13 = (void *)uVar21;
        pvStackY_2ac = (void *)uVar21;
      }
    }
    (*pcVar17)(pvVar13,uStackY_2a4,__this_03,uVar14,pvVar11);
  }
LAB_0009c340:
  return;
}



// bool UISliderStorage__HandleInput (UISliderStorage_o* __this, UITouchInner_o touch, const MethodInfo* method);
// RVA 0x97968

/* WARNING: Removing unreachable block (ram,0x0009c03a) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UISliderStorage::HandleInput(UISliderStorage *__this,UITouchInner touch,void *method)

{
  UITouchInner touch_00;
  undefined *puVar1;
  undefined *puVar2;
  bool bVar3;
  undefined1 uVar4;
  undefined1 extraout_r0;
  System_Collections_ArrayList *__this_00;
  undefined4 uVar5;
  float extraout_r0_00;
  UnityEngine_GUILayoutEntry *pUVar6;
  UIDragGrid *__this_01;
  void *pvVar7;
  int iVar8;
  UISliderStorage *__this_02;
  UIScroller *pUVar9;
  UIScroller *extraout_r0_01;
  undefined4 *__this_03;
  UIControl *pUVar10;
  undefined4 *puVar11;
  byte bVar12;
  UIScroller *pUVar13;
  UnityEngine_GUILayoutEntry *extraout_r2;
  UnityEngine_GUILayoutEntry *extraout_r2_00;
  undefined4 *extraout_r2_01;
  void *method_00;
  int extraout_r3;
  void *method_01;
  float fVar14;
  undefined4 *puVar15;
  code *pcVar16;
  uint uVar17;
  float extraout_s0;
  undefined4 uVar18;
  float fVar19;
  float extraout_s1;
  float extraout_s1_00;
  UnityEngine_Vector2 UVar20;
  undefined4 extraout_s1_01;
  float extraout_s2;
  float extraout_s2_00;
  float extraout_s3;
  UnityEngine_Vector2 b;
  float extraout_s3_00;
  undefined8 uVar21;
  undefined8 unaff_d8;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined4 uStackY_2dc;
  undefined4 *puStackY_2d8;
  undefined4 *puStackY_2d4;
  undefined4 *puStackY_2d0;
  int iStackY_2cc;
  undefined4 **ppuStackY_2c8;
  undefined4 uStackY_2c4;
  undefined1 auStackY_2c0 [8];
  undefined4 *puStackY_2b8;
  int iStackY_2b4;
  undefined4 *puStackY_2b0;
  undefined4 uStackY_2ac;
  undefined4 uStackY_2a8;
  undefined4 uStackY_2a4;
  undefined4 uStackY_2a0;
  undefined4 uStackY_29c;
  undefined4 uStackY_298;
  undefined4 uStackY_294;
  undefined4 uStackY_290;
  undefined4 uStackY_28c;
  undefined4 uStackY_288;
  undefined4 uStackY_284;
  undefined4 uStackY_280;
  undefined4 uStackY_27c;
  undefined4 *puStackY_278;
  undefined1 auStackY_274 [4];
  uint uStackY_270;
  undefined *puStackY_25c;
  undefined *puStackY_258;
  undefined4 **ppuStackY_254;
  undefined *puStackY_250;
  undefined1 *puStackY_24c;
  undefined8 uStackY_240;
  undefined4 *puStackY_1e4;
  undefined4 uStackY_1e0;
  float fStackY_1dc;
  undefined4 *puStackY_1d8;
  undefined4 uStackY_1d4;
  undefined4 *puStackY_1d0;
  undefined4 uStackY_1a8;
  undefined4 uStackY_1a4;
  float in_stack_fffffe60;
  code *in_stack_fffffe74;
  int iStack_170;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  float fStack_12c;
  float fStack_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  code *pcStack_e0;
  undefined4 uStack_dc;
  undefined4 *puStack_d8;
  undefined4 uStack_d4;
  undefined4 *puStack_d0;
  undefined4 uStack_cc;
  code *pcStack_c8;
  undefined4 uStack_c4;
  code *pcStack_c0;
  UISliderStorage *pUStack_bc;
  undefined1 auStack_b8 [4];
  code *pcStack_b4;
  undefined *puStack_a0;
  undefined *puStack_9c;
  int iStack_98;
  undefined *puStack_94;
  undefined1 *puStack_90;
  int iStack_84;
  float fStack_80;
  float fStack_7c;
  float fStack_78;
  float fStack_74;
  float fStack_70;
  int iStack_6c;
  int iStack_68;
  undefined4 uStack_64;
  
  iStack_98 = (int)register0x00000054 + -8;
  puStack_90 = (undefined1 *)((int)register0x00000054 + -0x1a0);
  iStack_6c = touch.tapCount;
  fStack_78 = touch.deltaPosition.x;
  fStack_74 = touch.deltaPosition.y;
  fStack_70 = touch.deltaTime;
  iVar8 = touch.phase;
  uStack_64 = *(int *)PTR____stack_chk_guard_0127c00c;
  fVar14 = 3.5591815e-38;
  pcVar16 = (code *)(uint)bRam0141c7c0;
  puStack_a0 = PTR____gxx_personality_sj0_0127c070;
  puStack_9c = &UNK_012584d0;
  puStack_94 = &UNK_0009bf07;
  pUStack_bc = __this;
  iStack_84 = touch.fingerId;
  fStack_80 = touch.position.x;
  fStack_7c = touch.position.y;
  iStack_68 = iVar8;
  UVar20.x = (float)func_0x00e0bfbc(auStack_b8);
  b.y = extraout_s3;
  b.x = extraout_s2;
  UVar20.y = extraout_s1;
  if (pcVar16 == (code *)0x0) {
    pcVar16 = (code *)0xffffffff;
    pcStack_b4 = (code *)0xffffffff;
    uVar5 = func_0x00e8e7f8(0x483);
    *(undefined4 *)PTR_DAT_0127d200 = uVar5;
    pcStack_b4 = (code *)0xffffffff;
    uVar5 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar5;
    pcStack_b4 = (code *)0xffffffff;
    uVar5 = func_0x00e8e864(0x80000296);
    *(undefined4 *)PTR_DAT_0127d2d4 = uVar5;
    pcStack_b4 = (code *)0xffffffff;
    uVar5 = func_0x00e8e864(0x80000297);
    *(undefined4 *)PTR_DAT_0127d1b4 = uVar5;
    pcStack_b4 = (code *)0xffffffff;
    uVar5 = func_0x00e8e864(0x80000298);
    b.y = extraout_s3_00;
    b.x = extraout_s2_00;
    UVar20.y = extraout_s1_00;
    UVar20.x = extraout_s0;
    *(undefined4 *)PTR_DAT_0127d168 = uVar5;
    bRam0141c7c0 = 1;
  }
  uStack_118 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_114 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_110 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_e8 = 0;
  uStack_ec = 0;
  uStack_fc = 0;
  uStack_10c = 0;
  uStack_11c = 0;
  uStack_108 = uStack_118;
  uStack_104 = uStack_114;
  uStack_100 = uStack_110;
  uStack_f8 = uStack_118;
  uStack_f4 = uStack_114;
  uStack_f0 = uStack_110;
  if (iVar8 == 0) {
    pcStack_b4 = (code *)0xffffffff;
    func_0x00e97d5c(&uStack_c4,4,pUStack_bc);
    pcVar16 = *(code **)pcStack_c0;
    pcStack_b4 = (code *)0xffffffff;
    iVar8 = (*pcVar16)(uStack_c4,touch.position.x,touch.position.y);
    if (iVar8 == 1) {
      pUStack_bc->m_FingerId = touch.fingerId;
      (pUStack_bc->m_TouchPosition).x = touch.position.x;
      (pUStack_bc->m_TouchPosition).y = touch.position.y;
    }
  }
  else {
    if (touch.fingerId != pUStack_bc->m_FingerId) {
      bVar3 = false;
      goto LAB_0009c0f6;
    }
    if (iVar8 == 3) {
      pUStack_bc->touchAction = 0;
      pUStack_bc->m_FingerId = -1;
      fStack_128 = 0.0;
      fStack_12c = 0.0;
      pcStack_b4 = (code *)0xffffffff;
      UnityEngine.Vector2::_ctor(UVar20,b.x,b.y,&fStack_12c);
      (pUStack_bc->m_TouchPosition).x = fStack_12c;
      (pUStack_bc->m_TouchPosition).y = fStack_128;
    }
    else if ((iVar8 == 1) && (pUStack_bc->touchAction == 0)) {
      pcStack_b4 = (code *)0xffffffff;
      in_stack_fffffe60 = touch.position.x;
      UVar20 = UnityEngine.Vector2::op_Subtraction(&uStack_124,UVar20,b,(void *)0x0);
      uStack_e8 = uStack_120;
      uStack_ec = uStack_124;
      pcStack_b4 = (code *)0xffffffff;
      UnityEngine.Vector2::get_sqrMagnitude(UVar20,&uStack_ec);
      if (100.0 < extraout_r0_00) {
        uVar22 = FloatVectorAbsolute(CONCAT44(extraout_s1_01,uStack_ec),4);
        uVar21 = FloatVectorAbsolute(CONCAT44(extraout_r0_00,uStack_e8),4);
        if ((float)uVar22 <= (float)uVar21) {
          bVar12 = 2;
        }
        else {
          bVar12 = 1;
        }
        pUStack_bc->touchAction = bVar12;
      }
    }
  }
  bVar12 = pUStack_bc->touchAction;
  if (bVar12 == 2) {
    if (pUStack_bc->m_PropsPanels != (void *)0x0) {
      pcStack_b4 = (code *)0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_11c,pUStack_bc->m_PropsPanels);
      puVar2 = PTR_DAT_0127d1b4;
      puVar1 = PTR_DAT_0127d168;
      do {
        do {
          pcStack_b4 = (code *)0x16;
          bVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                            (&uStack_11c,*(void **)puVar1);
          if (!bVar3) goto LAB_0009c12c;
          pcStack_b4 = (code *)0x17;
          pUVar6 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                             (&uStack_11c,*(void **)puVar2);
          if (pUVar6 == (UnityEngine_GUILayoutEntry *)0x0) {
            pcStack_b4 = (code *)0x12;
            func_0x00e899f0();
            pUVar6 = extraout_r2;
          }
          pcStack_b4 = (code *)0x13;
          bVar3 = UIControl::get_Enable((UIControl *)pUVar6,(void *)0x0);
        } while (!bVar3);
        pcStack_b4 = (code *)0x14;
        func_0x00e97d5c(&uStack_cc,8,pUVar6);
        pcStack_b4 = (code *)0x15;
        in_stack_fffffe60 = fStack_78;
        in_stack_fffffe74 = pcStack_c8;
        iVar8 = (**(code **)pcStack_c8)(uStack_cc,iStack_84,fStack_80,fStack_7c);
      } while (iVar8 == 0);
      bVar3 = true;
      pcVar16 = (code *)0x26e;
      goto LAB_0009c060;
    }
LAB_0009c16c:
    pcStack_b4 = (code *)0xffffffff;
    func_0x00e899f0();
LAB_0009c176:
    pcStack_b4 = (code *)touch.position.x;
    func_0x00e899f0();
    pcStack_b4 = (code *)0xffffffff;
    func_0x00e0bfa0();
LAB_0009c188:
    pcStack_b4 = (code *)fVar14;
    func_0x00e899f0();
    pcStack_b4 = (code *)0xffffffff;
    func_0x00085808(touch.position.x);
  }
  else {
    if (bVar12 != 1) {
      if (bVar12 != 0) {
LAB_0009c0c2:
        do {
          touch_00.position.x = fStack_80;
          touch_00.fingerId = iStack_84;
          touch_00.position.y = fStack_7c;
          pcStack_b4 = (code *)0xffffffff;
          touch_00.deltaPosition.y = fStack_74;
          touch_00.deltaPosition.x = fStack_78;
          touch_00.deltaTime = fStack_70;
          touch_00.tapCount = iStack_6c;
          touch_00.phase = iStack_68;
          in_stack_fffffe60 = fStack_78;
          bVar3 = UIPanelX::HandleInput((UIPanelX *)pUStack_bc,touch_00,in_stack_fffffe74);
LAB_0009c0f6:
          do {
            func_0x00e0bfa4(auStack_b8);
            if (*(int *)PTR____stack_chk_guard_0127c00c == uStack_64) {
              return bVar3;
            }
            func_0x00e0bf54();
LAB_0009c12c:
            pcVar16 = (code *)0x259;
            bVar3 = false;
LAB_0009c060:
            touch.position.x = 0.0;
            fVar14 = -NAN;
            pcStack_b4 = (code *)0xffffffff;
            iVar8 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d200);
            if (iVar8 == 0) goto LAB_0009c188;
            pcStack_b4 = (code *)0xffffffff;
            func_0x00e97d9c(&uStack_c4,0,*(undefined4 *)PTR_DAT_0127c314);
            pcStack_b4 = (code *)0xffffffff;
            (**(code **)pcStack_c0)(uStack_c4);
          } while ((pcVar16 != (code *)0x259) && (pcVar16 == (code *)0x26e));
        } while( true );
      }
      if (pUStack_bc->m_scroller == (UIScroller *)0x0) goto LAB_0009c16c;
      touch.position.x = -NAN;
      pcStack_b4 = (code *)0xffffffff;
      func_0x00e97d5c(&uStack_c4,8);
      fVar14 = fStack_74;
      pcVar16 = pcStack_c0;
      pcStack_b4 = (code *)0xffffffff;
      in_stack_fffffe60 = fStack_78;
      in_stack_fffffe74 = pcStack_c0;
      (**(code **)pcStack_c0)(uStack_c4,iStack_84,fStack_80,fStack_7c);
      if (pUStack_bc->m_PropsPanels == (void *)0x0) goto LAB_0009c176;
      pcStack_b4 = (code *)0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_fc,pUStack_bc->m_PropsPanels);
      puVar2 = PTR_DAT_0127d1b4;
      puVar1 = PTR_DAT_0127d168;
      do {
        do {
          pcStack_b4 = (code *)0x5;
          bVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                            (&uStack_fc,*(void **)puVar1);
          if (!bVar3) {
            pcVar16 = (code *)0x174;
            bVar3 = false;
            goto LAB_0009bf54;
          }
          pcStack_b4 = (code *)0x6;
          pUVar6 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                             (&uStack_fc,*(void **)puVar2);
          if (pUVar6 == (UnityEngine_GUILayoutEntry *)0x0) {
            pcStack_b4 = (code *)0x1;
            func_0x00e899f0();
            pUVar6 = extraout_r2_00;
          }
          pcStack_b4 = (code *)0x2;
          bVar3 = UIControl::get_Enable((UIControl *)pUVar6,(void *)0x0);
        } while (!bVar3);
        pcStack_b4 = (code *)0x3;
        func_0x00e97d5c(&uStack_e4,8,pUVar6);
        pcStack_b4 = (code *)0x4;
        in_stack_fffffe60 = fStack_78;
        in_stack_fffffe74 = pcStack_e0;
        iVar8 = (**(code **)pcStack_e0)(uStack_e4,iStack_84,fStack_80,fStack_7c);
      } while (iVar8 == 0);
      bVar3 = true;
      pcVar16 = (code *)0x26e;
LAB_0009bf54:
      touch.position.x = 0.0;
      fVar14 = -NAN;
      uStack_13c = uStack_fc;
      uStack_138 = uStack_f8;
      uStack_134 = uStack_f4;
      uStack_130 = uStack_f0;
      pcStack_b4 = (code *)0xffffffff;
      iVar8 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d200);
      if (iVar8 != 0) {
        pcStack_b4 = (code *)0xffffffff;
        func_0x00e97d9c(&uStack_c4,0,*(undefined4 *)PTR_DAT_0127c314);
        pcStack_b4 = (code *)0xffffffff;
        (**(code **)pcStack_c0)(uStack_c4);
        if ((pcVar16 != (code *)0x174) && (pcVar16 == (code *)0x26e)) goto LAB_0009c0f6;
        goto LAB_0009c0c2;
      }
      goto LAB_0009c188;
    }
    if (pUStack_bc->m_scroller == (UIScroller *)0x0) goto LAB_0009c16c;
    touch.position.x = -NAN;
    pcStack_b4 = (code *)0xffffffff;
    func_0x00e97d5c(&uStack_c4,8);
    fVar14 = fStack_74;
    pcVar16 = pcStack_c0;
    pcStack_b4 = (code *)0xffffffff;
    in_stack_fffffe60 = fStack_78;
    in_stack_fffffe74 = pcStack_c0;
    (**(code **)pcStack_c0)(uStack_c4,iStack_84,fStack_80,fStack_7c);
    if (pUStack_bc->m_PropsPanels == (void *)0x0) goto LAB_0009c176;
    pcStack_b4 = (code *)0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_14c,pUStack_bc->m_PropsPanels);
    puVar2 = PTR_DAT_0127d1b4;
    puVar1 = PTR_DAT_0127d168;
    uStack_10c = uStack_14c;
    uStack_108 = uStack_148;
    uStack_104 = uStack_144;
    uStack_100 = uStack_140;
    while( true ) {
      pcStack_b4 = (code *)0x10;
      bVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_10c,*(void **)puVar1);
      if (!bVar3) break;
      pcStack_b4 = (code *)0x11;
      pUVar6 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                         (&uStack_10c,*(void **)puVar2);
      if (pUVar6 == (UnityEngine_GUILayoutEntry *)0x0) {
        pcStack_b4 = (code *)0x7;
        pUVar6 = (UnityEngine_GUILayoutEntry *)func_0x00e899f0();
      }
      __this_01 = (UIDragGrid *)pUVar6[1].minWidth;
      if (__this_01 == (UIDragGrid *)0x0) {
        pcStack_b4 = (code *)0x8;
        __this_01 = (UIDragGrid *)func_0x00e899f0();
      }
      pcStack_b4 = (code *)0x9;
      pvVar7 = UIDragGrid::GetElements(__this_01,(void *)0x0);
      if (pvVar7 == (void *)0x0) {
        pcStack_b4 = (code *)0xd;
        func_0x00e899f0();
      }
      else {
        iStack_170 = 0;
      }
      while( true ) {
        pcStack_b4 = (code *)0xe;
        func_0x00e97d5c(&uStack_d4,0x14,pvVar7);
        pcStack_b4 = (code *)0xf;
        iVar8 = (*(code *)*puStack_d0)(uStack_d4);
        if (iVar8 <= iStack_170) break;
        pcStack_b4 = (code *)0xa;
        func_0x00e97d5c(&uStack_dc,0x1f,pvVar7);
        pcStack_b4 = (code *)0xb;
        iVar8 = (*(code *)*puStack_d8)(uStack_dc,iStack_170);
        if (iVar8 == 0) {
          pcStack_b4 = (code *)0xc;
          iVar8 = func_0x00e899f0();
        }
        *(undefined1 *)(iVar8 + 0x18) = 0;
        iStack_170 = iStack_170 + 1;
      }
    }
    pcVar16 = (code *)0xffffffff;
    pcStack_b4 = (code *)0xffffffff;
    iVar8 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d200);
    if (iVar8 != 0) {
      pcStack_b4 = (code *)0xffffffff;
      func_0x00e97d9c(&uStack_c4,0,*(undefined4 *)PTR_DAT_0127c314);
      pcStack_b4 = (code *)0xffffffff;
      (**(code **)pcStack_c0)(uStack_c4);
      goto LAB_0009c0c2;
    }
  }
  pcStack_b4 = pcVar16;
  __this_02 = (UISliderStorage *)func_0x00e899f0();
  pUVar13 = (UIScroller *)*extraout_r2_01;
  uStackY_1a8 = extraout_r2_01[2];
  fVar14 = (float)(extraout_r3 << 4);
  uStackY_1a4 = 0x9c1a1;
  uVar22 = CONCAT44(fVar14,fVar14);
  if (cRam0141c7c4 == '\0') {
    uVar5 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar5;
    cRam0141c7c4 = '\x01';
  }
  uVar21 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),in_stack_fffffe60);
  pUVar9 = __this_02->m_scroller;
  fStackY_1dc = in_stack_fffffe60;
  if (pUVar13 == pUVar9) {
    if (extraout_r2_01 == (undefined4 *)0xfffffff7) {
      if (__this_02->m_PropsPanels != (void *)0x0) {
        func_0x00e97d5c(&uStackY_1d4,0x14);
        uVar5 = (*(code *)*puStackY_1d0)(uStackY_1d4);
        uVar22 = FixedToFP(CONCAT44(uVar5,uVar5),0,0,0,0x20);
        uVar5 = func_0x00e0bf50(fVar14,(int)uVar22);
        if (__this_02->m_Parent != (void *)0x0) {
          uVar18 = func_0x00e97d9c(&uStackY_1d4,1,*(undefined4 *)PTR_DAT_0127d394);
          puStackY_1d8 = puStackY_1d0;
          (*(code *)*puStackY_1d0)(uVar18,uStackY_1d4,__this_02,1,uVar5);
          SetAllEnable(__this_02,false,method_00);
          uVar22 = FPToFixed(CONCAT44(uVar5,uVar5),0,0,3,0x20);
          SetEnable(__this_02,(int)uVar22,true,method_01);
          __this_02->m_selectPanel = (int)uVar22;
          pUVar9 = extraout_r0_01;
          goto LAB_0009c340;
        }
      }
LAB_0009c420:
      __this_03 = (undefined4 *)func_0x00e899f0();
      uStackY_1e0 = 0x9c425;
      puStackY_24c = auStackY_2c0;
      uVar17 = (uint)bRam0141c7c8;
      puStackY_25c = PTR____gxx_personality_sj0_0127c070;
      puStackY_258 = &UNK_0125850c;
      puStackY_250 = &UNK_0009c5eb;
      ppuStackY_254 = &puStackY_1e4;
      uStackY_240 = uVar21;
      puStackY_1e4 = &uStackY_1a8;
      func_0x00e0bfbc(auStackY_274);
      if (uVar17 == 0) {
        uVar17 = 0xffffffff;
        uStackY_270 = 0xffffffff;
        uVar5 = func_0x00e8e7f8(0x483);
        *(undefined4 *)PTR_DAT_0127d200 = uVar5;
        uStackY_270 = 0xffffffff;
        uVar5 = func_0x00e8e7f8(7);
        *(undefined4 *)PTR_DAT_0127c314 = uVar5;
        uStackY_270 = 0xffffffff;
        uVar5 = func_0x00e8e864(0x80000296);
        *(undefined4 *)PTR_DAT_0127d2d4 = uVar5;
        uStackY_270 = 0xffffffff;
        uVar5 = func_0x00e8e864(0x80000297);
        *(undefined4 *)PTR_DAT_0127d1b4 = uVar5;
        uStackY_270 = 0xffffffff;
        uVar5 = func_0x00e8e864(0x80000298);
        *(undefined4 *)PTR_DAT_0127d168 = uVar5;
        bRam0141c7c8 = 1;
      }
      uStackY_288 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      uStackY_284 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      uStackY_280 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      puVar15 = &uStackY_28c;
      uStackY_28c = 0;
      puVar11 = __this_03 + 0x21;
      if ((void *)*puVar11 == (void *)0x0) {
        uStackY_270 = 0xffffffff;
        func_0x00e899f0();
        uStackY_270 = 0xffffffff;
        func_0x00e0bfa0();
      }
      else {
        __this_03 = &uStackY_29c;
        uStackY_270 = 0xffffffff;
        System.Collections.Generic.List<Cookie>::GetEnumerator(__this_03,(void *)*puVar11);
        uStackY_28c = uStackY_29c;
        uStackY_288 = uStackY_298;
        uStackY_284 = uStackY_294;
        uStackY_280 = uStackY_290;
        puStackY_2b0 = (undefined4 *)PTR_DAT_0127d168;
        puStackY_2b8 = (undefined4 *)PTR_DAT_0127d1b4;
        while( true ) {
          uStackY_270 = 8;
          bVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                            (&uStackY_28c,(void *)*puStackY_2b0);
          if (!bVar3) break;
          uStackY_270 = 9;
          pUVar6 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                             (&uStackY_28c,(void *)*puStackY_2b8);
          if (pUVar6 == (UnityEngine_GUILayoutEntry *)0x0) {
            uStackY_270 = 1;
            pUVar6 = (UnityEngine_GUILayoutEntry *)func_0x00e899f0();
          }
          uVar22 = CONCAT44(pUVar6[1].minWidth,pUVar6);
          if (pUVar6[1].minWidth == 0.0) {
            uStackY_270 = 2;
            uVar22 = func_0x00e899f0();
          }
          iStackY_2b4 = (int)uVar22;
          pUVar10 = *(UIControl **)((int)((ulonglong)uVar22 >> 0x20) + 0x54);
          if (pUVar10 == (UIControl *)0x0) {
            uStackY_270 = 3;
            pUVar10 = (UIControl *)func_0x00e899f0();
          }
          uStackY_270 = 4;
          UIControl::set_Visible(pUVar10,false,(void *)0x0);
          iVar8 = *(int *)(iStackY_2b4 + 0x3c);
          if (iVar8 == 0) {
            uStackY_270 = 5;
            iVar8 = func_0x00e899f0();
          }
          pUVar10 = *(UIControl **)(iVar8 + 0x54);
          if (pUVar10 == (UIControl *)0x0) {
            uStackY_270 = 6;
            pUVar10 = (UIControl *)func_0x00e899f0();
          }
          uStackY_270 = 7;
          UIControl::set_Id(pUVar10,-1,(void *)0x0);
        }
        __this_02 = (UISliderStorage *)0x0;
        puVar15 = (undefined4 *)0x1;
        uVar17 = 0xffffffff;
        uStackY_2ac = uStackY_28c;
        uStackY_2a8 = uStackY_288;
        uStackY_2a4 = uStackY_284;
        uStackY_2a0 = uStackY_280;
        uStackY_270 = 0xffffffff;
        iVar8 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d200);
        if (iVar8 != 0) {
          uStackY_270 = 0xffffffff;
          func_0x00e97d9c(&uStackY_27c,0,*(undefined4 *)PTR_DAT_0127c314);
          uStackY_270 = 0xffffffff;
          (*(code *)*puStackY_278)(uStackY_27c);
          uVar4 = func_0x00e0bfa4(auStackY_274);
          return (bool)uVar4;
        }
      }
      uStackY_270 = uVar17;
      func_0x00e899f0();
      uStackY_270 = 0xffffffff;
      uVar22 = func_0x00085808(__this_02);
      pvVar7 = (void *)((ulonglong)uVar22 >> 0x20);
      puVar11 = (undefined4 *)uVar22;
      *puVar11 = __this_03;
      puVar11[1] = puVar15;
      puVar11[2] = &puStackY_1e4;
      iStackY_2cc = uVar17 << 5;
      uStackY_2c4 = 0x9c6c3;
      puStackY_2d4 = __this_03;
      puStackY_2d0 = puVar15;
      ppuStackY_2c8 = &puStackY_1e4;
      ClearSelected((UISliderStorage *)(puVar11 + 3),pvVar7);
      if (puVar11[0x24] != 0) {
        func_0x00e97d5c(&uStackY_2dc,0x1f);
        iVar8 = (*(code *)*puStackY_2d8)(uStackY_2dc,(int)pvVar7 / 9);
        if (iVar8 != 0) {
          iVar8 = *(int *)(iVar8 + 0x3c);
          pUVar10 = (UIControl *)0x0;
          if (iVar8 != 0) {
            pUVar10 = *(UIControl **)(iVar8 + 0x54);
          }
          if ((iVar8 != 0 && pUVar10 != (UIControl *)0x0) &&
             (UIControl::set_Visible(pUVar10,true,(void *)0x0), puVar11[0x24] != 0)) {
            func_0x00e97d5c(&uStackY_2dc,0x1f);
            iVar8 = (*(code *)*puStackY_2d8)(uStackY_2dc,(int)pvVar7 / 9);
            if (iVar8 != 0) {
              iVar8 = *(int *)(iVar8 + 0x3c);
              pUVar10 = (UIControl *)0x0;
              if (iVar8 != 0) {
                pUVar10 = *(UIControl **)(iVar8 + 0x54);
              }
              if (iVar8 != 0 && pUVar10 != (UIControl *)0x0) {
                UIControl::set_Id(pUVar10,(int)pvVar7 % 9,(void *)0x0);
                return (bool)extraout_r0;
              }
            }
          }
        }
      }
      pUVar10 = (UIControl *)func_0x00e899f0();
      if (cRam0141c7cc == '\x01') {
        uVar5 = *(undefined4 *)PTR_DAT_0127d3b0;
      }
      else {
        uVar5 = func_0x00e8e7f8(0x3c6);
        *(undefined4 *)PTR_DAT_0127d3b0 = uVar5;
        cRam0141c7cc = '\x01';
      }
      uVar22 = func_0x00e919f4(uVar5);
      UIScroller::_ctor((UIScroller *)uVar22,(void *)((ulonglong)uVar22 >> 0x20));
      pUVar10[1].m_Parent = (UIScroller *)uVar22;
      if (cRam0141c68c == '\x01') {
        uVar5 = *(undefined4 *)PTR_DAT_0127c98c;
      }
      else {
        uVar5 = func_0x00e8e7f8(0xd0);
        *(undefined4 *)PTR_DAT_0127c98c = uVar5;
        cRam0141c68c = '\x01';
      }
      __this_00 = (System_Collections_ArrayList *)func_0x00e919f4(uVar5);
      System.Collections.ArrayList::_ctor(__this_00,(void *)0x0);
      pUVar10[1].klass = __this_00;
      UIControl::_ctor(pUVar10,(void *)0x0);
      UIControl::set_Visible(pUVar10,false,(void *)0x0);
      pUVar10->m_Enable = false;
      return SUB41(pUVar10,0);
    }
  }
  else {
    if (extraout_r2_01 == (undefined4 *)0xfffffff7) {
      if (__this_02->m_Parent == (void *)0x0) goto LAB_0009c420;
      iVar8 = __this_02->m_selectPanel;
      func_0x00e97d9c(&uStackY_1d4,1,*(undefined4 *)PTR_DAT_0127d394);
      iVar8 = iVar8 * 9;
      uVar5 = 2;
      uVar23 = FixedToFP(CONCAT44(iVar8,iVar8),0,0,0,0x20);
      pcVar16 = (code *)*puStackY_1d0;
      puStackY_1d8 = puStackY_1d0;
      uVar22 = FloatVectorAdd(uVar23,uVar22,2);
      fVar14 = (float)uVar22;
      uVar22 = FloatVectorAdd(uVar23,uVar21,2);
      fVar19 = (float)uVar22;
      fStackY_1dc = (float)uVar22;
    }
    else {
      switch(extraout_r2_01) {
      case (undefined4 *)0xfffffff4:
        if (__this_02->m_Parent == (void *)0x0) goto LAB_0009c420;
        iVar8 = __this_02->m_selectPanel;
        func_0x00e97d9c(&uStackY_1d4,1,*(undefined4 *)PTR_DAT_0127d394);
        iVar8 = iVar8 * 9;
        uVar5 = 6;
        uVar21 = FixedToFP(CONCAT44(iVar8,iVar8),0,0,0,0x20);
        pcVar16 = (code *)*puStackY_1d0;
        puStackY_1d8 = puStackY_1d0;
        uVar22 = FloatVectorAdd(uVar21,uVar22,2);
        fVar14 = (float)uVar22;
        fVar19 = fVar14;
        break;
      case (undefined4 *)0xfffffff5:
        if (__this_02->m_Parent == (void *)0x0) goto LAB_0009c420;
        iVar8 = __this_02->m_selectPanel;
        func_0x00e97d9c(&uStackY_1d4,1,*(undefined4 *)PTR_DAT_0127d394);
        iVar8 = iVar8 * 9;
        uVar5 = 4;
        uVar21 = FixedToFP(CONCAT44(iVar8,iVar8),0,0,0,0x20);
        pcVar16 = (code *)*puStackY_1d0;
        puStackY_1d8 = puStackY_1d0;
        uVar22 = FloatVectorAdd(uVar21,uVar22,2);
        fVar14 = (float)uVar22;
        fVar19 = fVar14;
        break;
      case (undefined4 *)0xfffffff6:
        if (__this_02->m_Parent == (void *)0x0) goto LAB_0009c420;
        fVar19 = (float)func_0x00e97d9c(&uStackY_1d4,1,*(undefined4 *)PTR_DAT_0127d394);
        uVar5 = 5;
        pcVar16 = (code *)*puStackY_1d0;
        puStackY_1d8 = puStackY_1d0;
        break;
      default:
        goto LAB_0009c340;
      case (undefined4 *)0xfffffff8:
        if (__this_02->m_Parent == (void *)0x0) goto LAB_0009c420;
        iVar8 = __this_02->m_selectPanel;
        func_0x00e97d9c(&uStackY_1d4,1,*(undefined4 *)PTR_DAT_0127d394);
        iVar8 = iVar8 * 9;
        uVar5 = 3;
        uVar23 = FixedToFP(CONCAT44(iVar8,iVar8),0,0,0,0x20);
        pcVar16 = (code *)*puStackY_1d0;
        puStackY_1d8 = puStackY_1d0;
        uVar22 = FloatVectorAdd(uVar23,uVar22,2);
        fVar14 = (float)uVar22;
        uVar22 = FloatVectorAdd(uVar23,uVar21,2);
        fVar19 = (float)uVar22;
        fStackY_1dc = (float)uVar22;
      }
    }
    pUVar9 = (UIScroller *)(*pcVar16)(fVar19,uStackY_1d4,__this_02,uVar5,fVar14);
  }
LAB_0009c340:
  return SUB41(pUVar9,0);
}



// void UISliderStorage__HandleEvent (UISliderStorage_o* __this, UIControl_o* control, int32_t command, float wparam, float lparam, const MethodInfo* method);
// RVA 0x981a8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderStorage::HandleEvent
               (UISliderStorage *__this,UIControl *control,int command,float wparam,float lparam,
               void *method)

{
  bool bVar1;
  System_Collections_ArrayList *__this_00;
  undefined4 uVar2;
  undefined4 *__this_01;
  UnityEngine_GUILayoutEntry *pUVar3;
  UIControl *pUVar4;
  undefined4 *puVar5;
  void *method_00;
  void *method_01;
  int iVar6;
  undefined4 *puVar7;
  code *pcVar8;
  uint uVar9;
  float extraout_s0;
  undefined4 uVar10;
  void *pvVar11;
  undefined8 unaff_d8;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  void *in_stack_00000000;
  undefined4 uStack_13c;
  undefined4 *puStack_138;
  undefined4 *puStack_134;
  undefined4 *puStack_130;
  int iStack_12c;
  int **ppiStack_128;
  undefined4 uStack_124;
  undefined1 auStack_120 [8];
  undefined4 *puStack_118;
  int iStack_114;
  undefined4 *puStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 *puStack_d8;
  undefined1 auStack_d4 [4];
  uint uStack_d0;
  undefined *puStack_bc;
  undefined *puStack_b8;
  int **ppiStack_b4;
  undefined *puStack_b0;
  undefined1 *puStack_ac;
  undefined8 uStack_a0;
  int *piStack_44;
  undefined4 uStack_40;
  void *pvStack_3c;
  undefined4 *puStack_38;
  undefined4 uStack_34;
  undefined4 *puStack_30;
  
  uVar12 = CONCAT44(method,method);
  if (cRam0141c7c4 == '\0') {
    uVar2 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar2;
    cRam0141c7c4 = '\x01';
    wparam = extraout_s0;
  }
  uVar14 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),in_stack_00000000);
  if ((UIScroller *)control == __this->m_scroller) {
    if (command == 3) {
      if (__this->m_PropsPanels != (void *)0x0) {
        func_0x00e97d5c(&uStack_34,0x14);
        uVar2 = (*(code *)*puStack_30)(uStack_34);
        uVar12 = FixedToFP(CONCAT44(uVar2,uVar2),0,0,0,0x20);
        uVar2 = func_0x00e0bf50(method,(int)uVar12);
        if (__this->m_Parent != (void *)0x0) {
          uVar10 = func_0x00e97d9c(&uStack_34,1,*(undefined4 *)PTR_DAT_0127d394);
          puStack_38 = puStack_30;
          (*(code *)*puStack_30)(uVar10,uStack_34,__this,1,uVar2);
          SetAllEnable(__this,false,method_00);
          uVar12 = FPToFixed(CONCAT44(uVar2,uVar2),0,0,3,0x20);
          SetEnable(__this,(int)uVar12,true,method_01);
          __this->m_selectPanel = (int)uVar12;
          return;
        }
      }
      goto LAB_0009c420;
    }
  }
  else {
    if (command == 3) {
      if (__this->m_Parent == (void *)0x0) goto LAB_0009c420;
      iVar6 = __this->m_selectPanel;
      func_0x00e97d9c(wparam,&uStack_34,1,*(undefined4 *)PTR_DAT_0127d394);
      iVar6 = iVar6 * 9;
      uVar2 = 2;
      uVar13 = FixedToFP(CONCAT44(iVar6,iVar6),0,0,0,0x20);
      pcVar8 = (code *)*puStack_30;
      puStack_38 = puStack_30;
      uVar12 = FloatVectorAdd(uVar13,uVar12,2);
      method = (void *)uVar12;
      uVar12 = FloatVectorAdd(uVar13,uVar14,2);
      pvStack_3c = (void *)uVar12;
      pvVar11 = pvStack_3c;
    }
    else {
      switch(command) {
      case 0:
        if (__this->m_Parent == (void *)0x0) {
LAB_0009c420:
          __this_01 = (undefined4 *)func_0x00e899f0();
          uStack_40 = 0x9c425;
          puStack_ac = auStack_120;
          uVar9 = (uint)bRam0141c7c8;
          puStack_bc = PTR____gxx_personality_sj0_0127c070;
          puStack_b8 = &UNK_0125850c;
          puStack_b0 = &UNK_0009c5eb;
          ppiStack_b4 = &piStack_44;
          uStack_a0 = uVar14;
          piStack_44 = (int *)((int)register0x00000054 + -8);
          func_0x00e0bfbc(auStack_d4);
          if (uVar9 == 0) {
            uVar9 = 0xffffffff;
            uStack_d0 = 0xffffffff;
            uVar2 = func_0x00e8e7f8(0x483);
            *(undefined4 *)PTR_DAT_0127d200 = uVar2;
            uStack_d0 = 0xffffffff;
            uVar2 = func_0x00e8e7f8(7);
            *(undefined4 *)PTR_DAT_0127c314 = uVar2;
            uStack_d0 = 0xffffffff;
            uVar2 = func_0x00e8e864(0x80000296);
            *(undefined4 *)PTR_DAT_0127d2d4 = uVar2;
            uStack_d0 = 0xffffffff;
            uVar2 = func_0x00e8e864(0x80000297);
            *(undefined4 *)PTR_DAT_0127d1b4 = uVar2;
            uStack_d0 = 0xffffffff;
            uVar2 = func_0x00e8e864(0x80000298);
            *(undefined4 *)PTR_DAT_0127d168 = uVar2;
            bRam0141c7c8 = 1;
          }
          uStack_e8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
          uStack_e4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
          uStack_e0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
          puVar7 = &uStack_ec;
          uStack_ec = 0;
          puVar5 = __this_01 + 0x21;
          if ((void *)*puVar5 == (void *)0x0) {
            uStack_d0 = 0xffffffff;
            func_0x00e899f0();
            uStack_d0 = 0xffffffff;
            func_0x00e0bfa0();
          }
          else {
            __this_01 = &uStack_fc;
            uStack_d0 = 0xffffffff;
            System.Collections.Generic.List<Cookie>::GetEnumerator(__this_01,(void *)*puVar5);
            uStack_ec = uStack_fc;
            uStack_e8 = uStack_f8;
            uStack_e4 = uStack_f4;
            uStack_e0 = uStack_f0;
            puStack_110 = (undefined4 *)PTR_DAT_0127d168;
            puStack_118 = (undefined4 *)PTR_DAT_0127d1b4;
            while( true ) {
              uStack_d0 = 8;
              bVar1 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                                (&uStack_ec,(void *)*puStack_110);
              if (!bVar1) break;
              uStack_d0 = 9;
              pUVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                                 (&uStack_ec,(void *)*puStack_118);
              if (pUVar3 == (UnityEngine_GUILayoutEntry *)0x0) {
                uStack_d0 = 1;
                pUVar3 = (UnityEngine_GUILayoutEntry *)func_0x00e899f0();
              }
              uVar12 = CONCAT44(pUVar3[1].minWidth,pUVar3);
              if (pUVar3[1].minWidth == 0.0) {
                uStack_d0 = 2;
                uVar12 = func_0x00e899f0();
              }
              iStack_114 = (int)uVar12;
              pUVar4 = *(UIControl **)((int)((ulonglong)uVar12 >> 0x20) + 0x54);
              if (pUVar4 == (UIControl *)0x0) {
                uStack_d0 = 3;
                pUVar4 = (UIControl *)func_0x00e899f0();
              }
              uStack_d0 = 4;
              UIControl::set_Visible(pUVar4,false,(void *)0x0);
              iVar6 = *(int *)(iStack_114 + 0x3c);
              if (iVar6 == 0) {
                uStack_d0 = 5;
                iVar6 = func_0x00e899f0();
              }
              pUVar4 = *(UIControl **)(iVar6 + 0x54);
              if (pUVar4 == (UIControl *)0x0) {
                uStack_d0 = 6;
                pUVar4 = (UIControl *)func_0x00e899f0();
              }
              uStack_d0 = 7;
              UIControl::set_Id(pUVar4,-1,(void *)0x0);
            }
            __this = (UISliderStorage *)0x0;
            puVar7 = (undefined4 *)0x1;
            uVar9 = 0xffffffff;
            uStack_10c = uStack_ec;
            uStack_108 = uStack_e8;
            uStack_104 = uStack_e4;
            uStack_100 = uStack_e0;
            uStack_d0 = 0xffffffff;
            iVar6 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d200);
            if (iVar6 != 0) {
              uStack_d0 = 0xffffffff;
              func_0x00e97d9c(&uStack_dc,0,*(undefined4 *)PTR_DAT_0127c314);
              uStack_d0 = 0xffffffff;
              (*(code *)*puStack_d8)(uStack_dc);
              func_0x00e0bfa4(auStack_d4);
              return;
            }
          }
          uStack_d0 = uVar9;
          func_0x00e899f0();
          uStack_d0 = 0xffffffff;
          uVar12 = func_0x00085808(__this);
          pvVar11 = (void *)((ulonglong)uVar12 >> 0x20);
          puVar5 = (undefined4 *)uVar12;
          *puVar5 = __this_01;
          puVar5[1] = puVar7;
          puVar5[2] = &piStack_44;
          iStack_12c = uVar9 << 5;
          uStack_124 = 0x9c6c3;
          puStack_134 = __this_01;
          puStack_130 = puVar7;
          ppiStack_128 = &piStack_44;
          ClearSelected((UISliderStorage *)(puVar5 + 3),pvVar11);
          if (puVar5[0x24] != 0) {
            func_0x00e97d5c(&uStack_13c,0x1f);
            iVar6 = (*(code *)*puStack_138)(uStack_13c,(int)pvVar11 / 9);
            if (iVar6 != 0) {
              iVar6 = *(int *)(iVar6 + 0x3c);
              pUVar4 = (UIControl *)0x0;
              if (iVar6 != 0) {
                pUVar4 = *(UIControl **)(iVar6 + 0x54);
              }
              if ((iVar6 != 0 && pUVar4 != (UIControl *)0x0) &&
                 (UIControl::set_Visible(pUVar4,true,(void *)0x0), puVar5[0x24] != 0)) {
                func_0x00e97d5c(&uStack_13c,0x1f);
                iVar6 = (*(code *)*puStack_138)(uStack_13c,(int)pvVar11 / 9);
                if (iVar6 != 0) {
                  iVar6 = *(int *)(iVar6 + 0x3c);
                  pUVar4 = (UIControl *)0x0;
                  if (iVar6 != 0) {
                    pUVar4 = *(UIControl **)(iVar6 + 0x54);
                  }
                  if (iVar6 != 0 && pUVar4 != (UIControl *)0x0) {
                    UIControl::set_Id(pUVar4,(int)pvVar11 % 9,(void *)0x0);
                    return;
                  }
                }
              }
            }
          }
          pUVar4 = (UIControl *)func_0x00e899f0();
          if (cRam0141c7cc == '\x01') {
            uVar2 = *(undefined4 *)PTR_DAT_0127d3b0;
          }
          else {
            uVar2 = func_0x00e8e7f8(0x3c6);
            *(undefined4 *)PTR_DAT_0127d3b0 = uVar2;
            cRam0141c7cc = '\x01';
          }
          uVar12 = func_0x00e919f4(uVar2);
          UIScroller::_ctor((UIScroller *)uVar12,(void *)((ulonglong)uVar12 >> 0x20));
          pUVar4[1].m_Parent = (UIScroller *)uVar12;
          if (cRam0141c68c == '\x01') {
            uVar2 = *(undefined4 *)PTR_DAT_0127c98c;
          }
          else {
            uVar2 = func_0x00e8e7f8(0xd0);
            *(undefined4 *)PTR_DAT_0127c98c = uVar2;
            cRam0141c68c = '\x01';
          }
          __this_00 = (System_Collections_ArrayList *)func_0x00e919f4(uVar2);
          System.Collections.ArrayList::_ctor(__this_00,(void *)0x0);
          pUVar4[1].klass = __this_00;
          UIControl::_ctor(pUVar4,(void *)0x0);
          UIControl::set_Visible(pUVar4,false,(void *)0x0);
          pUVar4->m_Enable = false;
          return;
        }
        iVar6 = __this->m_selectPanel;
        func_0x00e97d9c(&uStack_34,1,*(undefined4 *)PTR_DAT_0127d394);
        iVar6 = iVar6 * 9;
        uVar2 = 6;
        uVar14 = FixedToFP(CONCAT44(iVar6,iVar6),0,0,0,0x20);
        pcVar8 = (code *)*puStack_30;
        puStack_38 = puStack_30;
        pvStack_3c = in_stack_00000000;
        uVar12 = FloatVectorAdd(uVar14,uVar12,2);
        method = (void *)uVar12;
        pvVar11 = method;
        break;
      case 1:
        if (__this->m_Parent == (void *)0x0) goto LAB_0009c420;
        iVar6 = __this->m_selectPanel;
        func_0x00e97d9c(&uStack_34,1,*(undefined4 *)PTR_DAT_0127d394);
        iVar6 = iVar6 * 9;
        uVar2 = 4;
        uVar14 = FixedToFP(CONCAT44(iVar6,iVar6),0,0,0,0x20);
        pcVar8 = (code *)*puStack_30;
        puStack_38 = puStack_30;
        pvStack_3c = in_stack_00000000;
        uVar12 = FloatVectorAdd(uVar14,uVar12,2);
        method = (void *)uVar12;
        pvVar11 = method;
        break;
      case 2:
        if (__this->m_Parent == (void *)0x0) goto LAB_0009c420;
        pvVar11 = (void *)func_0x00e97d9c(&uStack_34,1,*(undefined4 *)PTR_DAT_0127d394);
        uVar2 = 5;
        pcVar8 = (code *)*puStack_30;
        puStack_38 = puStack_30;
        pvStack_3c = in_stack_00000000;
        break;
      default:
        goto LAB_0009c340;
      case 4:
        if (__this->m_Parent == (void *)0x0) goto LAB_0009c420;
        iVar6 = __this->m_selectPanel;
        func_0x00e97d9c(&uStack_34,1,*(undefined4 *)PTR_DAT_0127d394);
        iVar6 = iVar6 * 9;
        uVar2 = 3;
        uVar13 = FixedToFP(CONCAT44(iVar6,iVar6),0,0,0,0x20);
        pcVar8 = (code *)*puStack_30;
        puStack_38 = puStack_30;
        uVar12 = FloatVectorAdd(uVar13,uVar12,2);
        method = (void *)uVar12;
        uVar12 = FloatVectorAdd(uVar13,uVar14,2);
        pvStack_3c = (void *)uVar12;
        pvVar11 = pvStack_3c;
      }
    }
    (*pcVar8)(pvVar11,uStack_34,__this,uVar2,method);
  }
LAB_0009c340:
  return;
}



// void UISliderStorage__ClearSelected (UISliderStorage_o* __this, const MethodInfo* method);
// RVA 0x98424

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderStorage::ClearSelected(UISliderStorage *__this,void *method)

{
  UIScroller *pUVar1;
  void **ppvVar2;
  bool bVar3;
  System_Collections_ArrayList *__this_00;
  undefined4 uVar4;
  UnityEngine_GUILayoutEntry *pUVar5;
  UIControl *pUVar6;
  int iVar7;
  undefined4 *puVar8;
  void *method_00;
  void **ppvVar9;
  float fVar10;
  undefined4 unaff_r8;
  undefined8 uVar11;
  UIScroller aUStack_4ca0 [127];
  undefined4 uStack_fc;
  undefined4 *puStack_f8;
  UISliderStorage *pUStack_f4;
  void **ppvStack_f0;
  int iStack_ec;
  UIScroller *pUStack_e8;
  undefined4 uStack_e4;
  undefined1 auStack_e0 [36];
  void *pvStack_bc;
  void *pvStack_b8;
  void *pvStack_b4;
  float fStack_b0;
  void *pvStack_ac;
  void *pvStack_a8;
  void *pvStack_a4;
  float fStack_a0;
  undefined4 uStack_9c;
  undefined4 *puStack_98;
  undefined1 auStack_94 [4];
  float fStack_90;
  undefined *puStack_7c;
  undefined *puStack_78;
  UIScroller *pUStack_74;
  UIImage *pUStack_70;
  UIImage *pUStack_6c;
  
  pUVar1 = (UIScroller *)((int)register0x00000054 + -8);
  pUStack_6c = (UIImage *)auStack_e0;
  fVar10 = (float)(uint)bRam0141c7c8;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_0125850c;
  pUStack_70 = (UIImage *)&UNK_0009c5eb;
  pUStack_74 = pUVar1;
  func_0x00e0bfbc(auStack_94);
  if (fVar10 == 0.0) {
    fVar10 = -NAN;
    fStack_90 = -NAN;
    uVar4 = func_0x00e8e7f8(0x483);
    *(undefined4 *)PTR_DAT_0127d200 = uVar4;
    fStack_90 = -NAN;
    uVar4 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar4;
    fStack_90 = -NAN;
    uVar4 = func_0x00e8e864(0x80000296);
    *(undefined4 *)PTR_DAT_0127d2d4 = uVar4;
    fStack_90 = -NAN;
    uVar4 = func_0x00e8e864(0x80000297);
    *(undefined4 *)PTR_DAT_0127d1b4 = uVar4;
    fStack_90 = -NAN;
    uVar4 = func_0x00e8e864(0x80000298);
    *(undefined4 *)PTR_DAT_0127d168 = uVar4;
    bRam0141c7c8 = 1;
  }
  pvStack_a8 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pvStack_a4 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  fStack_a0 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  ppvVar9 = &pvStack_ac;
  pvStack_ac = (void *)0x0;
  ppvVar2 = &__this->m_PropsPanels;
  if (*ppvVar2 == (void *)0x0) {
    fStack_90 = -NAN;
    func_0x00e899f0();
    fStack_90 = -NAN;
    func_0x00e0bfa0();
  }
  else {
    __this = (UISliderStorage *)&pvStack_bc;
    fStack_90 = -NAN;
    System.Collections.Generic.List<Cookie>::GetEnumerator(__this,*ppvVar2);
    pvStack_ac = pvStack_bc;
    pvStack_a8 = pvStack_b8;
    pvStack_a4 = pvStack_b4;
    fStack_a0 = fStack_b0;
    auStack_e0._16_4_ = PTR_DAT_0127d168;
    auStack_e0._8_4_ = PTR_DAT_0127d1b4;
    while( true ) {
      fStack_90 = 1.12104e-44;
      bVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&pvStack_ac,*(void **)auStack_e0._16_4_);
      if (!bVar3) break;
      fStack_90 = 1.26117e-44;
      pUVar5 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                         (&pvStack_ac,*(void **)auStack_e0._8_4_);
      if (pUVar5 == (UnityEngine_GUILayoutEntry *)0x0) {
        fStack_90 = 1.4013e-45;
        pUVar5 = (UnityEngine_GUILayoutEntry *)func_0x00e899f0();
      }
      uVar11 = CONCAT44(pUVar5[1].minWidth,pUVar5);
      if (pUVar5[1].minWidth == 0.0) {
        fStack_90 = 2.8026e-45;
        uVar11 = func_0x00e899f0();
      }
      auStack_e0._12_4_ = SUB84(uVar11,0);
      pUVar6 = *(UIControl **)((int)((ulonglong)uVar11 >> 0x20) + 0x54);
      if (pUVar6 == (UIControl *)0x0) {
        fStack_90 = 4.2039e-45;
        pUVar6 = (UIControl *)func_0x00e899f0();
      }
      fStack_90 = 5.60519e-45;
      UIControl::set_Visible(pUVar6,false,(void *)0x0);
      iVar7 = *(int *)(auStack_e0._12_4_ + 0x3c);
      if (iVar7 == 0) {
        fStack_90 = 7.00649e-45;
        iVar7 = func_0x00e899f0();
      }
      pUVar6 = *(UIControl **)(iVar7 + 0x54);
      if (pUVar6 == (UIControl *)0x0) {
        fStack_90 = 8.40779e-45;
        pUVar6 = (UIControl *)func_0x00e899f0();
      }
      fStack_90 = 9.80909e-45;
      UIControl::set_Id(pUVar6,-1,(void *)0x0);
    }
    unaff_r8 = 0;
    ppvVar9 = (void **)0x1;
    fVar10 = -NAN;
    auStack_e0._20_4_ = pvStack_ac;
    auStack_e0._24_4_ = pvStack_a8;
    auStack_e0._28_4_ = pvStack_a4;
    auStack_e0._32_4_ = fStack_a0;
    fStack_90 = -NAN;
    iVar7 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d200);
    if (iVar7 != 0) {
      fStack_90 = -NAN;
      func_0x00e97d9c(&uStack_9c,0,*(undefined4 *)PTR_DAT_0127c314);
      fStack_90 = -NAN;
      (*(code *)*puStack_98)(uStack_9c);
      func_0x00e0bfa4(auStack_94);
      return;
    }
  }
  fStack_90 = fVar10;
  func_0x00e899f0();
  fStack_90 = -NAN;
  uVar11 = func_0x00085808(unaff_r8);
  method_00 = (void *)((ulonglong)uVar11 >> 0x20);
  puVar8 = (undefined4 *)uVar11;
  *puVar8 = __this;
  puVar8[1] = ppvVar9;
  puVar8[2] = pUVar1;
  iStack_ec = (int)fVar10 << 5;
  uStack_e4 = 0x9c6c3;
  pUStack_f4 = __this;
  ppvStack_f0 = ppvVar9;
  pUStack_e8 = pUVar1;
  ClearSelected((UISliderStorage *)(puVar8 + 3),method_00);
  if (puVar8[0x24] != 0) {
    func_0x00e97d5c(&uStack_fc,0x1f);
    iVar7 = (*(code *)*puStack_f8)(uStack_fc,(int)method_00 / 9);
    if (iVar7 != 0) {
      iVar7 = *(int *)(iVar7 + 0x3c);
      pUVar6 = (UIControl *)0x0;
      if (iVar7 != 0) {
        pUVar6 = *(UIControl **)(iVar7 + 0x54);
      }
      if ((iVar7 != 0 && pUVar6 != (UIControl *)0x0) &&
         (UIControl::set_Visible(pUVar6,true,(void *)0x0), puVar8[0x24] != 0)) {
        func_0x00e97d5c(&uStack_fc,0x1f);
        iVar7 = (*(code *)*puStack_f8)(uStack_fc,(int)method_00 / 9);
        if (iVar7 != 0) {
          iVar7 = *(int *)(iVar7 + 0x3c);
          pUVar6 = (UIControl *)0x0;
          if (iVar7 != 0) {
            pUVar6 = *(UIControl **)(iVar7 + 0x54);
          }
          if (iVar7 != 0 && pUVar6 != (UIControl *)0x0) {
            UIControl::set_Id(pUVar6,(int)method_00 % 9,(void *)0x0);
            return;
          }
        }
      }
    }
  }
  pUVar6 = (UIControl *)func_0x00e899f0();
  if (cRam0141c7cc == '\x01') {
    uVar4 = *(undefined4 *)PTR_DAT_0127d3b0;
  }
  else {
    uVar4 = func_0x00e8e7f8(0x3c6);
    *(undefined4 *)PTR_DAT_0127d3b0 = uVar4;
    cRam0141c7cc = '\x01';
  }
  uVar11 = func_0x00e919f4(uVar4);
  UIScroller::_ctor((UIScroller *)uVar11,(void *)((ulonglong)uVar11 >> 0x20));
  pUVar6[1].m_Parent = (UIScroller *)uVar11;
  if (cRam0141c68c == '\x01') {
    uVar4 = *(undefined4 *)PTR_DAT_0127c98c;
  }
  else {
    uVar4 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar4;
    cRam0141c68c = '\x01';
  }
  __this_00 = (System_Collections_ArrayList *)func_0x00e919f4(uVar4);
  System.Collections.ArrayList::_ctor(__this_00,(void *)0x0);
  pUVar6[1].klass = __this_00;
  UIControl::_ctor(pUVar6,(void *)0x0);
  UIControl::set_Visible(pUVar6,false,(void *)0x0);
  pUVar6->m_Enable = false;
  return;
}



// void UISliderStorage__SetSelected (UISliderStorage_o* __this, int32_t id, const MethodInfo* method);
// RVA 0x986cc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderStorage::SetSelected(UISliderStorage *__this,int id,void *method)

{
  System_Collections_ArrayList *__this_00;
  int iVar1;
  UIControl *pUVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  undefined4 uStack_1c;
  undefined4 *puStack_18;
  
  ClearSelected(__this,(void *)id);
  if (__this->m_PropsPanels != (void *)0x0) {
    func_0x00e97d5c(&uStack_1c,0x1f);
    iVar1 = (*(code *)*puStack_18)(uStack_1c,id / 9);
    if (iVar1 != 0) {
      iVar1 = *(int *)(iVar1 + 0x3c);
      pUVar2 = (UIControl *)0x0;
      if (iVar1 != 0) {
        pUVar2 = *(UIControl **)(iVar1 + 0x54);
      }
      if ((iVar1 != 0 && pUVar2 != (UIControl *)0x0) &&
         (UIControl::set_Visible(pUVar2,true,(void *)0x0), __this->m_PropsPanels != (void *)0x0)) {
        func_0x00e97d5c(&uStack_1c,0x1f);
        iVar1 = (*(code *)*puStack_18)(uStack_1c,id / 9);
        if (iVar1 != 0) {
          iVar1 = *(int *)(iVar1 + 0x3c);
          pUVar2 = (UIControl *)0x0;
          if (iVar1 != 0) {
            pUVar2 = *(UIControl **)(iVar1 + 0x54);
          }
          if (iVar1 != 0 && pUVar2 != (UIControl *)0x0) {
            UIControl::set_Id(pUVar2,id % 9,(void *)0x0);
            return;
          }
        }
      }
    }
  }
  pUVar2 = (UIControl *)func_0x00e899f0();
  if (cRam0141c7cc == '\x01') {
    uVar3 = *(undefined4 *)PTR_DAT_0127d3b0;
  }
  else {
    uVar3 = func_0x00e8e7f8(0x3c6);
    *(undefined4 *)PTR_DAT_0127d3b0 = uVar3;
    cRam0141c7cc = '\x01';
  }
  uVar4 = func_0x00e919f4(uVar3);
  UIScroller::_ctor((UIScroller *)uVar4,(void *)((ulonglong)uVar4 >> 0x20));
  pUVar2[1].m_Parent = (UIScroller *)uVar4;
  if (cRam0141c68c == '\x01') {
    uVar3 = *(undefined4 *)PTR_DAT_0127c98c;
  }
  else {
    uVar3 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar3;
    cRam0141c68c = '\x01';
  }
  __this_00 = (System_Collections_ArrayList *)func_0x00e919f4(uVar3);
  System.Collections.ArrayList::_ctor(__this_00,(void *)0x0);
  pUVar2[1].klass = __this_00;
  UIControl::_ctor(pUVar2,(void *)0x0);
  UIControl::set_Visible(pUVar2,false,(void *)0x0);
  pUVar2->m_Enable = false;
  return;
}



