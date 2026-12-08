// UISliderItem - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void UISliderItem___ctor (UISliderItem_o* __this, const MethodInfo* method);
// RVA 0x8dd48

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderItem::_ctor(UISliderItem *__this,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  System_Collections_ArrayList *__this_00;
  undefined4 uVar3;
  void *pvVar4;
  undefined8 uVar5;
  
  if (cRam0141c718 == '\0') {
    uVar3 = func_0x00e8e7f8(0x3c6);
    *(undefined4 *)PTR_DAT_0127d3b0 = uVar3;
    uVar3 = func_0x00e8e7f8(0x477);
    *(undefined4 *)PTR_DAT_0127d33c = uVar3;
    uVar3 = func_0x00e8e864(0x80000281);
    method = PTR_DAT_0127d2fc;
    *(undefined4 *)PTR_DAT_0127d2fc = uVar3;
    cRam0141c718 = '\x01';
  }
  uVar5 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3b0,method);
  UIScroller::_ctor((UIScroller *)uVar5,(void *)((ulonglong)uVar5 >> 0x20));
  __this->m_scroller = (UIScroller *)uVar5;
  puVar2 = PTR_DAT_0127d33c;
  pvVar4 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d33c);
  puVar1 = PTR_DAT_0127d2fc;
  System.Collections.Generic.List<Cookie>::_ctor(pvVar4,*(void **)PTR_DAT_0127d2fc);
  __this->m_gunLst = pvVar4;
  pvVar4 = (void *)func_0x00e919f4(*(undefined4 *)puVar2);
  System.Collections.Generic.List<Cookie>::_ctor(pvVar4,*(void **)puVar1);
  __this->m_drawGunLst = pvVar4;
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



// void UISliderItem___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x8de14

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderItem::_cctor(void *__this,void *method)

{
  undefined4 uVar1;
  int iVar2;
  System_Array *array;
  
  if (cRam0141c71c == '\0') {
    uVar1 = func_0x00e8e7f8(0x28b);
    *(undefined4 *)PTR_DAT_0127d124 = uVar1;
    uVar1 = func_0x00e8e7f8(0x478);
    *(undefined4 *)PTR_DAT_0127d3b4 = uVar1;
    iVar2 = func_0x00e8e7f8(0xbd);
    method = PTR_DAT_0127d388;
    *(int *)PTR_DAT_0127d388 = *(int *)(iVar2 + 0x30) + 0x370;
    cRam0141c71c = '\x01';
  }
  uVar1 = *(undefined4 *)PTR_DAT_0127d124;
  func_0x00e87108(uVar1,method);
  array = (System_Array *)func_0x00e86138(uVar1,2,4);
  System.Runtime.CompilerServices.RuntimeHelpers::InitializeArray
            ((void *)0x0,array,(System_RuntimeFieldHandle)*(void **)PTR_DAT_0127d388,(void *)0x0);
  **(undefined4 **)(*(int *)PTR_DAT_0127d3b4 + 0x50) = array;
  return;
}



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



// void UISliderItem__Add (UISliderItem_o* __this, UISliderItem_UIGunIcon_o* control, const MethodInfo* method);
// RVA 0x8e03c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderItem::Add(UISliderItem *__this,UISliderItem_UIGunIcon *control,void *method)

{
  UnityEngine_Vector2 __this_00;
  UnityEngine_Rect value;
  UISliderItem *__this_01;
  void *parent;
  UIControl *__this_02;
  undefined4 extraout_r1;
  float x;
  int iVar1;
  undefined4 extraout_r2;
  float extraout_r3;
  undefined4 extraout_r3_00;
  int iVar2;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 uVar3;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s2;
  float extraout_s3;
  undefined8 in_d16;
  undefined8 uVar4;
  undefined4 uStack_38;
  undefined4 uStack_34;
  int *piStack_20;
  undefined4 uStack_1c;
  void *pvStack_18;
  undefined4 *puStack_14;
  
  __this_01 = __this;
  if (control != (UISliderItem_UIGunIcon *)0x0) {
    __this_01 = (UISliderItem *)control->m_background;
  }
  if (control != (UISliderItem_UIGunIcon *)0x0 && __this_01 != (UISliderItem *)0x0) {
    UIControl::SetParent((UIControl *)__this_01,__this,(void *)0x0);
    if (control->m_gunIcon != (UIImage *)0x0) {
      UIControl::SetParent((UIControl *)control->m_gunIcon,__this,(void *)0x0);
      if ((control->m_gunDisableIcon != (UIImage *)0x0) &&
         (UIControl::SetParent((UIControl *)control->m_gunDisableIcon,__this,(void *)0x0),
         __this->m_gunLst != (void *)0x0)) {
        func_0x00e97d5c(&pvStack_18,0x16);
        (*(code *)*puStack_14)(pvStack_18,control);
        return;
      }
    }
  }
  uVar4 = func_0x00e899f0();
  parent = (void *)uVar4;
  uStack_1c = 0x9208f;
  iVar2 = *(int *)((int)parent + 0x3c);
  piStack_20 = (int *)((int)register0x00000054 + -8);
  if (iVar2 != 0) {
    *(undefined1 *)(iVar2 + 0x74) = 1;
    *(undefined4 *)(iVar2 + 0x4c) = 1;
    *(undefined4 *)(iVar2 + 0x58) = 0;
    *(int *)(iVar2 + 0x50) = (int)((ulonglong)uVar4 >> 0x20);
    *(float *)(iVar2 + 0x54) = x;
    *(float *)(iVar2 + 0x70) = extraout_r3;
    uStack_34 = 0;
    uStack_38 = 0;
    __this_00.y = extraout_r3;
    __this_00.x = extraout_r3;
    UnityEngine.Vector2::_ctor(__this_00,x,x,&uStack_38);
    in_d16 = CONCAT44(uStack_34,uStack_38);
    *(undefined8 *)(iVar2 + 0x8c) = in_d16;
    __this_02 = *(UIControl **)((int)parent + 0x3c);
    if (__this_02 != (UIControl *)0x0) {
      __this_02[2].m_Rect.m_Height = 0.016;
      value.m_YMin = (float)extraout_s1;
      value.m_XMin = (float)extraout_s0;
      value.m_Width = (float)extraout_s2;
      value.m_Height = extraout_s3;
      UIControl::set_Rect(__this_02,value,pvStack_18);
      if (*(UIControl **)((int)parent + 0x3c) != (UIControl *)0x0) {
        UIControl::SetParent(*(UIControl **)((int)parent + 0x3c),parent,(void *)0x0);
        return;
      }
    }
  }
  iVar2 = func_0x00e899f0();
  iVar1 = *(int *)(iVar2 + 0x3c);
  uVar3 = extraout_s0_00;
  if (iVar1 != 0) {
    in_d16 = CONCAT44(extraout_r1,extraout_r1);
    uVar3 = *(undefined4 *)(iVar1 + 0x70);
  }
  uVar4 = FixedToFP(in_d16,0,0,0,0x20);
  uVar4 = FloatVectorMult(uVar4,CONCAT44(extraout_s1_00,uVar3),2,0x20);
  if (iVar1 != 0) {
    *(int *)(iVar1 + 0x58) = (int)uVar4;
    *(char *)(iVar2 + 0x50) = (char)extraout_r1;
    return;
  }
  uVar4 = func_0x00e899f0((int)uVar4,(int)((ulonglong)uVar4 >> 0x20));
  iVar2 = (int)uVar4;
  *(int *)(iVar2 + 0x40) = (int)((ulonglong)uVar4 >> 0x20);
  *(undefined4 *)(iVar2 + 0x44) = extraout_r2;
  *(undefined4 *)(iVar2 + 0x48) = extraout_r3_00;
  *(int ***)(iVar2 + 0x4c) = &piStack_20;
  return;
}



// void UISliderItem__SetScroller (UISliderItem_o* __this, float min, float max, float spacing, UnityEngine_Rect_o rct, const MethodInfo* method);
// RVA 0x8e090

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderItem::SetScroller
               (UISliderItem *__this,float min,float max,float spacing,UnityEngine_Rect rct,
               void *method)

{
  UnityEngine_Vector2 __this_00;
  UnityEngine_Rect value;
  int iVar1;
  float extraout_r1;
  float in_r2;
  int iVar2;
  undefined4 extraout_r2;
  float in_r3;
  undefined4 extraout_r3;
  UIScroller *pUVar3;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 uVar4;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s2;
  float extraout_s3;
  UnityEngine_Vector2 in_d16;
  undefined8 uVar5;
  void *in_stack_00000000;
  float fStack_20;
  undefined4 uStack_1c;
  
  pUVar3 = __this->m_scroller;
  if (pUVar3 != (UIScroller *)0x0) {
    pUVar3->m_Loop = true;
    pUVar3->m_Dir = 1;
    pUVar3->m_ScrollerPos = 0.0;
    pUVar3->m_minPos = (float)method;
    pUVar3->m_maxPos = in_r2;
    pUVar3->m_Spacing = in_r3;
    uStack_1c = 0.0;
    fStack_20 = 0.0;
    __this_00.y = in_r3;
    __this_00.x = in_r3;
    UnityEngine.Vector2::_ctor(__this_00,in_r2,in_r2,&fStack_20);
    in_d16.y = uStack_1c;
    in_d16.x = fStack_20;
    pUVar3->m_lastVelocity = in_d16;
    pUVar3 = __this->m_scroller;
    if (pUVar3 != (UIScroller *)0x0) {
      pUVar3->m_deltaTime = 0.016;
      value.m_YMin = (float)extraout_s1;
      value.m_XMin = (float)extraout_s0;
      value.m_Width = (float)extraout_s2;
      value.m_Height = extraout_s3;
      UIControl::set_Rect((UIControl *)pUVar3,value,in_stack_00000000);
      if (__this->m_scroller != (UIScroller *)0x0) {
        UIControl::SetParent((UIControl *)__this->m_scroller,__this,(void *)0x0);
        return;
      }
    }
  }
  iVar1 = func_0x00e899f0();
  iVar2 = *(int *)(iVar1 + 0x3c);
  uVar4 = extraout_s0_00;
  if (iVar2 != 0) {
    in_d16.y = extraout_r1;
    in_d16.x = extraout_r1;
    uVar4 = *(undefined4 *)(iVar2 + 0x70);
  }
  uVar5 = FixedToFP(in_d16,0,0,0,0x20);
  uVar5 = FloatVectorMult(uVar5,CONCAT44(extraout_s1_00,uVar4),2,0x20);
  if (iVar2 != 0) {
    *(int *)(iVar2 + 0x58) = (int)uVar5;
    *(char *)(iVar1 + 0x50) = SUB41(extraout_r1,0);
    return;
  }
  uVar5 = func_0x00e899f0((int)uVar5,(int)((ulonglong)uVar5 >> 0x20));
  iVar1 = (int)uVar5;
  *(int *)(iVar1 + 0x40) = (int)((ulonglong)uVar5 >> 0x20);
  *(undefined4 *)(iVar1 + 0x44) = extraout_r2;
  *(undefined4 *)(iVar1 + 0x48) = extraout_r3;
  *(int *)(iVar1 + 0x4c) = (int)register0x00000054 + -8;
  return;
}



// void UISliderItem__SetSelection (UISliderItem_o* __this, int32_t index, const MethodInfo* method);
// RVA 0x8e120

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderItem::SetSelection(UISliderItem *__this,int index,void *method)

{
  int iVar1;
  UIScroller *pUVar2;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  undefined4 unaff_r7;
  undefined8 in_d0;
  undefined8 in_d16;
  undefined8 uVar3;
  
  pUVar2 = __this->m_scroller;
  if (pUVar2 != (UIScroller *)0x0) {
    in_d16 = CONCAT44(index,index);
    in_d0 = CONCAT44((int)((ulonglong)in_d0 >> 0x20),pUVar2->m_Spacing);
  }
  uVar3 = FixedToFP(in_d16,0,0,0,0x20);
  uVar3 = FloatVectorMult(uVar3,in_d0,2,0x20);
  if (pUVar2 != (UIScroller *)0x0) {
    pUVar2->m_ScrollerPos = (float)uVar3;
    __this->m_selectIndex = (byte)index;
    return;
  }
  uVar3 = func_0x00e899f0();
  iVar1 = (int)uVar3;
  *(int *)(iVar1 + 0x40) = (int)((ulonglong)uVar3 >> 0x20);
  *(undefined4 *)(iVar1 + 0x44) = extraout_r2;
  *(undefined4 *)(iVar1 + 0x48) = extraout_r3;
  *(undefined4 *)(iVar1 + 0x4c) = unaff_r7;
  return;
}



// void UISliderItem__SetClipRect (UISliderItem_o* __this, UnityEngine_Rect_o clip, const MethodInfo* method);
// RVA 0x8e150

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderItem::SetClipRect(UISliderItem *__this,UnityEngine_Rect clip,void *method)

{
  float in_r2;
  float in_r3;
  float in_stack_00000000;
  
  (__this->m_showRect).m_XMin = (float)method;
  (__this->m_showRect).m_YMin = in_r2;
  (__this->m_showRect).m_Width = in_r3;
  (__this->m_showRect).m_Height = in_stack_00000000;
  return;
}



// void UISliderItem__Clear (UISliderItem_o* __this, const MethodInfo* method);
// RVA 0x8e160

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderItem::Clear(UISliderItem *__this,void *method)

