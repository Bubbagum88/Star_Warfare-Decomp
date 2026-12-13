// UIPanel - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIPanel__Fill (UIPanel_o* __this, UnityEngine_Material_o* mat, const MethodInfo* method);
// RVA 0x5364c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIPanel::Fill(UIPanel *__this,UnityEngine_Material *mat,void *method)

{
  UnityEngine_Vector2 minRect;
  UnityEngine_Vector2 maxRect;
  undefined8 uVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  bool bVar5;
  undefined4 uVar6;
  void **ppvVar7;
  void **__this_00;
  UIWidget *pUVar8;
  int iVar9;
  UnityEngine_Object *x;
  UnityEngine_Transform *pUVar10;
  UINode *pUVar11;
  void *pvVar12;
  System_String *message;
  UIPanel *__this_01;
  float extraout_r0;
  UnityEngine_GameObject *pUVar13;
  UICamera *pUVar14;
  UnityEngine_Camera *pUVar15;
  void *pvVar16;
  UnityEngine_GUILayer *x_00;
  void *method_00;
  void *method_01;
  void *extraout_r1;
  void *method_02;
  void *extraout_r1_00;
  void *extraout_r1_01;
  void *method_03;
  void *extraout_r1_02;
  void *extraout_r1_03;
  void *extraout_r1_04;
  void *extraout_r1_05;
  void *extraout_r1_06;
  UnityEngine_Transform *__this_02;
  int extraout_r1_07;
  float fVar17;
  void *method_04;
  void *extraout_r2;
  void *extraout_r2_00;
  void *extraout_r2_01;
  void *extraout_r2_02;
  void *extraout_r2_03;
  void *extraout_r2_04;
  int value;
  void *in_r3;
  void *extraout_r3;
  void *extraout_r3_00;
  void *extraout_r3_01;
  void *extraout_r3_02;
  void *extraout_r3_03;
  void *extraout_r3_04;
  void *extraout_r3_05;
  void *extraout_r3_06;
  void *extraout_r3_07;
  void *extraout_r3_08;
  void *extraout_r3_09;
  undefined4 *unaff_r4;
  undefined8 *puVar18;
  float fVar19;
  UIDrawCall *item;
  UICamera *__this_03;
  float fVar20;
  UIWidget *unaff_r6;
  undefined1 *puVar21;
  void *pvVar22;
  float fVar23;
  UIPanel *pUVar24;
  undefined *unaff_r11;
  undefined1 *puVar25;
  float extraout_s0;
  float extraout_s0_00;
  float extraout_s0_01;
  float fVar26;
  float extraout_s1;
  float extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  float extraout_s1_03;
  float fVar27;
  float x_01;
  float x_02;
  float extraout_s2;
  float fVar28;
  float y;
  float y_00;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  float extraout_s3_01;
  float fVar29;
  UnityEngine_Vector2 extraout_d2;
  UnityEngine_Vector2 UVar30;
  UnityEngine_Vector2 extraout_d3;
  UnityEngine_Vector2 UVar31;
  undefined4 extraout_s9;
  undefined8 unaff_d8;
  undefined8 uVar32;
  undefined4 uVar33;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 uVar34;
  undefined1 auStackY_c4 [128];
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  puVar21 = auStackY_c4 + 0xbc;
  puVar25 = auStackY_c4 + 0x80;
  if (cRam0141c2f4 == '\0') {
    uVar6 = func_0x00e8e7f8(0x37);
    unaff_r6 = (UIWidget *)0x1;
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar6;
    uVar6 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar6;
    uVar6 = func_0x00e8e864(0x800000ea);
    *(undefined4 *)PTR_DAT_0127ca14 = uVar6;
    uVar6 = func_0x00e8e864(0x800000f8);
    *(undefined4 *)PTR_DAT_0127c9e8 = uVar6;
    uVar6 = func_0x00e8e864(0x800000f9);
    *(undefined4 *)PTR_DAT_0127c9f0 = uVar6;
    uVar6 = func_0x00e8e864(0x800000b0);
    *(undefined4 *)PTR_DAT_0127c5dc = uVar6;
    uVar6 = func_0x00e8e864(0x800000fa);
    *(undefined4 *)PTR_DAT_0127c9d8 = uVar6;
    uVar6 = func_0x00e8e864(0x800000b1);
    *(undefined4 *)PTR_DAT_0127c5e0 = uVar6;
    uVar6 = func_0x00e8e864(0x800000b2);
    *(undefined4 *)PTR_DAT_0127c5e4 = uVar6;
    uVar6 = func_0x00e8f1d0(0xaf);
    cRam0141c2f4 = '\x01';
    *(undefined4 *)PTR_DAT_0127cd7c = uVar6;
    in_r3 = extraout_r3;
  }
  puVar3 = PTR_DAT_0127ca14;
  puVar2 = PTR_DAT_0127c9e8;
  ppvVar7 = __this->mWidgets;
  item = (UIDrawCall *)0x141c2f4;
  if (ppvVar7 != (void **)0x0) {
    unaff_r6 = ppvVar7[3];
    __this_00 = ppvVar7;
    if (0 < (int)unaff_r6) {
      do {
        ppvVar7 = (void **)0x0;
        unaff_r4 = (undefined4 *)puVar2;
        item = (UIDrawCall *)puVar3;
        if (__this_00 == (void **)0x0) goto LAB_00057a46;
        unaff_r6 = (UIWidget *)((int)&unaff_r6[-1].mGeom + 3);
        pUVar8 = BetterList<UIWidget>::get_Item(__this_00,(int)unaff_r6,*(void **)puVar3);
        bVar5 = UnityEngine.Object::op_Equality
                          ((void *)0x0,(UnityEngine_Object *)pUVar8,(UnityEngine_Object *)0x0,
                           (void *)0x0);
        in_r3 = extraout_r3_00;
        if (bVar5) {
          ppvVar7 = (void **)0x0;
          if (__this->mWidgets == (void *)0x0) goto LAB_00057a46;
          BetterList<UIWidget>::RemoveAt(__this->mWidgets,(int)unaff_r6,*(void **)puVar2);
          in_r3 = extraout_r3_01;
        }
        ppvVar7 = __this->mWidgets;
        __this_00 = ppvVar7;
      } while (0 < (int)unaff_r6);
      if (ppvVar7 == (void **)0x0) goto LAB_00057a46;
    }
    puVar4 = PTR_DAT_0127cd7c;
    puVar3 = PTR_DAT_0127c7d4;
    puVar2 = PTR_DAT_0127c380;
    item = ppvVar7[3];
    if (0 < (int)item) {
      unaff_r4 = &uStack_28;
      unaff_r11 = (undefined *)0x0;
      while( true ) {
        if (ppvVar7 != (void **)0x0) {
          unaff_r6 = ppvVar7[2];
        }
        if (ppvVar7 == (void **)0x0 || unaff_r6 == (UIWidget *)0x0) goto LAB_00057a46;
        if ((unaff_r6->m_UnityRuntimeReferenceData).cachedPtr <= unaff_r11) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        ppvVar7 = &unaff_r6->klass + (int)unaff_r11;
        unaff_r6 = ppvVar7[4];
        if (unaff_r6 == (UIWidget *)0x0) goto LAB_00057a46;
        iVar9 = UIWidget::get_visibleFlag(unaff_r6,(void *)0x0);
        in_r3 = extraout_r3_02;
        if (iVar9 == 1) {
          func_0x00e97d5c(unaff_r4,4,unaff_r6);
          x = (UnityEngine_Object *)(*(code *)*uStack_24)(uStack_28);
          bVar5 = UnityEngine.Object::op_Equality
                            ((void *)0x0,x,(UnityEngine_Object *)mat,(void *)0x0);
          in_r3 = extraout_r3_03;
          if (bVar5) {
            pUVar10 = UIWidget::get_cachedTransform(unaff_r6,(void *)0x0);
            pUVar11 = GetNode(__this,pUVar10,method_04);
            if (pUVar11 == (UINode *)0x0) {
              pUVar13 = UnityEngine.Component::get_gameObject
                                  ((UnityEngine_Component *)unaff_r6,(void *)0x0);
              if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              unaff_r6 = (UIWidget *)NGUITools::GetHierarchy((void *)0x0,pUVar13,(void *)0x0);
              if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              message = System.String::Concat
                                  ((void *)0x0,*(System_String **)puVar4,(System_String *)unaff_r6,
                                   (void *)0x0);
              UnityEngine.Debug::LogError
                        ((void *)0x0,message,(UnityEngine_Object *)__this,(void *)0x0);
              in_r3 = extraout_r3_04;
            }
            else {
              if (__this->generateNormals == false) {
                pvVar12 = (void *)0x0;
                pvVar22 = (void *)0x0;
              }
              else {
                pvVar12 = __this->mNorms;
                pvVar22 = __this->mTans;
              }
              UIWidget::WriteToBuffers
                        (unaff_r6,__this->mVerts,__this->mUvs,__this->mCols,pvVar12,pvVar22,
                         (void *)0x0);
              in_r3 = extraout_r3_05;
            }
          }
        }
        unaff_r11 = unaff_r11 + 1;
        if ((int)item <= (int)unaff_r11) break;
        ppvVar7 = __this->mWidgets;
      }
    }
    ppvVar7 = (void **)0x0;
    if (__this->mVerts != (void *)0x0) {
      if (*(int *)((int)__this->mVerts + 0xc) < 1) {
        item = GetDrawCall(__this,mat,false,in_r3);
        bVar5 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,(UnityEngine_Object *)item,(UnityEngine_Object *)0x0,
                           (void *)0x0);
        if (bVar5) {
          ppvVar7 = (void **)0x0;
          if (__this->mDrawCalls == (void *)0x0) goto LAB_00057a46;
          bVar5 = BetterList<UIDrawCall>::Remove(__this->mDrawCalls,item,*(void **)PTR_DAT_0127c9f0)
          ;
          ppvVar7 = (void **)(uint)bVar5;
          if (item == (UIDrawCall *)0x0) goto LAB_00057a46;
          item = (UIDrawCall *)
                 UnityEngine.Component::get_gameObject((UnityEngine_Component *)item,(void *)0x0);
          if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          NGUITools::DestroyImmediate((void *)0x0,(UnityEngine_Object *)item,(void *)0x0);
        }
      }
      else {
        item = GetDrawCall(__this,mat,true,in_r3);
        bVar5 = false;
        ppvVar7 = (void **)0x0;
        if ((__this->depthPass != false) &&
           (ppvVar7 = (void **)__this->mClipping, ppvVar7 == (void **)0x0)) {
          bVar5 = true;
        }
        if (item == (UIDrawCall *)0x0) goto LAB_00057a46;
        unaff_r4 = (undefined4 *)0x0;
        UIDrawCall::set_depthPass(item,bVar5,(void *)0x0);
        if (__this->generateNormals == false) {
          pvVar22 = (void *)0x0;
          pvVar12 = (void *)0x0;
        }
        else {
          pvVar12 = __this->mNorms;
          pvVar22 = __this->mTans;
        }
        UIDrawCall::Set(item,__this->mVerts,pvVar12,pvVar22,__this->mUvs,__this->mCols,(void *)0x0);
      }
      puVar2 = PTR_DAT_0127c5dc;
      ppvVar7 = (void **)0x0;
      if (__this->mVerts != (void *)0x0) {
        BetterList<Vector3>::Clear(__this->mVerts,*(void **)PTR_DAT_0127c5dc);
        ppvVar7 = (void **)0x0;
        unaff_r4 = (undefined4 *)puVar2;
        if (__this->mNorms != (void *)0x0) {
          BetterList<Vector3>::Clear(__this->mNorms,*(void **)puVar2);
          ppvVar7 = (void **)0x0;
          if (__this->mTans != (void *)0x0) {
            BetterList<Vector4>::Clear(__this->mTans,*(void **)PTR_DAT_0127c9d8);
            ppvVar7 = (void **)0x0;
            if (__this->mUvs != (void *)0x0) {
              BetterList<Vector2>::Clear(__this->mUvs,*(void **)PTR_DAT_0127c5e0);
              ppvVar7 = (void **)0x0;
              if (__this->mCols != (void *)0x0) {
                BetterList<Color32>::Clear(__this->mCols,*(void **)PTR_DAT_0127c5e4);
                return;
              }
            }
          }
        }
      }
    }
  }
