// UISliderTag - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void UISliderTag___ctor (UISliderTag_o* __this, const MethodInfo* method);
// RVA 0x99ec0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderTag::_ctor(UISliderTag *__this,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  System_Collections_ArrayList *__this_00;
  undefined4 uVar3;
  void *pvVar4;
  undefined8 uVar5;
  
  if (cRam0141c7f0 == '\0') {
    uVar3 = func_0x00e8e7f8(0x3c6);
    *(undefined4 *)PTR_DAT_0127d3b0 = uVar3;
    uVar3 = func_0x00e8e7f8(0x486);
    *(undefined4 *)PTR_DAT_0127d358 = uVar3;
    uVar3 = func_0x00e8e864(0x8000029d);
    method = PTR_DAT_0127d318;
    *(undefined4 *)PTR_DAT_0127d318 = uVar3;
    cRam0141c7f0 = '\x01';
  }
  uVar5 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3b0,method);
  UIScroller::_ctor((UIScroller *)uVar5,(void *)((ulonglong)uVar5 >> 0x20));
  __this->m_scroller = (UIScroller *)uVar5;
  puVar2 = PTR_DAT_0127d358;
  pvVar4 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d358);
  puVar1 = PTR_DAT_0127d318;
  System.Collections.Generic.List<Cookie>::_ctor(pvVar4,*(void **)PTR_DAT_0127d318);
  __this->m_tagLst = pvVar4;
  pvVar4 = (void *)func_0x00e919f4(*(undefined4 *)puVar2);
  System.Collections.Generic.List<Cookie>::_ctor(pvVar4,*(void **)puVar1);
  __this->m_drawTagLst = pvVar4;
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



// void UISliderTag___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x99f8c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderTag::_cctor(void *__this,void *method)

{
  undefined4 uVar1;
  int iVar2;
  System_Array *array;
  
  if (cRam0141c7f4 == '\0') {
    uVar1 = func_0x00e8e7f8(0x28b);
    *(undefined4 *)PTR_DAT_0127d124 = uVar1;
    uVar1 = func_0x00e8e7f8(0x393);
    *(undefined4 *)PTR_DAT_0127d3c4 = uVar1;
    iVar2 = func_0x00e8e7f8(0xbd);
    method = PTR_DAT_0127d390;
    *(int *)PTR_DAT_0127d390 = *(int *)(iVar2 + 0x30) + 0x398;
    cRam0141c7f4 = '\x01';
  }
  uVar1 = *(undefined4 *)PTR_DAT_0127d124;
  func_0x00e87108(uVar1,method);
  array = (System_Array *)func_0x00e86138(uVar1,1,5);
  System.Runtime.CompilerServices.RuntimeHelpers::InitializeArray
            ((void *)0x0,array,(System_RuntimeFieldHandle)*(void **)PTR_DAT_0127d390,(void *)0x0);
  **(undefined4 **)(*(int *)PTR_DAT_0127d3c4 + 0x50) = array;
  return;
}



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



// void UISliderTag__SetClipRect (UISliderTag_o* __this, float x, float y, float width, float height, const MethodInfo* method);
// RVA 0x9a248

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderTag::SetClipRect
               (UISliderTag *__this,float x,float y,float width,float height,void *method)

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



// void UISliderTag__SetScroller (UISliderTag_o* __this, float min, float max, float spacing, UnityEngine_Rect_o rct, const MethodInfo* method);
// RVA 0x9a280

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderTag::SetScroller
               (UISliderTag *__this,float min,float max,float spacing,UnityEngine_Rect rct,
               void *method)

{
  UnityEngine_Vector2 __this_00;
  UnityEngine_Rect value;
  UnityEngine_Vector2 UVar1;
  UIScroller *__this_01;
  int iVar2;
  UIControl *pUVar3;
  UIControl *parent;
  UIPanelX *__this_02;
  UIPanelX *__this_03;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 uVar4;
  float in_r2;
  int iVar5;
  int extraout_r2;
  float in_r3;
  undefined4 unaff_r5;
  UIScroller *pUVar6;
  undefined4 extraout_s0;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 uVar7;
  undefined4 extraout_s2;
  float extraout_s3;
  undefined8 uVar8;
  void *in_stack_00000000;
  undefined4 uStack_90;
  undefined4 *puStack_8c;
  UIPanelX *pUStack_88;
  int iStack_84;
  undefined1 *puStack_80;
  int ****ppppiStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 *puStack_70;
  int iStack_6c;
  UIControl *pUStack_68;
  UIScroller *pUStack_64;
  int ***pppiStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 *puStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  int **ppiStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 *puStack_3c;
  UISliderTag *pUStack_38;
  undefined4 uStack_34;
  int *piStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_24;
  float fStack_20;
  float fStack_1c;
  
  pUVar6 = __this->m_scroller;
  if (pUVar6 != (UIScroller *)0x0) {
    pUVar6->m_Loop = true;
    unaff_r5 = 0;
    pUVar6->m_Dir = 0;
    pUVar6->m_ScrollerPos = 0.0;
    pUVar6->m_minPos = (float)method;
    pUVar6->m_maxPos = in_r2;
    pUVar6->m_Spacing = in_r3;
    fStack_1c = 0.0;
    fStack_20 = 0.0;
    __this_00.y = in_r3;
    __this_00.x = in_r3;
    UnityEngine.Vector2::_ctor(__this_00,in_r2,in_r2,&fStack_20);
    UVar1.y = fStack_1c;
    UVar1.x = fStack_20;
    pUVar6->m_lastVelocity = UVar1;
    __this_01 = __this->m_scroller;
    if (__this_01 != (UIScroller *)0x0) {
      pUVar6 = (UIScroller *)0x3c83126f;
      __this_01->m_deltaTime = 0.016;
      uStack_24 = 0;
      value.m_YMin = (float)extraout_s1;
      value.m_XMin = (float)extraout_s0;
      value.m_Width = (float)extraout_s2;
      value.m_Height = extraout_s3;
      UIControl::set_Rect((UIControl *)__this_01,value,in_stack_00000000);
      if (__this->m_scroller != (UIScroller *)0x0) {
        UIControl::SetParent((UIControl *)__this->m_scroller,__this,(void *)0x0);
        return;
      }
    }
  }
  iVar2 = func_0x00e899f0();
  uStack_2c = 0x9e311;
  iVar5 = *(int *)(iVar2 + 0x3c);
  uVar4 = extraout_r1;
  uVar7 = extraout_s1_00;
  piStack_30 = (int *)((int)register0x00000054 + -8);
  if (iVar5 == 0) {
    iVar2 = func_0x00e899f0();
    uVar4 = extraout_r1_00;
    iVar5 = extraout_r2;
    uVar7 = extraout_s1_01;
  }
  uVar8 = FixedToFP(CONCAT44(uVar4,uVar4),0,0,0,0x20);
  uVar8 = FloatVectorMult(uVar8,CONCAT44(uVar7,*(undefined4 *)(iVar5 + 0x70)),2,0x20);
  *(int *)(iVar5 + 0x58) = (int)uVar8;
  pUStack_38 = __this;
  uStack_34 = unaff_r5;
  if (*(int *)(iVar2 + 100) != 0) {
    func_0x00e97d5c((int)uVar8,(int)((ulonglong)uVar8 >> 0x20),&uStack_40,0x1f);
    pUVar3 = (UIControl *)(*(code *)*puStack_3c)(uStack_40,uVar4);
    if (pUVar3 != (UIControl *)0x0) {
      UIControl::set_Enable(pUVar3,true,(void *)0x0);
      return;
    }
  }
  uVar8 = func_0x00e899f0();
  iVar5 = (int)((ulonglong)uVar8 >> 0x20);
  parent = (UIControl *)uVar8;
  uStack_44 = 0x9e373;
  uStack_50 = 1;
  pUVar3 = parent;
  if (iVar5 != 0) {
    pUVar3 = *(UIControl **)(iVar5 + 0x3c);
  }
  uStack_4c = uVar4;
  ppiStack_48 = &piStack_30;
  if (iVar5 != 0 && pUVar3 != (UIControl *)0x0) {
    UIControl::SetParent(pUVar3,parent,(void *)0x0);
    if ((*(UIControl **)(iVar5 + 0x40) != (UIControl *)0x0) &&
       (UIControl::SetParent(*(UIControl **)(iVar5 + 0x40),parent,(void *)0x0),
       parent[1].m_ClipRect.m_Height != 0.0)) {
      func_0x00e97d5c(&uStack_58,0x16);
      (*(code *)*puStack_54)(uStack_58,iVar5);
      return;
    }
  }
  uVar8 = func_0x00e899f0();
  __this_02 = (UIPanelX *)uVar8;
  uStack_5c = 0x9e3bb;
  iStack_6c = iVar5;
  pUStack_68 = parent;
  pUStack_64 = pUVar6;
  pppiStack_60 = &ppiStack_48;
  UIPanelX::Draw(__this_02,(void *)((ulonglong)uVar8 >> 0x20));
  if (__this_02[1].m_ClipRect.m_Width != 0.0) {
    iVar5 = 0;
    do {
      func_0x00e97d5c(&uStack_74,0x14);
      iVar2 = (*(code *)*puStack_70)(uStack_74);
      if (iVar2 <= iVar5) {
        return;
      }
      if (__this_02[1].m_ClipRect.m_Width == 0.0) {
LAB_0009e41e:
        uVar8 = func_0x00e899f0();
        __this_03 = (UIPanelX *)uVar8;
        uStack_78 = 0x9e423;
        pUStack_88 = __this_02;
        iStack_84 = iVar5;
        puStack_80 = (undefined1 *)&uStack_74;
        ppppiStack_7c = &pppiStack_60;
        UIPanelX::Destory(__this_03,(void *)((ulonglong)uVar8 >> 0x20));
        if (__this_03[1].m_ClipRect.m_YMin == 0.0) goto LAB_0009e4b2;
        iVar5 = 0;
        goto LAB_0009e43a;
      }
      func_0x00e97d5c(&uStack_74,0x1f);
      iVar2 = (*(code *)*puStack_70)(uStack_74,iVar5);
      if (iVar2 == 0) goto LAB_0009e41e;
      func_0x00e97d5c(&uStack_74,5);
      (*(code *)*puStack_70)(uStack_74);
      iVar5 = iVar5 + 1;
    } while (__this_02[1].m_ClipRect.m_Width != 0.0);
  }
  func_0x00e899f0();
  return;
LAB_0009e43a:
  func_0x00e97d5c(&uStack_90,0x14);
  iVar2 = (*(code *)*puStack_8c)(uStack_90);
  if (__this_03[1].m_ClipRect.m_YMin == 0.0) goto LAB_0009e51c;
  if (iVar5 < iVar2) {
    func_0x00e97d5c(&uStack_90,0x1f);
    iVar2 = (*(code *)*puStack_8c)(uStack_90,iVar5);
    if (iVar2 != 0) {
      if (__this_03[1].m_ClipRect.m_YMin == 0.0) goto LAB_0009e51c;
      func_0x00e97d5c(&uStack_90,0x1f);
      iVar2 = (*(code *)*puStack_8c)(uStack_90,iVar5);
      if (iVar2 == 0) goto LAB_0009e51c;
      func_0x00e97d5c(&uStack_90,7);
      (*(code *)*puStack_8c)(uStack_90);
    }
    iVar5 = iVar5 + 1;
    if (__this_03[1].m_ClipRect.m_YMin == 0.0) goto LAB_0009e51c;
    goto LAB_0009e43a;
  }
  func_0x00e97d5c(&uStack_90,0x17);
  (*(code *)*puStack_8c)(uStack_90);
LAB_0009e4b2:
  if (__this_03[1].m_ClipRect.m_Width == 0.0) {
    return;
  }
  iVar5 = 0;
  while( true ) {
    func_0x00e97d5c(&uStack_90,0x14);
    iVar2 = (*(code *)*puStack_8c)(uStack_90);
    if (__this_03[1].m_ClipRect.m_Width == 0.0) goto LAB_0009e51c;
    if (iVar2 <= iVar5) goto LAB_0009e520;
    func_0x00e97d5c(&uStack_90,0x1f);
    iVar2 = (*(code *)*puStack_8c)(uStack_90,iVar5);
    if (iVar2 != 0) break;
LAB_0009e514:
    iVar5 = iVar5 + 1;
    if (__this_03[1].m_ClipRect.m_Width == 0.0) {
LAB_0009e51c:
      func_0x00e899f0();
LAB_0009e520:
      func_0x00e97d5c(&uStack_90,0x17);
      (*(code *)*puStack_8c)(uStack_90);
      return;
    }
  }
  if (__this_03[1].m_ClipRect.m_Width != 0.0) {
    func_0x00e97d5c(&uStack_90,0x1f);
    iVar2 = (*(code *)*puStack_8c)(uStack_90,iVar5);
    if (iVar2 != 0) {
      func_0x00e97d5c(&uStack_90,7);
      (*(code *)*puStack_8c)(uStack_90);
      goto LAB_0009e514;
    }
  }
  goto LAB_0009e51c;
}



// void UISliderTag__SetSelection (UISliderTag_o* __this, int32_t index, const MethodInfo* method);
// RVA 0x9a310

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderTag::SetSelection(UISliderTag *__this,int index,void *method)

