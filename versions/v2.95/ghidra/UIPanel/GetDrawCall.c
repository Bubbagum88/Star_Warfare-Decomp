// UIPanel - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// UIDrawCall_o* UIPanel__GetDrawCall (UIPanel_o* __this, UnityEngine_Material_o* mat, bool createIfMissing, const MethodInfo* method);
// RVA 0x52a5c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UIDrawCall *
UIPanel::GetDrawCall(UIPanel *__this,UnityEngine_Material *mat,bool createIfMissing,void *method)

{
  UnityEngine_Vector2 minRect;
  UnityEngine_Vector2 maxRect;
  longlong lVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  bool bVar5;
  undefined4 uVar6;
  void *pvVar7;
  UnityEngine_Material *pUVar8;
  System_String *pSVar9;
  UIWidget *pUVar10;
  UnityEngine_GameObject *pUVar11;
  int iVar12;
  UnityEngine_Component *__this_00;
  void *pvVar13;
  UIDrawCall *pUVar14;
  UIPanel *pUVar15;
  UnityEngine_Transform *pUVar16;
  int iVar17;
  UIWidget *pUVar18;
  UIDrawCall *pUVar19;
  UINode *item;
  void **ppvVar20;
  void **__this_01;
  UnityEngine_Object *x;
  UIDrawCall *extraout_r0;
  float extraout_r0_00;
  UICamera *pUVar21;
  UnityEngine_Camera *pUVar22;
  void *pvVar23;
  UnityEngine_GUILayer *x_00;
  UIDrawCall *extraout_r0_01;
  void *extraout_r1;
  void *extraout_r1_00;
  void *method_00;
  int iVar24;
  uint uVar25;
  UnityEngine_Object *y;
  void *method_01;
  void *method_02;
  void *extraout_r1_01;
  void *method_03;
  void *extraout_r1_02;
  void *extraout_r1_03;
  void *method_04;
  void *extraout_r1_04;
  void *extraout_r1_05;
  void *extraout_r1_06;
  void *extraout_r1_07;
  void *extraout_r1_08;
  UnityEngine_Transform *__this_02;
  int extraout_r1_09;
  float fVar26;
  void *extraout_r2;
  void *extraout_r2_00;
  void *extraout_r2_01;
  void *extraout_r2_02;
  void *extraout_r2_03;
  void *method_05;
  void *extraout_r2_04;
  void *method_06;
  void *extraout_r2_05;
  void *extraout_r2_06;
  void *extraout_r2_07;
  void *extraout_r2_08;
  void *extraout_r2_09;
  void *extraout_r2_10;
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
  void *pvVar27;
  UINode *pUVar28;
  UIWidget *item_00;
  UnityEngine_Transform *pUVar29;
  undefined8 *puVar30;
  float fVar31;
  int unaff_r5;
  UICamera *pUVar32;
  UIPanel *pUVar33;
  System_Collections_Specialized_OrderedDictionary *pSVar34;
  float fVar35;
  UIPanel *unaff_r6;
  UIPanel *pUVar36;
  float fVar37;
  undefined4 ***pppuVar38;
  float fVar39;
  undefined1 *puVar40;
  float extraout_s0;
  float extraout_s0_00;
  float extraout_s0_01;
  float extraout_s1;
  float extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  float extraout_s1_03;
  float fVar41;
  float x_01;
  float x_02;
  float extraout_s2;
  float fVar42;
  float y_00;
  float y_01;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  float extraout_s3_01;
  float fVar43;
  UnityEngine_Vector2 extraout_d2;
  UnityEngine_Vector2 UVar44;
  UnityEngine_Vector2 extraout_d3;
  UnityEngine_Vector2 UVar45;
  undefined4 extraout_s9;
  undefined8 unaff_d8;
  undefined8 uVar46;
  undefined4 uVar47;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 uVar48;
  longlong lVar49;
  undefined8 uVar50;
  undefined1 auStackY_1e4 [128];
  void *pvStack_148;
  undefined4 *puStack_144;
  UIWidget *pUStack_140;
  void *pvStack_13c;
  UIPanel *pUStack_138;
  UIWidget *pUStack_134;
  UINode *pUStack_130;
  float fStack_12c;
  undefined4 **ppuStack_128;
  float fStack_124;
  float fStack_104;
  undefined4 *puStack_100;
  UIWidget *pUStack_fc;
  float fStack_f8;
  UIPanel *pUStack_f4;
  UIWidget *pUStack_f0;
  UIPanel *pUStack_ec;
  float fStack_e8;
  undefined4 *puStack_e4;
  int iStack_e0;
  UIGeometry *pUStack_dc;
  bool *pbStack_d8;
  UIPanel *pUStack_d4;
  UIWidget *pUStack_d0;
  UIPanel *pUStack_cc;
  undefined1 auStack_c8 [60];
  UnityEngine_GameObject *pUStack_8c;
  UIPanel *pUStack_88;
  UIPanel *pUStack_84;
  UIPanel *pUStack_80;
  UIPanel *pUStack_7c;
  UnityEngine_MeshFilter UStack_78;
  UIWidget *pUStack_68;
  UnityEngine_Material *pUStack_64;
  UIPanel *pUStack_60;
  UICamera *pUStack_5c;
  UIPanel *pUStack_58;
  UnityEngine_Transform **ppUStack_54;
  code *pcStack_50;
  UIWidget *pUStack_4c;
  UnityEngine_Component *pUStack_48;
  UICamera *pUStack_44;
  UIPanel *pUStack_40;
  UnityEngine_Transform *pUStack_3c;
  code *pcStack_38;
  void *pvStack_34;
  int iStack_30;
  float *pfStack_2c;
  float fStack_28;
  
  pUVar10 = (UIWidget *)(uint)createIfMissing;
  pvVar27 = (void *)0x141c2dc;
  pUVar8 = mat;
  if (cRam0141c2dc == '\0') {
    unaff_r5 = 1;
    uVar6 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar6;
    uVar6 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar6;
    uVar6 = func_0x00e8e864(0x800000f2);
    *(undefined4 *)PTR_DAT_0127cb1c = uVar6;
    uVar6 = func_0x00e8e864(0x800000f3);
    *(undefined4 *)PTR_DAT_0127c9c4 = uVar6;
    uVar6 = func_0x00e8f1d0(0xad);
    *(undefined4 *)PTR_DAT_0127cd74 = uVar6;
    uVar6 = func_0x00e8f1d0(0xae);
    pUVar8 = (UnityEngine_Material *)PTR_DAT_0127cd78;
    cRam0141c2dc = '\x01';
    *(undefined4 *)PTR_DAT_0127cd78 = uVar6;
  }
  pvVar7 = get_drawCalls(__this,pUVar8);
  if (pvVar7 != (void *)0x0) {
    unaff_r5 = *(int *)((int)pvVar7 + 0xc);
    if (0 < unaff_r5) {
      pvVar27 = (void *)0x0;
      pvVar7 = extraout_r1;
      do {
        pvVar7 = get_drawCalls(__this,pvVar7);
        if (pvVar7 != (void *)0x0) {
          unaff_r6 = *(UIPanel **)((int)pvVar7 + 8);
        }
        if (pvVar7 == (void *)0x0 || unaff_r6 == (UIPanel *)0x0) goto LAB_00056c4e;
        if ((unaff_r6->m_UnityRuntimeReferenceData).cachedPtr <= pvVar27) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        unaff_r6 = *(UIPanel **)(&unaff_r6->showInPanelTool + (int)pvVar27 * 4);
        if (unaff_r6 == (UIPanel *)0x0) goto LAB_00056c4e;
        pUVar8 = UIDrawCall::get_material((UIDrawCall *)unaff_r6,(void *)0x0);
        bVar5 = UnityEngine.Object::op_Equality
                          ((void *)0x0,(UnityEngine_Object *)pUVar8,(UnityEngine_Object *)mat,
                           (void *)0x0);
        if (bVar5) {
          return (UIDrawCall *)unaff_r6;
        }
        pvVar27 = (void *)((int)pvVar27 + 1);
        pvVar7 = extraout_r1_00;
      } while ((int)pvVar27 < unaff_r5);
    }
    if (pUVar10 != (UIWidget *)0x1) {
      return (UIDrawCall *)0x0;
    }
    if (mat != (UnityEngine_Material *)0x0) {
      pvVar27 = (void *)0x0;
      pSVar9 = UnityEngine.Object::get_name((UnityEngine_Object *)mat,(void *)0x0);
      if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pUVar10 = (UIWidget *)
                System.String::Concat
                          ((void *)0x0,*(System_String **)PTR_DAT_0127cd74,pSVar9,
                           *(System_String **)PTR_DAT_0127cd78,(void *)0x0);
      unaff_r6 = (UIPanel *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c750);
      UnityEngine.GameObject::_ctor
                ((UnityEngine_GameObject *)unaff_r6,(System_String *)pUVar10,(void *)0x0);
      UnityEngine.Object::DontDestroyOnLoad((void *)0x0,(UnityEngine_Object *)unaff_r6,(void *)0x0);
      pUVar11 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0);
      if ((pUVar11 != (UnityEngine_GameObject *)0x0) &&
         (iVar12 = UnityEngine.GameObject::get_layer(pUVar11,(void *)0x0),
         unaff_r6 != (UIPanel *)0x0)) {
        UnityEngine.GameObject::set_layer((UnityEngine_GameObject *)unaff_r6,iVar12,(void *)0x0);
        unaff_r6 = (UIPanel *)
                   UnityEngine.GameObject::AddComponent<ThreadingCallbackHelper>
                             ((UnityEngine_GameObject *)unaff_r6,*(void **)PTR_DAT_0127cb1c);
        if (unaff_r6 != (UIPanel *)0x0) {
          UIDrawCall::set_material((UIDrawCall *)unaff_r6,mat,(void *)0x0);
          if (__this->mDrawCalls != (void *)0x0) {
            BetterList<UINode>::Add
                      (__this->mDrawCalls,(UINode *)unaff_r6,*(void **)PTR_DAT_0127c9c4);
            return (UIDrawCall *)unaff_r6;
          }
        }
      }
    }
  }