LAB_00057a46:
  uVar6 = 0x57a4b;
  __this_01 = (UIPanel *)func_0x00e899f0(ppvVar7);
  do {
    *(undefined4 *)(puVar25 + -4) = uVar6;
    *(undefined1 **)(puVar25 + -8) = puVar21;
    *(UIWidget **)(puVar25 + -0xc) = unaff_r6;
    *(UIDrawCall **)(puVar25 + -0x10) = item;
    *(undefined4 **)(puVar25 + -0x14) = unaff_r4;
    *(UnityEngine_Material **)(puVar25 + -0x18) = mat;
    *(UIPanel **)(puVar25 + -0x1c) = __this;
    if (cRam0141c2f8 == '\0') {
      uVar6 = func_0x00e8e7f8(0x38);
      *(undefined4 *)PTR_DAT_0127c7fc = uVar6;
      uVar6 = func_0x00e8e7f8(0x37);
      *(undefined4 *)PTR_DAT_0127c7d4 = uVar6;
      uVar6 = func_0x00e8e7f8(0x47);
      *(undefined4 *)PTR_DAT_0127c824 = uVar6;
      uVar6 = func_0x00e8e7f8(0xb9);
      *(undefined4 *)PTR_DAT_0127ca5c = uVar6;
      uVar6 = func_0x00e8e864(0xfb);
      *(undefined4 *)PTR_DAT_0127cd08 = uVar6;
      uVar6 = func_0x00e8e864(0x800000fc);
      *(undefined4 *)PTR_DAT_0127ca54 = uVar6;
      uVar6 = func_0x00e8e864(0x800000fd);
      *(undefined4 *)PTR_DAT_0127c9f4 = uVar6;
      uVar6 = func_0x00e8e864(0x800000f5);
      *(undefined4 *)PTR_DAT_0127c9d0 = uVar6;
      cRam0141c2f8 = '\x01';
    }
    UnityEngine.Time::get_realtimeSinceStartup((void *)0x0,(void *)0x0);
    __this_01->mUpdateTime = extraout_r0;
    UpdateTransformMatrix(__this_01,method_00);
    UpdateTransforms(__this_01,method_01);
    __this_03 = (UICamera *)__this_01->mLayer;
    pUVar13 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this_01,(void *)0x0);
    if (pUVar13 != (UnityEngine_GameObject *)0x0) {
      pUVar14 = (UICamera *)UnityEngine.GameObject::get_layer(pUVar13,(void *)0x0);
      pvVar12 = extraout_r1;
      if (__this_03 == pUVar14) {
LAB_00057c7c:
        UpdateWidgets(__this_01,pvVar12);
        pvVar12 = extraout_r1_04;
        pvVar22 = extraout_r2_01;
        if (__this_01->mDepthChanged != false) {
          __this_01->mDepthChanged = false;
          __this_03 = __this_01->mWidgets;
          __this = *(UIPanel **)PTR_DAT_0127cd08;
          unaff_r6 = (UIWidget *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ca5c);
          System.Comparison<Graphic>::_ctor(unaff_r6,(void *)0x0,__this,*(void **)PTR_DAT_0127ca54);
          if (__this_03 == (UICamera *)0x0) goto LAB_00057d50;
          BetterList<UIWidget>::Sort(__this_03,unaff_r6,*(void **)PTR_DAT_0127c9f4);
          pvVar12 = extraout_r1_05;
          pvVar22 = extraout_r2_02;
        }
        pvVar16 = __this_01->mChanged;
        if (pvVar16 != (void *)0x0) {
          __this_03 = *(UICamera **)((int)pvVar16 + 0xc);
          if (0 < (int)__this_03) {
            unaff_r6 = (UIWidget *)0x0;
            while( true ) {
              if (pvVar16 != (void *)0x0) {
                unaff_r4 = *(undefined4 **)((int)pvVar16 + 8);
              }
              if (pvVar16 == (void *)0x0 || unaff_r4 == (undefined4 *)0x0) goto LAB_00057d50;
              if ((UIWidget *)unaff_r4[3] <= unaff_r6) {
                func_0x00e89b48();
                func_0x00e89944();
                pvVar22 = extraout_r2_03;
              }
              Fill(__this_01,(UnityEngine_Material *)unaff_r4[(int)&unaff_r6->monitor],pvVar22);
              unaff_r6 = (UIWidget *)((int)&unaff_r6->klass + 1);
              pvVar12 = extraout_r1_06;
              if ((int)__this_03 <= (int)unaff_r6) break;
              pvVar16 = __this_01->mChanged;
              pvVar22 = extraout_r2_04;
            }
          }
          UpdateDrawcalls(__this_01,pvVar12);
          if (__this_01->mChanged != (void *)0x0) {
            BetterList<UINode>::Clear(__this_01->mChanged,*(void **)PTR_DAT_0127c9d0);
            __this_01->mRebuildAll = false;
            return;
          }
        }
      }
      else {
        pUVar13 = UnityEngine.Component::get_gameObject
                            ((UnityEngine_Component *)__this_01,(void *)0x0);
        if (pUVar13 != (UnityEngine_GameObject *)0x0) {
          iVar9 = UnityEngine.GameObject::get_layer(pUVar13,(void *)0x0);
          __this_01->mLayer = iVar9;
          pvVar22 = *(void **)PTR_DAT_0127c7fc;
          pvVar12 = extraout_r2;
          if (((*(byte *)((int)pvVar22 + 0xad) & 1) != 0) && (*(int *)((int)pvVar22 + 0x60) == 0)) {
            pvVar22 = (void *)func_0x00e97f1c();
            pvVar12 = extraout_r2_00;
          }
          __this_03 = UICamera::FindCameraForLayer(pvVar22,iVar9,pvVar12);
          bVar5 = UnityEngine.Object::op_Inequality
                            ((void *)0x0,(UnityEngine_Object *)__this_03,(UnityEngine_Object *)0x0,
                             (void *)0x0);
          if (bVar5) {
            if (__this_03 == (UICamera *)0x0) goto LAB_00057d50;
            pUVar15 = UICamera::get_cachedCamera(__this_03,method_02);
            pvVar12 = extraout_r1_00;
          }
          else {
            __this_03 = (UICamera *)__this_01->mLayer;
            if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pUVar15 = NGUITools::FindCameraForLayer((void *)0x0,(int)__this_03,(void *)0x0);
            pvVar12 = extraout_r1_01;
          }
          if (__this_01 != (UIPanel *)0x0) {
            __this_01->mCam = pUVar15;
            __this_03 = (UICamera *)get_cachedTransform(__this_01,pvVar12);
            unaff_r6 = (UIWidget *)__this_01->mLayer;
            pvVar22 = *(void **)PTR_DAT_0127c824;
            pvVar12 = extraout_r3_06;
            if (((*(byte *)((int)pvVar22 + 0xad) & 1) != 0) && (*(int *)((int)pvVar22 + 0x60) == 0))
            {
              pvVar22 = (void *)func_0x00e97f1c();
              pvVar12 = extraout_r3_07;
            }
            SetChildLayer(pvVar22,(UnityEngine_Transform *)__this_03,(int)unaff_r6,pvVar12);
            pvVar12 = get_drawCalls(__this_01,method_03);
            if (pvVar12 != (void *)0x0) {
              __this = *(UIPanel **)((int)pvVar12 + 0xc);
              pvVar12 = extraout_r1_02;
              if (0 < (int)__this) {
                unaff_r6 = (UIWidget *)0x0;
                do {
                  pvVar12 = __this_01->mDrawCalls;
                  if (pvVar12 != (void *)0x0) {
                    __this_03 = *(UICamera **)((int)pvVar12 + 8);
                  }
                  if (pvVar12 == (void *)0x0 || __this_03 == (UICamera *)0x0) goto LAB_00057d50;
                  if ((__this_03->m_UnityRuntimeReferenceData).cachedPtr <= unaff_r6) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  if ((*(UnityEngine_Component **)(&__this_03->debug + (int)unaff_r6 * 4) ==
                       (UnityEngine_Component *)0x0) ||
                     (pUVar13 = UnityEngine.Component::get_gameObject
                                          (*(UnityEngine_Component **)
                                            (&__this_03->debug + (int)unaff_r6 * 4),(void *)0x0),
                     pUVar13 == (UnityEngine_GameObject *)0x0)) goto LAB_00057d50;
                  UnityEngine.GameObject::set_layer(pUVar13,__this_01->mLayer,(void *)0x0);
                  unaff_r6 = (UIWidget *)((int)&unaff_r6->klass + 1);
                  pvVar12 = extraout_r1_03;
                } while ((int)unaff_r6 < (int)__this);
              }
              goto LAB_00057c7c;
            }
          }
        }
      }
    }