{
  UIControl *pUVar1;
  UIControl *parent;
  UIPanelX *__this_00;
  int iVar2;
  UIPanelX *__this_01;
  undefined4 uVar3;
  UIScroller *pUVar4;
  UIScroller *extraout_r2;
  int iVar5;
  float fVar6;
  float extraout_s0;
  undefined8 in_d0;
  undefined4 uVar7;
  undefined4 extraout_s1;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined4 uStack_68;
  undefined4 *puStack_64;
  UIPanelX *pUStack_60;
  int iStack_5c;
  undefined1 *puStack_58;
  int ***pppiStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 *puStack_48;
  int iStack_44;
  UIControl *pUStack_40;
  int **ppiStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 *puStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  int *piStack_20;
  undefined4 uStack_1c;
  int iStack_18;
  undefined4 *puStack_14;
  
  uVar9 = CONCAT44(index,__this);
  uVar7 = (undefined4)((ulonglong)in_d0 >> 0x20);
  pUVar4 = __this->m_scroller;
  if (pUVar4 == (UIScroller *)0x0) {
    uVar9 = func_0x00e899f0();
    pUVar4 = extraout_r2;
    uVar7 = extraout_s1;
  }
  uVar3 = (undefined4)((ulonglong)uVar9 >> 0x20);
  uVar8 = FixedToFP(CONCAT44(uVar3,uVar3),0,0,0,0x20);
  uVar8 = FloatVectorMult(uVar8,CONCAT44(uVar7,pUVar4->m_Spacing),2,0x20);
  fVar6 = (float)uVar8;
  pUVar4->m_ScrollerPos = fVar6;
  if (*(int *)((int)uVar9 + 100) != 0) {
    func_0x00e97d5c(&iStack_18,0x1f);
    pUVar1 = (UIControl *)(*(code *)*puStack_14)(iStack_18,uVar3);
    fVar6 = extraout_s0;
    if (pUVar1 != (UIControl *)0x0) {
      UIControl::set_Enable(pUVar1,true,(void *)0x0);
      return;
    }
  }
  uVar9 = func_0x00e899f0(fVar6);
  iVar5 = (int)((ulonglong)uVar9 >> 0x20);
  parent = (UIControl *)uVar9;
  uStack_1c = 0x9e373;
  uStack_28 = 1;
  pUVar1 = parent;
  if (iVar5 != 0) {
    pUVar1 = *(UIControl **)(iVar5 + 0x3c);
  }
  uStack_24 = uVar3;
  piStack_20 = (int *)((int)register0x00000054 + -8);
  if (iVar5 != 0 && pUVar1 != (UIControl *)0x0) {
    UIControl::SetParent(pUVar1,parent,(void *)0x0);
    if ((*(UIControl **)(iVar5 + 0x40) != (UIControl *)0x0) &&
       (UIControl::SetParent(*(UIControl **)(iVar5 + 0x40),parent,(void *)0x0),
       parent[1].m_ClipRect.m_Height != 0.0)) {
      func_0x00e97d5c(&uStack_30,0x16);
      (*(code *)*puStack_2c)(uStack_30,iVar5);
      return;
    }
  }
  uVar9 = func_0x00e899f0();
  __this_00 = (UIPanelX *)uVar9;
  uStack_34 = 0x9e3bb;
  iStack_44 = iVar5;
  pUStack_40 = parent;
  ppiStack_38 = &piStack_20;
  UIPanelX::Draw(__this_00,(void *)((ulonglong)uVar9 >> 0x20));
  if (__this_00[1].m_ClipRect.m_Width != 0.0) {
    iVar5 = 0;
    do {
      func_0x00e97d5c(&uStack_4c,0x14);
      iVar2 = (*(code *)*puStack_48)(uStack_4c);
      if (iVar2 <= iVar5) {
        return;
      }
      if (__this_00[1].m_ClipRect.m_Width == 0.0) {
LAB_0009e41e:
        uVar9 = func_0x00e899f0();
        __this_01 = (UIPanelX *)uVar9;
        uStack_50 = 0x9e423;
        pUStack_60 = __this_00;
        iStack_5c = iVar5;
        puStack_58 = (undefined1 *)&uStack_4c;
        pppiStack_54 = &ppiStack_38;
        UIPanelX::Destory(__this_01,(void *)((ulonglong)uVar9 >> 0x20));
        if (__this_01[1].m_ClipRect.m_YMin == 0.0) goto LAB_0009e4b2;
        iVar5 = 0;
        goto LAB_0009e43a;
      }
      func_0x00e97d5c(&uStack_4c,0x1f);
      iVar2 = (*(code *)*puStack_48)(uStack_4c,iVar5);
      if (iVar2 == 0) goto LAB_0009e41e;
      func_0x00e97d5c(&uStack_4c,5);
      (*(code *)*puStack_48)(uStack_4c);
      iVar5 = iVar5 + 1;
    } while (__this_00[1].m_ClipRect.m_Width != 0.0);
  }
  func_0x00e899f0();
  return;
LAB_0009e43a:
  func_0x00e97d5c(&uStack_68,0x14);
  iVar2 = (*(code *)*puStack_64)(uStack_68);
  if (__this_01[1].m_ClipRect.m_YMin == 0.0) goto LAB_0009e51c;
  if (iVar5 < iVar2) {
    func_0x00e97d5c(&uStack_68,0x1f);
    iVar2 = (*(code *)*puStack_64)(uStack_68,iVar5);
    if (iVar2 != 0) {
      if (__this_01[1].m_ClipRect.m_YMin == 0.0) goto LAB_0009e51c;
      func_0x00e97d5c(&uStack_68,0x1f);
      iVar2 = (*(code *)*puStack_64)(uStack_68,iVar5);
      if (iVar2 == 0) goto LAB_0009e51c;
      func_0x00e97d5c(&uStack_68,7);
      (*(code *)*puStack_64)(uStack_68);
    }
    iVar5 = iVar5 + 1;
    if (__this_01[1].m_ClipRect.m_YMin == 0.0) goto LAB_0009e51c;
    goto LAB_0009e43a;
  }
  func_0x00e97d5c(&uStack_68,0x17);
  (*(code *)*puStack_64)(uStack_68);
LAB_0009e4b2:
  if (__this_01[1].m_ClipRect.m_Width == 0.0) {
    return;
  }
  iVar5 = 0;
  while( true ) {
    func_0x00e97d5c(&uStack_68,0x14);
    iVar2 = (*(code *)*puStack_64)(uStack_68);
    if (__this_01[1].m_ClipRect.m_Width == 0.0) goto LAB_0009e51c;
    if (iVar2 <= iVar5) goto LAB_0009e520;
    func_0x00e97d5c(&uStack_68,0x1f);
    iVar2 = (*(code *)*puStack_64)(uStack_68,iVar5);
    if (iVar2 != 0) break;
LAB_0009e514:
    iVar5 = iVar5 + 1;
    if (__this_01[1].m_ClipRect.m_Width == 0.0) {
LAB_0009e51c:
      func_0x00e899f0();
LAB_0009e520:
      func_0x00e97d5c(&uStack_68,0x17);
      (*(code *)*puStack_64)(uStack_68);
      return;
    }
  }
  if (__this_01[1].m_ClipRect.m_Width != 0.0) {
    func_0x00e97d5c(&uStack_68,0x1f);
    iVar2 = (*(code *)*puStack_64)(uStack_68,iVar5);
    if (iVar2 != 0) {
      func_0x00e97d5c(&uStack_68,7);
      (*(code *)*puStack_64)(uStack_68);
      goto LAB_0009e514;
    }
  }
  goto LAB_0009e51c;
}



// void UISliderTag__SetEnable (UISliderTag_o* __this, int32_t index, bool enable, const MethodInfo* method);
// RVA 0x9a340

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderTag::SetEnable(UISliderTag *__this,int index,bool enable,void *method)

{
  UIControl *pUVar1;
  UIControl *parent;
  UIPanelX *__this_00;
  int iVar2;
  UIPanelX *__this_01;
  int iVar3;
  undefined8 uVar4;
  undefined4 uStack_68;
  undefined4 *puStack_64;
  UIPanelX *pUStack_60;
  int iStack_5c;
  undefined1 *puStack_58;
  int ***pppiStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 *puStack_48;
  int iStack_44;
  UIControl *pUStack_40;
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
  
  if (__this->m_tagLst != (void *)0x0) {
    func_0x00e97d5c(&iStack_18,0x1f);
    pUVar1 = (UIControl *)(*(code *)*puStack_14)(iStack_18,index);
    if (pUVar1 != (UIControl *)0x0) {
      UIControl::set_Enable(pUVar1,enable,(void *)0x0);
      return;
    }
  }
  uVar4 = func_0x00e899f0();
  iVar3 = (int)((ulonglong)uVar4 >> 0x20);
  parent = (UIControl *)uVar4;
  uStack_1c = 0x9e373;
  pUVar1 = parent;
  if (iVar3 != 0) {
    pUVar1 = *(UIControl **)(iVar3 + 0x3c);
  }
  uStack_28 = (uint)enable;
  iStack_24 = index;
  piStack_20 = (int *)((int)register0x00000054 + -8);
  if (iVar3 != 0 && pUVar1 != (UIControl *)0x0) {
    UIControl::SetParent(pUVar1,parent,(void *)0x0);
    if ((*(UIControl **)(iVar3 + 0x40) != (UIControl *)0x0) &&
       (UIControl::SetParent(*(UIControl **)(iVar3 + 0x40),parent,(void *)0x0),
       parent[1].m_ClipRect.m_Height != 0.0)) {
      func_0x00e97d5c(&uStack_30,0x16);
      (*(code *)*puStack_2c)(uStack_30,iVar3);
      return;
    }
  }
  uVar4 = func_0x00e899f0();
  __this_00 = (UIPanelX *)uVar4;
  uStack_34 = 0x9e3bb;
  iStack_44 = iVar3;
  pUStack_40 = parent;
  ppiStack_38 = &piStack_20;
  UIPanelX::Draw(__this_00,(void *)((ulonglong)uVar4 >> 0x20));
  if (__this_00[1].m_ClipRect.m_Width != 0.0) {
    iVar3 = 0;
    do {
      func_0x00e97d5c(&uStack_4c,0x14);
      iVar2 = (*(code *)*puStack_48)(uStack_4c);
      if (iVar2 <= iVar3) {
        return;
      }
      if (__this_00[1].m_ClipRect.m_Width == 0.0) {
LAB_0009e41e:
        uVar4 = func_0x00e899f0();
        __this_01 = (UIPanelX *)uVar4;
        uStack_50 = 0x9e423;
        pUStack_60 = __this_00;
        iStack_5c = iVar3;
        puStack_58 = (undefined1 *)&uStack_4c;
        pppiStack_54 = &ppiStack_38;
        UIPanelX::Destory(__this_01,(void *)((ulonglong)uVar4 >> 0x20));
        if (__this_01[1].m_ClipRect.m_YMin == 0.0) goto LAB_0009e4b2;
        iVar3 = 0;
        goto LAB_0009e43a;
      }
      func_0x00e97d5c(&uStack_4c,0x1f);
      iVar2 = (*(code *)*puStack_48)(uStack_4c,iVar3);
      if (iVar2 == 0) goto LAB_0009e41e;
      func_0x00e97d5c(&uStack_4c,5);
      (*(code *)*puStack_48)(uStack_4c);
      iVar3 = iVar3 + 1;
    } while (__this_00[1].m_ClipRect.m_Width != 0.0);
  }
  func_0x00e899f0();
  return;
LAB_0009e43a:
  func_0x00e97d5c(&uStack_68,0x14);
  iVar2 = (*(code *)*puStack_64)(uStack_68);
  if (__this_01[1].m_ClipRect.m_YMin == 0.0) goto LAB_0009e51c;
  if (iVar3 < iVar2) {
    func_0x00e97d5c(&uStack_68,0x1f);
    iVar2 = (*(code *)*puStack_64)(uStack_68,iVar3);
    if (iVar2 != 0) {
      if (__this_01[1].m_ClipRect.m_YMin == 0.0) goto LAB_0009e51c;
      func_0x00e97d5c(&uStack_68,0x1f);
      iVar2 = (*(code *)*puStack_64)(uStack_68,iVar3);
      if (iVar2 == 0) goto LAB_0009e51c;
      func_0x00e97d5c(&uStack_68,7);
      (*(code *)*puStack_64)(uStack_68);
    }
    iVar3 = iVar3 + 1;
    if (__this_01[1].m_ClipRect.m_YMin == 0.0) goto LAB_0009e51c;
    goto LAB_0009e43a;
  }
  func_0x00e97d5c(&uStack_68,0x17);
  (*(code *)*puStack_64)(uStack_68);
LAB_0009e4b2:
  if (__this_01[1].m_ClipRect.m_Width == 0.0) {
    return;
  }
  iVar3 = 0;
  while( true ) {
    func_0x00e97d5c(&uStack_68,0x14);
    iVar2 = (*(code *)*puStack_64)(uStack_68);
    if (__this_01[1].m_ClipRect.m_Width == 0.0) goto LAB_0009e51c;
    if (iVar2 <= iVar3) goto LAB_0009e520;
    func_0x00e97d5c(&uStack_68,0x1f);
    iVar2 = (*(code *)*puStack_64)(uStack_68,iVar3);
    if (iVar2 != 0) break;
LAB_0009e514:
    iVar3 = iVar3 + 1;
    if (__this_01[1].m_ClipRect.m_Width == 0.0) {
LAB_0009e51c:
      func_0x00e899f0();
LAB_0009e520:
      func_0x00e97d5c(&uStack_68,0x17);
      (*(code *)*puStack_64)(uStack_68);
      return;
    }
  }
  if (__this_01[1].m_ClipRect.m_Width != 0.0) {
    func_0x00e97d5c(&uStack_68,0x1f);
    iVar2 = (*(code *)*puStack_64)(uStack_68,iVar3);
    if (iVar2 != 0) {
      func_0x00e97d5c(&uStack_68,7);
      (*(code *)*puStack_64)(uStack_68);
      goto LAB_0009e514;
    }
  }
  goto LAB_0009e51c;
}



// void UISliderTag__Add (UISliderTag_o* __this, UISliderTag_UITagIcon_o* control, const MethodInfo* method);
// RVA 0x9a374

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderTag::Add(UISliderTag *__this,UISliderTag_UITagIcon *control,void *method)