{
  UIPanelX *__this_00;
  int iVar1;
  void *extraout_r1;
  void *method_00;
  int iVar2;
  undefined8 uVar3;
  undefined4 uStack_30;
  undefined4 *puStack_2c;
  UISliderItem *pUStack_28;
  undefined4 uStack_14;
  undefined4 *puStack_10;
  
  UIPanelX::Clear((UIPanelX *)__this,method);
  if (__this->m_gunLst != (void *)0x0) {
    func_0x00e97d5c(&uStack_14,0x17);
    (*(code *)*puStack_10)(uStack_14);
    if (__this->m_drawGunLst != (void *)0x0) {
      func_0x00e97d5c(&uStack_14,0x17);
      (*(code *)*puStack_10)(uStack_14);
      return;
    }
  }
  __this_00 = (UIPanelX *)func_0x00e899f0();
  pUStack_28 = __this;
  if (__this_00[1].m_Rect.m_Height != 0.0) {
    iVar2 = 0;
    do {
      func_0x00e97d5c(&uStack_30,0x14);
      uVar3 = (*(code *)*puStack_2c)(uStack_30);
      method_00 = (void *)((ulonglong)uVar3 >> 0x20);
      if ((int)uVar3 <= iVar2) goto LAB_0009221a;
      if (*(char *)&__this_00[2].klass == '\0') {
        if (__this_00[1].m_Rect.m_Height == 0.0) break;
        func_0x00e97d5c(&uStack_30,0x14);
        iVar1 = (*(code *)*puStack_2c)(uStack_30);
        if (iVar2 == iVar1 + -1) goto LAB_000921e4;
      }
      else {
LAB_000921e4:
        if (__this_00[1].m_Rect.m_Height == 0.0) break;
        func_0x00e97d5c(&uStack_30,0x1f);
        iVar1 = (*(code *)*puStack_2c)(uStack_30,iVar2);
        if (iVar1 == 0) break;
        func_0x00e97d5c(&uStack_30,5);
        (*(code *)*puStack_2c)(uStack_30);
      }
      iVar2 = iVar2 + 1;
    } while (__this_00[1].m_Rect.m_Height != 0.0);
  }
  func_0x00e899f0();
  method_00 = extraout_r1;
LAB_0009221a:
  UIPanelX::Draw(__this_00,method_00);
  return;
}



// void UISliderItem__Draw (UISliderItem_o* __this, const MethodInfo* method);
// RVA 0x8e19c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderItem::Draw(UISliderItem *__this,void *method)

{
  uint uVar1;
  void *method_00;
  void *extraout_r1;
  uint uVar2;
  undefined8 uVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  undefined4 uStack_1c;
  undefined4 *puStack_18;
  
  uVar5 = CONCAT44(method,__this);
  if (__this->m_drawGunLst != (void *)0x0) {
    uVar2 = 0;
    do {
      func_0x00e97d5c(&uStack_1c,0x14);
      uVar3 = (*(code *)*puStack_18)(uStack_1c);
      method_00 = (void *)((ulonglong)uVar3 >> 0x20);
      if ((int)uVar3 <= (int)uVar2) goto LAB_0009221a;
      uVar1 = (uint)__this->bWorkable;
      uVar5 = CONCAT44(method_00,uVar1);
      if (uVar1 == 0) {
        if (__this->m_drawGunLst == (void *)0x0) break;
        func_0x00e97d5c(&uStack_1c,0x14);
        uVar3 = (*(code *)*puStack_18)(uStack_1c);
        method_00 = (void *)((ulonglong)uVar3 >> 0x20);
        uVar1 = (int)uVar3 - 1;
        uVar5 = CONCAT44(method_00,uVar1);
        if (uVar2 == uVar1) goto LAB_000921e4;
      }
      else {
LAB_000921e4:
        uVar5 = CONCAT44(method_00,uVar1);
        if (__this->m_drawGunLst == (void *)0x0) break;
        func_0x00e97d5c(&uStack_1c,0x1f);
        uVar4 = (*(code *)*puStack_18)(uStack_1c,uVar2);
        uVar5 = uVar4 & 0xffffffff00000000;
        if ((int)uVar4 == 0) break;
        func_0x00e97d5c(&uStack_1c,5);
        uVar5 = (*(code *)*puStack_18)(uStack_1c);
      }
      uVar2 = uVar2 + 1;
    } while (__this->m_drawGunLst != (void *)0x0);
  }
  func_0x00e899f0((int)uVar5,(int)(uVar5 >> 0x20));
  method_00 = extraout_r1;
LAB_0009221a:
  UIPanelX::Draw((UIPanelX *)__this,method_00);
  return;
}



// void UISliderItem__Destory (UISliderItem_o* __this, const MethodInfo* method);
// RVA 0x8e224

