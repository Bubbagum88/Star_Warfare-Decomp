// UIControl - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void UIControl__set_Id (UIControl_o* __this, int32_t value, const MethodInfo* method);
// RVA 0xea724

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIControl::set_Id(UIControl *__this,int value,void *method)

{
  __this->m_Id = value;
  return;
}



// void UIControl__set_Enable (UIControl_o* __this, bool value, const MethodInfo* method);
// RVA 0xea728

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIControl::set_Enable(UIControl *__this,bool value,void *method)

{
  __this->m_Enable = value;
  return;
}



// void UIControl__set_Visible (UIControl_o* __this, bool value, const MethodInfo* method);
// RVA 0xea730

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIControl::set_Visible(UIControl *__this,bool value,void *method)

{
  __this->m_Visible = value;
  return;
}



// int32_t UIControl__get_Id (UIControl_o* __this, const MethodInfo* method);
// RVA 0xea874

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int UIControl::get_Id(UIControl *__this,void *method)

{
  return __this->m_Id;
}



// UnityEngine_Rect_o UIControl__get_Rect (UIControl_o* __this, const MethodInfo* method);
// RVA 0xec1fc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Rect UIControl::get_Rect(UIControl *__this,void *method)

{
  UnityEngine_Rect in_q0;
  undefined8 uVar1;
  undefined8 uVar2;
  
  uVar1 = *(undefined8 *)((int)method + 0x10);
  uVar2 = *(undefined8 *)((int)method + 0x18);
  __this->klass = (void *)(int)uVar1;
  __this->monitor = (void *)(int)((ulonglong)uVar1 >> 0x20);
  __this->m_Parent = (void *)(int)uVar2;
  __this->m_Id = (int)((ulonglong)uVar2 >> 0x20);
  return in_q0;
}



// void UIControl___ctor (UIControl_o* __this, const MethodInfo* method);
// RVA 0xf5a8c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIControl::_ctor(UIControl *__this,void *method)

{
  UnityEngine_Rect in_q0;
  float left;
  float top;
  float width;
  float height;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  
  System.Object::_ctor(__this,(void *)0x0);
  fStack_20 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  fStack_1c = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  fStack_18 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  __this->m_Parent = (void *)0x0;
  __this->m_Id = 0;
  fStack_24 = 0.0;
  UnityEngine.Rect::_ctor(in_q0,left,top,width,height,&fStack_24);
  (__this->m_Rect).m_XMin = fStack_24;
  (__this->m_Rect).m_YMin = fStack_20;
  (__this->m_Rect).m_Width = fStack_1c;
  (__this->m_Rect).m_Height = fStack_18;
  __this->m_Visible = true;
  __this->m_Enable = true;
  return;
}



// void UIControl__SetParent (UIControl_o* __this, UIContainer_o* parent, const MethodInfo* method);
// RVA 0xf5cec

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIControl::SetParent(UIControl *__this,void *parent,void *method)

{
  __this->m_Parent = parent;
  return;
}



// void UIControl__set_Rect (UIControl_o* __this, UnityEngine_Rect_o value, const MethodInfo* method);
// RVA 0xf7e84

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIControl::set_Rect(UIControl *__this,UnityEngine_Rect value,void *method)

{
  float in_r2;
  float in_r3;
  float in_stack_00000000;
  
  (__this->m_Rect).m_XMin = (float)method;
  (__this->m_Rect).m_YMin = in_r2;
  (__this->m_Rect).m_Width = in_r3;
  (__this->m_Rect).m_Height = in_stack_00000000;
  return;
}



// bool UIControl__get_Visible (UIControl_o* __this, const MethodInfo* method);
// RVA 0xf7e94

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UIControl::get_Visible(UIControl *__this,void *method)

{
  return __this->m_Visible;
}



// bool UIControl__get_Enable (UIControl_o* __this, const MethodInfo* method);
// RVA 0xf7e9c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UIControl::get_Enable(UIControl *__this,void *method)