{
  UISliderTag *__this_00;
  UIPanelX *__this_01;
  int iVar1;
  UIPanelX *__this_02;
  int iVar2;
  undefined8 uVar3;
  undefined4 uStack_50;
  undefined4 *puStack_4c;
  UIPanelX *pUStack_48;
  int iStack_44;
  undefined1 *puStack_40;
  int **ppiStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 *puStack_30;
  UISliderTag_UITagIcon *pUStack_2c;
  UISliderTag *pUStack_28;
  int *piStack_20;
  undefined4 uStack_1c;
  int iStack_18;
  undefined4 *puStack_14;
  
  __this_00 = __this;
  if (control != (UISliderTag_UITagIcon *)0x0) {
    __this_00 = (UISliderTag *)control->m_background;
  }
  if (control != (UISliderTag_UITagIcon *)0x0 && __this_00 != (UISliderTag *)0x0) {
    UIControl::SetParent((UIControl *)__this_00,__this,(void *)0x0);
    if ((control->m_tagIcon != (UIImage *)0x0) &&
       (UIControl::SetParent((UIControl *)control->m_tagIcon,__this,(void *)0x0),
       __this->m_tagLst != (void *)0x0)) {
      func_0x00e97d5c(&iStack_18,0x16);
      (*(code *)*puStack_14)(iStack_18,control);
      return;
    }
  }
  uVar3 = func_0x00e899f0();
  __this_01 = (UIPanelX *)uVar3;
  uStack_1c = 0x9e3bb;
  pUStack_2c = control;
  pUStack_28 = __this;
  piStack_20 = (int *)((int)register0x00000054 + -8);
  UIPanelX::Draw(__this_01,(void *)((ulonglong)uVar3 >> 0x20));
  if (__this_01[1].m_ClipRect.m_Width != 0.0) {
    iVar2 = 0;
    do {
      func_0x00e97d5c(&uStack_34,0x14);
      iVar1 = (*(code *)*puStack_30)(uStack_34);
      if (iVar1 <= iVar2) {
        return;
      }
      if (__this_01[1].m_ClipRect.m_Width == 0.0) {
LAB_0009e41e:
        uVar3 = func_0x00e899f0();
        __this_02 = (UIPanelX *)uVar3;
        uStack_38 = 0x9e423;
        pUStack_48 = __this_01;
        iStack_44 = iVar2;
        puStack_40 = (undefined1 *)&uStack_34;
        ppiStack_3c = &piStack_20;
        UIPanelX::Destory(__this_02,(void *)((ulonglong)uVar3 >> 0x20));
        if (__this_02[1].m_ClipRect.m_YMin == 0.0) goto LAB_0009e4b2;
        iVar2 = 0;
        goto LAB_0009e43a;
      }
      func_0x00e97d5c(&uStack_34,0x1f);
      iVar1 = (*(code *)*puStack_30)(uStack_34,iVar2);
      if (iVar1 == 0) goto LAB_0009e41e;
      func_0x00e97d5c(&uStack_34,5);
      (*(code *)*puStack_30)(uStack_34);
      iVar2 = iVar2 + 1;
    } while (__this_01[1].m_ClipRect.m_Width != 0.0);
  }
  func_0x00e899f0();
  return;
LAB_0009e43a:
  func_0x00e97d5c(&uStack_50,0x14);
  iVar1 = (*(code *)*puStack_4c)(uStack_50);
  if (__this_02[1].m_ClipRect.m_YMin == 0.0) goto LAB_0009e51c;
  if (iVar2 < iVar1) {
    func_0x00e97d5c(&uStack_50,0x1f);
    iVar1 = (*(code *)*puStack_4c)(uStack_50,iVar2);
    if (iVar1 != 0) {
      if (__this_02[1].m_ClipRect.m_YMin == 0.0) goto LAB_0009e51c;
      func_0x00e97d5c(&uStack_50,0x1f);
      iVar1 = (*(code *)*puStack_4c)(uStack_50,iVar2);
      if (iVar1 == 0) goto LAB_0009e51c;
      func_0x00e97d5c(&uStack_50,7);
      (*(code *)*puStack_4c)(uStack_50);
    }
    iVar2 = iVar2 + 1;
    if (__this_02[1].m_ClipRect.m_YMin == 0.0) goto LAB_0009e51c;
    goto LAB_0009e43a;
  }
  func_0x00e97d5c(&uStack_50,0x17);
  (*(code *)*puStack_4c)(uStack_50);
LAB_0009e4b2:
  if (__this_02[1].m_ClipRect.m_Width == 0.0) {
    return;
  }
  iVar2 = 0;
  while( true ) {
    func_0x00e97d5c(&uStack_50,0x14);
    iVar1 = (*(code *)*puStack_4c)(uStack_50);
    if (__this_02[1].m_ClipRect.m_Width == 0.0) goto LAB_0009e51c;
    if (iVar1 <= iVar2) goto LAB_0009e520;
    func_0x00e97d5c(&uStack_50,0x1f);
    iVar1 = (*(code *)*puStack_4c)(uStack_50,iVar2);
    if (iVar1 != 0) break;
LAB_0009e514:
    iVar2 = iVar2 + 1;
    if (__this_02[1].m_ClipRect.m_Width == 0.0) {
LAB_0009e51c:
      func_0x00e899f0();
LAB_0009e520:
      func_0x00e97d5c(&uStack_50,0x17);
      (*(code *)*puStack_4c)(uStack_50);
      return;
    }
  }
  if (__this_02[1].m_ClipRect.m_Width != 0.0) {
    func_0x00e97d5c(&uStack_50,0x1f);
    iVar1 = (*(code *)*puStack_4c)(uStack_50,iVar2);
    if (iVar1 != 0) {
      func_0x00e97d5c(&uStack_50,7);
      (*(code *)*puStack_4c)(uStack_50);
      goto LAB_0009e514;
    }
  }
  goto LAB_0009e51c;
}



// void UISliderTag__Draw (UISliderTag_o* __this, const MethodInfo* method);
// RVA 0x9a3bc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderTag::Draw(UISliderTag *__this,void *method)

{
  int iVar1;
  UIPanelX *__this_00;
  int iVar2;
  undefined8 uVar3;
  undefined4 uStack_38;
  undefined4 *puStack_34;
  UISliderTag *pUStack_30;
  int iStack_2c;
  undefined1 *puStack_28;
  int iStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  
  UIPanelX::Draw((UIPanelX *)__this,method);
  if (__this->m_drawTagLst != (void *)0x0) {
    iVar2 = 0;
    do {
      func_0x00e97d5c(&uStack_1c,0x14);
      iVar1 = (*(code *)*uStack_18)(uStack_1c);
      if (iVar1 <= iVar2) {
        return;
      }
      if (__this->m_drawTagLst == (void *)0x0) {
LAB_0009e41e:
        uVar3 = func_0x00e899f0();
        __this_00 = (UIPanelX *)uVar3;
        uStack_20 = 0x9e423;
        pUStack_30 = __this;
        iStack_2c = iVar2;
        puStack_28 = (undefined1 *)&uStack_1c;
        iStack_24 = (int)register0x00000054 + -8;
        UIPanelX::Destory(__this_00,(void *)((ulonglong)uVar3 >> 0x20));
        if (__this_00[1].m_ClipRect.m_YMin == 0.0) goto LAB_0009e4b2;
        iVar2 = 0;
        goto LAB_0009e43a;
      }
      func_0x00e97d5c(&uStack_1c,0x1f);
      iVar1 = (*(code *)*uStack_18)(uStack_1c,iVar2);
      if (iVar1 == 0) goto LAB_0009e41e;
      func_0x00e97d5c(&uStack_1c,5);
      (*(code *)*uStack_18)(uStack_1c);
      iVar2 = iVar2 + 1;
    } while (__this->m_drawTagLst != (void *)0x0);
  }
  func_0x00e899f0();
  return;
LAB_0009e43a:
  func_0x00e97d5c(&uStack_38,0x14);
  iVar1 = (*(code *)*puStack_34)(uStack_38);
  if (__this_00[1].m_ClipRect.m_YMin == 0.0) goto LAB_0009e51c;
  if (iVar2 < iVar1) {
    func_0x00e97d5c(&uStack_38,0x1f);
    iVar1 = (*(code *)*puStack_34)(uStack_38,iVar2);
    if (iVar1 != 0) {
      if (__this_00[1].m_ClipRect.m_YMin == 0.0) goto LAB_0009e51c;
      func_0x00e97d5c(&uStack_38,0x1f);
      iVar1 = (*(code *)*puStack_34)(uStack_38,iVar2);
      if (iVar1 == 0) goto LAB_0009e51c;
      func_0x00e97d5c(&uStack_38,7);
      (*(code *)*puStack_34)(uStack_38);
    }
    iVar2 = iVar2 + 1;
    if (__this_00[1].m_ClipRect.m_YMin == 0.0) goto LAB_0009e51c;
    goto LAB_0009e43a;
  }
  func_0x00e97d5c(&uStack_38,0x17);
  (*(code *)*puStack_34)(uStack_38);
LAB_0009e4b2:
  if (__this_00[1].m_ClipRect.m_Width == 0.0) {
    return;
  }
  iVar2 = 0;
  while( true ) {
    func_0x00e97d5c(&uStack_38,0x14);
    iVar1 = (*(code *)*puStack_34)(uStack_38);
    if (__this_00[1].m_ClipRect.m_Width == 0.0) goto LAB_0009e51c;
    if (iVar1 <= iVar2) goto LAB_0009e520;
    func_0x00e97d5c(&uStack_38,0x1f);
    iVar1 = (*(code *)*puStack_34)(uStack_38,iVar2);
    if (iVar1 != 0) break;
LAB_0009e514:
    iVar2 = iVar2 + 1;
    if (__this_00[1].m_ClipRect.m_Width == 0.0) {
LAB_0009e51c:
      func_0x00e899f0();
LAB_0009e520:
      func_0x00e97d5c(&uStack_38,0x17);
      (*(code *)*puStack_34)(uStack_38);
      return;
    }
  }
  if (__this_00[1].m_ClipRect.m_Width != 0.0) {
    func_0x00e97d5c(&uStack_38,0x1f);
    iVar1 = (*(code *)*puStack_34)(uStack_38,iVar2);
    if (iVar1 != 0) {
      func_0x00e97d5c(&uStack_38,7);
      (*(code *)*puStack_34)(uStack_38);
      goto LAB_0009e514;
    }
  }
  goto LAB_0009e51c;
}



// void UISliderTag__Destory (UISliderTag_o* __this, const MethodInfo* method);
// RVA 0x9a424

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderTag::Destory(UISliderTag *__this,void *method)

{
  int iVar1;
  int iVar2;
  undefined4 uStack_1c;
  undefined4 *puStack_18;
  
  UIPanelX::Destory((UIPanelX *)__this,method);
  if (__this->m_tagLst == (void *)0x0) {
LAB_0009e4b2:
    if (__this->m_drawTagLst == (void *)0x0) {
      return;
    }
    iVar2 = 0;
    do {
      func_0x00e97d5c(&uStack_1c,0x14);
      iVar1 = (*(code *)*puStack_18)(uStack_1c);
      if (__this->m_drawTagLst == (void *)0x0) break;
      if (iVar1 <= iVar2) goto LAB_0009e520;
      func_0x00e97d5c(&uStack_1c,0x1f);
      iVar1 = (*(code *)*puStack_18)(uStack_1c,iVar2);
      if (iVar1 != 0) {
        if (__this->m_drawTagLst == (void *)0x0) break;
        func_0x00e97d5c(&uStack_1c,0x1f);
        iVar1 = (*(code *)*puStack_18)(uStack_1c,iVar2);
        if (iVar1 == 0) break;
        func_0x00e97d5c(&uStack_1c,7);
        (*(code *)*puStack_18)(uStack_1c);
      }
      iVar2 = iVar2 + 1;
    } while (__this->m_drawTagLst != (void *)0x0);
  }
  else {
    iVar2 = 0;
    do {
      func_0x00e97d5c(&uStack_1c,0x14);
      iVar1 = (*(code *)*puStack_18)(uStack_1c);
      if (__this->m_tagLst == (void *)0x0) break;
      if (iVar1 <= iVar2) {
        func_0x00e97d5c(&uStack_1c,0x17);
        (*(code *)*puStack_18)(uStack_1c);
        goto LAB_0009e4b2;
      }
      func_0x00e97d5c(&uStack_1c,0x1f);
      iVar1 = (*(code *)*puStack_18)(uStack_1c,iVar2);
      if (iVar1 != 0) {
        if (__this->m_tagLst == (void *)0x0) break;
        func_0x00e97d5c(&uStack_1c,0x1f);
        iVar1 = (*(code *)*puStack_18)(uStack_1c,iVar2);
        if (iVar1 == 0) break;
        func_0x00e97d5c(&uStack_1c,7);
        (*(code *)*puStack_18)(uStack_1c);
      }
      iVar2 = iVar2 + 1;
    } while (__this->m_tagLst != (void *)0x0);
  }
  func_0x00e899f0();
LAB_0009e520:
  func_0x00e97d5c(&uStack_1c,0x17);
  (*(code *)*puStack_18)(uStack_1c);
  return;
}



// void UISliderTag__Update (UISliderTag_o* __this, const MethodInfo* method);
// RVA 0x9a538

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderTag::Update(UISliderTag *__this,void *method)

