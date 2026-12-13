// UIScrollBar - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIScrollBar__Update (UIScrollBar_o* __this, const MethodInfo* method);
// RVA 0x4270a4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIScrollBar::Update(UIScrollBar *__this,void *method)

{
  undefined1 auVar1 [12];
  undefined1 auVar2 [12];
  void *pvVar3;
  float fVar4;
  bool bVar5;
  float extraout_r0;
  float extraout_r0_00;
  UnityEngine_Transform *pUVar6;
  undefined4 extraout_r0_01;
  undefined4 extraout_r0_02;
  UISprite *pUVar7;
  float fVar8;
  undefined8 extraout_var;
  undefined8 extraout_var_00;
  undefined8 extraout_var_01;
  UnityEngine_Vector3 UVar9;
  UnityEngine_Vector3 value;
  undefined8 extraout_var_02;
  undefined8 extraout_var_03;
  UnityEngine_Vector3 value_00;
  undefined8 extraout_var_04;
  ulonglong extraout_var_05;
  undefined1 auVar10 [12];
  undefined1 auVar11 [12];
  undefined8 extraout_var_06;
  float fVar13;
  undefined8 extraout_var_07;
  UnityEngine_Vector3 value_01;
  undefined8 extraout_var_08;
  ulonglong extraout_var_09;
  undefined1 auVar12 [12];
  undefined8 extraout_var_10;
  UnityEngine_Vector3 value_02;
  undefined8 extraout_var_11;
  undefined1 in_q0 [12];
  void *pvVar14;
  float fVar15;
  UnityEngine_Transform UStack_ac;
  UnityEngine_Transform UStack_a0;
  void *pvStack_90;
  float fStack_8c;
  float fStack_88;
  float fStack_84;
  void *pvStack_80;
  float fStack_7c;
  float fStack_78;
  float fStack_74;
  undefined4 uStack_70;
  float fStack_6c;
  float fStack_68;
  undefined4 uStack_64;
  float fStack_60;
  float fStack_5c;
  
  if (__this->mIsDirty == false) {
    return;
  }
  if (cRam00e72e27 == '\0') {
    in_q0._0_4_ = func_0x00b9583c(0x2e0a);
    in_q0._4_8_ = extraout_var;
    cRam00e72e27 = '\x01';
  }
  fStack_5c = 0.0;
  uStack_64 = 0;
  fStack_6c = 0.0;
  fStack_60 = 0.0;
  fStack_68 = 0.0;
  uStack_70 = 0;
  __this->mIsDirty = false;
  pUVar7 = __this->mBG;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    in_q0._0_4_ = func_0x00ba83b8();
    in_q0._4_8_ = extraout_var_00;
  }
  bVar5 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)pUVar7,(UnityEngine_Object *)0x0,(void *)0x0)
  ;
  if (bVar5) {
    pUVar7 = __this->mFG;
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      in_q0._0_4_ = func_0x00ba83b8();
      in_q0._4_8_ = extraout_var_01;
    }
    bVar5 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)pUVar7,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    fVar8 = in_q0._0_4_;
    if (bVar5) {
      pvVar14 = (void *)__this->mSize;
      if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
        fVar8 = (float)func_0x00ba83b8();
      }
      fVar8 = UnityEngine.Mathf::Clamp01((void *)0x0,fVar8,pvVar14);
      __this->mSize = extraout_r0;
      UnityEngine.Mathf::Clamp01((void *)0x0,fVar8,(void *)__this->mScroll);
      __this->mScroll = extraout_r0_00;
      pUVar7 = __this->mBG;
      if (pUVar7 == (UISprite *)0x0) {
        func_0x00bbf674();
      }
      (**(code **)((int)pUVar7->klass + 0x124))
                (&pvStack_80,pUVar7,*(undefined4 *)((int)pUVar7->klass + 0x128));
      pvVar14 = pvStack_80;
      pUVar7 = __this->mFG;
      if (pUVar7 == (UISprite *)0x0) {
        func_0x00bbf674();
      }
      (**(code **)((int)pUVar7->klass + 0x124))
                (&pvStack_90,pUVar7,*(undefined4 *)((int)pUVar7->klass + 0x128));
      fVar4 = fStack_88;
      fVar8 = fStack_8c;
      pvVar3 = pvStack_90;
      pUVar7 = __this->mBG;
      if (pUVar7 == (UISprite *)0x0) {
        func_0x00bbf674();
      }
      pUVar6 = UIWidget::get_cachedTransform((UIWidget *)pUVar7,(void *)0x0);
      if (pUVar6 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      UVar9 = UnityEngine.Transform::get_localScale(&UStack_a0,pUVar6);
      UnityEngine.Mathf::Max
                ((void *)0x0,((float)UStack_a0.klass - (float)pvVar14) - fStack_78,UVar9.y,
                 (void *)0x0);
      pUVar7 = __this->mBG;
      if (pUVar7 == (UISprite *)0x0) {
        func_0x00bbf674();
      }
      pUVar6 = UIWidget::get_cachedTransform((UIWidget *)pUVar7,(void *)0x0);
      if (pUVar6 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      UVar9 = UnityEngine.Transform::get_localScale(&UStack_ac,pUVar6);
      UnityEngine.Mathf::Max
                ((void *)0x0,((float)UStack_ac.monitor - fStack_7c) - fStack_74,UVar9.y,(void *)0x0)
      ;
      func_0x00ae916c(&fStack_60,extraout_r0_01,extraout_r0_02,0);
      fVar15 = __this->mScroll;
      if (__this->mInverted != false) {
        fVar15 = 1.0 - __this->mScroll;
      }
      if (__this->mDir == 0) {
        func_0x00ae916c(&fStack_68,fStack_60 * __this->mSize,fStack_5c,0);
        pUVar7 = __this->mFG;
        if (pUVar7 == (UISprite *)0x0) {
          func_0x00bbf674();
        }
        UIWidget::set_pivot((UIWidget *)pUVar7,3,(void *)0x0);
        pUVar7 = __this->mBG;
        if (pUVar7 == (UISprite *)0x0) {
          func_0x00bbf674();
        }
        UIWidget::set_pivot((UIWidget *)pUVar7,3,(void *)0x0);
        pUVar7 = __this->mBG;
        if (pUVar7 == (UISprite *)0x0) {
          func_0x00bbf674();
        }
        pUVar6 = UIWidget::get_cachedTransform((UIWidget *)pUVar7,(void *)0x0);
        if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        UVar9 = UnityEngine.Vector3::get_zero(&pvStack_80,(void *)0x0);
        if (pUVar6 == (UnityEngine_Transform *)0x0) {
          UVar9.x = (float)func_0x00bbf674();
          UVar9.y = (float)(int)extraout_var_06;
          UVar9.z = (float)(int)((ulonglong)extraout_var_06 >> 0x20);
        }
        UnityEngine.Transform::set_localPosition(pUVar6,UVar9,pvStack_80);
        pUVar7 = __this->mFG;
        if (pUVar7 == (UISprite *)0x0) {
          func_0x00bbf674();
        }
        pUVar6 = UIWidget::get_cachedTransform((UIWidget *)pUVar7,(void *)0x0);
        fStack_88 = 0.0;
        fVar13 = (float)pvVar14 - (float)pvStack_90;
        fStack_8c = 0.0;
        pvStack_90 = (void *)0x0;
        value_01.x = (float)func_0x00ae7d38(&pvStack_90,fVar13 + fVar15 * (fStack_60 - fStack_68),0,
                                            0,0);
        value_01.y = (float)(int)extraout_var_07;
        value_01.z = (float)(int)((ulonglong)extraout_var_07 >> 0x20);
        if (pUVar6 == (UnityEngine_Transform *)0x0) {
          value_01.x = (float)func_0x00bbf674();
          value_01.y = (float)(int)extraout_var_08;
          value_01.z = (float)(int)((ulonglong)extraout_var_08 >> 0x20);
        }
        UnityEngine.Transform::set_localPosition(pUVar6,value_01,pvStack_90);
        pUVar7 = __this->mFG;
        if (pUVar7 == (UISprite *)0x0) {
          func_0x00bbf674();
          auVar2._8_4_ = 0;
          auVar2._0_8_ = extraout_var_09;
          value_01 = (UnityEngine_Vector3)(auVar2 << 0x20);
        }
        pUVar6 = UIWidget::get_cachedTransform((UIWidget *)pUVar7,(void *)0x0);
        auVar12._4_8_ = value_01._4_8_;
        auVar12._0_4_ = fStack_68;
        auVar11._0_8_ = auVar12._0_8_;
        auVar11._8_4_ = uStack_64;
      }
      else {
        func_0x00ae916c(&uStack_70,fStack_60,fStack_5c * __this->mSize,0);
        pUVar7 = __this->mFG;
        if (pUVar7 == (UISprite *)0x0) {
          func_0x00bbf674();
        }
        UIWidget::set_pivot((UIWidget *)pUVar7,1,(void *)0x0);
        pUVar7 = __this->mBG;
        if (pUVar7 == (UISprite *)0x0) {
          func_0x00bbf674();
        }
        UIWidget::set_pivot((UIWidget *)pUVar7,1,(void *)0x0);
        pUVar7 = __this->mBG;
        if (pUVar7 == (UISprite *)0x0) {
          func_0x00bbf674();
        }
        pUVar6 = UIWidget::get_cachedTransform((UIWidget *)pUVar7,(void *)0x0);
        if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        value = UnityEngine.Vector3::get_zero(&pvStack_80,(void *)0x0);
        if (pUVar6 == (UnityEngine_Transform *)0x0) {
          value.x = (float)func_0x00bbf674();
          value.y = (float)(int)extraout_var_02;
          value.z = (float)(int)((ulonglong)extraout_var_02 >> 0x20);
        }
        UnityEngine.Transform::set_localPosition(pUVar6,value,pvStack_80);
        pUVar7 = __this->mFG;
        if (pUVar7 == (UISprite *)0x0) {
          func_0x00bbf674();
        }
        pUVar6 = UIWidget::get_cachedTransform((UIWidget *)pUVar7,(void *)0x0);
        fStack_88 = 0.0;
        fStack_7c = fStack_8c - fStack_7c;
        fStack_8c = 0.0;
        pvStack_90 = (void *)0x0;
        value_00.x = (float)func_0x00ae7d38(&pvStack_90,0,
                                            fStack_7c - fVar15 * (fStack_5c - fStack_6c),0,0);
        value_00.y = (float)(int)extraout_var_03;
        value_00.z = (float)(int)((ulonglong)extraout_var_03 >> 0x20);
        if (pUVar6 == (UnityEngine_Transform *)0x0) {
          value_00.x = (float)func_0x00bbf674();
          value_00.y = (float)(int)extraout_var_04;
          value_00.z = (float)(int)((ulonglong)extraout_var_04 >> 0x20);
        }
        UnityEngine.Transform::set_localPosition(pUVar6,value_00,pvStack_90);
        pUVar7 = __this->mFG;
        if (pUVar7 == (UISprite *)0x0) {
          func_0x00bbf674();
          auVar1._8_4_ = 0;
          auVar1._0_8_ = extraout_var_05;
          value_00 = (UnityEngine_Vector3)(auVar1 << 0x20);
        }
        pUVar6 = UIWidget::get_cachedTransform((UIWidget *)pUVar7,(void *)0x0);
        auVar10._4_8_ = value_00._4_8_;
        auVar10._0_4_ = uStack_70;
        auVar11._0_8_ = auVar10._0_8_;
        auVar11._8_4_ = fStack_6c;
      }
      UStack_a0.m_CachedPtr = (void *)0x0;
      UStack_a0.monitor = (void *)0x0;
      UStack_a0.klass = (void *)0x0;
      value_02.x = (float)func_0x00ae7d38(&UStack_a0,fVar4 + (float)pvVar3 + auVar11._0_4_,
                                          fStack_84 + fVar8 + auVar11._8_4_,0x3f800000,0);
      value_02.y = (float)(int)extraout_var_10;
      value_02.z = (float)(int)((ulonglong)extraout_var_10 >> 0x20);
      if (pUVar6 == (UnityEngine_Transform *)0x0) {
        value_02.x = (float)func_0x00bbf674();
        value_02.y = (float)(int)extraout_var_11;
        value_02.z = (float)(int)((ulonglong)extraout_var_11 >> 0x20);
      }
      UnityEngine.Transform::set_localScale(pUVar6,value_02,UStack_a0.klass);
      if (fVar15 < 0.999) {
        if (0.001 < fVar15) {
          pUVar7 = __this->mFG;
          if (pUVar7 == (UISprite *)0x0) {
            func_0x00bbf674();
          }
          (**(code **)((int)pUVar7->klass + 0x10c))
                    (pUVar7,*(undefined4 *)((int)pUVar7->klass + 0x110));
        }
      }
    }
  }
  return;
}
