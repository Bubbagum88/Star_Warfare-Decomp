// UISprite - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// UnityEngine_Vector4_o UISprite__get_border (UISprite_o* __this, const MethodInfo* method);
// RVA 0x55008

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector4 UISprite::get_border(UISprite *__this,void *method)

{
  longlong lVar1;
  void *pvVar2;
  bool bVar3;
  UIAtlas_Sprite *pUVar4;
  UnityEngine_Object *x;
  int iVar5;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  undefined4 extraout_r0_02;
  undefined4 extraout_r0_03;
  undefined4 extraout_r0_04;
  undefined4 extraout_r0_05;
  undefined4 extraout_r0_06;
  undefined4 uVar6;
  void *method_00;
  void *method_01;
  float extraout_s0;
  float extraout_s0_00;
  UnityEngine_Vector2 v;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  UnityEngine_Rect rect;
  undefined1 extraout_var_01 [12];
  UnityEngine_Rect rect_00;
  UnityEngine_Rect __this_00;
  undefined1 extraout_var_02 [12];
  UnityEngine_Rect __this_01;
  undefined1 extraout_var_03 [12];
  UnityEngine_Rect __this_02;
  undefined1 extraout_var_04 [12];
  UnityEngine_Rect __this_03;
  undefined1 extraout_var_05 [12];
  UnityEngine_Rect __this_04;
  undefined1 extraout_var_06 [12];
  UnityEngine_Rect __this_05;
  undefined1 extraout_var_07 [12];
  UnityEngine_Rect __this_06;
  undefined1 extraout_var_08 [12];
  UnityEngine_Rect __this_07;
  undefined1 extraout_var_09 [12];
  undefined1 extraout_var_10 [12];
  UnityEngine_Vector4 a;
  UnityEngine_Vector4 UVar7;
  undefined1 extraout_var_11 [12];
  UnityEngine_Vector4 UVar8;
  float x_00;
  float d;
  float y;
  float z;
  float w;
  uint uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined8 uVar12;
  undefined4 uStackY_f0;
  undefined4 *puStackY_ec;
  undefined1 *puStackY_e8;
  undefined4 uStackY_e4;
  undefined4 uStack_b0;
  uint uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  longlong lStack_a0;
  undefined8 uStack_98;
  longlong lStack_90;
  undefined8 uStack_88;
  undefined1 auStack_80 [8];
  longlong lStack_78;
  undefined8 uStack_70;
  longlong lStack_68;
  undefined8 uStack_60;
  undefined4 uStack_58;
  undefined4 *puStack_54;
  undefined1 auStack_50 [16];
  
  uVar6 = 0;
  uVar9 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar10 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar11 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  lStack_68 = (ulonglong)uVar9 << 0x20;
  uStack_60 = CONCAT44(uVar11,uVar10);
  lStack_78 = (ulonglong)uVar9 << 0x20;
  uStack_70 = CONCAT44(uVar11,uVar10);
  func_0x00e97d5c(&uStack_58,0x14,method);
  uVar12 = (*(code *)*puStack_54)(uStack_58);
  if ((int)uVar12 == 1) {
    pUVar4 = GetAtlasSprite(method,(void *)((ulonglong)uVar12 >> 0x20));
    if (pUVar4 != (UIAtlas_Sprite *)0x0) {
      lStack_68._0_4_ = (int)(pUVar4->outer).m_XMin;
      lStack_68._4_4_ = (pUVar4->outer).m_YMin;
      uStack_60._0_4_ = (void *)(pUVar4->outer).m_Width;
      uStack_60._4_4_ = (pUVar4->outer).m_Height;
      lStack_78._0_4_ = (int)(pUVar4->inner).m_XMin;
      lStack_78._4_4_ = (pUVar4->inner).m_YMin;
      uStack_70._0_4_ = (void *)(pUVar4->inner).m_Width;
      uStack_70._4_4_ = (pUVar4->inner).m_Height;
      func_0x00e97d5c(&uStack_58,6,method);
      x = (UnityEngine_Object *)(*(code *)*puStack_54)(uStack_58);
      __this_00.m_YMin = (float)extraout_var._0_4_;
      __this_00.m_Width = (float)extraout_var._4_4_;
      __this_00.m_Height = (float)extraout_var._8_4_;
      __this_00.m_XMin = extraout_s0;
      if (*(UIAtlas **)((int)method + 0x70) != (UIAtlas *)0x0) {
        iVar5 = UIAtlas::get_coordinates(*(UIAtlas **)((int)method + 0x70),method_00);
        if ((iVar5 == 1) &&
           (bVar3 = UnityEngine.Object::op_Inequality
                              ((void *)0x0,x,(UnityEngine_Object *)0x0,(void *)0x0),
           lVar1 = lStack_68, bVar3)) {
          if (x == (UnityEngine_Object *)0x0) goto LAB_0005927a;
          iVar5 = (int)lStack_68;
          pvVar2 = (void *)uStack_60;
          func_0x00e97d5c(&uStack_58,4,x);
          (*(code *)*puStack_54)(uStack_58);
          func_0x00e97d5c(&uStack_58,5,x);
          rect.m_XMin = (float)(*(code *)*puStack_54)(uStack_58);
          rect.m_YMin = (float)extraout_var_00._0_4_;
          rect.m_Width = (float)extraout_var_00._4_4_;
          rect.m_Height = (float)extraout_var_00._8_4_;
          NGUIMath::ConvertToPixels
                    (&lStack_90,rect,0,iVar5,SUB81((ulonglong)lVar1 >> 0x20,0),pvVar2);
          lVar1 = lStack_78;
          iVar5 = (int)lStack_78;
          lStack_68 = lStack_90;
          uStack_60 = uStack_88;
          pvVar2 = (void *)uStack_70;
          func_0x00e97d5c(&uStack_58,4,x);
          (*(code *)*puStack_54)(uStack_58);
          func_0x00e97d5c(&uStack_58,5,x);
          rect_00.m_XMin = (float)(*(code *)*puStack_54)(uStack_58);
          rect_00.m_YMin = (float)extraout_var_01._0_4_;
          rect_00.m_Width = (float)extraout_var_01._4_4_;
          rect_00.m_Height = (float)extraout_var_01._8_4_;
          __this_00 = NGUIMath::ConvertToPixels
                                (&lStack_a0,rect_00,0,iVar5,SUB81((ulonglong)lVar1 >> 0x20,0),pvVar2
                                );
          lStack_78 = lStack_a0;
          uStack_70 = uStack_98;
        }
        __this_01.m_XMin = UnityEngine.Rect::get_xMin(__this_00,&lStack_78);
        __this_01.m_YMin = (float)extraout_var_02._0_4_;
        __this_01.m_Width = (float)extraout_var_02._4_4_;
        __this_01.m_Height = (float)extraout_var_02._8_4_;
        __this_02.m_XMin = UnityEngine.Rect::get_xMin(__this_01,&lStack_68);
        __this_02.m_YMin = (float)extraout_var_03._0_4_;
        __this_02.m_Width = (float)extraout_var_03._4_4_;
        __this_02.m_Height = (float)extraout_var_03._8_4_;
        FloatVectorSub(CONCAT44(extraout_r0,extraout_r0),CONCAT44(extraout_r0_00,extraout_r0_00),2,
                       0x20);
        __this_03.m_XMin = UnityEngine.Rect::get_yMin(__this_02,&lStack_78);
        __this_03.m_YMin = (float)extraout_var_04._0_4_;
        __this_03.m_Width = (float)extraout_var_04._4_4_;
        __this_03.m_Height = (float)extraout_var_04._8_4_;
        __this_04.m_XMin = UnityEngine.Rect::get_yMin(__this_03,&lStack_68);
        __this_04.m_YMin = (float)extraout_var_05._0_4_;
        __this_04.m_Width = (float)extraout_var_05._4_4_;
        __this_04.m_Height = (float)extraout_var_05._8_4_;
        __this_05.m_XMin = UnityEngine.Rect::get_xMax(__this_04,&lStack_68);
        __this_05.m_YMin = (float)extraout_var_06._0_4_;
        __this_05.m_Width = (float)extraout_var_06._4_4_;
        __this_05.m_Height = (float)extraout_var_06._8_4_;
        __this_06.m_XMin = UnityEngine.Rect::get_xMax(__this_05,&lStack_78);
        __this_06.m_YMin = (float)extraout_var_07._0_4_;
        __this_06.m_Width = (float)extraout_var_07._4_4_;
        __this_06.m_Height = (float)extraout_var_07._8_4_;
        FloatVectorSub(CONCAT44(extraout_r0_01,extraout_r0_01),
                       CONCAT44(extraout_r0_02,extraout_r0_02),2,0x20);
        FloatVectorSub(CONCAT44(extraout_r0_03,extraout_r0_03),
                       CONCAT44(extraout_r0_04,extraout_r0_04),2,0x20);
        __this_07.m_XMin = UnityEngine.Rect::get_yMax(__this_06,&lStack_68);
        __this_07.m_YMin = (float)extraout_var_08._0_4_;
        __this_07.m_Width = (float)extraout_var_08._4_4_;
        __this_07.m_Height = (float)extraout_var_08._8_4_;
        UnityEngine.Rect::get_yMax(__this_07,&lStack_78);
        UVar7._8_8_ = extraout_var_09._4_8_;
        UVar7._0_8_ = FloatVectorSub(CONCAT44(extraout_r0_05,extraout_r0_05),
                                     CONCAT44(extraout_r0_06,extraout_r0_06),2,0x20);
        uStack_b0 = uVar6;
        uStack_ac = uVar9;
        uStack_a8 = uVar10;
        uStack_a4 = uVar11;
        UnityEngine.Vector4::_ctor(UVar7,x_00,y,z,w,&uStack_b0);
        if (*(UIAtlas **)((int)method + 0x70) != (UIAtlas *)0x0) {
          a.x = UIAtlas::get_pixelSize(*(UIAtlas **)((int)method + 0x70),method_01);
          a.y = (float)extraout_var_10._0_4_;
          a.z = (float)extraout_var_10._4_4_;
          a.w = (float)extraout_var_10._8_4_;
          UVar7 = UnityEngine.Vector4::op_Multiply(__this,a,d,(void *)0x0);
          return UVar7;
        }
      }
LAB_0005927a:
      uVar6 = func_0x00e899f0();
      uStackY_e4 = 0x5927f;
      puStackY_e8 = auStack_50 + 0x48;
      func_0x00e97d5c(&uStackY_f0,0x14,uVar6);
      (*(code *)*puStackY_ec)(uStackY_f0);
      UVar8.y = (float)extraout_var_11._0_4_;
      UVar8.z = (float)extraout_var_11._4_4_;
      UVar8.w = (float)extraout_var_11._8_4_;
      UVar8.x = extraout_s0_00;
      return UVar8;
    }
    v = UnityEngine.Vector2::get_zero(auStack_80,(void *)0x0);
    UVar7 = UnityEngine.Vector4::op_Implicit(__this,v,(void *)0x0);
  }
  else {
    UVar7 = UIWidget::get_border((UIWidget *)__this,method);
  }
  return UVar7;
}