{
  undefined8 uVar1;
  UITouchInner touch;
  undefined *puVar2;
  bool bVar3;
  int *extraout_r0;
  UISliderTag_UITagIcon *extraout_r0_00;
  UIScroller *pUVar4;
  undefined4 extraout_r0_01;
  float extraout_r0_02;
  undefined4 extraout_r0_03;
  undefined4 extraout_r0_04;
  undefined4 extraout_r0_05;
  undefined4 extraout_r0_06;
  undefined4 extraout_r0_07;
  undefined4 extraout_r0_08;
  undefined4 extraout_r0_09;
  float extraout_r0_10;
  undefined4 extraout_r0_11;
  UISliderTag *extraout_r0_12;
  int iVar5;
  int iVar6;
  UISliderTag *pUVar7;
  int iVar8;
  undefined4 uVar9;
  UnityEngine_GUILayoutEntry *__this_00;
  UIPanelX *__this_01;
  UIClickButton *__this_02;
  FrUIText *__this_03;
  undefined4 *puVar10;
  void *method_00;
  int extraout_r2;
  int extraout_r2_00;
  int extraout_r2_01;
  int extraout_r2_02;
  void *method_01;
  int extraout_r3;
  undefined4 extraout_r3_00;
  void *method_02;
  int *piVar11;
  UISliderTag *unaff_r5;
  UIImage *__this_04;
  undefined4 uVar12;
  void *pvVar13;
  UISliderTag *pUVar14;
  code *pcVar15;
  uint uVar16;
  UISliderTag_UITagIcon *unaff_r10;
  UISliderTag *unaff_r11;
  float fVar17;
  float extraout_s1;
  float extraout_s2;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  UnityEngine_Rect __this_05;
  undefined1 extraout_var_02 [12];
  UnityEngine_Rect __this_06;
  undefined1 extraout_var_03 [12];
  UnityEngine_Rect __this_07;
  float extraout_s0;
  float fVar28;
  float max;
  undefined1 extraout_var_04 [12];
  UnityEngine_Rect __this_08;
  UnityEngine_Rect __this_09;
  undefined1 extraout_var_05 [12];
  UnityEngine_Rect __this_10;
  undefined1 extraout_var_06 [12];
  undefined1 auVar18 [16];
  UnityEngine_Rect __this_11;
  undefined1 extraout_var_07 [12];
  UnityEngine_Rect __this_12;
  undefined1 extraout_var_08 [12];
  undefined1 auVar19 [16];
  UnityEngine_Rect UVar20;
  undefined1 extraout_var_09 [12];
  UnityEngine_Rect __this_13;
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  UnityEngine_Rect clip_rect;
  UnityEngine_Rect __this_14;
  undefined1 extraout_var_10 [12];
  UnityEngine_Rect __this_15;
  undefined1 extraout_var_11 [12];
  UnityEngine_Rect __this_16;
  undefined1 extraout_var_12 [12];
  UnityEngine_Rect __this_17;
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  float left;
  float top;
  float width;
  float height;
  undefined8 unaff_d8;
  float fVar29;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 uVar30;
  undefined8 unaff_d12;
  undefined8 uVar31;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  undefined8 unaff_d15;
  undefined8 uVar32;
  undefined8 uVar33;
  undefined8 uVar34;
  int in_stack_00000134;
  undefined4 in_stack_000001b8;
  float fStackY_2c8;
  float fStackY_2c4;
  undefined4 uStackY_2c0;
  int iStackY_2bc;
  UIScroller *pUStackY_2b8;
  int ****ppppiStackY_2b4;
  undefined4 uStackY_2b0;
  undefined4 *puStackY_2a8;
  undefined4 uStackY_2a4;
  undefined4 *puStackY_2a0;
  undefined8 uStackY_29c;
  undefined8 uStackY_294;
  int iStackY_28c;
  UIPanelX *pUStackY_284;
  undefined4 uStackY_280;
  int ***pppiStackY_278;
  undefined4 uStackY_274;
  undefined4 uStack_258;
  undefined4 *puStack_254;
  UISliderTag *pUStack_250;
  int iStack_248;
  int iStack_244;
  undefined4 uStack_240;
  int iStack_23c;
  int **ppiStack_238;
  undefined4 uStack_234;
  undefined4 uStack_230;
  undefined4 uStack_22c;
  undefined4 uStack_228;
  undefined4 *puStack_224;
  undefined4 *puStack_220;
  undefined4 uStack_21c;
  undefined4 uStack_218;
  undefined4 uStack_214;
  undefined4 uStack_210;
  undefined4 uStack_20c;
  undefined4 uStack_208;
  undefined4 uStack_204;
  undefined4 uStack_200;
  undefined4 uStack_1fc;
  undefined4 *puStack_1f8;
  undefined1 auStack_1f4 [4];
  uint uStack_1f0;
  undefined *puStack_1dc;
  undefined *puStack_1d8;
  int **ppiStack_1d4;
  undefined *puStack_1d0;
  undefined1 *puStack_1cc;
  undefined8 uStack_1c0;
  undefined8 uStack_1b8;
  undefined8 uStack_1b0;
  undefined8 uStack_1a8;
  undefined8 uStack_1a0;
  undefined8 uStack_198;
  undefined8 uStack_190;
  undefined8 uStack_188;
  UISliderTag *pUStack_180;
  int iStack_178;
  UISliderTag *pUStack_174;
  UISliderTag *pUStack_170;
  UISliderTag *pUStack_16c;
  int *piStack_168;
  undefined4 uStack_164;
  undefined4 uStack_160;
  undefined4 *puStack_15c;
  undefined8 uStack_158;
  UISliderTag *pUStack_150;
  UISliderTag_UITagIcon *pUStack_14c;
  UISliderTag *pUStack_148;
  UISliderTag *pUStack_144;
  UISliderTag *pUStack_140;
  UISliderTag *pUStack_13c;
  int aiStack_138 [2];
  float fStack_130;
  undefined4 uStack_12c;
  undefined8 uStack_100;
  UISliderTag *pUStack_f4;
  int iStack_f0;
  int *piStack_ec;
  void *pvStack_e8;
  undefined4 uStack_e4;
  void *pvStack_e0;
  undefined4 uStack_dc;
  void *pvStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  float fStack_cc;
  undefined1 auStack_c8 [20];
  void *pvStack_b4;
  void *pvStack_b0;
  float fStack_ac;
  undefined1 auStack_a8 [32];
  void *pvStack_88;
  void *pvStack_84;
  void *pvStack_80;
  float fStack_7c;
  void *pvStack_78;
  void *pvStack_74;
  void *pvStack_70;
  float fStack_6c;
  undefined4 uStack_68;
  undefined4 *puStack_64;
  
  piVar11 = (int *)(auStack_a8 + 0x68);
  auStack_a8._20_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  auStack_a8._24_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  auStack_a8._28_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pvStack_78 = (void *)0x0;
  pvStack_88 = (void *)0x0;
  auStack_a8._16_4_ = (void *)0x0;
  pvStack_84 = (void *)auStack_a8._20_4_;
  pvStack_80 = (void *)auStack_a8._24_4_;
  fStack_7c = (float)auStack_a8._28_4_;
  pvStack_74 = (void *)auStack_a8._20_4_;
  pvStack_70 = (void *)auStack_a8._24_4_;
  fStack_6c = (float)auStack_a8._28_4_;
  if (__this->m_scroller != (UIScroller *)0x0) {
    func_0x00e97d5c(&uStack_68,6);
    (*(code *)*puStack_64)(uStack_68);
    if (__this->m_drawTagLst != (void *)0x0) {
      func_0x00e97d5c(&uStack_68,0x17);
      fVar17 = (float)(*(code *)*puStack_64)(uStack_68);
      if (__this->m_scroller != (UIScroller *)0x0) {
        fStack_130 = 0.0;
        UVar20.m_XMin =
             UnityEngine.Mathf::Clamp
                       ((void *)0x0,fVar17,extraout_var._0_4_,extraout_var._4_4_,
                        (void *)__this->m_scroller->m_ScrollerPos);
        UVar20.m_YMin = (float)extraout_var_00._0_4_;
        UVar20.m_Width = (float)extraout_var_00._4_4_;
        UVar20.m_Height = (float)extraout_var_00._8_4_;
        if (__this->m_scroller != (UIScroller *)0x0) {
          pUVar14 = (UISliderTag *)&__this->m_showRect;
          __this_05.m_XMin = UnityEngine.Rect::get_x(UVar20,pUVar14);
          __this_05.m_YMin = (float)extraout_var_01._0_4_;
          __this_05.m_Width = (float)extraout_var_01._4_4_;
          __this_05.m_Height = (float)extraout_var_01._8_4_;
          __this_06.m_XMin = UnityEngine.Rect::get_width(__this_05,pUVar14);
          __this_06.m_YMin = (float)extraout_var_02._0_4_;
          __this_06.m_Width = (float)extraout_var_02._4_4_;
          __this_06.m_Height = (float)extraout_var_02._8_4_;
          __this_07.m_XMin = UnityEngine.Rect::get_y(__this_06,pUVar14);
          __this_07.m_YMin = (float)extraout_var_03._0_4_;
          __this_07.m_Width = (float)extraout_var_03._4_4_;
          __this_07.m_Height = (float)extraout_var_03._8_4_;
          UnityEngine.Rect::get_height(__this_07,pUVar14);
          unaff_d10 = FloatVectorMult(CONCAT44(extraout_r0_00,extraout_r0_00),0x3f0000003f000000,2,
                                      0x20);
          piVar11 = extraout_r0;
          unaff_r5 = pUVar14;
          unaff_r10 = extraout_r0_00;
          unaff_d8 = CONCAT44(extraout_r0,extraout_r0);
          if (__this->m_tagLst != (void *)0x0) {
            func_0x00e97d5c(&uStack_68,0x14);
            iStack_f0 = (*(code *)*puStack_64)(uStack_68);
            if (0 < iStack_f0) {
              unaff_d10 = FloatVectorAdd(CONCAT44(extraout_r0,extraout_r0),unaff_d10,2);
              uVar34 = 0xbf000000bf000000;
              uVar1 = 0x3f8000003f800000;
              uVar30 = 0x3fc999999999999a;
              piVar11 = (int *)0x0;
              uVar31 = FixedToFP(CONCAT44(iStack_f0,iStack_f0),0,0,0,0x20);
              uStack_100 = unaff_d10;
              pUStack_f4 = pUVar14;
              do {
                unaff_r5 = pUVar14;
                unaff_d8 = uVar1;
                unaff_d11 = uVar30;
                unaff_d12 = uVar31;
                unaff_d15 = uVar34;
                if (__this->m_tagLst == (void *)0x0) goto LAB_0009e9ac;
                func_0x00e97d5c(&uStack_68,0x1f);
                unaff_r10 = (UISliderTag_UITagIcon *)(*(code *)*puStack_64)(uStack_68,piVar11);
                if (unaff_r10 == (UISliderTag_UITagIcon *)0x0) goto LAB_0009e9ac;
                fVar17 = extraout_s0;
                fVar28 = extraout_s1;
                max = extraout_s2;
                UIControl::set_Visible((UIControl *)unaff_r10,true,(void *)0x0);
                pUVar4 = __this->m_scroller;
                if (pUVar4 == (UIScroller *)0x0) goto LAB_0009e9ac;
                fVar29 = pUVar4->m_Spacing;
                fStack_130 = 0.0;
                UnityEngine.Mathf::Clamp
                          ((void *)0x0,fVar17,fVar28,max,(void *)pUVar4->m_ScrollerPos);
                __this_08.m_XMin = (float)__this->m_IconWidth;
                __this_08.m_YMin = (float)extraout_var_04._0_4_;
                __this_08.m_Width = (float)extraout_var_04._4_4_;
                __this_08.m_Height = (float)extraout_var_04._8_4_;
                uVar32 = FixedToFP(CONCAT44(piVar11,piVar11),0,0,0,0x20);
                unaff_d14 = FixedToFP(__this_08._0_8_,0,0,0,0x20);
                uVar32 = FloatVectorMult(uVar32,CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),fVar29),
                                         2,0x20);
                uVar32 = FloatVectorAdd(unaff_d10,uVar32,2);
                uVar32 = FloatVectorSub(uVar32,CONCAT44(extraout_r0_01,extraout_r0_01),2,0x20);
                uVar33 = FloatVectorMult(unaff_d14,0xbf000000bf000000,2,0x20);
                unaff_d9 = FloatVectorAdd(uVar32,uVar33,2);
                UnityEngine.Rect::get_x(__this_08,pUVar14);
                __this_09._8_8_ = FloatVectorAdd(unaff_d14,unaff_d9,2);
                __this_09.m_YMin = extraout_r0_02;
                __this_09.m_XMin = extraout_r0_02;
                if (extraout_r0_02 <= (float)__this_09._8_8_) {
                  unaff_r5 = (UISliderTag *)__this->m_IconWidth;
                  UnityEngine.Rect::get_x(__this_09,pUVar14);
                  if (__this->m_scroller == (UIScroller *)0x0) goto LAB_0009e9ac;
                  auVar18._0_4_ = __this->m_scroller->m_Spacing;
                  auVar18._4_12_ = extraout_var_06;
                  uVar32 = FixedToFP(CONCAT44(unaff_r5,unaff_r5),0,0,0,0x20);
                  uVar33 = FloatVectorMult(uVar31,auVar18._0_8_,2,0x20);
                  __this_11._8_8_ = FloatVectorAdd(unaff_d9,uVar32,2);
                  __this_11._0_8_ = FloatVectorAdd(CONCAT44(extraout_r0_05,extraout_r0_05),uVar33,2)
                  ;
                  piStack_ec = piVar11;
                  if ((float)__this_11._0_8_ < (float)__this_11._8_8_) {
                    unaff_r5 = (UISliderTag *)__this->m_IconWidth;
                    UnityEngine.Rect::get_x(__this_11,pUVar14);
                    unaff_r11 = pUVar14;
                    if (__this->m_scroller == (UIScroller *)0x0) goto LAB_0009e9ac;
                    __this_12.m_XMin = __this->m_scroller->m_Spacing;
                    __this_12.m_YMin = (float)extraout_var_07._0_4_;
                    __this_12.m_Width = (float)extraout_var_07._4_4_;
                    __this_12.m_Height = (float)extraout_var_07._8_4_;
                    uVar32 = FixedToFP(CONCAT44(unaff_r5,unaff_r5),0,0,0,0x20);
                    uVar33 = FloatVectorMult(uVar31,__this_12._0_8_,2,0x20);
                    uVar32 = FloatVectorAdd(unaff_d9,uVar32,2);
                    uVar33 = FloatVectorAdd(CONCAT44(extraout_r0_06,extraout_r0_06),uVar33,2);
                    UnityEngine.Rect::get_x(__this_12,pUVar14);
                    auVar19._0_4_ = __this->m_IconWidth;
                    auVar19._4_12_ = extraout_var_08;
                    uVar33 = FloatVectorSub(uVar32,uVar33,2,0x20);
                    uVar32 = FixedToFP(auVar19._0_8_,0,0,0,0x20);
                    uVar32 = FloatVectorSub(CONCAT44(extraout_r0_07,extraout_r0_07),uVar32,2,0x20);
                    unaff_d9 = FloatVectorAdd(uVar33,uVar32,2);
                  }
                }
                else {
                  piStack_ec = piVar11;
                  UnityEngine.Rect::get_x(__this_09,pUVar14);
                  if (__this->m_scroller == (UIScroller *)0x0) goto LAB_0009e9ac;
                  __this_10.m_XMin = __this->m_scroller->m_Spacing;
                  __this_10.m_YMin = (float)extraout_var_05._0_4_;
                  __this_10.m_Width = (float)extraout_var_05._4_4_;
                  __this_10.m_Height = (float)extraout_var_05._8_4_;
                  unaff_d13 = FloatVectorMult(uVar31,__this_10._0_8_,2,0x20);
                  UnityEngine.Rect::get_x(__this_10,pUVar14);
                  uVar33 = FloatVectorAdd(CONCAT44(extraout_r0_03,extraout_r0_03),unaff_d13,2);
                  uVar32 = FloatVectorSub(CONCAT44(extraout_r0_04,extraout_r0_04),unaff_d9,2,0x20);
                  unaff_d9 = FloatVectorSub(uVar33,uVar32,2,0x20);
                }
                UIControl::get_Rect((UIControl *)auStack_a8,unaff_r10);
                pvStack_78 = (void *)auStack_a8._0_4_;
                pvStack_74 = (void *)auStack_a8._4_4_;
                pvStack_70 = (void *)auStack_a8._8_4_;
                fStack_6c = (float)auStack_a8._12_4_;
                UVar20 = UIControl::get_Rect((UIControl *)(auStack_c8 + 0x10),unaff_r10);
                pvStack_88 = (void *)auStack_c8._16_4_;
                pvStack_84 = pvStack_b4;
                pvStack_80 = pvStack_b0;
                fStack_7c = fStack_ac;
                UnityEngine.Rect::get_x(UVar20,&pvStack_88);
                UVar20 = UIControl::get_Rect((UIControl *)auStack_c8,unaff_r10);
                auStack_a8._16_4_ = auStack_c8._0_4_;
                auStack_a8._20_4_ = auStack_c8._4_4_;
                auStack_a8._24_4_ = auStack_c8._8_4_;
                auStack_a8._28_4_ = auStack_c8._12_4_;
                __this_13.m_XMin = UnityEngine.Rect::get_width(UVar20,auStack_a8 + 0x10);
                __this_13.m_YMin = (float)extraout_var_09._0_4_;
                __this_13.m_Width = (float)extraout_var_09._4_4_;
                __this_13.m_Height = (float)extraout_var_09._8_4_;
                uVar32 = FloatVectorMult(CONCAT44(extraout_r0_09,extraout_r0_09),0x3f0000003f000000,
                                         2,0x20);
                uVar32 = FloatVectorAdd(CONCAT44(extraout_r0_08,extraout_r0_08),uVar32,2);
                uVar32 = FloatVectorSub(unaff_d10,uVar32,2,0x20);
                UnityEngine.Rect::get_width(__this_13,pUVar14);
                auVar21._8_8_ = FloatVectorAbsolute(uVar32,4);
                auVar21._4_4_ = extraout_r0_10;
                auVar21._0_4_ = extraout_r0_10;
                auVar22._4_12_ = auVar21._4_12_;
                auVar22._0_4_ = (float)auVar21._8_8_ / extraout_r0_10;
                unaff_d14 = FloatVectorSub(0x3f8000003f800000,auVar22._0_8_,2,0x20);
                clip_rect.m_YMin = extraout_r0_10;
                clip_rect.m_Width = (float)(int)auVar21._8_8_;
                clip_rect.m_Height = (float)SUB84(auVar21._8_8_,4);
                clip_rect.m_XMin = 0.2;
                if ((float)unaff_d14 < 0.2) {
                  unaff_d14 = CONCAT44((int)((ulonglong)unaff_d14 >> 0x20),0x3e4ccccd);
                }
                unaff_r11 = pUVar14;
                if (0.0 < (float)unaff_d14) {
                  __this_14.m_XMin = (float)__this->m_IconHeight;
                  __this_14.m_YMin = extraout_r0_10;
                  __this_14.m_Width = (float)(int)auVar21._8_8_;
                  __this_14.m_Height = (float)SUB84(auVar21._8_8_,4);
                  uVar32 = FixedToFP(__this_14._0_8_,0,0,0,0x20);
                  uVar32 = FloatVectorMult(unaff_d14,uVar32,2,0x20);
                  UnityEngine.Rect::get_y(__this_14,pUVar14);
                  __this_15.m_XMin = (float)__this->m_IconHeight;
                  __this_15.m_YMin = (float)extraout_var_10._0_4_;
                  __this_15.m_Width = (float)extraout_var_10._4_4_;
                  __this_15.m_Height = (float)extraout_var_10._8_4_;
                  uVar33 = FixedToFP(__this_15._0_8_,0,0,0,0x20);
                  uVar32 = FloatVectorSub(uVar33,uVar32,2,0x20);
                  uVar32 = FloatVectorMult(uVar32,0x3f0000003f000000,2,0x20);
                  __this_16.m_XMin = UnityEngine.Rect::get_width(__this_15,&pvStack_78);
                  __this_16.m_YMin = (float)extraout_var_11._0_4_;
                  __this_16.m_Width = (float)extraout_var_11._4_4_;
                  __this_16.m_Height = (float)extraout_var_11._8_4_;
                  unaff_d13 = FloatVectorAdd(CONCAT44(extraout_r0_11,extraout_r0_11),uVar32,2);
                  __this_17.m_XMin = UnityEngine.Rect::get_height(__this_16,&pvStack_78);
                  __this_17.m_YMin = (float)extraout_var_12._0_4_;
                  __this_17.m_Width = (float)extraout_var_12._4_4_;
                  __this_17.m_Height = (float)extraout_var_12._8_4_;
                  uStack_d4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
                  uStack_d0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
                  fStack_cc = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
                  pvStack_d8 = (void *)0x0;
                  uStack_12c = 0;
                  UnityEngine.Rect::_ctor(__this_17,left,top,width,height,&pvStack_d8);
                  fStack_130 = fStack_cc;
                  UISliderTag.UITagIcon::set_Rect(unaff_r10,__this_17,pvStack_d8);
                  auVar23._4_12_ = __this_17._4_12_;
                  auVar23._0_4_ = __this->m_IconWidth;
                  auVar24._12_4_ = __this_17.m_Height;
                  auVar24._0_8_ = auVar23._0_8_;
                  auVar24._8_4_ = __this->m_IconHeight;
                  piVar11 = (int *)0x0;
                  uVar32 = FixedToFP(auVar24._0_8_,0,0,0,0x20);
                  uVar33 = FixedToFP(auVar24._8_8_,0,0,0,0x20);
                  unaff_r11 = (UISliderTag *)unaff_r10->m_background;
                  uStack_dc = 0;
                  pvStack_e0 = (void *)0x0;
                  auVar25._0_8_ = (UnityEngine_Vector2)FloatVectorMult(unaff_d14,uVar32,2,0x20);
                  auVar25._8_8_ = FloatVectorMult(unaff_d14,uVar33,2,0x20);
                  UnityEngine.Vector2::_ctor
                            (auVar25._0_8_,(float)auVar25._8_8_,
                             (float)((ulonglong)auVar25._8_8_ >> 0x20),&pvStack_e0);
                  unaff_r5 = extraout_r0_12;
                  unaff_d8 = uVar34;
                  unaff_d10 = uVar31;
                  unaff_d11 = uVar1;
                  unaff_d12 = uVar30;
                  unaff_d15 = CONCAT44(extraout_r0_11,extraout_r0_11);
                  if (unaff_r11 == (UISliderTag *)0x0) goto LAB_0009e9ac;
                  UIImage::SetSize((UIImage *)unaff_r11,auVar25._0_8_,pvStack_e0);
                  auVar26._4_12_ = auVar25._4_12_;
                  auVar26._0_4_ = __this->m_tagWidth;
                  auVar27._12_4_ = auVar25._12_4_;
                  auVar27._0_8_ = auVar26._0_8_;
                  auVar27._8_4_ = __this->m_tagHeight;
                  uVar32 = FixedToFP(auVar27._0_8_,0,0,0,0x20);
                  __this_04 = unaff_r10->m_tagIcon;
                  uVar33 = FixedToFP(auVar27._8_8_,0,0,0,0x20);
                  uStack_e4 = 0;
                  pvStack_e8 = (void *)0x0;
                  clip_rect._0_8_ = (UnityEngine_Vector2)FloatVectorMult(unaff_d14,uVar32,2,0x20);
                  clip_rect._8_8_ = FloatVectorMult(unaff_d14,uVar33,2,0x20);
                  UnityEngine.Vector2::_ctor
                            (clip_rect._0_8_,(float)clip_rect._8_8_,
                             (float)((ulonglong)clip_rect._8_8_ >> 0x20),&pvStack_e8);
                  unaff_r5 = (UISliderTag *)0x0;
                  unaff_d15 = uVar34;
                  if (__this_04 == (UIImage *)0x0) goto LAB_0009e9ac;
                  UIImage::SetSize(__this_04,clip_rect._0_8_,pvStack_e8);
                  pUVar14 = pUStack_f4;
                  unaff_d10 = uStack_100;
                }
                fStack_130 = (__this->m_showRect).m_Height;
                UISliderTag.UITagIcon::SetClip
                          (unaff_r10,clip_rect,(void *)(__this->m_showRect).m_XMin);
                unaff_r10->m_size = (float)unaff_d14;
                Sort(__this,unaff_r10,method_00);
                piVar11 = (int *)((int)piStack_ec + 1);
              } while ((int)piVar11 < iStack_f0);
            }
            return;
          }
        }
      }
    }
  }