LAB_00056c4e:
  __this_00 = (UnityEngine_Component *)func_0x00e899f0();
  fStack_28 = 4.98037e-40;
  pUVar32 = (UICamera *)0x141c2e0;
  pvStack_34 = pvVar27;
  iStack_30 = unaff_r5;
  pfStack_2c = (float *)((int)register0x00000054 + -8);
  if (cRam0141c2e0 == '\0') {
    uVar6 = func_0x00e8e7f8(0x38);
    *(undefined4 *)PTR_DAT_0127c7fc = uVar6;
    uVar6 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar6;
    cRam0141c2e0 = '\x01';
  }
  pUVar11 = UnityEngine.Component::get_gameObject(__this_00,(void *)0x0);
  if (pUVar11 != (UnityEngine_GameObject *)0x0) {
    pvVar7 = (void *)UnityEngine.GameObject::get_layer(pUVar11,(void *)0x0);
    __this_00[6].monitor = pvVar7;
    pvVar13 = *(void **)PTR_DAT_0127c7fc;
    pvVar27 = extraout_r2;
    if (((*(byte *)((int)pvVar13 + 0xad) & 1) != 0) && (*(int *)((int)pvVar13 + 0x60) == 0)) {
      pvVar13 = (void *)func_0x00e97f1c();
      pvVar27 = extraout_r2_00;
    }
    pUVar32 = UICamera::FindCameraForLayer(pvVar13,(int)pvVar7,pvVar27);
    bVar5 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)pUVar32,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (bVar5) {
      if (pUVar32 == (UICamera *)0x0) goto LAB_00056d24;
      pUVar14 = (UIDrawCall *)UICamera::get_cachedCamera(pUVar32,method_00);
    }
    else {
      pUVar32 = __this_00[6].monitor;
      if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pUVar14 = (UIDrawCall *)NGUITools::FindCameraForLayer((void *)0x0,(int)pUVar32,(void *)0x0);
    }
    if (__this_00 != (UnityEngine_Component *)0x0) {
      __this_00[6].klass = pUVar14;
      return pUVar14;
    }
  }
LAB_00056d24:
  pUVar15 = (UIPanel *)func_0x00e899f0();
  pcStack_38 = OnEnable + 1;
  pvVar27 = pUVar15->mWidgets;
  pUVar36 = unaff_r6;
  pUStack_4c = pUVar10;
  pUStack_48 = __this_00;
  pUStack_44 = pUVar32;
  pUStack_40 = unaff_r6;
  pUStack_3c = (UnityEngine_Transform *)&pfStack_2c;
  if (pvVar27 != (void *)0x0) {
    pUVar10 = *(UIWidget **)((int)pvVar27 + 0xc);
    if (0 < (int)pUVar10) {
      pUVar36 = (UIPanel *)0x0;
      pvVar7 = extraout_r2_01;
      while( true ) {
        if (pvVar27 != (void *)0x0) {
          pUVar32 = *(UICamera **)((int)pvVar27 + 8);
        }
        if (pvVar27 == (void *)0x0 || pUVar32 == (UICamera *)0x0) goto LAB_00056d7c;
        if ((pUVar32->m_UnityRuntimeReferenceData).cachedPtr <= pUVar36) {
          func_0x00e89b48();
          func_0x00e89944();
          pvVar7 = extraout_r2_02;
        }
        AddWidget(pUVar15,*(UIWidget **)(&pUVar32->debug + (int)pUVar36 * 4),pvVar7);
        pUVar36 = (UIPanel *)((int)&pUVar36->klass + 1);
        if ((int)pUVar10 <= (int)pUVar36) break;
        pvVar27 = pUVar15->mWidgets;
        pvVar7 = extraout_r2_03;
      }
    }
    pUVar15->mRebuildAll = true;
    return (UIDrawCall *)0x1;
  }