/* WARNING: Removing unreachable block (ram,0x00092428) */
/* WARNING: Removing unreachable block (ram,0x00092562) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderItem::Destory(UISliderItem *__this,void *method)

{
  System_DateTime d1;
  undefined1 auVar1 [16];
  char cVar2;
  bool bVar3;
  undefined4 uVar4;
  UnityEngine_GUILayoutEntry *pUVar5;
  int iVar6;
  UISliderItem *__this_00;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  UISliderItem_UIGunIcon *__this_01;
  UIScroller *pUVar7;
  undefined4 extraout_r0_02;
  float extraout_r0_03;
  undefined4 extraout_r0_04;
  undefined4 extraout_r0_05;
  undefined4 extraout_r0_06;
  undefined4 extraout_r0_07;
  undefined4 extraout_r0_08;
  float extraout_r0_09;
  undefined4 extraout_r0_10;
  undefined4 extraout_r0_11;
  undefined4 extraout_r0_12;
  undefined4 extraout_r0_13;
  undefined4 extraout_r0_14;
  undefined4 extraout_r0_15;
  int iVar8;
  void *method_00;
  undefined4 extraout_r0_16;
  void *method_01;
  undefined4 extraout_r0_17;
  void *method_02;
  undefined4 extraout_r0_18;
  void *method_03;
  undefined4 extraout_r0_19;
  undefined *extraout_r1;
  undefined *puVar9;
  undefined4 extraout_r2;
  void *method_04;
  void *method_05;
  int extraout_r3;
  int iVar10;
  UIImage *pUVar11;
  UnityEngine_Rect *method_06;
  float fVar12;
  UnityEngine_Vector2 UVar13;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  UnityEngine_Rect __this_02;
  undefined1 extraout_var_02 [12];
  UnityEngine_Rect __this_03;
  undefined1 extraout_var_03 [12];
  UnityEngine_Rect __this_04;
  float value;
  undefined1 extraout_var_04 [12];
  undefined1 extraout_var_05 [12];
  UnityEngine_Rect __this_05;
  UnityEngine_Rect __this_06;
  undefined1 extraout_var_06 [12];
  UnityEngine_Rect __this_07;
  undefined1 extraout_var_07 [12];
  UnityEngine_Rect __this_08;
  undefined1 extraout_var_08 [12];
  undefined1 auVar15 [16];
  undefined1 extraout_var_09 [12];
  UnityEngine_Rect __this_09;
  undefined1 extraout_var_10 [12];
  UnityEngine_Rect __this_10;
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  UnityEngine_Rect __this_11;
  undefined1 extraout_var_11 [12];
  UnityEngine_Rect __this_12;
  undefined1 extraout_var_12 [12];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  UnityEngine_Rect __this_13;
  UnityEngine_Rect UVar20;
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  UnityEngine_Rect __this_14;
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  UnityEngine_Color __this_15;
  undefined1 extraout_var_13 [12];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  ulonglong uVar14;
  UnityEngine_Rect __this_16;
  undefined1 extraout_var_14 [12];
  UnityEngine_Rect __this_17;
  undefined1 extraout_var_15 [12];
  undefined1 extraout_var_16 [12];
  UnityEngine_Rect __this_18;
  undefined1 extraout_var_17 [12];
  UnityEngine_Rect __this_19;
  undefined1 extraout_var_18 [12];
  undefined1 extraout_var_19 [12];
  UnityEngine_Rect __this_20;
  undefined1 extraout_var_20 [12];
  UnityEngine_Rect __this_21;
  undefined1 extraout_var_21 [12];
  undefined1 extraout_var_22 [12];
  UnityEngine_Rect __this_22;
  undefined1 extraout_var_23 [12];
  UnityEngine_Rect __this_23;
  undefined1 extraout_var_24 [12];
  undefined1 extraout_var_25 [12];
  undefined4 extraout_s5;
  undefined8 extraout_d2;
  undefined8 extraout_d2_00;
  undefined8 extraout_d2_01;
  undefined8 extraout_d2_02;
  undefined8 extraout_d2_03;
  undefined8 extraout_d3;
  undefined8 extraout_d3_00;
  undefined8 extraout_d3_01;
  undefined8 extraout_d3_02;
  undefined8 extraout_d3_03;
  undefined8 unaff_d9;
  undefined8 unaff_d11;
  undefined8 uVar28;
  undefined8 uVar29;
  undefined8 uVar30;
  undefined8 uVar31;
  undefined8 uVar32;
  undefined8 uVar33;
  undefined8 uVar34;
  System_TimeSpan __this_24;
  float fVar35;
  void *pvStack_2b8;
  undefined4 uStack_2b4;
  undefined4 uStack_2b0;
  undefined4 uStack_2ac;
  undefined1 auStack_2a8 [20];
  void *pvStack_294;
  void *pvStack_290;
  float fStack_28c;
  undefined1 auStack_288 [20];
  void *pvStack_274;
  void *pvStack_270;
  float fStack_26c;
  void *pvStack_268;
  float fStack_264;
  float fStack_260;
  float fStack_25c;
  void *pvStack_258;
  void *pvStack_254;
  undefined1 auStack_250 [32];
  void *pvStack_230;
  float fStack_22c;
  undefined1 auStack_228 [32];
  void *pvStack_208;
  float fStack_204;
  void *pvStack_200;
  float fStack_1fc;
  float fStack_1f8;
  void *pvStack_1f4;
  System_TimeSpan SStack_1f0;
  System_DateTime SStack_1e8;
  System_DateTime SStack_1dc;
  void *pvStack_1d0;
  void *pvStack_1cc;
  void *pvStack_1c8;
  float fStack_1c4;
  void *pvStack_1c0;
  void *pvStack_1bc;
  void *pvStack_1b8;
  float fStack_1b4;
  void *pvStack_1b0;
  void *pvStack_1ac;
  void *pvStack_1a8;
  float fStack_1a4;
  void *pvStack_1a0;
  void *pvStack_19c;
  void *pvStack_198;
  float fStack_194;
  undefined4 uStack_190;
  void *pvStack_18c;
  void *pvStack_188;
  float fStack_184;
  int iStack_180;
  undefined4 uStack_17c;
  undefined4 uStack_178;
  undefined4 *puStack_174;
  undefined4 uStack_110;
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
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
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
  UISliderItem *pUStack_9c;
  undefined4 uStack_98;
  undefined1 auStack_94 [4];
  int iStack_90;
  undefined *puStack_7c;
  undefined *puStack_78;
  undefined1 *puStack_74;
  undefined *puStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  cVar2 = cRam0141c724;
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = (undefined1 *)&uStack_110;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_012582f8;
  puStack_70 = &UNK_000924db;
  pUStack_9c = __this;
  func_0x00e0bfbc(auStack_94);
  puVar9 = extraout_r1;
  if (cVar2 == '\0') {
    iStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x479);
    *(undefined4 *)PTR_DAT_0127d1ec = uVar4;
    iStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar4;
    iStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x80000282);
    *(undefined4 *)PTR_DAT_0127d2c0 = uVar4;
    iStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x80000283);
    *(undefined4 *)PTR_DAT_0127d1a0 = uVar4;
    iStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x80000284);
    puVar9 = PTR_DAT_0127d154;
    *(undefined4 *)PTR_DAT_0127d154 = uVar4;
    cRam0141c724 = '\x01';
  }
  uStack_d0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_cc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_c8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_c4 = 0;
  uStack_d4 = 0;
  iStack_90 = 0xffffffff;
  uStack_c0 = uStack_d0;
  uStack_bc = uStack_cc;
  uStack_b8 = uStack_c8;
  UIPanelX::Destory((UIPanelX *)pUStack_9c,puVar9);
  if (pUStack_9c->m_gunLst == (void *)0x0) {
LAB_00092454:
    uStack_98 = 0;
    if (pUStack_9c->m_drawGunLst == (void *)0x0) {
LAB_00092584:
      func_0x00e0bfa4(auStack_94);
      return;
    }
    uStack_110 = 0;
    iStack_90 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_d4,pUStack_9c->m_drawGunLst);
    puStack_108 = (undefined4 *)PTR_DAT_0127d154;
    puStack_10c = (undefined4 *)PTR_DAT_0127d1a0;
    while( true ) {
      iStack_90 = 7;
      bVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_d4,(void *)*puStack_108);
      uVar4 = uStack_110;
      if (!bVar3) break;
      iStack_90 = 8;
      pUVar5 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                         (&uStack_d4,(void *)*puStack_10c);
      if (pUVar5 != (UnityEngine_GUILayoutEntry *)0x0) {
        iStack_90 = 5;
        func_0x00e97d5c(&uStack_ac,7);
        iStack_90 = 6;
        (*(code *)*puStack_a8)(uStack_ac);
      }
    }
    iVar10 = -1;
    uStack_104 = uStack_d4;
    uStack_100 = uStack_d0;
    uStack_fc = uStack_cc;
    uStack_f8 = uStack_c8;
    iStack_90 = 0xffffffff;
    iVar6 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1ec);
    if (iVar6 == 0) goto LAB_000925c6;
    iStack_90 = 0xffffffff;
    func_0x00e97d9c(&uStack_a4,0,*(undefined4 *)PTR_DAT_0127c314);
    iStack_90 = 0xffffffff;
    (*(code *)*puStack_a0)(uStack_a4);
    if (pUStack_9c->m_drawGunLst != (void *)0x0) {
      iStack_90 = 0xffffffff;
      func_0x00e97d5c(&uStack_a4,0x17);
      iStack_90 = 0xffffffff;
      (*(code *)*puStack_a0)(uStack_a4);
      goto LAB_00092584;
    }
LAB_000925a0:
    iStack_90 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    iStack_90 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_e4,pUStack_9c->m_gunLst);
    uStack_c4 = uStack_e4;
    uStack_c0 = uStack_e0;
    uStack_bc = uStack_dc;
    uStack_b8 = uStack_d8;
    puStack_108 = (undefined4 *)PTR_DAT_0127d154;
    puStack_10c = (undefined4 *)PTR_DAT_0127d1a0;
    while( true ) {
      iStack_90 = 3;
      bVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_c4,(void *)*puStack_108);
      if (!bVar3) break;
      iStack_90 = 4;
      pUVar5 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                         (&uStack_c4,(void *)*puStack_10c);
      if (pUVar5 != (UnityEngine_GUILayoutEntry *)0x0) {
        iStack_90 = 1;
        func_0x00e97d5c(&uStack_b4,7);
        iStack_90 = 2;
        (*(code *)*puStack_b0)(uStack_b4);
      }
    }
    iVar10 = 0x53;
    uVar4 = 0xffffffff;
    uStack_f4 = uStack_c4;
    uStack_f0 = uStack_c0;
    uStack_ec = uStack_bc;
    uStack_e8 = uStack_b8;
    iStack_90 = 0xffffffff;
    iVar6 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1ec);
    if (iVar6 != 0) {
      iStack_90 = 0xffffffff;
      func_0x00e97d9c(&uStack_a4,0,*(undefined4 *)PTR_DAT_0127c314);
      iStack_90 = 0xffffffff;
      (*(code *)*puStack_a0)(uStack_a4);
      if (pUStack_9c->m_gunLst != (void *)0x0) {
        iStack_90 = 0xffffffff;
        func_0x00e97d5c(&uStack_a4,0x17);
        iStack_90 = 0xffffffff;
        (*(code *)*puStack_a0)(uStack_a4);
        goto LAB_00092454;
      }
      goto LAB_000925a0;
    }
  }
  iStack_90 = uVar4;
  func_0x00e899f0();
  iStack_90 = 0xffffffff;
  func_0x00085808(0);
  iStack_90 = 0xffffffff;
  func_0x00e0bfa0();
LAB_000925c6:
  iStack_90 = iVar10;
  func_0x00e899f0();
  iStack_90 = 0xffffffff;
  uVar34 = func_0x00085808(uVar4);
  __this_00 = (UISliderItem *)uVar34;
  *(undefined4 *)(extraout_r3 + 8) = extraout_r2;
  if (cRam0141c728 == '\0') {
    uVar4 = func_0x00e8e7f8(10,(int)((ulonglong)uVar34 >> 0x20),iVar10 << 9);
    *(undefined4 *)PTR_DAT_0127c1ec = uVar4;
    uVar4 = func_0x00e8e7f8(0xf3);
    *(undefined4 *)PTR_DAT_0127cb6c = uVar4;
    cRam0141c728 = '\x01';
  }
  pvStack_1cc = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pvStack_1c8 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  fStack_1c4 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_17c = 0;
  iStack_180 = 0;
  uStack_190 = 0;
  pvStack_1a0 = (void *)0x0;
  pvStack_1b0 = (void *)0x0;
  pvStack_1c0 = (void *)0x0;
  pvStack_1d0 = (void *)0x0;
  pvStack_1bc = pvStack_1cc;
  pvStack_1b8 = pvStack_1c8;
  fStack_1b4 = fStack_1c4;
  pvStack_1ac = pvStack_1cc;
  pvStack_1a8 = pvStack_1c8;
  fStack_1a4 = fStack_1c4;
  pvStack_19c = pvStack_1cc;
  pvStack_198 = pvStack_1c8;
  fStack_194 = fStack_1c4;
  pvStack_18c = pvStack_1cc;
  pvStack_188 = pvStack_1c8;
  fStack_184 = fStack_1c4;
  if (__this_00->m_scroller != (UIScroller *)0x0) {
    func_0x00e97d5c(&uStack_178,6);
    (*(code *)*puStack_174)(uStack_178);
    if (__this_00->m_scroller != (UIScroller *)0x0) {
      iVar6 = *(int *)PTR_DAT_0127c1ec;
      if (__this_00->m_scroller->m_Moving == false) {
        if (((*(ushort *)(iVar6 + 0xac) & 0x100) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        System.DateTime::get_Now(&SStack_1e8,(void *)0x0,(void *)0x0);
        d1.kind = SStack_1e8.kind;
        d1.ticks._ticks = SStack_1e8.ticks._ticks;
        System.DateTime::op_Subtraction(&SStack_1f0,(void *)0x0,d1,__this_00->time,(void *)0x0);
        uStack_17c = SStack_1f0._ticks._4_4_;
        iStack_180 = (int)SStack_1f0._ticks;
        __this_24._ticks._4_4_ = 0;
        __this_24._ticks._0_4_ = &iStack_180;
        System.TimeSpan::get_TotalSeconds(__this_24,method_04);
        if (5.0 < (double)CONCAT44(__this_24._ticks._4_4_,extraout_r0)) {
          __this_00->bWorkable = false;
        }
      }
      else {
        if (((*(ushort *)(iVar6 + 0xac) & 0x100) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        System.DateTime::get_Now(&SStack_1dc,(void *)0x0,(void *)0x0);
        (__this_00->time).kind = SStack_1dc.kind;
        (__this_00->time).ticks._ticks = SStack_1dc.ticks._ticks;
        __this_00->bWorkable = true;
      }
      if (__this_00->m_drawGunLst != (void *)0x0) {
        func_0x00e97d5c(&uStack_178,0x17);
        fVar12 = (float)(*(code *)*puStack_174)(uStack_178);
        if (__this_00->m_scroller != (UIScroller *)0x0) {
          fVar35 = 0.0;
          UVar20.m_XMin =
               UnityEngine.Mathf::Clamp
                         ((void *)0x0,fVar12,extraout_var._0_4_,extraout_var._4_4_,
                          (void *)__this_00->m_scroller->m_ScrollerPos);
          UVar20.m_YMin = (float)extraout_var_00._0_4_;
          UVar20.m_Width = (float)extraout_var_00._4_4_;
          UVar20.m_Height = (float)extraout_var_00._8_4_;
          if (__this_00->m_scroller != (UIScroller *)0x0) {
            method_06 = &__this_00->m_showRect;
            __this_02.m_XMin = UnityEngine.Rect::get_x(UVar20,method_06);
            __this_02.m_YMin = (float)extraout_var_01._0_4_;
            __this_02.m_Width = (float)extraout_var_01._4_4_;
            __this_02.m_Height = (float)extraout_var_01._8_4_;
            __this_03.m_XMin = UnityEngine.Rect::get_width(__this_02,method_06);
            __this_03.m_YMin = (float)extraout_var_02._0_4_;
            __this_03.m_Width = (float)extraout_var_02._4_4_;
            __this_03.m_Height = (float)extraout_var_02._8_4_;
            __this_04.m_XMin = UnityEngine.Rect::get_y(__this_03,method_06);
            __this_04.m_YMin = (float)extraout_var_03._0_4_;
            __this_04.m_Width = (float)extraout_var_03._4_4_;
            __this_04.m_Height = (float)extraout_var_03._8_4_;
            UnityEngine.Rect::get_height(__this_04,method_06);
            uVar34 = FloatVectorMult(CONCAT44(extraout_r0_01,extraout_r0_01),0x3f0000003f000000,2,
                                     0x20);
            if (__this_00->m_gunLst != (void *)0x0) {
              func_0x00e97d5c(&uStack_178,0x14);
              iVar6 = (*(code *)*puStack_174)(uStack_178);
              puVar9 = PTR_DAT_0127cb6c;
              if (0 < iVar6) {
                uVar34 = FloatVectorAdd(CONCAT44(extraout_r0_00,extraout_r0_00),uVar34,2);
                iVar10 = 0;
                uVar30 = FixedToFP(CONCAT44(iVar6,iVar6),0,0,0,0x20);
                do {
                  if (__this_00->m_gunLst == (void *)0x0) goto LAB_00092e58;
                  func_0x00e97d5c(&uStack_178,0x1f);
                  __this_01 = (UISliderItem_UIGunIcon *)
                              (*(code *)*puStack_174)
                                        (uStack_178,iVar10,puStack_174,(code *)*puStack_174,fVar35);
                  pUVar7 = __this_00->m_scroller;
                  if (pUVar7 == (UIScroller *)0x0) goto LAB_00092e58;
                  fVar12 = pUVar7->m_Spacing;
                  UnityEngine.Mathf::Clamp
                            ((void *)0x0,value,extraout_var_04._0_4_,extraout_var_04._4_4_,
                             (void *)pUVar7->m_ScrollerPos);
                  __this_05.m_XMin = (float)__this_00->m_IconHeight;
                  __this_05.m_YMin = (float)extraout_var_05._0_4_;
                  __this_05.m_Width = (float)extraout_var_05._4_4_;
                  __this_05.m_Height = (float)extraout_var_05._8_4_;
                  uVar31 = FixedToFP(CONCAT44(iVar10,iVar10),0,0,0,0x20);
                  uVar28 = FixedToFP(__this_05._0_8_,0,0,0,0x20);
                  uVar31 = FloatVectorMult(uVar31,CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),
                                                           fVar12),2,0x20);
                  uVar31 = FloatVectorAdd(uVar34,uVar31,2);
                  uVar31 = FloatVectorSub(uVar31,CONCAT44(extraout_r0_02,extraout_r0_02),2,0x20);
                  uVar33 = FloatVectorMult(uVar28,0xbf000000bf000000,2,0x20);
                  uVar31 = FloatVectorAdd(uVar31,uVar33,2);
                  UnityEngine.Rect::get_y(__this_05,method_06);
                  __this_06._8_8_ = FloatVectorAdd(uVar28,uVar31,2);
                  __this_06.m_YMin = extraout_r0_03;
                  __this_06.m_XMin = extraout_r0_03;
                  if (extraout_r0_03 <= (float)__this_06._8_8_) {
                    iVar8 = __this_00->m_IconHeight;
                    UnityEngine.Rect::get_y(__this_06,method_06);
                    if (__this_00->m_scroller == (UIScroller *)0x0) goto LAB_00092e58;
                    auVar15._0_4_ = __this_00->m_scroller->m_Spacing;
                    auVar15._4_12_ = extraout_var_08;
                    uVar28 = FixedToFP(CONCAT44(iVar8,iVar8),0,0,0,0x20);
                    uVar33 = FloatVectorMult(uVar30,auVar15._0_8_,2,0x20);
                    __this_08._8_8_ = FloatVectorAdd(uVar31,uVar28,2);
                    __this_08._0_8_ =
                         FloatVectorAdd(CONCAT44(extraout_r0_06,extraout_r0_06),uVar33,2);
                    if ((float)__this_08._0_8_ < (float)__this_08._8_8_) {
                      iVar8 = __this_00->m_IconHeight;
                      UnityEngine.Rect::get_y(__this_08,method_06);
                      if (__this_00->m_scroller == (UIScroller *)0x0) goto LAB_00092e58;
                      __this_09.m_XMin = __this_00->m_scroller->m_Spacing;
                      __this_09.m_YMin = (float)extraout_var_09._0_4_;
                      __this_09.m_Width = (float)extraout_var_09._4_4_;
                      __this_09.m_Height = (float)extraout_var_09._8_4_;
                      uVar28 = FixedToFP(CONCAT44(iVar8,iVar8),0,0,0,0x20);
                      uVar33 = FloatVectorMult(uVar30,__this_09._0_8_,2,0x20);
                      uVar31 = FloatVectorAdd(uVar31,uVar28,2);
                      uVar28 = FloatVectorAdd(CONCAT44(extraout_r0_07,extraout_r0_07),uVar33,2);
                      UnityEngine.Rect::get_y(__this_09,method_06);
                      __this_08.m_XMin = (float)__this_00->m_IconHeight;
                      __this_08.m_YMin = (float)extraout_var_10._0_4_;
                      __this_08.m_Width = (float)extraout_var_10._4_4_;
                      __this_08.m_Height = (float)extraout_var_10._8_4_;
                      uVar31 = FloatVectorSub(uVar31,uVar28,2,0x20);
                      uVar28 = FixedToFP(__this_08._0_8_,0,0,0,0x20);
                      uVar28 = FloatVectorSub(CONCAT44(extraout_r0_08,extraout_r0_08),uVar28,2,0x20)
                      ;
                      uVar31 = FloatVectorAdd(uVar31,uVar28,2);
                    }
                  }
                  else {
                    UnityEngine.Rect::get_y(__this_06,method_06);
                    if (__this_00->m_scroller == (UIScroller *)0x0) goto LAB_00092e58;
                    __this_07.m_XMin = __this_00->m_scroller->m_Spacing;
                    __this_07.m_YMin = (float)extraout_var_06._0_4_;
                    __this_07.m_Width = (float)extraout_var_06._4_4_;
                    __this_07.m_Height = (float)extraout_var_06._8_4_;
                    uVar28 = FloatVectorMult(uVar30,__this_07._0_8_,2,0x20);
                    UnityEngine.Rect::get_y(__this_07,method_06);
                    auVar1._12_4_ = 0;
                    auVar1._0_12_ = extraout_var_07;
                    __this_08 = (UnityEngine_Rect)(auVar1 << 0x20);
                    uVar33 = FloatVectorAdd(CONCAT44(extraout_r0_04,extraout_r0_04),uVar28,2);
                    uVar28 = FloatVectorSub(CONCAT44(extraout_r0_05,extraout_r0_05),uVar31,2,0x20);
                    uVar31 = FloatVectorSub(uVar33,uVar28,2,0x20);
                  }
                  __this_10._4_12_ = __this_08._4_12_;
                  __this_10.m_XMin = (float)__this_00->m_IconHeight;
                  uVar28 = FixedToFP(__this_10._0_8_,0,0,0,0x20);
                  uVar28 = FloatVectorMult(uVar28,0x3f0000003f000000,2,0x20);
                  uVar28 = FloatVectorAdd(uVar31,uVar28,2);
                  uVar28 = FloatVectorSub(uVar34,uVar28,2,0x20);
                  UnityEngine.Rect::get_height(__this_10,method_06);
                  auVar16._8_8_ = FloatVectorAbsolute(uVar28,4);
                  auVar16._4_4_ = extraout_r0_09;
                  auVar16._0_4_ = extraout_r0_09;
                  uVar28 = FixedToFP(CONCAT44(extraout_s5,__this_00->m_IconHeight),0,0,0,0x20);
                  auVar17._4_12_ = auVar16._4_12_;
                  auVar17._0_4_ = (float)auVar16._8_8_ / extraout_r0_09;
                  __this_11._0_8_ = auVar17._0_8_;
                  uVar31 = FloatVectorSub(0x3f8000003f800000,__this_11._0_8_,2,0x20);
                  __this_11.m_Height = (float)((ulonglong)auVar16._8_8_ >> 0x20);
                  __this_11.m_Width = __this_00->m_IconWidth;
                  uVar31 = FloatVectorMax(CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),0x3e4ccccd),
                                          uVar31,2,0x20);
                  uVar33 = FixedToFP(__this_11._8_8_,0,0,0,0x20);
                  if (__this_01 == (UISliderItem_UIGunIcon *)0x0) goto LAB_00092e58;
                  uVar33 = FloatVectorMult(uVar33,uVar31,2,0x20);
                  pUVar11 = __this_01->m_background;
                  __this_12.m_XMin = UnityEngine.Rect::get_x(__this_11,method_06);
                  __this_12.m_YMin = (float)extraout_var_11._0_4_;
                  __this_12.m_Width = (float)extraout_var_11._4_4_;
                  __this_12.m_Height = (float)extraout_var_11._8_4_;
                  UnityEngine.Rect::get_width(__this_12,method_06);
                  uVar32 = FloatVectorAdd(CONCAT44(extraout_r0_10,extraout_r0_10),
                                          CONCAT44(extraout_r0_11,extraout_r0_11),2);
                  auVar18._8_8_ = extraout_var_12._4_8_;
                  auVar18._0_8_ = FloatVectorSub(uVar32,uVar33,2,0x20);
                  fStack_1fc = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
                  fStack_1f8 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
                  pvStack_1f4 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
                  auVar19._4_12_ = auVar18._4_12_;
                  auVar19._0_4_ = __this_00->m_IconHeight;
                  pvStack_200 = (void *)0x0;
                  __this_13._0_8_ = FixedToFP(auVar19._0_8_,0,0,0,0x20);
                  __this_13.m_Width = (float)extraout_var_12._4_4_;
                  __this_13.m_Height = (float)extraout_var_12._8_4_;
                  UnityEngine.Rect::_ctor
                            (__this_13,(float)extraout_d2,(float)((ulonglong)extraout_d2 >> 0x20),
                             (float)extraout_d3,(float)((ulonglong)extraout_d3 >> 0x20),&pvStack_200
                            );
                  if (pUVar11 == (UIImage *)0x0) goto LAB_00092e58;
                  unaff_d11 = FloatVectorMult(uVar28,uVar31,2,0x20);
                  UIImage::set_Rect(pUVar11,__this_13,pvStack_200);
                  pUVar11 = __this_01->m_background;
                  fStack_204 = 0.0;
                  pvStack_208 = (void *)0x0;
                  UnityEngine.Vector2::_ctor
                            (__this_13._0_8_,__this_13.m_Width,__this_13.m_Height,&pvStack_208);
                  if (pUVar11 == (UIImage *)0x0) goto LAB_00092e58;
                  UIImage::SetSize(pUVar11,__this_13._0_8_,pvStack_208);
                  auStack_228._20_4_ =
                       *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
                  auStack_228._24_4_ =
                       *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
                  auStack_228._28_4_ =
                       *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
                  pUVar11 = __this_01->m_background;
                  auStack_228._16_4_ = (void *)0x0;
                  UnityEngine.Color::_ctor
                            ((UnityEngine_Color)__this_13,(float)extraout_d2_00,
                             (float)((ulonglong)extraout_d2_00 >> 0x20),(float)extraout_d3_00,
                             (float)((ulonglong)extraout_d3_00 >> 0x20),auStack_228 + 0x10);
                  if (pUVar11 == (UIImage *)0x0) goto LAB_00092e58;
                  UIImage::SetColor(pUVar11,(UnityEngine_Color)__this_13,(void *)auStack_228._16_4_)
                  ;
                  if (__this_01->m_background == (UIImage *)0x0) goto LAB_00092e58;
                  pUVar11 = __this_01->m_gunIcon;
                  UVar20 = UIImage::get_Rect((UIImage *)auStack_228,__this_01->m_background);
                  if (pUVar11 == (UIImage *)0x0) goto LAB_00092e58;
                  UIImage::set_Rect(pUVar11,UVar20,(void *)auStack_228._0_4_);
                  auVar21._4_12_ = UVar20._4_12_;
                  auVar21._0_4_ = __this_00->m_gunIconWidth;
                  auVar22._12_4_ = UVar20.m_Height;
                  auVar22._0_8_ = auVar21._0_8_;
                  auVar22._8_4_ = __this_00->m_gunIconHeight;
                  uVar33 = FixedToFP(auVar22._0_8_,0,0,0,0x20);
                  pUVar11 = __this_01->m_gunIcon;
                  uVar32 = FixedToFP(auVar22._8_8_,0,0,0,0x20);
                  fStack_22c = 0.0;
                  pvStack_230 = (void *)0x0;
                  UVar13 = (UnityEngine_Vector2)FloatVectorMult(uVar31,uVar33,2,0x20);
                  uVar33 = FloatVectorMult(uVar31,uVar32,2,0x20);
                  UnityEngine.Vector2::_ctor
                            (UVar13,(float)uVar33,(float)((ulonglong)uVar33 >> 0x20),&pvStack_230);
                  if (pUVar11 == (UIImage *)0x0) goto LAB_00092e58;
                  UIImage::SetSize(pUVar11,UVar13,pvStack_230);
                  auStack_250._20_4_ =
                       *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
                  auStack_250._24_4_ =
                       *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
                  auStack_250._28_4_ =
                       *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
                  pUVar11 = __this_01->m_gunIcon;
                  auStack_250._16_4_ = (void *)0x0;
                  __this_14.m_Width = (float)(int)uVar33;
                  __this_14.m_Height = (float)(int)((ulonglong)uVar33 >> 0x20);
                  __this_14.m_XMin = UVar13.x;
                  __this_14.m_YMin = UVar13.y;
                  UnityEngine.Color::_ctor
                            ((UnityEngine_Color)__this_14,(float)extraout_d2_01,
                             (float)((ulonglong)extraout_d2_01 >> 0x20),(float)extraout_d3_01,
                             (float)((ulonglong)extraout_d3_01 >> 0x20),auStack_250 + 0x10);
                  if (pUVar11 == (UIImage *)0x0) goto LAB_00092e58;
                  UIImage::SetColor(pUVar11,(UnityEngine_Color)__this_14,(void *)auStack_250._16_4_)
                  ;
                  __this_01->m_size = (float)uVar31;
                  if (__this_01->m_hasCDTimer != false) {
                    if (__this_01->m_background == (UIImage *)0x0) goto LAB_00092e58;
                    pUVar11 = __this_01->m_gunDisableIcon;
                    UVar20 = UIImage::get_Rect((UIImage *)auStack_250,__this_01->m_background);
                    if (pUVar11 == (UIImage *)0x0) goto LAB_00092e58;
                    UIImage::set_Rect(pUVar11,UVar20,(void *)auStack_250._0_4_);
                    auVar23._4_12_ = UVar20._4_12_;
                    auVar23._0_4_ = __this_00->m_gunIconWidth;
                    auVar24._12_4_ = UVar20.m_Height;
                    auVar24._0_8_ = auVar23._0_8_;
                    auVar24._8_4_ = __this_00->m_gunIconHeight;
                    uVar33 = FixedToFP(auVar24._0_8_,0,0,0,0x20);
                    pUVar11 = __this_01->m_gunDisableIcon;
                    uVar32 = FixedToFP(auVar24._8_8_,0,0,0,0x20);
                    pvStack_254 = (void *)0x0;
                    pvStack_258 = (void *)0x0;
                    UVar13 = (UnityEngine_Vector2)FloatVectorMult(uVar31,uVar33,2,0x20);
                    uVar33 = FloatVectorMult(uVar31,uVar32,2,0x20);
                    UnityEngine.Vector2::_ctor
                              (UVar13,(float)uVar33,(float)((ulonglong)uVar33 >> 0x20),&pvStack_258)
                    ;
                    if (pUVar11 == (UIImage *)0x0) goto LAB_00092e58;
                    UIImage::SetSize(pUVar11,UVar13,pvStack_258);
                    fStack_264 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
                    fStack_260 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
                    fStack_25c = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
                    pUVar11 = __this_01->m_gunDisableIcon;
                    pvStack_268 = (void *)0x0;
                    __this_15.b = (float)(int)uVar33;
                    __this_15.a = (float)(int)((ulonglong)uVar33 >> 0x20);
                    __this_15.r = UVar13.x;
                    __this_15.g = UVar13.y;
                    UnityEngine.Color::_ctor
                              (__this_15,(float)extraout_d2_02,
                               (float)((ulonglong)extraout_d2_02 >> 0x20),(float)extraout_d3_02,
                               (float)((ulonglong)extraout_d3_02 >> 0x20),&pvStack_268);
                    if (pUVar11 == (UIImage *)0x0) goto LAB_00092e58;
                    UIImage::SetColor(pUVar11,__this_15,pvStack_268);
                    uVar33 = func_0x0008a690(__this_01->m_weapon,*(undefined4 *)puVar9);
                    pUVar11 = (UIImage *)((ulonglong)uVar33 >> 0x20);
                    iVar8 = (int)uVar33;
                    auVar25._12_4_ = 0;
                    auVar25._0_12_ = extraout_var_13;
                    auVar25 = auVar25 << 0x20;
                    if (iVar8 != 0) {
                      pUVar11 = __this_01->m_gunDisableIcon;
                    }
                    if (iVar8 == 0 || pUVar11 == (UIImage *)0x0) goto LAB_00092e58;
                    uVar4 = *(undefined4 *)(iVar8 + 0x120);
                    UIControl::set_Visible((UIControl *)pUVar11,true,(void *)0x0);
                    auVar26._4_12_ = auVar25._4_12_;
                    auVar26._0_4_ = __this_00->m_gunIconWidth;
                    auVar27._0_8_ = auVar26._0_8_;
                    uVar33 = FixedToFP(auVar27._0_8_,0,0,0,0x20);
                    auVar27._12_4_ = auVar25._12_4_;
                    auVar27._8_4_ = __this_00->m_gunIconHeight;
                    uVar33 = FloatVectorMult(uVar31,uVar33,2,0x20);
                    uVar29 = FPToFixed(uVar33,0,0,3,0x20);
                    uVar32 = FixedToFP(auVar27._8_8_,0,0,0,0x20);
                    uVar33 = FixedToFP(uVar29,0,0,0,0x20);
                    uVar32 = FloatVectorMult(uVar31,uVar32,2,0x20);
                    uVar31 = FloatVectorMult(CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),uVar4),
                                             uVar33,2,0x20);
                    if (__this_01->m_background == (UIImage *)0x0) goto LAB_00092e58;
                    UVar20 = UIImage::get_Rect((UIImage *)(auStack_288 + 0x10),
                                               __this_01->m_background);
                    pvStack_1a0 = (void *)auStack_288._16_4_;
                    pvStack_19c = pvStack_274;
                    pvStack_198 = pvStack_270;
                    fStack_194 = fStack_26c;
                    UnityEngine.Rect::get_x(UVar20,&pvStack_1a0);
                    if (__this_01->m_background == (UIImage *)0x0) goto LAB_00092e58;
                    UVar20 = UIImage::get_Rect((UIImage *)auStack_288,__this_01->m_background);
                    pvStack_1b0 = (void *)auStack_288._0_4_;
                    pvStack_1ac = (void *)auStack_288._4_4_;
                    pvStack_1a8 = (void *)auStack_288._8_4_;
                    fStack_1a4 = (float)auStack_288._12_4_;
                    UnityEngine.Rect::get_width(UVar20,&pvStack_1b0);
                    if (__this_01->m_background == (UIImage *)0x0) goto LAB_00092e58;
                    UVar20 = UIImage::get_Rect((UIImage *)(auStack_2a8 + 0x10),
                                               __this_01->m_background);
                    pvStack_1c0 = (void *)auStack_2a8._16_4_;
                    pvStack_1bc = pvStack_294;
                    pvStack_1b8 = pvStack_290;
                    fStack_1b4 = fStack_28c;
                    UnityEngine.Rect::get_y(UVar20,&pvStack_1c0);
                    if (__this_01->m_background == (UIImage *)0x0) goto LAB_00092e58;
                    uVar14 = FPToFixed(uVar32,0,0,3,0x20);
                    uVar28 = FPToFixed(CONCAT44((int)((ulonglong)uVar28 >> 0x20),
                                                (float)uVar31 / 100.0),0,0,3,0x20);
                    UVar20 = UIImage::get_Rect((UIImage *)auStack_2a8,__this_01->m_background);
                    uVar31 = FloatVectorMult(CONCAT44(extraout_r0_13,extraout_r0_13),
                                             0x3f0000003f000000,2,0x20);
                    pvStack_1d0 = (void *)auStack_2a8._0_4_;
                    pvStack_1cc = (void *)auStack_2a8._4_4_;
                    pvStack_1c8 = (void *)auStack_2a8._8_4_;
                    fStack_1c4 = (float)auStack_2a8._12_4_;
                    UnityEngine.Rect::get_height(UVar20,&pvStack_1d0);
                    iVar8 = (int)uVar29 - (int)uVar28;
                    __this_16._0_8_ = FixedToFP((uVar14 << 0x20) + (uVar14 & 0xffffffff),0,0,0,0x20)
                    ;
                    uVar28 = FloatVectorMult(CONCAT44(extraout_r0_15,extraout_r0_15),
                                             0x3f0000003f000000,2,0x20);
                    uVar33 = FloatVectorMult(uVar33,0x3f0000003f000000,2,0x20);
                    uVar32 = FloatVectorAdd(CONCAT44(extraout_r0_12,extraout_r0_12),uVar31,2);
                    uVar29 = FloatVectorMult(__this_16._0_8_,0x3f0000003f000000,2,0x20);
                    uVar31 = FloatVectorAdd(CONCAT44(extraout_r0_14,extraout_r0_14),uVar28,2);
                    __this_16._8_8_ = FloatVectorSub(uVar32,uVar33,2,0x20);
                    uVar28 = FixedToFP(CONCAT44(iVar8,iVar8),0,0,0,0x20);
                    uVar31 = FloatVectorSub(uVar31,uVar29,2,0x20);
                    UnityEngine.Rect::_ctor
                              (__this_16,(float)uVar28,(float)((ulonglong)uVar28 >> 0x20),
                               (float)uVar31,(float)((ulonglong)uVar31 >> 0x20),&uStack_190);
                    __this_17.m_XMin = UnityEngine.Rect::get_xMin(__this_16,method_06);
                    __this_17.m_YMin = (float)extraout_var_14._0_4_;
                    __this_17.m_Width = (float)extraout_var_14._4_4_;
                    __this_17.m_Height = (float)extraout_var_14._8_4_;
                    fVar12 = UnityEngine.Rect::get_xMin(__this_17,&uStack_190);
                    __this_18.m_XMin =
                         UnityEngine.Mathf::Max((void *)0x0,fVar12,extraout_var_15._0_4_,method_00);
                    __this_18.m_YMin = (float)extraout_var_16._0_4_;
                    __this_18.m_Width = (float)extraout_var_16._4_4_;
                    __this_18.m_Height = (float)extraout_var_16._8_4_;
                    __this_19.m_XMin = UnityEngine.Rect::get_xMax(__this_18,method_06);
                    __this_19.m_YMin = (float)extraout_var_17._0_4_;
                    __this_19.m_Width = (float)extraout_var_17._4_4_;
                    __this_19.m_Height = (float)extraout_var_17._8_4_;
                    fVar12 = UnityEngine.Rect::get_xMax(__this_19,&uStack_190);
                    __this_20.m_XMin =
                         UnityEngine.Mathf::Min((void *)0x0,fVar12,extraout_var_18._0_4_,method_01);
                    __this_20.m_YMin = (float)extraout_var_19._0_4_;
                    __this_20.m_Width = (float)extraout_var_19._4_4_;
                    __this_20.m_Height = (float)extraout_var_19._8_4_;
                    unaff_d11 = FloatVectorSub(CONCAT44(extraout_r0_17,extraout_r0_17),
                                               CONCAT44(extraout_r0_16,extraout_r0_16),2,0x20);
                    __this_21.m_XMin = UnityEngine.Rect::get_yMin(__this_20,method_06);
                    __this_21.m_YMin = (float)extraout_var_20._0_4_;
                    __this_21.m_Width = (float)extraout_var_20._4_4_;
                    __this_21.m_Height = (float)extraout_var_20._8_4_;
                    fVar12 = UnityEngine.Rect::get_yMin(__this_21,&uStack_190);
                    __this_22.m_XMin =
                         UnityEngine.Mathf::Max((void *)0x0,fVar12,extraout_var_21._0_4_,method_02);
                    __this_22.m_YMin = (float)extraout_var_22._0_4_;
                    __this_22.m_Width = (float)extraout_var_22._4_4_;
                    __this_22.m_Height = (float)extraout_var_22._8_4_;
                    __this_23.m_XMin = UnityEngine.Rect::get_yMax(__this_22,method_06);
                    __this_23.m_YMin = (float)extraout_var_23._0_4_;
                    __this_23.m_Width = (float)extraout_var_23._4_4_;
                    __this_23.m_Height = (float)extraout_var_23._8_4_;
                    fVar12 = UnityEngine.Rect::get_yMax(__this_23,&uStack_190);
                    UnityEngine.Mathf::Min((void *)0x0,fVar12,extraout_var_24._0_4_,method_03);
                    __this_14._8_8_ = extraout_var_25._4_8_;
                    __this_14._0_8_ =
                         FloatVectorSub(CONCAT44(extraout_r0_19,extraout_r0_19),
                                        CONCAT44(extraout_r0_18,extraout_r0_18),2,0x20);
                    uStack_2b4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
                    uStack_2b0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
                    uStack_2ac = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
                    pUVar11 = __this_01->m_gunDisableIcon;
                    pvStack_2b8 = (void *)0x0;
                    UnityEngine.Rect::_ctor
                              (__this_14,(float)extraout_d2_03,
                               (float)((ulonglong)extraout_d2_03 >> 0x20),(float)extraout_d3_03,
                               (float)((ulonglong)extraout_d3_03 >> 0x20),&pvStack_2b8);
                    if (pUVar11 == (UIImage *)0x0) goto LAB_00092e58;
                    UIControlVisible::SetClip((UIControlVisible *)pUVar11,__this_14,pvStack_2b8);
                  }
                  fVar35 = (__this_00->m_showRect).m_Height;
                  UISliderItem.UIGunIcon::SetClip
                            (__this_01,__this_14,(void *)(__this_00->m_showRect).m_XMin);
                  Sort(__this_00,__this_01,method_05);
                  iVar10 = iVar10 + 1;
                } while (iVar10 < iVar6);
              }
              return;
            }
          }
        }
      }
    }
  }
LAB_00092e58:
  func_0x00e899f0();
  return;
}



// void UISliderItem__Update (UISliderItem_o* __this, const MethodInfo* method);
// RVA 0x8e5e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderItem::Update(UISliderItem *__this,void *method)

{
  System_DateTime d1;
  undefined1 auVar1 [16];
  undefined *puVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  UISliderItem_UIGunIcon *__this_00;
  UIScroller *pUVar5;
  undefined4 extraout_r0_02;
  float extraout_r0_03;
  undefined4 extraout_r0_04;
  undefined4 extraout_r0_05;
  undefined4 extraout_r0_06;
  undefined4 extraout_r0_07;
  undefined4 extraout_r0_08;
  float extraout_r0_09;
  undefined4 extraout_r0_10;
  undefined4 extraout_r0_11;
  undefined4 extraout_r0_12;
  undefined4 extraout_r0_13;
  undefined4 extraout_r0_14;
  undefined4 extraout_r0_15;
  int iVar6;
  void *method_00;
  undefined4 extraout_r0_16;
  void *method_01;
  undefined4 extraout_r0_17;
  void *method_02;
  undefined4 extraout_r0_18;
  void *method_03;
  undefined4 extraout_r0_19;
  void *method_04;
  void *method_05;
  UIImage *pUVar7;
  int iVar8;
  UnityEngine_Rect *method_06;
  float fVar9;
  UnityEngine_Vector2 UVar10;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  UnityEngine_Rect __this_01;
  undefined1 extraout_var_02 [12];
  UnityEngine_Rect __this_02;
  undefined1 extraout_var_03 [12];
  UnityEngine_Rect __this_03;
  float value;
  undefined1 extraout_var_04 [12];
  undefined1 extraout_var_05 [12];
  UnityEngine_Rect __this_04;
  UnityEngine_Rect __this_05;
  undefined1 extraout_var_06 [12];
  UnityEngine_Rect __this_06;
  undefined1 extraout_var_07 [12];
  UnityEngine_Rect __this_07;
  undefined1 extraout_var_08 [12];
  undefined1 auVar12 [16];
  undefined1 extraout_var_09 [12];
  UnityEngine_Rect __this_08;
  undefined1 extraout_var_10 [12];
  UnityEngine_Rect __this_09;
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  UnityEngine_Rect __this_10;
  undefined1 extraout_var_11 [12];
  UnityEngine_Rect __this_11;
  undefined1 extraout_var_12 [12];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  UnityEngine_Rect __this_12;
  UnityEngine_Rect UVar17;
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  UnityEngine_Rect __this_13;
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  UnityEngine_Color __this_14;
  undefined1 extraout_var_13 [12];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  ulonglong uVar11;
  UnityEngine_Rect __this_15;
  undefined1 extraout_var_14 [12];
  UnityEngine_Rect __this_16;
  undefined1 extraout_var_15 [12];
  undefined1 extraout_var_16 [12];
  UnityEngine_Rect __this_17;
  undefined1 extraout_var_17 [12];
  UnityEngine_Rect __this_18;
  undefined1 extraout_var_18 [12];
  undefined1 extraout_var_19 [12];
  UnityEngine_Rect __this_19;
  undefined1 extraout_var_20 [12];
  UnityEngine_Rect __this_20;
  undefined1 extraout_var_21 [12];
  undefined1 extraout_var_22 [12];
  UnityEngine_Rect __this_21;
  undefined1 extraout_var_23 [12];
  UnityEngine_Rect __this_22;
  undefined1 extraout_var_24 [12];
  undefined1 extraout_var_25 [12];
  undefined4 extraout_s5;
  undefined8 extraout_d2;
  undefined8 extraout_d2_00;
  undefined8 extraout_d2_01;
  undefined8 extraout_d2_02;
  undefined8 extraout_d2_03;
  undefined8 extraout_d3;
  undefined8 extraout_d3_00;
  undefined8 extraout_d3_01;
  undefined8 extraout_d3_02;
  undefined8 extraout_d3_03;
  undefined8 unaff_d9;
  undefined8 unaff_d11;
  undefined8 uVar25;
  undefined8 uVar26;
  undefined8 uVar27;
  undefined8 uVar28;
  undefined8 uVar29;
  undefined8 uVar30;
  undefined8 uVar31;
  System_TimeSpan __this_23;
  float fVar32;
  void *pvStack_1a8;
  undefined4 uStack_1a4;
  undefined4 uStack_1a0;
  undefined4 uStack_19c;
  undefined1 auStack_198 [20];
  void *pvStack_184;
  void *pvStack_180;
  float fStack_17c;
  undefined1 auStack_178 [20];
  void *pvStack_164;
  void *pvStack_160;
  float fStack_15c;
  void *pvStack_158;
  float fStack_154;
  float fStack_150;
  float fStack_14c;
  void *pvStack_148;
  void *pvStack_144;
  undefined1 auStack_140 [32];
  void *pvStack_120;
  float fStack_11c;
  undefined1 auStack_118 [32];
  void *pvStack_f8;
  float fStack_f4;
  void *pvStack_f0;
  float fStack_ec;
  float fStack_e8;
  void *pvStack_e4;
  System_TimeSpan SStack_e0;
  System_DateTime SStack_d8;
  System_DateTime SStack_cc;
  void *pvStack_c0;
  void *pvStack_bc;
  void *pvStack_b8;
  float fStack_b4;
  void *pvStack_b0;
  void *pvStack_ac;
  void *pvStack_a8;
  float fStack_a4;
  void *pvStack_a0;
  void *pvStack_9c;
  void *pvStack_98;
  float fStack_94;
  void *pvStack_90;
  void *pvStack_8c;
  void *pvStack_88;
  float fStack_84;
  undefined4 uStack_80;
  void *pvStack_7c;
  void *pvStack_78;
  float fStack_74;
  int iStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 *puStack_64;
  
  if (cRam0141c728 == '\0') {
    uVar3 = func_0x00e8e7f8(10);
    *(undefined4 *)PTR_DAT_0127c1ec = uVar3;
    uVar3 = func_0x00e8e7f8(0xf3);
    *(undefined4 *)PTR_DAT_0127cb6c = uVar3;
    cRam0141c728 = '\x01';
  }
  pvStack_bc = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pvStack_b8 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  fStack_b4 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_6c = 0;
  iStack_70 = 0;
  uStack_80 = 0;
  pvStack_90 = (void *)0x0;
  pvStack_a0 = (void *)0x0;
  pvStack_b0 = (void *)0x0;
  pvStack_c0 = (void *)0x0;
  pvStack_ac = pvStack_bc;
  pvStack_a8 = pvStack_b8;
  fStack_a4 = fStack_b4;
  pvStack_9c = pvStack_bc;
  pvStack_98 = pvStack_b8;
  fStack_94 = fStack_b4;
  pvStack_8c = pvStack_bc;
  pvStack_88 = pvStack_b8;
  fStack_84 = fStack_b4;
  pvStack_7c = pvStack_bc;
  pvStack_78 = pvStack_b8;
  fStack_74 = fStack_b4;
  if (__this->m_scroller != (UIScroller *)0x0) {
    func_0x00e97d5c(&uStack_68,6);
    (*(code *)*puStack_64)(uStack_68);
    if (__this->m_scroller != (UIScroller *)0x0) {
      iVar4 = *(int *)PTR_DAT_0127c1ec;
      if (__this->m_scroller->m_Moving == false) {
        if (((*(ushort *)(iVar4 + 0xac) & 0x100) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        System.DateTime::get_Now(&SStack_d8,(void *)0x0,(void *)0x0);
        d1.kind = SStack_d8.kind;
        d1.ticks._ticks = SStack_d8.ticks._ticks;
        System.DateTime::op_Subtraction(&SStack_e0,(void *)0x0,d1,__this->time,(void *)0x0);
        uStack_6c = SStack_e0._ticks._4_4_;
        iStack_70 = (int)SStack_e0._ticks;
        __this_23._ticks._4_4_ = 0;
        __this_23._ticks._0_4_ = &iStack_70;
        System.TimeSpan::get_TotalSeconds(__this_23,method_04);
        if (5.0 < (double)CONCAT44(__this_23._ticks._4_4_,extraout_r0)) {
          __this->bWorkable = false;
        }
      }
      else {
        if (((*(ushort *)(iVar4 + 0xac) & 0x100) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        System.DateTime::get_Now(&SStack_cc,(void *)0x0,(void *)0x0);
        (__this->time).kind = SStack_cc.kind;
        (__this->time).ticks._ticks = SStack_cc.ticks._ticks;
        __this->bWorkable = true;
      }
      if (__this->m_drawGunLst != (void *)0x0) {
        func_0x00e97d5c(&uStack_68,0x17);
        fVar9 = (float)(*(code *)*puStack_64)(uStack_68);
        if (__this->m_scroller != (UIScroller *)0x0) {
          fVar32 = 0.0;
          UVar17.m_XMin =
               UnityEngine.Mathf::Clamp
                         ((void *)0x0,fVar9,extraout_var._0_4_,extraout_var._4_4_,
                          (void *)__this->m_scroller->m_ScrollerPos);
          UVar17.m_YMin = (float)extraout_var_00._0_4_;
          UVar17.m_Width = (float)extraout_var_00._4_4_;
          UVar17.m_Height = (float)extraout_var_00._8_4_;
          if (__this->m_scroller != (UIScroller *)0x0) {
            method_06 = &__this->m_showRect;
            __this_01.m_XMin = UnityEngine.Rect::get_x(UVar17,method_06);
            __this_01.m_YMin = (float)extraout_var_01._0_4_;
            __this_01.m_Width = (float)extraout_var_01._4_4_;
            __this_01.m_Height = (float)extraout_var_01._8_4_;
            __this_02.m_XMin = UnityEngine.Rect::get_width(__this_01,method_06);
            __this_02.m_YMin = (float)extraout_var_02._0_4_;
            __this_02.m_Width = (float)extraout_var_02._4_4_;
            __this_02.m_Height = (float)extraout_var_02._8_4_;
            __this_03.m_XMin = UnityEngine.Rect::get_y(__this_02,method_06);
            __this_03.m_YMin = (float)extraout_var_03._0_4_;
            __this_03.m_Width = (float)extraout_var_03._4_4_;
            __this_03.m_Height = (float)extraout_var_03._8_4_;
            UnityEngine.Rect::get_height(__this_03,method_06);
            uVar25 = FloatVectorMult(CONCAT44(extraout_r0_01,extraout_r0_01),0x3f0000003f000000,2,
                                     0x20);
            if (__this->m_gunLst != (void *)0x0) {
              func_0x00e97d5c(&uStack_68,0x14);
              iVar4 = (*(code *)*puStack_64)(uStack_68);
              puVar2 = PTR_DAT_0127cb6c;
              if (0 < iVar4) {
                uVar25 = FloatVectorAdd(CONCAT44(extraout_r0_00,extraout_r0_00),uVar25,2);
                iVar8 = 0;
                uVar28 = FixedToFP(CONCAT44(iVar4,iVar4),0,0,0,0x20);
                do {
                  if (__this->m_gunLst == (void *)0x0) goto LAB_00092e58;
                  func_0x00e97d5c(&uStack_68,0x1f);
                  __this_00 = (UISliderItem_UIGunIcon *)
                              (*(code *)*puStack_64)
                                        (uStack_68,iVar8,puStack_64,(code *)*puStack_64,fVar32);
                  pUVar5 = __this->m_scroller;
                  if (pUVar5 == (UIScroller *)0x0) goto LAB_00092e58;
                  fVar9 = pUVar5->m_Spacing;
                  UnityEngine.Mathf::Clamp
                            ((void *)0x0,value,extraout_var_04._0_4_,extraout_var_04._4_4_,
                             (void *)pUVar5->m_ScrollerPos);
                  __this_04.m_XMin = (float)__this->m_IconHeight;
                  __this_04.m_YMin = (float)extraout_var_05._0_4_;
                  __this_04.m_Width = (float)extraout_var_05._4_4_;
                  __this_04.m_Height = (float)extraout_var_05._8_4_;
                  uVar29 = FixedToFP(CONCAT44(iVar8,iVar8),0,0,0,0x20);
                  uVar26 = FixedToFP(__this_04._0_8_,0,0,0,0x20);
                  uVar29 = FloatVectorMult(uVar29,CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),fVar9
                                                          ),2,0x20);
                  uVar29 = FloatVectorAdd(uVar25,uVar29,2);
                  uVar29 = FloatVectorSub(uVar29,CONCAT44(extraout_r0_02,extraout_r0_02),2,0x20);
                  uVar31 = FloatVectorMult(uVar26,0xbf000000bf000000,2,0x20);
                  uVar29 = FloatVectorAdd(uVar29,uVar31,2);
                  UnityEngine.Rect::get_y(__this_04,method_06);
                  __this_05._8_8_ = FloatVectorAdd(uVar26,uVar29,2);
                  __this_05.m_YMin = extraout_r0_03;
                  __this_05.m_XMin = extraout_r0_03;
                  if (extraout_r0_03 <= (float)__this_05._8_8_) {
                    iVar6 = __this->m_IconHeight;
                    UnityEngine.Rect::get_y(__this_05,method_06);
                    if (__this->m_scroller == (UIScroller *)0x0) goto LAB_00092e58;
                    auVar12._0_4_ = __this->m_scroller->m_Spacing;
                    auVar12._4_12_ = extraout_var_08;
                    uVar26 = FixedToFP(CONCAT44(iVar6,iVar6),0,0,0,0x20);
                    uVar31 = FloatVectorMult(uVar28,auVar12._0_8_,2,0x20);
                    __this_07._8_8_ = FloatVectorAdd(uVar29,uVar26,2);
                    __this_07._0_8_ =
                         FloatVectorAdd(CONCAT44(extraout_r0_06,extraout_r0_06),uVar31,2);
                    if ((float)__this_07._0_8_ < (float)__this_07._8_8_) {
                      iVar6 = __this->m_IconHeight;
                      UnityEngine.Rect::get_y(__this_07,method_06);
                      if (__this->m_scroller == (UIScroller *)0x0) goto LAB_00092e58;
                      __this_08.m_XMin = __this->m_scroller->m_Spacing;
                      __this_08.m_YMin = (float)extraout_var_09._0_4_;
                      __this_08.m_Width = (float)extraout_var_09._4_4_;
                      __this_08.m_Height = (float)extraout_var_09._8_4_;
                      uVar26 = FixedToFP(CONCAT44(iVar6,iVar6),0,0,0,0x20);
                      uVar31 = FloatVectorMult(uVar28,__this_08._0_8_,2,0x20);
                      uVar29 = FloatVectorAdd(uVar29,uVar26,2);
                      uVar26 = FloatVectorAdd(CONCAT44(extraout_r0_07,extraout_r0_07),uVar31,2);
                      UnityEngine.Rect::get_y(__this_08,method_06);
                      __this_07.m_XMin = (float)__this->m_IconHeight;
                      __this_07.m_YMin = (float)extraout_var_10._0_4_;
                      __this_07.m_Width = (float)extraout_var_10._4_4_;
                      __this_07.m_Height = (float)extraout_var_10._8_4_;
                      uVar29 = FloatVectorSub(uVar29,uVar26,2,0x20);
                      uVar26 = FixedToFP(__this_07._0_8_,0,0,0,0x20);
                      uVar26 = FloatVectorSub(CONCAT44(extraout_r0_08,extraout_r0_08),uVar26,2,0x20)
                      ;
                      uVar29 = FloatVectorAdd(uVar29,uVar26,2);
                    }
                  }
                  else {
                    UnityEngine.Rect::get_y(__this_05,method_06);
                    if (__this->m_scroller == (UIScroller *)0x0) goto LAB_00092e58;
                    __this_06.m_XMin = __this->m_scroller->m_Spacing;
                    __this_06.m_YMin = (float)extraout_var_06._0_4_;
                    __this_06.m_Width = (float)extraout_var_06._4_4_;
                    __this_06.m_Height = (float)extraout_var_06._8_4_;
                    uVar26 = FloatVectorMult(uVar28,__this_06._0_8_,2,0x20);
                    UnityEngine.Rect::get_y(__this_06,method_06);
                    auVar1._12_4_ = 0;
                    auVar1._0_12_ = extraout_var_07;
                    __this_07 = (UnityEngine_Rect)(auVar1 << 0x20);
                    uVar31 = FloatVectorAdd(CONCAT44(extraout_r0_04,extraout_r0_04),uVar26,2);
                    uVar26 = FloatVectorSub(CONCAT44(extraout_r0_05,extraout_r0_05),uVar29,2,0x20);
                    uVar29 = FloatVectorSub(uVar31,uVar26,2,0x20);
                  }
                  __this_09._4_12_ = __this_07._4_12_;
                  __this_09.m_XMin = (float)__this->m_IconHeight;
                  uVar26 = FixedToFP(__this_09._0_8_,0,0,0,0x20);
                  uVar26 = FloatVectorMult(uVar26,0x3f0000003f000000,2,0x20);
                  uVar26 = FloatVectorAdd(uVar29,uVar26,2);
                  uVar26 = FloatVectorSub(uVar25,uVar26,2,0x20);
                  UnityEngine.Rect::get_height(__this_09,method_06);
                  auVar13._8_8_ = FloatVectorAbsolute(uVar26,4);
                  auVar13._4_4_ = extraout_r0_09;
                  auVar13._0_4_ = extraout_r0_09;
                  uVar26 = FixedToFP(CONCAT44(extraout_s5,__this->m_IconHeight),0,0,0,0x20);
                  auVar14._4_12_ = auVar13._4_12_;
                  auVar14._0_4_ = (float)auVar13._8_8_ / extraout_r0_09;
                  __this_10._0_8_ = auVar14._0_8_;
                  uVar29 = FloatVectorSub(0x3f8000003f800000,__this_10._0_8_,2,0x20);
                  __this_10.m_Height = (float)((ulonglong)auVar13._8_8_ >> 0x20);
                  __this_10.m_Width = __this->m_IconWidth;
                  uVar29 = FloatVectorMax(CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),0x3e4ccccd),
                                          uVar29,2,0x20);
                  uVar31 = FixedToFP(__this_10._8_8_,0,0,0,0x20);
                  if (__this_00 == (UISliderItem_UIGunIcon *)0x0) goto LAB_00092e58;
                  uVar31 = FloatVectorMult(uVar31,uVar29,2,0x20);
                  pUVar7 = __this_00->m_background;
                  __this_11.m_XMin = UnityEngine.Rect::get_x(__this_10,method_06);
                  __this_11.m_YMin = (float)extraout_var_11._0_4_;
                  __this_11.m_Width = (float)extraout_var_11._4_4_;
                  __this_11.m_Height = (float)extraout_var_11._8_4_;
                  UnityEngine.Rect::get_width(__this_11,method_06);
                  uVar30 = FloatVectorAdd(CONCAT44(extraout_r0_10,extraout_r0_10),
                                          CONCAT44(extraout_r0_11,extraout_r0_11),2);
                  auVar15._8_8_ = extraout_var_12._4_8_;
                  auVar15._0_8_ = FloatVectorSub(uVar30,uVar31,2,0x20);
                  fStack_ec = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
                  fStack_e8 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
                  pvStack_e4 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
                  auVar16._4_12_ = auVar15._4_12_;
                  auVar16._0_4_ = __this->m_IconHeight;
                  pvStack_f0 = (void *)0x0;
                  __this_12._0_8_ = FixedToFP(auVar16._0_8_,0,0,0,0x20);
                  __this_12.m_Width = (float)extraout_var_12._4_4_;
                  __this_12.m_Height = (float)extraout_var_12._8_4_;
                  UnityEngine.Rect::_ctor
                            (__this_12,(float)extraout_d2,(float)((ulonglong)extraout_d2 >> 0x20),
                             (float)extraout_d3,(float)((ulonglong)extraout_d3 >> 0x20),&pvStack_f0)
                  ;
                  if (pUVar7 == (UIImage *)0x0) goto LAB_00092e58;
                  unaff_d11 = FloatVectorMult(uVar26,uVar29,2,0x20);
                  UIImage::set_Rect(pUVar7,__this_12,pvStack_f0);
                  pUVar7 = __this_00->m_background;
                  fStack_f4 = 0.0;
                  pvStack_f8 = (void *)0x0;
                  UnityEngine.Vector2::_ctor
                            (__this_12._0_8_,__this_12.m_Width,__this_12.m_Height,&pvStack_f8);
                  if (pUVar7 == (UIImage *)0x0) goto LAB_00092e58;
                  UIImage::SetSize(pUVar7,__this_12._0_8_,pvStack_f8);
                  auStack_118._20_4_ =
                       *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
                  auStack_118._24_4_ =
                       *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
                  auStack_118._28_4_ =
                       *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
                  pUVar7 = __this_00->m_background;
                  auStack_118._16_4_ = (void *)0x0;
                  UnityEngine.Color::_ctor
                            ((UnityEngine_Color)__this_12,(float)extraout_d2_00,
                             (float)((ulonglong)extraout_d2_00 >> 0x20),(float)extraout_d3_00,
                             (float)((ulonglong)extraout_d3_00 >> 0x20),auStack_118 + 0x10);
                  if (pUVar7 == (UIImage *)0x0) goto LAB_00092e58;
                  UIImage::SetColor(pUVar7,(UnityEngine_Color)__this_12,(void *)auStack_118._16_4_);
                  if (__this_00->m_background == (UIImage *)0x0) goto LAB_00092e58;
                  pUVar7 = __this_00->m_gunIcon;
                  UVar17 = UIImage::get_Rect((UIImage *)auStack_118,__this_00->m_background);
                  if (pUVar7 == (UIImage *)0x0) goto LAB_00092e58;
                  UIImage::set_Rect(pUVar7,UVar17,(void *)auStack_118._0_4_);
                  auVar18._4_12_ = UVar17._4_12_;
                  auVar18._0_4_ = __this->m_gunIconWidth;
                  auVar19._12_4_ = UVar17.m_Height;
                  auVar19._0_8_ = auVar18._0_8_;
                  auVar19._8_4_ = __this->m_gunIconHeight;
                  uVar31 = FixedToFP(auVar19._0_8_,0,0,0,0x20);
                  pUVar7 = __this_00->m_gunIcon;
                  uVar30 = FixedToFP(auVar19._8_8_,0,0,0,0x20);
                  fStack_11c = 0.0;
                  pvStack_120 = (void *)0x0;
                  UVar10 = (UnityEngine_Vector2)FloatVectorMult(uVar29,uVar31,2,0x20);
                  uVar31 = FloatVectorMult(uVar29,uVar30,2,0x20);
                  UnityEngine.Vector2::_ctor
                            (UVar10,(float)uVar31,(float)((ulonglong)uVar31 >> 0x20),&pvStack_120);
                  if (pUVar7 == (UIImage *)0x0) goto LAB_00092e58;
                  UIImage::SetSize(pUVar7,UVar10,pvStack_120);
                  auStack_140._20_4_ =
                       *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
                  auStack_140._24_4_ =
                       *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
                  auStack_140._28_4_ =
                       *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
                  pUVar7 = __this_00->m_gunIcon;
                  auStack_140._16_4_ = (void *)0x0;
                  __this_13.m_Width = (float)(int)uVar31;
                  __this_13.m_Height = (float)(int)((ulonglong)uVar31 >> 0x20);
                  __this_13.m_XMin = UVar10.x;
                  __this_13.m_YMin = UVar10.y;
                  UnityEngine.Color::_ctor
                            ((UnityEngine_Color)__this_13,(float)extraout_d2_01,
                             (float)((ulonglong)extraout_d2_01 >> 0x20),(float)extraout_d3_01,
                             (float)((ulonglong)extraout_d3_01 >> 0x20),auStack_140 + 0x10);
                  if (pUVar7 == (UIImage *)0x0) goto LAB_00092e58;
                  UIImage::SetColor(pUVar7,(UnityEngine_Color)__this_13,(void *)auStack_140._16_4_);
                  __this_00->m_size = (float)uVar29;
                  if (__this_00->m_hasCDTimer != false) {
                    if (__this_00->m_background == (UIImage *)0x0) goto LAB_00092e58;
                    pUVar7 = __this_00->m_gunDisableIcon;
                    UVar17 = UIImage::get_Rect((UIImage *)auStack_140,__this_00->m_background);
                    if (pUVar7 == (UIImage *)0x0) goto LAB_00092e58;
                    UIImage::set_Rect(pUVar7,UVar17,(void *)auStack_140._0_4_);
                    auVar20._4_12_ = UVar17._4_12_;
                    auVar20._0_4_ = __this->m_gunIconWidth;
                    auVar21._12_4_ = UVar17.m_Height;
                    auVar21._0_8_ = auVar20._0_8_;
                    auVar21._8_4_ = __this->m_gunIconHeight;
                    uVar31 = FixedToFP(auVar21._0_8_,0,0,0,0x20);
                    pUVar7 = __this_00->m_gunDisableIcon;
                    uVar30 = FixedToFP(auVar21._8_8_,0,0,0,0x20);
                    pvStack_144 = (void *)0x0;
                    pvStack_148 = (void *)0x0;
                    UVar10 = (UnityEngine_Vector2)FloatVectorMult(uVar29,uVar31,2,0x20);
                    uVar31 = FloatVectorMult(uVar29,uVar30,2,0x20);
                    UnityEngine.Vector2::_ctor
                              (UVar10,(float)uVar31,(float)((ulonglong)uVar31 >> 0x20),&pvStack_148)
                    ;
                    if (pUVar7 == (UIImage *)0x0) goto LAB_00092e58;
                    UIImage::SetSize(pUVar7,UVar10,pvStack_148);
                    fStack_154 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
                    fStack_150 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
                    fStack_14c = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
                    pUVar7 = __this_00->m_gunDisableIcon;
                    pvStack_158 = (void *)0x0;
                    __this_14.b = (float)(int)uVar31;
                    __this_14.a = (float)(int)((ulonglong)uVar31 >> 0x20);
                    __this_14.r = UVar10.x;
                    __this_14.g = UVar10.y;
                    UnityEngine.Color::_ctor
                              (__this_14,(float)extraout_d2_02,
                               (float)((ulonglong)extraout_d2_02 >> 0x20),(float)extraout_d3_02,
                               (float)((ulonglong)extraout_d3_02 >> 0x20),&pvStack_158);
                    if (pUVar7 == (UIImage *)0x0) goto LAB_00092e58;
                    UIImage::SetColor(pUVar7,__this_14,pvStack_158);
                    uVar31 = func_0x0008a690(__this_00->m_weapon,*(undefined4 *)puVar2);
                    pUVar7 = (UIImage *)((ulonglong)uVar31 >> 0x20);
                    iVar6 = (int)uVar31;
                    auVar22._12_4_ = 0;
                    auVar22._0_12_ = extraout_var_13;
                    auVar22 = auVar22 << 0x20;
                    if (iVar6 != 0) {
                      pUVar7 = __this_00->m_gunDisableIcon;
                    }
                    if (iVar6 == 0 || pUVar7 == (UIImage *)0x0) goto LAB_00092e58;
                    uVar3 = *(undefined4 *)(iVar6 + 0x120);
                    UIControl::set_Visible((UIControl *)pUVar7,true,(void *)0x0);
                    auVar23._4_12_ = auVar22._4_12_;
                    auVar23._0_4_ = __this->m_gunIconWidth;
                    auVar24._0_8_ = auVar23._0_8_;
                    uVar31 = FixedToFP(auVar24._0_8_,0,0,0,0x20);
                    auVar24._12_4_ = auVar22._12_4_;
                    auVar24._8_4_ = __this->m_gunIconHeight;
                    uVar31 = FloatVectorMult(uVar29,uVar31,2,0x20);
                    uVar27 = FPToFixed(uVar31,0,0,3,0x20);
                    uVar30 = FixedToFP(auVar24._8_8_,0,0,0,0x20);
                    uVar31 = FixedToFP(uVar27,0,0,0,0x20);
                    uVar30 = FloatVectorMult(uVar29,uVar30,2,0x20);
                    uVar29 = FloatVectorMult(CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),uVar3),
                                             uVar31,2,0x20);
                    if (__this_00->m_background == (UIImage *)0x0) goto LAB_00092e58;
                    UVar17 = UIImage::get_Rect((UIImage *)(auStack_178 + 0x10),
                                               __this_00->m_background);
                    pvStack_90 = (void *)auStack_178._16_4_;
                    pvStack_8c = pvStack_164;
                    pvStack_88 = pvStack_160;
                    fStack_84 = fStack_15c;
                    UnityEngine.Rect::get_x(UVar17,&pvStack_90);
                    if (__this_00->m_background == (UIImage *)0x0) goto LAB_00092e58;
                    UVar17 = UIImage::get_Rect((UIImage *)auStack_178,__this_00->m_background);
                    pvStack_a0 = (void *)auStack_178._0_4_;
                    pvStack_9c = (void *)auStack_178._4_4_;
                    pvStack_98 = (void *)auStack_178._8_4_;
                    fStack_94 = (float)auStack_178._12_4_;
                    UnityEngine.Rect::get_width(UVar17,&pvStack_a0);
                    if (__this_00->m_background == (UIImage *)0x0) goto LAB_00092e58;
                    UVar17 = UIImage::get_Rect((UIImage *)(auStack_198 + 0x10),
                                               __this_00->m_background);
                    pvStack_b0 = (void *)auStack_198._16_4_;
                    pvStack_ac = pvStack_184;
                    pvStack_a8 = pvStack_180;
                    fStack_a4 = fStack_17c;
                    UnityEngine.Rect::get_y(UVar17,&pvStack_b0);
                    if (__this_00->m_background == (UIImage *)0x0) goto LAB_00092e58;
                    uVar11 = FPToFixed(uVar30,0,0,3,0x20);
                    uVar26 = FPToFixed(CONCAT44((int)((ulonglong)uVar26 >> 0x20),
                                                (float)uVar29 / 100.0),0,0,3,0x20);
                    UVar17 = UIImage::get_Rect((UIImage *)auStack_198,__this_00->m_background);
                    uVar29 = FloatVectorMult(CONCAT44(extraout_r0_13,extraout_r0_13),
                                             0x3f0000003f000000,2,0x20);
                    pvStack_c0 = (void *)auStack_198._0_4_;
                    pvStack_bc = (void *)auStack_198._4_4_;
                    pvStack_b8 = (void *)auStack_198._8_4_;
                    fStack_b4 = (float)auStack_198._12_4_;
                    UnityEngine.Rect::get_height(UVar17,&pvStack_c0);
                    iVar6 = (int)uVar27 - (int)uVar26;
                    __this_15._0_8_ = FixedToFP((uVar11 << 0x20) + (uVar11 & 0xffffffff),0,0,0,0x20)
                    ;
                    uVar26 = FloatVectorMult(CONCAT44(extraout_r0_15,extraout_r0_15),
                                             0x3f0000003f000000,2,0x20);
                    uVar31 = FloatVectorMult(uVar31,0x3f0000003f000000,2,0x20);
                    uVar30 = FloatVectorAdd(CONCAT44(extraout_r0_12,extraout_r0_12),uVar29,2);
                    uVar27 = FloatVectorMult(__this_15._0_8_,0x3f0000003f000000,2,0x20);
                    uVar29 = FloatVectorAdd(CONCAT44(extraout_r0_14,extraout_r0_14),uVar26,2);
                    __this_15._8_8_ = FloatVectorSub(uVar30,uVar31,2,0x20);
                    uVar26 = FixedToFP(CONCAT44(iVar6,iVar6),0,0,0,0x20);
                    uVar29 = FloatVectorSub(uVar29,uVar27,2,0x20);
                    UnityEngine.Rect::_ctor
                              (__this_15,(float)uVar26,(float)((ulonglong)uVar26 >> 0x20),
                               (float)uVar29,(float)((ulonglong)uVar29 >> 0x20),&uStack_80);
                    __this_16.m_XMin = UnityEngine.Rect::get_xMin(__this_15,method_06);
                    __this_16.m_YMin = (float)extraout_var_14._0_4_;
                    __this_16.m_Width = (float)extraout_var_14._4_4_;
                    __this_16.m_Height = (float)extraout_var_14._8_4_;
                    fVar9 = UnityEngine.Rect::get_xMin(__this_16,&uStack_80);
                    __this_17.m_XMin =
                         UnityEngine.Mathf::Max((void *)0x0,fVar9,extraout_var_15._0_4_,method_00);
                    __this_17.m_YMin = (float)extraout_var_16._0_4_;
                    __this_17.m_Width = (float)extraout_var_16._4_4_;
                    __this_17.m_Height = (float)extraout_var_16._8_4_;
                    __this_18.m_XMin = UnityEngine.Rect::get_xMax(__this_17,method_06);
                    __this_18.m_YMin = (float)extraout_var_17._0_4_;
                    __this_18.m_Width = (float)extraout_var_17._4_4_;
                    __this_18.m_Height = (float)extraout_var_17._8_4_;
                    fVar9 = UnityEngine.Rect::get_xMax(__this_18,&uStack_80);
                    __this_19.m_XMin =
                         UnityEngine.Mathf::Min((void *)0x0,fVar9,extraout_var_18._0_4_,method_01);
                    __this_19.m_YMin = (float)extraout_var_19._0_4_;
                    __this_19.m_Width = (float)extraout_var_19._4_4_;
                    __this_19.m_Height = (float)extraout_var_19._8_4_;
                    unaff_d11 = FloatVectorSub(CONCAT44(extraout_r0_17,extraout_r0_17),
                                               CONCAT44(extraout_r0_16,extraout_r0_16),2,0x20);
                    __this_20.m_XMin = UnityEngine.Rect::get_yMin(__this_19,method_06);
                    __this_20.m_YMin = (float)extraout_var_20._0_4_;
                    __this_20.m_Width = (float)extraout_var_20._4_4_;
                    __this_20.m_Height = (float)extraout_var_20._8_4_;
                    fVar9 = UnityEngine.Rect::get_yMin(__this_20,&uStack_80);
                    __this_21.m_XMin =
                         UnityEngine.Mathf::Max((void *)0x0,fVar9,extraout_var_21._0_4_,method_02);
                    __this_21.m_YMin = (float)extraout_var_22._0_4_;
                    __this_21.m_Width = (float)extraout_var_22._4_4_;
                    __this_21.m_Height = (float)extraout_var_22._8_4_;
                    __this_22.m_XMin = UnityEngine.Rect::get_yMax(__this_21,method_06);
                    __this_22.m_YMin = (float)extraout_var_23._0_4_;
                    __this_22.m_Width = (float)extraout_var_23._4_4_;
                    __this_22.m_Height = (float)extraout_var_23._8_4_;
                    fVar9 = UnityEngine.Rect::get_yMax(__this_22,&uStack_80);
                    UnityEngine.Mathf::Min((void *)0x0,fVar9,extraout_var_24._0_4_,method_03);
                    __this_13._8_8_ = extraout_var_25._4_8_;
                    __this_13._0_8_ =
                         FloatVectorSub(CONCAT44(extraout_r0_19,extraout_r0_19),
                                        CONCAT44(extraout_r0_18,extraout_r0_18),2,0x20);
                    uStack_1a4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
                    uStack_1a0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
                    uStack_19c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
                    pUVar7 = __this_00->m_gunDisableIcon;
                    pvStack_1a8 = (void *)0x0;
                    UnityEngine.Rect::_ctor
                              (__this_13,(float)extraout_d2_03,
                               (float)((ulonglong)extraout_d2_03 >> 0x20),(float)extraout_d3_03,
                               (float)((ulonglong)extraout_d3_03 >> 0x20),&pvStack_1a8);
                    if (pUVar7 == (UIImage *)0x0) goto LAB_00092e58;
                    UIControlVisible::SetClip((UIControlVisible *)pUVar7,__this_13,pvStack_1a8);
                  }
                  fVar32 = (__this->m_showRect).m_Height;
                  UISliderItem.UIGunIcon::SetClip
                            (__this_00,__this_13,(void *)(__this->m_showRect).m_XMin);
                  Sort(__this,__this_00,method_05);
                  iVar8 = iVar8 + 1;
                } while (iVar8 < iVar4);
              }
              return;
            }
          }
        }
      }
    }
  }
LAB_00092e58:
  func_0x00e899f0();
  return;
}



// bool UISliderItem__Sort (UISliderItem_o* __this, UISliderItem_UIGunIcon_o* icon, const MethodInfo* method);
// RVA 0x8ee68

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UISliderItem::Sort(UISliderItem *__this,UISliderItem_UIGunIcon *icon,void *method)

{
  byte bVar1;
  UITouchInner touch;
  bool bVar2;
  System_Collections_ArrayList *__this_00;
  int iVar3;
  UIPanelX *__this_01;
  undefined4 uVar4;
  UIControl *__this_02;
  void *extraout_r2;
  void *pvVar5;
  void *extraout_r2_00;
  undefined4 extraout_r2_01;
  int extraout_r2_02;
  undefined4 uVar6;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  code *pcVar7;
  int unaff_r8;
  int iVar8;
  undefined4 uVar9;
  undefined8 uVar10;
  float fVar11;
  undefined8 unaff_d8;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined4 uStack_9c;
  undefined4 *puStack_98;
  undefined8 uStack_94;
  UISliderItem_UIGunIcon *pUStack_88;
  UIPanelX *pUStack_84;
  int iStack_80;
  undefined4 uStack_7c;
  int **ppiStack_78;
  undefined4 uStack_74;
  undefined4 in_stack_ffffff90;
  undefined4 uStack_58;
  undefined4 *puStack_54;
  int iStack_50;
  UISliderItem_UIGunIcon *pUStack_4c;
  UISliderItem *pUStack_48;
  int iStack_44;
  int iStack_40;
  int iStack_3c;
  int *piStack_38;
  undefined4 uStack_34;
  int iStack_30;
  undefined4 *puStack_2c;
  
  uVar4 = (undefined4)((ulonglong)unaff_d8 >> 0x20);
  iVar8 = unaff_r8;
  uVar10 = unaff_d8;
  if (__this->m_drawGunLst != (void *)0x0) {
    func_0x00e97d5c(&iStack_30,0x14);
    iVar3 = (*(code *)*puStack_2c)(iStack_30);
    if (iVar3 == 0) {
      if (__this->m_drawGunLst != (void *)0x0) {
        func_0x00e97d5c(&iStack_30,0x16);
        (*(code *)*puStack_2c)(iStack_30,icon);
        return true;
      }
    }
    else {
      pvVar5 = extraout_r2;
      if (icon != (UISliderItem_UIGunIcon *)0x0) {
        pvVar5 = __this->m_drawGunLst;
      }
      if (icon != (UISliderItem_UIGunIcon *)0x0 && pvVar5 != (void *)0x0) {
        fVar11 = icon->m_size;
        uVar10 = CONCAT44(uVar4,fVar11);
        func_0x00e97d5c(&iStack_30,0x14);
        unaff_r4 = (*(code *)*puStack_2c)(iStack_30);
        if (__this->m_drawGunLst != (void *)0x0) {
          func_0x00e97d5c(&iStack_30,0x1f);
          iVar3 = (*(code *)*puStack_2c)(iStack_30,0);
          pvVar5 = extraout_r2_00;
          if (iVar3 != 0) {
            pvVar5 = __this->m_drawGunLst;
          }
          if (iVar3 != 0 && pvVar5 != (void *)0x0) {
            if (fVar11 <= *(float *)(iVar3 + 0x4c)) {
              func_0x00e97d5c(&iStack_30,0x1d);
              unaff_r4 = 0;
              pcVar7 = (code *)*puStack_2c;
              goto LAB_00092fca;
            }
            iVar8 = unaff_r4 + -1;
            func_0x00e97d5c(&iStack_30,0x1f);
            iVar3 = (*(code *)*puStack_2c)(iStack_30,iVar8);
            if (iVar3 != 0) {
              if (*(float *)(iVar3 + 0x4c) <= fVar11) {
                if (__this->m_drawGunLst != (void *)0x0) {
                  func_0x00e97d5c(&iStack_30,0x1d);
                  pcVar7 = (code *)*puStack_2c;
                  goto LAB_00092fca;
                }
              }
              else {
                if (iVar8 < 2) {
                  unaff_r4 = 0;
                }
                else {
                  unaff_r5 = 0;
                  unaff_r6 = iVar8;
                  do {
                    if (__this->m_drawGunLst == (void *)0x0) goto LAB_00092fdc;
                    unaff_r4 = iVar8 / 2;
                    func_0x00e97d5c(&iStack_30,0x1f);
                    iVar3 = (*(code *)*puStack_2c)(iStack_30,unaff_r4);
                    if (iVar3 == 0) goto LAB_00092fdc;
                    if (fVar11 == *(float *)(iVar3 + 0x4c)) break;
                    if (NAN(fVar11) || NAN(*(float *)(iVar3 + 0x4c))) {
                      unaff_r6 = unaff_r4;
                    }
                    else {
                      unaff_r5 = unaff_r4;
                    }
                    unaff_r4 = unaff_r5;
                    iVar8 = unaff_r4 + unaff_r6;
                    unaff_r5 = unaff_r4;
                  } while (1 < unaff_r6 - unaff_r4);
                }
                if (__this->m_drawGunLst != (void *)0x0) {
                  func_0x00e97d5c(&iStack_30,0x1d);
                  unaff_r4 = unaff_r4 + 1;
                  pcVar7 = (code *)*puStack_2c;
LAB_00092fca:
                  (*pcVar7)(iStack_30,unaff_r4,icon);
                  return true;
                }
              }
            }
          }
        }
      }
    }
  }
LAB_00092fdc:
  uVar12 = func_0x00e899f0();
  uVar9 = (undefined4)((ulonglong)uVar12 >> 0x20);
  __this_01 = (UIPanelX *)uVar12;
  uStack_34 = 0x92fe1;
  iStack_50 = iVar8;
  pUStack_4c = icon;
  pUStack_48 = __this;
  iStack_44 = unaff_r4;
  iStack_40 = unaff_r5;
  iStack_3c = unaff_r6;
  piStack_38 = (int *)((int)register0x00000054 + -8);
  if (__this_01[1].klass != (void *)0x0) {
    func_0x00e97d5c(&uStack_58,8);
    (*(code *)*puStack_54)(uStack_58,uVar9,extraout_r2_01,extraout_r3);
    touch.deltaPosition.y = (float)puStack_2c;
    touch.deltaPosition.x = (float)iStack_30;
    touch.deltaTime = (float)(int)unaff_d8;
    touch.tapCount = uVar4;
    touch.phase = unaff_r8;
    touch.position.x = (float)extraout_r2_01;
    touch.fingerId = uVar9;
    touch.position.y = (float)extraout_r3;
    bVar2 = UIPanelX::HandleInput(__this_01,touch,puStack_54);
    return bVar2;
  }
  uVar13 = func_0x00e899f0();
  iVar8 = (int)uVar13;
  uStack_74 = 0x93053;
  uStack_94 = uVar10;
  pUStack_88 = icon;
  iStack_80 = unaff_r5;
  ppiStack_78 = &piStack_38;
  if (cRam0141c72c == '\0') {
    pUStack_84 = __this_01;
    uStack_7c = uVar9;
    uVar4 = func_0x00e8e7f8(0x150);
    uVar12 = CONCAT44(uStack_7c,pUStack_84);
    *(undefined4 *)PTR_DAT_0127d394 = uVar4;
    cRam0141c72c = '\x01';
  }
  uStack_7c = (undefined4)((ulonglong)uVar12 >> 0x20);
  pUStack_84 = (UIPanelX *)uVar12;
  iVar3 = *(int *)(iVar8 + 0x3c);
  if ((int)((ulonglong)uVar13 >> 0x20) == iVar3) {
    if (extraout_r2_02 == 4) {
      if (*(int *)(iVar8 + 8) == 0) goto UIPanelX__ctor;
      bVar1 = *(byte *)(iVar8 + 0x50);
      func_0x00e97d9c(&uStack_9c,1,*(undefined4 *)PTR_DAT_0127d394);
      uVar10 = FixedToFP((ulonglong)CONCAT14(bVar1,(uint)bVar1),0,1,0,0x20);
      uVar6 = 0;
      pcVar7 = (code *)*puStack_98;
      uVar4 = (undefined4)uVar10;
      uVar9 = uVar4;
    }
    else {
      if (extraout_r2_02 != 3) goto LAB_00093158;
      if (*(int *)(iVar8 + 0x54) == 0) {
UIPanelX__ctor:
        uStack_7c = (undefined4)((ulonglong)uVar12 >> 0x20);
        pUStack_84 = (UIPanelX *)uVar12;
        __this_02 = (UIControl *)func_0x00e899f0();
        __this_02[1].m_Rect.m_Width = -NAN;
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
        __this_02[1].klass = __this_00;
        UIControl::_ctor(__this_02,(void *)0x0);
        UIControl::set_Visible(__this_02,false,(void *)0x0);
        __this_02->m_Enable = false;
        return SUB41(__this_02,0);
      }
      func_0x00e97d5c(&uStack_9c,0x14);
      uVar4 = (*(code *)*puStack_98)(uStack_9c);
      uVar10 = FixedToFP(CONCAT44(uVar4,uVar4),0,0,0,0x20);
      uVar4 = func_0x00e0bf50(extraout_r3_00,(int)uVar10);
      uVar12 = CONCAT44(uStack_7c,pUStack_84);
      uVar10 = FPToFixed(CONCAT44(uVar4,uVar4),0,0,3,0x20);
      *(char *)(iVar8 + 0x50) = (char)uVar10;
      if (*(int *)(iVar8 + 8) == 0) goto UIPanelX__ctor;
      uVar9 = func_0x00e97d9c(&uStack_9c,1,*(undefined4 *)PTR_DAT_0127d394);
      uVar6 = 1;
      pcVar7 = (code *)*puStack_98;
    }
    iVar3 = (*pcVar7)(uVar9,uStack_9c,iVar8,uVar6,uVar4,in_stack_ffffff90,puStack_98);
  }
LAB_00093158:
  return SUB41(iVar3,0);
}



// bool UISliderItem__HandleInput (UISliderItem_o* __this, UITouchInner_o touch, const MethodInfo* method);
// RVA 0x8efe0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UISliderItem::HandleInput(UISliderItem *__this,UITouchInner touch,void *method)

{
  byte bVar1;
  UITouchInner touch_00;
  bool bVar2;
  System_Collections_ArrayList *__this_00;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  UIControl *__this_01;
  int extraout_r2;
  undefined4 uVar6;
  undefined4 extraout_r3;
  code *pcVar7;
  undefined4 uVar8;
  undefined8 uVar9;
  undefined4 uStack_6c;
  undefined4 *puStack_68;
  undefined4 in_stack_ffffffc0;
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
  uVar9 = func_0x00e899f0();
  iVar3 = (int)uVar9;
  if (cRam0141c72c == '\0') {
    uVar4 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar4;
    cRam0141c72c = '\x01';
  }
  iVar5 = *(int *)(iVar3 + 0x3c);
  if ((int)((ulonglong)uVar9 >> 0x20) == iVar5) {
    if (extraout_r2 == 4) {
      if (*(int *)(iVar3 + 8) == 0) goto UIPanelX__ctor;
      bVar1 = *(byte *)(iVar3 + 0x50);
      func_0x00e97d9c(&uStack_6c,1,*(undefined4 *)PTR_DAT_0127d394);
      uVar9 = FixedToFP((ulonglong)CONCAT14(bVar1,(uint)bVar1),0,1,0,0x20);
      uVar6 = 0;
      pcVar7 = (code *)*puStack_68;
      uVar4 = (undefined4)uVar9;
      uVar8 = uVar4;
    }
    else {
      if (extraout_r2 != 3) goto LAB_00093158;
      if (*(int *)(iVar3 + 0x54) == 0) {
UIPanelX__ctor:
        __this_01 = (UIControl *)func_0x00e899f0();
        __this_01[1].m_Rect.m_Width = -NAN;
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
        __this_01[1].klass = __this_00;
        UIControl::_ctor(__this_01,(void *)0x0);
        UIControl::set_Visible(__this_01,false,(void *)0x0);
        __this_01->m_Enable = false;
        return SUB41(__this_01,0);
      }
      func_0x00e97d5c(&uStack_6c,0x14);
      uVar4 = (*(code *)*puStack_68)(uStack_6c);
      uVar9 = FixedToFP(CONCAT44(uVar4,uVar4),0,0,0,0x20);
      uVar4 = func_0x00e0bf50(extraout_r3,(int)uVar9);
      uVar9 = FPToFixed(CONCAT44(uVar4,uVar4),0,0,3,0x20);
      *(char *)(iVar3 + 0x50) = (char)uVar9;
      if (*(int *)(iVar3 + 8) == 0) goto UIPanelX__ctor;
      uVar8 = func_0x00e97d9c(&uStack_6c,1,*(undefined4 *)PTR_DAT_0127d394);
      uVar6 = 1;
      pcVar7 = (code *)*puStack_68;
    }
    iVar5 = (*pcVar7)(uVar8,uStack_6c,iVar3,uVar6,uVar4,in_stack_ffffffc0,puStack_68);
  }
LAB_00093158:
  return SUB41(iVar5,0);
}



// void UISliderItem__HandleEvent (UISliderItem_o* __this, UIControl_o* control, int32_t command, float wparam, float lparam, const MethodInfo* method);
// RVA 0x8f054

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderItem::HandleEvent
               (UISliderItem *__this,UIControl *control,int command,float wparam,float lparam,
               void *method)

{
  byte bVar1;
  System_Collections_ArrayList *__this_00;
  undefined4 uVar2;
  UIControl *__this_01;
  undefined4 uVar3;
  code *pcVar4;
  float extraout_s0;
  undefined4 uVar5;
  undefined8 uVar6;
  undefined4 in_stack_00000000;
  undefined4 uStack_2c;
  undefined4 *puStack_28;
  
  if (cRam0141c72c == '\0') {
    uVar2 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar2;
    cRam0141c72c = '\x01';
    wparam = extraout_s0;
  }
  if ((UIScroller *)control == __this->m_scroller) {
    if (command == 4) {
      if (__this->m_Parent == (void *)0x0) goto UIPanelX__ctor;
      bVar1 = __this->m_selectIndex;
      func_0x00e97d9c(wparam,&uStack_2c,1,*(undefined4 *)PTR_DAT_0127d394);
      uVar6 = FixedToFP((ulonglong)CONCAT14(bVar1,(uint)bVar1),0,1,0,0x20);
      uVar3 = 0;
      pcVar4 = (code *)*puStack_28;
      uVar2 = (undefined4)uVar6;
      uVar5 = uVar2;
    }
    else {
      if (command != 3) {
        return;
      }
      if (__this->m_gunLst == (void *)0x0) {
UIPanelX__ctor:
        __this_01 = (UIControl *)func_0x00e899f0();
        __this_01[1].m_Rect.m_Width = -NAN;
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
        __this_01[1].klass = __this_00;
        UIControl::_ctor(__this_01,(void *)0x0);
        UIControl::set_Visible(__this_01,false,(void *)0x0);
        __this_01->m_Enable = false;
        return;
      }
      func_0x00e97d5c(&uStack_2c,0x14);
      uVar2 = (*(code *)*puStack_28)(uStack_2c);
      uVar6 = FixedToFP(CONCAT44(uVar2,uVar2),0,0,0,0x20);
      uVar2 = func_0x00e0bf50(method,(int)uVar6);
      uVar6 = FPToFixed(CONCAT44(uVar2,uVar2),0,0,3,0x20);
      __this->m_selectIndex = (byte)uVar6;
      if (__this->m_Parent == (void *)0x0) goto UIPanelX__ctor;
      uVar5 = func_0x00e97d9c(&uStack_2c,1,*(undefined4 *)PTR_DAT_0127d394);
      uVar3 = 1;
      pcVar4 = (code *)*puStack_28;
    }
    (*pcVar4)(uVar5,uStack_2c,__this,uVar3,uVar2,in_stack_00000000,puStack_28);
  }
  return;
}