LAB_0009e9ac:
  func_0x00e899f0();
  iVar5 = *piVar11;
  aiStack_138[0] = piVar11[4];
  pUVar7 = (UISliderTag *)(piVar11 + 5);
  pUVar14 = (UISliderTag *)(piVar11[3] + -0x4c);
  aiStack_138[1] = 0x9e9b1;
  uStack_158 = unaff_d8;
  pUStack_150 = __this;
  pUStack_14c = unaff_r10;
  pUStack_148 = unaff_r11;
  pUStack_144 = pUVar7;
  pUStack_140 = unaff_r5;
  pUStack_13c = pUVar14;
  if (*(int *)(iVar5 + 0x68) != 0) {
    func_0x00e97d5c(&uStack_160,0x14,*(int *)(iVar5 + 0x68),piVar11[2]);
    iVar6 = (*(code *)*puStack_15c)(uStack_160);
    if (iVar6 == 0) {
      if (*(int *)(iVar5 + 0x68) != 0) {
        func_0x00e97d5c(&uStack_160,0x16);
        (*(code *)*puStack_15c)(uStack_160,in_stack_00000134);
        return;
      }
    }
    else {
      iVar6 = extraout_r2;
      if (in_stack_00000134 != 0) {
        iVar6 = *(int *)(iVar5 + 0x68);
      }
      if (in_stack_00000134 != 0 && iVar6 != 0) {
        fVar17 = *(float *)(in_stack_00000134 + 0x44);
        unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),fVar17);
        func_0x00e97d5c(&uStack_160,0x14);
        pUVar7 = (UISliderTag *)(*(code *)*puStack_15c)(uStack_160);
        if (*(int *)(iVar5 + 0x68) != 0) {
          func_0x00e97d5c(&uStack_160,0x1f);
          iVar8 = (*(code *)*puStack_15c)(uStack_160,0);
          iVar6 = extraout_r2_00;
          if (iVar8 != 0) {
            iVar6 = *(int *)(iVar5 + 0x68);
          }
          if (iVar8 != 0 && iVar6 != 0) {
            if (fVar17 <= *(float *)(iVar8 + 0x44)) {
              func_0x00e97d5c(&uStack_160,0x1d);
              pUVar7 = (UISliderTag *)0x0;
              pcVar15 = (code *)*puStack_15c;
              goto LAB_0009eb1e;
            }
            __this = (UISliderTag *)((int)&pUVar7[-1].m_drawTagLst + 3);
            func_0x00e97d5c(&uStack_160,0x1f);
            iVar6 = (*(code *)*puStack_15c)(uStack_160,__this);
            if (iVar6 != 0) {
              if (*(float *)(iVar6 + 0x44) <= fVar17) {
                if (*(int *)(iVar5 + 0x68) != 0) {
                  func_0x00e97d5c(&uStack_160,0x1d);
                  pcVar15 = (code *)*puStack_15c;
                  goto LAB_0009eb1e;
                }
              }
              else {
                if ((int)__this < 2) {
                  pUVar7 = (UISliderTag *)0x0;
                }
                else {
                  unaff_r5 = (UISliderTag *)0x0;
                  pUVar14 = __this;
                  do {
                    if (*(int *)(iVar5 + 0x68) == 0) goto LAB_0009eb30;
                    pUVar7 = (UISliderTag *)((int)__this / 2);
                    func_0x00e97d5c(&uStack_160,0x1f);
                    iVar6 = (*(code *)*puStack_15c)(uStack_160,pUVar7);
                    if (iVar6 == 0) goto LAB_0009eb30;
                    if (fVar17 == *(float *)(iVar6 + 0x44)) break;
                    if (NAN(fVar17) || NAN(*(float *)(iVar6 + 0x44))) {
                      pUVar14 = pUVar7;
                    }
                    else {
                      unaff_r5 = pUVar7;
                    }
                    pUVar7 = unaff_r5;
                    __this = (UISliderTag *)((int)&pUVar14->klass + (int)&pUVar7->klass);
                    unaff_r5 = pUVar7;
                  } while (1 < (int)pUVar14 - (int)pUVar7);
                }
                if (*(int *)(iVar5 + 0x68) != 0) {
                  func_0x00e97d5c(&uStack_160,0x1d);
                  pUVar7 = (UISliderTag *)((int)&pUVar7->klass + 1);
                  pcVar15 = (code *)*puStack_15c;
LAB_0009eb1e:
                  (*pcVar15)(uStack_160,pUVar7,in_stack_00000134);
                  return;
                }
              }
            }
          }
        }
      }
    }
  }
