// UIButtonBase - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIButtonBase__SetHoverSprite (UIButtonBase_o* __this, UnityEngine_Material_o* material, UnityEngine_Rect_o texture_rect, UnityEngine_Vector2_o center_deta, const MethodInfo* method);
// RVA 0xf9d78

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIButtonBase::SetHoverSprite
               (UIButtonBase *__this,UnityEngine_Material *material,UnityEngine_Rect texture_rect,
               UnityEngine_Vector2 center_deta,void *method)

{
  UnityEngine_Vector2 a;
  UnityEngine_Rect __this_00;
  UnityEngine_Rect __this_01;
  UnityEngine_Rect __this_02;
  UnityEngine_Rect __this_03;
  UnityEngine_Rect __this_04;
  UnityEngine_Rect __this_05;
  UnityEngine_Rect clip_rect;
  UnityEngine_Rect clip_rect_00;
  UnityEngine_Vector2 b;
  UnityEngine_Vector2 UVar1;
  undefined4 uVar2;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  undefined4 extraout_r0_02;
  UIControlVisible *__this_06;
  void *method_00;
  float in_r3;
  UISpriteX *pUVar3;
  UnityEngine_Rect *pUVar4;
  undefined4 extraout_s0;
  float fVar5;
  undefined4 extraout_s0_00;
  float extraout_s0_01;
  undefined4 extraout_s0_02;
  undefined4 extraout_s0_03;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  float extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined4 extraout_s1_04;
  undefined4 extraout_s1_05;
  float extraout_s1_06;
  undefined4 extraout_s1_07;
  undefined4 extraout_s1_08;
  undefined4 extraout_s2;
  undefined4 extraout_s2_00;
  float x;
  undefined4 extraout_s2_01;
  undefined4 extraout_s2_02;
  undefined4 extraout_s2_03;
  undefined4 extraout_s2_04;
  float extraout_s2_05;
  undefined4 extraout_s2_06;
  undefined4 extraout_s2_07;
  float extraout_s3;
  float extraout_s3_00;
  float y;
  float extraout_s3_01;
  float extraout_s3_02;
  float extraout_s3_03;
  float extraout_s3_04;
  float extraout_s3_05;
  float extraout_s3_06;
  float extraout_s3_07;
  undefined8 uVar6;
  undefined8 uVar7;
  float in_stack_00000000;
  float in_stack_00000004;
  float in_stack_00000008;
  float in_stack_0000000c;
  float fStack_98;
  float fStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  float fStack_88;
  float fStack_84;
  float fStack_80;
  float fStack_7c;
  float fStack_78;
  float fStack_74;
  float fStack_70;
  float fStack_6c;
  float fStack_68;
  float fStack_64;
  float fStack_60;
  float fStack_5c;
  float fStack_58;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  void *pvStack_40;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  
  fStack_38 = in_stack_00000000;
  fStack_34 = in_stack_00000004;
  pvStack_40 = method;
  fStack_3c = in_r3;
  if (cRam0141ce14 == '\x01') {
    uVar2 = *(undefined4 *)PTR_DAT_0127d8b4;
  }
  else {
    uVar2 = func_0x00e8e7f8(texture_rect.m_XMin,0x14f);
    *(undefined4 *)PTR_DAT_0127d8b4 = uVar2;
    cRam0141ce14 = '\x01';
  }
  fStack_7c = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  fStack_78 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  fStack_74 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  fStack_50 = 0.0;
  fStack_60 = 0.0;
  fStack_70 = 0.0;
  fStack_80 = 0.0;
  fStack_6c = fStack_7c;
  fStack_68 = fStack_78;
  fStack_64 = fStack_74;
  fStack_5c = fStack_7c;
  fStack_58 = fStack_78;
  fStack_54 = fStack_74;
  fStack_4c = fStack_7c;
  fStack_48 = fStack_78;
  fStack_44 = fStack_74;
  uVar7 = func_0x00e919f4(uVar2);
  pUVar3 = (UISpriteX *)uVar7;
  UISpriteX::_ctor(pUVar3,(void *)((ulonglong)uVar7 >> 0x20));
  __this->m_HoverSprite = pUVar3;
  if (pUVar3 != (UISpriteX *)0x0) {
    pUVar3->m_Material = material;
    pUVar3->m_UpdateUV = true;
    (pUVar3->m_TextureRect).m_XMin = (float)pvStack_40;
    (pUVar3->m_TextureRect).m_YMin = fStack_3c;
    (pUVar3->m_TextureRect).m_Width = fStack_38;
    (pUVar3->m_TextureRect).m_Height = fStack_34;
    pUVar3->m_UpdateUV = true;
    pUVar3 = __this->m_HoverSprite;
    __this_00.m_YMin = (float)extraout_s1;
    __this_00.m_XMin = (float)extraout_s0;
    __this_00.m_Width = (float)extraout_s2;
    __this_00.m_Height = extraout_s3;
    fVar5 = UnityEngine.Rect::get_width(__this_00,&pvStack_40);
    __this_01.m_YMin = (float)extraout_s1_00;
    __this_01.m_XMin = fVar5;
    __this_01.m_Width = (float)extraout_s2_00;
    __this_01.m_Height = extraout_s3_00;
    fVar5 = UnityEngine.Rect::get_height(__this_01,&pvStack_40);
    fStack_84 = 0.0;
    fStack_88 = 0.0;
    UVar1.y = extraout_s1_01;
    UVar1.x = fVar5;
    UnityEngine.Vector2::_ctor(UVar1,x,y,&fStack_88);
    if (pUVar3 != (UISpriteX *)0x0) {
      (pUVar3->m_Size).x = fStack_88;
      (pUVar3->m_Size).y = fStack_84;
      pUVar3->m_UpdateVertices = true;
      pUVar4 = &__this->m_Rect;
      if (pUVar3->m_Clip != false) {
        pUVar3->m_UpdateUV = true;
      }
      fStack_50 = pUVar4->m_XMin;
      fStack_4c = (__this->m_Rect).m_YMin;
      fStack_48 = (__this->m_Rect).m_Width;
      fStack_44 = (__this->m_Rect).m_Height;
      pUVar3 = __this->m_HoverSprite;
      __this_02.m_YMin = (float)extraout_s1_02;
      __this_02.m_XMin = (float)extraout_s0_00;
      __this_02.m_Width = (float)extraout_s2_01;
      __this_02.m_Height = extraout_s3_01;
      fVar5 = UnityEngine.Rect::get_x(__this_02,&fStack_50);
      fStack_60 = pUVar4->m_XMin;
      fStack_5c = (__this->m_Rect).m_YMin;
      fStack_58 = (__this->m_Rect).m_Width;
      fStack_54 = (__this->m_Rect).m_Height;
      __this_03.m_YMin = (float)extraout_s1_03;
      __this_03.m_XMin = fVar5;
      __this_03.m_Width = (float)extraout_s2_02;
      __this_03.m_Height = extraout_s3_02;
      fVar5 = UnityEngine.Rect::get_width(__this_03,&fStack_60);
      fStack_70 = pUVar4->m_XMin;
      fStack_6c = (__this->m_Rect).m_YMin;
      fStack_68 = (__this->m_Rect).m_Width;
      fStack_64 = (__this->m_Rect).m_Height;
      __this_04.m_YMin = (float)extraout_s1_04;
      __this_04.m_XMin = fVar5;
      __this_04.m_Width = (float)extraout_s2_03;
      __this_04.m_Height = extraout_s3_03;
      fVar5 = UnityEngine.Rect::get_y(__this_04,&fStack_70);
      fStack_80 = pUVar4->m_XMin;
      fStack_7c = (__this->m_Rect).m_YMin;
      fStack_78 = (__this->m_Rect).m_Width;
      fStack_74 = (__this->m_Rect).m_Height;
      __this_05.m_YMin = (float)extraout_s1_05;
      __this_05.m_XMin = fVar5;
      __this_05.m_Width = (float)extraout_s2_04;
      __this_05.m_Height = extraout_s3_04;
      UnityEngine.Rect::get_height(__this_05,&fStack_80);
      uVar6 = FloatVectorMult(CONCAT44(extraout_r0_00,extraout_r0_00),0x3f0000003f000000,2,0x20);
      uStack_8c = 0;
      uVar7 = FloatVectorMult(CONCAT44(extraout_r0_02,extraout_r0_02),0x3f0000003f000000,2,0x20);
      uStack_90 = 0;
      UVar1 = (UnityEngine_Vector2)FloatVectorAdd(CONCAT44(extraout_r0,extraout_r0),uVar6,2);
      uVar7 = FloatVectorAdd(CONCAT44(extraout_r0_01,extraout_r0_01),uVar7,2);
      UnityEngine.Vector2::_ctor(UVar1,(float)uVar7,(float)((ulonglong)uVar7 >> 0x20),&uStack_90);
      a.y = extraout_s1_06;
      a.x = extraout_s0_01;
      b.y = extraout_s3_05;
      b.x = extraout_s2_05;
      UnityEngine.Vector2::op_Addition(&fStack_98,a,b,(void *)0x0);
      if (pUVar3 != (UISpriteX *)0x0) {
        (pUVar3->m_Position).x = fStack_98;
        (pUVar3->m_Position).y = fStack_94;
        pUVar3->m_UpdateVertices = true;
        if (pUVar3->m_Clip != false) {
          pUVar3->m_UpdateUV = true;
        }
        (__this->m_HoverCenterDelta).x = in_stack_00000008;
        (__this->m_HoverCenterDelta).y = in_stack_0000000c;
        return;
      }
    }
  }
  __this_06 = (UIControlVisible *)func_0x00e899f0();
  clip_rect.m_YMin = (float)extraout_s1_07;
  clip_rect.m_XMin = (float)extraout_s0_02;
  clip_rect.m_Width = (float)extraout_s2_06;
  clip_rect.m_Height = extraout_s3_06;
  UIControlVisible::SetClip(__this_06,clip_rect,method_00);
  if (__this_06[1].monitor != (UISpriteX *)0x0) {
    clip_rect_00.m_YMin = (float)extraout_s1_08;
    clip_rect_00.m_XMin = (float)extraout_s0_03;
    clip_rect_00.m_Width = (float)extraout_s2_07;
    clip_rect_00.m_Height = extraout_s3_07;
    UISpriteX::SetClip(__this_06[1].monitor,clip_rect_00,method_00);
  }
  return;
}