{
  return __this->m_Enable;
}



// void UIControl__SetClip (UIControl_o* __this, UnityEngine_Rect_o clip_rect, const MethodInfo* method);
// RVA 0xf7ea4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIControl::SetClip(UIControl *__this,UnityEngine_Rect clip_rect,void *method)

{
  float in_r2;
  float in_r3;
  float in_stack_00000000;
  
  __this->m_Clip = true;
  (__this->m_ClipRect).m_XMin = (float)method;
  (__this->m_ClipRect).m_YMin = in_r2;
  (__this->m_ClipRect).m_Width = in_r3;
  (__this->m_ClipRect).m_Height = in_stack_00000000;
  return;
}



// void UIControl__ClearClip (UIControl_o* __this, const MethodInfo* method);
// RVA 0xf7ebc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIControl::ClearClip(UIControl *__this,void *method)

{
  __this->m_Clip = false;
  return;
}



// bool UIControl__PtInRect (UIControl_o* __this, UnityEngine_Vector2_o pt, const MethodInfo* method);
// RVA 0xf7ec4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UIControl::PtInRect(UIControl *__this,UnityEngine_Vector2 pt,void *method)

{
  UnityEngine_Rect __this_00;
  UnityEngine_Rect __this_01;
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
  UnityEngine_Rect __this_14;
  UnityEngine_Rect __this_15;
  UnityEngine_Rect __this_16;
  UnityEngine_Rect __this_17;
  UnityEngine_Rect __this_18;
  undefined *puVar1;
  undefined4 uVar2;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  int iVar3;
  undefined4 extraout_r0_02;
  undefined4 extraout_r0_03;
  undefined4 extraout_r0_04;
  undefined4 extraout_r0_05;
  undefined4 extraout_r0_06;
  undefined4 extraout_r0_07;
  undefined4 extraout_r0_08;
  float extraout_r0_09;
  float extraout_r0_10;
  float extraout_r0_11;
  float extraout_r0_12;
  float extraout_r0_13;
  float extraout_r0_14;
  float extraout_r0_15;
  float extraout_r0_16;
  float in_r2;
  UnityEngine_Rect *pUVar4;
  bool bVar5;
  float extraout_s0;
  float fVar6;
  float extraout_s0_00;
  undefined4 extraout_s0_01;
  float fVar7;
  float extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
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
  undefined4 in_s2;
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
  undefined4 extraout_s2_15;
  undefined4 extraout_s2_16;
  undefined4 extraout_s2_17;
  float in_s3;
  float extraout_s3;
  float extraout_s3_00;
  float extraout_s3_01;
  float extraout_s3_02;
  float extraout_s3_03;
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
  float extraout_s3_16;
  float extraout_s3_17;
  float width;
  float height;
  undefined4 uVar8;
  undefined8 unaff_d9;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined8 unaff_d10;
  undefined4 uVar11;
  undefined8 unaff_d11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  
  fVar6 = pt.x;
  fVar7 = pt.y;
  if (cRam0141ce08 == '\0') {
    uVar2 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar2;
    cRam0141ce08 = '\x01';
    fVar6 = extraout_s0;
    fVar7 = extraout_s1;
    in_s2 = extraout_s2;
    in_s3 = extraout_s3;
  }
  uStack_6c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_68 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_64 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pUVar4 = &__this->m_Rect;
  uStack_70 = 0;
  __this_00.m_YMin = fVar7;
  __this_00.m_XMin = fVar6;
  __this_00.m_Width = (float)in_s2;
  __this_00.m_Height = in_s3;
  fVar6 = UnityEngine.Rect::get_xMin(__this_00,pUVar4);
  __this_01.m_YMin = (float)extraout_s1_00;
  __this_01.m_XMin = fVar6;
  __this_01.m_Width = (float)extraout_s2_00;
  __this_01.m_Height = extraout_s3_00;
  fVar6 = UnityEngine.Rect::get_xMax(__this_01,pUVar4);
  __this_02.m_YMin = (float)extraout_s1_01;
  __this_02.m_XMin = fVar6;
  __this_02.m_Width = (float)extraout_s2_01;
  __this_02.m_Height = extraout_s3_01;
  fVar6 = UnityEngine.Rect::get_xMin(__this_02,pUVar4);
  puVar1 = PTR_DAT_0127ccd8;
  iVar3 = *(int *)PTR_DAT_0127ccd8;
  uVar2 = extraout_s1_02;
  uVar11 = extraout_s2_02;
  fVar7 = extraout_s3_02;
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar3 = *(int *)puVar1;
    fVar6 = extraout_s0_00;
    uVar2 = extraout_s1_03;
    uVar11 = extraout_s2_03;
    fVar7 = extraout_s3_03;
  }
  uVar13 = FloatVectorSub(CONCAT44(extraout_r0_00,extraout_r0_00),
                          CONCAT44(extraout_r0_01,extraout_r0_01),2,0x20);
  uVar10 = **(undefined4 **)(iVar3 + 0x50);
  uVar9 = (undefined4)((ulonglong)unaff_d9 >> 0x20);
  uVar8 = (*(undefined4 **)(iVar3 + 0x50))[2];
  uVar13 = FloatVectorMult(uVar13,0x3f0000003f000000,2,0x20);
  __this_03.m_YMin = (float)uVar2;
  __this_03.m_XMin = fVar6;
  __this_03.m_Width = (float)uVar11;
  __this_03.m_Height = fVar7;
  fVar6 = UnityEngine.Rect::get_yMin(__this_03,pUVar4);
  __this_04.m_YMin = (float)extraout_s1_04;
  __this_04.m_XMin = fVar6;
  __this_04.m_Width = (float)extraout_s2_04;
  __this_04.m_Height = extraout_s3_04;
  fVar6 = UnityEngine.Rect::get_yMax(__this_04,pUVar4);
  __this_05.m_YMin = (float)extraout_s1_05;
  __this_05.m_XMin = fVar6;
  __this_05.m_Width = (float)extraout_s2_05;
  __this_05.m_Height = extraout_s3_05;
  fVar6 = UnityEngine.Rect::get_yMin(__this_05,pUVar4);
  uVar17 = FloatVectorAdd(CONCAT44(extraout_r0,extraout_r0),uVar13,2);
  uVar18 = FloatVectorMult(CONCAT44(uVar9,uVar8),0x3f0000003f000000,2,0x20);
  uVar13 = FloatVectorSub(CONCAT44(extraout_r0_03,extraout_r0_03),
                          CONCAT44(extraout_r0_04,extraout_r0_04),2,0x20);
  uVar2 = *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 4);
  uVar11 = *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0xc);
  uVar13 = FloatVectorMult(uVar13,0x3f0000003f000000,2,0x20);
  uVar18 = FloatVectorSub(uVar17,uVar18,2,0x20);
  __this_06.m_YMin = (float)extraout_s1_06;
  __this_06.m_XMin = fVar6;
  __this_06.m_Width = (float)extraout_s2_06;
  __this_06.m_Height = extraout_s3_06;
  fVar6 = UnityEngine.Rect::get_xMax(__this_06,pUVar4);
  __this_07.m_YMin = (float)extraout_s1_07;
  __this_07.m_XMin = fVar6;
  __this_07.m_Width = (float)extraout_s2_07;
  __this_07.m_Height = extraout_s3_07;
  UnityEngine.Rect::get_xMin(__this_07,pUVar4);
  uVar14 = FloatVectorSub(CONCAT44(extraout_r0_05,extraout_r0_05),
                          CONCAT44(extraout_r0_06,extraout_r0_06),2,0x20);
  uVar17 = FloatVectorAdd(CONCAT44(extraout_r0_02,extraout_r0_02),uVar13,2);
  uVar12 = FloatVectorMult(CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),uVar11),0x3f0000003f000000,2
                           ,0x20);
  uVar13 = FloatVectorMult(uVar14,CONCAT44(extraout_s1_08,**(undefined4 **)(*(int *)puVar1 + 0x50)),
                           2,0x20);
  __this_08.m_YMin = (float)extraout_s1_08;
  __this_08.m_XMin = (float)**(undefined4 **)(*(int *)puVar1 + 0x50);
  __this_08.m_Width = (float)extraout_s2_08;
  __this_08.m_Height = extraout_s3_08;
  fVar6 = UnityEngine.Rect::get_yMax(__this_08,pUVar4);
  __this_09.m_YMin = (float)extraout_s1_09;
  __this_09.m_XMin = fVar6;
  __this_09.m_Width = (float)extraout_s2_09;
  __this_09.m_Height = extraout_s3_09;
  UnityEngine.Rect::get_yMin(__this_09,pUVar4);
  uVar15 = FloatVectorSub(CONCAT44(extraout_r0_07,extraout_r0_07),
                          CONCAT44(extraout_r0_08,extraout_r0_08),2,0x20);
  uVar18 = FloatVectorMult(CONCAT44((int)((ulonglong)unaff_d10 >> 0x20),uVar10),uVar18,2,0x20);
  uVar14 = FPToFixed(uVar13,0,0,3,0x20);
  uVar13 = FloatVectorMult(uVar15,CONCAT44(extraout_s1_10,
                                           *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 4)),2,
                           0x20);
  iVar3 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
  uVar16 = FixedToFP(CONCAT44(iVar3,iVar3),0,0,0,0x20);
  uVar17 = FloatVectorSub(uVar17,uVar12,2,0x20);
  uVar15 = FPToFixed(uVar18,0,0,3,0x20);
  uVar12 = FPToFixed(uVar13,0,0,3,0x20);
  uVar13 = FloatVectorMult(uVar16,0x3f0000003f000000,2,0x20);
  iVar3 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
  uVar18 = FixedToFP(CONCAT44(iVar3,iVar3),0,0,0,0x20);
  uVar13 = FPToFixed(uVar13,0,0,3,0x20);
  uVar16 = FloatVectorMult(CONCAT44(uVar9,uVar2),uVar17,2,0x20);
  uVar17 = FloatVectorMult(uVar18,0x3f0000003f000000,2,0x20);
  uVar18 = FPToFixed(uVar16,0,0,3,0x20);
  uVar17 = FPToFixed(uVar17,0,0,3,0x20);
  FixedToFP(uVar14,0,0,0,0x20);
  iVar3 = ((int)uVar15 - (int)uVar14 / 2) + (int)uVar13;
  uVar14 = FixedToFP(CONCAT44(iVar3,iVar3),0,0,0,0x20);
  uVar13 = FixedToFP(uVar12,0,0,0,0x20);
  iVar3 = ((int)uVar18 - (int)uVar12 / 2) + (int)uVar17;
  bVar5 = false;
  uVar17 = FixedToFP(CONCAT44(iVar3,iVar3),0,0,0,0x20);
  __this_10.m_Width = (float)(int)uVar14;
  __this_10.m_XMin = (float)(int)uVar13;
  __this_10.m_YMin = (float)(int)((ulonglong)uVar13 >> 0x20);
  __this_10.m_Height = (float)((ulonglong)uVar14 >> 0x20);
  UnityEngine.Rect::_ctor
            (__this_10,(float)uVar17,(float)((ulonglong)uVar17 >> 0x20),width,height,&uStack_70);
  __this_11.m_YMin = (float)extraout_s1_11;
  __this_11.m_XMin = (float)extraout_s0_01;
  __this_11.m_Width = (float)extraout_s2_10;
  __this_11.m_Height = extraout_s3_10;
  UnityEngine.Rect::get_xMin(__this_11,&uStack_70);
  if (extraout_r0_09 <= (float)method) {
    bVar5 = false;
    __this_12.m_YMin = extraout_r0_09;
    __this_12.m_XMin = extraout_r0_09;
    __this_12.m_Width = (float)extraout_s2_11;
    __this_12.m_Height = extraout_s3_11;
    UnityEngine.Rect::get_xMax(__this_12,&uStack_70);
    if ((float)method < extraout_r0_10) {
      bVar5 = false;
      __this_13.m_YMin = extraout_r0_10;
      __this_13.m_XMin = extraout_r0_10;
      __this_13.m_Width = (float)extraout_s2_12;
      __this_13.m_Height = extraout_s3_12;
      UnityEngine.Rect::get_yMin(__this_13,&uStack_70);
      if (extraout_r0_11 <= in_r2) {
        bVar5 = false;
        __this_14.m_YMin = extraout_r0_11;
        __this_14.m_XMin = extraout_r0_11;
        __this_14.m_Width = (float)extraout_s2_13;
        __this_14.m_Height = extraout_s3_13;
        UnityEngine.Rect::get_yMax(__this_14,&uStack_70);
        if (in_r2 < extraout_r0_12) {
          if (__this->m_Clip == false) {
            bVar5 = true;
          }
          else {
            pUVar4 = &__this->m_ClipRect;
            bVar5 = false;
            __this_15.m_YMin = extraout_r0_12;
            __this_15.m_XMin = extraout_r0_12;
            __this_15.m_Width = (float)extraout_s2_14;
            __this_15.m_Height = extraout_s3_14;
            UnityEngine.Rect::get_xMin(__this_15,pUVar4);
            if (extraout_r0_13 <= (float)method) {
              bVar5 = false;
              __this_16.m_YMin = extraout_r0_13;
              __this_16.m_XMin = extraout_r0_13;
              __this_16.m_Width = (float)extraout_s2_15;
              __this_16.m_Height = extraout_s3_15;
              UnityEngine.Rect::get_xMax(__this_16,pUVar4);
              if ((float)method < extraout_r0_14) {
                bVar5 = false;
                __this_17.m_YMin = extraout_r0_14;
                __this_17.m_XMin = extraout_r0_14;
                __this_17.m_Width = (float)extraout_s2_16;
                __this_17.m_Height = extraout_s3_16;
                UnityEngine.Rect::get_yMin(__this_17,pUVar4);
                if (extraout_r0_15 <= in_r2) {
                  __this_18.m_YMin = extraout_r0_15;
                  __this_18.m_XMin = extraout_r0_15;
                  __this_18.m_Width = (float)extraout_s2_17;
                  __this_18.m_Height = extraout_s3_17;
                  UnityEngine.Rect::get_yMax(__this_18,pUVar4);
                  bVar5 = in_r2 < extraout_r0_16;
                }
              }
            }
          }
        }
      }
    }
  }
  return bVar5;
}



// void UIControl__Draw (UIControl_o* __this, const MethodInfo* method);
// RVA 0xf81d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIControl::Draw(UIControl *__this,void *method)

{
  return;
}



// void UIControl__Update (UIControl_o* __this, const MethodInfo* method);
// RVA 0xf81d4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIControl::Update(UIControl *__this,void *method)

{
  return;
}



// void UIControl__Destory (UIControl_o* __this, const MethodInfo* method);
// RVA 0xf81d8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIControl::Destory(UIControl *__this,void *method)

{
  return;
}



// bool UIControl__HandleInput (UIControl_o* __this, UITouchInner_o touch, const MethodInfo* method);
// RVA 0xf81dc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UIControl::HandleInput(UIControl *__this,UITouchInner touch,void *method)

{
  return false;
}