LAB_0009eb30:
  uVar34 = func_0x00e899f0();
  uStack_228 = (undefined4)((ulonglong)uVar34 >> 0x20);
  iVar6 = (int)uVar34;
  uStack_164 = 0x9eb35;
  puStack_1cc = (undefined1 *)&uStack_230;
  uVar12 = 0x141c7fc;
  uVar16 = (uint)bRam0141c7fc;
  puStack_1dc = PTR____gxx_personality_sj0_0127c070;
  puStack_1d8 = &UNK_01258568;
  puStack_1d0 = &UNK_0009ec9d;
  ppiStack_1d4 = &piStack_168;
  uStack_1c0 = unaff_d8;
  uStack_1b8 = unaff_d9;
  uStack_1b0 = unaff_d10;
  uStack_1a8 = unaff_d11;
  uStack_1a0 = unaff_d12;
  uStack_198 = unaff_d13;
  uStack_190 = unaff_d14;
  uStack_188 = unaff_d15;
  pUStack_180 = __this;
  iStack_178 = iVar5;
  pUStack_174 = pUVar7;
  pUStack_170 = unaff_r5;
  pUStack_16c = pUVar14;
  piStack_168 = aiStack_138;
  func_0x00e0bfbc(auStack_1f4);
  if (uVar16 == 0) {
    uVar16 = 0xffffffff;
    uStack_1f0 = 0xffffffff;
    uVar9 = func_0x00e8e7f8(0x487);
    *(undefined4 *)PTR_DAT_0127d208 = uVar9;
    uStack_1f0 = 0xffffffff;
    uVar9 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar9;
    uStack_1f0 = 0xffffffff;
    uVar9 = func_0x00e8e864(0x8000029e);
    *(undefined4 *)PTR_DAT_0127d2dc = uVar9;
    uStack_1f0 = 0xffffffff;
    uVar9 = func_0x00e8e864(0x8000029f);
    *(undefined4 *)PTR_DAT_0127d1bc = uVar9;
    uStack_1f0 = 0xffffffff;
    uVar9 = func_0x00e8e864(0x800002a0);
    *(undefined4 *)PTR_DAT_0127d170 = uVar9;
    bRam0141c7fc = 1;
  }
  uStack_208 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_204 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_200 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_20c = 0;
  if (*(void **)(iVar6 + 100) == (void *)0x0) {
    uStack_1f0 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    uStack_1f0 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_20c,*(void **)(iVar6 + 100));
    puStack_220 = (undefined4 *)PTR_DAT_0127d170;
    puStack_224 = (undefined4 *)PTR_DAT_0127d1bc;
    while( true ) {
      uStack_1f0 = 3;
      bVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_20c,(void *)*puStack_220);
      if (!bVar3) break;
      uStack_1f0 = 4;
      __this_00 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                            (&uStack_20c,(void *)*puStack_224);
      if (__this_00 == (UnityEngine_GUILayoutEntry *)0x0) {
        uStack_1f0 = 1;
        __this_00 = (UnityEngine_GUILayoutEntry *)func_0x00e899f0();
      }
      uStack_1f0 = 2;
      UIControl::set_Enable((UIControl *)__this_00,SUB41(uStack_228,0),(void *)0x0);
    }
    __this = (UISliderTag *)0x0;
    uVar12 = 1;
    uVar16 = 0xffffffff;
    uStack_21c = uStack_20c;
    uStack_218 = uStack_208;
    uStack_214 = uStack_204;
    uStack_210 = uStack_200;
    uStack_1f0 = 0xffffffff;
    iVar8 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d208);
    if (iVar8 != 0) {
      uStack_1f0 = 0xffffffff;
      func_0x00e97d9c(&uStack_1fc,0,*(undefined4 *)PTR_DAT_0127c314);
      uStack_1f0 = 0xffffffff;
      (*(code *)*puStack_1f8)(uStack_1fc);
      func_0x00e0bfa4(auStack_1f4);
      return;
    }
  }
  uStack_1f0 = uVar16;
  func_0x00e899f0();
  uStack_1f0 = 0xffffffff;
  func_0x00085808(__this);
  uStack_1f0 = 0xffffffff;
  __this_01 = (UIPanelX *)func_0x00e0bfa0();
  iVar8 = extraout_r3 << 4;
  iStack_23c = extraout_r2_01 << 4;
  uStack_234 = 0x9ed6f;
  pUStack_250 = __this;
  iStack_248 = iVar5;
  iStack_244 = iVar6;
  uStack_240 = uVar12;
  ppiStack_238 = &piStack_168;
  if (__this_01[1].klass != (void *)0x0) {
    func_0x00e97d5c(&uStack_258,8);
    (*(code *)*puStack_254)(uStack_258,in_stack_000001b8,extraout_r2_01,iVar8);
    touch.deltaPosition.y = (float)uStack_22c;
    touch.deltaPosition.x = (float)uStack_230;
    touch.deltaTime = (float)uStack_228;
    touch.tapCount = (int)puStack_224;
    touch.phase = (int)puStack_220;
    touch.position.x = (float)extraout_r2_01;
    touch.fingerId = in_stack_000001b8;
    touch.position.y = (float)iVar8;
    UIPanelX::HandleInput(__this_01,touch,puStack_254);
    return;
  }
  uVar34 = func_0x00e899f0();
  pUVar4 = (UIScroller *)((ulonglong)uVar34 >> 0x20);
  pUVar14 = (UISliderTag *)uVar34;
  uStackY_274 = 0x9edeb;
  uStackY_29c = unaff_d8;
  uStackY_294 = unaff_d10;
  iStackY_28c = iVar8;
  pUStackY_284 = __this_01;
  uStackY_280 = uVar12;
  pppiStackY_278 = &ppiStack_238;
  if (cRam0141c800 == '\0') {
    uVar12 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar12;
    cRam0141c800 = '\x01';
  }
  iVar5 = extraout_r2_02;
  if (pUVar4 == pUVar14->m_scroller) {
    if (extraout_r2_02 != 3) {
      return;
    }
    if (pUVar14->m_tagLst != (void *)0x0) {
      func_0x00e97d5c(&uStackY_2a4,0x14);
      uVar12 = (*(code *)*puStackY_2a0)(uStackY_2a4);
      uVar34 = FixedToFP(CONCAT44(uVar12,uVar12),0,0,0,0x20);
      iVar5 = func_0x00e0bf50(extraout_r3_00,(int)uVar34);
      if (pUVar14->m_Parent != (void *)0x0) {
        func_0x00e97d9c(&uStackY_2a4,1,*(undefined4 *)PTR_DAT_0127d394);
        puStackY_2a8 = puStackY_2a0;
        (*(code *)*puStackY_2a0)(uStackY_2a4,pUVar14,1,iVar5);
        SetAllEnable(pUVar14,false,method_01);
        uVar34 = FPToFixed(CONCAT44(iVar5,iVar5),0,0,3,0x20);
        SetEnable(pUVar14,(int)uVar34,true,method_02);
        return;
      }
    }
  }
  else if (pUVar4 != (UIScroller *)0x0) {
    pvVar13 = pUVar14->m_Parent;
    pUVar4 = (UIScroller *)UIControl::get_Id((UIControl *)pUVar4,(void *)0x0);
    iVar5 = 0;
    if (pvVar13 != (void *)0x0) {
      func_0x00e97d9c(&uStackY_2a4,1,*(undefined4 *)PTR_DAT_0127d394,pvVar13);
      uVar34 = FixedToFP(CONCAT44(pUVar4,pUVar4),0,0,0,0x20);
      puStackY_2a8 = puStackY_2a0;
      (*(code *)*puStackY_2a0)(uStackY_2a4,pUVar14,0,(int)uVar34);
      return;
    }
  }
  __this_02 = (UIClickButton *)func_0x00e899f0();
  uStackY_2b0 = 0x9ef21;
  uStackY_2c0 = 0x141c800;
  iStackY_2bc = iVar5;
  pUStackY_2b8 = pUVar4;
  ppppiStackY_2b4 = &pppiStackY_278;
  if (cRam0141c804 == '\0') {
    uVar12 = func_0x00e8e7f8(0x148);
    *(undefined4 *)PTR_DAT_0127d224 = uVar12;
    uVar12 = func_0x00e8e7f8(0x38b);
    *(undefined4 *)PTR_DAT_0127d3c8 = uVar12;
    cRam0141c804 = '\x01';
  }
  __this_03 = (FrUIText *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d224);
  FrUIText::_ctor(__this_03,(void *)0x0);
  __this_02[1].klass = __this_03;
  puVar2 = PTR_DAT_0127d3c8;
  iVar5 = *(int *)PTR_DAT_0127d3c8;
  if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar5 = *(int *)puVar2;
  }
  puVar10 = *(undefined4 **)(iVar5 + 0x50);
  pvVar13 = (void *)puVar10[1];
  iVar5 = puVar10[2];
  fVar17 = (float)puVar10[3];
  __this_02[1].monitor = (void *)*puVar10;
  __this_02[1].m_Parent = pvVar13;
  __this_02[1].m_Id = iVar5;
  __this_02[1].m_Rect.m_XMin = fVar17;
  iVar5 = *(int *)(*(int *)puVar2 + 0x50);
  fVar17 = *(float *)(iVar5 + 0x14);
  fVar28 = *(float *)(iVar5 + 0x18);
  uVar12 = *(undefined4 *)(iVar5 + 0x1c);
  __this_02[1].m_Rect.m_YMin = *(float *)(iVar5 + 0x10);
  __this_02[1].m_Rect.m_Width = fVar17;
  __this_02[1].m_Rect.m_Height = fVar28;
  __this_02[1].m_Visible = (bool)(char)uVar12;
  __this_02[1].m_Enable = (bool)(char)((uint)uVar12 >> 8);
  __this_02[1].m_Clip = (bool)(char)((uint)uVar12 >> 0x10);
  __this_02[1].field_0x23 = (char)((uint)uVar12 >> 0x18);
  UnityEngine.Vector2::get_zero(&fStackY_2c8,(void *)0x0);
  __this_02[1].m_ClipRect.m_XMin = fStackY_2c8;
  __this_02[1].m_ClipRect.m_YMin = fStackY_2c4;
  UIClickButton::_ctor(__this_02,(void *)0x0);
  return;
}



// bool UISliderTag__Sort (UISliderTag_o* __this, UISliderTag_UITagIcon_o* icon, const MethodInfo* method);
// RVA 0x9a9bc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UISliderTag::Sort(UISliderTag *__this,UISliderTag_UITagIcon *icon,void *method)

{
  UITouchInner touch;
  float fVar1;
  undefined *puVar2;
  bool bVar3;
  undefined1 uVar4;
  undefined1 extraout_r0;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  UnityEngine_GUILayoutEntry *__this_00;
  UIPanelX *__this_01;
  UISliderTag *__this_02;
  UIScroller *pUVar10;
  UIScroller *__this_03;
  UIScroller *extraout_r0_00;
  UIClickButton *__this_04;
  FrUIText *__this_05;
  undefined4 *puVar11;
  void *extraout_r2;
  void *pvVar12;
  void *extraout_r2_00;
  int extraout_r2_01;
  int extraout_r2_02;
  void *method_00;
  int extraout_r3;
  undefined4 extraout_r3_00;
  void *method_01;
  undefined4 uVar13;
  code *pcVar14;
  uint uVar15;
  int unaff_r8;
  float fVar16;
  undefined8 unaff_d8;
  undefined8 uVar17;
  undefined4 in_stack_000002e8;
  float fStackY_198;
  float fStackY_194;
  undefined4 uStackY_190;
  int iStackY_18c;
  UIScroller *pUStackY_188;
  int ****ppppiStackY_184;
  undefined4 uStackY_180;
  undefined4 *puStackY_178;
  undefined4 uStackY_174;
  undefined4 *puStackY_170;
  undefined8 uStackY_16c;
  int ***pppiStackY_148;
  undefined4 uStackY_144;
  undefined4 uStack_128;
  undefined4 *puStack_124;
  int iStack_120;
  UISliderTag_UITagIcon *pUStack_11c;
  UISliderTag *pUStack_118;
  int iStack_114;
  undefined4 uStack_110;
  int iStack_10c;
  int **ppiStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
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
  int **ppiStack_a4;
  undefined *puStack_a0;
  undefined1 *puStack_9c;
  undefined8 uStack_90;
  int *piStack_38;
  undefined4 uStack_34;
  int iStack_30;
  undefined4 *puStack_2c;
  
  if (__this->m_drawTagLst != (void *)0x0) {
    func_0x00e97d5c(&iStack_30,0x14);
    iVar5 = (*(code *)*puStack_2c)(iStack_30);
    if (iVar5 == 0) {
      if (__this->m_drawTagLst != (void *)0x0) {
        func_0x00e97d5c(&iStack_30,0x16);
        (*(code *)*puStack_2c)(iStack_30,icon);
        return true;
      }
    }
    else {
      pvVar12 = extraout_r2;
      if (icon != (UISliderTag_UITagIcon *)0x0) {
        pvVar12 = __this->m_drawTagLst;
      }
      if (icon != (UISliderTag_UITagIcon *)0x0 && pvVar12 != (void *)0x0) {
        fVar16 = icon->m_size;
        unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),fVar16);
        func_0x00e97d5c(&iStack_30,0x14);
        iVar5 = (*(code *)*puStack_2c)(iStack_30);
        if (__this->m_drawTagLst != (void *)0x0) {
          func_0x00e97d5c(&iStack_30,0x1f);
          iVar6 = (*(code *)*puStack_2c)(iStack_30,0);
          pvVar12 = extraout_r2_00;
          if (iVar6 != 0) {
            pvVar12 = __this->m_drawTagLst;
          }
          if (iVar6 != 0 && pvVar12 != (void *)0x0) {
            if (fVar16 <= *(float *)(iVar6 + 0x44)) {
              func_0x00e97d5c(&iStack_30,0x1d);
              iVar5 = 0;
              pcVar14 = (code *)*puStack_2c;
              goto LAB_0009eb1e;
            }
            iVar6 = iVar5 + -1;
            func_0x00e97d5c(&iStack_30,0x1f);
            iVar7 = (*(code *)*puStack_2c)(iStack_30,iVar6);
            unaff_r8 = iVar6;
            if (iVar7 != 0) {
              if (*(float *)(iVar7 + 0x44) <= fVar16) {
                if (__this->m_drawTagLst != (void *)0x0) {
                  func_0x00e97d5c(&iStack_30,0x1d);
                  pcVar14 = (code *)*puStack_2c;
                  goto LAB_0009eb1e;
                }
              }
              else {
                if (iVar6 < 2) {
                  iVar5 = 0;
                }
                else {
                  iVar7 = 0;
                  do {
                    if (__this->m_drawTagLst == (void *)0x0) goto LAB_0009eb30;
                    iVar5 = unaff_r8 / 2;
                    func_0x00e97d5c(&iStack_30,0x1f);
                    iVar8 = (*(code *)*puStack_2c)(iStack_30,iVar5);
                    if (iVar8 == 0) goto LAB_0009eb30;
                    if (fVar16 == *(float *)(iVar8 + 0x44)) break;
                    if (NAN(fVar16) || NAN(*(float *)(iVar8 + 0x44))) {
                      iVar6 = iVar5;
                    }
                    else {
                      iVar7 = iVar5;
                    }
                    iVar5 = iVar7;
                    unaff_r8 = iVar5 + iVar6;
                    iVar7 = iVar5;
                  } while (1 < iVar6 - iVar5);
                }
                if (__this->m_drawTagLst != (void *)0x0) {
                  func_0x00e97d5c(&iStack_30,0x1d);
                  iVar5 = iVar5 + 1;
                  pcVar14 = (code *)*puStack_2c;
LAB_0009eb1e:
                  (*pcVar14)(iStack_30,iVar5,icon);
                  return true;
                }
              }
            }
          }
        }
      }
    }
  }