LAB_00057d50:
    func_0x00e899f0();
    *(undefined4 *)(puVar25 + -0x20) = 0x57d55;
    *(undefined1 **)(puVar25 + -0x24) = puVar25 + -8;
    *(UIWidget **)(puVar25 + -0x28) = unaff_r6;
    *(UICamera **)(puVar25 + -0x2c) = __this_03;
    *(undefined4 **)(puVar25 + -0x30) = unaff_r4;
    *(undefined **)(puVar25 + -0x34) = unaff_r11;
    *(UIPanel **)(puVar25 + -0x38) = __this_01;
    *(UIPanel **)(puVar25 + -0x3c) = __this;
    pUVar10 = (UnityEngine_Transform *)0x141c304;
    if (cRam0141c304 == '\0') {
      uVar6 = func_0x00e8e7f8(0x47);
      *(undefined4 *)PTR_DAT_0127c824 = uVar6;
      uVar6 = func_0x00e8e864(0x80000071);
      *(undefined4 *)PTR_DAT_0127c698 = uVar6;
      cRam0141c304 = '\x01';
    }
    puVar3 = PTR_DAT_0127c824;
    puVar2 = PTR_DAT_0127c698;
    pUVar24 = __this_01;
    if (__this_02 != (UnityEngine_Transform *)0x0) {
      unaff_r6 = (UIWidget *)0x0;
      do {
        iVar9 = UnityEngine.Transform::get_childCount(__this_02,(void *)0x0);
        if (iVar9 <= (int)unaff_r6) {
          return;
        }
        pUVar10 = UnityEngine.Transform::GetChild(__this_02,(int)unaff_r6,(void *)0x0);
        pUVar24 = (UIPanel *)puVar2;
        unaff_r11 = puVar3;
        if (pUVar10 == (UnityEngine_Transform *)0x0) break;
        x_00 = UnityEngine.Component::GetComponent<GUILayer>
                         ((UnityEngine_Component *)pUVar10,*(void **)puVar2);
        bVar5 = UnityEngine.Object::op_Equality
                          ((void *)0x0,(UnityEngine_Object *)x_00,(UnityEngine_Object *)0x0,
                           (void *)0x0);
        if (bVar5) {
          pUVar13 = UnityEngine.Component::get_gameObject
                              ((UnityEngine_Component *)pUVar10,(void *)0x0);
          if (pUVar13 == (UnityEngine_GameObject *)0x0) break;
          UnityEngine.GameObject::set_layer(pUVar13,value,(void *)0x0);
          pvVar22 = *(void **)puVar3;
          pvVar12 = extraout_r3_08;
          if (((*(byte *)((int)pvVar22 + 0xad) & 1) != 0) && (*(int *)((int)pvVar22 + 0x60) == 0)) {
            pvVar22 = (void *)func_0x00e97f1c();
            pvVar12 = extraout_r3_09;
          }
          SetChildLayer(pvVar22,pUVar10,value,pvVar12);
        }
        unaff_r6 = (UIWidget *)((int)&unaff_r6->klass + 1);
      } while( true );
    }
    __this_01 = (UIPanel *)func_0x00e899f0();
    *(undefined4 *)(puVar25 + -0x40) = 0x57e37;
    *(undefined1 **)(puVar25 + -0x44) = puVar25 + -0x24;
    *(UIWidget **)(puVar25 + -0x48) = unaff_r6;
    *(UnityEngine_Transform **)(puVar25 + -0x4c) = __this_02;
    *(UnityEngine_Transform **)(puVar25 + -0x50) = pUVar10;
    *(UIPanel **)(puVar25 + -0x54) = pUVar24;
    *(int *)(puVar25 + -0x58) = value;
    iVar9 = 0x141c2fc;
    if (cRam0141c2fc == '\x01') {
      pvVar12 = *(void **)PTR_DAT_0127c6ac;
    }
    else {
      pvVar12 = (void *)func_0x00e8e864(0x8000009b);
      *(void **)PTR_DAT_0127c6ac = pvVar12;
      cRam0141c2fc = '\x01';
    }
    pvVar12 = UnityEngine.Component::GetComponentsInChildren<Renderer>
                        ((UnityEngine_Component *)__this_01,pvVar12);
    pUVar10 = __this_02;
    if (pvVar12 == (void *)0x0) {
LAB_00057ecc:
      pvVar22 = (void *)func_0x00e899f0();
      *(undefined4 *)(puVar25 + -0x5c) = 0x57ed1;
      *(undefined1 **)(puVar25 + -0x60) = puVar25 + -0x44;
      *(UIWidget **)(puVar25 + -100) = unaff_r6;
      *(UnityEngine_Transform **)(puVar25 + -0x68) = pUVar10;
      *(int *)(puVar25 + -0x6c) = iVar9;
      *(void **)(puVar25 + -0x70) = pvVar12;
      *(UIPanel **)(puVar25 + -0x74) = __this_01;
      puVar18 = (undefined8 *)((uint)(puVar25 + -0x8c) & 0xfffffff0);
      *puVar18 = unaff_d8;
      puVar18[1] = unaff_d9;
      puVar18[2] = unaff_d10;
      *(undefined4 *)((int)puVar18 - 4) = 0;
      *(undefined4 *)((int)puVar18 - 0xc) = 0;
      *(undefined4 *)((int)puVar18 - 0x14) = 0;
      *(undefined4 *)((int)puVar18 - 0x1c) = 0;
      *(undefined4 *)(puVar18 + -1) = 0;
      *(undefined4 *)(puVar18 + -2) = 0;
      *(undefined4 *)(puVar18 + -3) = 0;
      *(undefined4 *)(puVar18 + -4) = 0;
      uVar6 = *(undefined4 *)(extraout_r1_07 + 0x28);
      uVar33 = *(undefined4 *)(extraout_r1_07 + 0x2c);
      UVar30.y = extraout_s1;
      UVar30.x = extraout_s0;
      UnityEngine.Vector2::_ctor(UVar30,x_01,y,puVar18 + -1);
      UVar31.y = extraout_s1_00;
      UVar31.x = extraout_s0_00;
      UnityEngine.Vector2::_ctor(UVar31,x_02,y_00,puVar18 + -2);
      uVar32 = FloatVectorMult(CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uVar6),0x3f0000003f000000
                               ,2,0x20);
      uVar34 = FloatVectorMult(CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),uVar33),
                               0x3f0000003f000000,2,0x20);
      UVar30 = (UnityEngine_Vector2)
               FloatVectorSub(CONCAT44(extraout_s1_01,*(undefined4 *)(extraout_r1_07 + 0x20)),uVar32
                              ,2,0x20);
      uVar1 = FloatVectorSub(CONCAT44(extraout_s3,*(undefined4 *)(extraout_r1_07 + 0x24)),uVar34,2,
                             0x20);
      UnityEngine.Vector2::_ctor(UVar30,(float)uVar1,(float)((ulonglong)uVar1 >> 0x20),puVar18 + -3)
      ;
      UVar30 = (UnityEngine_Vector2)
               FloatVectorAdd(uVar32,CONCAT44(extraout_s1_02,*(undefined4 *)(extraout_r1_07 + 0x20))
                              ,2);
      uVar1 = FloatVectorAdd(uVar34,CONCAT44(extraout_s3_00,*(undefined4 *)(extraout_r1_07 + 0x24)),
                             2);
      UnityEngine.Vector2::_ctor(UVar30,(float)uVar1,(float)((ulonglong)uVar1 >> 0x20),puVar18 + -4)
      ;
      if (*(int *)(extraout_r1_07 + 0x1c) == 3) {
        UVar30 = (UnityEngine_Vector2)
                 FloatVectorAdd(CONCAT44(extraout_d2.y,*(undefined4 *)(puVar18 + -3)),
                                CONCAT44(extraout_s1_03,*(undefined4 *)(extraout_r1_07 + 0x30)),2);
        uVar6 = *(undefined4 *)(extraout_r1_07 + 0x34);
        uVar1 = FloatVectorSub(CONCAT44(extraout_s9,*(undefined4 *)(puVar18 + -4)),
                               CONCAT44(extraout_s1_03,*(undefined4 *)(extraout_r1_07 + 0x30)),2,
                               0x20);
        fVar23 = (float)uVar1;
        fVar27 = (float)((ulonglong)uVar1 >> 0x20);
        fVar17 = UVar30.x;
        *(float *)(puVar18 + -3) = fVar17;
        *(float *)(puVar18 + -4) = fVar23;
        UVar31 = (UnityEngine_Vector2)
                 FloatVectorAdd(CONCAT44(extraout_d3.y,*(undefined4 *)((int)puVar18 - 0x14)),
                                CONCAT44(extraout_s3_01,uVar6),2);
        uVar1 = FloatVectorSub(CONCAT44(extraout_s9,*(undefined4 *)((int)puVar18 - 0x1c)),
                               CONCAT44(extraout_s3_01,uVar6),2,0x20);
        fVar20 = (float)uVar1;
        fVar29 = (float)((ulonglong)uVar1 >> 0x20);
        fVar19 = UVar31.x;
        *(float *)((int)puVar18 - 0x14) = fVar19;
        *(float *)((int)puVar18 - 0x1c) = fVar20;
        fVar26 = fVar23;
        fVar28 = fVar20;
      }
      else {
        fVar23 = *(float *)(puVar18 + -4);
        fVar20 = *(float *)((int)puVar18 - 0x1c);
        fVar17 = *(float *)(puVar18 + -3);
        fVar19 = *(float *)((int)puVar18 - 0x14);
        fVar26 = extraout_s0_01;
        fVar27 = extraout_s1_03;
        fVar28 = extraout_s2;
        fVar29 = extraout_s3_01;
        UVar30 = extraout_d2;
        UVar31 = extraout_d3;
      }
      uVar6 = *(undefined4 *)((int)puVar18 - 0xc);
      *(undefined4 *)(puVar18 + -10) = *(undefined4 *)(puVar18 + -2);
      *(undefined4 *)((int)puVar18 - 0x4c) = uVar6;
      *(float *)(puVar18 + -9) = fVar17;
      *(float *)((int)puVar18 - 0x44) = fVar19;
      *(float *)(puVar18 + -8) = fVar23;
      *(float *)((int)puVar18 - 0x3c) = fVar20;
      *(undefined4 *)(puVar18 + -7) = 0;
      minRect.y = fVar27;
      minRect.x = fVar26;
      maxRect.y = fVar29;
      maxRect.x = fVar28;
      UVar30 = NGUIMath::ConstrainRect(puVar18 + -5,minRect,maxRect,UVar30,UVar31,(void *)0x0);
      *(undefined4 *)(puVar18 + -10) = 0;
      UnityEngine.Vector2::op_Implicit(pvVar22,UVar30,(void *)0x0);
      return;
    }
    unaff_r6 = *(UIWidget **)((int)pvVar12 + 0xc);
    if (0 < (int)unaff_r6) {
      iVar9 = (int)pvVar12 + 0x10;
      pUVar10 = (UnityEngine_Transform *)0x0;
      do {
        if (*(UnityEngine_Transform **)((int)pvVar12 + 0xc) <= pUVar10) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        pUVar8 = *(UIWidget **)(iVar9 + (int)pUVar10 * 4);
        if (pUVar8 == (UIWidget *)0x0) goto LAB_00057ecc;
        UIWidget::Update(pUVar8,(void *)0x0);
        pUVar10 = (UnityEngine_Transform *)((int)&pUVar10->klass + 1);
      } while ((int)pUVar10 < (int)unaff_r6);
    }
    __this = *(UIPanel **)(puVar25 + -0x58);
    mat = *(UnityEngine_Material **)(puVar25 + -0x54);
    unaff_r4 = *(undefined4 **)(puVar25 + -0x50);
    item = *(UIDrawCall **)(puVar25 + -0x4c);
    unaff_r6 = *(UIWidget **)(puVar25 + -0x48);
    puVar21 = *(undefined1 **)(puVar25 + -0x44);
    uVar6 = *(undefined4 *)(puVar25 + -0x40);
    puVar25 = puVar25 + -0x3c;
  } while( true );
}
