// UIPanel - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIPanel__UpdateWidgets (UIPanel_o* __this, const MethodInfo* method);
// RVA 0x534a8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIPanel::UpdateWidgets(UIPanel *__this,void *method)

{
  UnityEngine_Vector2 minRect;
  UnityEngine_Vector2 maxRect;
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  bool bVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  UIWidget *pUVar8;
  UINode *item;
  void **ppvVar9;
  void **__this_00;
  UnityEngine_Object *x;
  UnityEngine_Transform *pUVar10;
  System_String *message;
  UIPanel *pUVar11;
  float extraout_r0;
  UnityEngine_GameObject *pUVar12;
  UICamera *pUVar13;
  void *pvVar14;
  UnityEngine_Camera *pUVar15;
  void *pvVar16;
  UnityEngine_GUILayer *x_00;
  UnityEngine_Object *y;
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
  UnityEngine_Transform *__this_01;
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
  void *extraout_r3_10;
  undefined4 *unaff_r4;
  undefined8 *puVar18;
  float fVar19;
  UINode *pUVar20;
  UIDrawCall *item_00;
  UICamera *__this_02;
  float fVar21;
  UIWidget *unaff_r6;
  int **ppiVar22;
  UIWidget *unaff_r8;
  void *pvVar23;
  float fVar24;
  int unaff_r10;
  void *pvVar25;
  UIPanel *pUVar26;
  undefined1 *puVar27;
  float extraout_s0;
  float extraout_s0_00;
  float extraout_s0_01;
  float fVar28;
  float extraout_s1;
  float extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  float extraout_s1_03;
  float fVar29;
  float x_01;
  float x_02;
  float extraout_s2;
  float fVar30;
  float y_00;
  float y_01;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  float extraout_s3_01;
  float fVar31;
  UnityEngine_Vector2 extraout_d2;
  UnityEngine_Vector2 UVar32;
  UnityEngine_Vector2 extraout_d3;
  UnityEngine_Vector2 UVar33;
  undefined4 extraout_s9;
  undefined8 unaff_d8;
  undefined8 uVar34;
  undefined4 uVar35;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 uVar36;
  undefined8 uVar37;
  undefined1 auStackY_108 [128];
  undefined4 uStack_6c;
  undefined4 *puStack_68;
  UIWidget *pUStack_64;
  int iStack_60;
  UIPanel *pUStack_5c;
  undefined4 *puStack_58;
  UINode *pUStack_54;
  UIWidget *pUStack_50;
  int *piStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  pUVar20 = (UINode *)0x141c2f0;
  if (cRam0141c2f0 == '\0') {
    uVar5 = func_0x00e8e7f8(0xb6);
    *(undefined4 *)PTR_DAT_0127ccf8 = uVar5;
    uVar5 = func_0x00e8e864(0x800000ed);
    *(undefined4 *)PTR_DAT_0127c9dc = uVar5;
    uVar5 = func_0x00e8e864(0x800000ee);
    *(undefined4 *)PTR_DAT_0127c9bc = uVar5;
    cRam0141c2f0 = '\x01';
  }
  if (__this->mChildren != (System_Collections_Specialized_OrderedDictionary *)0x0) {
    func_0x00e97d5c(&uStack_28,4);
    iVar6 = (*(code *)*puStack_24)(uStack_28);
    puVar3 = PTR_DAT_0127ccf8;
    puVar2 = PTR_DAT_0127c9dc;
    puVar1 = PTR_DAT_0127c9bc;
    if (0 < iVar6) {
      unaff_r6 = (UIWidget *)0x0;
      do {
        unaff_r4 = (undefined4 *)0x0;
        unaff_r10 = iVar6;
        if (__this->mChildren == (System_Collections_Specialized_OrderedDictionary *)0x0)
        goto LAB_00057646;
        func_0x00e97d5c(&uStack_28,0x19);
        uVar5 = (*(code *)*puStack_24)(uStack_28,unaff_r6);
        pUVar20 = (UINode *)func_0x00055ca4(uVar5,*(undefined4 *)puVar3);
        if (pUVar20 == (UINode *)0x0) goto LAB_00057646;
        unaff_r8 = pUVar20->widget;
        iVar7 = UINode::get_visibleFlag(pUVar20,(void *)0x0);
        if ((iVar7 == 1) &&
           (bVar4 = UnityEngine.Object::op_Inequality
                              ((void *)0x0,(UnityEngine_Object *)unaff_r8,(UnityEngine_Object *)0x0,
                               (void *)0x0), bVar4)) {
          if (unaff_r8 == (UIWidget *)0x0) goto LAB_00057646;
          bVar4 = UIWidget::UpdateGeometry
                            (unaff_r8,__this,&__this->mWorldToLocal,pUVar20->changeFlag == 1,
                             __this->generateNormals,(void *)0x0);
          if (bVar4) {
            pvVar25 = __this->mChanged;
            func_0x00e97d5c(&uStack_28,4,unaff_r8);
            pUVar8 = (UIWidget *)(*(code *)*puStack_24)(uStack_28);
            unaff_r10 = 0;
            if (pvVar25 == (void *)0x0) goto LAB_00057646;
            bVar4 = BetterList<UIWidget>::Contains(pvVar25,pUVar8,*(void **)puVar2);
            unaff_r4 = (undefined4 *)0x0;
            if (!bVar4) {
              pvVar25 = __this->mChanged;
              func_0x00e97d5c(&uStack_28,4,unaff_r8);
              item = (UINode *)(*(code *)*puStack_24)(uStack_28);
              unaff_r10 = 0;
              if (pvVar25 == (void *)0x0) goto LAB_00057646;
              BetterList<UINode>::Add(pvVar25,item,*(void **)puVar1);
              __this->mChangedLastFrame = true;
            }
          }
        }
        unaff_r6 = (UIWidget *)((int)&unaff_r6->klass + 1);
        pUVar20->changeFlag = 0;
      } while ((int)unaff_r6 < iVar6);
    }
    return;
  }
LAB_00057646:
  uVar37 = func_0x00e899f0();
  y = (UnityEngine_Object *)((ulonglong)uVar37 >> 0x20);
  pUVar11 = (UIPanel *)uVar37;
  uStack_48 = 0x5764b;
  ppiVar22 = &piStack_4c;
  puVar27 = auStackY_108 + 0x80;
  pvVar25 = extraout_r3;
  pUStack_64 = unaff_r8;
  iStack_60 = unaff_r10;
  pUStack_5c = __this;
  puStack_58 = unaff_r4;
  pUStack_54 = pUVar20;
  pUStack_50 = unaff_r6;
  piStack_4c = (int *)(auStackY_108 + 0x100);
  if (cRam0141c2f4 == '\0') {
    uVar5 = func_0x00e8e7f8(0x37);
    unaff_r6 = (UIWidget *)0x1;
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar5;
    uVar5 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar5;
    uVar5 = func_0x00e8e864(0x800000ea);
    *(undefined4 *)PTR_DAT_0127ca14 = uVar5;
    uVar5 = func_0x00e8e864(0x800000f8);
    *(undefined4 *)PTR_DAT_0127c9e8 = uVar5;
    uVar5 = func_0x00e8e864(0x800000f9);
    *(undefined4 *)PTR_DAT_0127c9f0 = uVar5;
    uVar5 = func_0x00e8e864(0x800000b0);
    *(undefined4 *)PTR_DAT_0127c5dc = uVar5;
    uVar5 = func_0x00e8e864(0x800000fa);
    *(undefined4 *)PTR_DAT_0127c9d8 = uVar5;
    uVar5 = func_0x00e8e864(0x800000b1);
    *(undefined4 *)PTR_DAT_0127c5e0 = uVar5;
    uVar5 = func_0x00e8e864(0x800000b2);
    *(undefined4 *)PTR_DAT_0127c5e4 = uVar5;
    uVar5 = func_0x00e8f1d0(0xaf);
    cRam0141c2f4 = '\x01';
    *(undefined4 *)PTR_DAT_0127cd7c = uVar5;
    pvVar25 = extraout_r3_00;
  }
  puVar2 = PTR_DAT_0127ca14;
  puVar1 = PTR_DAT_0127c9e8;
  ppvVar9 = pUVar11->mWidgets;
  item_00 = (UIDrawCall *)0x141c2f4;
  if (ppvVar9 != (void **)0x0) {
    unaff_r6 = ppvVar9[3];
    __this_00 = ppvVar9;
    if (0 < (int)unaff_r6) {
      do {
        ppvVar9 = (void **)0x0;
        unaff_r4 = (undefined4 *)puVar1;
        item_00 = (UIDrawCall *)puVar2;
        if (__this_00 == (void **)0x0) goto LAB_00057a46;
        unaff_r6 = (UIWidget *)((int)&unaff_r6[-1].mGeom + 3);
        pUVar8 = BetterList<UIWidget>::get_Item(__this_00,(int)unaff_r6,*(void **)puVar2);
        bVar4 = UnityEngine.Object::op_Equality
                          ((void *)0x0,(UnityEngine_Object *)pUVar8,(UnityEngine_Object *)0x0,
                           (void *)0x0);
        pvVar25 = extraout_r3_01;
        if (bVar4) {
          ppvVar9 = (void **)0x0;
          if (pUVar11->mWidgets == (void *)0x0) goto LAB_00057a46;
          BetterList<UIWidget>::RemoveAt(pUVar11->mWidgets,(int)unaff_r6,*(void **)puVar1);
          pvVar25 = extraout_r3_02;
        }
        ppvVar9 = pUVar11->mWidgets;
        __this_00 = ppvVar9;
      } while (0 < (int)unaff_r6);
      if (ppvVar9 == (void **)0x0) goto LAB_00057a46;
    }
    puVar3 = PTR_DAT_0127cd7c;
    puVar2 = PTR_DAT_0127c7d4;
    puVar1 = PTR_DAT_0127c380;
    item_00 = ppvVar9[3];
    if (0 < (int)item_00) {
      unaff_r4 = &uStack_6c;
      __this = (UIPanel *)0x0;
      while( true ) {
        if (ppvVar9 != (void **)0x0) {
          unaff_r6 = ppvVar9[2];
        }
        if (ppvVar9 == (void **)0x0 || unaff_r6 == (UIWidget *)0x0) goto LAB_00057a46;
        if ((unaff_r6->m_UnityRuntimeReferenceData).cachedPtr <= __this) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        ppvVar9 = &unaff_r6->klass + (int)__this;
        unaff_r6 = ppvVar9[4];
        if (unaff_r6 == (UIWidget *)0x0) goto LAB_00057a46;
        iVar6 = UIWidget::get_visibleFlag(unaff_r6,(void *)0x0);
        pvVar25 = extraout_r3_03;
        if (iVar6 == 1) {
          func_0x00e97d5c(unaff_r4,4,unaff_r6);
          x = (UnityEngine_Object *)(*(code *)*puStack_68)(uStack_6c);
          bVar4 = UnityEngine.Object::op_Equality((void *)0x0,x,y,(void *)0x0);
          pvVar25 = extraout_r3_04;
          if (bVar4) {
            pUVar10 = UIWidget::get_cachedTransform(unaff_r6,(void *)0x0);
            pUVar20 = GetNode(pUVar11,pUVar10,method_04);
            if (pUVar20 == (UINode *)0x0) {
              pUVar12 = UnityEngine.Component::get_gameObject
                                  ((UnityEngine_Component *)unaff_r6,(void *)0x0);
              if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              unaff_r6 = (UIWidget *)NGUITools::GetHierarchy((void *)0x0,pUVar12,(void *)0x0);
              if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              message = System.String::Concat
                                  ((void *)0x0,*(System_String **)puVar3,(System_String *)unaff_r6,
                                   (void *)0x0);
              UnityEngine.Debug::LogError
                        ((void *)0x0,message,(UnityEngine_Object *)pUVar11,(void *)0x0);
              pvVar25 = extraout_r3_05;
            }
            else {
              if (pUVar11->generateNormals == false) {
                pvVar25 = (void *)0x0;
                pvVar23 = (void *)0x0;
              }
              else {
                pvVar25 = pUVar11->mNorms;
                pvVar23 = pUVar11->mTans;
              }
              UIWidget::WriteToBuffers
                        (unaff_r6,pUVar11->mVerts,pUVar11->mUvs,pUVar11->mCols,pvVar25,pvVar23,
                         (void *)0x0);
              pvVar25 = extraout_r3_06;
            }
          }
        }
        __this = (UIPanel *)((int)&__this->klass + 1);
        if ((int)item_00 <= (int)__this) break;
        ppvVar9 = pUVar11->mWidgets;
      }
    }
    ppvVar9 = (void **)0x0;
    if (pUVar11->mVerts != (void *)0x0) {
      if (*(int *)((int)pUVar11->mVerts + 0xc) < 1) {
        item_00 = GetDrawCall(pUVar11,(UnityEngine_Material *)y,false,pvVar25);
        bVar4 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,(UnityEngine_Object *)item_00,(UnityEngine_Object *)0x0,
                           (void *)0x0);
        if (bVar4) {
          ppvVar9 = (void **)0x0;
          if (pUVar11->mDrawCalls == (void *)0x0) goto LAB_00057a46;
          bVar4 = BetterList<UIDrawCall>::Remove
                            (pUVar11->mDrawCalls,item_00,*(void **)PTR_DAT_0127c9f0);
          ppvVar9 = (void **)(uint)bVar4;
          if (item_00 == (UIDrawCall *)0x0) goto LAB_00057a46;
          item_00 = (UIDrawCall *)
                    UnityEngine.Component::get_gameObject
                              ((UnityEngine_Component *)item_00,(void *)0x0);
          if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          NGUITools::DestroyImmediate((void *)0x0,(UnityEngine_Object *)item_00,(void *)0x0);
        }
      }
      else {
        item_00 = GetDrawCall(pUVar11,(UnityEngine_Material *)y,true,pvVar25);
        bVar4 = false;
        ppvVar9 = (void **)0x0;
        if ((pUVar11->depthPass != false) &&
           (ppvVar9 = (void **)pUVar11->mClipping, ppvVar9 == (void **)0x0)) {
          bVar4 = true;
        }
        if (item_00 == (UIDrawCall *)0x0) goto LAB_00057a46;
        unaff_r4 = (undefined4 *)0x0;
        UIDrawCall::set_depthPass(item_00,bVar4,(void *)0x0);
        if (pUVar11->generateNormals == false) {
          pvVar23 = (void *)0x0;
          pvVar25 = (void *)0x0;
        }
        else {
          pvVar25 = pUVar11->mNorms;
          pvVar23 = pUVar11->mTans;
        }
        UIDrawCall::Set(item_00,pUVar11->mVerts,pvVar25,pvVar23,pUVar11->mUvs,pUVar11->mCols,
                        (void *)0x0);
      }
      puVar1 = PTR_DAT_0127c5dc;
      ppvVar9 = (void **)0x0;
      if (pUVar11->mVerts != (void *)0x0) {
        BetterList<Vector3>::Clear(pUVar11->mVerts,*(void **)PTR_DAT_0127c5dc);
        ppvVar9 = (void **)0x0;
        unaff_r4 = (undefined4 *)puVar1;
        if (pUVar11->mNorms != (void *)0x0) {
          BetterList<Vector3>::Clear(pUVar11->mNorms,*(void **)puVar1);
          ppvVar9 = (void **)0x0;
          if (pUVar11->mTans != (void *)0x0) {
            BetterList<Vector4>::Clear(pUVar11->mTans,*(void **)PTR_DAT_0127c9d8);
            ppvVar9 = (void **)0x0;
            if (pUVar11->mUvs != (void *)0x0) {
              BetterList<Vector2>::Clear(pUVar11->mUvs,*(void **)PTR_DAT_0127c5e0);
              ppvVar9 = (void **)0x0;
              if (pUVar11->mCols != (void *)0x0) {
                BetterList<Color32>::Clear(pUVar11->mCols,*(void **)PTR_DAT_0127c5e4);
                return;
              }
            }
          }
        }
      }
    }
  }
