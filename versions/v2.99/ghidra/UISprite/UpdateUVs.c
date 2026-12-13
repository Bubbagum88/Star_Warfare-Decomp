// UISprite - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UISprite__UpdateUVs (UISprite_o* __this, bool force, const MethodInfo* method);
// RVA 0x512384

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISprite::UpdateUVs(UISprite *__this,bool force,void *method)

{
  bool bVar1;
  int iVar2;
  UnityEngine_Transform *pUVar3;
  UIAtlas_Sprite *pUVar4;
  UnityEngine_Object *x;
  float fVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  void *extraout_r1;
  float fVar8;
  float fVar9;
  code *pcVar10;
  float fVar11;
  float extraout_r3;
  float fVar12;
  float fVar13;
  UIAtlas *__this_00;
  UIAtlas_Sprite *pUVar14;
  float fVar15;
  void *pvVar16;
  float fVar17;
  float extraout_s0;
  undefined4 extraout_s3;
  undefined1 auVar18 [16];
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  UnityEngine_Rect rect;
  undefined1 extraout_var_01 [12];
  UnityEngine_Rect rect_00;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  float extraout_s5;
  float extraout_s5_00;
  UnityEngine_Vector3 rhs;
  undefined8 uVar19;
  undefined4 uVar20;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  float fStack_38;
  UnityEngine_Transform UStack_34;
  float fStack_28;
  
  if (cRam00e73161 == '\0') {
    func_0x00b9583c(0x2eb7);
    cRam00e73161 = '\x01';
  }
  iVar2 = (**(code **)((int)__this->klass + 0x154))
                    (__this,*(undefined4 *)((int)__this->klass + 0x158));
  if ((iVar2 == 1) ||
     (uVar19 = (**(code **)((int)__this->klass + 0x154))
                         (__this,*(undefined4 *)((int)__this->klass + 0x158)),
     pvVar16 = (void *)((ulonglong)uVar19 >> 0x20), (int)uVar19 == 2)) {
    pUVar3 = UIWidget::get_cachedTransform((UIWidget *)__this,(void *)0x0);
    if (pUVar3 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    auVar18._0_12_ = UnityEngine.Transform::get_localScale(&UStack_34,pUVar3);
    auVar18._12_4_ = extraout_s3;
    uVar6 = extraout_s4;
    fVar8 = extraout_s5;
    if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
      auVar18._0_4_ = func_0x00ba83b8();
      auVar18._4_12_ = extraout_var;
      uVar6 = extraout_s4_00;
      fVar8 = extraout_s5_00;
    }
    rhs.x = auVar18._12_4_;
    rhs.y = (float)uVar6;
    rhs.z = fVar8;
    bVar1 = UnityEngine.Vector3::op_Inequality((void *)0x0,auVar18._0_12_,rhs,UStack_34.klass);
    pvVar16 = extraout_r1;
    if (bVar1) {
      pUVar3 = UIWidget::get_cachedTransform((UIWidget *)__this,(void *)0x0);
      if (pUVar3 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      UnityEngine.Transform::get_localScale(&UStack_34,pUVar3);
      (__this->mScale).x = (float)UStack_34.klass;
      (__this->mScale).y = (float)UStack_34.monitor;
      (__this->mScale).z = (float)UStack_34.m_CachedPtr;
      __this->mChanged = true;
      pvVar16 = UStack_34.monitor;
    }
  }
  pUVar4 = GetAtlasSprite(__this,pvVar16);
  if ((pUVar4 != (UIAtlas_Sprite *)0x0) && (force)) {
    x = (UnityEngine_Object *)
        (**(code **)((int)__this->klass + 0xe4))(__this,*(undefined4 *)((int)__this->klass + 0xe8));
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar1 = UnityEngine.Object::op_Inequality((void *)0x0,x,(UnityEngine_Object *)0x0,(void *)0x0);
    if (bVar1) {
      pUVar14 = __this->mSprite;
      pUVar4 = pUVar14;
      if (pUVar14 == (UIAtlas_Sprite *)0x0) {
        func_0x00bbf674();
        pUVar4 = __this->mSprite;
      }
      fVar17 = (pUVar14->inner).m_XMin;
      fVar8 = (pUVar14->inner).m_YMin;
      fVar9 = (pUVar14->inner).m_Width;
      fVar11 = (pUVar14->inner).m_Height;
      (__this->mInner).m_XMin = fVar17;
      (__this->mInner).m_YMin = fVar8;
      (__this->mInner).m_Width = fVar9;
      (__this->mInner).m_Height = fVar11;
      if (pUVar4 == (UIAtlas_Sprite *)0x0) {
        func_0x00bbf674();
        fVar17 = (__this->mInner).m_XMin;
        fVar8 = (__this->mInner).m_YMin;
        fVar9 = (__this->mInner).m_Width;
        fVar11 = (__this->mInner).m_Height;
      }
      fVar15 = (pUVar4->outer).m_XMin;
      fVar12 = (pUVar4->outer).m_YMin;
      fVar5 = (pUVar4->outer).m_Width;
      fVar13 = (pUVar4->outer).m_Height;
      (__this->mOuter).m_XMin = fVar15;
      (__this->mOuter).m_YMin = fVar12;
      (__this->mOuter).m_Width = fVar5;
      (__this->mOuter).m_Height = fVar13;
      (__this->mInnerUV).m_XMin = fVar17;
      (__this->mInnerUV).m_YMin = fVar8;
      (__this->mInnerUV).m_Width = fVar9;
      (__this->mInnerUV).m_Height = fVar11;
      (__this->mOuterUV).m_XMin = fVar15;
      (__this->mOuterUV).m_YMin = fVar12;
      (__this->mOuterUV).m_Width = fVar5;
      (__this->mOuterUV).m_Height = fVar13;
      __this_00 = __this->mAtlas;
      if (__this_00 == (UIAtlas *)0x0) {
        func_0x00bbf674();
      }
      iVar2 = UIAtlas::get_coordinates(__this_00,(void *)0x0);
      if (iVar2 == 0) {
        fVar8 = (__this->mOuterUV).m_XMin;
        pvVar16 = (void *)(__this->mOuterUV).m_YMin;
        fVar9 = (__this->mOuterUV).m_Width;
        fVar11 = (__this->mOuterUV).m_Height;
        if (x == (UnityEngine_Object *)0x0) {
          func_0x00bbf674();
        }
        uVar6 = (**(code **)((int)x->klass + 0xd4))(x,*(undefined4 *)((int)x->klass + 0xd8));
        if (x == (UnityEngine_Object *)0x0) {
          func_0x00bbf674();
        }
        uVar7 = (**(code **)((int)x->klass + 0xdc))(x,*(undefined4 *)((int)x->klass + 0xe0));
        rect.m_YMin = (float)extraout_var_00._0_4_;
        rect.m_Width = (float)extraout_var_00._4_4_;
        rect.m_Height = (float)extraout_var_00._8_4_;
        rect.m_XMin = extraout_s0;
        uVar20 = 0;
        NGUIMath::ConvertToTexCoords(&UStack_34,rect,0,(int)fVar8,pvVar16);
        (__this->mOuterUV).m_XMin = (float)UStack_34.klass;
        (__this->mOuterUV).m_YMin = (float)UStack_34.monitor;
        (__this->mOuterUV).m_Width = (float)UStack_34.m_CachedPtr;
        (__this->mOuterUV).m_Height = fStack_28;
        fVar8 = (__this->mInnerUV).m_XMin;
        pvVar16 = (void *)(__this->mInnerUV).m_YMin;
        if (x == (UnityEngine_Object *)0x0) {
          func_0x00bbf674();
          fStack_28 = extraout_r3;
        }
        pcVar10 = *(code **)((int)x->klass + 0xd4);
        (*pcVar10)(x,*(undefined4 *)((int)x->klass + 0xd8),pcVar10,fStack_28,fVar9,fVar11,uVar6,
                   uVar7,uVar20);
        if (x == (UnityEngine_Object *)0x0) {
          func_0x00bbf674();
        }
        rect_00.m_XMin =
             (float)(**(code **)((int)x->klass + 0xdc))(x,*(undefined4 *)((int)x->klass + 0xe0));
        rect_00.m_YMin = (float)extraout_var_01._0_4_;
        rect_00.m_Width = (float)extraout_var_01._4_4_;
        rect_00.m_Height = (float)extraout_var_01._8_4_;
        NGUIMath::ConvertToTexCoords(&fStack_44,rect_00,0,(int)fVar8,pvVar16);
        (__this->mInnerUV).m_XMin = fStack_44;
        (__this->mInnerUV).m_YMin = fStack_40;
        (__this->mInnerUV).m_Width = fStack_3c;
        (__this->mInnerUV).m_Height = fStack_38;
      }
    }
  }
  return;
}