LAB_0009eb30:
  uVar17 = func_0x00e899f0();
  uStack_f8 = (undefined4)((ulonglong)uVar17 >> 0x20);
  iVar5 = (int)uVar17;
  uStack_34 = 0x9eb35;
  puStack_9c = (undefined1 *)&uStack_100;
  uVar13 = 0x141c7fc;
  uVar15 = (uint)bRam0141c7fc;
  puStack_ac = PTR____gxx_personality_sj0_0127c070;
  puStack_a8 = &UNK_01258568;
  puStack_a0 = &UNK_0009ec9d;
  ppiStack_a4 = &piStack_38;
  uStack_90 = unaff_d8;
  piStack_38 = (int *)((int)register0x00000054 + -8);
  func_0x00e0bfbc(auStack_c4);
  if (uVar15 == 0) {
    uVar15 = 0xffffffff;
    uStack_c0 = 0xffffffff;
    uVar9 = func_0x00e8e7f8(0x487);
    *(undefined4 *)PTR_DAT_0127d208 = uVar9;
    uStack_c0 = 0xffffffff;
    uVar9 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar9;
    uStack_c0 = 0xffffffff;
    uVar9 = func_0x00e8e864(0x8000029e);
    *(undefined4 *)PTR_DAT_0127d2dc = uVar9;
    uStack_c0 = 0xffffffff;
    uVar9 = func_0x00e8e864(0x8000029f);
    *(undefined4 *)PTR_DAT_0127d1bc = uVar9;
    uStack_c0 = 0xffffffff;
    uVar9 = func_0x00e8e864(0x800002a0);
    *(undefined4 *)PTR_DAT_0127d170 = uVar9;
    bRam0141c7fc = 1;
  }
  uStack_d8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_d4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_d0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_dc = 0;
  if (*(void **)(iVar5 + 100) == (void *)0x0) {
    uStack_c0 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    uStack_c0 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_dc,*(void **)(iVar5 + 100));
    puStack_f0 = (undefined4 *)PTR_DAT_0127d170;
    puStack_f4 = (undefined4 *)PTR_DAT_0127d1bc;
    while( true ) {
      uStack_c0 = 3;
      bVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_dc,(void *)*puStack_f0);
      if (!bVar3) break;
      uStack_c0 = 4;
      __this_00 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                            (&uStack_dc,(void *)*puStack_f4);
      if (__this_00 == (UnityEngine_GUILayoutEntry *)0x0) {
        uStack_c0 = 1;
        __this_00 = (UnityEngine_GUILayoutEntry *)func_0x00e899f0();
      }
      uStack_c0 = 2;
      UIControl::set_Enable((UIControl *)__this_00,SUB41(uStack_f8,0),(void *)0x0);
    }
    unaff_r8 = 0;
    uVar13 = 1;
    uVar15 = 0xffffffff;
    uStack_ec = uStack_dc;
    uStack_e8 = uStack_d8;
    uStack_e4 = uStack_d4;
    uStack_e0 = uStack_d0;
    uStack_c0 = 0xffffffff;
    iVar6 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d208);
    if (iVar6 != 0) {
      uStack_c0 = 0xffffffff;
      func_0x00e97d9c(&uStack_cc,0,*(undefined4 *)PTR_DAT_0127c314);
      uStack_c0 = 0xffffffff;
      (*(code *)*puStack_c8)(uStack_cc);
      uVar4 = func_0x00e0bfa4(auStack_c4);
      return (bool)uVar4;
    }
  }
  uStack_c0 = uVar15;
  func_0x00e899f0();
  uStack_c0 = 0xffffffff;
  func_0x00085808(unaff_r8);
  uStack_c0 = 0xffffffff;
  __this_01 = (UIPanelX *)func_0x00e0bfa0();
  iStack_10c = extraout_r2_01 << 4;
  uStack_104 = 0x9ed6f;
  iStack_120 = unaff_r8;
  pUStack_11c = icon;
  pUStack_118 = __this;
  iStack_114 = iVar5;
  uStack_110 = uVar13;
  ppiStack_108 = &piStack_38;
  if (__this_01[1].klass != (void *)0x0) {
    func_0x00e97d5c(&uStack_128,8);
    (*(code *)*puStack_124)(uStack_128,in_stack_000002e8,extraout_r2_01,extraout_r3 << 4);
    touch.deltaPosition.y = (float)uStack_fc;
    touch.deltaPosition.x = (float)uStack_100;
    touch.deltaTime = (float)uStack_f8;
    touch.tapCount = (int)puStack_f4;
    touch.phase = (int)puStack_f0;
    touch.position.x = (float)extraout_r2_01;
    touch.fingerId = in_stack_000002e8;
    touch.position.y = (float)(extraout_r3 << 4);
    bVar3 = UIPanelX::HandleInput(__this_01,touch,puStack_124);
    return bVar3;
  }
  uVar17 = func_0x00e899f0();
  __this_03 = (UIScroller *)((ulonglong)uVar17 >> 0x20);
  __this_02 = (UISliderTag *)uVar17;
  uStackY_144 = 0x9edeb;
  uStackY_16c = unaff_d8;
  pppiStackY_148 = &ppiStack_108;
  if (cRam0141c800 == '\0') {
    uVar13 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar13;
    cRam0141c800 = '\x01';
  }
  pUVar10 = __this_02->m_scroller;
  iVar5 = extraout_r2_02;
  if (__this_03 == pUVar10) {
    if (extraout_r2_02 != 3) {
LAB_0009ef0c:
      return SUB41(pUVar10,0);
    }
    if (__this_02->m_tagLst != (void *)0x0) {
      func_0x00e97d5c(&uStackY_174,0x14);
      uVar13 = (*(code *)*puStackY_170)(uStackY_174);
      uVar17 = FixedToFP(CONCAT44(uVar13,uVar13),0,0,0,0x20);
      iVar5 = func_0x00e0bf50(extraout_r3_00,(int)uVar17);
      if (__this_02->m_Parent != (void *)0x0) {
        uVar13 = func_0x00e97d9c(&uStackY_174,1,*(undefined4 *)PTR_DAT_0127d394);
        puStackY_178 = puStackY_170;
        (*(code *)*puStackY_170)(uVar13,uStackY_174,__this_02,1,iVar5);
        SetAllEnable(__this_02,false,method_00);
        uVar17 = FPToFixed(CONCAT44(iVar5,iVar5),0,0,3,0x20);
        SetEnable(__this_02,(int)uVar17,true,method_01);
        pUVar10 = extraout_r0_00;
        goto LAB_0009ef0c;
      }
    }
  }
  else if (__this_03 != (UIScroller *)0x0) {
    pvVar12 = __this_02->m_Parent;
    __this_03 = (UIScroller *)UIControl::get_Id((UIControl *)__this_03,(void *)0x0);
    iVar5 = 0;
    if (pvVar12 != (void *)0x0) {
      func_0x00e97d9c(&uStackY_174,1,*(undefined4 *)PTR_DAT_0127d394,pvVar12);
      uVar17 = FixedToFP(CONCAT44(__this_03,__this_03),0,0,0,0x20);
      puStackY_178 = puStackY_170;
      pUVar10 = (UIScroller *)
                (*(code *)*puStackY_170)((int)uVar17,uStackY_174,__this_02,0,(int)uVar17);
      goto LAB_0009ef0c;
    }
  }
  __this_04 = (UIClickButton *)func_0x00e899f0();
  uStackY_180 = 0x9ef21;
  uStackY_190 = 0x141c800;
  iStackY_18c = iVar5;
  pUStackY_188 = __this_03;
  ppppiStackY_184 = &pppiStackY_148;
  if (cRam0141c804 == '\0') {
    uVar13 = func_0x00e8e7f8(0x148);
    *(undefined4 *)PTR_DAT_0127d224 = uVar13;
    uVar13 = func_0x00e8e7f8(0x38b);
    *(undefined4 *)PTR_DAT_0127d3c8 = uVar13;
    cRam0141c804 = '\x01';
  }
  __this_05 = (FrUIText *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d224);
  FrUIText::_ctor(__this_05,(void *)0x0);
  __this_04[1].klass = __this_05;
  puVar2 = PTR_DAT_0127d3c8;
  iVar5 = *(int *)PTR_DAT_0127d3c8;
  if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar5 = *(int *)puVar2;
  }
  puVar11 = *(undefined4 **)(iVar5 + 0x50);
  pvVar12 = (void *)puVar11[1];
  iVar5 = puVar11[2];
  fVar16 = (float)puVar11[3];
  __this_04[1].monitor = (void *)*puVar11;
  __this_04[1].m_Parent = pvVar12;
  __this_04[1].m_Id = iVar5;
  __this_04[1].m_Rect.m_XMin = fVar16;
  iVar5 = *(int *)(*(int *)puVar2 + 0x50);
  fVar16 = *(float *)(iVar5 + 0x14);
  fVar1 = *(float *)(iVar5 + 0x18);
  uVar13 = *(undefined4 *)(iVar5 + 0x1c);
  __this_04[1].m_Rect.m_YMin = *(float *)(iVar5 + 0x10);
  __this_04[1].m_Rect.m_Width = fVar16;
  __this_04[1].m_Rect.m_Height = fVar1;
  __this_04[1].m_Visible = (bool)(char)uVar13;
  __this_04[1].m_Enable = (bool)(char)((uint)uVar13 >> 8);
  __this_04[1].m_Clip = (bool)(char)((uint)uVar13 >> 0x10);
  __this_04[1].field_0x23 = (char)((uint)uVar13 >> 0x18);
  UnityEngine.Vector2::get_zero(&fStackY_198,(void *)0x0);
  __this_04[1].m_ClipRect.m_XMin = fStackY_198;
  __this_04[1].m_ClipRect.m_YMin = fStackY_194;
  UIClickButton::_ctor(__this_04,(void *)0x0);
  return (bool)extraout_r0;
}



// void UISliderTag__SetAllEnable (UISliderTag_o* __this, bool enable, const MethodInfo* method);
// RVA 0x9ab34

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderTag::SetAllEnable(UISliderTag *__this,bool enable,void *method)

{
  undefined1 *puVar1;
  UITouchInner touch;
  float fVar2;
  float fVar3;
  undefined *puVar4;
  bool bVar5;
  undefined4 uVar6;
  UnityEngine_GUILayoutEntry *__this_00;
  int iVar7;
  UIPanelX *__this_01;
  UISliderTag *__this_02;
  UIScroller *__this_03;
  UIClickButton *__this_04;
  FrUIText *__this_05;
  undefined4 *puVar8;
  undefined4 extraout_r2;
  int extraout_r2_00;
  void *method_00;
  int extraout_r3;
  undefined4 extraout_r3_00;
  void *method_01;
  void *pvVar9;
  uint uVar10;
  undefined4 unaff_r8;
  undefined8 uVar11;
  undefined4 in_stack_00000318;
  float fStackY_168;
  float fStackY_164;
  undefined4 uStackY_160;
  int iStackY_15c;
  UIScroller *pUStackY_158;
  undefined1 ***pppuStackY_154;
  undefined4 uStackY_150;
  undefined4 *puStackY_148;
  undefined4 uStackY_144;
  undefined4 *puStackY_140;
  undefined1 **ppuStackY_118;
  undefined4 uStackY_114;
  undefined4 uStack_f8;
  undefined4 *puStack_f4;
  undefined4 uStack_f0;
  undefined1 *puStack_d8;
  undefined4 uStack_d4;
  int iStack_d0;
  undefined4 uStack_cc;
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
  int *piStack_6c;
  undefined1 auStack_68 [8];
  
  uStack_c8 = (uint)enable;
  puVar1 = auStack_68 + 0x60;
  piStack_6c = &iStack_d0;
  uVar10 = (uint)bRam0141c7fc;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_01258568;
  puStack_70 = &UNK_0009ec9d;
  puStack_74 = puVar1;
  func_0x00e0bfbc(auStack_94);
  if (uVar10 == 0) {
    uVar10 = 0xffffffff;
    uStack_90 = 0xffffffff;
    uVar6 = func_0x00e8e7f8(0x487);
    *(undefined4 *)PTR_DAT_0127d208 = uVar6;
    uStack_90 = 0xffffffff;
    uVar6 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar6;
    uStack_90 = 0xffffffff;
    uVar6 = func_0x00e8e864(0x8000029e);
    *(undefined4 *)PTR_DAT_0127d2dc = uVar6;
    uStack_90 = 0xffffffff;
    uVar6 = func_0x00e8e864(0x8000029f);
    *(undefined4 *)PTR_DAT_0127d1bc = uVar6;
    uStack_90 = 0xffffffff;
    uVar6 = func_0x00e8e864(0x800002a0);
    *(undefined4 *)PTR_DAT_0127d170 = uVar6;
    bRam0141c7fc = 1;
  }
  uStack_a8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_a4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_a0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_ac = 0;
  if (__this->m_tagLst == (void *)0x0) {
    uStack_90 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    uStack_90 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_ac,__this->m_tagLst);
    puStack_c0 = (undefined4 *)PTR_DAT_0127d170;
    puStack_c4 = (undefined4 *)PTR_DAT_0127d1bc;
    while( true ) {
      uStack_90 = 3;
      bVar5 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_ac,(void *)*puStack_c0);
      if (!bVar5) break;
      uStack_90 = 4;
      __this_00 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                            (&uStack_ac,(void *)*puStack_c4);
      if (__this_00 == (UnityEngine_GUILayoutEntry *)0x0) {
        uStack_90 = 1;
        __this_00 = (UnityEngine_GUILayoutEntry *)func_0x00e899f0();
      }
      uStack_90 = 2;
      UIControl::set_Enable((UIControl *)__this_00,SUB41(uStack_c8,0),(void *)0x0);
    }
    unaff_r8 = 0;
    uVar10 = 0xffffffff;
    uStack_bc = uStack_ac;
    uStack_b8 = uStack_a8;
    uStack_b4 = uStack_a4;
    uStack_b0 = uStack_a0;
    uStack_90 = 0xffffffff;
    iVar7 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d208);
    if (iVar7 != 0) {
      uStack_90 = 0xffffffff;
      func_0x00e97d9c(&uStack_9c,0,*(undefined4 *)PTR_DAT_0127c314);
      uStack_90 = 0xffffffff;
      (*(code *)*puStack_98)(uStack_9c);
      func_0x00e0bfa4(auStack_94);
      return;
    }
  }
  uStack_90 = uVar10;
  func_0x00e899f0();
  uStack_90 = 0xffffffff;
  func_0x00085808(unaff_r8);
  uStack_90 = 0xffffffff;
  __this_01 = (UIPanelX *)func_0x00e0bfa0();
  uStack_d4 = 0x9ed6f;
  uStack_f0 = unaff_r8;
  puStack_d8 = puVar1;
  if (__this_01[1].klass != (void *)0x0) {
    func_0x00e97d5c(&uStack_f8,8);
    (*(code *)*puStack_f4)(uStack_f8,in_stack_00000318,extraout_r2,extraout_r3 << 4);
    touch.deltaPosition.y = (float)uStack_cc;
    touch.deltaPosition.x = (float)iStack_d0;
    touch.deltaTime = (float)uStack_c8;
    touch.tapCount = (int)puStack_c4;
    touch.phase = (int)puStack_c0;
    touch.position.x = (float)extraout_r2;
    touch.fingerId = in_stack_00000318;
    touch.position.y = (float)(extraout_r3 << 4);
    UIPanelX::HandleInput(__this_01,touch,puStack_f4);
    return;
  }
  uVar11 = func_0x00e899f0();
  __this_03 = (UIScroller *)((ulonglong)uVar11 >> 0x20);
  __this_02 = (UISliderTag *)uVar11;
  uStackY_114 = 0x9edeb;
  ppuStackY_118 = &puStack_d8;
  if (cRam0141c800 == '\0') {
    uVar6 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar6;
    cRam0141c800 = '\x01';
  }
  iVar7 = extraout_r2_00;
  if (__this_03 == __this_02->m_scroller) {
    if (extraout_r2_00 != 3) {
      return;
    }
    if (__this_02->m_tagLst != (void *)0x0) {
      func_0x00e97d5c(&uStackY_144,0x14);
      uVar6 = (*(code *)*puStackY_140)(uStackY_144);
      uVar11 = FixedToFP(CONCAT44(uVar6,uVar6),0,0,0,0x20);
      iVar7 = func_0x00e0bf50(extraout_r3_00,(int)uVar11);
      if (__this_02->m_Parent != (void *)0x0) {
        uVar6 = func_0x00e97d9c(&uStackY_144,1,*(undefined4 *)PTR_DAT_0127d394);
        puStackY_148 = puStackY_140;
        (*(code *)*puStackY_140)(uVar6,uStackY_144,__this_02,1,iVar7);
        SetAllEnable(__this_02,false,method_00);
        uVar11 = FPToFixed(CONCAT44(iVar7,iVar7),0,0,3,0x20);
        SetEnable(__this_02,(int)uVar11,true,method_01);
        return;
      }
    }
  }
  else if (__this_03 != (UIScroller *)0x0) {
    pvVar9 = __this_02->m_Parent;
    __this_03 = (UIScroller *)UIControl::get_Id((UIControl *)__this_03,(void *)0x0);
    iVar7 = 0;
    if (pvVar9 != (void *)0x0) {
      func_0x00e97d9c(&uStackY_144,1,*(undefined4 *)PTR_DAT_0127d394,pvVar9);
      uVar11 = FixedToFP(CONCAT44(__this_03,__this_03),0,0,0,0x20);
      puStackY_148 = puStackY_140;
      (*(code *)*puStackY_140)((int)uVar11,uStackY_144,__this_02,0,(int)uVar11);
      return;
    }
  }
  __this_04 = (UIClickButton *)func_0x00e899f0();
  uStackY_150 = 0x9ef21;
  uStackY_160 = 0x141c800;
  iStackY_15c = iVar7;
  pUStackY_158 = __this_03;
  pppuStackY_154 = &ppuStackY_118;
  if (cRam0141c804 == '\0') {
    uVar6 = func_0x00e8e7f8(0x148);
    *(undefined4 *)PTR_DAT_0127d224 = uVar6;
    uVar6 = func_0x00e8e7f8(0x38b);
    *(undefined4 *)PTR_DAT_0127d3c8 = uVar6;
    cRam0141c804 = '\x01';
  }
  __this_05 = (FrUIText *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d224);
  FrUIText::_ctor(__this_05,(void *)0x0);
  __this_04[1].klass = __this_05;
  puVar4 = PTR_DAT_0127d3c8;
  iVar7 = *(int *)PTR_DAT_0127d3c8;
  if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar7 = *(int *)puVar4;
  }
  puVar8 = *(undefined4 **)(iVar7 + 0x50);
  pvVar9 = (void *)puVar8[1];
  iVar7 = puVar8[2];
  fVar2 = (float)puVar8[3];
  __this_04[1].monitor = (void *)*puVar8;
  __this_04[1].m_Parent = pvVar9;
  __this_04[1].m_Id = iVar7;
  __this_04[1].m_Rect.m_XMin = fVar2;
  iVar7 = *(int *)(*(int *)puVar4 + 0x50);
  fVar2 = *(float *)(iVar7 + 0x14);
  fVar3 = *(float *)(iVar7 + 0x18);
  uVar6 = *(undefined4 *)(iVar7 + 0x1c);
  __this_04[1].m_Rect.m_YMin = *(float *)(iVar7 + 0x10);
  __this_04[1].m_Rect.m_Width = fVar2;
  __this_04[1].m_Rect.m_Height = fVar3;
  __this_04[1].m_Visible = (bool)(char)uVar6;
  __this_04[1].m_Enable = (bool)(char)((uint)uVar6 >> 8);
  __this_04[1].m_Clip = (bool)(char)((uint)uVar6 >> 0x10);
  __this_04[1].field_0x23 = (char)((uint)uVar6 >> 0x18);
  UnityEngine.Vector2::get_zero(&fStackY_168,(void *)0x0);
  __this_04[1].m_ClipRect.m_XMin = fStackY_168;
  __this_04[1].m_ClipRect.m_YMin = fStackY_164;
  UIClickButton::_ctor(__this_04,(void *)0x0);
  return;
}



