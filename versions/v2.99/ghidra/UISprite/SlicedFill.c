// UISprite - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UISprite__SlicedFill (UISprite_o* __this, BetterList_Vector3__o* verts, BetterList_Vector2__o* uvs, BetterList_Color32__o* cols, const MethodInfo* method);
// RVA 0x513684

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISprite::SlicedFill(UISprite *__this,void *verts,void *uvs,void *cols,void *method)

{
  UnityEngine_Texture *pUVar1;
  void *pvVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  UnityEngine_Object *x;
  undefined4 uVar6;
  float extraout_r0;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  UnityEngine_Transform *method_00;
  float extraout_r0_00;
  float extraout_r0_01;
  undefined4 uVar15;
  float extraout_r0_02;
  uint uVar16;
  float extraout_r0_03;
  float extraout_r0_04;
  undefined4 extraout_r0_05;
  float extraout_r0_06;
  float extraout_r0_07;
  undefined4 extraout_r0_08;
  undefined4 extraout_r0_09;
  float extraout_r0_10;
  float extraout_r0_11;
  float extraout_r0_12;
  UnityEngine_Color32 item;
  undefined4 *puVar17;
  undefined4 *puVar18;
  uint uVar19;
  uint uVar20;
  undefined4 uVar21;
  undefined4 *puVar22;
  undefined4 *puVar23;
  float *pfVar24;
  void *pvVar25;
  UIAtlas *pUVar26;
  UIPanel *__this_00;
  int iVar27;
  UnityEngine_Rect *pUVar28;
  UnityEngine_Rect *pUVar29;
  float *pfVar30;
  uint uVar31;
  uint uVar32;
  int iVar33;
  uint in_fpscr;
  float fVar34;
  undefined8 uVar35;
  UnityEngine_Vector3 UVar37;
  UnityEngine_Rect in_q0;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined1 auVar38 [16];
  float extraout_s1;
  float extraout_s1_00;
  float extraout_s1_01;
  float extraout_s1_02;
  float extraout_s1_03;
  float extraout_s1_04;
  float extraout_s1_05;
  float extraout_s1_06;
  float extraout_s1_07;
  float extraout_s1_08;
  float extraout_s1_09;
  float extraout_s1_10;
  float extraout_s1_11;
  undefined1 extraout_var_01 [12];
  float fVar55;
  undefined1 extraout_var_02 [12];
  undefined1 extraout_var_03 [12];
  undefined1 extraout_var_04 [12];
  undefined1 extraout_var_05 [12];
  undefined1 extraout_var_06 [12];
  undefined1 extraout_var_07 [12];
  undefined1 extraout_var_08 [12];
  undefined1 extraout_var_09 [12];
  undefined1 extraout_var_10 [12];
  undefined1 extraout_var_11 [12];
  undefined1 extraout_var_12 [12];
  undefined1 extraout_var_13 [12];
  undefined1 extraout_var_14 [12];
  undefined1 extraout_var_15 [12];
  undefined1 extraout_var_16 [12];
  undefined1 extraout_var_17 [12];
  undefined1 extraout_var_18 [12];
  undefined1 extraout_var_19 [12];
  undefined1 extraout_var_20 [12];
  undefined1 extraout_var_21 [12];
  undefined1 extraout_var_22 [12];
  undefined1 extraout_var_23 [12];
  undefined1 extraout_var_24 [12];
  UnityEngine_Color c;
  undefined1 extraout_var_25 [12];
  undefined1 auVar39 [16];
  undefined1 extraout_var_26 [12];
  undefined1 auVar40 [16];
  undefined1 extraout_var_27 [12];
  undefined1 auVar41 [16];
  undefined1 extraout_var_28 [12];
  undefined1 auVar42 [16];
  undefined1 extraout_var_29 [12];
  undefined1 auVar43 [16];
  undefined1 extraout_var_30 [12];
  undefined1 auVar44 [16];
  undefined1 extraout_var_31 [12];
  undefined1 auVar45 [16];
  undefined1 extraout_var_32 [12];
  undefined1 auVar46 [16];
  UnityEngine_Vector2 UVar36;
  undefined1 extraout_var_33 [12];
  undefined1 auVar47 [16];
  undefined1 extraout_var_34 [12];
  undefined1 auVar48 [16];
  undefined1 extraout_var_35 [12];
  undefined1 auVar49 [16];
  undefined1 extraout_var_36 [12];
  undefined1 auVar50 [16];
  undefined1 extraout_var_37 [12];
  undefined1 auVar51 [16];
  undefined1 extraout_var_38 [12];
  undefined1 auVar52 [16];
  undefined1 extraout_var_39 [12];
  undefined1 auVar53 [16];
  undefined1 extraout_var_40 [12];
  undefined1 auVar54 [16];
  float extraout_s4;
  UnityEngine_Rect in_q1;
  undefined1 extraout_var_41 [12];
  void *pvStack_e0;
  undefined4 uStack_dc;
  void *pvStack_d8;
  undefined4 uStack_d4;
  void *pvStack_d0;
  undefined4 uStack_cc;
  void *pvStack_c8;
  undefined4 uStack_c4;
  void *pvStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  void *pvStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  void *pvStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  UnityEngine_Transform UStack_90;
  UnityEngine_Texture *pUStack_80;
  float fStack_7c;
  void *pvStack_78;
  void *pvStack_74;
  float fStack_70;
  float fStack_6c;
  
  if (cRam00e73165 == '\0') {
    in_q0.m_XMin = (float)func_0x00b9583c(0x2eb5);
    in_q1.m_YMin = (float)extraout_var_41._0_4_;
    in_q1.m_Width = (float)extraout_var_41._4_4_;
    in_q1.m_Height = (float)extraout_var_41._8_4_;
    in_q1.m_XMin = extraout_s4;
    in_q0.m_YMin = (float)extraout_var._0_4_;
    in_q0.m_Width = (float)extraout_var._4_4_;
    in_q0.m_Height = (float)extraout_var._8_4_;
    cRam00e73165 = '\x01';
  }
  fStack_6c = 0.0;
  pvStack_74 = (void *)0x0;
  fStack_7c = 0.0;
  fStack_70 = 0.0;
  pvStack_78 = (void *)0x0;
  pUStack_80 = (UnityEngine_Texture *)0x0;
  pUVar29 = &__this->mInnerUV;
  pvVar25 = (void *)(__this->mOuterUV).m_Height;
  pUVar28 = &__this->mOuterUV;
  bVar3 = UnityEngine.Rect::op_Equality((void *)0x0,in_q0,in_q1,(void *)pUVar28->m_XMin);
  uVar6 = _DAT_00e64e10;
  if (bVar3) {
    SimpleFill(__this,verts,uvs,cols,pvVar25);
  }
  else {
    func_0x00b89484(_DAT_00e64e10);
    iVar4 = func_0x00bd28a4(uVar6,4);
    uVar6 = _DAT_00e64e10;
    func_0x00b89484(_DAT_00e64e10);
    iVar5 = func_0x00bd28a4(uVar6,4);
    x = (UnityEngine_Object *)
        (**(code **)((int)__this->klass + 0xe4))(__this,*(undefined4 *)((int)__this->klass + 0xe8));
    if (iVar4 == 0) {
      func_0x00bbf674();
    }
    if (((*(byte *)(_DAT_00e6449c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6449c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UnityEngine.Vector2::get_zero(&UStack_90,(void *)0x0);
    if (*(int *)(iVar4 + 0xc) == 0) {
      uVar6 = func_0x00bc04b4();
      func_0x00bbf534(uVar6,0);
    }
    *(float *)(iVar4 + 0x10) = (float)UStack_90.klass;
    *(void **)(iVar4 + 0x14) = UStack_90.monitor;
    UnityEngine.Vector2::get_zero(&pvStack_a0,(void *)0x0);
    if (*(uint *)(iVar4 + 0xc) < 2) {
      uVar6 = func_0x00bc04b4();
      func_0x00bbf534(uVar6,0);
    }
    pfVar30 = (float *)(iVar4 + 0x18);
    *pfVar30 = (float)pvStack_a0;
    *(undefined4 *)(iVar4 + 0x1c) = uStack_9c;
    uStack_ac = 0;
    pvStack_b0 = (void *)0x0;
    func_0x00ae916c(&pvStack_b0,0x3f800000,0xbf800000,0);
    if (*(uint *)(iVar4 + 0xc) < 3) {
      uVar6 = func_0x00bc04b4();
      func_0x00bbf534(uVar6,0);
    }
    *(float *)(iVar4 + 0x20) = (float)pvStack_b0;
    *(undefined4 *)(iVar4 + 0x24) = uStack_ac;
    uStack_bc = 0;
    pvStack_c0 = (void *)0x0;
    func_0x00ae916c(&pvStack_c0,0x3f800000,0xbf800000,0);
    if (*(uint *)(iVar4 + 0xc) < 4) {
      uVar6 = func_0x00bc04b4();
      func_0x00bbf534(uVar6,0);
    }
    pfVar24 = (float *)(iVar4 + 0x28);
    *pfVar24 = (float)pvStack_c0;
    *(undefined4 *)(iVar4 + 0x2c) = uStack_bc;
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    uVar31 = 0;
    bVar3 = UnityEngine.Object::op_Inequality((void *)0x0,x,(UnityEngine_Object *)0x0,(void *)0x0);
    if (bVar3) {
      pUVar26 = __this->mAtlas;
      if (pUVar26 == (UIAtlas *)0x0) {
        func_0x00bbf674();
      }
      UIAtlas::get_pixelSize(pUVar26,(void *)0x0);
      fVar7 = (float)func_0x00ae9204(pUVar29,0);
      fVar8 = (float)func_0x00ae9204(pUVar28,0);
      fVar9 = (float)func_0x00ae924c(pUVar28,0);
      fVar10 = (float)func_0x00ae924c(pUVar29,0);
      fVar11 = (float)func_0x00ae9260(pUVar29,0);
      fVar12 = (float)func_0x00ae9260(pUVar28,0);
      fVar13 = (float)func_0x00ae920c(pUVar28,0);
      fVar14 = (float)func_0x00ae920c(pUVar29,0);
      method_00 = UIWidget::get_cachedTransform((UIWidget *)__this,(void *)0x0);
      if (method_00 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      UVar37 = UnityEngine.Transform::get_localScale(&UStack_90,method_00);
      uVar35 = UVar37._0_8_;
      if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
        auVar38._0_4_ = func_0x00ba83b8();
        auVar38._4_12_ = extraout_var_00;
        uVar35 = auVar38._0_8_;
      }
      fVar34 = UnityEngine.Mathf::Max
                         ((void *)0x0,(float)uVar35,(float)((ulonglong)uVar35 >> 0x20),(void *)0x0);
      UnityEngine.Mathf::Max((void *)0x0,fVar34,extraout_var_01._0_4_,(void *)0x0);
      if (x == (UnityEngine_Object *)0x0) {
        func_0x00bbf674();
      }
      uVar6 = (**(code **)((int)x->klass + 0xd4))(x,*(undefined4 *)((int)x->klass + 0xd8));
      if (x == (UnityEngine_Object *)0x0) {
        func_0x00bbf674();
      }
      uVar15 = (**(code **)((int)x->klass + 0xdc))(x,*(undefined4 *)((int)x->klass + 0xe0));
      fVar34 = (float)VectorSignedToFloat(uVar6,(byte)(in_fpscr >> 0x16) & 3);
      fVar55 = (float)VectorSignedToFloat(uVar15,(byte)(in_fpscr >> 0x16) & 3);
      func_0x00ae916c(&fStack_70,extraout_r0_00 / fVar34,extraout_r0_01 / fVar55,0);
      func_0x00ae916c(&pvStack_78,(extraout_r0 * (fVar7 - fVar8)) / fStack_70,
                      (extraout_r0 * (fVar11 - fVar12)) / fStack_6c,0);
      func_0x00ae916c(&pUStack_80,(extraout_r0 * (fVar9 - fVar10)) / fStack_70,
                      (extraout_r0 * (fVar13 - fVar14)) / fStack_6c,0);
      fVar7 = extraout_s1;
      uVar31 = UIWidget::get_pivot((UIWidget *)__this,(void *)0x0);
      if ((uVar31 < 9) && ((1 << (uVar31 & 0xff) & 0x124U) != 0)) {
        if (iVar4 == 0) {
          func_0x00bbf674();
          fVar7 = extraout_s1_00;
        }
        pvVar25 = pvStack_78;
        pUVar1 = pUStack_80;
        if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
          func_0x00ba83b8();
          fVar7 = extraout_s1_01;
        }
        UnityEngine.Mathf::Min((void *)0x0,1.0 - ((float)pUVar1 + (float)pvVar25),fVar7,(void *)0x0)
        ;
        fVar8 = extraout_var_02._0_4_;
        uVar16 = *(uint *)(iVar4 + 0xc);
        fVar7 = extraout_r0_02;
        if (uVar16 == 0) {
          uVar6 = func_0x00bc04b4();
          func_0x00bbf534(uVar6,0);
          fVar8 = extraout_var_03._0_4_;
          uVar16 = *(uint *)(iVar4 + 0xc);
          *(float *)(iVar4 + 0x10) = extraout_r0_02;
          if (uVar16 == 0) {
            uVar6 = func_0x00bc04b4();
            func_0x00bbf534(uVar6,0);
            fVar8 = extraout_var_04._0_4_;
            uVar16 = *(uint *)(iVar4 + 0xc);
            fVar7 = *(float *)(iVar4 + 0x10);
          }
        }
        else {
          *(float *)(iVar4 + 0x10) = extraout_r0_02;
        }
        pvVar25 = pvStack_78;
        if (uVar16 < 2) {
          uVar6 = func_0x00bc04b4();
          func_0x00bbf534(uVar6,0);
          fVar8 = extraout_var_05._0_4_;
          *(float *)(iVar4 + 0x18) = fVar7 + (float)pvVar25;
          if (*(int *)(iVar4 + 0xc) == 0) {
            uVar6 = func_0x00bc04b4();
            func_0x00bbf534(uVar6,0);
            fVar8 = extraout_var_06._0_4_;
          }
        }
        else {
          *pfVar30 = fVar7 + (float)pvStack_78;
        }
        fVar9 = *(float *)(iVar4 + 0x10);
        UnityEngine.Mathf::Max((void *)0x0,1.0 - (float)pUStack_80,fVar8,pvStack_78);
        fVar7 = extraout_var_07._0_4_;
        if (*(uint *)(iVar4 + 0xc) < 3) {
          uVar6 = func_0x00bc04b4();
          func_0x00bbf534(uVar6,0);
          fVar7 = extraout_var_08._0_4_;
          *(float *)(iVar4 + 0x20) = fVar9 + extraout_r0_03;
          if (*(int *)(iVar4 + 0xc) == 0) {
            uVar6 = func_0x00bc04b4();
            func_0x00bbf534(uVar6,0);
            fVar7 = extraout_var_09._0_4_;
          }
        }
        else {
          *(float *)(iVar4 + 0x20) = fVar9 + extraout_r0_03;
        }
        fVar8 = *(float *)(iVar4 + 0x10);
        UnityEngine.Mathf::Max
                  ((void *)0x0,(float)pvStack_78 + (float)pUStack_80,fVar7,
                   (void *)((float)pvStack_78 + (float)pUStack_80));
        fVar7 = extraout_s1_02;
        if (*(uint *)(iVar4 + 0xc) < 4) {
          uVar6 = func_0x00bc04b4();
          func_0x00bbf534(uVar6,0);
          fVar7 = extraout_s1_03;
        }
        *pfVar24 = fVar8 + extraout_r0_04;
      }
      else {
        if (iVar4 == 0) {
          func_0x00bbf674();
          fVar7 = extraout_s1_04;
        }
        pvVar25 = pvStack_78;
        if (*(uint *)(iVar4 + 0xc) < 2) {
          uVar6 = func_0x00bc04b4();
          func_0x00bbf534(uVar6,0);
          fVar7 = extraout_s1_05;
        }
        pvVar2 = pvStack_78;
        pUVar1 = pUStack_80;
        *pfVar30 = (float)pvVar25;
        if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
          func_0x00ba83b8();
          fVar7 = extraout_s1_06;
        }
        UnityEngine.Mathf::Max((void *)0x0,1.0 - (float)pUVar1,fVar7,pvVar2);
        fVar7 = extraout_var_10._0_4_;
        if (*(uint *)(iVar4 + 0xc) < 3) {
          uVar6 = func_0x00bc04b4();
          func_0x00bbf534(uVar6,0);
          fVar7 = extraout_var_11._0_4_;
        }
        *(undefined4 *)(iVar4 + 0x20) = extraout_r0_05;
        UnityEngine.Mathf::Max
                  ((void *)0x0,(float)pvStack_78 + (float)pUStack_80,fVar7,
                   (void *)((float)pvStack_78 + (float)pUStack_80));
        fVar7 = extraout_s1_07;
        if (*(uint *)(iVar4 + 0xc) < 4) {
          uVar6 = func_0x00bc04b4();
          func_0x00bbf534(uVar6,0);
          fVar7 = extraout_s1_08;
        }
        *pfVar24 = extraout_r0_06;
      }
      pvVar25 = pvStack_74;
      fVar8 = fStack_7c;
      if (uVar31 - 6 < 3) {
        if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
          func_0x00ba83b8();
          fVar7 = extraout_s1_09;
        }
        UnityEngine.Mathf::Max((void *)0x0,-1.0 - (fVar8 + (float)pvVar25),fVar7,(void *)0x0);
        fVar8 = extraout_var_12._0_4_;
        uVar31 = *(uint *)(iVar4 + 0xc);
        fVar7 = extraout_r0_07;
        if (uVar31 == 0) {
          uVar6 = func_0x00bc04b4();
          func_0x00bbf534(uVar6,0);
          fVar8 = extraout_var_15._0_4_;
          uVar31 = *(uint *)(iVar4 + 0xc);
          *(float *)(iVar4 + 0x14) = extraout_r0_07;
          if (uVar31 == 0) {
            uVar6 = func_0x00bc04b4();
            func_0x00bbf534(uVar6,0);
            fVar8 = extraout_var_16._0_4_;
            uVar31 = *(uint *)(iVar4 + 0xc);
            fVar7 = *(float *)(iVar4 + 0x14);
          }
        }
        else {
          *(float *)(iVar4 + 0x14) = extraout_r0_07;
        }
        pvVar25 = pvStack_74;
        if (uVar31 < 2) {
          uVar6 = func_0x00bc04b4();
          func_0x00bbf534(uVar6,0);
          fVar8 = extraout_var_17._0_4_;
          *(float *)(iVar4 + 0x1c) = fVar7 + (float)pvVar25;
          if (*(int *)(iVar4 + 0xc) == 0) {
            uVar6 = func_0x00bc04b4();
            func_0x00bbf534(uVar6,0);
            fVar8 = extraout_var_18._0_4_;
          }
        }
        else {
          *(float *)(iVar4 + 0x1c) = fVar7 + (float)pvStack_74;
        }
        fVar9 = *(float *)(iVar4 + 0x14);
        UnityEngine.Mathf::Min((void *)0x0,-1.0 - fStack_7c,fVar8,pvStack_74);
        fVar7 = extraout_var_19._0_4_;
        if (*(uint *)(iVar4 + 0xc) < 3) {
          uVar6 = func_0x00bc04b4();
          func_0x00bbf534(uVar6,0);
          fVar7 = extraout_var_20._0_4_;
          *(float *)(iVar4 + 0x24) = fVar9 + extraout_r0_10;
          if (*(int *)(iVar4 + 0xc) == 0) {
            uVar6 = func_0x00bc04b4();
            func_0x00bbf534(uVar6,0);
            fVar7 = extraout_var_21._0_4_;
          }
        }
        else {
          *(float *)(iVar4 + 0x24) = fVar9 + extraout_r0_10;
        }
        fVar8 = *(float *)(iVar4 + 0x14);
        UnityEngine.Mathf::Min
                  ((void *)0x0,(float)pvStack_74 + fStack_7c,fVar7,
                   (void *)((float)pvStack_74 + fStack_7c));
        if (*(uint *)(iVar4 + 0xc) < 4) {
          uVar6 = func_0x00bc04b4();
          func_0x00bbf534(uVar6,0);
        }
        *(float *)(iVar4 + 0x2c) = fVar8 + extraout_r0_11;
      }
      else {
        if (*(uint *)(iVar4 + 0xc) < 2) {
          uVar6 = func_0x00bc04b4();
          func_0x00bbf534(uVar6,0);
          fVar7 = extraout_s1_10;
        }
        pvVar2 = pvStack_74;
        fVar8 = fStack_7c;
        *(void **)(iVar4 + 0x1c) = pvVar25;
        if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
          func_0x00ba83b8();
          fVar7 = extraout_s1_11;
        }
        UnityEngine.Mathf::Min((void *)0x0,-1.0 - fVar8,fVar7,pvVar2);
        fVar7 = extraout_var_13._0_4_;
        if (*(uint *)(iVar4 + 0xc) < 3) {
          uVar6 = func_0x00bc04b4();
          func_0x00bbf534(uVar6,0);
          fVar7 = extraout_var_14._0_4_;
        }
        *(undefined4 *)(iVar4 + 0x24) = extraout_r0_08;
        UnityEngine.Mathf::Min
                  ((void *)0x0,(float)pvStack_74 + fStack_7c,fVar7,
                   (void *)((float)pvStack_74 + fStack_7c));
        if (*(uint *)(iVar4 + 0xc) < 4) {
          uVar6 = func_0x00bc04b4();
          func_0x00bbf534(uVar6,0);
        }
        *(undefined4 *)(iVar4 + 0x2c) = extraout_r0_09;
      }
      if (iVar5 == 0) {
        func_0x00bbf674();
      }
      uVar6 = func_0x00ae9204(pUVar28,0);
      uVar15 = func_0x00ae9260(pUVar28,0);
      UStack_90.monitor = (void *)0x0;
      UStack_90.klass = (void *)0x0;
      func_0x00ae916c(&UStack_90,uVar6,uVar15,0);
      if (*(int *)(iVar5 + 0xc) == 0) {
        uVar6 = func_0x00bc04b4();
        func_0x00bbf534(uVar6,0);
      }
      *(void **)(iVar5 + 0x10) = UStack_90.klass;
      *(void **)(iVar5 + 0x14) = UStack_90.monitor;
      uVar6 = func_0x00ae9204(pUVar29,0);
      uVar15 = func_0x00ae9260(pUVar29,0);
      uStack_9c = 0;
      pvStack_a0 = (void *)0x0;
      func_0x00ae916c(&pvStack_a0,uVar6,uVar15,0);
      if (*(uint *)(iVar5 + 0xc) < 2) {
        uVar6 = func_0x00bc04b4();
        func_0x00bbf534(uVar6,0);
      }
      *(void **)(iVar5 + 0x18) = pvStack_a0;
      *(undefined4 *)(iVar5 + 0x1c) = uStack_9c;
      uVar6 = func_0x00ae924c(pUVar29,0);
      uVar15 = func_0x00ae920c(pUVar29,0);
      uStack_ac = 0;
      pvStack_b0 = (void *)0x0;
      func_0x00ae916c(&pvStack_b0,uVar6,uVar15,0);
      if (*(uint *)(iVar5 + 0xc) < 3) {
        uVar6 = func_0x00bc04b4();
        func_0x00bbf534(uVar6,0);
      }
      *(void **)(iVar5 + 0x20) = pvStack_b0;
      *(undefined4 *)(iVar5 + 0x24) = uStack_ac;
      uVar6 = func_0x00ae924c(pUVar28,0);
      uVar15 = func_0x00ae920c(pUVar28,0);
      uStack_bc = 0;
      pvStack_c0 = (void *)0x0;
      func_0x00ae916c(&pvStack_c0,uVar6,uVar15,0);
      if (*(uint *)(iVar5 + 0xc) < 4) {
        uVar6 = func_0x00bc04b4();
        func_0x00bbf534(uVar6,0);
      }
      *(void **)(iVar5 + 0x28) = pvStack_c0;
      *(undefined4 *)(iVar5 + 0x2c) = uStack_bc;
    }
    else {
      puVar17 = (undefined4 *)(iVar5 + 0x10);
      do {
        if (iVar5 == 0) {
          func_0x00bbf674();
        }
        if (((*(byte *)(_DAT_00e6449c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6449c + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        UnityEngine.Vector2::get_zero(&UStack_90,(void *)0x0);
        if (*(uint *)(iVar5 + 0xc) <= uVar31) {
          uVar6 = func_0x00bc04b4();
          func_0x00bbf534(uVar6,0);
        }
        uVar31 = uVar31 + 1;
        *puVar17 = UStack_90.klass;
        puVar17[1] = UStack_90.monitor;
        puVar17 = puVar17 + 2;
      } while (uVar31 != 4);
    }
    UIWidget::get_color((UIWidget *)&UStack_90,__this);
    pvVar25 = UStack_90.klass;
    __this_00 = __this->mPanel;
    if (__this_00 == (UIPanel *)0x0) {
      func_0x00bbf674();
    }
    UIPanel::get_alpha(__this_00,(void *)0x0);
    c.g = (float)extraout_var_22._0_4_;
    c.b = (float)extraout_var_22._4_4_;
    c.a = (float)extraout_var_22._8_4_;
    c.r = extraout_r0_12;
    pUVar26 = __this->mAtlas;
    if (pUVar26 == (UIAtlas *)0x0) {
      c.r = (float)func_0x00bbf674();
      c.g = (float)extraout_var_23._0_4_;
      c.b = (float)extraout_var_23._4_4_;
      c.a = (float)extraout_var_23._8_4_;
    }
    bVar3 = UIAtlas::get_premultipliedAlpha(pUVar26,(void *)0x0);
    if (bVar3) {
      if (((*(byte *)(_DAT_00e64fd4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fd4 + 0x60) == 0)) {
        c.r = (float)func_0x00ba83b8();
        c.g = (float)extraout_var_24._0_4_;
        c.b = (float)extraout_var_24._4_4_;
        c.a = (float)extraout_var_24._8_4_;
      }
      c = NGUITools::ApplyPMA(&UStack_90,c,(void *)0x0);
      pvVar25 = UStack_90.klass;
    }
    item = UnityEngine.Color32::op_Implicit((void *)0x0,c,pvVar25);
    uVar31 = 0;
    do {
      iVar33 = 0;
      uVar32 = 1;
      puVar22 = (undefined4 *)(iVar5 + 0x10 + uVar31 * 8);
      puVar23 = (undefined4 *)(iVar4 + 0x10 + uVar31 * 8);
      uVar16 = uVar31 + 1;
      puVar17 = (undefined4 *)(iVar5 + 0x10 + uVar16 * 8);
      puVar18 = (undefined4 *)(iVar4 + 0x10 + uVar16 * 8);
      do {
        if ((iVar33 != 8 || uVar31 != 1) || (__this->mFillCenter != false)) {
          if (iVar4 == 0) {
            func_0x00bbf674();
          }
          uVar19 = uVar32 - 1;
          uVar20 = *(uint *)(iVar4 + 0xc);
          if (uVar20 <= uVar16) {
            uVar6 = func_0x00bc04b4();
            func_0x00bbf534(uVar6,0);
            uVar20 = *(uint *)(iVar4 + 0xc);
          }
          uVar6 = *puVar18;
          if (uVar20 <= uVar19) {
            uVar15 = func_0x00bc04b4();
            func_0x00bbf534(uVar15,0);
          }
          iVar27 = iVar4 + iVar33;
          UStack_90.m_CachedPtr = (void *)0x0;
          UStack_90.monitor = (void *)0x0;
          UStack_90.klass = (void *)0x0;
          auVar39._0_4_ = func_0x00ae7d38(&UStack_90,uVar6,*(undefined4 *)(iVar27 + 0x14),0,0);
          auVar39._4_12_ = extraout_var_25;
          UVar37 = auVar39._0_12_;
          if (verts == (void *)0x0) {
            auVar40._0_4_ = func_0x00bbf674();
            auVar40._4_12_ = extraout_var_26;
            UVar37 = auVar40._0_12_;
          }
          BetterList<Vector3>::Add(verts,UVar37,UStack_90.klass);
          uVar20 = *(uint *)(iVar4 + 0xc);
          if (uVar20 <= uVar16) {
            uVar6 = func_0x00bc04b4();
            func_0x00bbf534(uVar6,0);
            uVar20 = *(uint *)(iVar4 + 0xc);
          }
          uVar6 = *puVar18;
          if (uVar20 <= uVar32) {
            uVar15 = func_0x00bc04b4();
            func_0x00bbf534(uVar15,0);
          }
          uStack_98 = 0;
          uStack_9c = 0;
          pvStack_a0 = (void *)0x0;
          auVar41._0_4_ = func_0x00ae7d38(&pvStack_a0,uVar6,*(undefined4 *)(iVar27 + 0x1c),0,0);
          auVar41._4_12_ = extraout_var_27;
          UVar37 = auVar41._0_12_;
          if (verts == (void *)0x0) {
            auVar42._0_4_ = func_0x00bbf674();
            auVar42._4_12_ = extraout_var_28;
            UVar37 = auVar42._0_12_;
          }
          BetterList<Vector3>::Add(verts,UVar37,pvStack_a0);
          uVar20 = *(uint *)(iVar4 + 0xc);
          if (uVar20 <= uVar31) {
            uVar6 = func_0x00bc04b4();
            func_0x00bbf534(uVar6,0);
            uVar20 = *(uint *)(iVar4 + 0xc);
          }
          uVar6 = *puVar23;
          if (uVar20 <= uVar32) {
            uVar15 = func_0x00bc04b4();
            func_0x00bbf534(uVar15,0);
          }
          uStack_a8 = 0;
          uStack_ac = 0;
          pvStack_b0 = (void *)0x0;
          auVar43._0_4_ = func_0x00ae7d38(&pvStack_b0,uVar6,*(undefined4 *)(iVar27 + 0x1c),0,0);
          auVar43._4_12_ = extraout_var_29;
          UVar37 = auVar43._0_12_;
          if (verts == (void *)0x0) {
            auVar44._0_4_ = func_0x00bbf674();
            auVar44._4_12_ = extraout_var_30;
            UVar37 = auVar44._0_12_;
          }
          BetterList<Vector3>::Add(verts,UVar37,pvStack_b0);
          uVar20 = *(uint *)(iVar4 + 0xc);
          if (uVar20 <= uVar31) {
            uVar6 = func_0x00bc04b4();
            func_0x00bbf534(uVar6,0);
            uVar20 = *(uint *)(iVar4 + 0xc);
          }
          uVar6 = *puVar23;
          if (uVar20 <= uVar19) {
            uVar15 = func_0x00bc04b4();
            func_0x00bbf534(uVar15,0);
          }
          uStack_b8 = 0;
          uStack_bc = 0;
          pvStack_c0 = (void *)0x0;
          auVar45._0_4_ = func_0x00ae7d38(&pvStack_c0,uVar6,*(undefined4 *)(iVar27 + 0x14),0,0);
          auVar45._4_12_ = extraout_var_31;
          UVar37 = auVar45._0_12_;
          if (verts == (void *)0x0) {
            auVar46._0_4_ = func_0x00bbf674();
            auVar46._4_12_ = extraout_var_32;
            UVar37 = auVar46._0_12_;
          }
          uVar6 = _DAT_00e695d8;
          BetterList<Vector3>::Add(verts,UVar37,pvStack_c0);
          if (iVar5 == 0) {
            func_0x00bbf674();
          }
          uVar20 = *(uint *)(iVar5 + 0xc);
          if (uVar20 <= uVar16) {
            uVar15 = func_0x00bc04b4();
            func_0x00bbf534(uVar15,0);
            uVar20 = *(uint *)(iVar5 + 0xc);
          }
          uVar15 = *puVar17;
          if (uVar20 <= uVar19) {
            uVar21 = func_0x00bc04b4();
            func_0x00bbf534(uVar21,0);
          }
          iVar27 = iVar5 + iVar33;
          uStack_c4 = 0;
          pvStack_c8 = (void *)0x0;
          auVar47._0_4_ = func_0x00ae916c(&pvStack_c8,uVar15,*(undefined4 *)(iVar27 + 0x14),0,uVar6)
          ;
          auVar47._4_12_ = extraout_var_33;
          UVar36 = auVar47._0_8_;
          if (uvs == (void *)0x0) {
            auVar48._0_4_ = func_0x00bbf674();
            auVar48._4_12_ = extraout_var_34;
            UVar36 = auVar48._0_8_;
          }
          BetterList<Vector2>::Add(uvs,UVar36,pvStack_c8);
          uVar20 = *(uint *)(iVar5 + 0xc);
          if (uVar20 <= uVar16) {
            uVar6 = func_0x00bc04b4();
            func_0x00bbf534(uVar6,0);
            uVar20 = *(uint *)(iVar5 + 0xc);
          }
          uVar6 = *puVar17;
          if (uVar20 <= uVar32) {
            uVar15 = func_0x00bc04b4();
            func_0x00bbf534(uVar15,0);
          }
          uStack_cc = 0;
          pvStack_d0 = (void *)0x0;
          auVar49._0_4_ = func_0x00ae916c(&pvStack_d0,uVar6,*(undefined4 *)(iVar27 + 0x1c),0);
          auVar49._4_12_ = extraout_var_35;
          UVar36 = auVar49._0_8_;
          if (uvs == (void *)0x0) {
            auVar50._0_4_ = func_0x00bbf674();
            auVar50._4_12_ = extraout_var_36;
            UVar36 = auVar50._0_8_;
          }
          BetterList<Vector2>::Add(uvs,UVar36,pvStack_d0);
          uVar20 = *(uint *)(iVar5 + 0xc);
          if (uVar20 <= uVar31) {
            uVar6 = func_0x00bc04b4();
            func_0x00bbf534(uVar6,0);
            uVar20 = *(uint *)(iVar5 + 0xc);
          }
          uVar6 = *puVar22;
          if (uVar20 <= uVar32) {
            uVar15 = func_0x00bc04b4();
            func_0x00bbf534(uVar15,0);
          }
          uStack_d4 = 0;
          pvStack_d8 = (void *)0x0;
          auVar51._0_4_ = func_0x00ae916c(&pvStack_d8,uVar6,*(undefined4 *)(iVar27 + 0x1c),0);
          auVar51._4_12_ = extraout_var_37;
          UVar36 = auVar51._0_8_;
          if (uvs == (void *)0x0) {
            auVar52._0_4_ = func_0x00bbf674();
            auVar52._4_12_ = extraout_var_38;
            UVar36 = auVar52._0_8_;
          }
          BetterList<Vector2>::Add(uvs,UVar36,pvStack_d8);
          uVar20 = *(uint *)(iVar5 + 0xc);
          if (uVar20 <= uVar31) {
            uVar6 = func_0x00bc04b4();
            func_0x00bbf534(uVar6,0);
            uVar20 = *(uint *)(iVar5 + 0xc);
          }
          uVar6 = *puVar22;
          if (uVar20 <= uVar19) {
            uVar15 = func_0x00bc04b4();
            func_0x00bbf534(uVar15,0);
          }
          uStack_dc = 0;
          pvStack_e0 = (void *)0x0;
          auVar53._0_4_ = func_0x00ae916c(&pvStack_e0,uVar6,*(undefined4 *)(iVar27 + 0x14),0);
          auVar53._4_12_ = extraout_var_39;
          UVar36 = auVar53._0_8_;
          if (uvs == (void *)0x0) {
            auVar54._0_4_ = func_0x00bbf674();
            auVar54._4_12_ = extraout_var_40;
            UVar36 = auVar54._0_8_;
          }
          BetterList<Vector2>::Add(uvs,UVar36,pvStack_e0);
          if (cols == (void *)0x0) {
            func_0x00bbf674();
            BetterList<Color32>::Add((void *)0x0,item,_DAT_00e695d4);
            func_0x00bbf674();
            BetterList<Color32>::Add((void *)0x0,item,_DAT_00e695d4);
            func_0x00bbf674();
            BetterList<Color32>::Add((void *)0x0,item,_DAT_00e695d4);
            func_0x00bbf674();
          }
          else {
            BetterList<Color32>::Add(cols,item,_DAT_00e695d4);
            BetterList<Color32>::Add(cols,item,_DAT_00e695d4);
            BetterList<Color32>::Add(cols,item,_DAT_00e695d4);
          }
          BetterList<Color32>::Add(cols,item,_DAT_00e695d4);
        }
        iVar33 = iVar33 + 8;
        uVar32 = uVar32 + 1;
      } while (iVar33 != 0x18);
      uVar31 = uVar16;
    } while (uVar16 != 3);
  }
  return;
}
