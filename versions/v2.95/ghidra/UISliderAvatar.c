// UISliderAvatar - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void UISliderAvatar___ctor (UISliderAvatar_o* __this, const MethodInfo* method);
// RVA 0x892d8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderAvatar::_ctor(UISliderAvatar *__this,void *method)

{
  System_Collections_ArrayList *__this_00;
  undefined4 uVar1;
  void *__this_01;
  undefined8 uVar2;
  
  if (cRam0141c6d4 == '\0') {
    uVar1 = func_0x00e8e7f8(0x473);
    *(undefined4 *)PTR_DAT_0127d334 = uVar1;
    uVar1 = func_0x00e8e7f8(0x3c6);
    *(undefined4 *)PTR_DAT_0127d3b0 = uVar1;
    uVar1 = func_0x00e8e864(0x80000279);
    method = PTR_DAT_0127d2f4;
    *(undefined4 *)PTR_DAT_0127d2f4 = uVar1;
    cRam0141c6d4 = '\x01';
  }
  __this_01 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d334,method);
  System.Collections.Generic.List<Cookie>::_ctor(__this_01,*(void **)PTR_DAT_0127d2f4);
  __this->m_avatar3D = __this_01;
  uVar2 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3b0);
  UIScroller::_ctor((UIScroller *)uVar2,(void *)((ulonglong)uVar2 >> 0x20));
  __this->m_scroller = (UIScroller *)uVar2;
  if (cRam0141c68c == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127c98c;
  }
  else {
    uVar1 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar1;
    cRam0141c68c = '\x01';
  }
  __this_00 = (System_Collections_ArrayList *)func_0x00e919f4(uVar1);
  System.Collections.ArrayList::_ctor(__this_00,(void *)0x0);
  __this->m_Controls = __this_00;
  UIControl::_ctor((UIControl *)__this,(void *)0x0);
  UIControl::set_Visible((UIControl *)__this,false,(void *)0x0);
  __this->m_Enable = false;
  return;
}



// void UISliderAvatar__Create (UISliderAvatar_o* __this, UnitUI_o* ui, const MethodInfo* method);
// RVA 0x89384

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderAvatar::Create(UISliderAvatar *__this,UnitUI *ui,void *method)

{
  __this->m_UIHandler = __this;
  __this->m_state = 1;
  UIControl::set_Visible((UIControl *)__this,true,(void *)0x0);
  __this->m_Enable = true;
  return;
}



// void UISliderAvatar__SetState (UISliderAvatar_o* __this, uint8_t state, const MethodInfo* method);
// RVA 0x893ac

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderAvatar::SetState(UISliderAvatar *__this,byte state,void *method)

{
  __this->m_state = state;
  return;
}



// void UISliderAvatar__SetInfos (UISliderAvatar_o* __this, UnityEngine_Vector2_o pos, float iconWidth, float iconHeight, const MethodInfo* method);
// RVA 0x893b4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderAvatar::SetInfos
               (UISliderAvatar *__this,UnityEngine_Vector2 pos,float iconWidth,float iconHeight,
               void *method)

{
  float in_r2;
  float in_r3;
  float in_stack_00000000;
  
  __this->m_IconHeight = in_stack_00000000;
  (__this->m_centerPos).x = (float)method;
  (__this->m_centerPos).y = in_r2;
  __this->m_IconWidth = in_r3;
  return;
}



// void UISliderAvatar__SetPositon (UISliderAvatar_o* __this, float x, float y, const MethodInfo* method);
// RVA 0x893cc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderAvatar::SetPositon(UISliderAvatar *__this,float x,float y,void *method)

{
  return;
}



// void UISliderAvatar__SetClipRect (UISliderAvatar_o* __this, float x, float y, float width, float height, const MethodInfo* method);
// RVA 0x893d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderAvatar::SetClipRect
               (UISliderAvatar *__this,float x,float y,float width,float height,void *method)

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



// void UISliderAvatar__SetScroller (UISliderAvatar_o* __this, float min, float max, float spacing, UnityEngine_Rect_o rct, const MethodInfo* method);
// RVA 0x89408

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderAvatar::SetScroller
               (UISliderAvatar *__this,float min,float max,float spacing,UnityEngine_Rect rct,
               void *method)