LAB_00056d7c:
  pUVar11 = (UnityEngine_GameObject *)func_0x00e899f0();
  pcStack_50 = OnDisable + 1;
  pUVar33 = (UIPanel *)0x141c2e4;
  pUStack_68 = pUVar10;
  pUStack_64 = mat;
  pUStack_60 = pUVar15;
  pUStack_5c = pUVar32;
  pUStack_58 = pUVar36;
  ppUStack_54 = &pUStack_3c;
  if (cRam0141c2e4 == '\0') {
    uVar6 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar6;
    uVar6 = func_0x00e8e864(0x800000f4);
    *(undefined4 *)PTR_DAT_0127c9cc = uVar6;
    uVar6 = func_0x00e8e864(0x800000f5);
    *(undefined4 *)PTR_DAT_0127c9d0 = uVar6;
    cRam0141c2e4 = '\x01';
  }
  puVar2 = PTR_DAT_0127c7d4;
  pvVar27 = pUVar11[4].monitor;
  if (pvVar27 != (void *)0x0) {
    pUVar36 = *(UIPanel **)((int)pvVar27 + 0xc);
    do {
      pUVar33 = pUVar36;
      pUVar10 = (UIWidget *)puVar2;
      pUVar36 = pUVar33;
      if ((int)pUVar33 < 1) {
        BetterList<UINode>::Clear(pvVar27,*(void **)PTR_DAT_0127c9cc);
        if ((pUVar11[4].klass != (void *)0x0) &&
           (BetterList<UINode>::Clear(pUVar11[4].klass,*(void **)PTR_DAT_0127c9d0),
           pUVar11[3].m_UnityRuntimeReferenceData.instanceID != 0)) {
          func_0x00e97d5c(&UStack_78.m_UnityRuntimeReferenceData,0x11);
          pUVar14 = (UIDrawCall *)
                    (**(code **)UStack_78.m_UnityRuntimeReferenceData.cachedPtr)
                              (UStack_78.m_UnityRuntimeReferenceData.instanceID);
          return pUVar14;
        }
        break;
      }
      pUVar15 = *(UIPanel **)((int)pvVar27 + 8);
      if (pUVar15 == (UIPanel *)0x0) break;
      pUVar36 = (UIPanel *)&pUVar33[-1].mCulled;
      if ((pUVar15->m_UnityRuntimeReferenceData).cachedPtr <= pUVar36) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar33 = (&(pUVar15->m_UnityRuntimeReferenceData).cachedPtr)[(int)pUVar33];
      bVar5 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)pUVar33,(UnityEngine_Object *)0x0,
                         (void *)0x0);
      if (bVar5) {
        if (pUVar33 == (UIPanel *)0x0) break;
        pUVar33 = (UIPanel *)
                  UnityEngine.Component::get_gameObject
                            ((UnityEngine_Component *)pUVar33,(void *)0x0);
        if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0))
        {
          func_0x00e97f1c();
        }
        NGUITools::DestroyImmediate((void *)0x0,(UnityEngine_Object *)pUVar33,(void *)0x0);
      }
      pvVar27 = pUVar11[4].monitor;
    } while (pvVar27 != (void *)0x0);
  }
  lVar49 = func_0x00e899f0();
  iVar17 = (int)((ulonglong)lVar49 >> 0x20);
  iVar12 = (int)lVar49;
  UStack_78.monitor = (void *)0x56eb3;
  pUVar28 = (UINode *)0x141c2e8;
  auStack_c8._56_4_ = pUVar10;
  pUStack_8c = pUVar11;
  pUStack_88 = __this;
  pUStack_84 = pUVar15;
  pUStack_80 = pUVar33;
  pUStack_7c = pUVar36;
  UStack_78.klass = &ppUStack_54;
  if (cRam0141c2e8 == '\0') {
    uVar6 = func_0x00e8e7f8(0xb6);
    *(undefined4 *)PTR_DAT_0127ccf8 = uVar6;
    uVar6 = func_0x00e8e7f8(0x47);
    *(undefined4 *)PTR_DAT_0127c824 = uVar6;
    uVar6 = func_0x00e8e864(0x800000f6);
    *(undefined4 *)PTR_DAT_0127c9c8 = uVar6;
    uVar6 = func_0x00e8e864(0x800000f7);
    *(undefined4 *)PTR_DAT_0127c9d4 = uVar6;
    cRam0141c2e8 = '\x01';
  }
  if (iVar17 != 0) {
    if (*(UIDrawCall **)(iVar17 + 0x48) != (UIDrawCall *)0xffffffff) {
      return *(UIDrawCall **)(iVar17 + 0x48);
    }
    pUVar33 = (UIPanel *)0xffffffff;
    if (*(UnityEngine_Transform **)(iVar17 + 0xc) != (UnityEngine_Transform *)0x0) {
      pUVar33 = (UIPanel *)0x0;
      pUVar16 = UnityEngine.Transform::get_parent
                          (*(UnityEngine_Transform **)(iVar17 + 0xc),(void *)0x0);
      bVar5 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)pUVar16,(UnityEngine_Object *)0x0,
                         (void *)0x0);
      pUVar10 = (UIWidget *)PTR_DAT_0127c824;
      if (bVar5) {
        __this = (UIPanel *)(auStack_c8 + 0x30);
        auStack_c8._44_4_ = PTR_DAT_0127ccf8;
        auStack_c8._40_4_ = PTR_DAT_0127c9c8;
        do {
          pUVar33 = (UIPanel *)0x0;
          lVar49 = CONCAT44(pUVar16,iVar12);
          if (*(int *)(iVar12 + 0x38) == 0) goto LAB_000570f8;
          func_0x00e97d5c(__this,0x12);
          iVar17 = (**(void **)auStack_c8._52_4_)(auStack_c8._48_4_,pUVar16);
          if (iVar17 != 1) {
            pUVar33 = (UIPanel *)0x0;
            break;
          }
          pUVar33 = __this;
          lVar49 = CONCAT44(pUVar16,iVar12);
          if (*(int *)(iVar12 + 0x38) == 0) goto LAB_000570f8;
          func_0x00e97d5c(__this,0xc);
          uVar6 = (**(void **)auStack_c8._52_4_)(auStack_c8._48_4_,pUVar16);
          pUVar28 = (UINode *)func_0x00055ca4(uVar6,*(undefined4 *)auStack_c8._44_4_);
          lVar49 = CONCAT44(pUVar16,iVar12);
          if (pUVar28 == (UINode *)0x0 || pUVar16 == (UnityEngine_Transform *)0x0)
          goto LAB_000570f8;
          pUVar33 = (UIPanel *)pUVar28->changeFlag;
          pUVar16 = UnityEngine.Transform::get_parent(pUVar16,(void *)0x0);
          if (pUVar33 != (UIPanel *)0xffffffff) break;
          iVar17 = *(int *)pUVar10;
          if (((*(byte *)(iVar17 + 0xad) & 1) != 0) && (*(int *)(iVar17 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar17 = *(int *)pUVar10;
          }
          pvVar27 = *(void **)(*(int *)(iVar17 + 0x50) + 4);
          lVar49 = CONCAT44(pUVar16,iVar12);
          if (pvVar27 == (void *)0x0) goto LAB_000570f8;
          BetterList<UINode>::Add(pvVar27,pUVar28,*(void **)auStack_c8._40_4_);
          pUVar33 = (UIPanel *)0x0;
          bVar5 = UnityEngine.Object::op_Inequality
                            ((void *)0x0,(UnityEngine_Object *)pUVar16,(UnityEngine_Object *)0x0,
                             (void *)0x0);
        } while (bVar5);
      }
      pUVar10 = (UIWidget *)PTR_DAT_0127c824;
      iVar17 = *(int *)PTR_DAT_0127c824;
      if (((*(byte *)(iVar17 + 0xad) & 1) != 0) && (*(int *)(iVar17 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar17 = *(int *)pUVar10;
      }
      iVar24 = *(int *)(*(int *)(iVar17 + 0x50) + 4);
      lVar49 = CONCAT44(pUVar16,iVar12);
      if (iVar24 != 0) {
        iVar12 = *(int *)(iVar24 + 0xc);
        uVar25 = *(byte *)(iVar17 + 0xad) & 1;
        if (0 < iVar12) {
          pUVar28 = (UINode *)0x0;
          do {
            if ((uVar25 != 0) && (*(int *)(iVar17 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar17 = *(int *)pUVar10;
            }
            iVar17 = *(int *)(*(int *)(iVar17 + 0x50) + 4);
            if (iVar17 != 0) {
              pUVar16 = *(UnityEngine_Transform **)(iVar17 + 8);
            }
            lVar49 = CONCAT44(pUVar16,iVar12);
            if (iVar17 == 0 || pUVar16 == (UnityEngine_Transform *)0x0) goto LAB_000570f8;
            if ((pUVar16->m_UnityRuntimeReferenceData).cachedPtr <= pUVar28) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            lVar49 = CONCAT44(pUVar16,iVar12);
            if ((&pUVar16[1].klass)[(int)pUVar28] == (void *)0x0) goto LAB_000570f8;
            *(UIPanel **)((int)(&pUVar16[1].klass)[(int)pUVar28] + 0x48) = pUVar33;
            pUVar28 = (UINode *)((int)&pUVar28->klass + 1);
            iVar17 = *(int *)pUVar10;
            uVar25 = *(byte *)(iVar17 + 0xad) & 1;
          } while ((int)pUVar28 < iVar12);
        }
        lVar49 = CONCAT44(pUVar16,iVar12);
        bVar5 = uVar25 == 1;
        if (bVar5) {
          uVar25 = *(uint *)(iVar17 + 0x60);
        }
        if (bVar5 && uVar25 == 0) {
          func_0x00e97f1c();
          iVar17 = *(int *)pUVar10;
        }
        pvVar27 = *(void **)(*(int *)(iVar17 + 0x50) + 4);
        if (pvVar27 != (void *)0x0) {
          BetterList<UINode>::Clear(pvVar27,*(void **)PTR_DAT_0127c9d4);
          return (UIDrawCall *)pUVar33;
        }
      }
    }
  }
LAB_000570f8:
  fVar37 = (float)((ulonglong)lVar49 >> 0x20);
  pUVar36 = (UIPanel *)func_0x00e899f0();
  auStack_c8._36_4_ = UpdateTransforms + 1;
  auStack_c8._8_4_ = pUVar10;
  auStack_c8._16_4_ = __this;
  auStack_c8._20_4_ = pUVar28;
  auStack_c8._24_4_ = pUVar33;
  auStack_c8._32_4_ = &UStack_78;
  lVar1 = lVar49;
  if (cRam0141c2ec == '\0') {
    auStack_c8._12_4_ = (void *)lVar49;
    auStack_c8._28_4_ = fVar37;
    uVar6 = func_0x00e8e7f8(0xb6);
    *(undefined4 *)PTR_DAT_0127ccf8 = uVar6;
    uVar6 = func_0x00e8e864(0x800000ed);
    *(undefined4 *)PTR_DAT_0127c9dc = uVar6;
    uVar6 = func_0x00e8e864(0x800000ee);
    lVar1 = CONCAT44(auStack_c8._28_4_,auStack_c8._12_4_);
    *(undefined4 *)PTR_DAT_0127c9bc = uVar6;
    cRam0141c2ec = '\x01';
  }
  auStack_c8._28_4_ = SUB84((ulonglong)lVar1 >> 0x20,0);
  auStack_c8._12_4_ = SUB84(lVar1,0);
  item_00 = (UIWidget *)0x0;
  pUVar36->mChangedLastFrame = false;
  if ((pUVar36->mClipping != 0) && (pUVar36->mCullTime < pUVar36->mUpdateTime)) {
    item_00 = (UIWidget *)0x1;
  }
  if (((pUVar36->widgetsAreStatic == false) || (pUVar36->mWidgetsAdded != false)) ||
     (pUVar18 = (UIWidget *)(uint)pUVar36->mCulled, item_00 != pUVar18)) {
    if (pUVar36->mChildren != (System_Collections_Specialized_OrderedDictionary *)0x0) {
      func_0x00e97d5c(auStack_c8,4);
      puVar40 = (undefined1 *)(**(code **)auStack_c8._4_4_)(auStack_c8._0_4_);
      pUVar33 = (UIPanel *)PTR_DAT_0127ccf8;
      if ((int)puVar40 < 1) {
        pUVar15 = (UIPanel *)&pUVar36->mRemoved;
        pUStack_d4 = (UIPanel *)0x0;
      }
      else {
        pUStack_cc = (UIPanel *)&pUVar36->mRemoved;
        pUStack_d4 = (UIPanel *)0x0;
        pUVar10 = (UIWidget *)auStack_c8;
        fVar37 = 0.0;
        pUStack_d0 = item_00;
        do {
          lVar1 = CONCAT44(auStack_c8._28_4_,auStack_c8._12_4_);
          lVar49 = CONCAT44(fVar37,puVar40);
          if (pUVar36->mChildren == (System_Collections_Specialized_OrderedDictionary *)0x0)
          goto LAB_000574a2;
          func_0x00e97d5c(pUVar10,0x19);
          uVar6 = (**(code **)auStack_c8._4_4_)(auStack_c8._0_4_,fVar37);
          item_00 = (UIWidget *)func_0x00055ca4(uVar6,pUVar33->klass);
          lVar1 = CONCAT44(auStack_c8._28_4_,auStack_c8._12_4_);
          lVar49 = CONCAT44(fVar37,puVar40);
          if (item_00 == (UIWidget *)0x0) goto LAB_000574a2;
          bVar5 = UnityEngine.Object::op_Equality
                            ((void *)0x0,(item_00->m_UnityRuntimeReferenceData).cachedPtr,
                             (UnityEngine_Object *)0x0,(void *)0x0);
          lVar1 = CONCAT44(auStack_c8._28_4_,auStack_c8._12_4_);
          if (bVar5) {
            lVar49 = CONCAT44(fVar37,puVar40);
            if (pUStack_cc->klass == (void *)0x0) goto LAB_000574a2;
            item_00 = (item_00->m_UnityRuntimeReferenceData).cachedPtr;
            func_0x00e97d5c(pUVar10,0x16);
            (**(code **)auStack_c8._4_4_)(auStack_c8._0_4_,item_00);
          }
          else {
            bVar5 = UINode::HasChanged((UINode *)item_00,(void *)0x0);
            if (bVar5) {
              (item_00->mDiffPos).z = 1.4013e-45;
              pUStack_d4 = (UIPanel *)0x1;
            }
            else {
              (item_00->mDiffPos).z = -NAN;
            }
          }
          fVar37 = (float)((int)fVar37 + 1);
        } while ((int)fVar37 < (int)puVar40);
        item_00 = pUStack_d0;
        pUVar15 = pUStack_cc;
      }
      lVar1 = CONCAT44(auStack_c8._28_4_,auStack_c8._12_4_);
      pUVar33 = pUVar15;
      pUStack_d0 = item_00;
      lVar49 = CONCAT44(fVar37,puVar40);
      if (pUVar15->klass != (void *)0x0) {
        pUStack_cc = pUVar36;
        func_0x00e97d5c(auStack_c8,0x14);
        pUVar10 = (UIWidget *)(**(code **)auStack_c8._4_4_)(auStack_c8._0_4_);
        iVar12 = 0;
        bVar5 = pUVar15->klass == (void *)0x0;
        if (0 < (int)pUVar10) {
          puVar40 = auStack_c8;
          do {
            lVar1 = CONCAT44(auStack_c8._28_4_,auStack_c8._12_4_);
            pUVar33 = pUVar15;
            pUVar36 = pUVar15;
            lVar49 = CONCAT44(iVar12,puVar40);
            if (bVar5) goto LAB_000574a2;
            pSVar34 = pUStack_cc->mChildren;
            func_0x00e97d5c(puVar40,0x1f);
            item_00 = (UIWidget *)(**(code **)auStack_c8._4_4_)(auStack_c8._0_4_,iVar12);
            lVar1 = CONCAT44(auStack_c8._28_4_,auStack_c8._12_4_);
            pUVar33 = (UIPanel *)0x0;
            lVar49 = CONCAT44(iVar12,puVar40);
            if (pSVar34 == (System_Collections_Specialized_OrderedDictionary *)0x0)
            goto LAB_000574a2;
            func_0x00e97d5c(puVar40,0x14,pSVar34);
            (**(code **)auStack_c8._4_4_)(auStack_c8._0_4_,item_00);
            iVar12 = iVar12 + 1;
            bVar5 = pUVar15->klass == (void *)0x0;
          } while (iVar12 < (int)pUVar10);
        }
        lVar1 = CONCAT44(auStack_c8._28_4_,auStack_c8._12_4_);
        lVar49 = CONCAT44(iVar12,puVar40);
        pUVar33 = pUVar15;
        if (!bVar5) {
          func_0x00e97d5c(auStack_c8,0x17);
          (**(code **)auStack_c8._4_4_)(auStack_c8._0_4_);
          lVar1 = CONCAT44(auStack_c8._28_4_,auStack_c8._12_4_);
          pUVar18 = (UIWidget *)(uint)pUStack_cc->mCulled;
          item_00 = pUStack_d0;
          pUVar33 = pUStack_d4;
          pUVar36 = pUStack_cc;
          goto LAB_00057306;
        }
      }
    }
  }
  else {
    pUVar33 = (UIPanel *)0x0;
LAB_00057306:
    auStack_c8._28_4_ = SUB84((ulonglong)lVar1 >> 0x20,0);
    auStack_c8._12_4_ = SUB84(lVar1,0);
    if (pUVar18 == (UIWidget *)0x0 && item_00 == (UIWidget *)0x1) {
      pUVar36->mCheckVisibility = true;
    }
    else {
      pbStack_d8 = &pUVar36->mCheckVisibility;
      uVar25 = (uint)(*pbStack_d8 != false) | (uint)pUVar33;
      bVar5 = (*pbStack_d8 != false) == 0 && ((uint)pUVar33 & 1) == 0;
      if (bVar5) {
        uVar25 = (uint)pUVar36->mRebuildAll;
      }
      if (bVar5 && uVar25 == 0) goto LAB_0005746a;
    }
    pbStack_d8 = &pUVar36->mCheckVisibility;
    if (pUVar36->mChildren != (System_Collections_Specialized_OrderedDictionary *)0x0) {
      func_0x00e97d5c(auStack_c8,4);
      iVar12 = (**(code **)auStack_c8._4_4_)(auStack_c8._0_4_);
      pUVar10 = (UIWidget *)PTR_DAT_0127ccf8;
      if (0 < iVar12) {
        pUStack_cc = (UIPanel *)((uint)item_00 | (uint)pUVar33);
        iVar17 = 0;
        pUStack_d4 = (UIPanel *)PTR_DAT_0127c9dc;
        pUStack_dc = (UIGeometry *)PTR_DAT_0127c9bc;
        pUStack_d0 = item_00;
        do {
          lVar1 = CONCAT44(auStack_c8._28_4_,auStack_c8._12_4_);
          lVar49 = CONCAT44(iVar17,iVar12);
          if (pUVar36->mChildren == (System_Collections_Specialized_OrderedDictionary *)0x0)
          goto LAB_000574a2;
          func_0x00e97d5c(auStack_c8,0x19);
          uVar6 = (**(code **)auStack_c8._4_4_)(auStack_c8._0_4_,iVar17);
          pUVar33 = (UIPanel *)func_0x00055ca4(uVar6,pUVar10->klass);
          lVar1 = CONCAT44(auStack_c8._28_4_,auStack_c8._12_4_);
          lVar49 = CONCAT44(iVar17,iVar12);
          if (pUVar33 == (UIPanel *)0x0) goto LAB_000574a2;
          bVar5 = UnityEngine.Object::op_Inequality
                            ((void *)0x0,*(UnityEngine_Object **)&pUVar33->showInPanelTool,
                             (UnityEngine_Object *)0x0,(void *)0x0);
          if (bVar5) {
            if (((uint)pUStack_cc & 1) == 0) {
LAB_000573e4:
              item_00 = (UIWidget *)0x1;
            }
            else {
              pvVar7 = pUVar33->mVerts;
              pvVar27 = method_05;
              if (pvVar7 == (void *)0xffffffff) {
                pvVar7 = (void *)GetChangeFlag(pUVar36,(UINode *)pUVar33,method_05);
                pUVar33->mVerts = pvVar7;
                pvVar27 = extraout_r2_04;
              }
              if (pUStack_d0 != (UIWidget *)0x1) goto LAB_000573e4;
              if ((*pbStack_d8 == false) && (pvVar7 != (void *)0x1)) {
                item_00 = (UIWidget *)UINode::get_visibleFlag((UINode *)pUVar33,(void *)0x0);
              }
              else {
                bVar5 = IsVisible(pUVar36,*(UIWidget **)&pUVar33->showInPanelTool,pvVar27);
                item_00 = (UIWidget *)(uint)bVar5;
              }
            }
            pUVar18 = (UIWidget *)UINode::get_visibleFlag((UINode *)pUVar33,(void *)0x0);
            if (pUVar18 == item_00) {
              if (pUVar33->mVerts != (void *)0x1) goto LAB_00057462;
            }
            else {
              pUVar33->mVerts = (void *)0x1;
            }
            if ((item_00 == (UIWidget *)0x1) ||
               (iVar24 = UINode::get_visibleFlag((UINode *)pUVar33,(void *)0x0), iVar24 != 0)) {
              UINode::set_visibleFlag((UINode *)pUVar33,(int)item_00,(void *)0x0);
              lVar1 = CONCAT44(auStack_c8._28_4_,auStack_c8._12_4_);
              iVar24._0_1_ = pUVar33->showInPanelTool;
              iVar24._1_1_ = pUVar33->generateNormals;
              iVar24._2_1_ = pUVar33->depthPass;
              iVar24._3_1_ = pUVar33->widgetsAreStatic;
              lVar49 = CONCAT44(iVar17,iVar12);
              if (iVar24 == 0) goto LAB_000574a2;
              func_0x00e97d5c(auStack_c8,4);
              item_00 = (UIWidget *)(**(code **)auStack_c8._4_4_)(auStack_c8._0_4_);
              lVar1 = CONCAT44(auStack_c8._28_4_,auStack_c8._12_4_);
              lVar49 = CONCAT44(iVar17,iVar12);
              if (pUVar36->mChanged == (void *)0x0) goto LAB_000574a2;
              bVar5 = BetterList<UIWidget>::Contains(pUVar36->mChanged,item_00,pUStack_d4->klass);
              lVar1 = CONCAT44(auStack_c8._28_4_,auStack_c8._12_4_);
              if (!bVar5) {
                lVar49 = CONCAT44(iVar17,iVar12);
                if (pUVar36->mChanged == (void *)0x0) goto LAB_000574a2;
                BetterList<UINode>::Add(pUVar36->mChanged,(UINode *)item_00,pUStack_dc->klass);
                pUVar36->mChangedLastFrame = true;
              }
            }
          }
LAB_00057462:
          iVar17 = iVar17 + 1;
        } while (iVar17 < iVar12);
        item_00 = pUStack_d0;
      }
LAB_0005746a:
      pUVar36->mCulled = SUB41(item_00,0);
      *pbStack_d8 = false;
      pUVar36->mWidgetsAdded = false;
      return (UIDrawCall *)0x0;
    }
  }
LAB_000574a2:
  auStack_c8._28_4_ = SUB84((ulonglong)lVar1 >> 0x20,0);
  auStack_c8._12_4_ = SUB84(lVar1,0);
  pUVar15 = (UIPanel *)func_0x00e899f0();
  iStack_e0 = 0x574a7;
  pUVar28 = (UINode *)0x141c2f0;
  pUStack_fc = pUVar10;
  pUStack_f4 = pUVar36;
  pUStack_f0 = item_00;
  pUStack_ec = pUVar33;
  puStack_e4 = (undefined4 *)(auStack_c8 + 0x20);
  lVar1 = lVar49;
  if (cRam0141c2f0 == '\0') {
    fStack_f8 = (float)lVar49;
    fStack_e8 = (float)((ulonglong)lVar49 >> 0x20);
    uVar6 = func_0x00e8e7f8(0xb6);
    *(undefined4 *)PTR_DAT_0127ccf8 = uVar6;
    uVar6 = func_0x00e8e864(0x800000ed);
    *(undefined4 *)PTR_DAT_0127c9dc = uVar6;
    uVar6 = func_0x00e8e864(0x800000ee);
    lVar1 = CONCAT44(fStack_e8,fStack_f8);
    *(undefined4 *)PTR_DAT_0127c9bc = uVar6;
    cRam0141c2f0 = '\x01';
  }
  fStack_e8 = (float)((ulonglong)lVar1 >> 0x20);
  fStack_f8 = (float)lVar1;
  if (pUVar15->mChildren != (System_Collections_Specialized_OrderedDictionary *)0x0) {
    func_0x00e97d5c(&fStack_104,4);
    pUVar19 = (UIDrawCall *)(*(code *)*puStack_100)(fStack_104);
    puVar4 = PTR_DAT_0127ccf8;
    puVar3 = PTR_DAT_0127c9dc;
    puVar2 = PTR_DAT_0127c9bc;
    pUVar14 = pUVar19;
    if (0 < (int)pUVar19) {
      uVar25 = 0;
      do {
        lVar1 = CONCAT44(fStack_e8,fStack_f8);
        item_00 = (UIWidget *)0x0;
        lVar49 = CONCAT44(uVar25,pUVar19);
        if (pUVar15->mChildren == (System_Collections_Specialized_OrderedDictionary *)0x0)
        goto LAB_00057646;
        func_0x00e97d5c(&fStack_104,0x19);
        uVar6 = (*(code *)*puStack_100)(fStack_104,uVar25);
        pUVar28 = (UINode *)func_0x00055ca4(uVar6,*(undefined4 *)puVar4);
        lVar1 = CONCAT44(fStack_e8,fStack_f8);
        lVar49 = CONCAT44(uVar25,pUVar19);
        if (pUVar28 == (UINode *)0x0) goto LAB_00057646;
        pUVar10 = pUVar28->widget;
        pUVar14 = (UIDrawCall *)UINode::get_visibleFlag(pUVar28,(void *)0x0);
        if (pUVar14 == (UIDrawCall *)0x1) {
          bVar5 = UnityEngine.Object::op_Inequality
                            ((void *)0x0,(UnityEngine_Object *)pUVar10,(UnityEngine_Object *)0x0,
                             (void *)0x0);
          lVar1 = CONCAT44(fStack_e8,fStack_f8);
          pUVar14 = (UIDrawCall *)(uint)bVar5;
          if (pUVar14 == (UIDrawCall *)0x1) {
            lVar49 = CONCAT44(uVar25,pUVar19);
            if (pUVar10 == (UIWidget *)0x0) goto LAB_00057646;
            bVar5 = UIWidget::UpdateGeometry
                              (pUVar10,pUVar15,&pUVar15->mWorldToLocal,pUVar28->changeFlag == 1,
                               pUVar15->generateNormals,(void *)0x0);
            pUVar14 = (UIDrawCall *)(uint)bVar5;
            if (pUVar14 == (UIDrawCall *)0x1) {
              pvVar27 = pUVar15->mChanged;
              func_0x00e97d5c(&fStack_104,4,pUVar10);
              pUVar18 = (UIWidget *)(*(code *)*puStack_100)(fStack_104);
              lVar1 = CONCAT44(fStack_e8,fStack_f8);
              lVar49 = (ulonglong)uVar25 << 0x20;
              if (pvVar27 == (void *)0x0) goto LAB_00057646;
              bVar5 = BetterList<UIWidget>::Contains(pvVar27,pUVar18,*(void **)puVar3);
              pUVar14 = (UIDrawCall *)(uint)bVar5;
              item_00 = (UIWidget *)0x0;
              if (pUVar14 == (UIDrawCall *)0x0) {
                pvVar27 = pUVar15->mChanged;
                func_0x00e97d5c(&fStack_104,4,pUVar10);
                item = (UINode *)(*(code *)*puStack_100)(fStack_104);
                lVar1 = CONCAT44(fStack_e8,fStack_f8);
                lVar49 = (ulonglong)uVar25 << 0x20;
                if (pvVar27 == (void *)0x0) goto LAB_00057646;
                BetterList<UINode>::Add(pvVar27,item,*(void **)puVar2);
                pUVar14 = (UIDrawCall *)0x1;
                pUVar15->mChangedLastFrame = true;
              }
            }
          }
        }
        uVar25 = uVar25 + 1;
        pUVar28->changeFlag = 0;
      } while ((int)uVar25 < (int)pUVar19);
    }
    return pUVar14;
  }
LAB_00057646:
  fStack_e8 = (float)((ulonglong)lVar1 >> 0x20);
  fStack_f8 = (float)lVar1;
  fVar37 = (float)((ulonglong)lVar49 >> 0x20);
  uVar50 = func_0x00e899f0();
  y = (UnityEngine_Object *)((ulonglong)uVar50 >> 0x20);
  pUVar36 = (UIPanel *)uVar50;
  fStack_124 = 5.01613e-40;
  pppuVar38 = &ppuStack_128;
  puVar40 = auStackY_1e4 + 0x80;
  pvVar27 = extraout_r3;
  pUStack_140 = pUVar10;
  pUStack_138 = pUVar15;
  pUStack_134 = item_00;
  pUStack_130 = pUVar28;
  fStack_12c = fVar37;
  ppuStack_128 = &puStack_e4;
  if (cRam0141c2f4 == '\0') {
    pvStack_13c = (void *)lVar49;
    uVar6 = func_0x00e8e7f8(0x37);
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
    lVar49 = CONCAT44(1,pvStack_13c);
    cRam0141c2f4 = '\x01';
    *(undefined4 *)PTR_DAT_0127cd7c = uVar6;
    pvVar27 = extraout_r3_00;
  }
  puVar3 = PTR_DAT_0127ca14;
  puVar2 = PTR_DAT_0127c9e8;
  pvStack_13c = (void *)lVar49;
  ppvVar20 = pUVar36->mWidgets;
  pUVar14 = (UIDrawCall *)0x141c2f4;
  if (ppvVar20 != (void **)0x0) {
    pUVar10 = ppvVar20[3];
    __this_01 = ppvVar20;
    if (0 < (int)pUVar10) {
      do {
        lVar49 = CONCAT44(pUVar10,pvStack_13c);
        ppvVar20 = (void **)0x0;
        item_00 = (UIWidget *)puVar2;
        pUVar14 = (UIDrawCall *)puVar3;
        if (__this_01 == (void **)0x0) goto LAB_00057a46;
        pUVar10 = (UIWidget *)((int)&pUVar10[-1].mGeom + 3);
        pUVar18 = BetterList<UIWidget>::get_Item(__this_01,(int)pUVar10,*(void **)puVar3);
        bVar5 = UnityEngine.Object::op_Equality
                          ((void *)0x0,(UnityEngine_Object *)pUVar18,(UnityEngine_Object *)0x0,
                           (void *)0x0);
        lVar49 = CONCAT44(pUVar10,pvStack_13c);
        pvVar27 = extraout_r3_01;
        if (bVar5) {
          ppvVar20 = (void **)0x0;
          if (pUVar36->mWidgets == (void *)0x0) goto LAB_00057a46;
          BetterList<UIWidget>::RemoveAt(pUVar36->mWidgets,(int)pUVar10,*(void **)puVar2);
          pvVar27 = extraout_r3_02;
        }
        lVar49 = CONCAT44(pUVar10,pvStack_13c);
        ppvVar20 = pUVar36->mWidgets;
        __this_01 = ppvVar20;
      } while (0 < (int)pUVar10);
      if (ppvVar20 == (void **)0x0) goto LAB_00057a46;
    }
    puVar4 = PTR_DAT_0127cd7c;
    puVar3 = PTR_DAT_0127c7d4;
    puVar2 = PTR_DAT_0127c380;
    pUVar14 = ppvVar20[3];
    if (0 < (int)pUVar14) {
      item_00 = (UIWidget *)&pvStack_148;
      pUVar15 = (UIPanel *)0x0;
      while( true ) {
        if (ppvVar20 != (void **)0x0) {
          pUVar10 = ppvVar20[2];
        }
        lVar49 = CONCAT44(pUVar10,pvStack_13c);
        if (ppvVar20 == (void **)0x0 || pUVar10 == (UIWidget *)0x0) goto LAB_00057a46;
        if ((pUVar10->m_UnityRuntimeReferenceData).cachedPtr <= pUVar15) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        ppvVar20 = &pUVar10->klass + (int)pUVar15;
        pUVar10 = ppvVar20[4];
        lVar49 = CONCAT44(pUVar10,pvStack_13c);
        if (pUVar10 == (UIWidget *)0x0) goto LAB_00057a46;
        iVar12 = UIWidget::get_visibleFlag(pUVar10,(void *)0x0);
        pvVar27 = extraout_r3_03;
        if (iVar12 == 1) {
          func_0x00e97d5c(item_00,4,pUVar10);
          x = (UnityEngine_Object *)(*(code *)*puStack_144)(pvStack_148);
          bVar5 = UnityEngine.Object::op_Equality((void *)0x0,x,y,(void *)0x0);
          pvVar27 = extraout_r3_04;
          if (bVar5) {
            pUVar16 = UIWidget::get_cachedTransform(pUVar10,(void *)0x0);
            pUVar28 = GetNode(pUVar36,pUVar16,method_06);
            if (pUVar28 == (UINode *)0x0) {
              pUVar11 = UnityEngine.Component::get_gameObject
                                  ((UnityEngine_Component *)pUVar10,(void *)0x0);
              if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pUVar10 = (UIWidget *)NGUITools::GetHierarchy((void *)0x0,pUVar11,(void *)0x0);
              if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pSVar9 = System.String::Concat
                                 ((void *)0x0,*(System_String **)puVar4,(System_String *)pUVar10,
                                  (void *)0x0);
              UnityEngine.Debug::LogError
                        ((void *)0x0,pSVar9,(UnityEngine_Object *)pUVar36,(void *)0x0);
              pvVar27 = extraout_r3_05;
            }
            else {
              if (pUVar36->generateNormals == false) {
                pvVar27 = (void *)0x0;
                pvVar7 = (void *)0x0;
              }
              else {
                pvVar27 = pUVar36->mNorms;
                pvVar7 = pUVar36->mTans;
              }
              UIWidget::WriteToBuffers
                        (pUVar10,pUVar36->mVerts,pUVar36->mUvs,pUVar36->mCols,pvVar27,pvVar7,
                         (void *)0x0);
              pvVar27 = extraout_r3_06;
            }
          }
        }
        pUVar15 = (UIPanel *)((int)&pUVar15->klass + 1);
        if ((int)pUVar14 <= (int)pUVar15) break;
        ppvVar20 = pUVar36->mWidgets;
      }
    }
    lVar49 = CONCAT44(pUVar10,pvStack_13c);
    ppvVar20 = (void **)0x0;
    if (pUVar36->mVerts != (void *)0x0) {
      if (*(int *)((int)pUVar36->mVerts + 0xc) < 1) {
        pUVar14 = GetDrawCall(pUVar36,(UnityEngine_Material *)y,false,pvVar27);
        bVar5 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,(UnityEngine_Object *)pUVar14,(UnityEngine_Object *)0x0,
                           (void *)0x0);
        lVar49 = CONCAT44(pUVar10,pvStack_13c);
        if (bVar5) {
          ppvVar20 = (void **)0x0;
          if (pUVar36->mDrawCalls == (void *)0x0) goto LAB_00057a46;
          bVar5 = BetterList<UIDrawCall>::Remove
                            (pUVar36->mDrawCalls,pUVar14,*(void **)PTR_DAT_0127c9f0);
          lVar49 = CONCAT44(pUVar10,pvStack_13c);
          ppvVar20 = (void **)(uint)bVar5;
          if (pUVar14 == (UIDrawCall *)0x0) goto LAB_00057a46;
          pUVar14 = (UIDrawCall *)
                    UnityEngine.Component::get_gameObject
                              ((UnityEngine_Component *)pUVar14,(void *)0x0);
          if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          NGUITools::DestroyImmediate((void *)0x0,(UnityEngine_Object *)pUVar14,(void *)0x0);
        }
      }
      else {
        pUVar14 = GetDrawCall(pUVar36,(UnityEngine_Material *)y,true,pvVar27);
        lVar49 = CONCAT44(pUVar10,pvStack_13c);
        bVar5 = false;
        ppvVar20 = (void **)0x0;
        if ((pUVar36->depthPass != false) &&
           (ppvVar20 = (void **)pUVar36->mClipping, ppvVar20 == (void **)0x0)) {
          bVar5 = true;
        }
        if (pUVar14 == (UIDrawCall *)0x0) goto LAB_00057a46;
        item_00 = (UIWidget *)0x0;
        UIDrawCall::set_depthPass(pUVar14,bVar5,(void *)0x0);
        if (pUVar36->generateNormals == false) {
          pvVar7 = (void *)0x0;
          pvVar27 = (void *)0x0;
        }
        else {
          pvVar27 = pUVar36->mNorms;
          pvVar7 = pUVar36->mTans;
        }
        UIDrawCall::Set(pUVar14,pUVar36->mVerts,pvVar27,pvVar7,pUVar36->mUvs,pUVar36->mCols,
                        (void *)0x0);
      }
      puVar2 = PTR_DAT_0127c5dc;
      lVar49 = CONCAT44(pUVar10,pvStack_13c);
      ppvVar20 = (void **)0x0;
      if (pUVar36->mVerts != (void *)0x0) {
        BetterList<Vector3>::Clear(pUVar36->mVerts,*(void **)PTR_DAT_0127c5dc);
        lVar49 = CONCAT44(pUVar10,pvStack_13c);
        ppvVar20 = (void **)0x0;
        item_00 = (UIWidget *)puVar2;
        if (pUVar36->mNorms != (void *)0x0) {
          BetterList<Vector3>::Clear(pUVar36->mNorms,*(void **)puVar2);
          lVar49 = CONCAT44(pUVar10,pvStack_13c);
          ppvVar20 = (void **)0x0;
          if (pUVar36->mTans != (void *)0x0) {
            BetterList<Vector4>::Clear(pUVar36->mTans,*(void **)PTR_DAT_0127c9d8);
            lVar49 = CONCAT44(pUVar10,pvStack_13c);
            ppvVar20 = (void **)0x0;
            if (pUVar36->mUvs != (void *)0x0) {
              BetterList<Vector2>::Clear(pUVar36->mUvs,*(void **)PTR_DAT_0127c5e0);
              lVar49 = CONCAT44(pUVar10,pvStack_13c);
              ppvVar20 = (void **)0x0;
              if (pUVar36->mCols != (void *)0x0) {
                BetterList<Color32>::Clear(pUVar36->mCols,*(void **)PTR_DAT_0127c5e4);
                return extraout_r0;
              }
            }
          }
        }
      }
    }
  }
LAB_00057a46:
  pUVar16 = (UnityEngine_Transform *)((ulonglong)lVar49 >> 0x20);
  pvStack_13c = (void *)lVar49;
  uVar6 = 0x57a4b;
  pUVar36 = (UIPanel *)func_0x00e899f0(ppvVar20);
  do {
    pvVar27 = (void *)uVar50;
    *(undefined4 *)(puVar40 + -4) = uVar6;
    *(undefined4 ****)(puVar40 + -8) = pppuVar38;
    *(UnityEngine_Transform **)(puVar40 + -0xc) = pUVar16;
    *(UIDrawCall **)(puVar40 + -0x10) = pUVar14;
    *(UIWidget **)(puVar40 + -0x14) = item_00;
    *(undefined8 *)(puVar40 + -0x1c) = uVar50;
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
    pUVar36->mUpdateTime = extraout_r0_00;
    UpdateTransformMatrix(pUVar36,method_01);
    UpdateTransforms(pUVar36,method_02);
    pUVar32 = (UICamera *)pUVar36->mLayer;
    pUVar11 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar36,(void *)0x0);
    if (pUVar11 != (UnityEngine_GameObject *)0x0) {
      pUVar21 = (UICamera *)UnityEngine.GameObject::get_layer(pUVar11,(void *)0x0);
      pvVar7 = extraout_r1_01;
      if (pUVar32 == pUVar21) {
LAB_00057c7c:
        UpdateWidgets(pUVar36,pvVar7);
        pvVar7 = extraout_r1_06;
        pvVar13 = extraout_r2_07;
        if (pUVar36->mDepthChanged != false) {
          pUVar36->mDepthChanged = false;
          pUVar32 = pUVar36->mWidgets;
          pvVar27 = *(void **)PTR_DAT_0127cd08;
          pUVar16 = (UnityEngine_Transform *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ca5c);
          System.Comparison<Graphic>::_ctor(pUVar16,(void *)0x0,pvVar27,*(void **)PTR_DAT_0127ca54);
          if (pUVar32 == (UICamera *)0x0) goto LAB_00057d50;
          BetterList<UIWidget>::Sort(pUVar32,pUVar16,*(void **)PTR_DAT_0127c9f4);
          pvVar7 = extraout_r1_07;
          pvVar13 = extraout_r2_08;
        }
        pvVar23 = pUVar36->mChanged;
        if (pvVar23 != (void *)0x0) {
          pUVar32 = *(UICamera **)((int)pvVar23 + 0xc);
          if (0 < (int)pUVar32) {
            pUVar16 = (UnityEngine_Transform *)0x0;
            while( true ) {
              if (pvVar23 != (void *)0x0) {
                item_00 = *(UIWidget **)((int)pvVar23 + 8);
              }
              if (pvVar23 == (void *)0x0 || item_00 == (UIWidget *)0x0) goto LAB_00057d50;
              if ((item_00->m_UnityRuntimeReferenceData).cachedPtr <= pUVar16) {
                func_0x00e89b48();
                func_0x00e89944();
                pvVar13 = extraout_r2_09;
              }
              Fill(pUVar36,(UnityEngine_Material *)(&item_00->mMat)[(int)pUVar16],pvVar13);
              pUVar16 = (UnityEngine_Transform *)((int)&pUVar16->klass + 1);
              pvVar7 = extraout_r1_08;
              if ((int)pUVar32 <= (int)pUVar16) break;
              pvVar23 = pUVar36->mChanged;
              pvVar13 = extraout_r2_10;
            }
          }
          UpdateDrawcalls(pUVar36,pvVar7);
          if (pUVar36->mChanged != (void *)0x0) {
            BetterList<UINode>::Clear(pUVar36->mChanged,*(void **)PTR_DAT_0127c9d0);
            pUVar36->mRebuildAll = false;
            return (UIDrawCall *)0x0;
          }
        }
      }
      else {
        pUVar11 = UnityEngine.Component::get_gameObject
                            ((UnityEngine_Component *)pUVar36,(void *)0x0);
        if (pUVar11 != (UnityEngine_GameObject *)0x0) {
          iVar12 = UnityEngine.GameObject::get_layer(pUVar11,(void *)0x0);
          pUVar36->mLayer = iVar12;
          pvVar13 = *(void **)PTR_DAT_0127c7fc;
          pvVar7 = extraout_r2_05;
          if (((*(byte *)((int)pvVar13 + 0xad) & 1) != 0) && (*(int *)((int)pvVar13 + 0x60) == 0)) {
            pvVar13 = (void *)func_0x00e97f1c();
            pvVar7 = extraout_r2_06;
          }
          pUVar32 = UICamera::FindCameraForLayer(pvVar13,iVar12,pvVar7);
          bVar5 = UnityEngine.Object::op_Inequality
                            ((void *)0x0,(UnityEngine_Object *)pUVar32,(UnityEngine_Object *)0x0,
                             (void *)0x0);
          if (bVar5) {
            if (pUVar32 == (UICamera *)0x0) goto LAB_00057d50;
            pUVar22 = UICamera::get_cachedCamera(pUVar32,method_03);
            pvVar7 = extraout_r1_02;
          }
          else {
            pUVar32 = (UICamera *)pUVar36->mLayer;
            if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pUVar22 = NGUITools::FindCameraForLayer((void *)0x0,(int)pUVar32,(void *)0x0);
            pvVar7 = extraout_r1_03;
          }
          if (pUVar36 != (UIPanel *)0x0) {
            pUVar36->mCam = pUVar22;
            pUVar32 = (UICamera *)get_cachedTransform(pUVar36,pvVar7);
            pUVar16 = (UnityEngine_Transform *)pUVar36->mLayer;
            pvVar13 = *(void **)PTR_DAT_0127c824;
            pvVar7 = extraout_r3_07;
            if (((*(byte *)((int)pvVar13 + 0xad) & 1) != 0) && (*(int *)((int)pvVar13 + 0x60) == 0))
            {
              pvVar13 = (void *)func_0x00e97f1c();
              pvVar7 = extraout_r3_08;
            }
            SetChildLayer(pvVar13,(UnityEngine_Transform *)pUVar32,(int)pUVar16,pvVar7);
            pvVar7 = get_drawCalls(pUVar36,method_04);
            if (pvVar7 != (void *)0x0) {
              pvVar27 = *(void **)((int)pvVar7 + 0xc);
              pvVar7 = extraout_r1_04;
              if (0 < (int)pvVar27) {
                pUVar16 = (UnityEngine_Transform *)0x0;
                do {
                  pvVar7 = pUVar36->mDrawCalls;
                  if (pvVar7 != (void *)0x0) {
                    pUVar32 = *(UICamera **)((int)pvVar7 + 8);
                  }
                  if (pvVar7 == (void *)0x0 || pUVar32 == (UICamera *)0x0) goto LAB_00057d50;
                  if ((pUVar32->m_UnityRuntimeReferenceData).cachedPtr <= pUVar16) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  if ((*(UnityEngine_Component **)(&pUVar32->debug + (int)pUVar16 * 4) ==
                       (UnityEngine_Component *)0x0) ||
                     (pUVar11 = UnityEngine.Component::get_gameObject
                                          (*(UnityEngine_Component **)
                                            (&pUVar32->debug + (int)pUVar16 * 4),(void *)0x0),
                     pUVar11 == (UnityEngine_GameObject *)0x0)) goto LAB_00057d50;
                  UnityEngine.GameObject::set_layer(pUVar11,pUVar36->mLayer,(void *)0x0);
                  pUVar16 = (UnityEngine_Transform *)((int)&pUVar16->klass + 1);
                  pvVar7 = extraout_r1_05;
                } while ((int)pUVar16 < (int)pvVar27);
              }
              goto LAB_00057c7c;
            }
          }
        }
      }
    }
LAB_00057d50:
    func_0x00e899f0();
    *(undefined4 *)(puVar40 + -0x20) = 0x57d55;
    *(undefined1 **)(puVar40 + -0x24) = puVar40 + -8;
    *(UnityEngine_Transform **)(puVar40 + -0x28) = pUVar16;
    *(UICamera **)(puVar40 + -0x2c) = pUVar32;
    *(UIWidget **)(puVar40 + -0x30) = item_00;
    *(UIPanel **)(puVar40 + -0x34) = pUVar15;
    *(UIPanel **)(puVar40 + -0x38) = pUVar36;
    *(void **)(puVar40 + -0x3c) = pvVar27;
    pUVar29 = (UnityEngine_Transform *)0x141c304;
    if (cRam0141c304 == '\0') {
      uVar6 = func_0x00e8e7f8(0x47);
      *(undefined4 *)PTR_DAT_0127c824 = uVar6;
      uVar6 = func_0x00e8e864(0x80000071);
      *(undefined4 *)PTR_DAT_0127c698 = uVar6;
      cRam0141c304 = '\x01';
    }
    puVar3 = PTR_DAT_0127c824;
    puVar2 = PTR_DAT_0127c698;
    pUVar33 = pUVar36;
    if (__this_02 != (UnityEngine_Transform *)0x0) {
      pUVar16 = (UnityEngine_Transform *)0x0;
      do {
        pUVar14 = (UIDrawCall *)UnityEngine.Transform::get_childCount(__this_02,(void *)0x0);
        if ((int)pUVar14 <= (int)pUVar16) {
          return pUVar14;
        }
        pUVar29 = UnityEngine.Transform::GetChild(__this_02,(int)pUVar16,(void *)0x0);
        pUVar33 = (UIPanel *)puVar2;
        pUVar15 = (UIPanel *)puVar3;
        if (pUVar29 == (UnityEngine_Transform *)0x0) break;
        x_00 = UnityEngine.Component::GetComponent<GUILayer>
                         ((UnityEngine_Component *)pUVar29,*(void **)puVar2);
        bVar5 = UnityEngine.Object::op_Equality
                          ((void *)0x0,(UnityEngine_Object *)x_00,(UnityEngine_Object *)0x0,
                           (void *)0x0);
        if (bVar5) {
          pUVar11 = UnityEngine.Component::get_gameObject
                              ((UnityEngine_Component *)pUVar29,(void *)0x0);
          if (pUVar11 == (UnityEngine_GameObject *)0x0) break;
          UnityEngine.GameObject::set_layer(pUVar11,value,(void *)0x0);
          pvVar7 = *(void **)puVar3;
          pvVar27 = extraout_r3_09;
          if (((*(byte *)((int)pvVar7 + 0xad) & 1) != 0) && (*(int *)((int)pvVar7 + 0x60) == 0)) {
            pvVar7 = (void *)func_0x00e97f1c();
            pvVar27 = extraout_r3_10;
          }
          SetChildLayer(pvVar7,pUVar29,value,pvVar27);
        }
        pUVar16 = (UnityEngine_Transform *)((int)&pUVar16->klass + 1);
      } while( true );
    }
    pUVar36 = (UIPanel *)func_0x00e899f0();
    *(undefined4 *)(puVar40 + -0x40) = 0x57e37;
    *(undefined1 **)(puVar40 + -0x44) = puVar40 + -0x24;
    *(UnityEngine_Transform **)(puVar40 + -0x48) = pUVar16;
    *(UnityEngine_Transform **)(puVar40 + -0x4c) = __this_02;
    *(UnityEngine_Transform **)(puVar40 + -0x50) = pUVar29;
    *(UIPanel **)(puVar40 + -0x54) = pUVar33;
    *(int *)(puVar40 + -0x58) = value;
    iVar12 = 0x141c2fc;
    if (cRam0141c2fc == '\x01') {
      pvVar27 = *(void **)PTR_DAT_0127c6ac;
    }
    else {
      pvVar27 = (void *)func_0x00e8e864(0x8000009b);
      *(void **)PTR_DAT_0127c6ac = pvVar27;
      cRam0141c2fc = '\x01';
    }
    pvVar27 = UnityEngine.Component::GetComponentsInChildren<Renderer>
                        ((UnityEngine_Component *)pUVar36,pvVar27);
    pUVar29 = __this_02;
    if (pvVar27 == (void *)0x0) {
LAB_00057ecc:
      pvVar7 = (void *)func_0x00e899f0();
      *(undefined4 *)(puVar40 + -0x5c) = 0x57ed1;
      *(undefined1 **)(puVar40 + -0x60) = puVar40 + -0x44;
      *(UnityEngine_Transform **)(puVar40 + -100) = pUVar16;
      *(UnityEngine_Transform **)(puVar40 + -0x68) = pUVar29;
      *(int *)(puVar40 + -0x6c) = iVar12;
      *(void **)(puVar40 + -0x70) = pvVar27;
      *(UIPanel **)(puVar40 + -0x74) = pUVar36;
      puVar30 = (undefined8 *)((uint)(puVar40 + -0x8c) & 0xfffffff0);
      *puVar30 = unaff_d8;
      puVar30[1] = unaff_d9;
      puVar30[2] = unaff_d10;
      *(undefined4 *)((int)puVar30 - 4) = 0;
      *(undefined4 *)((int)puVar30 - 0xc) = 0;
      *(undefined4 *)((int)puVar30 - 0x14) = 0;
      *(undefined4 *)((int)puVar30 - 0x1c) = 0;
      *(undefined4 *)(puVar30 + -1) = 0;
      *(undefined4 *)(puVar30 + -2) = 0;
      *(undefined4 *)(puVar30 + -3) = 0;
      *(undefined4 *)(puVar30 + -4) = 0;
      uVar6 = *(undefined4 *)(extraout_r1_09 + 0x28);
      uVar47 = *(undefined4 *)(extraout_r1_09 + 0x2c);
      UVar44.y = extraout_s1;
      UVar44.x = extraout_s0;
      UnityEngine.Vector2::_ctor(UVar44,x_01,y_00,puVar30 + -1);
      UVar45.y = extraout_s1_00;
      UVar45.x = extraout_s0_00;
      UnityEngine.Vector2::_ctor(UVar45,x_02,y_01,puVar30 + -2);
      uVar46 = FloatVectorMult(CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uVar6),0x3f0000003f000000
                               ,2,0x20);
      uVar48 = FloatVectorMult(CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),uVar47),
                               0x3f0000003f000000,2,0x20);
      UVar44 = (UnityEngine_Vector2)
               FloatVectorSub(CONCAT44(extraout_s1_01,*(undefined4 *)(extraout_r1_09 + 0x20)),uVar46
                              ,2,0x20);
      uVar50 = FloatVectorSub(CONCAT44(extraout_s3,*(undefined4 *)(extraout_r1_09 + 0x24)),uVar48,2,
                              0x20);
      UnityEngine.Vector2::_ctor
                (UVar44,(float)uVar50,(float)((ulonglong)uVar50 >> 0x20),puVar30 + -3);
      UVar44 = (UnityEngine_Vector2)
               FloatVectorAdd(uVar46,CONCAT44(extraout_s1_02,*(undefined4 *)(extraout_r1_09 + 0x20))
                              ,2);
      uVar50 = FloatVectorAdd(uVar48,CONCAT44(extraout_s3_00,*(undefined4 *)(extraout_r1_09 + 0x24))
                              ,2);
      UnityEngine.Vector2::_ctor
                (UVar44,(float)uVar50,(float)((ulonglong)uVar50 >> 0x20),puVar30 + -4);
      if (*(int *)(extraout_r1_09 + 0x1c) == 3) {
        UVar44 = (UnityEngine_Vector2)
                 FloatVectorAdd(CONCAT44(extraout_d2.y,*(undefined4 *)(puVar30 + -3)),
                                CONCAT44(extraout_s1_03,*(undefined4 *)(extraout_r1_09 + 0x30)),2);
        uVar6 = *(undefined4 *)(extraout_r1_09 + 0x34);
        uVar50 = FloatVectorSub(CONCAT44(extraout_s9,*(undefined4 *)(puVar30 + -4)),
                                CONCAT44(extraout_s1_03,*(undefined4 *)(extraout_r1_09 + 0x30)),2,
                                0x20);
        fVar39 = (float)uVar50;
        fVar41 = (float)((ulonglong)uVar50 >> 0x20);
        fVar26 = UVar44.x;
        *(float *)(puVar30 + -3) = fVar26;
        *(float *)(puVar30 + -4) = fVar39;
        UVar45 = (UnityEngine_Vector2)
                 FloatVectorAdd(CONCAT44(extraout_d3.y,*(undefined4 *)((int)puVar30 - 0x14)),
                                CONCAT44(extraout_s3_01,uVar6),2);
        uVar50 = FloatVectorSub(CONCAT44(extraout_s9,*(undefined4 *)((int)puVar30 - 0x1c)),
                                CONCAT44(extraout_s3_01,uVar6),2,0x20);
        fVar35 = (float)uVar50;
        fVar43 = (float)((ulonglong)uVar50 >> 0x20);
        fVar31 = UVar45.x;
        *(float *)((int)puVar30 - 0x14) = fVar31;
        *(float *)((int)puVar30 - 0x1c) = fVar35;
        fVar37 = fVar39;
        fVar42 = fVar35;
      }
      else {
        fVar39 = *(float *)(puVar30 + -4);
        fVar35 = *(float *)((int)puVar30 - 0x1c);
        fVar26 = *(float *)(puVar30 + -3);
        fVar31 = *(float *)((int)puVar30 - 0x14);
        fVar37 = extraout_s0_01;
        fVar41 = extraout_s1_03;
        fVar42 = extraout_s2;
        fVar43 = extraout_s3_01;
        UVar44 = extraout_d2;
        UVar45 = extraout_d3;
      }
      uVar6 = *(undefined4 *)((int)puVar30 - 0xc);
      *(undefined4 *)(puVar30 + -10) = *(undefined4 *)(puVar30 + -2);
      *(undefined4 *)((int)puVar30 - 0x4c) = uVar6;
      *(float *)(puVar30 + -9) = fVar26;
      *(float *)((int)puVar30 - 0x44) = fVar31;
      *(float *)(puVar30 + -8) = fVar39;
      *(float *)((int)puVar30 - 0x3c) = fVar35;
      *(undefined4 *)(puVar30 + -7) = 0;
      minRect.y = fVar41;
      minRect.x = fVar37;
      maxRect.y = fVar43;
      maxRect.x = fVar42;
      UVar44 = NGUIMath::ConstrainRect(puVar30 + -5,minRect,maxRect,UVar44,UVar45,(void *)0x0);
      *(undefined4 *)(puVar30 + -10) = 0;
      UnityEngine.Vector2::op_Implicit(pvVar7,UVar44,(void *)0x0);
      return extraout_r0_01;
    }
    pUVar16 = *(UnityEngine_Transform **)((int)pvVar27 + 0xc);
    if (0 < (int)pUVar16) {
      iVar12 = (int)pvVar27 + 0x10;
      pUVar29 = (UnityEngine_Transform *)0x0;
      do {
        if (*(UnityEngine_Transform **)((int)pvVar27 + 0xc) <= pUVar29) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        pUVar10 = *(UIWidget **)(iVar12 + (int)pUVar29 * 4);
        if (pUVar10 == (UIWidget *)0x0) goto LAB_00057ecc;
        UIWidget::Update(pUVar10,(void *)0x0);
        pUVar29 = (UnityEngine_Transform *)((int)&pUVar29->klass + 1);
      } while ((int)pUVar29 < (int)pUVar16);
    }
    uVar50 = *(undefined8 *)(puVar40 + -0x58);
    item_00 = *(UIWidget **)(puVar40 + -0x50);
    pUVar14 = *(UIDrawCall **)(puVar40 + -0x4c);
    pUVar16 = *(UnityEngine_Transform **)(puVar40 + -0x48);
    pppuVar38 = *(undefined4 ****)(puVar40 + -0x44);
    uVar6 = *(undefined4 *)(puVar40 + -0x40);
    puVar40 = puVar40 + -0x3c;
  } while( true );
}