// bool UISliderTag__HandleInput (UISliderTag_o* __this, UITouchInner_o touch, const MethodInfo* method);
// RVA 0x9ad78

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UISliderTag::HandleInput(UISliderTag *__this,UITouchInner touch,void *method)

{
  UITouchInner touch_00;
  undefined *puVar1;
  bool bVar2;
  undefined1 extraout_r0;
  UISliderTag *__this_00;
  undefined4 uVar3;
  UIScroller *pUVar4;
  UIScroller *__this_01;
  UIScroller *extraout_r0_00;
  UIClickButton *__this_02;
  FrUIText *__this_03;
  int iVar5;
  int extraout_r2;
  void *method_00;
  undefined4 extraout_r3;
  void *method_01;
  void *pvVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  float fStackY_98;
  float fStackY_94;
  undefined4 uStackY_90;
  int iStackY_8c;
  UIScroller *pUStackY_88;
  int **ppiStackY_84;
  undefined4 uStackY_80;
  undefined4 *puStackY_78;
  undefined4 uStackY_74;
  undefined4 *puStackY_70;
  int *piStackY_48;
  undefined4 uStackY_44;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  if (__this->m_scroller != (UIScroller *)0x0) {
    func_0x00e97d5c(&uStack_28,8);
    (*(code *)*puStack_24)(uStack_28);
    touch_00.position.x = touch.position.x;
    touch_00.fingerId = touch.fingerId;
    touch_00.position.y = touch.position.y;
    touch_00.deltaPosition.x = (float)touch.deltaPosition.x;
    touch_00.deltaPosition.y = (float)touch.deltaPosition.y;
    touch_00.deltaTime = touch.deltaTime;
    touch_00.tapCount = touch.tapCount;
    touch_00.phase = touch.phase;
    bVar2 = UIPanelX::HandleInput((UIPanelX *)__this,touch_00,puStack_24);
    return bVar2;
  }
  uVar8 = func_0x00e899f0();
  __this_01 = (UIScroller *)((ulonglong)uVar8 >> 0x20);
  __this_00 = (UISliderTag *)uVar8;
  uStackY_44 = 0x9edeb;
  piStackY_48 = (int *)((int)register0x00000054 + -8);
  if (cRam0141c800 == '\0') {
    uVar3 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar3;
    cRam0141c800 = '\x01';
  }
  pUVar4 = __this_00->m_scroller;
  iStackY_8c = extraout_r2;
  if (__this_01 == pUVar4) {
    if (extraout_r2 != 3) {
LAB_0009ef0c:
      return SUB41(pUVar4,0);
    }
    if (__this_00->m_tagLst != (void *)0x0) {
      func_0x00e97d5c(&uStackY_74,0x14);
      uVar3 = (*(code *)*puStackY_70)(uStackY_74);
      uVar8 = FixedToFP(CONCAT44(uVar3,uVar3),0,0,0,0x20);
      iStackY_8c = func_0x00e0bf50(extraout_r3,(int)uVar8);
      if (__this_00->m_Parent != (void *)0x0) {
        uVar3 = func_0x00e97d9c(&uStackY_74,1,*(undefined4 *)PTR_DAT_0127d394);
        puStackY_78 = puStackY_70;
        (*(code *)*puStackY_70)(uVar3,uStackY_74,__this_00,1,iStackY_8c);
        SetAllEnable(__this_00,false,method_00);
        uVar8 = FPToFixed(CONCAT44(iStackY_8c,iStackY_8c),0,0,3,0x20);
        SetEnable(__this_00,(int)uVar8,true,method_01);
        pUVar4 = extraout_r0_00;
        goto LAB_0009ef0c;
      }
    }
  }
  else if (__this_01 != (UIScroller *)0x0) {
    pvVar6 = __this_00->m_Parent;
    __this_01 = (UIScroller *)UIControl::get_Id((UIControl *)__this_01,(void *)0x0);
    iStackY_8c = 0;
    if (pvVar6 != (void *)0x0) {
      func_0x00e97d9c(&uStackY_74,1,*(undefined4 *)PTR_DAT_0127d394,pvVar6);
      uVar8 = FixedToFP(CONCAT44(__this_01,__this_01),0,0,0,0x20);
      puStackY_78 = puStackY_70;
      pUVar4 = (UIScroller *)(*(code *)*puStackY_70)((int)uVar8,uStackY_74,__this_00,0,(int)uVar8);
      goto LAB_0009ef0c;
    }
  }
  __this_02 = (UIClickButton *)func_0x00e899f0();
  uStackY_80 = 0x9ef21;
  uStackY_90 = 0x141c800;
  pUStackY_88 = __this_01;
  ppiStackY_84 = &piStackY_48;
  if (cRam0141c804 == '\0') {
    uVar3 = func_0x00e8e7f8(0x148);
    *(undefined4 *)PTR_DAT_0127d224 = uVar3;
    uVar3 = func_0x00e8e7f8(0x38b);
    *(undefined4 *)PTR_DAT_0127d3c8 = uVar3;
    cRam0141c804 = '\x01';
  }
  __this_03 = (FrUIText *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d224);
  FrUIText::_ctor(__this_03,(void *)0x0);
  __this_02[1].klass = __this_03;
  puVar1 = PTR_DAT_0127d3c8;
  iVar5 = *(int *)PTR_DAT_0127d3c8;
  if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar5 = *(int *)puVar1;
  }
  uVar8 = **(undefined8 **)(iVar5 + 0x50);
  uVar7 = (*(undefined8 **)(iVar5 + 0x50))[1];
  __this_02[1].monitor = (void *)(int)uVar8;
  __this_02[1].m_Parent = (void *)(int)((ulonglong)uVar8 >> 0x20);
  __this_02[1].m_Id = (int)uVar7;
  __this_02[1].m_Rect.m_XMin = (float)(int)((ulonglong)uVar7 >> 0x20);
  iVar5 = *(int *)(*(int *)puVar1 + 0x50);
  uVar8 = *(undefined8 *)(iVar5 + 0x10);
  uVar7 = *(undefined8 *)(iVar5 + 0x18);
  __this_02[1].m_Rect.m_YMin = (float)(int)uVar8;
  __this_02[1].m_Rect.m_Width = (float)(int)((ulonglong)uVar8 >> 0x20);
  *(undefined8 *)&__this_02[1].m_Rect.m_Height = uVar7;
  UnityEngine.Vector2::get_zero(&fStackY_98,(void *)0x0);
  __this_02[1].m_ClipRect.m_XMin = fStackY_98;
  __this_02[1].m_ClipRect.m_YMin = fStackY_94;
  UIClickButton::_ctor(__this_02,(void *)0x0);
  return (bool)extraout_r0;
}



// void UISliderTag__HandleEvent (UISliderTag_o* __this, UIControl_o* control, int32_t command, float wparam, float lparam, const MethodInfo* method);
// RVA 0x9adec

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderTag::HandleEvent
               (UISliderTag *__this,UIControl *control,int command,float wparam,float lparam,
               void *method)

{
  undefined *puVar1;
  undefined4 uVar2;
  UIClickButton *__this_00;
  FrUIText *__this_01;
  int iVar3;
  void *method_00;
  void *method_01;
  void *pvVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  float fStack_58;
  float fStack_54;
  undefined4 uStack_50;
  int iStack_4c;
  UIControl *pUStack_48;
  int iStack_44;
  undefined4 uStack_40;
  undefined4 *puStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  
  if (cRam0141c800 == '\0') {
    uVar2 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar2;
    cRam0141c800 = '\x01';
  }
  if ((UIScroller *)control == __this->m_scroller) {
    if (command != 3) {
      return;
    }
    if (__this->m_tagLst != (void *)0x0) {
      func_0x00e97d5c(&uStack_34,0x14);
      uVar2 = (*(code *)*uStack_30)(uStack_34);
      uVar5 = FixedToFP(CONCAT44(uVar2,uVar2),0,0,0,0x20);
      command = func_0x00e0bf50(method,(int)uVar5);
      if (__this->m_Parent != (void *)0x0) {
        uVar2 = func_0x00e97d9c(&uStack_34,1,*(undefined4 *)PTR_DAT_0127d394);
        puStack_38 = uStack_30;
        (*(code *)*uStack_30)(uVar2,uStack_34,__this,1,command);
        SetAllEnable(__this,false,method_00);
        uVar5 = FPToFixed(CONCAT44(command,command),0,0,3,0x20);
        SetEnable(__this,(int)uVar5,true,method_01);
        return;
      }
    }
  }
  else if (control != (UIControl *)0x0) {
    pvVar4 = __this->m_Parent;
    control = (UIControl *)UIControl::get_Id(control,(void *)0x0);
    command = 0;
    if (pvVar4 != (void *)0x0) {
      func_0x00e97d9c(&uStack_34,1,*(undefined4 *)PTR_DAT_0127d394,pvVar4);
      uVar5 = FixedToFP(CONCAT44(control,control),0,0,0,0x20);
      puStack_38 = uStack_30;
      (*(code *)*uStack_30)((int)uVar5,uStack_34,__this,0,(int)uVar5);
      return;
    }
  }
  __this_00 = (UIClickButton *)func_0x00e899f0();
  uStack_40 = 0x9ef21;
  uStack_50 = 0x141c800;
  iStack_4c = command;
  pUStack_48 = control;
  iStack_44 = (int)register0x00000054 + -8;
  if (cRam0141c804 == '\0') {
    uVar2 = func_0x00e8e7f8(0x148);
    *(undefined4 *)PTR_DAT_0127d224 = uVar2;
    uVar2 = func_0x00e8e7f8(0x38b);
    *(undefined4 *)PTR_DAT_0127d3c8 = uVar2;
    cRam0141c804 = '\x01';
  }
  __this_01 = (FrUIText *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d224);
  FrUIText::_ctor(__this_01,(void *)0x0);
  __this_00[1].klass = __this_01;
  puVar1 = PTR_DAT_0127d3c8;
  iVar3 = *(int *)PTR_DAT_0127d3c8;
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar3 = *(int *)puVar1;
  }
  uVar5 = **(undefined8 **)(iVar3 + 0x50);
  uVar6 = (*(undefined8 **)(iVar3 + 0x50))[1];
  __this_00[1].monitor = (void *)(int)uVar5;
  __this_00[1].m_Parent = (void *)(int)((ulonglong)uVar5 >> 0x20);
  __this_00[1].m_Id = (int)uVar6;
  __this_00[1].m_Rect.m_XMin = (float)(int)((ulonglong)uVar6 >> 0x20);
  iVar3 = *(int *)(*(int *)puVar1 + 0x50);
  uVar5 = *(undefined8 *)(iVar3 + 0x10);
  uVar6 = *(undefined8 *)(iVar3 + 0x18);
  __this_00[1].m_Rect.m_YMin = (float)(int)uVar5;
  __this_00[1].m_Rect.m_Width = (float)(int)((ulonglong)uVar5 >> 0x20);
  *(undefined8 *)&__this_00[1].m_Rect.m_Height = uVar6;
  UnityEngine.Vector2::get_zero(&fStack_58,(void *)0x0);
  __this_00[1].m_ClipRect.m_XMin = fStack_58;
  __this_00[1].m_ClipRect.m_YMin = fStack_54;
  UIClickButton::_ctor(__this_00,(void *)0x0);
  return;
}