{
  UnityEngine_Rect value;
  UIScroller *__this_00;
  int iVar1;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  float in_r2;
  int iVar2;
  float in_r3;
  undefined4 extraout_s0;
  undefined4 uVar3;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined8 in_d16;
  undefined8 uVar4;
  void *in_stack_00000000;
  
  __this_00 = __this->m_scroller;
  if (__this_00 != (UIScroller *)0x0) {
    __this_00->m_Loop = true;
    __this_00->m_Dir = 0;
    __this_00->m_ScrollerPos = 0.0;
    __this_00->m_minPos = (float)method;
    __this_00->m_maxPos = in_r2;
    __this_00->m_Spacing = in_r3;
    value.m_YMin = in_r3;
    value.m_XMin = in_r3;
    value.m_Width = in_r2;
    value.m_Height = in_r2;
    UIControl::set_Rect((UIControl *)__this_00,value,in_stack_00000000);
    if (__this->m_scroller != (UIScroller *)0x0) {
      __this->m_scroller->m_Parent = __this;
      return;
    }
  }
  iVar1 = func_0x00e899f0();
  iVar2 = *(int *)(iVar1 + 0x40);
  uVar3 = extraout_s0;
  if (iVar2 != 0) {
    in_d16 = CONCAT44(extraout_r1,extraout_r1);
    uVar3 = *(undefined4 *)(iVar2 + 0x70);
  }
  uVar4 = FixedToFP(in_d16,0,0,0,0x20);
  uVar4 = FloatVectorMult(uVar4,CONCAT44(extraout_s1,uVar3),2,0x20);
  if (iVar2 != 0) {
    *(int *)(iVar2 + 0x58) = (int)uVar4;
    *(undefined4 *)(iVar1 + 0x58) = extraout_r1;
    return;
  }
  func_0x00e899f0((int)uVar4,(int)((ulonglong)uVar4 >> 0x20));
  if (cRam0141c6d8 == '\x01') {
    iVar1 = *(int *)PTR_DAT_0127ccd8;
    uVar3 = extraout_s1_00;
  }
  else {
    iVar1 = func_0x00e8e7f8(0x123);
    *(int *)PTR_DAT_0127ccd8 = iVar1;
    cRam0141c6d8 = '\x01';
    uVar3 = extraout_s1_01;
  }
  if (((*(byte *)(iVar1 + 0xad) & 1) != 0) && (*(int *)(iVar1 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar1 = *(int *)PTR_DAT_0127ccd8;
    uVar3 = extraout_s1_02;
  }
  FloatVectorMult(CONCAT44(uVar3,6.0 / *(float *)(*(int *)(iVar1 + 0x50) + 8)),
                  CONCAT44(extraout_r1_00,extraout_r1_00),2,0x20);
  return;
}



// void UISliderAvatar__SetSelection (UISliderAvatar_o* __this, int32_t index, const MethodInfo* method);
// RVA 0x89480

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderAvatar::SetSelection(UISliderAvatar *__this,int index,void *method)

{
  int iVar1;
  undefined4 extraout_r1;
  UIScroller *pUVar2;
  undefined8 in_d0;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 uVar3;
  undefined4 extraout_s1_01;
  undefined8 in_d16;
  undefined8 uVar4;
  
  pUVar2 = __this->m_scroller;
  if (pUVar2 != (UIScroller *)0x0) {
    in_d16 = CONCAT44(index,index);
    in_d0 = CONCAT44((int)((ulonglong)in_d0 >> 0x20),pUVar2->m_Spacing);
  }
  uVar4 = FixedToFP(in_d16,0,0,0,0x20);
  uVar4 = FloatVectorMult(uVar4,in_d0,2,0x20);
  if (pUVar2 != (UIScroller *)0x0) {
    pUVar2->m_ScrollerPos = (float)uVar4;
    __this->m_selection = index;
    return;
  }
  func_0x00e899f0();
  if (cRam0141c6d8 == '\x01') {
    iVar1 = *(int *)PTR_DAT_0127ccd8;
    uVar3 = extraout_s1;
  }
  else {
    iVar1 = func_0x00e8e7f8(0x123);
    *(int *)PTR_DAT_0127ccd8 = iVar1;
    cRam0141c6d8 = '\x01';
    uVar3 = extraout_s1_00;
  }
  if (((*(byte *)(iVar1 + 0xad) & 1) != 0) && (*(int *)(iVar1 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar1 = *(int *)PTR_DAT_0127ccd8;
    uVar3 = extraout_s1_01;
  }
  FloatVectorMult(CONCAT44(uVar3,6.0 / *(float *)(*(int *)(iVar1 + 0x50) + 8)),
                  CONCAT44(extraout_r1,extraout_r1),2,0x20);
  return;
}



// float UISliderAvatar__ToMeterX (UISliderAvatar_o* __this, float val, const MethodInfo* method);
// RVA 0x894ac

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float UISliderAvatar::ToMeterX(UISliderAvatar *__this,float val,void *method)

{
  int iVar1;
  undefined4 extraout_s0;
  undefined4 in_s1;
  longlong lVar2;
  undefined4 extraout_s1;
  uint extraout_s1_00;
  undefined8 uVar3;
  
  lVar2 = CONCAT44(in_s1,val);
  if (cRam0141c6d8 == '\x01') {
    iVar1 = *(int *)PTR_DAT_0127ccd8;
  }
  else {
    iVar1 = func_0x00e8e7f8(0x123);
    lVar2 = CONCAT44(extraout_s1,extraout_s0);
    *(int *)PTR_DAT_0127ccd8 = iVar1;
    cRam0141c6d8 = '\x01';
  }
  if (((*(byte *)(iVar1 + 0xad) & 1) != 0) && (*(int *)(iVar1 + 0x60) == 0)) {
    func_0x00e97f1c((int)lVar2);
    lVar2 = (ulonglong)extraout_s1_00 << 0x20;
    iVar1 = *(int *)PTR_DAT_0127ccd8;
  }
  uVar3 = FloatVectorMult(CONCAT44((int)((ulonglong)lVar2 >> 0x20),
                                   6.0 / *(float *)(*(int *)(iVar1 + 0x50) + 8)),
                          CONCAT44(method,method),2,0x20);
  return (float)uVar3;
}



// UnityEngine_Vector2_o UISliderAvatar__ToMeterScreen (UISliderAvatar_o* __this, UnityEngine_Vector2_o val, const MethodInfo* method);
// RVA 0x89530

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector2
UISliderAvatar::ToMeterScreen(UISliderAvatar *__this,UnityEngine_Vector2 val,void *method)

{
  int iVar1;
  undefined4 in_r2;
  undefined4 in_r3;
  float extraout_s0;
  UnityEngine_Vector2 __this_00;
  UnityEngine_Vector2 extraout_d0;
  undefined8 in_d1;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 uVar2;
  float fVar3;
  undefined4 in_s5;
  undefined4 extraout_s5;
  undefined4 extraout_s5_00;
  float fVar4;
  undefined4 in_s7;
  undefined4 extraout_s7;
  undefined4 extraout_s7_00;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  void *pvStack_20;
  void *pvStack_1c;
  
  uVar2 = (undefined4)((ulonglong)in_d1 >> 0x20);
  fVar3 = val.x;
  if (cRam0141c6dc == '\x01') {
    iVar1 = *(int *)PTR_DAT_0127ccd8;
  }
  else {
    iVar1 = func_0x00e8e7f8(0x123);
    *(int *)PTR_DAT_0127ccd8 = iVar1;
    cRam0141c6dc = '\x01';
    in_s5 = extraout_s5;
    in_s7 = extraout_s7;
    fVar3 = extraout_s0;
    uVar2 = extraout_s3;
  }
  pvStack_1c = (void *)0x0;
  pvStack_20 = (void *)0x0;
  if (((*(byte *)(iVar1 + 0xad) & 1) != 0) && (*(int *)(iVar1 + 0x60) == 0)) {
    func_0x00e97f1c(fVar3);
    iVar1 = *(int *)PTR_DAT_0127ccd8;
    in_s5 = extraout_s5_00;
    in_s7 = extraout_s7_00;
    uVar2 = extraout_s3_00;
  }
  fVar3 = *(float *)(*(int *)(iVar1 + 0x50) + 8);
  fVar4 = *(float *)(*(int *)(iVar1 + 0x50) + 0xc);
  uVar6 = FloatVectorMult(CONCAT44(in_s5,fVar3),0xbf000000bf000000,2,0x20);
  uVar5 = FloatVectorMult(CONCAT44(in_s7,fVar4),0xbe800000be800000,2,0x20);
  uVar7 = FloatVectorAdd(CONCAT44(in_r2,in_r2),uVar6,2);
  uVar6 = FloatVectorAdd(CONCAT44(in_r3,in_r3),uVar5,2);
  uVar5 = FloatVectorMult(CONCAT44(uVar2,6.0 / fVar3),uVar7,2,0x20);
  __this_00 = (UnityEngine_Vector2)FloatVectorMult(CONCAT44(0x40c00000,4.0 / fVar4),uVar6,2,0x20);
  UnityEngine.Vector2::_ctor(__this_00,(float)uVar5,(float)((ulonglong)uVar5 >> 0x20),&pvStack_20);
  __this->klass = pvStack_20;
  __this->monitor = pvStack_1c;
  return extraout_d0;
}



// UnityEngine_Vector2_o UISliderAvatar__ToPixelScreen (UISliderAvatar_o* __this, UnityEngine_Vector2_o val, const MethodInfo* method);
// RVA 0x89604

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector2
UISliderAvatar::ToPixelScreen(UISliderAvatar *__this,UnityEngine_Vector2 val,void *method)

{
  int iVar1;
  undefined4 in_r2;
  undefined4 in_r3;
  float extraout_s0;
  float extraout_s1;
  uint extraout_s1_00;
  UnityEngine_Vector2 __this_00;
  UnityEngine_Vector2 extraout_d0;
  undefined8 in_d1;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  void *pvStack_20;
  void *pvStack_1c;
  
  uVar2 = (undefined4)((ulonglong)in_d1 >> 0x20);
  if (cRam0141c6e0 == '\x01') {
    iVar1 = *(int *)PTR_DAT_0127ccd8;
  }
  else {
    iVar1 = func_0x00e8e7f8(0x123);
    val.y = extraout_s1;
    val.x = extraout_s0;
    *(int *)PTR_DAT_0127ccd8 = iVar1;
    cRam0141c6e0 = '\x01';
    uVar2 = extraout_s3;
  }
  pvStack_1c = (void *)0x0;
  pvStack_20 = (void *)0x0;
  if (((*(byte *)(iVar1 + 0xad) & 1) != 0) && (*(int *)(iVar1 + 0x60) == 0)) {
    func_0x00e97f1c(val.x);
    val = (UnityEngine_Vector2)((ulonglong)extraout_s1_00 << 0x20);
    iVar1 = *(int *)PTR_DAT_0127ccd8;
    uVar2 = extraout_s3_00;
  }
  uVar3 = FloatVectorMult(CONCAT44(uVar2,*(undefined4 *)(*(int *)(iVar1 + 0x50) + 0xc)),
                          0x3e8000003e800000,2,0x20);
  uVar5 = FloatVectorAdd(CONCAT44(in_r3,in_r3),0x3f8000003f800000,2);
  uVar4 = FloatVectorAdd(CONCAT44(in_r2,in_r2),0x4040000040400000,2);
  uVar3 = FloatVectorMult(uVar5,uVar3,2,0x20);
  __this_00 = (UnityEngine_Vector2)
              FloatVectorMult(uVar4,CONCAT44(val.y,*(float *)(*(int *)(iVar1 + 0x50) + 8) / 6.0),2,
                              0x20);
  UnityEngine.Vector2::_ctor(__this_00,(float)uVar3,(float)((ulonglong)uVar3 >> 0x20),&pvStack_20);
  __this->klass = pvStack_20;
  __this->monitor = pvStack_1c;
  return extraout_d0;
}



// void UISliderAvatar__Add (UISliderAvatar_o* __this, UISliderAvatar_Avatar3D_o* avatar3D, const MethodInfo* method);
// RVA 0x896d0

/* WARNING: Removing unreachable block (ram,0x000887b0) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderAvatar::Add(UISliderAvatar *__this,UISliderAvatar_Avatar3D *avatar3D,void *method)

{
  char cVar1;
  bool bVar2;
  undefined4 uVar3;
  int iVar4;
  UnityEngine_GUILayoutEntry *pUVar5;
  UISliderAvatar *__this_00;
  UIControl *parent;
  UIControl *pUVar6;
  undefined *extraout_r1;
  undefined *puVar7;
  void *method_00;
  UIControl *extraout_r2;
  int extraout_r2_00;
  undefined4 unaff_r8;
  int extraout_r12;
  undefined8 uVar8;
  undefined4 *puStack_1e0;
  undefined4 *puStack_1dc;
  undefined4 uStack_1d8;
  undefined4 uStack_1d4;
  undefined4 uStack_1d0;
  undefined4 uStack_1cc;
  undefined4 uStack_1c8;
  undefined4 uStack_1c4;
  undefined4 uStack_1c0;
  undefined4 uStack_1bc;
  undefined4 uStack_1b8;
  undefined4 *puStack_1b4;
  undefined4 uStack_1b0;
  undefined4 *puStack_1ac;
  UIPanelX *pUStack_1a8;
  undefined1 auStack_1a4 [4];
  undefined4 uStack_1a0;
  undefined *puStack_18c;
  undefined *puStack_188;
  int ***pppiStack_184;
  undefined *puStack_180;
  undefined1 *puStack_17c;
  int ***pppiStack_118;
  undefined4 uStack_114;
  undefined1 auStack_110 [12];
  UIControl *pUStack_104;
  undefined4 *puStack_100;
  undefined4 *puStack_fc;
  undefined4 uStack_f8;
  undefined4 *puStack_f4;
  undefined4 uStack_f0;
  undefined4 *puStack_ec;
  undefined4 uStack_e8;
  undefined4 *puStack_e4;
  undefined4 uStack_e0;
  undefined4 *puStack_dc;
  int iStack_d8;
  undefined1 auStack_d4 [4];
  undefined4 uStack_d0;
  undefined *puStack_bc;
  undefined *puStack_b8;
  int ***pppiStack_b4;
  undefined *puStack_b0;
  undefined1 *puStack_ac;
  int **ppiStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 *puStack_30;
  UISliderAvatar_Avatar3D *pUStack_2c;
  UISliderAvatar *pUStack_28;
  int *piStack_20;
  undefined4 uStack_1c;
  int iStack_18;
  undefined4 *puStack_14;
  
  __this_00 = __this;
  if (avatar3D != (UISliderAvatar_Avatar3D *)0x0) {
    __this_00 = (UISliderAvatar *)avatar3D->m_obj;
  }
  if (avatar3D != (UISliderAvatar_Avatar3D *)0x0 && __this_00 != (UISliderAvatar *)0x0) {
    UIControl::SetParent((UIControl *)__this_00,__this,(void *)0x0);
    if ((avatar3D->m_Lock != (UIImage *)0x0) &&
       (UIControl::SetParent((UIControl *)avatar3D->m_Lock,__this,(void *)0x0),
       __this->m_avatar3D != (void *)0x0)) {
      func_0x00e97d5c(&iStack_18,0x16);
      (*(code *)*puStack_14)(iStack_18,avatar3D);
      return;
    }
  }
  uVar8 = func_0x00e899f0();
  parent = (UIControl *)uVar8;
  uStack_1c = 0x8d717;
  pUVar6 = parent;
  if (extraout_r2_00 != 0) {
    pUVar6 = *(UIControl **)(extraout_r2_00 + 0x40);
  }
  pUStack_2c = avatar3D;
  pUStack_28 = __this;
  piStack_20 = (int *)((int)register0x00000054 + -8);
  if (extraout_r2_00 != 0 && pUVar6 != (UIControl *)0x0) {
    UIControl::SetParent(pUVar6,parent,(void *)0x0);
    if ((*(UIControl **)(extraout_r2_00 + 0x3c) != (UIControl *)0x0) &&
       (UIControl::SetParent(*(UIControl **)(extraout_r2_00 + 0x3c),parent,(void *)0x0),
       parent[1].m_Parent != (void *)0x0)) {
      func_0x00e97d5c(&uStack_34,0x1d);
      (*(code *)*puStack_30)(uStack_34,(int)((ulonglong)uVar8 >> 0x20),extraout_r2_00);
      return;
    }
  }
  pUVar6 = (UIControl *)func_0x00e899f0();
  cVar1 = cRam0141c690;
  uStack_38 = 0x8d763;
  puStack_ac = auStack_110;
  puStack_bc = PTR____gxx_personality_sj0_0127c070;
  puStack_b8 = &UNK_012580f0;
  puStack_b0 = &UNK_00088745;
  pppiStack_b4 = &ppiStack_3c;
  ppiStack_3c = &piStack_20;
  func_0x00e0bfbc(auStack_d4);
  if (cVar1 == '\0') {
    uStack_d0 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar3;
    uStack_d0 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x173);
    *(undefined4 *)PTR_DAT_0127d398 = uVar3;
    uStack_d0 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar3;
    cRam0141c690 = '\x01';
  }
  uStack_d0 = 0xffffffff;
  UIControl::Draw(pUVar6,(void *)0x0);
  uStack_d0 = 0xffffffff;
  bVar2 = UIControl::get_Visible(pUVar6,(void *)0x0);
  if (bVar2) {
    if (pUVar6[1].klass == (void *)0x0) {
      uStack_d0 = 0xffffffff;
      func_0x00e899f0();
      uStack_d0 = 0xffffffff;
      func_0x00e0bfa0();
      uStack_d0 = 0xffffffff;
      iVar4 = func_0x00085808(unaff_r8);
      cVar1 = cRam0141c65c;
      pUStack_1a8 = (UIPanelX *)((iVar4 - extraout_r12 * extraout_r12) * 0x20);
      uStack_114 = 0x887fb;
      pppiStack_184 = (int ***)&pppiStack_118;
      puStack_17c = (undefined1 *)&puStack_1e0;
      puStack_18c = PTR____gxx_personality_sj0_0127c070;
      puStack_188 = &UNK_01258110;
      puStack_180 = &UNK_0008897b;
      pppiStack_118 = &ppiStack_3c;
      func_0x00e0bfbc(auStack_1a4);
      puVar7 = extraout_r1;
      if (cVar1 == '\0') {
        uStack_1a0 = 0xffffffff;
        uVar3 = func_0x00e8e7f8(0x46e);
        *(undefined4 *)PTR_DAT_0127d1d8 = uVar3;
        uStack_1a0 = 0xffffffff;
        uVar3 = func_0x00e8e7f8(7);
        *(undefined4 *)PTR_DAT_0127c314 = uVar3;
        uStack_1a0 = 0xffffffff;
        uVar3 = func_0x00e8e864(0x8000026e);
        *(undefined4 *)PTR_DAT_0127d2ac = uVar3;
        uStack_1a0 = 0xffffffff;
        uVar3 = func_0x00e8e864(0x8000026f);
        *(undefined4 *)PTR_DAT_0127d18c = uVar3;
        uStack_1a0 = 0xffffffff;
        uVar3 = func_0x00e8e864(0x80000270);
        puVar7 = PTR_DAT_0127d140;
        *(undefined4 *)PTR_DAT_0127d140 = uVar3;
        cRam0141c65c = '\x01';
      }
      uStack_1c4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      uStack_1c0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      uStack_1bc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      uStack_1c8 = 0;
      uStack_1a0 = 0xffffffff;
      UIPanelX::Destory(pUStack_1a8,puVar7);
      method_00 = (void *)pUStack_1a8[1].m_Rect.m_XMin;
      if (method_00 == (void *)0x0) {
LAB_00088a24:
        if (pUStack_1a8[1].m_Rect.m_YMin != 0.0) {
          uStack_1a0 = 0xffffffff;
          func_0x00e97d5c(&uStack_1b0,7);
          uStack_1a0 = 0xffffffff;
          (*(code *)*puStack_1ac)(uStack_1b0);
        }
        if (pUStack_1a8[1].m_Rect.m_Width != 0.0) {
          uStack_1a0 = 0xffffffff;
          func_0x00e97d5c(&uStack_1b0,7);
          uStack_1a0 = 0xffffffff;
          (*(code *)*puStack_1ac)(uStack_1b0);
        }
        func_0x00e0bfa4(auStack_1a4);
        return;
      }
      uStack_1a0 = 0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_1c8,method_00);
      puStack_1dc = (undefined4 *)PTR_DAT_0127d140;
      puStack_1e0 = (undefined4 *)PTR_DAT_0127d18c;
      while( true ) {
        uStack_1a0 = 3;
        bVar2 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          (&uStack_1c8,(void *)*puStack_1dc);
        if (!bVar2) break;
        uStack_1a0 = 4;
        pUVar5 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                           (&uStack_1c8,(void *)*puStack_1e0);
        if (pUVar5 != (UnityEngine_GUILayoutEntry *)0x0) {
          uStack_1a0 = 1;
          func_0x00e97d5c(&uStack_1b8,7);
          uStack_1a0 = 2;
          (*(code *)*puStack_1b4)(uStack_1b8);
        }
      }
      uStack_1d8 = uStack_1c8;
      uStack_1d4 = uStack_1c4;
      uStack_1d0 = uStack_1c0;
      uStack_1cc = uStack_1bc;
      uStack_1a0 = 0xffffffff;
      iVar4 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1d8);
      if (iVar4 == 0) {
        uStack_1a0 = 0xffffffff;
        func_0x00e899f0();
        uStack_1a0 = 0xffffffff;
        func_0x00085808(0);
      }
      else {
        uStack_1a0 = 0xffffffff;
        func_0x00e97d9c(&uStack_1b0,0,*(undefined4 *)PTR_DAT_0127c314);
        uStack_1a0 = 0xffffffff;
        (*(code *)*puStack_1ac)(uStack_1b0);
        if (pUStack_1a8[1].m_Rect.m_XMin != 0.0) {
          uStack_1a0 = 0xffffffff;
          func_0x00e97d5c(&uStack_1b0,0x17);
          uStack_1a0 = 0xffffffff;
          (*(code *)*puStack_1ac)(uStack_1b0);
          goto LAB_00088a24;
        }
      }
      uStack_1a0 = 0xffffffff;
      func_0x00e899f0();
      uStack_1a0 = 0xffffffff;
      func_0x00e0bfa0();
      return;
    }
    uStack_d0 = 0xffffffff;
    func_0x00e97d5c(&uStack_e0,0x2b);
    uStack_d0 = 0xffffffff;
    iStack_d8 = (*(code *)*puStack_dc)(uStack_e0);
    if (iStack_d8 == 0) {
      uStack_d0 = 8;
      func_0x00e899f0();
    }
    else {
      puStack_fc = (undefined4 *)PTR_DAT_0127c754;
      puStack_100 = (undefined4 *)PTR_DAT_0127d398;
    }
    while( true ) {
      uStack_d0 = 9;
      func_0x00e97d9c(&uStack_e8,1,*puStack_fc,iStack_d8);
      uStack_d0 = 10;
      iVar4 = (*(code *)*puStack_e4)(uStack_e8);
      puVar7 = PTR_DAT_0127c314;
      if (iVar4 == 0) break;
      uStack_d0 = 1;
      func_0x00e97d9c(&uStack_f8,0,*puStack_fc,iStack_d8);
      uStack_d0 = 2;
      uVar3 = (*(code *)*puStack_f4)(uStack_f8);
      uStack_d0 = 3;
      pUVar6 = (UIControl *)func_0x0008a690(uVar3,*puStack_100);
      if (pUVar6 == (UIControl *)0x0) {
        uStack_d0 = 4;
        func_0x00e899f0();
        pUVar6 = extraout_r2;
      }
      uStack_d0 = 5;
      pUStack_104 = pUVar6;
      bVar2 = UIControl::get_Visible(pUVar6,(void *)0x0);
      if (bVar2) {
        uStack_d0 = 6;
        func_0x00e97d5c(&uStack_f0,5,pUStack_104);
        uStack_d0 = 7;
        (*(code *)*puStack_ec)(uStack_f0);
      }
    }
    uStack_d0 = 0xffffffff;
    iVar4 = func_0x00e91ac4(iStack_d8,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar4 != 0) {
      uStack_d0 = 0xffffffff;
      func_0x00e97d9c(&uStack_e0,0,*(undefined4 *)puVar7);
      uStack_d0 = 0xffffffff;
      (*(code *)*puStack_dc)(uStack_e0);
    }
  }
  func_0x00e0bfa4(auStack_d4);
  return;
}



// void UISliderAvatar__Insert (UISliderAvatar_o* __this, int32_t id, UISliderAvatar_Avatar3D_o* avatar3D, const MethodInfo* method);
// RVA 0x89718

/* WARNING: Removing unreachable block (ram,0x000887b0) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderAvatar::Insert
               (UISliderAvatar *__this,int id,UISliderAvatar_Avatar3D *avatar3D,void *method)

{
  char cVar1;
  bool bVar2;
  undefined4 uVar3;
  int iVar4;
  UnityEngine_GUILayoutEntry *pUVar5;
  UISliderAvatar *__this_00;
  UIControl *pUVar6;
  undefined *extraout_r1;
  undefined *puVar7;
  void *method_00;
  UIControl *extraout_r2;
  undefined4 unaff_r8;
  int extraout_r12;
  undefined4 *puStack_1c0;
  undefined4 *puStack_1bc;
  undefined4 uStack_1b8;
  undefined4 uStack_1b4;
  undefined4 uStack_1b0;
  undefined4 uStack_1ac;
  undefined4 uStack_1a8;
  undefined4 uStack_1a4;
  undefined4 uStack_1a0;
  undefined4 uStack_19c;
  undefined4 uStack_198;
  undefined4 *puStack_194;
  undefined4 uStack_190;
  undefined4 *puStack_18c;
  UIPanelX *pUStack_188;
  undefined1 auStack_184 [4];
  undefined4 uStack_180;
  undefined *puStack_16c;
  undefined *puStack_168;
  int ***pppiStack_164;
  undefined *puStack_160;
  undefined1 *puStack_15c;
  int **ppiStack_f8;
  undefined4 uStack_f4;
  undefined1 auStack_f0 [12];
  UIControl *pUStack_e4;
  undefined4 *puStack_e0;
  undefined4 *puStack_dc;
  undefined4 uStack_d8;
  undefined4 *puStack_d4;
  undefined4 uStack_d0;
  undefined4 *puStack_cc;
  undefined4 uStack_c8;
  undefined4 *puStack_c4;
  undefined4 uStack_c0;
  undefined4 *puStack_bc;
  int iStack_b8;
  undefined1 auStack_b4 [4];
  undefined4 uStack_b0;
  undefined *puStack_9c;
  undefined *puStack_98;
  int **ppiStack_94;
  undefined *puStack_90;
  undefined1 *puStack_8c;
  int *piStack_24;
  undefined4 uStack_20;
  int iStack_1c;
  undefined4 *puStack_18;
  
  __this_00 = __this;
  if (avatar3D != (UISliderAvatar_Avatar3D *)0x0) {
    __this_00 = (UISliderAvatar *)avatar3D->m_obj;
  }
  if (avatar3D != (UISliderAvatar_Avatar3D *)0x0 && __this_00 != (UISliderAvatar *)0x0) {
    UIControl::SetParent((UIControl *)__this_00,__this,(void *)0x0);
    if ((avatar3D->m_Lock != (UIImage *)0x0) &&
       (UIControl::SetParent((UIControl *)avatar3D->m_Lock,__this,(void *)0x0),
       __this->m_avatar3D != (void *)0x0)) {
      func_0x00e97d5c(&iStack_1c,0x1d);
      (*(code *)*puStack_18)(iStack_1c,id,avatar3D);
      return;
    }
  }
  pUVar6 = (UIControl *)func_0x00e899f0();
  cVar1 = cRam0141c690;
  uStack_20 = 0x8d763;
  puStack_8c = auStack_f0;
  puStack_9c = PTR____gxx_personality_sj0_0127c070;
  puStack_98 = &UNK_012580f0;
  puStack_90 = &UNK_00088745;
  ppiStack_94 = &piStack_24;
  piStack_24 = (int *)((int)register0x00000054 + -8);
  func_0x00e0bfbc(auStack_b4);
  if (cVar1 == '\0') {
    uStack_b0 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar3;
    uStack_b0 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x173);
    *(undefined4 *)PTR_DAT_0127d398 = uVar3;
    uStack_b0 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar3;
    cRam0141c690 = '\x01';
  }
  uStack_b0 = 0xffffffff;
  UIControl::Draw(pUVar6,(void *)0x0);
  uStack_b0 = 0xffffffff;
  bVar2 = UIControl::get_Visible(pUVar6,(void *)0x0);
  if (bVar2) {
    if (pUVar6[1].klass == (void *)0x0) {
      uStack_b0 = 0xffffffff;
      func_0x00e899f0();
      uStack_b0 = 0xffffffff;
      func_0x00e0bfa0();
      uStack_b0 = 0xffffffff;
      iVar4 = func_0x00085808(unaff_r8);
      cVar1 = cRam0141c65c;
      pUStack_188 = (UIPanelX *)((iVar4 - extraout_r12 * extraout_r12) * 0x20);
      uStack_f4 = 0x887fb;
      pppiStack_164 = &ppiStack_f8;
      puStack_15c = (undefined1 *)&puStack_1c0;
      puStack_16c = PTR____gxx_personality_sj0_0127c070;
      puStack_168 = &UNK_01258110;
      puStack_160 = &UNK_0008897b;
      ppiStack_f8 = &piStack_24;
      func_0x00e0bfbc(auStack_184);
      puVar7 = extraout_r1;
      if (cVar1 == '\0') {
        uStack_180 = 0xffffffff;
        uVar3 = func_0x00e8e7f8(0x46e);
        *(undefined4 *)PTR_DAT_0127d1d8 = uVar3;
        uStack_180 = 0xffffffff;
        uVar3 = func_0x00e8e7f8(7);
        *(undefined4 *)PTR_DAT_0127c314 = uVar3;
        uStack_180 = 0xffffffff;
        uVar3 = func_0x00e8e864(0x8000026e);
        *(undefined4 *)PTR_DAT_0127d2ac = uVar3;
        uStack_180 = 0xffffffff;
        uVar3 = func_0x00e8e864(0x8000026f);
        *(undefined4 *)PTR_DAT_0127d18c = uVar3;
        uStack_180 = 0xffffffff;
        uVar3 = func_0x00e8e864(0x80000270);
        puVar7 = PTR_DAT_0127d140;
        *(undefined4 *)PTR_DAT_0127d140 = uVar3;
        cRam0141c65c = '\x01';
      }
      uStack_1a4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      uStack_1a0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      uStack_19c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      uStack_1a8 = 0;
      uStack_180 = 0xffffffff;
      UIPanelX::Destory(pUStack_188,puVar7);
      method_00 = (void *)pUStack_188[1].m_Rect.m_XMin;
      if (method_00 == (void *)0x0) {
LAB_00088a24:
        if (pUStack_188[1].m_Rect.m_YMin != 0.0) {
          uStack_180 = 0xffffffff;
          func_0x00e97d5c(&uStack_190,7);
          uStack_180 = 0xffffffff;
          (*(code *)*puStack_18c)(uStack_190);
        }
        if (pUStack_188[1].m_Rect.m_Width != 0.0) {
          uStack_180 = 0xffffffff;
          func_0x00e97d5c(&uStack_190,7);
          uStack_180 = 0xffffffff;
          (*(code *)*puStack_18c)(uStack_190);
        }
        func_0x00e0bfa4(auStack_184);
        return;
      }
      uStack_180 = 0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_1a8,method_00);
      puStack_1bc = (undefined4 *)PTR_DAT_0127d140;
      puStack_1c0 = (undefined4 *)PTR_DAT_0127d18c;
      while( true ) {
        uStack_180 = 3;
        bVar2 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          (&uStack_1a8,(void *)*puStack_1bc);
        if (!bVar2) break;
        uStack_180 = 4;
        pUVar5 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                           (&uStack_1a8,(void *)*puStack_1c0);
        if (pUVar5 != (UnityEngine_GUILayoutEntry *)0x0) {
          uStack_180 = 1;
          func_0x00e97d5c(&uStack_198,7);
          uStack_180 = 2;
          (*(code *)*puStack_194)(uStack_198);
        }
      }
      uStack_1b8 = uStack_1a8;
      uStack_1b4 = uStack_1a4;
      uStack_1b0 = uStack_1a0;
      uStack_1ac = uStack_19c;
      uStack_180 = 0xffffffff;
      iVar4 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1d8);
      if (iVar4 == 0) {
        uStack_180 = 0xffffffff;
        func_0x00e899f0();
        uStack_180 = 0xffffffff;
        func_0x00085808(0);
      }
      else {
        uStack_180 = 0xffffffff;
        func_0x00e97d9c(&uStack_190,0,*(undefined4 *)PTR_DAT_0127c314);
        uStack_180 = 0xffffffff;
        (*(code *)*puStack_18c)(uStack_190);
        if (pUStack_188[1].m_Rect.m_XMin != 0.0) {
          uStack_180 = 0xffffffff;
          func_0x00e97d5c(&uStack_190,0x17);
          uStack_180 = 0xffffffff;
          (*(code *)*puStack_18c)(uStack_190);
          goto LAB_00088a24;
        }
      }
      uStack_180 = 0xffffffff;
      func_0x00e899f0();
      uStack_180 = 0xffffffff;
      func_0x00e0bfa0();
      return;
    }
    uStack_b0 = 0xffffffff;
    func_0x00e97d5c(&uStack_c0,0x2b);
    uStack_b0 = 0xffffffff;
    iStack_b8 = (*(code *)*puStack_bc)(uStack_c0);
    if (iStack_b8 == 0) {
      uStack_b0 = 8;
      func_0x00e899f0();
    }
    else {
      puStack_dc = (undefined4 *)PTR_DAT_0127c754;
      puStack_e0 = (undefined4 *)PTR_DAT_0127d398;
    }
    while( true ) {
      uStack_b0 = 9;
      func_0x00e97d9c(&uStack_c8,1,*puStack_dc,iStack_b8);
      uStack_b0 = 10;
      iVar4 = (*(code *)*puStack_c4)(uStack_c8);
      puVar7 = PTR_DAT_0127c314;
      if (iVar4 == 0) break;
      uStack_b0 = 1;
      func_0x00e97d9c(&uStack_d8,0,*puStack_dc,iStack_b8);
      uStack_b0 = 2;
      uVar3 = (*(code *)*puStack_d4)(uStack_d8);
      uStack_b0 = 3;
      pUVar6 = (UIControl *)func_0x0008a690(uVar3,*puStack_e0);
      if (pUVar6 == (UIControl *)0x0) {
        uStack_b0 = 4;
        func_0x00e899f0();
        pUVar6 = extraout_r2;
      }
      uStack_b0 = 5;
      pUStack_e4 = pUVar6;
      bVar2 = UIControl::get_Visible(pUVar6,(void *)0x0);
      if (bVar2) {
        uStack_b0 = 6;
        func_0x00e97d5c(&uStack_d0,5,pUStack_e4);
        uStack_b0 = 7;
        (*(code *)*puStack_cc)(uStack_d0);
      }
    }
    uStack_b0 = 0xffffffff;
    iVar4 = func_0x00e91ac4(iStack_b8,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar4 != 0) {
      uStack_b0 = 0xffffffff;
      func_0x00e97d9c(&uStack_c0,0,*(undefined4 *)puVar7);
      uStack_b0 = 0xffffffff;
      (*(code *)*puStack_bc)(uStack_c0);
    }
  }
  func_0x00e0bfa4(auStack_b4);
  return;
}



// void UISliderAvatar__Draw (UISliderAvatar_o* __this, const MethodInfo* method);
// RVA 0x89764

/* WARNING: Removing unreachable block (ram,0x000887b0) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderAvatar::Draw(UIPanelX *__this,void *method)

{
  char cVar1;
  bool bVar2;
  undefined4 uVar3;
  int iVar4;
  UIControl *__this_00;
  UnityEngine_GUILayoutEntry *pUVar5;
  undefined *extraout_r1;
  undefined *puVar6;
  void *method_00;
  UIControl *extraout_r2;
  undefined4 unaff_r8;
  int extraout_r12;
  undefined4 *puStack_1a0;
  undefined4 *puStack_19c;
  undefined4 uStack_198;
  undefined4 uStack_194;
  undefined4 uStack_190;
  undefined4 uStack_18c;
  undefined4 uStack_188;
  undefined4 uStack_184;
  undefined4 uStack_180;
  undefined4 uStack_17c;
  undefined4 uStack_178;
  undefined4 *puStack_174;
  undefined4 uStack_170;
  undefined4 *puStack_16c;
  UIPanelX *pUStack_168;
  undefined1 auStack_164 [4];
  undefined4 uStack_160;
  undefined *puStack_14c;
  undefined *puStack_148;
  undefined1 **ppuStack_144;
  undefined *puStack_140;
  undefined1 *puStack_13c;
  undefined1 *puStack_d8;
  undefined4 uStack_d4;
  undefined1 auStack_d0 [12];
  UIControl *pUStack_c4;
  undefined4 *puStack_c0;
  undefined4 *puStack_bc;
  undefined4 uStack_b8;
  undefined4 *puStack_b4;
  undefined4 uStack_b0;
  undefined4 *puStack_ac;
  undefined4 uStack_a8;
  undefined4 *puStack_a4;
  undefined4 uStack_a0;
  undefined4 *puStack_9c;
  int iStack_98;
  undefined1 auStack_94 [4];
  undefined4 uStack_90;
  undefined *puStack_7c;
  undefined *puStack_78;
  undefined1 *puStack_74;
  undefined *puStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  cVar1 = cRam0141c690;
  puStack_6c = auStack_d0;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_012580f0;
  puStack_70 = &UNK_00088745;
  puStack_74 = auStack_68 + 0x60;
  func_0x00e0bfbc(auStack_94);
  if (cVar1 == '\0') {
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x173);
    *(undefined4 *)PTR_DAT_0127d398 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar3;
    cRam0141c690 = '\x01';
  }
  uStack_90 = 0xffffffff;
  UIControl::Draw((UIControl *)__this,(void *)0x0);
  uStack_90 = 0xffffffff;
  bVar2 = UIControl::get_Visible((UIControl *)__this,(void *)0x0);
  if (bVar2) {
    if (__this->m_Controls == (System_Collections_ArrayList *)0x0) {
      uStack_90 = 0xffffffff;
      func_0x00e899f0();
      uStack_90 = 0xffffffff;
      func_0x00e0bfa0();
      uStack_90 = 0xffffffff;
      iVar4 = func_0x00085808(unaff_r8);
      cVar1 = cRam0141c65c;
      pUStack_168 = (UIPanelX *)((iVar4 - extraout_r12 * extraout_r12) * 0x20);
      uStack_d4 = 0x887fb;
      ppuStack_144 = &puStack_d8;
      puStack_13c = (undefined1 *)&puStack_1a0;
      puStack_14c = PTR____gxx_personality_sj0_0127c070;
      puStack_148 = &UNK_01258110;
      puStack_140 = &UNK_0008897b;
      puStack_d8 = auStack_68 + 0x60;
      func_0x00e0bfbc(auStack_164);
      puVar6 = extraout_r1;
      if (cVar1 == '\0') {
        uStack_160 = 0xffffffff;
        uVar3 = func_0x00e8e7f8(0x46e);
        *(undefined4 *)PTR_DAT_0127d1d8 = uVar3;
        uStack_160 = 0xffffffff;
        uVar3 = func_0x00e8e7f8(7);
        *(undefined4 *)PTR_DAT_0127c314 = uVar3;
        uStack_160 = 0xffffffff;
        uVar3 = func_0x00e8e864(0x8000026e);
        *(undefined4 *)PTR_DAT_0127d2ac = uVar3;
        uStack_160 = 0xffffffff;
        uVar3 = func_0x00e8e864(0x8000026f);
        *(undefined4 *)PTR_DAT_0127d18c = uVar3;
        uStack_160 = 0xffffffff;
        uVar3 = func_0x00e8e864(0x80000270);
        puVar6 = PTR_DAT_0127d140;
        *(undefined4 *)PTR_DAT_0127d140 = uVar3;
        cRam0141c65c = '\x01';
      }
      uStack_184 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      uStack_180 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      uStack_17c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      uStack_188 = 0;
      uStack_160 = 0xffffffff;
      UIPanelX::Destory(pUStack_168,puVar6);
      method_00 = (void *)pUStack_168[1].m_Rect.m_XMin;
      if (method_00 == (void *)0x0) {
LAB_00088a24:
        if (pUStack_168[1].m_Rect.m_YMin != 0.0) {
          uStack_160 = 0xffffffff;
          func_0x00e97d5c(&uStack_170,7);
          uStack_160 = 0xffffffff;
          (*(code *)*puStack_16c)(uStack_170);
        }
        if (pUStack_168[1].m_Rect.m_Width != 0.0) {
          uStack_160 = 0xffffffff;
          func_0x00e97d5c(&uStack_170,7);
          uStack_160 = 0xffffffff;
          (*(code *)*puStack_16c)(uStack_170);
        }
        func_0x00e0bfa4(auStack_164);
        return;
      }
      uStack_160 = 0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_188,method_00);
      puStack_19c = (undefined4 *)PTR_DAT_0127d140;
      puStack_1a0 = (undefined4 *)PTR_DAT_0127d18c;
      while( true ) {
        uStack_160 = 3;
        bVar2 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          (&uStack_188,(void *)*puStack_19c);
        if (!bVar2) break;
        uStack_160 = 4;
        pUVar5 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                           (&uStack_188,(void *)*puStack_1a0);
        if (pUVar5 != (UnityEngine_GUILayoutEntry *)0x0) {
          uStack_160 = 1;
          func_0x00e97d5c(&uStack_178,7);
          uStack_160 = 2;
          (*(code *)*puStack_174)(uStack_178);
        }
      }
      uStack_198 = uStack_188;
      uStack_194 = uStack_184;
      uStack_190 = uStack_180;
      uStack_18c = uStack_17c;
      uStack_160 = 0xffffffff;
      iVar4 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1d8);
      if (iVar4 == 0) {
        uStack_160 = 0xffffffff;
        func_0x00e899f0();
        uStack_160 = 0xffffffff;
        func_0x00085808(0);
      }
      else {
        uStack_160 = 0xffffffff;
        func_0x00e97d9c(&uStack_170,0,*(undefined4 *)PTR_DAT_0127c314);
        uStack_160 = 0xffffffff;
        (*(code *)*puStack_16c)(uStack_170);
        if (pUStack_168[1].m_Rect.m_XMin != 0.0) {
          uStack_160 = 0xffffffff;
          func_0x00e97d5c(&uStack_170,0x17);
          uStack_160 = 0xffffffff;
          (*(code *)*puStack_16c)(uStack_170);
          goto LAB_00088a24;
        }
      }
      uStack_160 = 0xffffffff;
      func_0x00e899f0();
      uStack_160 = 0xffffffff;
      func_0x00e0bfa0();
      return;
    }
    uStack_90 = 0xffffffff;
    func_0x00e97d5c(&uStack_a0,0x2b);
    uStack_90 = 0xffffffff;
    iStack_98 = (*(code *)*puStack_9c)(uStack_a0);
    if (iStack_98 == 0) {
      uStack_90 = 8;
      func_0x00e899f0();
    }
    else {
      puStack_bc = (undefined4 *)PTR_DAT_0127c754;
      puStack_c0 = (undefined4 *)PTR_DAT_0127d398;
    }
    while( true ) {
      uStack_90 = 9;
      func_0x00e97d9c(&uStack_a8,1,*puStack_bc,iStack_98);
      uStack_90 = 10;
      iVar4 = (*(code *)*puStack_a4)(uStack_a8);
      puVar6 = PTR_DAT_0127c314;
      if (iVar4 == 0) break;
      uStack_90 = 1;
      func_0x00e97d9c(&uStack_b8,0,*puStack_bc,iStack_98);
      uStack_90 = 2;
      uVar3 = (*(code *)*puStack_b4)(uStack_b8);
      uStack_90 = 3;
      __this_00 = (UIControl *)func_0x0008a690(uVar3,*puStack_c0);
      if (__this_00 == (UIControl *)0x0) {
        uStack_90 = 4;
        func_0x00e899f0();
        __this_00 = extraout_r2;
      }
      uStack_90 = 5;
      pUStack_c4 = __this_00;
      bVar2 = UIControl::get_Visible(__this_00,(void *)0x0);
      if (bVar2) {
        uStack_90 = 6;
        func_0x00e97d5c(&uStack_b0,5,pUStack_c4);
        uStack_90 = 7;
        (*(code *)*puStack_ac)(uStack_b0);
      }
    }
    uStack_90 = 0xffffffff;
    iVar4 = func_0x00e91ac4(iStack_98,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar4 != 0) {
      uStack_90 = 0xffffffff;
      func_0x00e97d9c(&uStack_a0,0,*(undefined4 *)puVar6);
      uStack_90 = 0xffffffff;
      (*(code *)*puStack_9c)(uStack_a0);
    }
  }
  func_0x00e0bfa4(auStack_94);
  return;
}



// void UISliderAvatar__Destory (UISliderAvatar_o* __this, const MethodInfo* method);
// RVA 0x89768

/* WARNING: Removing unreachable block (ram,0x0008de10) */
/* WARNING: Removing unreachable block (ram,0x0008de18) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderAvatar::Destory(UISliderAvatar *__this,void *method)

{
  undefined1 auVar1 [16];
  char cVar2;
  UIMove *pUVar3;
  UIControl *pUVar4;
  bool bVar5;
  undefined4 uVar6;
  UnityEngine_GUILayoutEntry *pUVar7;
  int iVar8;
  UISliderAvatar *__this_00;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  undefined4 extraout_r0_02;
  undefined4 extraout_r0_03;
  undefined4 extraout_r0_04;
  undefined4 extraout_r0_05;
  undefined4 extraout_r0_06;
  undefined4 extraout_r0_07;
  undefined4 extraout_r0_08;
  undefined4 extraout_r0_09;
  undefined4 extraout_r0_10;
  UI3DFrame *pUVar9;
  UnityEngine_GameObject *pUVar10;
  undefined4 extraout_r0_11;
  float extraout_r0_12;
  undefined4 extraout_r0_13;
  undefined4 extraout_r0_14;
  undefined4 extraout_r0_15;
  undefined4 extraout_r0_16;
  undefined4 extraout_r0_17;
  UnityEngine_Transform *pUVar11;
  undefined4 extraout_r0_18;
  float extraout_r0_19;
  void *pvVar12;
  UnityEngine_Renderer *pUVar13;
  byte *pbVar14;
  int iVar15;
  undefined1 uVar16;
  undefined *extraout_r1;
  undefined *method_00;
  UIMove *pUVar17;
  void *method_01;
  void *method_02;
  void *method_03;
  void *method_04;
  undefined4 *puVar18;
  UnityEngine_GUILayoutEntry *extraout_r1_00;
  UnityEngine_GUILayoutEntry *extraout_r1_01;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  UIMove *pUVar19;
  uint uVar20;
  int iVar21;
  UIMove *__this_01;
  undefined4 *puVar22;
  uint unaff_r10;
  UnityEngine_GUILayoutEntry *unaff_r11;
  float fVar23;
  float extraout_s0;
  float extraout_s0_00;
  float extraout_s0_01;
  float extraout_s0_02;
  float extraout_s1;
  float extraout_s1_00;
  undefined8 uVar24;
  longlong lVar25;
  float extraout_s2;
  float extraout_s2_00;
  undefined1 auVar27 [16];
  undefined1 extraout_var [12];
  undefined1 auVar28 [16];
  undefined1 auVar91 [12];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  undefined4 extraout_s3;
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  ulonglong uVar26;
  undefined1 extraout_var_00 [12];
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  undefined4 extraout_s3_00;
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  undefined1 auVar41 [16];
  undefined1 extraout_var_01 [12];
  undefined1 auVar42 [16];
  undefined1 extraout_var_02 [12];
  undefined1 auVar43 [16];
  UnityEngine_Rect __this_02;
  undefined1 extraout_var_03 [12];
  undefined1 auVar44 [16];
  undefined1 extraout_var_04 [12];
  undefined1 auVar45 [16];
  UnityEngine_Rect __this_03;
  undefined1 extraout_var_05 [12];
  undefined1 auVar46 [16];
  undefined1 extraout_var_06 [12];
  undefined1 auVar47 [16];
  UnityEngine_Rect __this_04;
  undefined1 extraout_var_07 [12];
  undefined1 auVar48 [16];
  undefined1 auVar49 [16];
  undefined1 extraout_var_08 [12];
  undefined1 auVar50 [16];
  UnityEngine_Rect __this_05;
  undefined1 extraout_var_09 [12];
  undefined1 auVar51 [16];
  undefined1 auVar52 [16];
  undefined8 extraout_d1;
  undefined1 auVar53 [16];
  undefined1 auVar54 [16];
  undefined1 auVar55 [16];
  undefined1 extraout_var_10 [12];
  undefined1 auVar56 [16];
  undefined1 extraout_var_11 [12];
  undefined1 auVar57 [16];
  UnityEngine_Rect __this_06;
  undefined1 extraout_var_12 [12];
  undefined1 auVar58 [16];
  undefined1 auVar59 [16];
  undefined1 auVar60 [16];
  undefined1 extraout_var_13 [12];
  undefined1 auVar61 [16];
  undefined1 auVar62 [16];
  UnityEngine_Rect __this_07;
  undefined1 extraout_var_14 [12];
  undefined1 auVar63 [16];
  undefined1 auVar64 [16];
  undefined8 extraout_d1_00;
  undefined1 auVar65 [16];
  undefined1 auVar66 [16];
  undefined1 auVar67 [16];
  undefined1 auVar68 [16];
  undefined4 extraout_s3_01;
  undefined1 auVar69 [16];
  undefined1 auVar70 [16];
  undefined1 auVar71 [16];
  undefined1 auVar72 [16];
  UnityEngine_Rect clip_rect;
  float extraout_s1_01;
  float extraout_s2_01;
  undefined1 extraout_var_15 [12];
  UnityEngine_Rect __this_08;
  undefined1 extraout_var_16 [12];
  UnityEngine_Rect __this_09;
  undefined1 extraout_var_17 [12];
  undefined1 auVar73 [16];
  undefined1 extraout_var_18 [12];
  undefined1 auVar74 [16];
  undefined1 auVar75 [16];
  UnityEngine_Rect __this_10;
  undefined1 extraout_var_19 [12];
  undefined1 auVar76 [16];
  UnityEngine_Rect __this_11;
  undefined1 extraout_var_20 [12];
  undefined1 auVar77 [16];
  undefined4 extraout_s3_02;
  undefined1 auVar78 [16];
  undefined1 auVar79 [16];
  undefined1 auVar80 [16];
  undefined1 auVar81 [16];
  UnityEngine_Rect UVar82;
  undefined1 extraout_var_21 [12];
  undefined1 auVar83 [16];
  UnityEngine_Rect __this_12;
  undefined1 extraout_var_22 [12];
  undefined1 auVar84 [16];
  undefined1 auVar85 [16];
  undefined1 auVar86 [16];
  undefined1 auVar87 [16];
  undefined1 auVar88 [16];
  undefined1 auVar89 [16];
  undefined1 auVar90 [16];
  UnityEngine_Color __this_13;
  undefined1 extraout_var_23 [12];
  undefined1 extraout_var_24 [12];
  undefined1 extraout_var_25 [12];
  undefined1 extraout_var_26 [12];
  undefined1 extraout_var_27 [12];
  float extraout_s4;
  float extraout_s4_00;
  float extraout_s4_01;
  float left;
  float left_00;
  float left_01;
  float left_02;
  float left_03;
  float left_04;
  float y;
  float extraout_s4_02;
  float extraout_s4_03;
  float extraout_s4_04;
  float extraout_s4_05;
  float extraout_s5;
  float extraout_s5_00;
  float extraout_s5_01;
  float top;
  float top_00;
  float top_01;
  float top_02;
  float top_03;
  float top_04;
  float z;
  float extraout_s5_02;
  float extraout_s5_03;
  float extraout_s5_04;
  float extraout_s5_05;
  float width;
  float width_00;
  float width_01;
  float width_02;
  float width_03;
  float width_04;
  float extraout_s6;
  float extraout_s6_00;
  float b;
  float extraout_s6_01;
  float extraout_s6_02;
  float height;
  float height_00;
  float height_01;
  float height_02;
  float height_03;
  float height_04;
  float extraout_s7;
  float extraout_s7_00;
  float a;
  float extraout_s7_01;
  float extraout_s7_02;
  undefined4 uVar92;
  undefined8 unaff_d8;
  undefined4 uVar93;
  undefined8 unaff_d9;
  undefined4 uVar94;
  undefined4 uVar95;
  float fVar96;
  undefined8 unaff_d13;
  float fVar97;
  undefined8 unaff_d14;
  undefined8 uVar98;
  undefined8 uVar99;
  undefined8 uVar100;
  undefined8 uVar101;
  undefined4 uStack_6ec;
  undefined4 *puStack_6e8;
  undefined4 uStack_6dc;
  undefined1 ***pppuStack_6d8;
  undefined4 uStack_6d4;
  UIMove *pUStack_6d0;
  UIMove *pUStack_6cc;
  undefined4 uStack_6c8;
  undefined4 uStack_6c4;
  undefined4 uStack_6c0;
  undefined4 *puStack_6bc;
  undefined4 uStack_6b8;
  undefined4 *puStack_6b4;
  undefined4 *puStack_6b0;
  uint uStack_6ac;
  UnityEngine_GUILayoutEntry *pUStack_6a8;
  UIMove *pUStack_6a4;
  uint uStack_6a0;
  UIMove *pUStack_69c;
  undefined1 **ppuStack_698;
  undefined4 uStack_694;
  UIMove *pUStack_690;
  UIMove *pUStack_68c;
  undefined4 uStack_688;
  undefined4 uStack_684;
  undefined4 uStack_680;
  void *pvStack_5a8;
  int iStack_5a0;
  undefined4 *puStack_59c;
  undefined4 *puStack_598;
  undefined4 *puStack_594;
  undefined4 uStack_590;
  undefined *puStack_58c;
  undefined4 *puStack_588;
  undefined4 *puStack_584;
  undefined4 *puStack_580;
  undefined4 *puStack_57c;
  undefined4 *puStack_578;
  UIMove *pUStack_574;
  UnityEngine_GUILayoutEntry *pUStack_570;
  void *pvStack_564;
  undefined4 uStack_560;
  undefined4 uStack_55c;
  undefined1 auStack_558 [16];
  float fStack_548;
  void *pvStack_544;
  float fStack_540;
  undefined1 auStack_53c [24];
  System_Collections_ArrayList *pSStack_524;
  void *pvStack_520;
  undefined1 auStack_51c [32];
  undefined1 auStack_4fc [20];
  UIMove *pUStack_4e8;
  UIMove *pUStack_4e4;
  UIMove *pUStack_4e0;
  void *pvStack_4dc;
  float fStack_4d8;
  float fStack_4d4;
  UIMove *pUStack_4d0;
  undefined1 auStack_4cc [20];
  UIMove *pUStack_4b8;
  UIMove *pUStack_4b4;
  UIMove *pUStack_4b0;
  undefined1 auStack_4ac [32];
  undefined1 auStack_48c [20];
  UIMove *pUStack_478;
  UIMove *pUStack_474;
  UIMove *pUStack_470;
  undefined1 auStack_46c [24];
  void *pvStack_454;
  float fStack_450;
  undefined1 auStack_44c [32];
  undefined1 auStack_42c [20];
  UIMove *pUStack_418;
  UIMove *pUStack_414;
  UIMove *pUStack_410;
  void *pvStack_40c;
  float fStack_408;
  float fStack_404;
  UIMove *pUStack_400;
  undefined1 auStack_3fc [20];
  UIMove *pUStack_3e8;
  UIMove *pUStack_3e4;
  UIMove *pUStack_3e0;
  undefined1 auStack_3dc [32];
  undefined1 auStack_3bc [20];
  UIMove *pUStack_3a8;
  UIMove *pUStack_3a4;
  UIMove *pUStack_3a0;
  undefined1 auStack_39c [36];
  void *pvStack_378;
  float fStack_374;
  undefined1 auStack_370 [24];
  undefined1 auStack_358 [36];
  System_Collections_ArrayList *pSStack_334;
  undefined1 auStack_330 [20];
  UIMove *pUStack_31c;
  UIMove *pUStack_318;
  UIMove *pUStack_314;
  UIMove *apUStack_310 [3];
  undefined1 auStack_304 [32];
  UIScroller *pUStack_2e4;
  UIMove *pUStack_2e0;
  UIMove *pUStack_2dc;
  UIMove *pUStack_2d8;
  void *pvStack_2d4;
  UIMove *pUStack_2d0;
  UIMove *pUStack_2cc;
  UIMove *pUStack_2c8;
  void *pvStack_2c4;
  UIMove *pUStack_2c0;
  UIMove *pUStack_2bc;
  UIMove *pUStack_2b8;
  void *pvStack_2b4;
  UIMove *pUStack_2b0;
  UIMove *pUStack_2ac;
  UIMove *pUStack_2a8;
  void *pvStack_2a4;
  UIMove *pUStack_2a0;
  UIMove *pUStack_29c;
  UIMove *pUStack_298;
  void *pvStack_294;
  undefined1 auStack_290 [32];
  UIMove *pUStack_270;
  UIMove *pUStack_26c;
  UIMove *pUStack_268;
  void *pvStack_264;
  UIMove *pUStack_260;
  UIMove *pUStack_25c;
  UIMove *pUStack_258;
  UIScroller *pUStack_254;
  UIMove *pUStack_250;
  UIMove *pUStack_24c;
  UIMove *pUStack_248;
  void *pvStack_244;
  UIMove *pUStack_240;
  UIMove *pUStack_23c;
  UIMove *pUStack_238;
  void *pvStack_234;
  UIMove *pUStack_230;
  UIMove *pUStack_22c;
  UIMove *pUStack_228;
  void *pvStack_224;
  UIMove *pUStack_220;
  UIMove *pUStack_21c;
  UIMove *pUStack_218;
  void *pvStack_214;
  UIMove *pUStack_210;
  UIMove *pUStack_20c;
  UIMove *pUStack_208;
  void *pvStack_204;
  UIMove *pUStack_200;
  UIMove *pUStack_1fc;
  UIMove *pUStack_1f8;
  void *pvStack_1f4;
  UIMove *pUStack_1f0;
  UIMove *pUStack_1ec;
  UIMove *pUStack_1e8;
  void *pvStack_1e4;
  UIMove *pUStack_1e0;
  UIMove *pUStack_1dc;
  UIMove *pUStack_1d8;
  void *pvStack_1d4;
  UIMove *pUStack_1d0;
  UIMove *pUStack_1cc;
  UIMove *pUStack_1c8;
  longlong lStack_1c4;
  UIMove *pUStack_1bc;
  UIMove *pUStack_1b8;
  undefined4 uStack_1b4;
  undefined4 *puStack_1b0;
  int iStack_1ac;
  float fStack_1a8;
  undefined4 uStack_1a4;
  int iStack_1a0;
  void *pvStack_19c;
  undefined4 uStack_198;
  byte *pbStack_194;
  undefined4 uStack_190;
  UIMove *pUStack_18c;
  float fStack_188;
  float fStack_184;
  byte bStack_180;
  byte bStack_17c;
  int iStack_178;
  UnityEngine_GUILayoutEntry *pUStack_174;
  UIControl *pUStack_170;
  UI3DFrame *pUStack_16c;
  UIImage *pUStack_168;
  undefined1 auStack_164 [4];
  UIMove *pUStack_160;
  undefined *puStack_14c;
  undefined *puStack_148;
  undefined1 **ppuStack_144;
  undefined *puStack_140;
  undefined1 *puStack_13c;
  undefined1 *puStack_d8;
  undefined4 uStack_d4;
  undefined4 *puStack_d0;
  undefined4 *puStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 *puStack_a4;
  undefined4 uStack_a0;
  undefined4 *puStack_9c;
  UISliderAvatar *pUStack_98;
  undefined1 auStack_94 [4];
  undefined4 uStack_90;
  undefined *puStack_7c;
  undefined *puStack_78;
  undefined1 *puStack_74;
  undefined *puStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  cVar2 = cRam0141c6e4;
  puStack_6c = (undefined1 *)&puStack_d0;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_01258254;
  puStack_70 = &UNK_0008d8df;
  pUStack_98 = __this;
  puStack_74 = auStack_68 + 0x60;
  func_0x00e0bfbc(auStack_94);
  method_00 = extraout_r1;
  if (cVar2 == '\0') {
    uStack_90 = 0xffffffff;
    uVar6 = func_0x00e8e7f8(0x39a);
    *(undefined4 *)PTR_DAT_0127d1cc = uVar6;
    uStack_90 = 0xffffffff;
    uVar6 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar6;
    uStack_90 = 0xffffffff;
    uVar6 = func_0x00e8e864(0x800001da);
    *(undefined4 *)PTR_DAT_0127d2a0 = uVar6;
    uStack_90 = 0xffffffff;
    uVar6 = func_0x00e8e864(0x800001db);
    *(undefined4 *)PTR_DAT_0127d180 = uVar6;
    uStack_90 = 0xffffffff;
    uVar6 = func_0x00e8e864(0x800001dc);
    method_00 = PTR_DAT_0127d134;
    *(undefined4 *)PTR_DAT_0127d134 = uVar6;
    cRam0141c6e4 = '\x01';
  }
  uStack_b4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_b0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_ac = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_b8 = 0;
  uStack_90 = 0xffffffff;
  UIPanelX::Destory((UIPanelX *)pUStack_98,method_00);
  if (pUStack_98->m_avatar3D == (void *)0x0) {
LAB_0008d982:
    func_0x00e0bfa4(auStack_94);
    return;
  }
  uStack_90 = 0xffffffff;
  System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_b8,pUStack_98->m_avatar3D);
  puStack_cc = (undefined4 *)PTR_DAT_0127d134;
  puStack_d0 = (undefined4 *)PTR_DAT_0127d180;
  while( true ) {
    uStack_90 = 3;
    bVar5 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                      (&uStack_b8,(void *)*puStack_cc);
    if (!bVar5) break;
    uStack_90 = 4;
    pUVar7 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                       (&uStack_b8,(void *)*puStack_d0);
    if (pUVar7 != (UnityEngine_GUILayoutEntry *)0x0) {
      uStack_90 = 1;
      func_0x00e97d5c(&uStack_a8,7);
      uStack_90 = 2;
      (*(code *)*puStack_a4)(uStack_a8);
    }
  }
  puVar22 = (undefined4 *)0x0;
  __this_01 = (UIMove *)0xffffffff;
  uStack_c8 = uStack_b8;
  uStack_c4 = uStack_b4;
  uStack_c0 = uStack_b0;
  uStack_bc = uStack_ac;
  uStack_90 = 0xffffffff;
  iVar8 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1cc);
  if (iVar8 == 0) {
    uStack_90 = 0xffffffff;
    func_0x00e899f0();
    uStack_90 = 0xffffffff;
    func_0x00085808(0);
  }
  else {
    uStack_90 = 0xffffffff;
    func_0x00e97d9c(&uStack_a0,0,*(undefined4 *)PTR_DAT_0127c314);
    uStack_90 = 0xffffffff;
    (*(code *)*puStack_9c)(uStack_a0);
    if (pUStack_98->m_avatar3D != (void *)0x0) {
      uStack_90 = 0xffffffff;
      func_0x00e97d5c(&uStack_a0,0x17);
      uStack_90 = 0xffffffff;
      (*(code *)*puStack_9c)(uStack_a0);
      goto LAB_0008d982;
    }
  }
  uStack_90 = 0xffffffff;
  func_0x00e899f0();
  uStack_90 = 0xffffffff;
  iStack_1ac = func_0x00e0bfa0();
  uStack_d4 = 0x8d9cd;
  puStack_13c = (undefined1 *)&pUStack_690;
  uVar20 = (uint)bRam0141c6e8;
  puStack_14c = PTR____gxx_personality_sj0_0127c070;
  puStack_148 = &UNK_01258268;
  puStack_140 = &UNK_0008efe1;
  ppuStack_144 = &puStack_d8;
  puStack_d8 = auStack_68 + 0x60;
  fVar23 = (float)func_0x00e0bfbc(auStack_164);
  fVar97 = extraout_s1;
  fVar96 = extraout_s2;
  if (uVar20 == 0) {
    uVar20 = 0xffffffff;
    pUStack_160 = (UIMove *)0xffffffff;
    uVar6 = func_0x00e8e7f8(0x474);
    *(undefined4 *)PTR_DAT_0127d1e4 = uVar6;
    pUStack_160 = (UIMove *)0xffffffff;
    uVar6 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar6;
    pUStack_160 = (UIMove *)0xffffffff;
    uVar6 = func_0x00e8e864(0x8000027a);
    *(undefined4 *)PTR_DAT_0127d2b8 = uVar6;
    pUStack_160 = (UIMove *)0xffffffff;
    uVar6 = func_0x00e8e864(0x8000027b);
    *(undefined4 *)PTR_DAT_0127d198 = uVar6;
    pUStack_160 = (UIMove *)0xffffffff;
    uVar6 = func_0x00e8e864(0x8000027c);
    *(undefined4 *)PTR_DAT_0127d14c = uVar6;
    pUStack_160 = (UIMove *)0xffffffff;
    uVar6 = func_0x00e8f1d0(0x4ad);
    *(undefined4 *)PTR_DAT_0127d410 = uVar6;
    pUStack_160 = (UIMove *)0xffffffff;
    uVar6 = func_0x00e8f1d0(0x4f7);
    *(undefined4 *)PTR_DAT_0127d414 = uVar6;
    pUStack_160 = (UIMove *)0xffffffff;
    uVar6 = func_0x00e8f1d0(0x4ac);
    *(undefined4 *)PTR_DAT_0127d40c = uVar6;
    pUStack_160 = (UIMove *)0xffffffff;
    uVar6 = func_0x00e8f1d0(0x69);
    *(undefined4 *)PTR_DAT_0127c8a4 = uVar6;
    bRam0141c6e8 = 1;
    fVar23 = extraout_s0;
    fVar97 = extraout_s1_00;
    fVar96 = extraout_s2_00;
  }
  auStack_304._4_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  auStack_304._8_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  auStack_304._12_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  lStack_1c4 = (ulonglong)(uint)auStack_304._4_4_ << 0x20;
  pUStack_1b8 = (UIMove *)auStack_304._12_4_;
  pUStack_1bc = (UIMove *)auStack_304._8_4_;
  pvStack_1d4 = (void *)0x0;
  pvStack_1e4 = (void *)0x0;
  pvStack_1f4 = (void *)0x0;
  pvStack_204 = (void *)0x0;
  pvStack_214 = (void *)0x0;
  pvStack_224 = (void *)0x0;
  pvStack_234 = (void *)0x0;
  pvStack_244 = (void *)0x0;
  pUStack_254 = (UIScroller *)0x0;
  pvStack_264 = (void *)0x0;
  auStack_290._28_4_ = (void *)0x0;
  auStack_290._12_8_ = (ulonglong)(uint)auStack_304._4_4_ << 0x20;
  auStack_290._24_4_ = auStack_304._12_4_;
  auStack_290._20_4_ = auStack_304._8_4_;
  pvStack_294 = (void *)0x0;
  pvStack_2a4 = (void *)0x0;
  pvStack_2b4 = (void *)0x0;
  pvStack_2c4 = (void *)0x0;
  pvStack_2d4 = (void *)0x0;
  pUStack_2e4 = (UIScroller *)0x0;
  auStack_304._16_4_ = (void *)0x0;
  auStack_304._0_4_ = (UnityEngine_GameObject *)0x0;
  pUVar19 = (UIMove *)0x141c6e8;
  auStack_304._20_4_ = auStack_304._4_4_;
  auStack_304._24_4_ = auStack_304._8_4_;
  auStack_304._28_4_ = auStack_304._12_4_;
  pUStack_2e0 = (UIMove *)auStack_304._4_4_;
  pUStack_2dc = (UIMove *)auStack_304._8_4_;
  pUStack_2d8 = (UIMove *)auStack_304._12_4_;
  pUStack_2d0 = (UIMove *)auStack_304._4_4_;
  pUStack_2cc = (UIMove *)auStack_304._8_4_;
  pUStack_2c8 = (UIMove *)auStack_304._12_4_;
  pUStack_2c0 = (UIMove *)auStack_304._4_4_;
  pUStack_2bc = (UIMove *)auStack_304._8_4_;
  pUStack_2b8 = (UIMove *)auStack_304._12_4_;
  pUStack_2b0 = (UIMove *)auStack_304._4_4_;
  pUStack_2ac = (UIMove *)auStack_304._8_4_;
  pUStack_2a8 = (UIMove *)auStack_304._12_4_;
  pUStack_2a0 = (UIMove *)auStack_304._4_4_;
  pUStack_29c = (UIMove *)auStack_304._8_4_;
  pUStack_298 = (UIMove *)auStack_304._12_4_;
  auStack_290._0_4_ = auStack_304._4_4_;
  auStack_290._4_4_ = auStack_304._8_4_;
  auStack_290._8_4_ = auStack_304._12_4_;
  pUStack_270 = (UIMove *)auStack_304._4_4_;
  pUStack_26c = (UIMove *)auStack_304._8_4_;
  pUStack_268 = (UIMove *)auStack_304._12_4_;
  pUStack_260 = (UIMove *)auStack_304._4_4_;
  pUStack_25c = (UIMove *)auStack_304._8_4_;
  pUStack_258 = (UIMove *)auStack_304._12_4_;
  pUStack_250 = (UIMove *)auStack_304._4_4_;
  pUStack_24c = (UIMove *)auStack_304._8_4_;
  pUStack_248 = (UIMove *)auStack_304._12_4_;
  pUStack_240 = (UIMove *)auStack_304._4_4_;
  pUStack_23c = (UIMove *)auStack_304._8_4_;
  pUStack_238 = (UIMove *)auStack_304._12_4_;
  pUStack_230 = (UIMove *)auStack_304._4_4_;
  pUStack_22c = (UIMove *)auStack_304._8_4_;
  pUStack_228 = (UIMove *)auStack_304._12_4_;
  pUStack_220 = (UIMove *)auStack_304._4_4_;
  pUStack_21c = (UIMove *)auStack_304._8_4_;
  pUStack_218 = (UIMove *)auStack_304._12_4_;
  pUStack_210 = (UIMove *)auStack_304._4_4_;
  pUStack_20c = (UIMove *)auStack_304._8_4_;
  pUStack_208 = (UIMove *)auStack_304._12_4_;
  pUStack_200 = (UIMove *)auStack_304._4_4_;
  pUStack_1fc = (UIMove *)auStack_304._8_4_;
  pUStack_1f8 = (UIMove *)auStack_304._12_4_;
  pUStack_1f0 = (UIMove *)auStack_304._4_4_;
  pUStack_1ec = (UIMove *)auStack_304._8_4_;
  pUStack_1e8 = (UIMove *)auStack_304._12_4_;
  pUStack_1e0 = (UIMove *)auStack_304._4_4_;
  pUStack_1dc = (UIMove *)auStack_304._8_4_;
  pUStack_1d8 = (UIMove *)auStack_304._12_4_;
  pUStack_1d0 = (UIMove *)auStack_304._4_4_;
  pUStack_1cc = (UIMove *)auStack_304._8_4_;
  pUStack_1c8 = (UIMove *)auStack_304._12_4_;
  if (*(int *)(iStack_1ac + 0x40) != 0) {
    pUVar19 = (UIMove *)0xffffffff;
    pUStack_160 = (UIMove *)0xffffffff;
    pUStack_690 = (UIMove *)0x0;
    UnityEngine.Mathf::Clamp
              ((void *)0x0,fVar23,fVar97,fVar96,*(void **)(*(int *)(iStack_1ac + 0x40) + 0x58));
    if (*(int *)(iStack_1ac + 0x40) == 0) goto LAB_0008f07a;
    fStack_1a8 = *(float *)(iStack_1ac + 0x5c);
    uStack_1a4 = *(undefined4 *)(iStack_1ac + 0x60);
    if (*(int *)(iStack_1ac + 0x3c) != 0) {
      pUStack_160 = (UIMove *)0xffffffff;
      func_0x00e97d5c(&uStack_1b4,0x14);
      pUStack_160 = (UIMove *)0xffffffff;
      iStack_1a0 = (*(code *)*puStack_1b0)(uStack_1b4);
      if (iStack_1a0 < 1) {
        __this_01 = (UIMove *)0x1;
        unaff_r10 = 1;
        pbVar14 = (byte *)(iStack_1ac + 0x54);
      }
      else {
        pvStack_19c = (void *)(iStack_1ac + 0x44);
        uVar98 = CONCAT44((int)((ulonglong)unaff_d14 >> 0x20),0x3e4ccccd);
        __this_01 = (UIMove *)0x1;
        unaff_r10 = 1;
        iVar8 = 0;
        uVar24 = FixedToFP(CONCAT44(iStack_1a0,iStack_1a0),0,0,0,0x20);
        pUVar7 = (UnityEngine_GUILayoutEntry *)0x0;
        uStack_198 = (undefined4)uVar24;
        pbStack_194 = (byte *)(iStack_1ac + 0x54);
        puStack_578 = (undefined4 *)PTR_DAT_0127d410;
        puStack_57c = (undefined4 *)PTR_DAT_0127d414;
        puStack_58c = PTR_DAT_0127d2b8;
        puStack_584 = (undefined4 *)PTR_DAT_0127d14c;
        puStack_588 = (undefined4 *)PTR_DAT_0127d198;
        puStack_594 = (undefined4 *)PTR_DAT_0127c8a4;
        puStack_598 = (undefined4 *)PTR_DAT_0127d1e4;
        puStack_59c = (undefined4 *)PTR_DAT_0127c314;
        puStack_580 = (undefined4 *)PTR_DAT_0127d40c;
        uStack_590 = 0;
        do {
          uVar6 = (undefined4)((ulonglong)unaff_d13 >> 0x20);
          uVar24 = 0x3f8000003f800000;
          puVar22 = &uStack_1b4;
          uVar20 = 0xffffffff;
          bStack_17c = (byte)unaff_r10 & 1;
          bStack_180 = (byte)__this_01 & 1;
          iStack_178 = iVar8;
          pUStack_174 = pUVar7;
          if (*(int *)(iStack_1ac + 0x3c) == 0) goto LAB_0008f06e;
          pUStack_160 = (UIMove *)0xffffffff;
          func_0x00e97d5c(puVar22,0x1f);
          pUStack_160 = (UIMove *)0xffffffff;
          pUStack_170 = (UIControl *)(*(code *)*puStack_1b0)(uStack_1b4,iStack_178);
          pUVar9 = (UI3DFrame *)0x0;
          if (pUStack_170 != (UIControl *)0x0) {
            pUVar9 = (UI3DFrame *)pUStack_170[1].m_Id;
            pUStack_168 = pUStack_170[1].m_Parent;
            pUStack_16c = pUVar9;
          }
          if (pUStack_170 == (UIControl *)0x0 || pUVar9 == (UI3DFrame *)0x0) goto LAB_0008f06e;
          pUStack_160 = (UIMove *)0xffffffff;
          fVar23 = extraout_s0_00;
          fVar97 = extraout_s1_01;
          fVar96 = extraout_s2_01;
          pUVar10 = UI3DFrame::GetModel(pUStack_16c,(void *)0x0);
          pUStack_160 = (UIMove *)0xffffffff;
          bVar5 = UnityEngine.Object::op_Equality
                            ((void *)0x0,(UnityEngine_Object *)pUVar10,(UnityEngine_Object *)0x0,
                             (void *)0x0);
          __this_01 = (UIMove *)(uint)bStack_180;
          unaff_r10 = (uint)bStack_17c;
          pUVar7 = pUStack_174;
          if (bVar5) goto LAB_0008e8d8;
          iVar8 = *(int *)(iStack_1ac + 0x40);
          if (iVar8 == 0) goto LAB_0008f06e;
          uVar92 = *(undefined4 *)(iVar8 + 0x70);
          pUStack_160 = (UIMove *)0xffffffff;
          pUStack_690 = (UIMove *)0x0;
          UnityEngine.Mathf::Clamp((void *)0x0,fVar23,fVar97,fVar96,*(void **)(iVar8 + 0x58));
          uVar95 = (undefined4)((ulonglong)unaff_d9 >> 0x20);
          uVar101 = CONCAT44(uVar95,*(undefined4 *)(iStack_1ac + 100));
          UVar82.m_YMin = (float)extraout_var_15._0_4_;
          UVar82.m_Width = (float)extraout_var_15._4_4_;
          UVar82.m_Height = (float)extraout_var_15._8_4_;
          UVar82.m_XMin = fStack_1a8;
          uVar99 = FixedToFP(CONCAT44(iStack_178,iStack_178),0,0,0,0x20);
          pUStack_160 = (UIMove *)0xffffffff;
          uVar100 = FloatVectorMult(uVar99,CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uVar92),2,
                                    0x20);
          uVar99 = FloatVectorMult(uVar101,0xbf000000bf000000,2,0x20);
          uVar100 = FloatVectorAdd(UVar82._0_8_,uVar100,2);
          uVar100 = FloatVectorSub(uVar100,CONCAT44(extraout_r0_11,extraout_r0_11),2,0x20);
          UnityEngine.Rect::get_x(UVar82,pvStack_19c);
          uVar99 = FloatVectorAdd(uVar100,uVar99,2);
          __this_08.m_YMin = extraout_r0_12;
          __this_08.m_XMin = extraout_r0_12;
          __this_08._8_8_ = FloatVectorAdd(uVar101,uVar99,2);
          pUVar19 = (UIMove *)auStack_290;
          if (extraout_r0_12 <= (float)__this_08._8_8_) {
            uVar92 = *(undefined4 *)(iStack_1ac + 100);
            pUStack_160 = (UIMove *)0xffffffff;
            UnityEngine.Rect::get_x(__this_08,pvStack_19c);
            if (*(int *)(iStack_1ac + 0x40) == 0) goto LAB_0008f06e;
            auVar74._0_4_ = *(undefined4 *)(*(int *)(iStack_1ac + 0x40) + 0x70);
            auVar74._4_12_ = extraout_var_18;
            auVar75._12_4_ = extraout_var_18._8_4_;
            auVar75._0_8_ = auVar74._0_8_;
            auVar75._8_4_ = uStack_198;
            uVar101 = FloatVectorMult(auVar75._8_8_,auVar75._0_8_,2,0x20);
            __this_10._0_8_ = FloatVectorAdd(uVar99,CONCAT44(uVar95,uVar92),2);
            __this_10._8_8_ = FloatVectorAdd(CONCAT44(extraout_r0_15,extraout_r0_15),uVar101,2);
            if ((float)__this_10._8_8_ < (float)__this_10._0_8_) {
              uVar6 = *(undefined4 *)(iStack_1ac + 100);
              pUStack_160 = (UIMove *)0xffffffff;
              UnityEngine.Rect::get_x(__this_10,pvStack_19c);
              if (*(int *)(iStack_1ac + 0x40) == 0) goto LAB_0008f06e;
              auVar76._0_4_ = *(undefined4 *)(*(int *)(iStack_1ac + 0x40) + 0x70);
              auVar76._4_12_ = extraout_var_19;
              uVar100 = CONCAT44(extraout_r0_16,extraout_r0_16);
              __this_11.m_Height = extraout_var_19._8_4_;
              __this_11._0_8_ = auVar76._0_8_;
              __this_11.m_Width = (float)uStack_198;
              uVar101 = FloatVectorMult(__this_11._8_8_,__this_11._0_8_,2,0x20);
              pUStack_160 = (UIMove *)0xffffffff;
              UnityEngine.Rect::get_x(__this_11,pvStack_19c);
              uVar101 = FloatVectorAdd(uVar100,uVar101,2);
              uVar99 = FloatVectorAdd(uVar99,CONCAT44(uVar95,uVar6),2);
              auVar77._0_4_ = *(undefined4 *)(iStack_1ac + 100);
              auVar77._4_12_ = extraout_var_20;
              uVar99 = FloatVectorSub(uVar99,uVar101,2,0x20);
              uVar101 = FloatVectorSub(CONCAT44(extraout_r0_17,extraout_r0_17),auVar77._0_8_,2,0x20)
              ;
              uVar99 = FloatVectorAdd(uVar101,uVar99,2);
              uVar6 = 0xbf000000;
            }
          }
          else {
            pUStack_160 = (UIMove *)0xffffffff;
            __this_09.m_XMin = UnityEngine.Rect::get_x(__this_08,pvStack_19c);
            __this_09.m_YMin = (float)extraout_var_16._0_4_;
            __this_09.m_Width = (float)extraout_var_16._4_4_;
            __this_09.m_Height = (float)extraout_var_16._8_4_;
            if (*(int *)(iStack_1ac + 0x40) == 0) goto LAB_0008f06e;
            uVar92 = *(undefined4 *)(*(int *)(iStack_1ac + 0x40) + 0x70);
            uVar100 = CONCAT44(extraout_r0_13,extraout_r0_13);
            pUStack_160 = (UIMove *)0xffffffff;
            UnityEngine.Rect::get_x(__this_09,pvStack_19c);
            uVar99 = FloatVectorSub(CONCAT44(extraout_r0_14,extraout_r0_14),uVar99,2,0x20);
            auVar73._4_12_ = extraout_var_17;
            auVar73._0_4_ = uStack_198;
            uVar101 = FloatVectorMult(auVar73._0_8_,CONCAT44(uVar95,uVar92),2,0x20);
            uVar101 = FloatVectorAdd(uVar100,uVar101,2);
            uVar99 = FloatVectorSub(uVar101,uVar99,2,0x20);
          }
          fVar23 = (float)((ulonglong)uVar100 >> 0x20);
          uStack_190 = (undefined4)uVar99;
          pUStack_160 = (UIMove *)0xffffffff;
          auVar78._0_12_ = UnityEngine.Vector3::get_zero(apUStack_310,(void *)0x0);
          auVar78._12_4_ = extraout_s3_02;
          pUStack_18c = apUStack_310[0];
          pUStack_160 = (UIMove *)0xffffffff;
          pUVar10 = UI3DFrame::GetModel(pUStack_16c,(void *)0x0);
          pUVar19 = (UIMove *)auStack_290;
          if (pUVar10 == (UnityEngine_GameObject *)0x0) goto LAB_0008f06e;
          pUStack_160 = (UIMove *)0xffffffff;
          UnityEngine.GameObject::SetActiveRecursively(pUVar10,true,(void *)0x0);
          pUVar19 = (UIMove *)(uint)pUStack_170[1].m_Visible;
          if (pUVar19 == (UIMove *)0x0) {
            pUStack_160 = (UIMove *)0xffffffff;
            pUVar10 = UI3DFrame::GetModel(pUStack_16c,(void *)0x0);
            if (pUVar10 == (UnityEngine_GameObject *)0x0) goto LAB_0008f06e;
            pUStack_160 = (UIMove *)0xffffffff;
            pUVar11 = UnityEngine.GameObject::get_transform(pUVar10,(void *)0x0);
            if (pUVar11 == (UnityEngine_Transform *)0x0) goto LAB_0008f06e;
            pUStack_160 = (UIMove *)0xffffffff;
            pUVar11 = UnityEngine.Transform::FindChild
                                (pUVar11,(System_String *)*puStack_578,(void *)0x0);
            if (pUVar11 == (UnityEngine_Transform *)0x0) goto LAB_0008f06e;
            pUStack_160 = (UIMove *)0xffffffff;
            pUVar10 = UnityEngine.Component::get_gameObject
                                ((UnityEngine_Component *)pUVar11,(void *)0x0);
            if (pUVar10 == (UnityEngine_GameObject *)0x0) goto LAB_0008f06e;
            pUStack_160 = (UIMove *)0xffffffff;
            UnityEngine.GameObject::SetActiveRecursively(pUVar10,false,(void *)0x0);
            pUStack_160 = (UIMove *)0xffffffff;
            pUVar10 = UI3DFrame::GetModel(pUStack_16c,(void *)0x0);
            if (pUVar10 == (UnityEngine_GameObject *)0x0) goto LAB_0008f06e;
            pUStack_160 = (UIMove *)0xffffffff;
            pUVar11 = UnityEngine.GameObject::get_transform(pUVar10,(void *)0x0);
            if (pUVar11 == (UnityEngine_Transform *)0x0) goto LAB_0008f06e;
            pUStack_160 = (UIMove *)0xffffffff;
            pUVar11 = UnityEngine.Transform::FindChild
                                (pUVar11,(System_String *)*puStack_57c,(void *)0x0);
            if (pUVar11 == (UnityEngine_Transform *)0x0) goto LAB_0008f06e;
            pUStack_160 = (UIMove *)0xffffffff;
            pUVar10 = UnityEngine.Component::get_gameObject
                                ((UnityEngine_Component *)pUVar11,(void *)0x0);
            if (pUVar10 == (UnityEngine_GameObject *)0x0) goto LAB_0008f06e;
            pUStack_160 = (UIMove *)0xffffffff;
            UnityEngine.GameObject::SetActiveRecursively(pUVar10,false,(void *)0x0);
            auVar78._0_4_ = 0x3da3d70a;
            uVar24 = auVar78._0_8_;
          }
          else {
            pUStack_160 = (UIMove *)0xffffffff;
            pUVar10 = UI3DFrame::GetModel(pUStack_16c,(void *)0x0);
            if (pUVar10 == (UnityEngine_GameObject *)0x0) goto LAB_0008f06e;
            pUStack_160 = (UIMove *)0xffffffff;
            pUVar11 = UnityEngine.GameObject::get_transform(pUVar10,(void *)0x0);
            if (pUVar11 == (UnityEngine_Transform *)0x0) goto LAB_0008f06e;
            pUStack_160 = (UIMove *)0xffffffff;
            pUVar11 = UnityEngine.Transform::FindChild
                                (pUVar11,(System_String *)*puStack_580,(void *)0x0);
            if (pUVar11 == (UnityEngine_Transform *)0x0) goto LAB_0008f06e;
            pUStack_160 = (UIMove *)0xffffffff;
            pUVar10 = UnityEngine.Component::get_gameObject
                                ((UnityEngine_Component *)pUVar11,(void *)0x0);
            if (pUVar10 == (UnityEngine_GameObject *)0x0) goto LAB_0008f06e;
            pUStack_160 = (UIMove *)0xffffffff;
            UnityEngine.GameObject::SetActiveRecursively(pUVar10,false,(void *)0x0);
            if (pUVar19 == (UIMove *)0xf) {
              pUVar19 = (UIMove *)(uint)pUStack_170[1].m_Enable;
              pUStack_160 = (UIMove *)0xffffffff;
              pUVar10 = UI3DFrame::GetModel(pUStack_16c,(void *)0x0);
              if (pUVar10 == (UnityEngine_GameObject *)0x0) goto LAB_0008f06e;
              pUStack_160 = (UIMove *)0xffffffff;
              pUVar11 = UnityEngine.GameObject::get_transform(pUVar10,(void *)0x0);
              if (pUVar11 == (UnityEngine_Transform *)0x0) goto LAB_0008f06e;
              if (pUVar19 == (UIMove *)0x0) goto LAB_0008ed28;
              puVar18 = puStack_578;
            }
            else {
              pUStack_160 = (UIMove *)0xffffffff;
              pUVar10 = UI3DFrame::GetModel(pUStack_16c,(void *)0x0);
              if (pUVar10 == (UnityEngine_GameObject *)0x0) goto LAB_0008f06e;
              pUStack_160 = (UIMove *)0xffffffff;
              pUVar11 = UnityEngine.GameObject::get_transform(pUVar10,(void *)0x0);
              if (pUVar11 == (UnityEngine_Transform *)0x0) goto LAB_0008f06e;
              pUStack_160 = (UIMove *)0xffffffff;
              pUVar11 = UnityEngine.Transform::FindChild
                                  (pUVar11,(System_String *)*puStack_578,(void *)0x0);
              if (pUVar11 == (UnityEngine_Transform *)0x0) goto LAB_0008f06e;
              pUStack_160 = (UIMove *)0xffffffff;
              pUVar10 = UnityEngine.Component::get_gameObject
                                  ((UnityEngine_Component *)pUVar11,(void *)0x0);
              if (pUVar10 == (UnityEngine_GameObject *)0x0) goto LAB_0008f06e;
              pUStack_160 = (UIMove *)0xffffffff;
              UnityEngine.GameObject::SetActiveRecursively(pUVar10,false,(void *)0x0);
              pUStack_160 = (UIMove *)0xffffffff;
              pUVar10 = UI3DFrame::GetModel(pUStack_16c,(void *)0x0);
              if (pUVar10 == (UnityEngine_GameObject *)0x0) goto LAB_0008f06e;
              pUStack_160 = (UIMove *)0xffffffff;
              pUVar11 = UnityEngine.GameObject::get_transform(pUVar10,(void *)0x0);
              if (pUVar11 == (UnityEngine_Transform *)0x0) goto LAB_0008f06e;
LAB_0008ed28:
              puVar18 = puStack_57c;
            }
            pUStack_160 = (UIMove *)0xffffffff;
            pUVar11 = UnityEngine.Transform::FindChild
                                (pUVar11,(System_String *)*puVar18,(void *)0x0);
            if (pUVar11 == (UnityEngine_Transform *)0x0) goto LAB_0008f06e;
            pUStack_160 = (UIMove *)0xffffffff;
            pUVar10 = UnityEngine.Component::get_gameObject
                                ((UnityEngine_Component *)pUVar11,(void *)0x0);
            if (pUVar10 == (UnityEngine_GameObject *)0x0) goto LAB_0008f06e;
            pUStack_160 = (UIMove *)0xffffffff;
            UnityEngine.GameObject::SetActiveRecursively(pUVar10,false,(void *)0x0);
          }
          if (*pbStack_194 == 1) {
LAB_0008ed8e:
            pUStack_160 = (UIMove *)0xffffffff;
            UVar82 = UIControl::get_Rect((UIControl *)(auStack_330 + 0x10),pUStack_170);
            pvStack_1e4 = (void *)auStack_330._16_4_;
            pUStack_1e0 = pUStack_31c;
            pUStack_1dc = pUStack_318;
            pUStack_1d8 = pUStack_314;
            pUStack_160 = (UIMove *)0xffffffff;
            UnityEngine.Rect::get_x(UVar82,&pvStack_1e4);
            auVar83._0_4_ = *(undefined4 *)(iStack_1ac + 100);
            auVar83._4_12_ = extraout_var_21;
            uVar99 = FloatVectorMult(auVar83._0_8_,0x3f0000003f000000,2,0x20);
            auVar81._4_12_ = extraout_var_21;
            auVar81._0_4_ = fStack_1a8;
            uVar99 = FloatVectorAdd(CONCAT44(extraout_r0_18,extraout_r0_18),uVar99,2);
            uVar99 = FloatVectorSub(auVar81._0_8_,uVar99,2,0x20);
          }
          else {
            auVar79._4_12_ = auVar78._4_12_;
            auVar79._0_4_ = *(undefined4 *)(iStack_1ac + 100);
            uVar99 = FloatVectorMult(auVar79._0_8_,0x3f0000003f000000,2,0x20);
            auVar80._4_12_ = auVar79._4_12_;
            auVar80._0_4_ = uStack_190;
            uVar99 = FloatVectorAdd(auVar80._0_8_,uVar99,2);
            auVar81._4_12_ = auVar79._4_12_;
            auVar81._0_4_ = fStack_1a8;
            uVar99 = FloatVectorSub(auVar81._0_8_,uVar99,2,0x20);
            if (*pbStack_194 == 2) goto LAB_0008ed8e;
          }
          __this_12._8_8_ = auVar81._8_8_;
          __this_12._0_8_ = FloatVectorAbsolute(uVar99,4);
          pUVar19 = (UIMove *)auStack_290;
          fStack_188 = (float)__this_12._0_8_;
          pUStack_160 = (UIMove *)0xffffffff;
          UnityEngine.Rect::get_width(__this_12,pvStack_19c);
          unaff_r11 = pUStack_174;
          auVar84._0_8_ = extraout_var_22._0_8_ << 0x20;
          auVar84._8_8_ = CONCAT44(extraout_r0_19,extraout_r0_19);
          auVar85._4_12_ = auVar84._4_12_;
          auVar85._0_4_ = fStack_188 / extraout_r0_19;
          uVar99 = FloatVectorSub(0x3f8000003f800000,auVar85._0_8_,2,0x20);
          unaff_d8 = uVar98;
          if (0.0 < (float)uVar99) {
            unaff_d8 = CONCAT44((int)((ulonglong)uVar98 >> 0x20),(float)uVar99);
          }
          if ((float)unaff_d8 <= 0.0) {
            unaff_d9 = 0;
            auVar1._8_8_ = 0;
            auVar1._0_8_ = auVar84._8_8_;
            auVar27 = auVar1 << 0x40;
            unaff_d13 = unaff_d9;
          }
          else {
            auVar86._0_8_ = FloatVectorMin(unaff_d8,0x3f8000003f800000,2,0x20);
            auVar86._8_8_ = auVar84._8_8_;
            auVar87._0_4_ = (float)auVar86._0_8_;
            auVar87._4_12_ = auVar86._4_12_;
            fVar97 = (float)uVar98;
            auVar88._0_8_ = auVar87._0_8_;
            auVar88._8_8_ = auVar84._8_8_;
            fStack_184 = auVar87._0_4_;
            if (auVar87._0_4_ <= fVar97) {
              pUStack_160 = (UIMove *)0xffffffff;
              pUVar10 = UI3DFrame::GetModel(pUStack_16c,(void *)0x0);
              if (pUVar10 == (UnityEngine_GameObject *)0x0) goto LAB_0008f06e;
              pUStack_160 = (UIMove *)0xffffffff;
              UnityEngine.GameObject::SetActiveRecursively(pUVar10,false,(void *)0x0);
              lVar25 = auVar88._0_8_;
              unaff_r11 = pUStack_174;
              fVar23 = extraout_s4;
              fVar96 = extraout_s5;
            }
            else {
              pUStack_160 = (UIMove *)0xffffffff;
              pvVar12 = UI3DFrame::GetSubModel(pUStack_16c,(void *)0x0);
              if (pvVar12 == (void *)0x0) goto LAB_0008f06e;
              pUVar19 = (UIMove *)auStack_330;
              uVar98 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),fStack_188);
              __this_01 = (UIMove *)auStack_290;
              uVar99 = CONCAT44(fVar23,fStack_188);
              pUStack_160 = (UIMove *)0xffffffff;
              System.Collections.Generic.List<Cookie>::GetEnumerator(pUVar19,pvVar12);
              auVar89._4_12_ = auVar88._4_12_;
              auVar89._0_4_ = 0x42c80000;
              uVar98 = FloatVectorAdd(uVar98,0x3f8000003f800000,2);
              uVar99 = FloatVectorMult(uVar99,uVar99,2,0x20);
              auVar90._0_8_ = FloatVectorMult(uVar98,auVar89._0_8_,2,0x20);
              auVar90._8_8_ = FloatVectorAdd(uVar99,auVar89._0_8_,2);
              lStack_1c4 = auStack_330._0_8_;
              pUStack_1bc = (UIMove *)auStack_330._8_4_;
              pUStack_1b8 = (UIMove *)auStack_330._12_4_;
              __this_13._4_12_ = auVar90._4_12_;
              __this_13.r = (float)auVar90._0_8_ / (float)auVar90._8_8_;
              unaff_d8 = FloatVectorMult(uVar24,__this_13._0_8_,2,0x20);
              while( true ) {
                pUStack_160 = (UIMove *)0xd;
                bVar5 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                                  (&lStack_1c4,(void *)*puStack_584);
                if (!bVar5) break;
                pUStack_160 = (UIMove *)0xe;
                pUVar7 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                                   (&lStack_1c4,(void *)*puStack_588);
                if (pUVar7 == (UnityEngine_GUILayoutEntry *)0x0) {
                  pUStack_160 = (UIMove *)0x1;
                  __this_13.r = (float)func_0x00e899f0();
                  __this_13.g = (float)extraout_var_23._0_4_;
                  __this_13.b = (float)extraout_var_23._4_4_;
                  __this_13.a = (float)extraout_var_23._8_4_;
                  pUVar7 = extraout_r1_00;
                }
                pUStack_160 = (UIMove *)0x2;
                pUStack_570 = pUVar7;
                pUVar13 = UnityEngine.GameObject::get_renderer
                                    ((UnityEngine_GameObject *)pUVar7,(void *)0x0);
                pUStack_160 = (UIMove *)0x3;
                bVar5 = UnityEngine.Object::op_Inequality
                                  ((void *)0x0,(UnityEngine_Object *)pUVar13,
                                   (UnityEngine_Object *)0x0,(void *)0x0);
                if (bVar5) {
                  pUStack_160 = (UIMove *)0x4;
                  pUVar13 = UnityEngine.GameObject::get_renderer
                                      ((UnityEngine_GameObject *)pUStack_570,(void *)0x0);
                  if (pUVar13 == (UnityEngine_Renderer *)0x0) {
                    pUStack_160 = (UIMove *)0x5;
                    pUVar13 = (UnityEngine_Renderer *)func_0x00e899f0();
                    __this_13.g = (float)extraout_var_24._0_4_;
                    __this_13.b = (float)extraout_var_24._4_4_;
                    __this_13.a = (float)extraout_var_24._8_4_;
                    __this_13.r = extraout_s0_01;
                  }
                  pUStack_160 = (UIMove *)0x6;
                  pvStack_5a8 = UnityEngine.Renderer::get_materials(pUVar13,(void *)0x0);
                  if (pvStack_5a8 == (void *)0x0) {
                    pUStack_160 = (UIMove *)0xc;
                    pvVar12 = (void *)func_0x00e899f0();
                    __this_13.g = (float)extraout_var_25._0_4_;
                    __this_13.b = (float)extraout_var_25._4_4_;
                    __this_13.a = (float)extraout_var_25._8_4_;
                    __this_13.r = extraout_s0_02;
                    pUVar7 = extraout_r1_01;
                    fVar23 = extraout_s4_03;
                    fVar96 = extraout_s5_03;
                    b = extraout_s6_00;
                    a = extraout_s7_00;
                  }
                  else {
                    iStack_5a0 = (int)pvStack_5a8 + 0x10;
                    pUVar7 = (UnityEngine_GUILayoutEntry *)0x0;
                    pvVar12 = pvStack_5a8;
                    fVar23 = extraout_s4_02;
                    fVar96 = extraout_s5_02;
                    b = extraout_s6;
                    a = extraout_s7;
                  }
                  while ((int)pUVar7 < (int)*(UnityEngine_GUILayoutEntry **)((int)pvVar12 + 0xc)) {
                    pUStack_570 = pUVar7;
                    if (*(UnityEngine_GUILayoutEntry **)((int)pvVar12 + 0xc) <= pUVar7) {
                      pUStack_160 = (UIMove *)0x7;
                      func_0x00e89b48();
                      pUStack_160 = (UIMove *)0x8;
                      __this_13.r = (float)func_0x00e89944();
                      __this_13.g = (float)extraout_var_26._0_4_;
                      __this_13.b = (float)extraout_var_26._4_4_;
                      __this_13.a = (float)extraout_var_26._8_4_;
                      fVar23 = extraout_s4_04;
                      fVar96 = extraout_s5_04;
                      b = extraout_s6_01;
                      a = extraout_s7_01;
                    }
                    pUStack_574 = *(UIMove **)(iStack_5a0 + (int)pUStack_570 * 4);
                    pUStack_160 = (UIMove *)0x9;
                    pUStack_690 = (UIMove *)0x3f800000;
                    pUStack_68c = (UIMove *)0x0;
                    UnityEngine.Color::_ctor(__this_13,fVar23,fVar96,b,a,&pvStack_1d4);
                    pUVar19 = pUStack_574;
                    if (pUStack_574 == (UIMove *)0x0) {
                      pUStack_160 = (UIMove *)0xa;
                      __this_13.r = (float)func_0x00e899f0();
                      __this_13.g = (float)extraout_var_27._0_4_;
                      __this_13.b = (float)extraout_var_27._4_4_;
                      __this_13.a = (float)extraout_var_27._8_4_;
                    }
                    __this_01 = pUStack_1c8;
                    pUStack_160 = (UIMove *)0xb;
                    pUStack_690 = pUStack_1cc;
                    pUStack_68c = pUStack_1c8;
                    uStack_688 = 0;
                    UnityEngine.Material::SetColor
                              ((UnityEngine_Material *)pUVar19,(System_String *)*puStack_594,
                               __this_13,pvStack_1d4);
                    pvVar12 = pvStack_5a8;
                    fVar23 = extraout_s4_05;
                    fVar96 = extraout_s5_05;
                    b = extraout_s6_02;
                    a = extraout_s7_02;
                    pUVar7 = (UnityEngine_GUILayoutEntry *)((int)&pUStack_570->klass + 1);
                  }
                }
              }
              puVar22 = &uStack_1b4;
              unaff_r11 = (UnityEngine_GUILayoutEntry *)0x460;
              uVar20 = 0xffffffff;
              auStack_358._24_8_ = lStack_1c4;
              auStack_358._32_4_ = pUStack_1bc;
              pSStack_334 = (System_Collections_ArrayList *)pUStack_1b8;
              pUStack_160 = (UIMove *)0xffffffff;
              iVar8 = func_0x00e91990(*puStack_598);
              if (iVar8 == 0) goto LAB_0008f06e;
              pUStack_160 = (UIMove *)0xffffffff;
              func_0x00e97d9c(puVar22,0,*puStack_59c);
              pUStack_160 = (UIMove *)0xffffffff;
              (*(code *)*puStack_1b0)(uStack_1b4);
              lVar25 = extraout_var._0_8_ << 0x20;
              unaff_r11 = (UnityEngine_GUILayoutEntry *)0x0;
              fVar23 = extraout_s4_00;
              fVar96 = extraout_s5_00;
            }
            puVar22 = &uStack_1b4;
            uVar20 = 0xffffffff;
            auVar28._8_8_ = 0x41c8000041c80000;
            auVar28._0_8_ = lVar25;
            auVar91 = auVar28._4_12_;
            if (fStack_188 <= 25.0) {
              pUStack_160 = (UIMove *)0xffffffff;
              pUVar10 = UI3DFrame::GetModel(pUStack_16c,(void *)0x0);
              if (pUVar10 == (UnityEngine_GameObject *)0x0) goto LAB_0008f06e;
              pUStack_160 = (UIMove *)0xffffffff;
              UnityEngine.GameObject::SetActiveRecursively(pUVar10,false,(void *)0x0);
              fVar23 = extraout_s4_01;
              fVar96 = extraout_s5_01;
            }
            pUVar4 = pUStack_170;
            auVar29._0_4_ = pUStack_170[1].m_Rect.m_XMin;
            auVar29._4_12_ = auVar91;
            auStack_358._16_4_ = 0.0;
            auStack_358._12_4_ = (void *)0x0;
            auStack_358._20_4_ = 0.0;
            auVar30._12_4_ = auVar91._8_4_;
            auVar30._0_8_ = auVar29._0_8_;
            auVar30._8_4_ = fStack_184;
            pUStack_160 = (UIMove *)0xffffffff;
            auVar31._8_8_ = auVar30._8_8_;
            auVar31._0_8_ = FloatVectorMult(auVar31._8_8_,auVar30._0_8_,2,0x20);
            pUStack_690 = (UIMove *)0x0;
            UnityEngine.Vector3::_ctor
                      (auVar31._0_12_,auVar30._12_4_,fVar23,fVar96,auStack_358 + 0xc);
            pUStack_160 = (UIMove *)0xffffffff;
            pUStack_690 = (UIMove *)0x0;
            UI3DFrame::SetScale(pUStack_16c,auVar31._0_12_,(void *)auStack_358._12_4_);
            uVar93 = (undefined4)((ulonglong)unaff_d8 >> 0x20);
            fVar23 = pUVar4[1].m_Rect.m_XMin;
            pUStack_160 = (UIMove *)0xffffffff;
            UI3DFrame::get_CenterOffset((UI3DFrame *)auStack_358,pUStack_16c);
            uVar95 = auStack_358._4_4_;
            __this_01 = (UIMove *)auStack_290;
            uVar94 = (undefined4)((ulonglong)uVar24 >> 0x20);
            uVar101 = CONCAT44(uVar94,fStack_184);
            fVar96 = pUVar4[1].m_Rect.m_XMin;
            pUStack_160 = (UIMove *)0xffffffff;
            UI3DFrame::get_CenterOffset((UI3DFrame *)(auStack_370 + 0xc),pUStack_16c);
            uVar92 = auStack_370._12_4_;
            uVar98 = CONCAT44(0xbf000000,auStack_370._12_4_);
            uVar24 = CONCAT44(uVar6,fStack_184);
            pUStack_160 = (UIMove *)0xffffffff;
            auVar32._0_12_ = UI3DFrame::get_CenterOffset((UI3DFrame *)auStack_370,pUStack_16c);
            auVar32._12_4_ = extraout_s3;
            uVar99 = FloatVectorMult(uVar24,CONCAT44(0x3f800000,fVar96),2,0x20);
            auVar33._4_12_ = auVar32._4_12_;
            auVar33._0_4_ = 0xbf99999a;
            uVar24 = auVar33._0_8_;
            auVar34._8_8_ = auVar32._8_8_;
            auVar34._0_8_ = FloatVectorAdd(uVar99,uVar24,2);
            uVar99 = FloatVectorMult(auVar34._0_8_,uVar98,2,0x20);
            auVar35._4_12_ = auVar34._4_12_;
            auVar35._0_4_ = -((float)auVar34._0_8_ * (float)uVar92);
            uVar98 = CONCAT44(0xbf000000,fVar97);
            uVar26 = auVar35._0_8_;
            uVar99 = FloatVectorAbsolute(uVar99,4);
            uVar101 = FloatVectorMult(uVar101,CONCAT44(uVar93,fVar23),2,0x20);
            if ((float)uVar99 < 0.01) {
              uVar26 = auVar34._0_8_ & 0xffffffff00000000;
            }
            uVar99 = FloatVectorAdd(uVar101,uVar24,2);
            unaff_d9 = CONCAT44(uVar94,-((float)uVar99 * (float)uVar95));
            auVar27._12_4_ = (undefined4)((ulonglong)uVar99 >> 0x20);
            auVar27._8_4_ = auStack_370._0_4_;
            auVar27._0_8_ = uVar26;
            unaff_d8 = CONCAT44(uVar93,fStack_184);
            uVar24 = FloatVectorMult(auVar27._8_8_,uVar24,2,0x20);
            unaff_d13 = FloatVectorAdd(uVar26,uVar24,2);
            fVar23 = fVar97;
          }
          fVar97 = 1.0;
          puVar22 = &uStack_1b4;
          uVar20 = 0xffffffff;
          __this_00 = (UISliderAvatar *)(uint)*pbStack_194;
          pUVar17 = (UIMove *)(uint)bStack_180;
          unaff_r10 = (uint)bStack_17c;
          pUVar19 = pUStack_18c;
          switch(__this_00) {
          case (UISliderAvatar *)0x0:
            if (*(int *)(iStack_1ac + 0x40) == 0) goto LAB_0008f06e;
            pUStack_160 = (UIMove *)0xffffffff;
            func_0x00e97d5c(puVar22,6);
            pUStack_160 = (UIMove *)0xffffffff;
            (*(code *)*puStack_1b0)(uStack_1b4);
            pUVar19 = (UIMove *)auStack_290;
            __this_01 = (UIMove *)0x0;
            auVar36._0_4_ = *(undefined4 *)(iStack_1ac + 100);
            auVar36._4_12_ = extraout_var_00;
            uVar24 = FloatVectorMult(auVar36._0_8_,0x3f0000003f000000,2,0x20);
            auVar37._4_12_ = extraout_var_00;
            auVar37._0_4_ = uStack_190;
            fStack_374 = 0.0;
            pvStack_378 = (void *)0x0;
            pUStack_160 = (UIMove *)0xffffffff;
            auVar38._8_8_ = extraout_var_00._4_8_;
            auVar38._0_8_ = (UnityEngine_Vector2)FloatVectorAdd(auVar37._0_8_,uVar24,2);
            UnityEngine.Vector2::_ctor
                      (auVar38._0_8_,extraout_var_00._4_4_,extraout_var_00._8_4_,&pvStack_378);
            pUStack_160 = (UIMove *)0xffffffff;
            ToMeterScreen((UISliderAvatar *)(auStack_39c + 0x1c),auVar38._0_8_,method_01);
            uVar24 = CONCAT44(0x3f800000,auStack_39c._28_4_);
            pUStack_160 = (UIMove *)0xffffffff;
            pUVar10 = UI3DFrame::GetModel(pUStack_16c,(void *)0x0);
            if (pUVar10 == (UnityEngine_GameObject *)0x0) goto LAB_0008f06e;
            pUStack_160 = (UIMove *)0xffffffff;
            pUVar11 = UnityEngine.GameObject::get_transform(pUVar10,(void *)0x0);
            if (pUVar11 == (UnityEngine_Transform *)0x0) goto LAB_0008f06e;
            pUStack_160 = (UIMove *)0xffffffff;
            auVar39._0_12_ =
                 UnityEngine.Transform::get_position
                           ((UnityEngine_Transform *)(auStack_39c + 0x10),pUVar11);
            auVar39._12_4_ = extraout_s3_00;
            uVar24 = FloatVectorAdd(unaff_d13,uVar24,2);
            auVar40._4_12_ = auVar39._4_12_;
            auVar40._0_4_ = pUStack_170[1].m_Rect.m_YMin;
            auVar41._8_8_ = auVar39._8_8_;
            auVar41._0_8_ = FloatVectorAdd(uVar24,auVar40._0_8_,2);
            pUStack_160 = (UIMove *)0xffffffff;
            pUStack_690 = (UIMove *)0x0;
            pUVar19 = (UIMove *)auVar41._0_8_;
            UI3DFrame::SetPosition(pUStack_16c,auVar41._0_12_,pUVar19);
            pUVar17 = (UIMove *)(uint)bStack_180;
            unaff_r10 = (uint)bStack_17c;
            fVar23 = 1.0;
            break;
          case (UISliderAvatar *)0x1:
            pUStack_160 = (UIMove *)0xffffffff;
            ToMeterX(__this_00,auVar27._0_4_,(void *)0x41f00000);
            iVar8 = iStack_1ac;
            uVar6 = *(undefined4 *)(iStack_1ac + 100);
            uVar24 = CONCAT44(0xbf000000,uStack_190);
            pUStack_160 = (UIMove *)0xffffffff;
            UVar82 = UIControl::get_Rect((UIControl *)auStack_46c,pUStack_170);
            uVar99 = FloatVectorMult(CONCAT44(0x3f800000,uVar6),0x3f0000003f000000,2,0x20);
            auStack_290._12_8_ = auStack_46c._0_8_;
            auStack_290._20_8_ = auStack_46c._8_8_;
            uVar99 = FloatVectorAdd(uVar24,uVar99,2);
            pUStack_160 = (UIMove *)0xffffffff;
            UnityEngine.Rect::get_x(UVar82,auStack_290 + 0xc);
            pUVar4 = pUStack_170;
            auVar42._0_4_ = *(undefined4 *)(iVar8 + 100);
            auVar42._4_12_ = extraout_var_01;
            uVar24 = FloatVectorMult(auVar42._0_8_,0x3f0000003f000000,2,0x20);
            uVar24 = FloatVectorAdd(CONCAT44(extraout_r0,extraout_r0),uVar24,2);
            if ((float)uVar24 <= (float)uVar99) {
              pUStack_160 = (UIMove *)0xffffffff;
              UVar82 = UIControl::get_Rect((UIControl *)auStack_4ac,pUStack_170);
              pvStack_2b4 = (void *)auStack_4ac._0_4_;
              pUStack_2b0 = (UIMove *)auStack_4ac._4_4_;
              pUStack_2ac = (UIMove *)auStack_4ac._8_4_;
              pUStack_2a8 = (UIMove *)auStack_4ac._12_4_;
              pUStack_160 = (UIMove *)0xffffffff;
              UnityEngine.Rect::get_x(UVar82,&pvStack_2b4);
              pUVar4 = pUStack_170;
              __this_01 = (UIMove *)auStack_304;
              auVar46._0_4_ = *(undefined4 *)(iStack_1ac + 100);
              auVar46._4_12_ = extraout_var_05;
              puVar22 = (undefined4 *)(uint)bStack_180;
              uVar24 = FloatVectorMult(auVar46._0_8_,0x3f0000003f000000,2,0x20);
              uVar24 = FloatVectorAdd(CONCAT44(extraout_r0_03,extraout_r0_03),uVar24,2);
              if ((float)uVar24 < (float)uVar99) {
                pUStack_160 = (UIMove *)0xffffffff;
                puVar22 = (undefined4 *)0x0;
                UVar82 = UIControl::get_Rect((UIControl *)(auStack_4cc + 0x10),pUStack_170);
                pvStack_2c4 = (void *)auStack_4cc._16_4_;
                pUStack_2c0 = pUStack_4b8;
                pUStack_2bc = pUStack_4b4;
                pUStack_2b8 = pUStack_4b0;
                pUStack_160 = (UIMove *)0xffffffff;
                UnityEngine.Rect::get_x(UVar82,&pvStack_2c4);
                __this_01 = (UIMove *)auStack_4cc;
                pUStack_160 = (UIMove *)0xffffffff;
                UVar82 = UIControl::get_Rect((UIControl *)__this_01,pUVar4);
                FloatVectorAdd(CONCAT44(extraout_r0_04,extraout_r0_04),0x41f0000041f00000,2);
                pvStack_2d4 = (void *)auStack_4cc._0_4_;
                pUStack_2d0 = (UIMove *)auStack_4cc._4_4_;
                pUStack_2cc = (UIMove *)auStack_4cc._8_4_;
                pUStack_2c8 = (UIMove *)auStack_4cc._12_4_;
                pUStack_160 = (UIMove *)0xffffffff;
                UnityEngine.Rect::get_y(UVar82,&pvStack_2d4);
                fStack_4d8 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
                fStack_4d4 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
                pUStack_4d0 = *(UIMove **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
                auVar47._0_4_ = *(UIMove **)(iStack_1ac + 0x68);
                auVar47._4_12_ = extraout_var_06;
                pvStack_4dc = (void *)0x0;
                pUStack_160 = (UIMove *)0xffffffff;
                pUStack_68c = (UIMove *)0x0;
                __this_04._0_8_ = auVar47._0_8_;
                __this_04._8_8_ = extraout_var_06._4_8_;
                pUStack_690 = auVar47._0_4_;
                UnityEngine.Rect::_ctor(__this_04,left_01,top_01,width_01,height_01,&pvStack_4dc);
                pUStack_160 = (UIMove *)0xffffffff;
                pUStack_690 = pUStack_4d0;
                pUStack_68c = (UIMove *)0x0;
                UIControl::set_Rect(pUVar4,__this_04,pvStack_4dc);
              }
            }
            else {
              pUStack_160 = (UIMove *)0xffffffff;
              puVar22 = (undefined4 *)0x0;
              UVar82 = UIControl::get_Rect((UIControl *)(auStack_48c + 0x10),pUStack_170);
              pvStack_294 = (void *)auStack_48c._16_4_;
              auStack_290._0_4_ = pUStack_478;
              auStack_290._4_4_ = pUStack_474;
              auStack_290._8_4_ = pUStack_470;
              pUStack_160 = (UIMove *)0xffffffff;
              UnityEngine.Rect::get_x(UVar82,&pvStack_294);
              pUStack_160 = (UIMove *)0xffffffff;
              UVar82 = UIControl::get_Rect((UIControl *)auStack_48c,pUVar4);
              FloatVectorAdd(CONCAT44(extraout_r0_00,extraout_r0_00),0xc1f00000c1f00000,2);
              pvStack_2a4 = (void *)auStack_48c._0_4_;
              pUStack_2a0 = (UIMove *)auStack_48c._4_4_;
              pUStack_29c = (UIMove *)auStack_48c._8_4_;
              pUStack_298 = (UIMove *)auStack_48c._12_4_;
              pUStack_160 = (UIMove *)0xffffffff;
              UnityEngine.Rect::get_y(UVar82,&pvStack_2a4);
              auStack_4ac._20_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
              auStack_4ac._24_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
              auStack_4ac._28_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
              auVar43._0_4_ = *(UIMove **)(iStack_1ac + 0x68);
              auVar43._4_12_ = extraout_var_02;
              auStack_4ac._16_4_ = (void *)0x0;
              pUStack_160 = (UIMove *)0xffffffff;
              pUStack_68c = (UIMove *)0x0;
              __this_02._0_8_ = auVar43._0_8_;
              __this_02._8_8_ = extraout_var_02._4_8_;
              pUStack_690 = auVar43._0_4_;
              UnityEngine.Rect::_ctor(__this_02,left,top,width,height,auStack_4ac + 0x10);
              pUStack_160 = (UIMove *)0xffffffff;
              pUStack_690 = (UIMove *)auStack_4ac._28_4_;
              pUStack_68c = (UIMove *)0x0;
              UIControl::set_Rect(pUVar4,__this_02,(void *)auStack_4ac._16_4_);
              __this_01 = (UIMove *)auStack_304;
            }
            pUStack_160 = (UIMove *)0xffffffff;
            UVar82 = UIControl::get_Rect((UIControl *)(auStack_4fc + 0x10),pUStack_170);
            pUStack_2e4 = (UIScroller *)auStack_4fc._16_4_;
            pUStack_2e0 = pUStack_4e8;
            pUStack_2dc = pUStack_4e4;
            pUStack_2d8 = pUStack_4e0;
            pUStack_160 = (UIMove *)0xffffffff;
            UnityEngine.Rect::get_x(UVar82,&pUStack_2e4);
            pUVar4 = pUStack_170;
            auVar48._0_8_ = extraout_var_07._0_8_ << 0x20;
            auVar48._8_8_ = 0x41f0000041f00000;
            auVar49._4_12_ = auVar48._4_12_;
            auVar49._0_4_ = *(undefined4 *)(iStack_1ac + 100);
            uVar101 = FloatVectorMult(auVar49._0_8_,0x3f0000003f000000,2,0x20);
            uVar24 = FloatVectorAdd(CONCAT44(extraout_r0_05,extraout_r0_05),uVar101,2);
            uVar24 = FloatVectorSub(uVar24,uVar99,2,0x20);
            uVar24 = FloatVectorAbsolute(uVar24,4);
            if ((float)uVar24 <= 30.0) {
              pUStack_160 = (UIMove *)0xffffffff;
              UVar82 = UIControl::get_Rect((UIControl *)auStack_4fc,pUStack_170);
              FloatVectorSub(uVar99,uVar101,2,0x20);
              auStack_304._16_4_ = auStack_4fc._0_4_;
              auStack_304._20_4_ = auStack_4fc._4_4_;
              auStack_304._24_4_ = auStack_4fc._8_4_;
              auStack_304._28_4_ = auStack_4fc._12_4_;
              pUStack_160 = (UIMove *)0xffffffff;
              UnityEngine.Rect::get_y(UVar82,auStack_304 + 0x10);
              auStack_51c._20_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
              auStack_51c._24_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
              auStack_51c._28_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
              __this_01 = (UIMove *)0x0;
              auVar50._0_4_ = *(UIMove **)(iStack_1ac + 0x68);
              auVar50._4_12_ = extraout_var_08;
              auStack_51c._16_4_ = (void *)0x0;
              pUStack_160 = (UIMove *)0xffffffff;
              pUStack_68c = (UIMove *)0x0;
              __this_05._0_8_ = auVar50._0_8_;
              __this_05._8_8_ = extraout_var_08._4_8_;
              pUStack_690 = auVar50._0_4_;
              UnityEngine.Rect::_ctor
                        (__this_05,left_02,top_02,width_02,height_02,auStack_51c + 0x10);
              pUStack_160 = (UIMove *)0xffffffff;
              pUStack_690 = (UIMove *)auStack_51c._28_4_;
              pUStack_68c = (UIMove *)0x0;
              UIControl::set_Rect(pUVar4,__this_05,(void *)auStack_51c._16_4_);
              if (pUStack_170[1].m_Clip == false) {
                pUStack_170[1].m_Clip = true;
                *(int *)(iStack_1ac + 0x6c) = *(int *)(iStack_1ac + 0x6c) + 1;
              }
            }
            pUStack_160 = (UIMove *)0xffffffff;
            UVar82 = UIControl::get_Rect((UIControl *)auStack_51c,pUStack_170);
            auStack_304._0_4_ = auStack_51c._0_4_;
            auStack_304._4_4_ = auStack_51c._4_4_;
            auStack_304._8_4_ = auStack_51c._8_4_;
            auStack_304._12_4_ = auStack_51c._12_4_;
            pUStack_160 = (UIMove *)0xffffffff;
            UnityEngine.Rect::get_x(UVar82,auStack_304);
            auVar51._0_4_ = *(undefined4 *)(iStack_1ac + 100);
            auVar51._4_12_ = extraout_var_09;
            pvStack_520 = (void *)0x0;
            uVar24 = FloatVectorMult(auVar51._0_8_,0x3f0000003f000000,2,0x20);
            pSStack_524 = (System_Collections_ArrayList *)0x0;
            pUStack_160 = (UIMove *)0xffffffff;
            auVar52._8_8_ = extraout_var_09._4_8_;
            auVar52._0_8_ =
                 (UnityEngine_Vector2)
                 FloatVectorAdd(CONCAT44(extraout_r0_06,extraout_r0_06),uVar24,2);
            UnityEngine.Vector2::_ctor
                      (auVar52._0_8_,extraout_var_09._4_4_,extraout_var_09._8_4_,&pSStack_524);
            pUStack_160 = (UIMove *)0xffffffff;
            auVar53._0_8_ =
                 ToMeterScreen((UISliderAvatar *)(auStack_53c + 0x10),auVar52._0_8_,method_02);
            auVar53._8_8_ = extraout_d1;
            auVar54._4_12_ = auVar53._4_12_;
            auVar54._0_4_ = auStack_53c._16_4_;
            auVar55._12_4_ = (undefined4)((ulonglong)extraout_d1 >> 0x20);
            auVar55._0_8_ = auVar54._0_8_;
            auVar55._8_4_ = pUStack_170[1].m_Rect.m_YMin;
            uVar24 = FloatVectorAdd(unaff_d13,auVar55._8_8_,2);
            unaff_r10 = (uint)bStack_17c;
            uVar24 = FloatVectorAdd(auVar55._0_8_,uVar24,2);
            pUVar17 = (UIMove *)((uint)puVar22 | (uint)(5 < *(int *)(iStack_1ac + 0x6c)));
            pUVar19 = (UIMove *)uVar24;
            goto code_r0x0008e78c;
          case (UISliderAvatar *)0x2:
            pUStack_160 = (UIMove *)0xffffffff;
            ToMeterX(__this_00,auVar27._0_4_,(void *)0x41f00000);
            pUStack_160 = (UIMove *)0xffffffff;
            UVar82 = UIControl::get_Rect((UIControl *)auStack_39c,pUStack_170);
            pvStack_1f4 = (void *)auStack_39c._0_4_;
            pUStack_1f0 = (UIMove *)auStack_39c._4_4_;
            pUStack_1ec = (UIMove *)auStack_39c._8_4_;
            pUStack_1e8 = (UIMove *)auStack_39c._12_4_;
            pUStack_160 = (UIMove *)0xffffffff;
            UnityEngine.Rect::get_x(UVar82,&pvStack_1f4);
            pUVar4 = pUStack_170;
            auVar44._0_4_ = *(undefined4 *)(iStack_1ac + 100);
            auVar44._4_12_ = extraout_var_03;
            uVar24 = FloatVectorMult(auVar44._0_8_,0x3f0000003f000000,2,0x20);
            uVar24 = FloatVectorAdd(CONCAT44(extraout_r0_01,extraout_r0_01),uVar24,2);
            if ((float)uVar24 <= fStack_1a8) {
              pUStack_160 = (UIMove *)0xffffffff;
              UVar82 = UIControl::get_Rect((UIControl *)auStack_3dc,pUStack_170);
              pvStack_224 = (void *)auStack_3dc._0_4_;
              pUStack_220 = (UIMove *)auStack_3dc._4_4_;
              pUStack_21c = (UIMove *)auStack_3dc._8_4_;
              pUStack_218 = (UIMove *)auStack_3dc._12_4_;
              pUStack_160 = (UIMove *)0xffffffff;
              UnityEngine.Rect::get_x(UVar82,&pvStack_224);
              pUVar4 = pUStack_170;
              __this_01 = (UIMove *)(auStack_290 + 0x1c);
              auVar56._0_4_ = *(undefined4 *)(iStack_1ac + 100);
              auVar56._4_12_ = extraout_var_10;
              uVar24 = FloatVectorMult(auVar56._0_8_,0x3f0000003f000000,2,0x20);
              puVar22 = (undefined4 *)(uint)bStack_17c;
              uVar24 = FloatVectorAdd(CONCAT44(extraout_r0_07,extraout_r0_07),uVar24,2);
              fVar97 = fVar23;
              if ((float)uVar24 < fStack_1a8) {
                pUStack_160 = (UIMove *)0xffffffff;
                puVar22 = (undefined4 *)0x0;
                UVar82 = UIControl::get_Rect((UIControl *)(auStack_3fc + 0x10),pUStack_170);
                pvStack_234 = (void *)auStack_3fc._16_4_;
                pUStack_230 = pUStack_3e8;
                pUStack_22c = pUStack_3e4;
                pUStack_228 = pUStack_3e0;
                pUStack_160 = (UIMove *)0xffffffff;
                UnityEngine.Rect::get_x(UVar82,&pvStack_234);
                __this_01 = (UIMove *)auStack_3fc;
                pUStack_160 = (UIMove *)0xffffffff;
                UVar82 = UIControl::get_Rect((UIControl *)__this_01,pUVar4);
                FloatVectorAdd(CONCAT44(extraout_r0_08,extraout_r0_08),0x41f0000041f00000,2);
                pvStack_244 = (void *)auStack_3fc._0_4_;
                pUStack_240 = (UIMove *)auStack_3fc._4_4_;
                pUStack_23c = (UIMove *)auStack_3fc._8_4_;
                pUStack_238 = (UIMove *)auStack_3fc._12_4_;
                pUStack_160 = (UIMove *)0xffffffff;
                UnityEngine.Rect::get_y(UVar82,&pvStack_244);
                fStack_408 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
                fStack_404 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
                pUStack_400 = *(UIMove **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
                auVar57._0_4_ = *(UIMove **)(iStack_1ac + 0x68);
                auVar57._4_12_ = extraout_var_11;
                pvStack_40c = (void *)0x0;
                pUStack_160 = (UIMove *)0xffffffff;
                pUStack_68c = (UIMove *)0x0;
                __this_06._0_8_ = auVar57._0_8_;
                __this_06._8_8_ = extraout_var_11._4_8_;
                pUStack_690 = auVar57._0_4_;
                UnityEngine.Rect::_ctor(__this_06,left_03,top_03,width_03,height_03,&pvStack_40c);
                pUStack_160 = (UIMove *)0xffffffff;
                pUStack_690 = pUStack_400;
                pUStack_68c = (UIMove *)0x0;
                UIControl::set_Rect(pUVar4,__this_06,pvStack_40c);
                fVar97 = 1.0;
              }
            }
            else {
              pUStack_160 = (UIMove *)0xffffffff;
              puVar22 = (undefined4 *)0x0;
              UVar82 = UIControl::get_Rect((UIControl *)(auStack_3bc + 0x10),pUStack_170);
              pvStack_204 = (void *)auStack_3bc._16_4_;
              pUStack_200 = pUStack_3a8;
              pUStack_1fc = pUStack_3a4;
              pUStack_1f8 = pUStack_3a0;
              pUStack_160 = (UIMove *)0xffffffff;
              UnityEngine.Rect::get_x(UVar82,&pvStack_204);
              pUStack_160 = (UIMove *)0xffffffff;
              UVar82 = UIControl::get_Rect((UIControl *)auStack_3bc,pUVar4);
              FloatVectorAdd(CONCAT44(extraout_r0_02,extraout_r0_02),0xc1f00000c1f00000,2);
              pvStack_214 = (void *)auStack_3bc._0_4_;
              pUStack_210 = (UIMove *)auStack_3bc._4_4_;
              pUStack_20c = (UIMove *)auStack_3bc._8_4_;
              pUStack_208 = (UIMove *)auStack_3bc._12_4_;
              pUStack_160 = (UIMove *)0xffffffff;
              UnityEngine.Rect::get_y(UVar82,&pvStack_214);
              auStack_3dc._20_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
              auStack_3dc._24_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
              auStack_3dc._28_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
              auVar45._0_4_ = *(UIMove **)(iStack_1ac + 0x68);
              auVar45._4_12_ = extraout_var_04;
              auStack_3dc._16_4_ = (void *)0x0;
              pUStack_160 = (UIMove *)0xffffffff;
              pUStack_68c = (UIMove *)0x0;
              __this_03._0_8_ = auVar45._0_8_;
              __this_03._8_8_ = extraout_var_04._4_8_;
              pUStack_690 = auVar45._0_4_;
              UnityEngine.Rect::_ctor
                        (__this_03,left_00,top_00,width_00,height_00,auStack_3dc + 0x10);
              pUStack_160 = (UIMove *)0xffffffff;
              pUStack_690 = (UIMove *)auStack_3dc._28_4_;
              pUStack_68c = (UIMove *)0x0;
              UIControl::set_Rect(pUVar4,__this_03,(void *)auStack_3dc._16_4_);
              __this_01 = (UIMove *)(auStack_290 + 0x1c);
              fVar97 = 1.0;
            }
            pUStack_160 = (UIMove *)0xffffffff;
            UVar82 = UIControl::get_Rect((UIControl *)(auStack_42c + 0x10),pUStack_170);
            pUStack_254 = (UIScroller *)auStack_42c._16_4_;
            pUStack_250 = pUStack_418;
            pUStack_24c = pUStack_414;
            pUStack_248 = pUStack_410;
            pUStack_160 = (UIMove *)0xffffffff;
            UnityEngine.Rect::get_x(UVar82,&pUStack_254);
            pUVar4 = pUStack_170;
            auVar58._0_8_ = extraout_var_12._0_8_ << 0x20;
            auVar58._8_8_ = 0x41f0000041f00000;
            auVar59._4_12_ = auVar58._4_12_;
            auVar59._0_4_ = *(undefined4 *)(iStack_1ac + 100);
            uVar99 = FloatVectorMult(auVar59._0_8_,0x3f0000003f000000,2,0x20);
            auVar60._4_12_ = auVar59._4_12_;
            auVar60._0_4_ = fStack_1a8;
            uVar24 = FloatVectorAdd(CONCAT44(extraout_r0_09,extraout_r0_09),uVar99,2);
            uVar24 = FloatVectorSub(uVar24,auVar60._0_8_,2,0x20);
            uVar24 = FloatVectorAbsolute(uVar24,4);
            if ((float)uVar24 <= 30.0) {
              pUStack_160 = (UIMove *)0xffffffff;
              UVar82 = UIControl::get_Rect((UIControl *)auStack_42c,pUStack_170);
              pvStack_264 = (void *)auStack_42c._0_4_;
              pUStack_260 = (UIMove *)auStack_42c._4_4_;
              pUStack_25c = (UIMove *)auStack_42c._8_4_;
              pUStack_258 = (UIMove *)auStack_42c._12_4_;
              pUStack_160 = (UIMove *)0xffffffff;
              UnityEngine.Rect::get_y(UVar82,&pvStack_264);
              auStack_44c._20_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
              auStack_44c._24_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
              auStack_44c._28_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
              __this_01 = (UIMove *)0x0;
              auVar61._0_4_ = *(UIMove **)(iStack_1ac + 0x68);
              auVar61._4_12_ = extraout_var_13;
              auStack_44c._16_4_ = (void *)0x0;
              auVar62._12_4_ = extraout_var_13._8_4_;
              auVar62._0_8_ = auVar61._0_8_;
              auVar62._8_4_ = fStack_1a8;
              pUStack_160 = (UIMove *)0xffffffff;
              __this_07._8_8_ = FloatVectorSub(auVar62._8_8_,uVar99,2,0x20);
              pUStack_68c = (UIMove *)0x0;
              __this_07.m_XMin = (float)auVar61._0_4_;
              __this_07.m_YMin = (float)extraout_var_13._0_4_;
              pUStack_690 = auVar61._0_4_;
              UnityEngine.Rect::_ctor
                        (__this_07,left_04,top_04,width_04,height_04,auStack_44c + 0x10);
              pUStack_160 = (UIMove *)0xffffffff;
              pUStack_690 = (UIMove *)auStack_44c._28_4_;
              pUStack_68c = (UIMove *)0x0;
              UIControl::set_Rect(pUVar4,__this_07,(void *)auStack_44c._16_4_);
              if (pUStack_170[1].m_Clip == false) {
                pUStack_170[1].m_Clip = true;
                *(int *)(iStack_1ac + 0x6c) = *(int *)(iStack_1ac + 0x6c) + 1;
              }
            }
            pUStack_160 = (UIMove *)0xffffffff;
            UVar82 = UIControl::get_Rect((UIControl *)auStack_44c,pUStack_170);
            auStack_290._28_4_ = auStack_44c._0_4_;
            pUStack_270 = (UIMove *)auStack_44c._4_4_;
            pUStack_26c = (UIMove *)auStack_44c._8_4_;
            pUStack_268 = (UIMove *)auStack_44c._12_4_;
            pUStack_160 = (UIMove *)0xffffffff;
            UnityEngine.Rect::get_x(UVar82,auStack_290 + 0x1c);
            auVar63._0_4_ = *(undefined4 *)(iStack_1ac + 100);
            auVar63._4_12_ = extraout_var_14;
            fStack_450 = 0.0;
            uVar24 = FloatVectorMult(auVar63._0_8_,0x3f0000003f000000,2,0x20);
            pvStack_454 = (void *)0x0;
            pUStack_160 = (UIMove *)0xffffffff;
            auVar64._8_8_ = extraout_var_14._4_8_;
            auVar64._0_8_ =
                 (UnityEngine_Vector2)
                 FloatVectorAdd(CONCAT44(extraout_r0_10,extraout_r0_10),uVar24,2);
            UnityEngine.Vector2::_ctor
                      (auVar64._0_8_,extraout_var_14._4_4_,extraout_var_14._8_4_,&pvStack_454);
            pUStack_160 = (UIMove *)0xffffffff;
            auVar65._0_8_ =
                 ToMeterScreen((UISliderAvatar *)(auStack_46c + 0x10),auVar64._0_8_,method_03);
            auVar65._8_8_ = extraout_d1_00;
            auVar66._4_12_ = auVar65._4_12_;
            auVar66._0_4_ = auStack_46c._16_4_;
            auVar67._12_4_ = (undefined4)((ulonglong)extraout_d1_00 >> 0x20);
            auVar67._0_8_ = auVar66._0_8_;
            auVar67._8_4_ = pUStack_170[1].m_Rect.m_YMin;
            uVar24 = FloatVectorAdd(unaff_d13,auVar67._8_8_,2);
            pUVar17 = (UIMove *)(uint)bStack_180;
            uVar24 = FloatVectorAdd(auVar67._0_8_,uVar24,2);
            unaff_r10 = (uint)puVar22 | (uint)(5 < *(int *)(iStack_1ac + 0x6c));
            pUVar19 = (UIMove *)uVar24;
code_r0x0008e78c:
            fVar23 = fVar97;
            break;
          case (UISliderAvatar *)0x3:
            pUVar19 = (UIMove *)0xffffffff;
            pUStack_160 = (UIMove *)0xffffffff;
            pUVar10 = UI3DFrame::GetModel(pUStack_16c,(void *)0x0);
            if (pUVar10 == (UnityEngine_GameObject *)0x0) goto LAB_0008f07a;
            pUStack_160 = (UIMove *)0xffffffff;
            UnityEngine.GameObject::SetActiveRecursively(pUVar10,false,(void *)0x0);
            goto LAB_0008f02c;
          }
          uVar20 = 0xffffffff;
          pUStack_160 = (UIMove *)0xffffffff;
          pUStack_574 = pUVar17;
          pUStack_570 = unaff_r11;
          UVar82 = UIControl::get_Rect((UIControl *)auStack_53c,pUStack_170);
          if (pUStack_168 == (UIImage *)0x0) goto LAB_0008f06e;
          unaff_r11 = (UnityEngine_GUILayoutEntry *)0x0;
          pUStack_160 = (UIMove *)0xffffffff;
          pUStack_690 = (UIMove *)auStack_53c._12_4_;
          pUStack_68c = (UIMove *)0x0;
          UIImage::set_Rect(pUStack_168,UVar82,(void *)auStack_53c._0_4_);
          fStack_540 = 0.0;
          pvStack_544 = (void *)0x0;
          auVar68._4_12_ = UVar82._4_12_;
          auVar68._0_4_ = fStack_1a8;
          pUStack_160 = (UIMove *)0xffffffff;
          UnityEngine.Vector2::_ctor(auVar68._0_8_,UVar82.m_Width,UVar82.m_Height,&pvStack_544);
          pUStack_160 = (UIMove *)0xffffffff;
          ToMeterScreen((UISliderAvatar *)(auStack_558 + 0xc),auVar68._0_8_,method_04);
          uVar24 = CONCAT44(fVar23,fStack_548);
          pUStack_160 = (UIMove *)0xffffffff;
          auVar69._0_12_ = UI3DFrame::get_CenterOffset((UI3DFrame *)auStack_558,pUStack_16c);
          auVar69._12_4_ = extraout_s3_01;
          auVar70._4_12_ = auVar69._4_12_;
          auVar70._0_4_ = auStack_558._4_4_;
          uVar99 = FloatVectorAdd(unaff_d9,uVar24,2);
          auVar71._0_8_ = auVar70._0_8_;
          auVar71._8_4_ = 0xbf99999a;
          auVar71._12_4_ = extraout_s3_01;
          uVar24 = FloatVectorSub(0x3f8000003f800000,unaff_d8,2,0x20);
          uVar101 = FloatVectorMult(auVar71._0_8_,auVar71._8_8_,2,0x20);
          auVar72._4_12_ = auVar71._4_12_;
          auVar72._0_4_ = pUStack_170[1].m_Rect.m_Width;
          uStack_560 = 0;
          uVar99 = FloatVectorAdd(uVar99,uVar101,2);
          pvStack_564 = (void *)0x0;
          uStack_55c = 0;
          pUStack_160 = (UIMove *)0xffffffff;
          clip_rect._8_8_ = FloatVectorAdd(uVar24,0x40a0000040a00000,2);
          pUStack_690 = (UIMove *)0x0;
          clip_rect._0_8_ = FloatVectorAdd(auVar72._0_8_,uVar99,2);
          UnityEngine.Vector3::_ctor
                    (clip_rect._0_12_,(float)((ulonglong)clip_rect._8_8_ >> 0x20),y,z,&pvStack_564);
          pUStack_160 = (UIMove *)0xffffffff;
          pUStack_690 = (UIMove *)0x0;
          UI3DFrame::SetPosition(pUStack_16c,clip_rect._0_12_,pvStack_564);
          iVar8 = iStack_1ac;
          pUStack_690 = *(UIMove **)(iStack_1ac + 0x50);
          pUStack_160 = (UIMove *)0xffffffff;
          pUStack_68c = (UIMove *)0x0;
          UIControl::SetClip((UIControl *)pUStack_16c,clip_rect,*(void **)(iStack_1ac + 0x44));
          pUVar19 = *(UIMove **)(iVar8 + 0x50);
          pUStack_160 = (UIMove *)0xffffffff;
          pUStack_68c = (UIMove *)0x0;
          pUStack_690 = pUVar19;
          UIControlVisible::SetClip
                    ((UIControlVisible *)pUStack_168,clip_rect,*(void **)(iStack_1ac + 0x44));
          pUVar7 = pUStack_570;
          __this_01 = pUStack_574;
LAB_0008e8d8:
          iVar8 = iStack_178 + 1;
          pbVar14 = pbStack_194;
        } while (iVar8 < iStack_1a0);
      }
      if (*pbVar14 == 2) {
        if (unaff_r10 != 1) goto LAB_0008f02c;
        *(undefined4 *)(iStack_1ac + 0x6c) = 0;
        uVar16 = 3;
      }
      else {
        if (*pbVar14 != 1 || __this_01 != (UIMove *)0x1) goto LAB_0008f02c;
        uVar16 = 0;
        *(undefined4 *)(iStack_1ac + 0x6c) = 0;
      }
      *(undefined1 *)(iStack_1ac + 0x54) = uVar16;
LAB_0008f02c:
      func_0x00e0bfa4(auStack_164);
      return;
    }
  }
LAB_0008f06e:
  pUStack_160 = (UIMove *)0xffffffff;
  func_0x00e899f0();
LAB_0008f07a:
  pUStack_160 = pUVar19;
  func_0x00e899f0();
  pUStack_160 = (UIMove *)0xffffffff;
  func_0x00e0bfa0();
  pUStack_160 = (UIMove *)0xffffffff;
  uVar98 = func_0x00085808();
  uVar6 = uStack_688;
  pUVar3 = pUStack_68c;
  pUVar17 = pUStack_690;
  uVar92 = (undefined4)((ulonglong)uVar98 >> 0x20);
  uStack_694 = 0x8f09b;
  pppuStack_6d8 = &ppuStack_698;
  if (*(char *)((int)uVar98 + 0x54) == '\0') {
    puStack_6b0 = puVar22;
    uStack_6ac = unaff_r10;
    pUStack_6a8 = unaff_r11;
    pUStack_6a4 = pUVar19;
    uStack_6a0 = uVar20;
    pUStack_69c = __this_01;
    ppuStack_698 = &puStack_d8;
    if (*(int *)((int)uVar98 + 0x40) == 0) {
      iVar8 = func_0x00e899f0();
      uStack_6d4 = 0x8f103;
      uStack_6dc = uVar92;
      if (*(int *)(iVar8 + 0x3c) != 0) {
        iVar21 = 0;
        do {
          func_0x00e97d5c(&uStack_6ec,0x14);
          iVar15 = (*(code *)*puStack_6e8)(uStack_6ec);
          if (*(int *)(iVar8 + 0x3c) == 0) break;
          if (iVar15 <= iVar21) goto LAB_0008f1c4;
          func_0x00e97d5c(&uStack_6ec,0x1f);
          iVar15 = (*(code *)*puStack_6e8)(uStack_6ec,iVar21);
          pUVar9 = (UI3DFrame *)0x0;
          if (iVar15 != 0) {
            pUVar9 = *(UI3DFrame **)(iVar15 + 0x40);
          }
          if (iVar15 == 0 || pUVar9 == (UI3DFrame *)0x0) break;
          pUVar10 = UI3DFrame::GetModel(pUVar9,(void *)0x0);
          bVar5 = UnityEngine.Object::op_Inequality
                            ((void *)0x0,(UnityEngine_Object *)pUVar10,(UnityEngine_Object *)0x0,
                             (void *)0x0);
          if (bVar5) {
            if (*(int *)(iVar8 + 0x3c) == 0) break;
            func_0x00e97d5c(&uStack_6ec,0x1f);
            iVar15 = (*(code *)*puStack_6e8)(uStack_6ec,iVar21);
            pUVar9 = (UI3DFrame *)0x0;
            if (iVar15 != 0) {
              pUVar9 = *(UI3DFrame **)(iVar15 + 0x40);
            }
            if (((iVar15 == 0 || pUVar9 == (UI3DFrame *)0x0) ||
                (pUVar10 = UI3DFrame::GetModel(pUVar9,(void *)0x0),
                pUVar10 == (UnityEngine_GameObject *)0x0)) ||
               (UnityEngine.GameObject::SetActive(pUVar10,false,(void *)0x0),
               *(int *)(iVar8 + 0x3c) == 0)) break;
            func_0x00e97d5c(&uStack_6ec,0x1f);
            iVar15 = (*(code *)*puStack_6e8)(uStack_6ec,iVar21);
            pUVar9 = (UI3DFrame *)0x0;
            if (iVar15 != 0) {
              pUVar9 = *(UI3DFrame **)(iVar15 + 0x40);
            }
            if (iVar15 == 0 || pUVar9 == (UI3DFrame *)0x0) break;
            UI3DFrame::ClearModels(pUVar9,(void *)0x0);
          }
          iVar21 = iVar21 + 1;
        } while (*(int *)(iVar8 + 0x3c) != 0);
      }
      func_0x00e899f0();
LAB_0008f1c4:
      func_0x00e97d5c(&uStack_6ec,0x17);
      (*(code *)*puStack_6e8)(uStack_6ec);
      return;
    }
    func_0x00e97d5c(&uStack_6b8,8);
    pUStack_6d0 = pUVar17;
    pUStack_6cc = pUVar3;
    uStack_6c8 = uVar6;
    uStack_6c4 = uStack_684;
    uStack_6c0 = uStack_680;
    puStack_6bc = puStack_6b4;
    (*(code *)*puStack_6b4)(uStack_6b8,uVar92,extraout_r2,extraout_r3);
  }
  return;
}



// void UISliderAvatar__Update (UISliderAvatar_o* __this, const MethodInfo* method);
// RVA 0x899d8

/* WARNING: Removing unreachable block (ram,0x0008de10) */
/* WARNING: Removing unreachable block (ram,0x0008de18) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderAvatar::Update(UISliderAvatar *__this,void *method)

{
  undefined1 *puVar1;
  undefined1 auVar2 [16];
  UIMove *pUVar3;
  undefined4 uVar4;
  UIControl *pUVar5;
  bool bVar6;
  undefined4 uVar7;
  UISliderAvatar *pUVar8;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  undefined4 extraout_r0_02;
  undefined4 extraout_r0_03;
  undefined4 extraout_r0_04;
  undefined4 extraout_r0_05;
  undefined4 extraout_r0_06;
  undefined4 extraout_r0_07;
  undefined4 extraout_r0_08;
  undefined4 extraout_r0_09;
  undefined4 extraout_r0_10;
  UI3DFrame *pUVar9;
  UnityEngine_GameObject *pUVar10;
  UIScroller *pUVar11;
  undefined4 extraout_r0_11;
  float extraout_r0_12;
  undefined4 extraout_r0_13;
  undefined4 extraout_r0_14;
  undefined4 extraout_r0_15;
  undefined4 extraout_r0_16;
  undefined4 extraout_r0_17;
  UnityEngine_Transform *pUVar12;
  undefined4 extraout_r0_18;
  float extraout_r0_19;
  void *pvVar13;
  UnityEngine_Renderer *pUVar14;
  byte *pbVar15;
  int iVar16;
  byte bVar17;
  int iVar18;
  UIMove *pUVar19;
  void *method_00;
  void *method_01;
  void *method_02;
  void *method_03;
  undefined4 *puVar20;
  UnityEngine_GUILayoutEntry *extraout_r1;
  UnityEngine_GUILayoutEntry *extraout_r1_00;
  undefined4 extraout_r2;
  UnityEngine_GUILayoutEntry *pUVar21;
  undefined4 extraout_r3;
  UIMove *pUVar22;
  uint uVar23;
  int iVar24;
  UIMove *unaff_r6;
  undefined4 *unaff_r8;
  uint unaff_r10;
  UnityEngine_GUILayoutEntry *unaff_r11;
  float fVar25;
  float extraout_s0;
  float extraout_s0_00;
  float extraout_s0_01;
  float extraout_s0_02;
  float extraout_s1;
  float extraout_s1_00;
  undefined8 uVar26;
  longlong lVar27;
  float extraout_s2;
  float extraout_s2_00;
  undefined1 auVar29 [16];
  undefined1 extraout_var [12];
  undefined1 auVar30 [16];
  undefined1 auVar93 [12];
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined4 extraout_s3;
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  ulonglong uVar28;
  undefined1 extraout_var_00 [12];
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  undefined4 extraout_s3_00;
  undefined1 auVar41 [16];
  undefined1 auVar42 [16];
  undefined1 auVar43 [16];
  undefined1 extraout_var_01 [12];
  undefined1 auVar44 [16];
  undefined1 extraout_var_02 [12];
  undefined1 auVar45 [16];
  UnityEngine_Rect __this_00;
  undefined1 extraout_var_03 [12];
  undefined1 auVar46 [16];
  undefined1 extraout_var_04 [12];
  undefined1 auVar47 [16];
  UnityEngine_Rect __this_01;
  undefined1 extraout_var_05 [12];
  undefined1 auVar48 [16];
  undefined1 extraout_var_06 [12];
  undefined1 auVar49 [16];
  UnityEngine_Rect __this_02;
  undefined1 extraout_var_07 [12];
  undefined1 auVar50 [16];
  undefined1 auVar51 [16];
  undefined1 extraout_var_08 [12];
  undefined1 auVar52 [16];
  UnityEngine_Rect __this_03;
  undefined1 extraout_var_09 [12];
  undefined1 auVar53 [16];
  undefined1 auVar54 [16];
  undefined8 extraout_d1;
  undefined1 auVar55 [16];
  undefined1 auVar56 [16];
  undefined1 auVar57 [16];
  undefined1 extraout_var_10 [12];
  undefined1 auVar58 [16];
  undefined1 extraout_var_11 [12];
  undefined1 auVar59 [16];
  UnityEngine_Rect __this_04;
  undefined1 extraout_var_12 [12];
  undefined1 auVar60 [16];
  undefined1 auVar61 [16];
  undefined1 auVar62 [16];
  undefined1 extraout_var_13 [12];
  undefined1 auVar63 [16];
  undefined1 auVar64 [16];
  UnityEngine_Rect __this_05;
  undefined1 extraout_var_14 [12];
  undefined1 auVar65 [16];
  undefined1 auVar66 [16];
  undefined8 extraout_d1_00;
  undefined1 auVar67 [16];
  undefined1 auVar68 [16];
  undefined1 auVar69 [16];
  undefined1 auVar70 [16];
  undefined4 extraout_s3_01;
  undefined1 auVar71 [16];
  undefined1 auVar72 [16];
  undefined1 auVar73 [16];
  undefined1 auVar74 [16];
  UnityEngine_Rect clip_rect;
  float extraout_s1_01;
  float extraout_s2_01;
  undefined1 extraout_var_15 [12];
  UnityEngine_Rect __this_06;
  undefined1 extraout_var_16 [12];
  UnityEngine_Rect __this_07;
  undefined1 extraout_var_17 [12];
  undefined1 auVar75 [16];
  undefined1 extraout_var_18 [12];
  undefined1 auVar76 [16];
  undefined1 auVar77 [16];
  UnityEngine_Rect __this_08;
  undefined1 extraout_var_19 [12];
  undefined1 auVar78 [16];
  UnityEngine_Rect __this_09;
  undefined1 extraout_var_20 [12];
  undefined1 auVar79 [16];
  undefined4 extraout_s3_02;
  undefined1 auVar80 [16];
  undefined1 auVar81 [16];
  undefined1 auVar82 [16];
  undefined1 auVar83 [16];
  UnityEngine_Rect UVar84;
  undefined1 extraout_var_21 [12];
  undefined1 auVar85 [16];
  UnityEngine_Rect __this_10;
  undefined1 extraout_var_22 [12];
  undefined1 auVar86 [16];
  undefined1 auVar87 [16];
  undefined1 auVar88 [16];
  undefined1 auVar89 [16];
  undefined1 auVar90 [16];
  undefined1 auVar91 [16];
  undefined1 auVar92 [16];
  UnityEngine_Color __this_11;
  undefined1 extraout_var_23 [12];
  undefined1 extraout_var_24 [12];
  undefined1 extraout_var_25 [12];
  undefined1 extraout_var_26 [12];
  undefined1 extraout_var_27 [12];
  float extraout_s4;
  float extraout_s4_00;
  float extraout_s4_01;
  float left;
  float left_00;
  float left_01;
  float left_02;
  float left_03;
  float left_04;
  float y;
  float extraout_s4_02;
  float extraout_s4_03;
  float extraout_s4_04;
  float extraout_s4_05;
  float extraout_s5;
  float extraout_s5_00;
  float extraout_s5_01;
  float top;
  float top_00;
  float top_01;
  float top_02;
  float top_03;
  float top_04;
  float z;
  float extraout_s5_02;
  float extraout_s5_03;
  float extraout_s5_04;
  float extraout_s5_05;
  float width;
  float width_00;
  float width_01;
  float width_02;
  float width_03;
  float width_04;
  float extraout_s6;
  float extraout_s6_00;
  float extraout_s6_01;
  float extraout_s6_02;
  float height;
  float height_00;
  float height_01;
  float height_02;
  float height_03;
  float height_04;
  float extraout_s7;
  float extraout_s7_00;
  float a;
  float extraout_s7_01;
  float extraout_s7_02;
  float fVar94;
  undefined8 unaff_d8;
  undefined4 uVar95;
  undefined8 unaff_d9;
  undefined4 uVar96;
  undefined4 uVar97;
  float fVar98;
  undefined8 unaff_d13;
  float fVar99;
  undefined8 unaff_d14;
  undefined8 uVar100;
  undefined8 uVar101;
  undefined8 uVar102;
  undefined8 uVar103;
  undefined4 uStack_61c;
  undefined4 *puStack_618;
  undefined4 uStack_60c;
  undefined1 **ppuStack_608;
  undefined4 uStack_604;
  UIMove *pUStack_600;
  UIMove *pUStack_5fc;
  undefined4 uStack_5f8;
  undefined4 uStack_5f4;
  undefined4 uStack_5f0;
  undefined4 *puStack_5ec;
  undefined4 uStack_5e8;
  undefined4 *puStack_5e4;
  undefined4 *puStack_5e0;
  uint uStack_5dc;
  UnityEngine_GUILayoutEntry *pUStack_5d8;
  UIMove *pUStack_5d4;
  uint uStack_5d0;
  UIMove *pUStack_5cc;
  undefined1 *puStack_5c8;
  undefined4 uStack_5c4;
  UIMove *pUStack_5c0;
  UIMove *pUStack_5bc;
  undefined4 uStack_5b8;
  undefined4 uStack_5b4;
  undefined4 uStack_5b0;
  void *pvStack_4d8;
  int iStack_4d0;
  undefined4 *puStack_4cc;
  undefined4 *puStack_4c8;
  undefined4 *puStack_4c4;
  undefined4 uStack_4c0;
  undefined *puStack_4bc;
  undefined4 *puStack_4b8;
  undefined4 *puStack_4b4;
  undefined4 *puStack_4b0;
  undefined4 *puStack_4ac;
  undefined4 *puStack_4a8;
  UIMove *pUStack_4a4;
  UnityEngine_GUILayoutEntry *pUStack_4a0;
  void *pvStack_494;
  undefined4 uStack_490;
  undefined4 uStack_48c;
  undefined1 auStack_488 [16];
  float fStack_478;
  void *pvStack_474;
  float fStack_470;
  undefined1 auStack_46c [24];
  System_Collections_ArrayList *pSStack_454;
  void *pvStack_450;
  undefined1 auStack_44c [32];
  undefined1 auStack_42c [20];
  UIMove *pUStack_418;
  UIMove *pUStack_414;
  UIMove *pUStack_410;
  void *pvStack_40c;
  float fStack_408;
  float fStack_404;
  UIMove *pUStack_400;
  undefined1 auStack_3fc [20];
  UIMove *pUStack_3e8;
  UIMove *pUStack_3e4;
  UIMove *pUStack_3e0;
  undefined1 auStack_3dc [32];
  undefined1 auStack_3bc [20];
  UIMove *pUStack_3a8;
  UIMove *pUStack_3a4;
  UIMove *pUStack_3a0;
  undefined1 auStack_39c [24];
  void *pvStack_384;
  float fStack_380;
  undefined1 auStack_37c [32];
  undefined1 auStack_35c [20];
  UIMove *pUStack_348;
  UIMove *pUStack_344;
  UIMove *pUStack_340;
  void *pvStack_33c;
  float fStack_338;
  float fStack_334;
  UIMove *pUStack_330;
  undefined1 auStack_32c [20];
  UIMove *pUStack_318;
  UIMove *pUStack_314;
  UIMove *pUStack_310;
  undefined1 auStack_30c [32];
  undefined1 auStack_2ec [20];
  UIMove *pUStack_2d8;
  UIMove *pUStack_2d4;
  UIMove *pUStack_2d0;
  undefined1 auStack_2cc [36];
  void *pvStack_2a8;
  float fStack_2a4;
  undefined1 auStack_2a0 [24];
  undefined1 auStack_288 [36];
  System_Collections_ArrayList *pSStack_264;
  undefined1 auStack_260 [20];
  UIMove *pUStack_24c;
  UIMove *pUStack_248;
  UIMove *pUStack_244;
  UIMove *apUStack_240 [3];
  undefined1 auStack_234 [32];
  UIScroller *pUStack_214;
  UIMove *pUStack_210;
  UIMove *pUStack_20c;
  UIMove *pUStack_208;
  void *pvStack_204;
  UIMove *pUStack_200;
  UIMove *pUStack_1fc;
  UIMove *pUStack_1f8;
  void *pvStack_1f4;
  UIMove *pUStack_1f0;
  UIMove *pUStack_1ec;
  UIMove *pUStack_1e8;
  void *pvStack_1e4;
  UIMove *pUStack_1e0;
  UIMove *pUStack_1dc;
  UIMove *pUStack_1d8;
  void *pvStack_1d4;
  UIMove *pUStack_1d0;
  UIMove *pUStack_1cc;
  UIMove *pUStack_1c8;
  void *pvStack_1c4;
  undefined1 auStack_1c0 [32];
  UIMove *pUStack_1a0;
  UIMove *pUStack_19c;
  UIMove *pUStack_198;
  void *pvStack_194;
  UIMove *pUStack_190;
  UIMove *pUStack_18c;
  UIMove *pUStack_188;
  UIScroller *pUStack_184;
  UIMove *pUStack_180;
  UIMove *pUStack_17c;
  UIMove *pUStack_178;
  void *pvStack_174;
  UIMove *pUStack_170;
  UIMove *pUStack_16c;
  UIMove *pUStack_168;
  void *pvStack_164;
  UIMove *pUStack_160;
  UIMove *pUStack_15c;
  UIMove *pUStack_158;
  void *pvStack_154;
  UIMove *pUStack_150;
  UIMove *pUStack_14c;
  UIMove *pUStack_148;
  void *pvStack_144;
  UIMove *pUStack_140;
  UIMove *pUStack_13c;
  UIMove *pUStack_138;
  void *pvStack_134;
  UIMove *pUStack_130;
  UIMove *pUStack_12c;
  UIMove *pUStack_128;
  void *pvStack_124;
  UIMove *pUStack_120;
  UIMove *pUStack_11c;
  UIMove *pUStack_118;
  void *pvStack_114;
  UIMove *pUStack_110;
  UIMove *pUStack_10c;
  UIMove *pUStack_108;
  void *pvStack_104;
  UIMove *pUStack_100;
  UIMove *pUStack_fc;
  UIMove *pUStack_f8;
  longlong lStack_f4;
  UIMove *pUStack_ec;
  UIMove *pUStack_e8;
  undefined4 uStack_e4;
  undefined4 *puStack_e0;
  UISliderAvatar *pUStack_dc;
  float fStack_d8;
  float fStack_d4;
  int iStack_d0;
  UnityEngine_Rect *pUStack_cc;
  undefined4 uStack_c8;
  byte *pbStack_c4;
  undefined4 uStack_c0;
  UIMove *pUStack_bc;
  float fStack_b8;
  float fStack_b4;
  byte bStack_b0;
  byte bStack_ac;
  int iStack_a8;
  UnityEngine_GUILayoutEntry *pUStack_a4;
  UIControl *pUStack_a0;
  UI3DFrame *pUStack_9c;
  UIImage *pUStack_98;
  undefined1 auStack_94 [4];
  UIMove *pUStack_90;
  undefined *puStack_7c;
  undefined *puStack_78;
  undefined1 *puStack_74;
  undefined *puStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  puVar1 = auStack_68 + 0x60;
  puStack_6c = (undefined1 *)&pUStack_5c0;
  uVar23 = (uint)bRam0141c6e8;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_01258268;
  puStack_70 = &UNK_0008efe1;
  pUStack_dc = __this;
  puStack_74 = puVar1;
  fVar25 = (float)func_0x00e0bfbc(auStack_94);
  fVar99 = extraout_s1;
  fVar98 = extraout_s2;
  if (uVar23 == 0) {
    uVar23 = 0xffffffff;
    pUStack_90 = (UIMove *)0xffffffff;
    uVar7 = func_0x00e8e7f8(0x474);
    *(undefined4 *)PTR_DAT_0127d1e4 = uVar7;
    pUStack_90 = (UIMove *)0xffffffff;
    uVar7 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar7;
    pUStack_90 = (UIMove *)0xffffffff;
    uVar7 = func_0x00e8e864(0x8000027a);
    *(undefined4 *)PTR_DAT_0127d2b8 = uVar7;
    pUStack_90 = (UIMove *)0xffffffff;
    uVar7 = func_0x00e8e864(0x8000027b);
    *(undefined4 *)PTR_DAT_0127d198 = uVar7;
    pUStack_90 = (UIMove *)0xffffffff;
    uVar7 = func_0x00e8e864(0x8000027c);
    *(undefined4 *)PTR_DAT_0127d14c = uVar7;
    pUStack_90 = (UIMove *)0xffffffff;
    uVar7 = func_0x00e8f1d0(0x4ad);
    *(undefined4 *)PTR_DAT_0127d410 = uVar7;
    pUStack_90 = (UIMove *)0xffffffff;
    uVar7 = func_0x00e8f1d0(0x4f7);
    *(undefined4 *)PTR_DAT_0127d414 = uVar7;
    pUStack_90 = (UIMove *)0xffffffff;
    uVar7 = func_0x00e8f1d0(0x4ac);
    *(undefined4 *)PTR_DAT_0127d40c = uVar7;
    pUStack_90 = (UIMove *)0xffffffff;
    uVar7 = func_0x00e8f1d0(0x69);
    *(undefined4 *)PTR_DAT_0127c8a4 = uVar7;
    bRam0141c6e8 = 1;
    fVar25 = extraout_s0;
    fVar99 = extraout_s1_00;
    fVar98 = extraout_s2_00;
  }
  auStack_234._4_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  auStack_234._8_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  auStack_234._12_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  lStack_f4 = (ulonglong)(uint)auStack_234._4_4_ << 0x20;
  pUStack_e8 = (UIMove *)auStack_234._12_4_;
  pUStack_ec = (UIMove *)auStack_234._8_4_;
  pvStack_104 = (void *)0x0;
  pvStack_114 = (void *)0x0;
  pvStack_124 = (void *)0x0;
  pvStack_134 = (void *)0x0;
  pvStack_144 = (void *)0x0;
  pvStack_154 = (void *)0x0;
  pvStack_164 = (void *)0x0;
  pvStack_174 = (void *)0x0;
  pUStack_184 = (UIScroller *)0x0;
  pvStack_194 = (void *)0x0;
  auStack_1c0._28_4_ = (void *)0x0;
  auStack_1c0._12_8_ = (ulonglong)(uint)auStack_234._4_4_ << 0x20;
  auStack_1c0._24_4_ = auStack_234._12_4_;
  auStack_1c0._20_4_ = auStack_234._8_4_;
  pvStack_1c4 = (void *)0x0;
  pvStack_1d4 = (void *)0x0;
  pvStack_1e4 = (void *)0x0;
  pvStack_1f4 = (void *)0x0;
  pvStack_204 = (void *)0x0;
  pUStack_214 = (UIScroller *)0x0;
  auStack_234._16_4_ = (void *)0x0;
  auStack_234._0_4_ = (UnityEngine_GameObject *)0x0;
  pUVar22 = (UIMove *)0x141c6e8;
  auStack_234._20_4_ = auStack_234._4_4_;
  auStack_234._24_4_ = auStack_234._8_4_;
  auStack_234._28_4_ = auStack_234._12_4_;
  pUStack_210 = (UIMove *)auStack_234._4_4_;
  pUStack_20c = (UIMove *)auStack_234._8_4_;
  pUStack_208 = (UIMove *)auStack_234._12_4_;
  pUStack_200 = (UIMove *)auStack_234._4_4_;
  pUStack_1fc = (UIMove *)auStack_234._8_4_;
  pUStack_1f8 = (UIMove *)auStack_234._12_4_;
  pUStack_1f0 = (UIMove *)auStack_234._4_4_;
  pUStack_1ec = (UIMove *)auStack_234._8_4_;
  pUStack_1e8 = (UIMove *)auStack_234._12_4_;
  pUStack_1e0 = (UIMove *)auStack_234._4_4_;
  pUStack_1dc = (UIMove *)auStack_234._8_4_;
  pUStack_1d8 = (UIMove *)auStack_234._12_4_;
  pUStack_1d0 = (UIMove *)auStack_234._4_4_;
  pUStack_1cc = (UIMove *)auStack_234._8_4_;
  pUStack_1c8 = (UIMove *)auStack_234._12_4_;
  auStack_1c0._0_4_ = auStack_234._4_4_;
  auStack_1c0._4_4_ = auStack_234._8_4_;
  auStack_1c0._8_4_ = auStack_234._12_4_;
  pUStack_1a0 = (UIMove *)auStack_234._4_4_;
  pUStack_19c = (UIMove *)auStack_234._8_4_;
  pUStack_198 = (UIMove *)auStack_234._12_4_;
  pUStack_190 = (UIMove *)auStack_234._4_4_;
  pUStack_18c = (UIMove *)auStack_234._8_4_;
  pUStack_188 = (UIMove *)auStack_234._12_4_;
  pUStack_180 = (UIMove *)auStack_234._4_4_;
  pUStack_17c = (UIMove *)auStack_234._8_4_;
  pUStack_178 = (UIMove *)auStack_234._12_4_;
  pUStack_170 = (UIMove *)auStack_234._4_4_;
  pUStack_16c = (UIMove *)auStack_234._8_4_;
  pUStack_168 = (UIMove *)auStack_234._12_4_;
  pUStack_160 = (UIMove *)auStack_234._4_4_;
  pUStack_15c = (UIMove *)auStack_234._8_4_;
  pUStack_158 = (UIMove *)auStack_234._12_4_;
  pUStack_150 = (UIMove *)auStack_234._4_4_;
  pUStack_14c = (UIMove *)auStack_234._8_4_;
  pUStack_148 = (UIMove *)auStack_234._12_4_;
  pUStack_140 = (UIMove *)auStack_234._4_4_;
  pUStack_13c = (UIMove *)auStack_234._8_4_;
  pUStack_138 = (UIMove *)auStack_234._12_4_;
  pUStack_130 = (UIMove *)auStack_234._4_4_;
  pUStack_12c = (UIMove *)auStack_234._8_4_;
  pUStack_128 = (UIMove *)auStack_234._12_4_;
  pUStack_120 = (UIMove *)auStack_234._4_4_;
  pUStack_11c = (UIMove *)auStack_234._8_4_;
  pUStack_118 = (UIMove *)auStack_234._12_4_;
  pUStack_110 = (UIMove *)auStack_234._4_4_;
  pUStack_10c = (UIMove *)auStack_234._8_4_;
  pUStack_108 = (UIMove *)auStack_234._12_4_;
  pUStack_100 = (UIMove *)auStack_234._4_4_;
  pUStack_fc = (UIMove *)auStack_234._8_4_;
  pUStack_f8 = (UIMove *)auStack_234._12_4_;
  if (pUStack_dc->m_scroller != (UIScroller *)0x0) {
    pUVar22 = (UIMove *)0xffffffff;
    pUStack_90 = (UIMove *)0xffffffff;
    pUStack_5c0 = (UIMove *)0x0;
    UnityEngine.Mathf::Clamp
              ((void *)0x0,fVar25,fVar99,fVar98,(void *)pUStack_dc->m_scroller->m_ScrollerPos);
    if (pUStack_dc->m_scroller == (UIScroller *)0x0) goto LAB_0008f07a;
    fStack_d8 = (pUStack_dc->m_centerPos).x;
    fStack_d4 = (pUStack_dc->m_centerPos).y;
    if (pUStack_dc->m_avatar3D != (void *)0x0) {
      pUStack_90 = (UIMove *)0xffffffff;
      func_0x00e97d5c(&uStack_e4,0x14);
      pUStack_90 = (UIMove *)0xffffffff;
      iStack_d0 = (*(code *)*puStack_e0)(uStack_e4);
      if (iStack_d0 < 1) {
        unaff_r6 = (UIMove *)0x1;
        unaff_r10 = 1;
        pbVar15 = &pUStack_dc->m_state;
      }
      else {
        pUStack_cc = &pUStack_dc->m_showRect;
        uVar100 = CONCAT44((int)((ulonglong)unaff_d14 >> 0x20),0x3e4ccccd);
        unaff_r6 = (UIMove *)0x1;
        unaff_r10 = 1;
        iVar18 = 0;
        uVar26 = FixedToFP(CONCAT44(iStack_d0,iStack_d0),0,0,0,0x20);
        pUVar21 = (UnityEngine_GUILayoutEntry *)0x0;
        uStack_c8 = (undefined4)uVar26;
        pbStack_c4 = &pUStack_dc->m_state;
        puStack_4a8 = (undefined4 *)PTR_DAT_0127d410;
        puStack_4ac = (undefined4 *)PTR_DAT_0127d414;
        puStack_4bc = PTR_DAT_0127d2b8;
        puStack_4b4 = (undefined4 *)PTR_DAT_0127d14c;
        puStack_4b8 = (undefined4 *)PTR_DAT_0127d198;
        puStack_4c4 = (undefined4 *)PTR_DAT_0127c8a4;
        puStack_4c8 = (undefined4 *)PTR_DAT_0127d1e4;
        puStack_4cc = (undefined4 *)PTR_DAT_0127c314;
        puStack_4b0 = (undefined4 *)PTR_DAT_0127d40c;
        uStack_4c0 = 0;
        do {
          uVar7 = (undefined4)((ulonglong)unaff_d13 >> 0x20);
          uVar26 = 0x3f8000003f800000;
          unaff_r8 = &uStack_e4;
          uVar23 = 0xffffffff;
          bStack_ac = (byte)unaff_r10 & 1;
          bStack_b0 = (byte)unaff_r6 & 1;
          iStack_a8 = iVar18;
          pUStack_a4 = pUVar21;
          if (pUStack_dc->m_avatar3D == (void *)0x0) goto LAB_0008f06e;
          pUStack_90 = (UIMove *)0xffffffff;
          func_0x00e97d5c(unaff_r8,0x1f);
          pUStack_90 = (UIMove *)0xffffffff;
          pUStack_a0 = (UIControl *)(*(code *)*puStack_e0)(uStack_e4,iStack_a8);
          pUVar9 = (UI3DFrame *)0x0;
          if (pUStack_a0 != (UIControl *)0x0) {
            pUVar9 = (UI3DFrame *)pUStack_a0[1].m_Id;
            pUStack_98 = pUStack_a0[1].m_Parent;
            pUStack_9c = pUVar9;
          }
          if (pUStack_a0 == (UIControl *)0x0 || pUVar9 == (UI3DFrame *)0x0) goto LAB_0008f06e;
          pUStack_90 = (UIMove *)0xffffffff;
          fVar25 = extraout_s0_00;
          fVar99 = extraout_s1_01;
          fVar98 = extraout_s2_01;
          pUVar10 = UI3DFrame::GetModel(pUStack_9c,(void *)0x0);
          pUStack_90 = (UIMove *)0xffffffff;
          bVar6 = UnityEngine.Object::op_Equality
                            ((void *)0x0,(UnityEngine_Object *)pUVar10,(UnityEngine_Object *)0x0,
                             (void *)0x0);
          unaff_r6 = (UIMove *)(uint)bStack_b0;
          unaff_r10 = (uint)bStack_ac;
          pUVar21 = pUStack_a4;
          if (bVar6) goto LAB_0008e8d8;
          pUVar11 = pUStack_dc->m_scroller;
          if (pUVar11 == (UIScroller *)0x0) goto LAB_0008f06e;
          fVar94 = pUVar11->m_Spacing;
          pUStack_90 = (UIMove *)0xffffffff;
          pUStack_5c0 = (UIMove *)0x0;
          UnityEngine.Mathf::Clamp((void *)0x0,fVar25,fVar99,fVar98,(void *)pUVar11->m_ScrollerPos);
          uVar97 = (undefined4)((ulonglong)unaff_d9 >> 0x20);
          uVar103 = CONCAT44(uVar97,pUStack_dc->m_IconWidth);
          UVar84.m_YMin = (float)extraout_var_15._0_4_;
          UVar84.m_Width = (float)extraout_var_15._4_4_;
          UVar84.m_Height = (float)extraout_var_15._8_4_;
          UVar84.m_XMin = fStack_d8;
          uVar101 = FixedToFP(CONCAT44(iStack_a8,iStack_a8),0,0,0,0x20);
          pUStack_90 = (UIMove *)0xffffffff;
          uVar102 = FloatVectorMult(uVar101,CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),fVar94),2,
                                    0x20);
          uVar101 = FloatVectorMult(uVar103,0xbf000000bf000000,2,0x20);
          uVar102 = FloatVectorAdd(UVar84._0_8_,uVar102,2);
          uVar102 = FloatVectorSub(uVar102,CONCAT44(extraout_r0_11,extraout_r0_11),2,0x20);
          UnityEngine.Rect::get_x(UVar84,pUStack_cc);
          uVar101 = FloatVectorAdd(uVar102,uVar101,2);
          __this_06.m_YMin = extraout_r0_12;
          __this_06.m_XMin = extraout_r0_12;
          __this_06._8_8_ = FloatVectorAdd(uVar103,uVar101,2);
          pUVar22 = (UIMove *)auStack_1c0;
          if (extraout_r0_12 <= (float)__this_06._8_8_) {
            fVar25 = pUStack_dc->m_IconWidth;
            pUStack_90 = (UIMove *)0xffffffff;
            UnityEngine.Rect::get_x(__this_06,pUStack_cc);
            if (pUStack_dc->m_scroller == (UIScroller *)0x0) goto LAB_0008f06e;
            auVar76._0_4_ = pUStack_dc->m_scroller->m_Spacing;
            auVar76._4_12_ = extraout_var_18;
            auVar77._12_4_ = extraout_var_18._8_4_;
            auVar77._0_8_ = auVar76._0_8_;
            auVar77._8_4_ = uStack_c8;
            uVar103 = FloatVectorMult(auVar77._8_8_,auVar77._0_8_,2,0x20);
            __this_08._0_8_ = FloatVectorAdd(uVar101,CONCAT44(uVar97,fVar25),2);
            __this_08._8_8_ = FloatVectorAdd(CONCAT44(extraout_r0_15,extraout_r0_15),uVar103,2);
            if ((float)__this_08._8_8_ < (float)__this_08._0_8_) {
              fVar25 = pUStack_dc->m_IconWidth;
              pUStack_90 = (UIMove *)0xffffffff;
              UnityEngine.Rect::get_x(__this_08,pUStack_cc);
              if (pUStack_dc->m_scroller == (UIScroller *)0x0) goto LAB_0008f06e;
              auVar78._0_4_ = pUStack_dc->m_scroller->m_Spacing;
              auVar78._4_12_ = extraout_var_19;
              uVar102 = CONCAT44(extraout_r0_16,extraout_r0_16);
              __this_09.m_Height = extraout_var_19._8_4_;
              __this_09._0_8_ = auVar78._0_8_;
              __this_09.m_Width = (float)uStack_c8;
              uVar103 = FloatVectorMult(__this_09._8_8_,__this_09._0_8_,2,0x20);
              pUStack_90 = (UIMove *)0xffffffff;
              UnityEngine.Rect::get_x(__this_09,pUStack_cc);
              uVar103 = FloatVectorAdd(uVar102,uVar103,2);
              uVar101 = FloatVectorAdd(uVar101,CONCAT44(uVar97,fVar25),2);
              auVar79._0_4_ = pUStack_dc->m_IconWidth;
              auVar79._4_12_ = extraout_var_20;
              uVar101 = FloatVectorSub(uVar101,uVar103,2,0x20);
              uVar103 = FloatVectorSub(CONCAT44(extraout_r0_17,extraout_r0_17),auVar79._0_8_,2,0x20)
              ;
              uVar101 = FloatVectorAdd(uVar103,uVar101,2);
              uVar7 = 0xbf000000;
            }
          }
          else {
            pUStack_90 = (UIMove *)0xffffffff;
            __this_07.m_XMin = UnityEngine.Rect::get_x(__this_06,pUStack_cc);
            __this_07.m_YMin = (float)extraout_var_16._0_4_;
            __this_07.m_Width = (float)extraout_var_16._4_4_;
            __this_07.m_Height = (float)extraout_var_16._8_4_;
            if (pUStack_dc->m_scroller == (UIScroller *)0x0) goto LAB_0008f06e;
            fVar25 = pUStack_dc->m_scroller->m_Spacing;
            uVar102 = CONCAT44(extraout_r0_13,extraout_r0_13);
            pUStack_90 = (UIMove *)0xffffffff;
            UnityEngine.Rect::get_x(__this_07,pUStack_cc);
            uVar101 = FloatVectorSub(CONCAT44(extraout_r0_14,extraout_r0_14),uVar101,2,0x20);
            auVar75._4_12_ = extraout_var_17;
            auVar75._0_4_ = uStack_c8;
            uVar103 = FloatVectorMult(auVar75._0_8_,CONCAT44(uVar97,fVar25),2,0x20);
            uVar103 = FloatVectorAdd(uVar102,uVar103,2);
            uVar101 = FloatVectorSub(uVar103,uVar101,2,0x20);
          }
          fVar25 = (float)((ulonglong)uVar102 >> 0x20);
          uStack_c0 = (undefined4)uVar101;
          pUStack_90 = (UIMove *)0xffffffff;
          auVar80._0_12_ = UnityEngine.Vector3::get_zero(apUStack_240,(void *)0x0);
          auVar80._12_4_ = extraout_s3_02;
          pUStack_bc = apUStack_240[0];
          pUStack_90 = (UIMove *)0xffffffff;
          pUVar10 = UI3DFrame::GetModel(pUStack_9c,(void *)0x0);
          pUVar22 = (UIMove *)auStack_1c0;
          if (pUVar10 == (UnityEngine_GameObject *)0x0) goto LAB_0008f06e;
          pUStack_90 = (UIMove *)0xffffffff;
          UnityEngine.GameObject::SetActiveRecursively(pUVar10,true,(void *)0x0);
          pUVar22 = (UIMove *)(uint)pUStack_a0[1].m_Visible;
          if (pUVar22 == (UIMove *)0x0) {
            pUStack_90 = (UIMove *)0xffffffff;
            pUVar10 = UI3DFrame::GetModel(pUStack_9c,(void *)0x0);
            if (pUVar10 == (UnityEngine_GameObject *)0x0) goto LAB_0008f06e;
            pUStack_90 = (UIMove *)0xffffffff;
            pUVar12 = UnityEngine.GameObject::get_transform(pUVar10,(void *)0x0);
            if (pUVar12 == (UnityEngine_Transform *)0x0) goto LAB_0008f06e;
            pUStack_90 = (UIMove *)0xffffffff;
            pUVar12 = UnityEngine.Transform::FindChild
                                (pUVar12,(System_String *)*puStack_4a8,(void *)0x0);
            if (pUVar12 == (UnityEngine_Transform *)0x0) goto LAB_0008f06e;
            pUStack_90 = (UIMove *)0xffffffff;
            pUVar10 = UnityEngine.Component::get_gameObject
                                ((UnityEngine_Component *)pUVar12,(void *)0x0);
            if (pUVar10 == (UnityEngine_GameObject *)0x0) goto LAB_0008f06e;
            pUStack_90 = (UIMove *)0xffffffff;
            UnityEngine.GameObject::SetActiveRecursively(pUVar10,false,(void *)0x0);
            pUStack_90 = (UIMove *)0xffffffff;
            pUVar10 = UI3DFrame::GetModel(pUStack_9c,(void *)0x0);
            if (pUVar10 == (UnityEngine_GameObject *)0x0) goto LAB_0008f06e;
            pUStack_90 = (UIMove *)0xffffffff;
            pUVar12 = UnityEngine.GameObject::get_transform(pUVar10,(void *)0x0);
            if (pUVar12 == (UnityEngine_Transform *)0x0) goto LAB_0008f06e;
            pUStack_90 = (UIMove *)0xffffffff;
            pUVar12 = UnityEngine.Transform::FindChild
                                (pUVar12,(System_String *)*puStack_4ac,(void *)0x0);
            if (pUVar12 == (UnityEngine_Transform *)0x0) goto LAB_0008f06e;
            pUStack_90 = (UIMove *)0xffffffff;
            pUVar10 = UnityEngine.Component::get_gameObject
                                ((UnityEngine_Component *)pUVar12,(void *)0x0);
            if (pUVar10 == (UnityEngine_GameObject *)0x0) goto LAB_0008f06e;
            pUStack_90 = (UIMove *)0xffffffff;
            UnityEngine.GameObject::SetActiveRecursively(pUVar10,false,(void *)0x0);
            auVar80._0_4_ = 0x3da3d70a;
            uVar26 = auVar80._0_8_;
          }
          else {
            pUStack_90 = (UIMove *)0xffffffff;
            pUVar10 = UI3DFrame::GetModel(pUStack_9c,(void *)0x0);
            if (pUVar10 == (UnityEngine_GameObject *)0x0) goto LAB_0008f06e;
            pUStack_90 = (UIMove *)0xffffffff;
            pUVar12 = UnityEngine.GameObject::get_transform(pUVar10,(void *)0x0);
            if (pUVar12 == (UnityEngine_Transform *)0x0) goto LAB_0008f06e;
            pUStack_90 = (UIMove *)0xffffffff;
            pUVar12 = UnityEngine.Transform::FindChild
                                (pUVar12,(System_String *)*puStack_4b0,(void *)0x0);
            if (pUVar12 == (UnityEngine_Transform *)0x0) goto LAB_0008f06e;
            pUStack_90 = (UIMove *)0xffffffff;
            pUVar10 = UnityEngine.Component::get_gameObject
                                ((UnityEngine_Component *)pUVar12,(void *)0x0);
            if (pUVar10 == (UnityEngine_GameObject *)0x0) goto LAB_0008f06e;
            pUStack_90 = (UIMove *)0xffffffff;
            UnityEngine.GameObject::SetActiveRecursively(pUVar10,false,(void *)0x0);
            if (pUVar22 == (UIMove *)0xf) {
              pUVar22 = (UIMove *)(uint)pUStack_a0[1].m_Enable;
              pUStack_90 = (UIMove *)0xffffffff;
              pUVar10 = UI3DFrame::GetModel(pUStack_9c,(void *)0x0);
              if (pUVar10 == (UnityEngine_GameObject *)0x0) goto LAB_0008f06e;
              pUStack_90 = (UIMove *)0xffffffff;
              pUVar12 = UnityEngine.GameObject::get_transform(pUVar10,(void *)0x0);
              if (pUVar12 == (UnityEngine_Transform *)0x0) goto LAB_0008f06e;
              if (pUVar22 == (UIMove *)0x0) goto LAB_0008ed28;
              puVar20 = puStack_4a8;
            }
            else {
              pUStack_90 = (UIMove *)0xffffffff;
              pUVar10 = UI3DFrame::GetModel(pUStack_9c,(void *)0x0);
              if (pUVar10 == (UnityEngine_GameObject *)0x0) goto LAB_0008f06e;
              pUStack_90 = (UIMove *)0xffffffff;
              pUVar12 = UnityEngine.GameObject::get_transform(pUVar10,(void *)0x0);
              if (pUVar12 == (UnityEngine_Transform *)0x0) goto LAB_0008f06e;
              pUStack_90 = (UIMove *)0xffffffff;
              pUVar12 = UnityEngine.Transform::FindChild
                                  (pUVar12,(System_String *)*puStack_4a8,(void *)0x0);
              if (pUVar12 == (UnityEngine_Transform *)0x0) goto LAB_0008f06e;
              pUStack_90 = (UIMove *)0xffffffff;
              pUVar10 = UnityEngine.Component::get_gameObject
                                  ((UnityEngine_Component *)pUVar12,(void *)0x0);
              if (pUVar10 == (UnityEngine_GameObject *)0x0) goto LAB_0008f06e;
              pUStack_90 = (UIMove *)0xffffffff;
              UnityEngine.GameObject::SetActiveRecursively(pUVar10,false,(void *)0x0);
              pUStack_90 = (UIMove *)0xffffffff;
              pUVar10 = UI3DFrame::GetModel(pUStack_9c,(void *)0x0);
              if (pUVar10 == (UnityEngine_GameObject *)0x0) goto LAB_0008f06e;
              pUStack_90 = (UIMove *)0xffffffff;
              pUVar12 = UnityEngine.GameObject::get_transform(pUVar10,(void *)0x0);
              if (pUVar12 == (UnityEngine_Transform *)0x0) goto LAB_0008f06e;
LAB_0008ed28:
              puVar20 = puStack_4ac;
            }
            pUStack_90 = (UIMove *)0xffffffff;
            pUVar12 = UnityEngine.Transform::FindChild
                                (pUVar12,(System_String *)*puVar20,(void *)0x0);
            if (pUVar12 == (UnityEngine_Transform *)0x0) goto LAB_0008f06e;
            pUStack_90 = (UIMove *)0xffffffff;
            pUVar10 = UnityEngine.Component::get_gameObject
                                ((UnityEngine_Component *)pUVar12,(void *)0x0);
            if (pUVar10 == (UnityEngine_GameObject *)0x0) goto LAB_0008f06e;
            pUStack_90 = (UIMove *)0xffffffff;
            UnityEngine.GameObject::SetActiveRecursively(pUVar10,false,(void *)0x0);
          }
          if (*pbStack_c4 == 1) {
LAB_0008ed8e:
            pUStack_90 = (UIMove *)0xffffffff;
            UVar84 = UIControl::get_Rect((UIControl *)(auStack_260 + 0x10),pUStack_a0);
            pvStack_114 = (void *)auStack_260._16_4_;
            pUStack_110 = pUStack_24c;
            pUStack_10c = pUStack_248;
            pUStack_108 = pUStack_244;
            pUStack_90 = (UIMove *)0xffffffff;
            UnityEngine.Rect::get_x(UVar84,&pvStack_114);
            auVar85._0_4_ = pUStack_dc->m_IconWidth;
            auVar85._4_12_ = extraout_var_21;
            uVar101 = FloatVectorMult(auVar85._0_8_,0x3f0000003f000000,2,0x20);
            auVar83._4_12_ = extraout_var_21;
            auVar83._0_4_ = fStack_d8;
            uVar101 = FloatVectorAdd(CONCAT44(extraout_r0_18,extraout_r0_18),uVar101,2);
            uVar101 = FloatVectorSub(auVar83._0_8_,uVar101,2,0x20);
          }
          else {
            auVar81._4_12_ = auVar80._4_12_;
            auVar81._0_4_ = pUStack_dc->m_IconWidth;
            uVar101 = FloatVectorMult(auVar81._0_8_,0x3f0000003f000000,2,0x20);
            auVar82._4_12_ = auVar81._4_12_;
            auVar82._0_4_ = uStack_c0;
            uVar101 = FloatVectorAdd(auVar82._0_8_,uVar101,2);
            auVar83._4_12_ = auVar81._4_12_;
            auVar83._0_4_ = fStack_d8;
            uVar101 = FloatVectorSub(auVar83._0_8_,uVar101,2,0x20);
            if (*pbStack_c4 == 2) goto LAB_0008ed8e;
          }
          __this_10._8_8_ = auVar83._8_8_;
          __this_10._0_8_ = FloatVectorAbsolute(uVar101,4);
          pUVar22 = (UIMove *)auStack_1c0;
          fStack_b8 = (float)__this_10._0_8_;
          pUStack_90 = (UIMove *)0xffffffff;
          UnityEngine.Rect::get_width(__this_10,pUStack_cc);
          unaff_r11 = pUStack_a4;
          auVar86._0_8_ = extraout_var_22._0_8_ << 0x20;
          auVar86._8_8_ = CONCAT44(extraout_r0_19,extraout_r0_19);
          auVar87._4_12_ = auVar86._4_12_;
          auVar87._0_4_ = fStack_b8 / extraout_r0_19;
          uVar101 = FloatVectorSub(0x3f8000003f800000,auVar87._0_8_,2,0x20);
          unaff_d8 = uVar100;
          if (0.0 < (float)uVar101) {
            unaff_d8 = CONCAT44((int)((ulonglong)uVar100 >> 0x20),(float)uVar101);
          }
          if ((float)unaff_d8 <= 0.0) {
            unaff_d9 = 0;
            auVar2._8_8_ = 0;
            auVar2._0_8_ = auVar86._8_8_;
            auVar29 = auVar2 << 0x40;
            unaff_d13 = unaff_d9;
          }
          else {
            auVar88._0_8_ = FloatVectorMin(unaff_d8,0x3f8000003f800000,2,0x20);
            auVar88._8_8_ = auVar86._8_8_;
            auVar89._0_4_ = (float)auVar88._0_8_;
            auVar89._4_12_ = auVar88._4_12_;
            fVar99 = (float)uVar100;
            auVar90._0_8_ = auVar89._0_8_;
            auVar90._8_8_ = auVar86._8_8_;
            fStack_b4 = auVar89._0_4_;
            if (auVar89._0_4_ <= fVar99) {
              pUStack_90 = (UIMove *)0xffffffff;
              pUVar10 = UI3DFrame::GetModel(pUStack_9c,(void *)0x0);
              if (pUVar10 == (UnityEngine_GameObject *)0x0) goto LAB_0008f06e;
              pUStack_90 = (UIMove *)0xffffffff;
              UnityEngine.GameObject::SetActiveRecursively(pUVar10,false,(void *)0x0);
              lVar27 = auVar90._0_8_;
              unaff_r11 = pUStack_a4;
              fVar25 = extraout_s4;
              fVar98 = extraout_s5;
            }
            else {
              pUStack_90 = (UIMove *)0xffffffff;
              pvVar13 = UI3DFrame::GetSubModel(pUStack_9c,(void *)0x0);
              if (pvVar13 == (void *)0x0) goto LAB_0008f06e;
              pUVar22 = (UIMove *)auStack_260;
              uVar100 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),fStack_b8);
              unaff_r6 = (UIMove *)auStack_1c0;
              uVar101 = CONCAT44(fVar25,fStack_b8);
              pUStack_90 = (UIMove *)0xffffffff;
              System.Collections.Generic.List<Cookie>::GetEnumerator(pUVar22,pvVar13);
              auVar91._4_12_ = auVar90._4_12_;
              auVar91._0_4_ = 0x42c80000;
              uVar100 = FloatVectorAdd(uVar100,0x3f8000003f800000,2);
              uVar101 = FloatVectorMult(uVar101,uVar101,2,0x20);
              auVar92._0_8_ = FloatVectorMult(uVar100,auVar91._0_8_,2,0x20);
              auVar92._8_8_ = FloatVectorAdd(uVar101,auVar91._0_8_,2);
              lStack_f4 = auStack_260._0_8_;
              pUStack_ec = (UIMove *)auStack_260._8_4_;
              pUStack_e8 = (UIMove *)auStack_260._12_4_;
              __this_11._4_12_ = auVar92._4_12_;
              __this_11.r = (float)auVar92._0_8_ / (float)auVar92._8_8_;
              unaff_d8 = FloatVectorMult(uVar26,__this_11._0_8_,2,0x20);
              while( true ) {
                pUStack_90 = (UIMove *)0xd;
                bVar6 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                                  (&lStack_f4,(void *)*puStack_4b4);
                if (!bVar6) break;
                pUStack_90 = (UIMove *)0xe;
                pUVar21 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                                    (&lStack_f4,(void *)*puStack_4b8);
                if (pUVar21 == (UnityEngine_GUILayoutEntry *)0x0) {
                  pUStack_90 = (UIMove *)0x1;
                  __this_11.r = (float)func_0x00e899f0();
                  __this_11.g = (float)extraout_var_23._0_4_;
                  __this_11.b = (float)extraout_var_23._4_4_;
                  __this_11.a = (float)extraout_var_23._8_4_;
                  pUVar21 = extraout_r1;
                }
                pUStack_90 = (UIMove *)0x2;
                pUStack_4a0 = pUVar21;
                pUVar14 = UnityEngine.GameObject::get_renderer
                                    ((UnityEngine_GameObject *)pUVar21,(void *)0x0);
                pUStack_90 = (UIMove *)0x3;
                bVar6 = UnityEngine.Object::op_Inequality
                                  ((void *)0x0,(UnityEngine_Object *)pUVar14,
                                   (UnityEngine_Object *)0x0,(void *)0x0);
                if (bVar6) {
                  pUStack_90 = (UIMove *)0x4;
                  pUVar14 = UnityEngine.GameObject::get_renderer
                                      ((UnityEngine_GameObject *)pUStack_4a0,(void *)0x0);
                  if (pUVar14 == (UnityEngine_Renderer *)0x0) {
                    pUStack_90 = (UIMove *)0x5;
                    pUVar14 = (UnityEngine_Renderer *)func_0x00e899f0();
                    __this_11.g = (float)extraout_var_24._0_4_;
                    __this_11.b = (float)extraout_var_24._4_4_;
                    __this_11.a = (float)extraout_var_24._8_4_;
                    __this_11.r = extraout_s0_01;
                  }
                  pUStack_90 = (UIMove *)0x6;
                  pvStack_4d8 = UnityEngine.Renderer::get_materials(pUVar14,(void *)0x0);
                  if (pvStack_4d8 == (void *)0x0) {
                    pUStack_90 = (UIMove *)0xc;
                    pvVar13 = (void *)func_0x00e899f0();
                    __this_11.g = (float)extraout_var_25._0_4_;
                    __this_11.b = (float)extraout_var_25._4_4_;
                    __this_11.a = (float)extraout_var_25._8_4_;
                    __this_11.r = extraout_s0_02;
                    pUVar21 = extraout_r1_00;
                    fVar25 = extraout_s4_03;
                    fVar98 = extraout_s5_03;
                    fVar94 = extraout_s6_00;
                    a = extraout_s7_00;
                  }
                  else {
                    iStack_4d0 = (int)pvStack_4d8 + 0x10;
                    pUVar21 = (UnityEngine_GUILayoutEntry *)0x0;
                    pvVar13 = pvStack_4d8;
                    fVar25 = extraout_s4_02;
                    fVar98 = extraout_s5_02;
                    fVar94 = extraout_s6;
                    a = extraout_s7;
                  }
                  while ((int)pUVar21 < (int)*(UnityEngine_GUILayoutEntry **)((int)pvVar13 + 0xc)) {
                    pUStack_4a0 = pUVar21;
                    if (*(UnityEngine_GUILayoutEntry **)((int)pvVar13 + 0xc) <= pUVar21) {
                      pUStack_90 = (UIMove *)0x7;
                      func_0x00e89b48();
                      pUStack_90 = (UIMove *)0x8;
                      __this_11.r = (float)func_0x00e89944();
                      __this_11.g = (float)extraout_var_26._0_4_;
                      __this_11.b = (float)extraout_var_26._4_4_;
                      __this_11.a = (float)extraout_var_26._8_4_;
                      fVar25 = extraout_s4_04;
                      fVar98 = extraout_s5_04;
                      fVar94 = extraout_s6_01;
                      a = extraout_s7_01;
                    }
                    pUStack_4a4 = *(UIMove **)(iStack_4d0 + (int)pUStack_4a0 * 4);
                    pUStack_90 = (UIMove *)0x9;
                    pUStack_5c0 = (UIMove *)0x3f800000;
                    pUStack_5bc = (UIMove *)0x0;
                    UnityEngine.Color::_ctor(__this_11,fVar25,fVar98,fVar94,a,&pvStack_104);
                    pUVar22 = pUStack_4a4;
                    if (pUStack_4a4 == (UIMove *)0x0) {
                      pUStack_90 = (UIMove *)0xa;
                      __this_11.r = (float)func_0x00e899f0();
                      __this_11.g = (float)extraout_var_27._0_4_;
                      __this_11.b = (float)extraout_var_27._4_4_;
                      __this_11.a = (float)extraout_var_27._8_4_;
                    }
                    unaff_r6 = pUStack_f8;
                    pUStack_90 = (UIMove *)0xb;
                    pUStack_5c0 = pUStack_fc;
                    pUStack_5bc = pUStack_f8;
                    uStack_5b8 = 0;
                    UnityEngine.Material::SetColor
                              ((UnityEngine_Material *)pUVar22,(System_String *)*puStack_4c4,
                               __this_11,pvStack_104);
                    pvVar13 = pvStack_4d8;
                    fVar25 = extraout_s4_05;
                    fVar98 = extraout_s5_05;
                    fVar94 = extraout_s6_02;
                    a = extraout_s7_02;
                    pUVar21 = (UnityEngine_GUILayoutEntry *)((int)&pUStack_4a0->klass + 1);
                  }
                }
              }
              unaff_r8 = &uStack_e4;
              unaff_r11 = (UnityEngine_GUILayoutEntry *)0x460;
              uVar23 = 0xffffffff;
              auStack_288._24_8_ = lStack_f4;
              auStack_288._32_4_ = pUStack_ec;
              pSStack_264 = (System_Collections_ArrayList *)pUStack_e8;
              pUStack_90 = (UIMove *)0xffffffff;
              iVar18 = func_0x00e91990(*puStack_4c8);
              if (iVar18 == 0) goto LAB_0008f06e;
              pUStack_90 = (UIMove *)0xffffffff;
              func_0x00e97d9c(unaff_r8,0,*puStack_4cc);
              pUStack_90 = (UIMove *)0xffffffff;
              (*(code *)*puStack_e0)(uStack_e4);
              lVar27 = extraout_var._0_8_ << 0x20;
              unaff_r11 = (UnityEngine_GUILayoutEntry *)0x0;
              fVar25 = extraout_s4_00;
              fVar98 = extraout_s5_00;
            }
            unaff_r8 = &uStack_e4;
            uVar23 = 0xffffffff;
            auVar30._8_8_ = 0x41c8000041c80000;
            auVar30._0_8_ = lVar27;
            auVar93 = auVar30._4_12_;
            if (fStack_b8 <= 25.0) {
              pUStack_90 = (UIMove *)0xffffffff;
              pUVar10 = UI3DFrame::GetModel(pUStack_9c,(void *)0x0);
              if (pUVar10 == (UnityEngine_GameObject *)0x0) goto LAB_0008f06e;
              pUStack_90 = (UIMove *)0xffffffff;
              UnityEngine.GameObject::SetActiveRecursively(pUVar10,false,(void *)0x0);
              fVar25 = extraout_s4_01;
              fVar98 = extraout_s5_01;
            }
            pUVar5 = pUStack_a0;
            auVar31._0_4_ = pUStack_a0[1].m_Rect.m_XMin;
            auVar31._4_12_ = auVar93;
            auStack_288._16_4_ = 0.0;
            auStack_288._12_4_ = (void *)0x0;
            auStack_288._20_4_ = 0.0;
            auVar32._12_4_ = auVar93._8_4_;
            auVar32._0_8_ = auVar31._0_8_;
            auVar32._8_4_ = fStack_b4;
            pUStack_90 = (UIMove *)0xffffffff;
            auVar33._8_8_ = auVar32._8_8_;
            auVar33._0_8_ = FloatVectorMult(auVar33._8_8_,auVar32._0_8_,2,0x20);
            pUStack_5c0 = (UIMove *)0x0;
            UnityEngine.Vector3::_ctor
                      (auVar33._0_12_,auVar32._12_4_,fVar25,fVar98,auStack_288 + 0xc);
            pUStack_90 = (UIMove *)0xffffffff;
            pUStack_5c0 = (UIMove *)0x0;
            UI3DFrame::SetScale(pUStack_9c,auVar33._0_12_,(void *)auStack_288._12_4_);
            uVar95 = (undefined4)((ulonglong)unaff_d8 >> 0x20);
            fVar25 = pUVar5[1].m_Rect.m_XMin;
            pUStack_90 = (UIMove *)0xffffffff;
            UI3DFrame::get_CenterOffset((UI3DFrame *)auStack_288,pUStack_9c);
            uVar4 = auStack_288._4_4_;
            unaff_r6 = (UIMove *)auStack_1c0;
            uVar96 = (undefined4)((ulonglong)uVar26 >> 0x20);
            uVar103 = CONCAT44(uVar96,fStack_b4);
            fVar98 = pUVar5[1].m_Rect.m_XMin;
            pUStack_90 = (UIMove *)0xffffffff;
            UI3DFrame::get_CenterOffset((UI3DFrame *)(auStack_2a0 + 0xc),pUStack_9c);
            uVar97 = auStack_2a0._12_4_;
            uVar100 = CONCAT44(0xbf000000,auStack_2a0._12_4_);
            uVar26 = CONCAT44(uVar7,fStack_b4);
            pUStack_90 = (UIMove *)0xffffffff;
            auVar34._0_12_ = UI3DFrame::get_CenterOffset((UI3DFrame *)auStack_2a0,pUStack_9c);
            auVar34._12_4_ = extraout_s3;
            uVar101 = FloatVectorMult(uVar26,CONCAT44(0x3f800000,fVar98),2,0x20);
            auVar35._4_12_ = auVar34._4_12_;
            auVar35._0_4_ = 0xbf99999a;
            uVar26 = auVar35._0_8_;
            auVar36._8_8_ = auVar34._8_8_;
            auVar36._0_8_ = FloatVectorAdd(uVar101,uVar26,2);
            uVar101 = FloatVectorMult(auVar36._0_8_,uVar100,2,0x20);
            auVar37._4_12_ = auVar36._4_12_;
            auVar37._0_4_ = -((float)auVar36._0_8_ * (float)uVar97);
            uVar100 = CONCAT44(0xbf000000,fVar99);
            uVar28 = auVar37._0_8_;
            uVar101 = FloatVectorAbsolute(uVar101,4);
            uVar103 = FloatVectorMult(uVar103,CONCAT44(uVar95,fVar25),2,0x20);
            if ((float)uVar101 < 0.01) {
              uVar28 = auVar36._0_8_ & 0xffffffff00000000;
            }
            uVar101 = FloatVectorAdd(uVar103,uVar26,2);
            unaff_d9 = CONCAT44(uVar96,-((float)uVar101 * (float)uVar4));
            auVar29._12_4_ = (undefined4)((ulonglong)uVar101 >> 0x20);
            auVar29._8_4_ = auStack_2a0._0_4_;
            auVar29._0_8_ = uVar28;
            unaff_d8 = CONCAT44(uVar95,fStack_b4);
            uVar26 = FloatVectorMult(auVar29._8_8_,uVar26,2,0x20);
            unaff_d13 = FloatVectorAdd(uVar28,uVar26,2);
            fVar25 = fVar99;
          }
          fVar99 = 1.0;
          unaff_r8 = &uStack_e4;
          uVar23 = 0xffffffff;
          pUVar8 = (UISliderAvatar *)(uint)*pbStack_c4;
          pUVar19 = (UIMove *)(uint)bStack_b0;
          unaff_r10 = (uint)bStack_ac;
          pUVar22 = pUStack_bc;
          switch(pUVar8) {
          case (UISliderAvatar *)0x0:
            if (pUStack_dc->m_scroller == (UIScroller *)0x0) goto LAB_0008f06e;
            pUStack_90 = (UIMove *)0xffffffff;
            func_0x00e97d5c(unaff_r8,6);
            pUStack_90 = (UIMove *)0xffffffff;
            (*(code *)*puStack_e0)(uStack_e4);
            pUVar22 = (UIMove *)auStack_1c0;
            unaff_r6 = (UIMove *)0x0;
            auVar38._0_4_ = pUStack_dc->m_IconWidth;
            auVar38._4_12_ = extraout_var_00;
            uVar26 = FloatVectorMult(auVar38._0_8_,0x3f0000003f000000,2,0x20);
            auVar39._4_12_ = extraout_var_00;
            auVar39._0_4_ = uStack_c0;
            fStack_2a4 = 0.0;
            pvStack_2a8 = (void *)0x0;
            pUStack_90 = (UIMove *)0xffffffff;
            auVar40._8_8_ = extraout_var_00._4_8_;
            auVar40._0_8_ = (UnityEngine_Vector2)FloatVectorAdd(auVar39._0_8_,uVar26,2);
            UnityEngine.Vector2::_ctor
                      (auVar40._0_8_,extraout_var_00._4_4_,extraout_var_00._8_4_,&pvStack_2a8);
            pUStack_90 = (UIMove *)0xffffffff;
            ToMeterScreen((UISliderAvatar *)(auStack_2cc + 0x1c),auVar40._0_8_,method_00);
            uVar26 = CONCAT44(0x3f800000,auStack_2cc._28_4_);
            pUStack_90 = (UIMove *)0xffffffff;
            pUVar10 = UI3DFrame::GetModel(pUStack_9c,(void *)0x0);
            if (pUVar10 == (UnityEngine_GameObject *)0x0) goto LAB_0008f06e;
            pUStack_90 = (UIMove *)0xffffffff;
            pUVar12 = UnityEngine.GameObject::get_transform(pUVar10,(void *)0x0);
            if (pUVar12 == (UnityEngine_Transform *)0x0) goto LAB_0008f06e;
            pUStack_90 = (UIMove *)0xffffffff;
            auVar41._0_12_ =
                 UnityEngine.Transform::get_position
                           ((UnityEngine_Transform *)(auStack_2cc + 0x10),pUVar12);
            auVar41._12_4_ = extraout_s3_00;
            uVar26 = FloatVectorAdd(unaff_d13,uVar26,2);
            auVar42._4_12_ = auVar41._4_12_;
            auVar42._0_4_ = pUStack_a0[1].m_Rect.m_YMin;
            auVar43._8_8_ = auVar41._8_8_;
            auVar43._0_8_ = FloatVectorAdd(uVar26,auVar42._0_8_,2);
            pUStack_90 = (UIMove *)0xffffffff;
            pUStack_5c0 = (UIMove *)0x0;
            pUVar22 = (UIMove *)auVar43._0_8_;
            UI3DFrame::SetPosition(pUStack_9c,auVar43._0_12_,pUVar22);
            pUVar19 = (UIMove *)(uint)bStack_b0;
            unaff_r10 = (uint)bStack_ac;
            fVar25 = 1.0;
            break;
          case (UISliderAvatar *)0x1:
            pUStack_90 = (UIMove *)0xffffffff;
            ToMeterX(pUVar8,auVar29._0_4_,(void *)0x41f00000);
            pUVar8 = pUStack_dc;
            fVar25 = pUStack_dc->m_IconWidth;
            uVar26 = CONCAT44(0xbf000000,uStack_c0);
            pUStack_90 = (UIMove *)0xffffffff;
            UVar84 = UIControl::get_Rect((UIControl *)auStack_39c,pUStack_a0);
            uVar101 = FloatVectorMult(CONCAT44(0x3f800000,fVar25),0x3f0000003f000000,2,0x20);
            auStack_1c0._12_8_ = auStack_39c._0_8_;
            auStack_1c0._20_8_ = auStack_39c._8_8_;
            uVar101 = FloatVectorAdd(uVar26,uVar101,2);
            pUStack_90 = (UIMove *)0xffffffff;
            UnityEngine.Rect::get_x(UVar84,auStack_1c0 + 0xc);
            pUVar5 = pUStack_a0;
            auVar44._0_4_ = pUVar8->m_IconWidth;
            auVar44._4_12_ = extraout_var_01;
            uVar26 = FloatVectorMult(auVar44._0_8_,0x3f0000003f000000,2,0x20);
            uVar26 = FloatVectorAdd(CONCAT44(extraout_r0,extraout_r0),uVar26,2);
            if ((float)uVar26 <= (float)uVar101) {
              pUStack_90 = (UIMove *)0xffffffff;
              UVar84 = UIControl::get_Rect((UIControl *)auStack_3dc,pUStack_a0);
              pvStack_1e4 = (void *)auStack_3dc._0_4_;
              pUStack_1e0 = (UIMove *)auStack_3dc._4_4_;
              pUStack_1dc = (UIMove *)auStack_3dc._8_4_;
              pUStack_1d8 = (UIMove *)auStack_3dc._12_4_;
              pUStack_90 = (UIMove *)0xffffffff;
              UnityEngine.Rect::get_x(UVar84,&pvStack_1e4);
              pUVar5 = pUStack_a0;
              unaff_r6 = (UIMove *)auStack_234;
              auVar48._0_4_ = pUStack_dc->m_IconWidth;
              auVar48._4_12_ = extraout_var_05;
              unaff_r8 = (undefined4 *)(uint)bStack_b0;
              uVar26 = FloatVectorMult(auVar48._0_8_,0x3f0000003f000000,2,0x20);
              uVar26 = FloatVectorAdd(CONCAT44(extraout_r0_03,extraout_r0_03),uVar26,2);
              if ((float)uVar26 < (float)uVar101) {
                pUStack_90 = (UIMove *)0xffffffff;
                unaff_r8 = (undefined4 *)0x0;
                UVar84 = UIControl::get_Rect((UIControl *)(auStack_3fc + 0x10),pUStack_a0);
                pvStack_1f4 = (void *)auStack_3fc._16_4_;
                pUStack_1f0 = pUStack_3e8;
                pUStack_1ec = pUStack_3e4;
                pUStack_1e8 = pUStack_3e0;
                pUStack_90 = (UIMove *)0xffffffff;
                UnityEngine.Rect::get_x(UVar84,&pvStack_1f4);
                unaff_r6 = (UIMove *)auStack_3fc;
                pUStack_90 = (UIMove *)0xffffffff;
                UVar84 = UIControl::get_Rect((UIControl *)unaff_r6,pUVar5);
                FloatVectorAdd(CONCAT44(extraout_r0_04,extraout_r0_04),0x41f0000041f00000,2);
                pvStack_204 = (void *)auStack_3fc._0_4_;
                pUStack_200 = (UIMove *)auStack_3fc._4_4_;
                pUStack_1fc = (UIMove *)auStack_3fc._8_4_;
                pUStack_1f8 = (UIMove *)auStack_3fc._12_4_;
                pUStack_90 = (UIMove *)0xffffffff;
                UnityEngine.Rect::get_y(UVar84,&pvStack_204);
                fStack_408 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
                fStack_404 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
                pUStack_400 = *(UIMove **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
                auVar49._0_4_ = (UIMove *)pUStack_dc->m_IconHeight;
                auVar49._4_12_ = extraout_var_06;
                pvStack_40c = (void *)0x0;
                pUStack_90 = (UIMove *)0xffffffff;
                pUStack_5bc = (UIMove *)0x0;
                __this_02._0_8_ = auVar49._0_8_;
                __this_02._8_8_ = extraout_var_06._4_8_;
                pUStack_5c0 = auVar49._0_4_;
                UnityEngine.Rect::_ctor(__this_02,left_01,top_01,width_01,height_01,&pvStack_40c);
                pUStack_90 = (UIMove *)0xffffffff;
                pUStack_5c0 = pUStack_400;
                pUStack_5bc = (UIMove *)0x0;
                UIControl::set_Rect(pUVar5,__this_02,pvStack_40c);
              }
            }
            else {
              pUStack_90 = (UIMove *)0xffffffff;
              unaff_r8 = (undefined4 *)0x0;
              UVar84 = UIControl::get_Rect((UIControl *)(auStack_3bc + 0x10),pUStack_a0);
              pvStack_1c4 = (void *)auStack_3bc._16_4_;
              auStack_1c0._0_4_ = pUStack_3a8;
              auStack_1c0._4_4_ = pUStack_3a4;
              auStack_1c0._8_4_ = pUStack_3a0;
              pUStack_90 = (UIMove *)0xffffffff;
              UnityEngine.Rect::get_x(UVar84,&pvStack_1c4);
              pUStack_90 = (UIMove *)0xffffffff;
              UVar84 = UIControl::get_Rect((UIControl *)auStack_3bc,pUVar5);
              FloatVectorAdd(CONCAT44(extraout_r0_00,extraout_r0_00),0xc1f00000c1f00000,2);
              pvStack_1d4 = (void *)auStack_3bc._0_4_;
              pUStack_1d0 = (UIMove *)auStack_3bc._4_4_;
              pUStack_1cc = (UIMove *)auStack_3bc._8_4_;
              pUStack_1c8 = (UIMove *)auStack_3bc._12_4_;
              pUStack_90 = (UIMove *)0xffffffff;
              UnityEngine.Rect::get_y(UVar84,&pvStack_1d4);
              auStack_3dc._20_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
              auStack_3dc._24_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
              auStack_3dc._28_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
              auVar45._0_4_ = (UIMove *)pUStack_dc->m_IconHeight;
              auVar45._4_12_ = extraout_var_02;
              auStack_3dc._16_4_ = (void *)0x0;
              pUStack_90 = (UIMove *)0xffffffff;
              pUStack_5bc = (UIMove *)0x0;
              __this_00._0_8_ = auVar45._0_8_;
              __this_00._8_8_ = extraout_var_02._4_8_;
              pUStack_5c0 = auVar45._0_4_;
              UnityEngine.Rect::_ctor(__this_00,left,top,width,height,auStack_3dc + 0x10);
              pUStack_90 = (UIMove *)0xffffffff;
              pUStack_5c0 = (UIMove *)auStack_3dc._28_4_;
              pUStack_5bc = (UIMove *)0x0;
              UIControl::set_Rect(pUVar5,__this_00,(void *)auStack_3dc._16_4_);
              unaff_r6 = (UIMove *)auStack_234;
            }
            pUStack_90 = (UIMove *)0xffffffff;
            UVar84 = UIControl::get_Rect((UIControl *)(auStack_42c + 0x10),pUStack_a0);
            pUStack_214 = (UIScroller *)auStack_42c._16_4_;
            pUStack_210 = pUStack_418;
            pUStack_20c = pUStack_414;
            pUStack_208 = pUStack_410;
            pUStack_90 = (UIMove *)0xffffffff;
            UnityEngine.Rect::get_x(UVar84,&pUStack_214);
            pUVar5 = pUStack_a0;
            auVar50._0_8_ = extraout_var_07._0_8_ << 0x20;
            auVar50._8_8_ = 0x41f0000041f00000;
            auVar51._4_12_ = auVar50._4_12_;
            auVar51._0_4_ = pUStack_dc->m_IconWidth;
            uVar103 = FloatVectorMult(auVar51._0_8_,0x3f0000003f000000,2,0x20);
            uVar26 = FloatVectorAdd(CONCAT44(extraout_r0_05,extraout_r0_05),uVar103,2);
            uVar26 = FloatVectorSub(uVar26,uVar101,2,0x20);
            uVar26 = FloatVectorAbsolute(uVar26,4);
            if ((float)uVar26 <= 30.0) {
              pUStack_90 = (UIMove *)0xffffffff;
              UVar84 = UIControl::get_Rect((UIControl *)auStack_42c,pUStack_a0);
              FloatVectorSub(uVar101,uVar103,2,0x20);
              auStack_234._16_4_ = auStack_42c._0_4_;
              auStack_234._20_4_ = auStack_42c._4_4_;
              auStack_234._24_4_ = auStack_42c._8_4_;
              auStack_234._28_4_ = auStack_42c._12_4_;
              pUStack_90 = (UIMove *)0xffffffff;
              UnityEngine.Rect::get_y(UVar84,auStack_234 + 0x10);
              auStack_44c._20_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
              auStack_44c._24_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
              auStack_44c._28_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
              unaff_r6 = (UIMove *)0x0;
              auVar52._0_4_ = (UIMove *)pUStack_dc->m_IconHeight;
              auVar52._4_12_ = extraout_var_08;
              auStack_44c._16_4_ = (void *)0x0;
              pUStack_90 = (UIMove *)0xffffffff;
              pUStack_5bc = (UIMove *)0x0;
              __this_03._0_8_ = auVar52._0_8_;
              __this_03._8_8_ = extraout_var_08._4_8_;
              pUStack_5c0 = auVar52._0_4_;
              UnityEngine.Rect::_ctor
                        (__this_03,left_02,top_02,width_02,height_02,auStack_44c + 0x10);
              pUStack_90 = (UIMove *)0xffffffff;
              pUStack_5c0 = (UIMove *)auStack_44c._28_4_;
              pUStack_5bc = (UIMove *)0x0;
              UIControl::set_Rect(pUVar5,__this_03,(void *)auStack_44c._16_4_);
              if (pUStack_a0[1].m_Clip == false) {
                pUStack_a0[1].m_Clip = true;
                pUStack_dc->m_num = pUStack_dc->m_num + 1;
              }
            }
            pUStack_90 = (UIMove *)0xffffffff;
            UVar84 = UIControl::get_Rect((UIControl *)auStack_44c,pUStack_a0);
            auStack_234._0_4_ = auStack_44c._0_4_;
            auStack_234._4_4_ = auStack_44c._4_4_;
            auStack_234._8_4_ = auStack_44c._8_4_;
            auStack_234._12_4_ = auStack_44c._12_4_;
            pUStack_90 = (UIMove *)0xffffffff;
            UnityEngine.Rect::get_x(UVar84,auStack_234);
            auVar53._0_4_ = pUStack_dc->m_IconWidth;
            auVar53._4_12_ = extraout_var_09;
            pvStack_450 = (void *)0x0;
            uVar26 = FloatVectorMult(auVar53._0_8_,0x3f0000003f000000,2,0x20);
            pSStack_454 = (System_Collections_ArrayList *)0x0;
            pUStack_90 = (UIMove *)0xffffffff;
            auVar54._8_8_ = extraout_var_09._4_8_;
            auVar54._0_8_ =
                 (UnityEngine_Vector2)
                 FloatVectorAdd(CONCAT44(extraout_r0_06,extraout_r0_06),uVar26,2);
            UnityEngine.Vector2::_ctor
                      (auVar54._0_8_,extraout_var_09._4_4_,extraout_var_09._8_4_,&pSStack_454);
            pUStack_90 = (UIMove *)0xffffffff;
            auVar55._0_8_ =
                 ToMeterScreen((UISliderAvatar *)(auStack_46c + 0x10),auVar54._0_8_,method_01);
            auVar55._8_8_ = extraout_d1;
            auVar56._4_12_ = auVar55._4_12_;
            auVar56._0_4_ = auStack_46c._16_4_;
            auVar57._12_4_ = (undefined4)((ulonglong)extraout_d1 >> 0x20);
            auVar57._0_8_ = auVar56._0_8_;
            auVar57._8_4_ = pUStack_a0[1].m_Rect.m_YMin;
            uVar26 = FloatVectorAdd(unaff_d13,auVar57._8_8_,2);
            unaff_r10 = (uint)bStack_ac;
            uVar26 = FloatVectorAdd(auVar57._0_8_,uVar26,2);
            pUVar19 = (UIMove *)((uint)unaff_r8 | (uint)(5 < pUStack_dc->m_num));
            pUVar22 = (UIMove *)uVar26;
            goto code_r0x0008e78c;
          case (UISliderAvatar *)0x2:
            pUStack_90 = (UIMove *)0xffffffff;
            ToMeterX(pUVar8,auVar29._0_4_,(void *)0x41f00000);
            pUStack_90 = (UIMove *)0xffffffff;
            UVar84 = UIControl::get_Rect((UIControl *)auStack_2cc,pUStack_a0);
            pvStack_124 = (void *)auStack_2cc._0_4_;
            pUStack_120 = (UIMove *)auStack_2cc._4_4_;
            pUStack_11c = (UIMove *)auStack_2cc._8_4_;
            pUStack_118 = (UIMove *)auStack_2cc._12_4_;
            pUStack_90 = (UIMove *)0xffffffff;
            UnityEngine.Rect::get_x(UVar84,&pvStack_124);
            pUVar5 = pUStack_a0;
            auVar46._0_4_ = pUStack_dc->m_IconWidth;
            auVar46._4_12_ = extraout_var_03;
            uVar26 = FloatVectorMult(auVar46._0_8_,0x3f0000003f000000,2,0x20);
            uVar26 = FloatVectorAdd(CONCAT44(extraout_r0_01,extraout_r0_01),uVar26,2);
            if ((float)uVar26 <= fStack_d8) {
              pUStack_90 = (UIMove *)0xffffffff;
              UVar84 = UIControl::get_Rect((UIControl *)auStack_30c,pUStack_a0);
              pvStack_154 = (void *)auStack_30c._0_4_;
              pUStack_150 = (UIMove *)auStack_30c._4_4_;
              pUStack_14c = (UIMove *)auStack_30c._8_4_;
              pUStack_148 = (UIMove *)auStack_30c._12_4_;
              pUStack_90 = (UIMove *)0xffffffff;
              UnityEngine.Rect::get_x(UVar84,&pvStack_154);
              pUVar5 = pUStack_a0;
              unaff_r6 = (UIMove *)(auStack_1c0 + 0x1c);
              auVar58._0_4_ = pUStack_dc->m_IconWidth;
              auVar58._4_12_ = extraout_var_10;
              uVar26 = FloatVectorMult(auVar58._0_8_,0x3f0000003f000000,2,0x20);
              unaff_r8 = (undefined4 *)(uint)bStack_ac;
              uVar26 = FloatVectorAdd(CONCAT44(extraout_r0_07,extraout_r0_07),uVar26,2);
              fVar99 = fVar25;
              if ((float)uVar26 < fStack_d8) {
                pUStack_90 = (UIMove *)0xffffffff;
                unaff_r8 = (undefined4 *)0x0;
                UVar84 = UIControl::get_Rect((UIControl *)(auStack_32c + 0x10),pUStack_a0);
                pvStack_164 = (void *)auStack_32c._16_4_;
                pUStack_160 = pUStack_318;
                pUStack_15c = pUStack_314;
                pUStack_158 = pUStack_310;
                pUStack_90 = (UIMove *)0xffffffff;
                UnityEngine.Rect::get_x(UVar84,&pvStack_164);
                unaff_r6 = (UIMove *)auStack_32c;
                pUStack_90 = (UIMove *)0xffffffff;
                UVar84 = UIControl::get_Rect((UIControl *)unaff_r6,pUVar5);
                FloatVectorAdd(CONCAT44(extraout_r0_08,extraout_r0_08),0x41f0000041f00000,2);
                pvStack_174 = (void *)auStack_32c._0_4_;
                pUStack_170 = (UIMove *)auStack_32c._4_4_;
                pUStack_16c = (UIMove *)auStack_32c._8_4_;
                pUStack_168 = (UIMove *)auStack_32c._12_4_;
                pUStack_90 = (UIMove *)0xffffffff;
                UnityEngine.Rect::get_y(UVar84,&pvStack_174);
                fStack_338 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
                fStack_334 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
                pUStack_330 = *(UIMove **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
                auVar59._0_4_ = (UIMove *)pUStack_dc->m_IconHeight;
                auVar59._4_12_ = extraout_var_11;
                pvStack_33c = (void *)0x0;
                pUStack_90 = (UIMove *)0xffffffff;
                pUStack_5bc = (UIMove *)0x0;
                __this_04._0_8_ = auVar59._0_8_;
                __this_04._8_8_ = extraout_var_11._4_8_;
                pUStack_5c0 = auVar59._0_4_;
                UnityEngine.Rect::_ctor(__this_04,left_03,top_03,width_03,height_03,&pvStack_33c);
                pUStack_90 = (UIMove *)0xffffffff;
                pUStack_5c0 = pUStack_330;
                pUStack_5bc = (UIMove *)0x0;
                UIControl::set_Rect(pUVar5,__this_04,pvStack_33c);
                fVar99 = 1.0;
              }
            }
            else {
              pUStack_90 = (UIMove *)0xffffffff;
              unaff_r8 = (undefined4 *)0x0;
              UVar84 = UIControl::get_Rect((UIControl *)(auStack_2ec + 0x10),pUStack_a0);
              pvStack_134 = (void *)auStack_2ec._16_4_;
              pUStack_130 = pUStack_2d8;
              pUStack_12c = pUStack_2d4;
              pUStack_128 = pUStack_2d0;
              pUStack_90 = (UIMove *)0xffffffff;
              UnityEngine.Rect::get_x(UVar84,&pvStack_134);
              pUStack_90 = (UIMove *)0xffffffff;
              UVar84 = UIControl::get_Rect((UIControl *)auStack_2ec,pUVar5);
              FloatVectorAdd(CONCAT44(extraout_r0_02,extraout_r0_02),0xc1f00000c1f00000,2);
              pvStack_144 = (void *)auStack_2ec._0_4_;
              pUStack_140 = (UIMove *)auStack_2ec._4_4_;
              pUStack_13c = (UIMove *)auStack_2ec._8_4_;
              pUStack_138 = (UIMove *)auStack_2ec._12_4_;
              pUStack_90 = (UIMove *)0xffffffff;
              UnityEngine.Rect::get_y(UVar84,&pvStack_144);
              auStack_30c._20_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
              auStack_30c._24_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
              auStack_30c._28_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
              auVar47._0_4_ = (UIMove *)pUStack_dc->m_IconHeight;
              auVar47._4_12_ = extraout_var_04;
              auStack_30c._16_4_ = (void *)0x0;
              pUStack_90 = (UIMove *)0xffffffff;
              pUStack_5bc = (UIMove *)0x0;
              __this_01._0_8_ = auVar47._0_8_;
              __this_01._8_8_ = extraout_var_04._4_8_;
              pUStack_5c0 = auVar47._0_4_;
              UnityEngine.Rect::_ctor
                        (__this_01,left_00,top_00,width_00,height_00,auStack_30c + 0x10);
              pUStack_90 = (UIMove *)0xffffffff;
              pUStack_5c0 = (UIMove *)auStack_30c._28_4_;
              pUStack_5bc = (UIMove *)0x0;
              UIControl::set_Rect(pUVar5,__this_01,(void *)auStack_30c._16_4_);
              unaff_r6 = (UIMove *)(auStack_1c0 + 0x1c);
              fVar99 = 1.0;
            }
            pUStack_90 = (UIMove *)0xffffffff;
            UVar84 = UIControl::get_Rect((UIControl *)(auStack_35c + 0x10),pUStack_a0);
            pUStack_184 = (UIScroller *)auStack_35c._16_4_;
            pUStack_180 = pUStack_348;
            pUStack_17c = pUStack_344;
            pUStack_178 = pUStack_340;
            pUStack_90 = (UIMove *)0xffffffff;
            UnityEngine.Rect::get_x(UVar84,&pUStack_184);
            pUVar5 = pUStack_a0;
            auVar60._0_8_ = extraout_var_12._0_8_ << 0x20;
            auVar60._8_8_ = 0x41f0000041f00000;
            auVar61._4_12_ = auVar60._4_12_;
            auVar61._0_4_ = pUStack_dc->m_IconWidth;
            uVar101 = FloatVectorMult(auVar61._0_8_,0x3f0000003f000000,2,0x20);
            auVar62._4_12_ = auVar61._4_12_;
            auVar62._0_4_ = fStack_d8;
            uVar26 = FloatVectorAdd(CONCAT44(extraout_r0_09,extraout_r0_09),uVar101,2);
            uVar26 = FloatVectorSub(uVar26,auVar62._0_8_,2,0x20);
            uVar26 = FloatVectorAbsolute(uVar26,4);
            if ((float)uVar26 <= 30.0) {
              pUStack_90 = (UIMove *)0xffffffff;
              UVar84 = UIControl::get_Rect((UIControl *)auStack_35c,pUStack_a0);
              pvStack_194 = (void *)auStack_35c._0_4_;
              pUStack_190 = (UIMove *)auStack_35c._4_4_;
              pUStack_18c = (UIMove *)auStack_35c._8_4_;
              pUStack_188 = (UIMove *)auStack_35c._12_4_;
              pUStack_90 = (UIMove *)0xffffffff;
              UnityEngine.Rect::get_y(UVar84,&pvStack_194);
              auStack_37c._20_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
              auStack_37c._24_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
              auStack_37c._28_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
              unaff_r6 = (UIMove *)0x0;
              auVar63._0_4_ = (UIMove *)pUStack_dc->m_IconHeight;
              auVar63._4_12_ = extraout_var_13;
              auStack_37c._16_4_ = (void *)0x0;
              auVar64._12_4_ = extraout_var_13._8_4_;
              auVar64._0_8_ = auVar63._0_8_;
              auVar64._8_4_ = fStack_d8;
              pUStack_90 = (UIMove *)0xffffffff;
              __this_05._8_8_ = FloatVectorSub(auVar64._8_8_,uVar101,2,0x20);
              pUStack_5bc = (UIMove *)0x0;
              __this_05.m_XMin = (float)auVar63._0_4_;
              __this_05.m_YMin = (float)extraout_var_13._0_4_;
              pUStack_5c0 = auVar63._0_4_;
              UnityEngine.Rect::_ctor
                        (__this_05,left_04,top_04,width_04,height_04,auStack_37c + 0x10);
              pUStack_90 = (UIMove *)0xffffffff;
              pUStack_5c0 = (UIMove *)auStack_37c._28_4_;
              pUStack_5bc = (UIMove *)0x0;
              UIControl::set_Rect(pUVar5,__this_05,(void *)auStack_37c._16_4_);
              if (pUStack_a0[1].m_Clip == false) {
                pUStack_a0[1].m_Clip = true;
                pUStack_dc->m_num = pUStack_dc->m_num + 1;
              }
            }
            pUStack_90 = (UIMove *)0xffffffff;
            UVar84 = UIControl::get_Rect((UIControl *)auStack_37c,pUStack_a0);
            auStack_1c0._28_4_ = auStack_37c._0_4_;
            pUStack_1a0 = (UIMove *)auStack_37c._4_4_;
            pUStack_19c = (UIMove *)auStack_37c._8_4_;
            pUStack_198 = (UIMove *)auStack_37c._12_4_;
            pUStack_90 = (UIMove *)0xffffffff;
            UnityEngine.Rect::get_x(UVar84,auStack_1c0 + 0x1c);
            auVar65._0_4_ = pUStack_dc->m_IconWidth;
            auVar65._4_12_ = extraout_var_14;
            fStack_380 = 0.0;
            uVar26 = FloatVectorMult(auVar65._0_8_,0x3f0000003f000000,2,0x20);
            pvStack_384 = (void *)0x0;
            pUStack_90 = (UIMove *)0xffffffff;
            auVar66._8_8_ = extraout_var_14._4_8_;
            auVar66._0_8_ =
                 (UnityEngine_Vector2)
                 FloatVectorAdd(CONCAT44(extraout_r0_10,extraout_r0_10),uVar26,2);
            UnityEngine.Vector2::_ctor
                      (auVar66._0_8_,extraout_var_14._4_4_,extraout_var_14._8_4_,&pvStack_384);
            pUStack_90 = (UIMove *)0xffffffff;
            auVar67._0_8_ =
                 ToMeterScreen((UISliderAvatar *)(auStack_39c + 0x10),auVar66._0_8_,method_02);
            auVar67._8_8_ = extraout_d1_00;
            auVar68._4_12_ = auVar67._4_12_;
            auVar68._0_4_ = auStack_39c._16_4_;
            auVar69._12_4_ = (undefined4)((ulonglong)extraout_d1_00 >> 0x20);
            auVar69._0_8_ = auVar68._0_8_;
            auVar69._8_4_ = pUStack_a0[1].m_Rect.m_YMin;
            uVar26 = FloatVectorAdd(unaff_d13,auVar69._8_8_,2);
            pUVar19 = (UIMove *)(uint)bStack_b0;
            uVar26 = FloatVectorAdd(auVar69._0_8_,uVar26,2);
            unaff_r10 = (uint)unaff_r8 | (uint)(5 < pUStack_dc->m_num);
            pUVar22 = (UIMove *)uVar26;
code_r0x0008e78c:
            fVar25 = fVar99;
            break;
          case (UISliderAvatar *)0x3:
            pUVar22 = (UIMove *)0xffffffff;
            pUStack_90 = (UIMove *)0xffffffff;
            pUVar10 = UI3DFrame::GetModel(pUStack_9c,(void *)0x0);
            if (pUVar10 == (UnityEngine_GameObject *)0x0) goto LAB_0008f07a;
            pUStack_90 = (UIMove *)0xffffffff;
            UnityEngine.GameObject::SetActiveRecursively(pUVar10,false,(void *)0x0);
            goto LAB_0008f02c;
          }
          uVar23 = 0xffffffff;
          pUStack_90 = (UIMove *)0xffffffff;
          pUStack_4a4 = pUVar19;
          pUStack_4a0 = unaff_r11;
          UVar84 = UIControl::get_Rect((UIControl *)auStack_46c,pUStack_a0);
          if (pUStack_98 == (UIImage *)0x0) goto LAB_0008f06e;
          unaff_r11 = (UnityEngine_GUILayoutEntry *)0x0;
          pUStack_90 = (UIMove *)0xffffffff;
          pUStack_5c0 = (UIMove *)auStack_46c._12_4_;
          pUStack_5bc = (UIMove *)0x0;
          UIImage::set_Rect(pUStack_98,UVar84,(void *)auStack_46c._0_4_);
          fStack_470 = 0.0;
          pvStack_474 = (void *)0x0;
          auVar70._4_12_ = UVar84._4_12_;
          auVar70._0_4_ = fStack_d8;
          pUStack_90 = (UIMove *)0xffffffff;
          UnityEngine.Vector2::_ctor(auVar70._0_8_,UVar84.m_Width,UVar84.m_Height,&pvStack_474);
          pUStack_90 = (UIMove *)0xffffffff;
          ToMeterScreen((UISliderAvatar *)(auStack_488 + 0xc),auVar70._0_8_,method_03);
          uVar26 = CONCAT44(fVar25,fStack_478);
          pUStack_90 = (UIMove *)0xffffffff;
          auVar71._0_12_ = UI3DFrame::get_CenterOffset((UI3DFrame *)auStack_488,pUStack_9c);
          auVar71._12_4_ = extraout_s3_01;
          auVar72._4_12_ = auVar71._4_12_;
          auVar72._0_4_ = auStack_488._4_4_;
          uVar101 = FloatVectorAdd(unaff_d9,uVar26,2);
          auVar73._0_8_ = auVar72._0_8_;
          auVar73._8_4_ = 0xbf99999a;
          auVar73._12_4_ = extraout_s3_01;
          uVar26 = FloatVectorSub(0x3f8000003f800000,unaff_d8,2,0x20);
          uVar103 = FloatVectorMult(auVar73._0_8_,auVar73._8_8_,2,0x20);
          auVar74._4_12_ = auVar73._4_12_;
          auVar74._0_4_ = pUStack_a0[1].m_Rect.m_Width;
          uStack_490 = 0;
          uVar101 = FloatVectorAdd(uVar101,uVar103,2);
          pvStack_494 = (void *)0x0;
          uStack_48c = 0;
          pUStack_90 = (UIMove *)0xffffffff;
          clip_rect._8_8_ = FloatVectorAdd(uVar26,0x40a0000040a00000,2);
          pUStack_5c0 = (UIMove *)0x0;
          clip_rect._0_8_ = FloatVectorAdd(auVar74._0_8_,uVar101,2);
          UnityEngine.Vector3::_ctor
                    (clip_rect._0_12_,(float)((ulonglong)clip_rect._8_8_ >> 0x20),y,z,&pvStack_494);
          pUStack_90 = (UIMove *)0xffffffff;
          pUStack_5c0 = (UIMove *)0x0;
          UI3DFrame::SetPosition(pUStack_9c,clip_rect._0_12_,pvStack_494);
          pUVar8 = pUStack_dc;
          pUStack_5c0 = (UIMove *)(pUStack_dc->m_showRect).m_Height;
          pUStack_90 = (UIMove *)0xffffffff;
          pUStack_5bc = (UIMove *)0x0;
          UIControl::SetClip((UIControl *)pUStack_9c,clip_rect,
                             (void *)(pUStack_dc->m_showRect).m_XMin);
          pUVar22 = (UIMove *)(pUVar8->m_showRect).m_Height;
          pUStack_90 = (UIMove *)0xffffffff;
          pUStack_5bc = (UIMove *)0x0;
          pUStack_5c0 = pUVar22;
          UIControlVisible::SetClip
                    ((UIControlVisible *)pUStack_98,clip_rect,
                     (void *)(pUStack_dc->m_showRect).m_XMin);
          pUVar21 = pUStack_4a0;
          unaff_r6 = pUStack_4a4;
LAB_0008e8d8:
          iVar18 = iStack_a8 + 1;
          pbVar15 = pbStack_c4;
        } while (iVar18 < iStack_d0);
      }
      if (*pbVar15 == 2) {
        if (unaff_r10 != 1) goto LAB_0008f02c;
        pUStack_dc->m_num = 0;
        bVar17 = 3;
      }
      else {
        if (*pbVar15 != 1 || unaff_r6 != (UIMove *)0x1) goto LAB_0008f02c;
        bVar17 = 0;
        pUStack_dc->m_num = 0;
      }
      pUStack_dc->m_state = bVar17;
LAB_0008f02c:
      func_0x00e0bfa4(auStack_94);
      return;
    }
  }
LAB_0008f06e:
  pUStack_90 = (UIMove *)0xffffffff;
  func_0x00e899f0();
LAB_0008f07a:
  pUStack_90 = pUVar22;
  func_0x00e899f0();
  pUStack_90 = (UIMove *)0xffffffff;
  func_0x00e0bfa0();
  pUStack_90 = (UIMove *)0xffffffff;
  uVar100 = func_0x00085808();
  uVar7 = uStack_5b8;
  pUVar3 = pUStack_5bc;
  pUVar19 = pUStack_5c0;
  uVar97 = (undefined4)((ulonglong)uVar100 >> 0x20);
  uStack_5c4 = 0x8f09b;
  ppuStack_608 = &puStack_5c8;
  if (*(char *)((int)uVar100 + 0x54) == '\0') {
    puStack_5e0 = unaff_r8;
    uStack_5dc = unaff_r10;
    pUStack_5d8 = unaff_r11;
    pUStack_5d4 = pUVar22;
    uStack_5d0 = uVar23;
    pUStack_5cc = unaff_r6;
    puStack_5c8 = puVar1;
    if (*(int *)((int)uVar100 + 0x40) == 0) {
      iVar18 = func_0x00e899f0();
      uStack_604 = 0x8f103;
      uStack_60c = uVar97;
      if (*(int *)(iVar18 + 0x3c) != 0) {
        iVar24 = 0;
        do {
          func_0x00e97d5c(&uStack_61c,0x14);
          iVar16 = (*(code *)*puStack_618)(uStack_61c);
          if (*(int *)(iVar18 + 0x3c) == 0) break;
          if (iVar16 <= iVar24) goto LAB_0008f1c4;
          func_0x00e97d5c(&uStack_61c,0x1f);
          iVar16 = (*(code *)*puStack_618)(uStack_61c,iVar24);
          pUVar9 = (UI3DFrame *)0x0;
          if (iVar16 != 0) {
            pUVar9 = *(UI3DFrame **)(iVar16 + 0x40);
          }
          if (iVar16 == 0 || pUVar9 == (UI3DFrame *)0x0) break;
          pUVar10 = UI3DFrame::GetModel(pUVar9,(void *)0x0);
          bVar6 = UnityEngine.Object::op_Inequality
                            ((void *)0x0,(UnityEngine_Object *)pUVar10,(UnityEngine_Object *)0x0,
                             (void *)0x0);
          if (bVar6) {
            if (*(int *)(iVar18 + 0x3c) == 0) break;
            func_0x00e97d5c(&uStack_61c,0x1f);
            iVar16 = (*(code *)*puStack_618)(uStack_61c,iVar24);
            pUVar9 = (UI3DFrame *)0x0;
            if (iVar16 != 0) {
              pUVar9 = *(UI3DFrame **)(iVar16 + 0x40);
            }
            if (((iVar16 == 0 || pUVar9 == (UI3DFrame *)0x0) ||
                (pUVar10 = UI3DFrame::GetModel(pUVar9,(void *)0x0),
                pUVar10 == (UnityEngine_GameObject *)0x0)) ||
               (UnityEngine.GameObject::SetActive(pUVar10,false,(void *)0x0),
               *(int *)(iVar18 + 0x3c) == 0)) break;
            func_0x00e97d5c(&uStack_61c,0x1f);
            iVar16 = (*(code *)*puStack_618)(uStack_61c,iVar24);
            pUVar9 = (UI3DFrame *)0x0;
            if (iVar16 != 0) {
              pUVar9 = *(UI3DFrame **)(iVar16 + 0x40);
            }
            if (iVar16 == 0 || pUVar9 == (UI3DFrame *)0x0) break;
            UI3DFrame::ClearModels(pUVar9,(void *)0x0);
          }
          iVar24 = iVar24 + 1;
        } while (*(int *)(iVar18 + 0x3c) != 0);
      }
      func_0x00e899f0();
LAB_0008f1c4:
      func_0x00e97d5c(&uStack_61c,0x17);
      (*(code *)*puStack_618)(uStack_61c);
      return;
    }
    func_0x00e97d5c(&uStack_5e8,8);
    pUStack_600 = pUVar19;
    pUStack_5fc = pUVar3;
    uStack_5f8 = uVar7;
    uStack_5f4 = uStack_5b4;
    uStack_5f0 = uStack_5b0;
    puStack_5ec = puStack_5e4;
    (*(code *)*puStack_5e4)(uStack_5e8,uVar97,extraout_r2,extraout_r3);
  }
  return;
}



// bool UISliderAvatar__HandleInput (UISliderAvatar_o* __this, UITouchInner_o touch, const MethodInfo* method);
// RVA 0x8b0a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UISliderAvatar::HandleInput(UISliderAvatar *__this,UITouchInner touch,void *method)

{
  bool bVar1;
  undefined1 uVar2;
  int iVar3;
  int iVar4;
  UI3DFrame *pUVar5;
  UnityEngine_GameObject *pUVar6;
  int iVar7;
  undefined4 uStack_5c;
  undefined4 *puStack_58;
  int iStack_48;
  undefined4 uStack_44;
  float fStack_40;
  float fStack_3c;
  float fStack_38;
  int iStack_34;
  int iStack_30;
  undefined4 *puStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  if (__this->m_state == 0) {
    if (__this->m_scroller == (UIScroller *)0x0) {
      iVar3 = func_0x00e899f0();
      uStack_44 = 0x8f103;
      iStack_48 = (int)register0x00000054 + -8;
      if (*(int *)(iVar3 + 0x3c) != 0) {
        iVar7 = 0;
        do {
          func_0x00e97d5c(&uStack_5c,0x14);
          iVar4 = (*(code *)*puStack_58)(uStack_5c);
          if (*(int *)(iVar3 + 0x3c) == 0) break;
          if (iVar4 <= iVar7) goto LAB_0008f1c4;
          func_0x00e97d5c(&uStack_5c,0x1f);
          iVar4 = (*(code *)*puStack_58)(uStack_5c,iVar7);
          pUVar5 = (UI3DFrame *)0x0;
          if (iVar4 != 0) {
            pUVar5 = *(UI3DFrame **)(iVar4 + 0x40);
          }
          if (iVar4 == 0 || pUVar5 == (UI3DFrame *)0x0) break;
          pUVar6 = UI3DFrame::GetModel(pUVar5,(void *)0x0);
          bVar1 = UnityEngine.Object::op_Inequality
                            ((void *)0x0,(UnityEngine_Object *)pUVar6,(UnityEngine_Object *)0x0,
                             (void *)0x0);
          if (bVar1) {
            if (*(int *)(iVar3 + 0x3c) == 0) break;
            func_0x00e97d5c(&uStack_5c,0x1f);
            iVar4 = (*(code *)*puStack_58)(uStack_5c,iVar7);
            pUVar5 = (UI3DFrame *)0x0;
            if (iVar4 != 0) {
              pUVar5 = *(UI3DFrame **)(iVar4 + 0x40);
            }
            if (((iVar4 == 0 || pUVar5 == (UI3DFrame *)0x0) ||
                (pUVar6 = UI3DFrame::GetModel(pUVar5,(void *)0x0),
                pUVar6 == (UnityEngine_GameObject *)0x0)) ||
               (UnityEngine.GameObject::SetActive(pUVar6,false,(void *)0x0),
               *(int *)(iVar3 + 0x3c) == 0)) break;
            func_0x00e97d5c(&uStack_5c,0x1f);
            iVar4 = (*(code *)*puStack_58)(uStack_5c,iVar7);
            pUVar5 = (UI3DFrame *)0x0;
            if (iVar4 != 0) {
              pUVar5 = *(UI3DFrame **)(iVar4 + 0x40);
            }
            if (iVar4 == 0 || pUVar5 == (UI3DFrame *)0x0) break;
            UI3DFrame::ClearModels(pUVar5,(void *)0x0);
          }
          iVar7 = iVar7 + 1;
        } while (*(int *)(iVar3 + 0x3c) != 0);
      }
      func_0x00e899f0();
LAB_0008f1c4:
      func_0x00e97d5c(&uStack_5c,0x17);
      uVar2 = (*(code *)*puStack_58)(uStack_5c);
      return (bool)uVar2;
    }
    func_0x00e97d5c(&uStack_28,8);
    iStack_34 = touch.tapCount;
    iStack_30 = touch.phase;
    puStack_2c = uStack_24;
    fStack_40 = touch.deltaPosition.x;
    fStack_3c = touch.deltaPosition.y;
    fStack_38 = touch.deltaTime;
    (*(code *)*uStack_24)(uStack_28);
  }
  return false;
}



// void UISliderAvatar__Clear (UISliderAvatar_o* __this, const MethodInfo* method);
// RVA 0x8b104

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderAvatar::Clear(UISliderAvatar *__this,void *method)

{
  bool bVar1;
  int iVar2;
  UI3DFrame *pUVar3;
  UnityEngine_GameObject *pUVar4;
  int iVar5;
  undefined4 uStack_1c;
  undefined4 *puStack_18;
  
  if (__this->m_avatar3D != (void *)0x0) {
    iVar5 = 0;
    do {
      func_0x00e97d5c(&uStack_1c,0x14);
      iVar2 = (*(code *)*puStack_18)(uStack_1c);
      if (__this->m_avatar3D == (void *)0x0) break;
      if (iVar2 <= iVar5) goto LAB_0008f1c4;
      func_0x00e97d5c(&uStack_1c,0x1f);
      iVar2 = (*(code *)*puStack_18)(uStack_1c,iVar5);
      pUVar3 = (UI3DFrame *)0x0;
      if (iVar2 != 0) {
        pUVar3 = *(UI3DFrame **)(iVar2 + 0x40);
      }
      if (iVar2 == 0 || pUVar3 == (UI3DFrame *)0x0) break;
      pUVar4 = UI3DFrame::GetModel(pUVar3,(void *)0x0);
      bVar1 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)pUVar4,(UnityEngine_Object *)0x0,
                         (void *)0x0);
      if (bVar1) {
        if (__this->m_avatar3D == (void *)0x0) break;
        func_0x00e97d5c(&uStack_1c,0x1f);
        iVar2 = (*(code *)*puStack_18)(uStack_1c,iVar5);
        pUVar3 = (UI3DFrame *)0x0;
        if (iVar2 != 0) {
          pUVar3 = *(UI3DFrame **)(iVar2 + 0x40);
        }
        if (((iVar2 == 0 || pUVar3 == (UI3DFrame *)0x0) ||
            (pUVar4 = UI3DFrame::GetModel(pUVar3,(void *)0x0),
            pUVar4 == (UnityEngine_GameObject *)0x0)) ||
           (UnityEngine.GameObject::SetActive(pUVar4,false,(void *)0x0),
           __this->m_avatar3D == (void *)0x0)) break;
        func_0x00e97d5c(&uStack_1c,0x1f);
        iVar2 = (*(code *)*puStack_18)(uStack_1c,iVar5);
        pUVar3 = (UI3DFrame *)0x0;
        if (iVar2 != 0) {
          pUVar3 = *(UI3DFrame **)(iVar2 + 0x40);
        }
        if (iVar2 == 0 || pUVar3 == (UI3DFrame *)0x0) break;
        UI3DFrame::ClearModels(pUVar3,(void *)0x0);
      }
      iVar5 = iVar5 + 1;
    } while (__this->m_avatar3D != (void *)0x0);
  }
  func_0x00e899f0();
LAB_0008f1c4:
  func_0x00e97d5c(&uStack_1c,0x17);
  (*(code *)*puStack_18)(uStack_1c);
  return;
}



// void UISliderAvatar__ClearWithoutDestroyObj (UISliderAvatar_o* __this, const MethodInfo* method);
// RVA 0x8b1d8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderAvatar::ClearWithoutDestroyObj(UISliderAvatar *__this,void *method)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  UIControl *pUVar4;
  void *__this_00;
  undefined1 extraout_r1;
  undefined1 extraout_r2;
  int extraout_r2_00;
  undefined1 extraout_r3;
  undefined4 extraout_r3_00;
  int iVar5;
  code *pcVar6;
  undefined4 uVar7;
  undefined8 uVar8;
  undefined1 in_stack_ffffffb8;
  undefined1 in_stack_ffffffbc;
  undefined4 uStack_40;
  undefined4 *puStack_3c;
  undefined4 uStack_10;
  undefined4 *puStack_c;
  
  if (__this->m_avatar3D != (void *)0x0) {
    func_0x00e97d5c(&uStack_10,0x17);
    (*(code *)*puStack_c)(uStack_10);
    return;
  }
  uVar8 = func_0x00e899f0();
  pUVar4 = (UIControl *)((ulonglong)uVar8 >> 0x20);
  iVar1 = (int)uVar8;
  if (cRam0141c6ec == '\0') {
    uVar2 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar2;
    cRam0141c6ec = '\x01';
  }
  if (pUVar4 == *(UIControl **)(iVar1 + 0x40)) {
    if (extraout_r2_00 != 3) {
      return;
    }
    if (*(int *)(iVar1 + 0x3c) != 0) {
      func_0x00e97d5c(&uStack_40,0x14);
      uVar2 = (*(code *)*puStack_3c)(uStack_40);
      iVar3 = *(int *)(iVar1 + 0x3c);
      if (iVar3 != 0) {
        uVar8 = FixedToFP(CONCAT44(uVar2,uVar2),0,0,0,0x20);
        iVar5 = *(int *)(iVar1 + 8);
        uVar2 = func_0x00e0bf50(extraout_r3_00,(int)uVar8);
        func_0x00e97d5c(&uStack_40,0x1f,iVar3);
        uVar8 = FPToFixed(CONCAT44(uVar2,uVar2),0,0,3,0x20);
        pUVar4 = (UIControl *)(*(code *)*puStack_3c)(uStack_40,(int)uVar8);
        if ((pUVar4 != (UIControl *)0x0) &&
           (iVar3 = UIControl::get_Id(pUVar4,(void *)0x0), iVar5 != 0)) {
          func_0x00e97d9c(&uStack_40,1,*(undefined4 *)PTR_DAT_0127d394,iVar5);
          uVar8 = FixedToFP(CONCAT44(iVar3,iVar3),0,0,0,0x20);
          uVar2 = 2;
          pcVar6 = (code *)*puStack_3c;
          uVar7 = (undefined4)uVar8;
          goto LAB_0008f33a;
        }
      }
    }
  }
  else if (pUVar4 != (UIControl *)0x0) {
    iVar5 = *(int *)(iVar1 + 8);
    iVar3 = UIControl::get_Id(pUVar4,(void *)0x0);
    if (iVar5 != 0) {
      func_0x00e97d9c(&uStack_40,1,*(undefined4 *)PTR_DAT_0127d394,iVar5);
      uVar8 = FixedToFP(CONCAT44(iVar3,iVar3),0,0,0,0x20);
      uVar2 = 1;
      pcVar6 = (code *)*puStack_3c;
      uVar7 = (undefined4)uVar8;
LAB_0008f33a:
      (*pcVar6)(uVar7,uStack_40,iVar1,uVar2,uVar7,uStack_10,puStack_3c);
      return;
    }
  }
  __this_00 = (void *)func_0x00e899f0();
  System.Object::_ctor(__this_00,(void *)0x0);
  *(undefined1 *)((int)__this_00 + 8) = extraout_r1;
  *(undefined1 *)((int)__this_00 + 9) = extraout_r2;
  *(undefined1 *)((int)__this_00 + 10) = extraout_r3;
  *(undefined1 *)((int)__this_00 + 0xb) = in_stack_ffffffb8;
  *(undefined1 *)((int)__this_00 + 0xc) = in_stack_ffffffbc;
  *(undefined1 *)((int)__this_00 + 0xd) = (undefined1)uStack_40;
  return;
}



// void UISliderAvatar__HandleEvent (UISliderAvatar_o* __this, UIControl_o* control, int32_t command, float wparam, float lparam, const MethodInfo* method);
// RVA 0x8b1fc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderAvatar::HandleEvent
               (UISliderAvatar *__this,UIControl *control,int command,float wparam,float lparam,
               void *method)

{
  undefined4 uVar1;
  int iVar2;
  UIControl *__this_00;
  undefined1 extraout_r1;
  undefined1 extraout_r2;
  undefined1 extraout_r3;
  void *pvVar3;
  code *pcVar4;
  void *pvVar5;
  undefined4 uVar6;
  undefined8 uVar7;
  undefined4 in_stack_00000000;
  undefined1 in_stack_ffffffc8;
  undefined1 in_stack_ffffffcc;
  undefined4 uStack_30;
  undefined4 *puStack_2c;
  
  if (cRam0141c6ec == '\0') {
    uVar1 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar1;
    cRam0141c6ec = '\x01';
  }
  if ((UIScroller *)control == __this->m_scroller) {
    if (command != 3) {
      return;
    }
    if (__this->m_avatar3D != (void *)0x0) {
      func_0x00e97d5c(&uStack_30,0x14);
      uVar1 = (*(code *)*puStack_2c)(uStack_30);
      pvVar3 = __this->m_avatar3D;
      if (pvVar3 != (void *)0x0) {
        uVar7 = FixedToFP(CONCAT44(uVar1,uVar1),0,0,0,0x20);
        pvVar5 = __this->m_Parent;
        uVar1 = func_0x00e0bf50(method,(int)uVar7);
        func_0x00e97d5c(&uStack_30,0x1f,pvVar3);
        uVar7 = FPToFixed(CONCAT44(uVar1,uVar1),0,0,3,0x20);
        __this_00 = (UIControl *)(*(code *)*puStack_2c)(uStack_30,(int)uVar7);
        if ((__this_00 != (UIControl *)0x0) &&
           (iVar2 = UIControl::get_Id(__this_00,(void *)0x0), pvVar5 != (void *)0x0)) {
          func_0x00e97d9c(&uStack_30,1,*(undefined4 *)PTR_DAT_0127d394,pvVar5);
          uVar7 = FixedToFP(CONCAT44(iVar2,iVar2),0,0,0,0x20);
          uVar1 = 2;
          pcVar4 = (code *)*puStack_2c;
          uVar6 = (undefined4)uVar7;
          goto LAB_0008f33a;
        }
      }
    }
  }
  else if (control != (UIControl *)0x0) {
    pvVar3 = __this->m_Parent;
    iVar2 = UIControl::get_Id(control,(void *)0x0);
    if (pvVar3 != (void *)0x0) {
      func_0x00e97d9c(&uStack_30,1,*(undefined4 *)PTR_DAT_0127d394,pvVar3);
      uVar7 = FixedToFP(CONCAT44(iVar2,iVar2),0,0,0,0x20);
      uVar1 = 1;
      pcVar4 = (code *)*puStack_2c;
      uVar6 = (undefined4)uVar7;
LAB_0008f33a:
      (*pcVar4)(uVar6,uStack_30,__this,uVar1,uVar6,in_stack_00000000,puStack_2c);
      return;
    }
  }
  pvVar3 = (void *)func_0x00e899f0();
  System.Object::_ctor(pvVar3,(void *)0x0);
  *(undefined1 *)((int)pvVar3 + 8) = extraout_r1;
  *(undefined1 *)((int)pvVar3 + 9) = extraout_r2;
  *(undefined1 *)((int)pvVar3 + 10) = extraout_r3;
  *(undefined1 *)((int)pvVar3 + 0xb) = in_stack_ffffffc8;
  *(undefined1 *)((int)pvVar3 + 0xc) = in_stack_ffffffcc;
  *(undefined1 *)((int)pvVar3 + 0xd) = (undefined1)uStack_30;
  return;
}



