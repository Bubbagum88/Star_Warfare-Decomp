// UISprite - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// UnityEngine_Vector4_o UISprite__get_relativePadding (UISprite_o* __this, const MethodInfo* method);
// RVA 0x54fa0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector4 UISprite::get_relativePadding(UISprite *__this,void *method)

{
  float fVar1;
  float fVar2;
  void *pvVar3;
  bool bVar4;
  UIAtlas_Sprite *pUVar5;
  int iVar6;
  UIWidget *__this_00;
  UnityEngine_Object *x;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  undefined4 extraout_r0_02;
  undefined4 extraout_r0_03;
  undefined4 extraout_r0_04;
  undefined4 extraout_r0_05;
  undefined4 extraout_r0_06;
  undefined4 uVar7;
  UISprite *__this_01;
  void *method_00;
  void *method_01;
  float extraout_s0;
  float extraout_s0_00;
  UnityEngine_Vector2 v;
  undefined1 extraout_var [12];
  UnityEngine_Vector4 UVar8;
  undefined1 auVar9 [16];
  UnityEngine_Vector4 __this_02;
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  UnityEngine_Rect rect;
  undefined1 extraout_var_02 [12];
  UnityEngine_Rect rect_00;
  UnityEngine_Rect __this_03;
  undefined1 extraout_var_03 [12];
  UnityEngine_Rect __this_04;
  undefined1 extraout_var_04 [12];
  UnityEngine_Rect __this_05;
  undefined1 extraout_var_05 [12];
  UnityEngine_Rect __this_06;
  undefined1 extraout_var_06 [12];
  UnityEngine_Rect __this_07;
  undefined1 extraout_var_07 [12];
  UnityEngine_Rect __this_08;
  undefined1 extraout_var_08 [12];
  UnityEngine_Rect __this_09;
  undefined1 extraout_var_09 [12];
  UnityEngine_Rect __this_10;
  undefined1 extraout_var_10 [12];
  undefined1 extraout_var_11 [12];
  UnityEngine_Vector4 a;
  undefined1 extraout_var_12 [12];
  UnityEngine_Vector4 UVar10;
  float x_00;
  float x_01;
  float d;
  float y;
  float y_00;
  float z;
  float z_00;
  float w;
  float w_00;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined8 uVar14;
  undefined4 uStackY_110;
  undefined4 *puStackY_10c;
  int **ppiStackY_108;
  undefined4 uStackY_104;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  float fStack_c0;
  float fStack_bc;
  void *pvStack_b8;
  float fStack_b4;
  float fStack_b0;
  float fStack_ac;
  void *pvStack_a8;
  float fStack_a4;
  undefined1 auStack_a0 [8];
  float fStack_98;
  float fStack_94;
  void *pvStack_90;
  float fStack_8c;
  float fStack_88;
  float fStack_84;
  void *pvStack_80;
  float fStack_7c;
  undefined4 uStack_78;
  undefined4 *puStack_74;
  int *piStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 *puStack_14;
  
  pUVar5 = GetAtlasSprite(method,method);
  if (pUVar5 != (UIAtlas_Sprite *)0x0) {
    func_0x00e97d5c(&uStack_18,0x14,method);
    iVar6 = (*(code *)*puStack_14)(uStack_18);
    if (iVar6 == 0) {
      if (*(int *)((int)method + 0x8c) != 0) {
        auVar9._0_4_ = *(undefined4 *)(*(int *)((int)method + 0x8c) + 0x3c);
        auVar9._4_12_ = extraout_var;
        uStack_1c = 0;
        __this->klass = (void *)0x0;
        __this->monitor = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        (__this->m_UnityRuntimeReferenceData).instanceID =
             *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        (__this->m_UnityRuntimeReferenceData).cachedPtr =
             *(void **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        __this_02._0_8_ = auVar9._0_8_;
        __this_02._8_8_ = extraout_var._4_8_;
        uStack_20 = auVar9._0_4_;
        UnityEngine.Vector4::_ctor(__this_02,x_00,y,z,w,__this);
        return __this_02;
      }
      uVar14 = func_0x00e899f0();
      __this_01 = (UISprite *)((ulonglong)uVar14 >> 0x20);
      __this_00 = (UIWidget *)uVar14;
      uStack_24 = 0x59007;
      uVar7 = 0;
      uVar11 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      uVar12 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      uVar13 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      fStack_88 = 0.0;
      fStack_98 = 0.0;
      fStack_94 = (float)uVar11;
      pvStack_90 = (void *)uVar12;
      fStack_8c = (float)uVar13;
      fStack_84 = (float)uVar11;
      pvStack_80 = (void *)uVar12;
      fStack_7c = (float)uVar13;
      piStack_28 = (int *)((int)register0x00000054 + -8);
      func_0x00e97d5c(&uStack_78,0x14,__this_01);
      uVar14 = (*(code *)*puStack_74)(uStack_78);
      if ((int)uVar14 == 1) {
        pUVar5 = GetAtlasSprite(__this_01,(void *)((ulonglong)uVar14 >> 0x20));
        if (pUVar5 != (UIAtlas_Sprite *)0x0) {
          fStack_88 = (pUVar5->outer).m_XMin;
          fStack_84 = (pUVar5->outer).m_YMin;
          pvStack_80 = (void *)(pUVar5->outer).m_Width;
          fStack_7c = (pUVar5->outer).m_Height;
          fStack_98 = (pUVar5->inner).m_XMin;
          fStack_94 = (pUVar5->inner).m_YMin;
          pvStack_90 = (void *)(pUVar5->inner).m_Width;
          fStack_8c = (pUVar5->inner).m_Height;
          func_0x00e97d5c(&uStack_78,6,__this_01);
          x = (UnityEngine_Object *)(*(code *)*puStack_74)(uStack_78);
          __this_03.m_YMin = (float)extraout_var_00._0_4_;
          __this_03.m_Width = (float)extraout_var_00._4_4_;
          __this_03.m_Height = (float)extraout_var_00._8_4_;
          __this_03.m_XMin = extraout_s0;
          if (__this_01->mAtlas != (UIAtlas *)0x0) {
            iVar6 = UIAtlas::get_coordinates(__this_01->mAtlas,method_00);
            if ((iVar6 == 1) &&
               (bVar4 = UnityEngine.Object::op_Inequality
                                  ((void *)0x0,x,(UnityEngine_Object *)0x0,(void *)0x0),
               pvVar3 = pvStack_80, fVar2 = fStack_84, fVar1 = fStack_88, bVar4)) {
              if (x == (UnityEngine_Object *)0x0) goto LAB_0005927a;
              func_0x00e97d5c(&uStack_78,4,x);
              (*(code *)*puStack_74)(uStack_78);
              func_0x00e97d5c(&uStack_78,5,x);
              rect.m_XMin = (float)(*(code *)*puStack_74)(uStack_78);
              rect.m_YMin = (float)extraout_var_01._0_4_;
              rect.m_Width = (float)extraout_var_01._4_4_;
              rect.m_Height = (float)extraout_var_01._8_4_;
              NGUIMath::ConvertToPixels(&fStack_b0,rect,0,(int)fVar1,SUB41(fVar2,0),pvVar3);
              pvVar3 = pvStack_90;
              fVar2 = fStack_94;
              fVar1 = fStack_98;
              fStack_88 = fStack_b0;
              fStack_84 = fStack_ac;
              pvStack_80 = pvStack_a8;
              fStack_7c = fStack_a4;
              func_0x00e97d5c(&uStack_78,4,x);
              (*(code *)*puStack_74)(uStack_78);
              func_0x00e97d5c(&uStack_78,5,x);
              rect_00.m_XMin = (float)(*(code *)*puStack_74)(uStack_78);
              rect_00.m_YMin = (float)extraout_var_02._0_4_;
              rect_00.m_Width = (float)extraout_var_02._4_4_;
              rect_00.m_Height = (float)extraout_var_02._8_4_;
              __this_03 = NGUIMath::ConvertToPixels
                                    (&fStack_c0,rect_00,0,(int)fVar1,SUB41(fVar2,0),pvVar3);
              fStack_98 = fStack_c0;
              fStack_94 = fStack_bc;
              pvStack_90 = pvStack_b8;
              fStack_8c = fStack_b4;
            }
            __this_04.m_XMin = UnityEngine.Rect::get_xMin(__this_03,&fStack_98);
            __this_04.m_YMin = (float)extraout_var_03._0_4_;
            __this_04.m_Width = (float)extraout_var_03._4_4_;
            __this_04.m_Height = (float)extraout_var_03._8_4_;
            __this_05.m_XMin = UnityEngine.Rect::get_xMin(__this_04,&fStack_88);
            __this_05.m_YMin = (float)extraout_var_04._0_4_;
            __this_05.m_Width = (float)extraout_var_04._4_4_;
            __this_05.m_Height = (float)extraout_var_04._8_4_;
            FloatVectorSub(CONCAT44(extraout_r0,extraout_r0),CONCAT44(extraout_r0_00,extraout_r0_00)
                           ,2,0x20);
            __this_06.m_XMin = UnityEngine.Rect::get_yMin(__this_05,&fStack_98);
            __this_06.m_YMin = (float)extraout_var_05._0_4_;
            __this_06.m_Width = (float)extraout_var_05._4_4_;
            __this_06.m_Height = (float)extraout_var_05._8_4_;
            __this_07.m_XMin = UnityEngine.Rect::get_yMin(__this_06,&fStack_88);
            __this_07.m_YMin = (float)extraout_var_06._0_4_;
            __this_07.m_Width = (float)extraout_var_06._4_4_;
            __this_07.m_Height = (float)extraout_var_06._8_4_;
            __this_08.m_XMin = UnityEngine.Rect::get_xMax(__this_07,&fStack_88);
            __this_08.m_YMin = (float)extraout_var_07._0_4_;
            __this_08.m_Width = (float)extraout_var_07._4_4_;
            __this_08.m_Height = (float)extraout_var_07._8_4_;
            __this_09.m_XMin = UnityEngine.Rect::get_xMax(__this_08,&fStack_98);
            __this_09.m_YMin = (float)extraout_var_08._0_4_;
            __this_09.m_Width = (float)extraout_var_08._4_4_;
            __this_09.m_Height = (float)extraout_var_08._8_4_;
            FloatVectorSub(CONCAT44(extraout_r0_01,extraout_r0_01),
                           CONCAT44(extraout_r0_02,extraout_r0_02),2,0x20);
            FloatVectorSub(CONCAT44(extraout_r0_03,extraout_r0_03),
                           CONCAT44(extraout_r0_04,extraout_r0_04),2,0x20);
            __this_10.m_XMin = UnityEngine.Rect::get_yMax(__this_09,&fStack_88);
            __this_10.m_YMin = (float)extraout_var_09._0_4_;
            __this_10.m_Width = (float)extraout_var_09._4_4_;
            __this_10.m_Height = (float)extraout_var_09._8_4_;
            UnityEngine.Rect::get_yMax(__this_10,&fStack_98);
            UVar8._8_8_ = extraout_var_10._4_8_;
            UVar8._0_8_ = FloatVectorSub(CONCAT44(extraout_r0_05,extraout_r0_05),
                                         CONCAT44(extraout_r0_06,extraout_r0_06),2,0x20);
            uStack_d0 = uVar7;
            uStack_cc = uVar11;
            uStack_c8 = uVar12;
            uStack_c4 = uVar13;
            UnityEngine.Vector4::_ctor(UVar8,x_01,y_00,z_00,w_00,&uStack_d0);
            if (__this_01->mAtlas != (UIAtlas *)0x0) {
              a.x = UIAtlas::get_pixelSize(__this_01->mAtlas,method_01);
              a.y = (float)extraout_var_11._0_4_;
              a.z = (float)extraout_var_11._4_4_;
              a.w = (float)extraout_var_11._8_4_;
              UVar8 = UnityEngine.Vector4::op_Multiply(__this_00,a,d,(void *)0x0);
              return UVar8;
            }
          }
LAB_0005927a:
          uVar7 = func_0x00e899f0();
          uStackY_104 = 0x5927f;
          ppiStackY_108 = &piStack_28;
          func_0x00e97d5c(&uStackY_110,0x14,uVar7);
          (*(code *)*puStackY_10c)(uStackY_110);
          UVar10.y = (float)extraout_var_12._0_4_;
          UVar10.z = (float)extraout_var_12._4_4_;
          UVar10.w = (float)extraout_var_12._8_4_;
          UVar10.x = extraout_s0_00;
          return UVar10;
        }
        v = UnityEngine.Vector2::get_zero(auStack_a0,(void *)0x0);
        UVar8 = UnityEngine.Vector4::op_Implicit(__this_00,v,(void *)0x0);
      }
      else {
        UVar8 = UIWidget::get_border(__this_00,__this_01);
      }
      return UVar8;
    }
  }
  UVar8 = UIWidget::get_relativePadding((UIWidget *)__this,method);
  return UVar8;
}