LAB_00057a46:
  uVar5 = 0x57a4b;
  pUVar11 = (UIPanel *)func_0x00e899f0(ppvVar9);
  do {
    pvVar25 = (void *)uVar37;
    *(undefined4 *)(puVar27 + -4) = uVar5;
    *(int ***)(puVar27 + -8) = ppiVar22;
    *(UIWidget **)(puVar27 + -0xc) = unaff_r6;
    *(UIDrawCall **)(puVar27 + -0x10) = item_00;
    *(undefined4 **)(puVar27 + -0x14) = unaff_r4;
    *(undefined8 *)(puVar27 + -0x1c) = uVar37;
    if (cRam0141c2f8 == '\0') {
      uVar5 = func_0x00e8e7f8(0x38);
      *(undefined4 *)PTR_DAT_0127c7fc = uVar5;
      uVar5 = func_0x00e8e7f8(0x37);
      *(undefined4 *)PTR_DAT_0127c7d4 = uVar5;
      uVar5 = func_0x00e8e7f8(0x47);
      *(undefined4 *)PTR_DAT_0127c824 = uVar5;
      uVar5 = func_0x00e8e7f8(0xb9);
      *(undefined4 *)PTR_DAT_0127ca5c = uVar5;
      uVar5 = func_0x00e8e864(0xfb);
      *(undefined4 *)PTR_DAT_0127cd08 = uVar5;
      uVar5 = func_0x00e8e864(0x800000fc);
      *(undefined4 *)PTR_DAT_0127ca54 = uVar5;
      uVar5 = func_0x00e8e864(0x800000fd);
      *(undefined4 *)PTR_DAT_0127c9f4 = uVar5;
      uVar5 = func_0x00e8e864(0x800000f5);
      *(undefined4 *)PTR_DAT_0127c9d0 = uVar5;
      cRam0141c2f8 = '\x01';
    }
    UnityEngine.Time::get_realtimeSinceStartup((void *)0x0,(void *)0x0);
    pUVar11->mUpdateTime = extraout_r0;
    UpdateTransformMatrix(pUVar11,method_00);
    UpdateTransforms(pUVar11,method_01);
    __this_02 = (UICamera *)pUVar11->mLayer;
    pUVar12 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar11,(void *)0x0);
    if (pUVar12 != (UnityEngine_GameObject *)0x0) {
      pUVar13 = (UICamera *)UnityEngine.GameObject::get_layer(pUVar12,(void *)0x0);
      pvVar23 = extraout_r1;
      if (__this_02 == pUVar13) {
LAB_00057c7c:
        UpdateWidgets(pUVar11,pvVar23);
        pvVar23 = extraout_r1_04;
        pvVar14 = extraout_r2_01;
        if (pUVar11->mDepthChanged != false) {
          pUVar11->mDepthChanged = false;
          __this_02 = pUVar11->mWidgets;
          pvVar25 = *(void **)PTR_DAT_0127cd08;
          unaff_r6 = (UIWidget *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ca5c);
          System.Comparison<Graphic>::_ctor(unaff_r6,(void *)0x0,pvVar25,*(void **)PTR_DAT_0127ca54)
          ;
          if (__this_02 == (UICamera *)0x0) goto LAB_00057d50;
          BetterList<UIWidget>::Sort(__this_02,unaff_r6,*(void **)PTR_DAT_0127c9f4);
          pvVar23 = extraout_r1_05;
          pvVar14 = extraout_r2_02;
        }
        pvVar16 = pUVar11->mChanged;
        if (pvVar16 != (void *)0x0) {
          __this_02 = *(UICamera **)((int)pvVar16 + 0xc);
          if (0 < (int)__this_02) {
            unaff_r6 = (UIWidget *)0x0;
            while( true ) {
              if (pvVar16 != (void *)0x0) {
                unaff_r4 = *(undefined4 **)((int)pvVar16 + 8);
              }
              if (pvVar16 == (void *)0x0 || unaff_r4 == (undefined4 *)0x0) goto LAB_00057d50;
              if ((UIWidget *)unaff_r4[3] <= unaff_r6) {
                func_0x00e89b48();
                func_0x00e89944();
                pvVar14 = extraout_r2_03;
              }
              Fill(pUVar11,(UnityEngine_Material *)unaff_r4[(int)&unaff_r6->monitor],pvVar14);
              unaff_r6 = (UIWidget *)((int)&unaff_r6->klass + 1);
              pvVar23 = extraout_r1_06;
              if ((int)__this_02 <= (int)unaff_r6) break;
              pvVar16 = pUVar11->mChanged;
              pvVar14 = extraout_r2_04;
            }
          }
          UpdateDrawcalls(pUVar11,pvVar23);
          if (pUVar11->mChanged != (void *)0x0) {
            BetterList<UINode>::Clear(pUVar11->mChanged,*(void **)PTR_DAT_0127c9d0);
            pUVar11->mRebuildAll = false;
            return;
          }
        }
      }
      else {
        pUVar12 = UnityEngine.Component::get_gameObject
                            ((UnityEngine_Component *)pUVar11,(void *)0x0);
        if (pUVar12 != (UnityEngine_GameObject *)0x0) {
          iVar6 = UnityEngine.GameObject::get_layer(pUVar12,(void *)0x0);
          pUVar11->mLayer = iVar6;
          pvVar14 = *(void **)PTR_DAT_0127c7fc;
          pvVar23 = extraout_r2;
          if (((*(byte *)((int)pvVar14 + 0xad) & 1) != 0) && (*(int *)((int)pvVar14 + 0x60) == 0)) {
            pvVar14 = (void *)func_0x00e97f1c();
            pvVar23 = extraout_r2_00;
          }
          __this_02 = UICamera::FindCameraForLayer(pvVar14,iVar6,pvVar23);
          bVar4 = UnityEngine.Object::op_Inequality
                            ((void *)0x0,(UnityEngine_Object *)__this_02,(UnityEngine_Object *)0x0,
                             (void *)0x0);
          if (bVar4) {
            if (__this_02 == (UICamera *)0x0) goto LAB_00057d50;
            pUVar15 = UICamera::get_cachedCamera(__this_02,method_02);
            pvVar23 = extraout_r1_00;
          }
          else {
            __this_02 = (UICamera *)pUVar11->mLayer;
            if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pUVar15 = NGUITools::FindCameraForLayer((void *)0x0,(int)__this_02,(void *)0x0);
            pvVar23 = extraout_r1_01;
          }
          if (pUVar11 != (UIPanel *)0x0) {
            pUVar11->mCam = pUVar15;
            __this_02 = (UICamera *)get_cachedTransform(pUVar11,pvVar23);
            unaff_r6 = (UIWidget *)pUVar11->mLayer;
            pvVar14 = *(void **)PTR_DAT_0127c824;
            pvVar23 = extraout_r3_07;
            if (((*(byte *)((int)pvVar14 + 0xad) & 1) != 0) && (*(int *)((int)pvVar14 + 0x60) == 0))
            {
              pvVar14 = (void *)func_0x00e97f1c();
              pvVar23 = extraout_r3_08;
            }
            SetChildLayer(pvVar14,(UnityEngine_Transform *)__this_02,(int)unaff_r6,pvVar23);
            pvVar23 = get_drawCalls(pUVar11,method_03);
            if (pvVar23 != (void *)0x0) {
              pvVar25 = *(void **)((int)pvVar23 + 0xc);
              pvVar23 = extraout_r1_02;
              if (0 < (int)pvVar25) {
                unaff_r6 = (UIWidget *)0x0;
                do {
                  pvVar23 = pUVar11->mDrawCalls;
                  if (pvVar23 != (void *)0x0) {
                    __this_02 = *(UICamera **)((int)pvVar23 + 8);
                  }
                  if (pvVar23 == (void *)0x0 || __this_02 == (UICamera *)0x0) goto LAB_00057d50;
                  if ((__this_02->m_UnityRuntimeReferenceData).cachedPtr <= unaff_r6) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  if ((*(UnityEngine_Component **)(&__this_02->debug + (int)unaff_r6 * 4) ==
                       (UnityEngine_Component *)0x0) ||
                     (pUVar12 = UnityEngine.Component::get_gameObject
                                          (*(UnityEngine_Component **)
                                            (&__this_02->debug + (int)unaff_r6 * 4),(void *)0x0),
                     pUVar12 == (UnityEngine_GameObject *)0x0)) goto LAB_00057d50;
                  UnityEngine.GameObject::set_layer(pUVar12,pUVar11->mLayer,(void *)0x0);
                  unaff_r6 = (UIWidget *)((int)&unaff_r6->klass + 1);
                  pvVar23 = extraout_r1_03;
                } while ((int)unaff_r6 < (int)pvVar25);
              }
              goto LAB_00057c7c;
            }
          }
        }
      }
    }
LAB_00057d50:
    func_0x00e899f0();
    *(undefined4 *)(puVar27 + -0x20) = 0x57d55;
    *(undefined1 **)(puVar27 + -0x24) = puVar27 + -8;
    *(UIWidget **)(puVar27 + -0x28) = unaff_r6;
    *(UICamera **)(puVar27 + -0x2c) = __this_02;
    *(undefined4 **)(puVar27 + -0x30) = unaff_r4;
    *(UIPanel **)(puVar27 + -0x34) = __this;
    *(UIPanel **)(puVar27 + -0x38) = pUVar11;
    *(void **)(puVar27 + -0x3c) = pvVar25;
    pUVar10 = (UnityEngine_Transform *)0x141c304;
    if (cRam0141c304 == '\0') {
      uVar5 = func_0x00e8e7f8(0x47);
      *(undefined4 *)PTR_DAT_0127c824 = uVar5;
      uVar5 = func_0x00e8e864(0x80000071);
      *(undefined4 *)PTR_DAT_0127c698 = uVar5;
      cRam0141c304 = '\x01';
    }
    puVar2 = PTR_DAT_0127c824;
    puVar1 = PTR_DAT_0127c698;
    pUVar26 = pUVar11;
    if (__this_01 != (UnityEngine_Transform *)0x0) {
      unaff_r6 = (UIWidget *)0x0;
      do {
        iVar6 = UnityEngine.Transform::get_childCount(__this_01,(void *)0x0);
        if (iVar6 <= (int)unaff_r6) {
          return;
        }
        pUVar10 = UnityEngine.Transform::GetChild(__this_01,(int)unaff_r6,(void *)0x0);
        pUVar26 = (UIPanel *)puVar1;
        __this = (UIPanel *)puVar2;
        if (pUVar10 == (UnityEngine_Transform *)0x0) break;
        x_00 = UnityEngine.Component::GetComponent<GUILayer>
                         ((UnityEngine_Component *)pUVar10,*(void **)puVar1);
        bVar4 = UnityEngine.Object::op_Equality
                          ((void *)0x0,(UnityEngine_Object *)x_00,(UnityEngine_Object *)0x0,
                           (void *)0x0);
        if (bVar4) {
          pUVar12 = UnityEngine.Component::get_gameObject
                              ((UnityEngine_Component *)pUVar10,(void *)0x0);
          if (pUVar12 == (UnityEngine_GameObject *)0x0) break;
          UnityEngine.GameObject::set_layer(pUVar12,value,(void *)0x0);
          pvVar23 = *(void **)puVar2;
          pvVar25 = extraout_r3_09;
          if (((*(byte *)((int)pvVar23 + 0xad) & 1) != 0) && (*(int *)((int)pvVar23 + 0x60) == 0)) {
            pvVar23 = (void *)func_0x00e97f1c();
            pvVar25 = extraout_r3_10;
          }
          SetChildLayer(pvVar23,pUVar10,value,pvVar25);
        }
        unaff_r6 = (UIWidget *)((int)&unaff_r6->klass + 1);
      } while( true );
    }
    pUVar11 = (UIPanel *)func_0x00e899f0();
    *(undefined4 *)(puVar27 + -0x40) = 0x57e37;
    *(undefined1 **)(puVar27 + -0x44) = puVar27 + -0x24;
    *(UIWidget **)(puVar27 + -0x48) = unaff_r6;
    *(UnityEngine_Transform **)(puVar27 + -0x4c) = __this_01;
    *(UnityEngine_Transform **)(puVar27 + -0x50) = pUVar10;
    *(UIPanel **)(puVar27 + -0x54) = pUVar26;
    *(int *)(puVar27 + -0x58) = value;
    iVar6 = 0x141c2fc;
    if (cRam0141c2fc == '\x01') {
      pvVar25 = *(void **)PTR_DAT_0127c6ac;
    }
    else {
      pvVar25 = (void *)func_0x00e8e864(0x8000009b);
      *(void **)PTR_DAT_0127c6ac = pvVar25;
      cRam0141c2fc = '\x01';
    }
    pvVar25 = UnityEngine.Component::GetComponentsInChildren<Renderer>
                        ((UnityEngine_Component *)pUVar11,pvVar25);
    pUVar10 = __this_01;
    if (pvVar25 == (void *)0x0) {
LAB_00057ecc:
      pvVar23 = (void *)func_0x00e899f0();
      *(undefined4 *)(puVar27 + -0x5c) = 0x57ed1;
      *(undefined1 **)(puVar27 + -0x60) = puVar27 + -0x44;
      *(UIWidget **)(puVar27 + -100) = unaff_r6;
      *(UnityEngine_Transform **)(puVar27 + -0x68) = pUVar10;
      *(int *)(puVar27 + -0x6c) = iVar6;
      *(void **)(puVar27 + -0x70) = pvVar25;
      *(UIPanel **)(puVar27 + -0x74) = pUVar11;
      puVar18 = (undefined8 *)((uint)(puVar27 + -0x8c) & 0xfffffff0);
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
      uVar5 = *(undefined4 *)(extraout_r1_07 + 0x28);
      uVar35 = *(undefined4 *)(extraout_r1_07 + 0x2c);
      UVar32.y = extraout_s1;
      UVar32.x = extraout_s0;
      UnityEngine.Vector2::_ctor(UVar32,x_01,y_00,puVar18 + -1);
      UVar33.y = extraout_s1_00;
      UVar33.x = extraout_s0_00;
      UnityEngine.Vector2::_ctor(UVar33,x_02,y_01,puVar18 + -2);
      uVar34 = FloatVectorMult(CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uVar5),0x3f0000003f000000
                               ,2,0x20);
      uVar36 = FloatVectorMult(CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),uVar35),
                               0x3f0000003f000000,2,0x20);
      UVar32 = (UnityEngine_Vector2)
               FloatVectorSub(CONCAT44(extraout_s1_01,*(undefined4 *)(extraout_r1_07 + 0x20)),uVar34
                              ,2,0x20);
      uVar37 = FloatVectorSub(CONCAT44(extraout_s3,*(undefined4 *)(extraout_r1_07 + 0x24)),uVar36,2,
                              0x20);
      UnityEngine.Vector2::_ctor
                (UVar32,(float)uVar37,(float)((ulonglong)uVar37 >> 0x20),puVar18 + -3);
      UVar32 = (UnityEngine_Vector2)
               FloatVectorAdd(uVar34,CONCAT44(extraout_s1_02,*(undefined4 *)(extraout_r1_07 + 0x20))
                              ,2);
      uVar37 = FloatVectorAdd(uVar36,CONCAT44(extraout_s3_00,*(undefined4 *)(extraout_r1_07 + 0x24))
                              ,2);
      UnityEngine.Vector2::_ctor
                (UVar32,(float)uVar37,(float)((ulonglong)uVar37 >> 0x20),puVar18 + -4);
      if (*(int *)(extraout_r1_07 + 0x1c) == 3) {
        UVar32 = (UnityEngine_Vector2)
                 FloatVectorAdd(CONCAT44(extraout_d2.y,*(undefined4 *)(puVar18 + -3)),
                                CONCAT44(extraout_s1_03,*(undefined4 *)(extraout_r1_07 + 0x30)),2);
        uVar5 = *(undefined4 *)(extraout_r1_07 + 0x34);
        uVar37 = FloatVectorSub(CONCAT44(extraout_s9,*(undefined4 *)(puVar18 + -4)),
                                CONCAT44(extraout_s1_03,*(undefined4 *)(extraout_r1_07 + 0x30)),2,
                                0x20);
        fVar24 = (float)uVar37;
        fVar29 = (float)((ulonglong)uVar37 >> 0x20);
        fVar17 = UVar32.x;
        *(float *)(puVar18 + -3) = fVar17;
        *(float *)(puVar18 + -4) = fVar24;
        UVar33 = (UnityEngine_Vector2)
                 FloatVectorAdd(CONCAT44(extraout_d3.y,*(undefined4 *)((int)puVar18 - 0x14)),
                                CONCAT44(extraout_s3_01,uVar5),2);
        uVar37 = FloatVectorSub(CONCAT44(extraout_s9,*(undefined4 *)((int)puVar18 - 0x1c)),
                                CONCAT44(extraout_s3_01,uVar5),2,0x20);
        fVar21 = (float)uVar37;
        fVar31 = (float)((ulonglong)uVar37 >> 0x20);
        fVar19 = UVar33.x;
        *(float *)((int)puVar18 - 0x14) = fVar19;
        *(float *)((int)puVar18 - 0x1c) = fVar21;
        fVar28 = fVar24;
        fVar30 = fVar21;
      }
      else {
        fVar24 = *(float *)(puVar18 + -4);
        fVar21 = *(float *)((int)puVar18 - 0x1c);
        fVar17 = *(float *)(puVar18 + -3);
        fVar19 = *(float *)((int)puVar18 - 0x14);
        fVar28 = extraout_s0_01;
        fVar29 = extraout_s1_03;
        fVar30 = extraout_s2;
        fVar31 = extraout_s3_01;
        UVar32 = extraout_d2;
        UVar33 = extraout_d3;
      }
      uVar5 = *(undefined4 *)((int)puVar18 - 0xc);
      *(undefined4 *)(puVar18 + -10) = *(undefined4 *)(puVar18 + -2);
      *(undefined4 *)((int)puVar18 - 0x4c) = uVar5;
      *(float *)(puVar18 + -9) = fVar17;
      *(float *)((int)puVar18 - 0x44) = fVar19;
      *(float *)(puVar18 + -8) = fVar24;
      *(float *)((int)puVar18 - 0x3c) = fVar21;
      *(undefined4 *)(puVar18 + -7) = 0;
      minRect.y = fVar29;
      minRect.x = fVar28;
      maxRect.y = fVar31;
      maxRect.x = fVar30;
      UVar32 = NGUIMath::ConstrainRect(puVar18 + -5,minRect,maxRect,UVar32,UVar33,(void *)0x0);
      *(undefined4 *)(puVar18 + -10) = 0;
      UnityEngine.Vector2::op_Implicit(pvVar23,UVar32,(void *)0x0);
      return;
    }
    unaff_r6 = *(UIWidget **)((int)pvVar25 + 0xc);
    if (0 < (int)unaff_r6) {
      iVar6 = (int)pvVar25 + 0x10;
      pUVar10 = (UnityEngine_Transform *)0x0;
      do {
        if (*(UnityEngine_Transform **)((int)pvVar25 + 0xc) <= pUVar10) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        pUVar8 = *(UIWidget **)(iVar6 + (int)pUVar10 * 4);
        if (pUVar8 == (UIWidget *)0x0) goto LAB_00057ecc;
        UIWidget::Update(pUVar8,(void *)0x0);
        pUVar10 = (UnityEngine_Transform *)((int)&pUVar10->klass + 1);
      } while ((int)pUVar10 < (int)unaff_r6);
    }
    uVar37 = *(undefined8 *)(puVar27 + -0x58);
    unaff_r4 = *(undefined4 **)(puVar27 + -0x50);
    item_00 = *(UIDrawCall **)(puVar27 + -0x4c);
    unaff_r6 = *(UIWidget **)(puVar27 + -0x48);
    ppiVar22 = *(int ***)(puVar27 + -0x44);
    uVar5 = *(undefined4 *)(puVar27 + -0x40);
    puVar27 = puVar27 + -0x3c;
  } while( true );
}
