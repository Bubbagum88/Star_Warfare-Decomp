// UIPopupList - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIPopupList__Select (UIPopupList_o* __this, UILabel_o* lbl, bool instant, const MethodInfo* method);
// RVA 0x33d88

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIPopupList::Select(UIPopupList *__this,UILabel *lbl,bool instant,void *method)

{
  UnityEngine_Color __this_00;
  UnityEngine_Color value;
  UnityEngine_Color __this_01;
  undefined *puVar1;
  bool bVar2;
  undefined4 uVar3;
  UnityEngine_GameObject *pUVar4;
  UnityEngine_SpriteRenderer *pUVar5;
  System_String *pSVar6;
  UIPopupList *pUVar7;
  int iVar8;
  UnityEngine_Component *__this_02;
  TweenColor *pTVar9;
  UIPopupList *extraout_r0;
  undefined4 extraout_r0_00;
  int iVar10;
  undefined4 uVar11;
  System_String *value_00;
  UIAtlas *pUVar12;
  void *method_00;
  undefined1 *puVar13;
  UnityEngine_Object *x;
  void *method_01;
  UIWidget *__this_03;
  void *extraout_r2;
  void *pvVar14;
  int extraout_r2_00;
  void *extraout_r2_01;
  void *extraout_r2_02;
  void *method_02;
  void *method_03;
  UnityEngine_GameObject *pUVar15;
  float extraout_r2_03;
  undefined4 extraout_r2_04;
  void *extraout_r3;
  void *extraout_r3_00;
  code *pcVar16;
  void *method_04;
  undefined4 extraout_r3_01;
  undefined4 unaff_r4;
  UnityEngine_Object *pUVar17;
  int iVar18;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  void *pvVar19;
  UILabel *pUVar20;
  float fVar21;
  uint uVar22;
  undefined4 unaff_r7;
  undefined4 unaff_r8;
  UIAtlas **ppUVar23;
  void *unaff_r10;
  UIPopupList *__this_04;
  undefined4 uVar24;
  undefined *unaff_r11;
  undefined4 unaff_lr;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  float duration;
  float extraout_s0_02;
  float extraout_s0_03;
  undefined4 extraout_s0_04;
  float duration_00;
  undefined4 extraout_s0_05;
  undefined4 extraout_s1;
  undefined8 uVar25;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined4 extraout_s1_04;
  undefined4 extraout_s1_05;
  undefined4 extraout_s1_06;
  undefined4 extraout_s2;
  undefined4 extraout_s2_00;
  undefined4 extraout_s2_01;
  undefined4 extraout_s2_02;
  undefined4 extraout_s2_03;
  undefined4 extraout_s3;
  float extraout_s3_00;
  float extraout_s3_01;
  undefined4 extraout_s3_02;
  float extraout_s3_03;
  undefined4 extraout_s4;
  float r;
  undefined4 extraout_s4_00;
  float g;
  float b;
  float a;
  void *method_05;
  undefined8 unaff_d8;
  UnityEngine_Color color;
  UnityEngine_Color color_00;
  
  pvVar19 = (void *)(uint)instant;
  while( true ) {
    *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
    *(undefined4 *)((int)register0x00000054 + -8) = unaff_r7;
    *(undefined4 *)((int)register0x00000054 + -0xc) = unaff_r6;
    *(undefined4 *)((int)register0x00000054 + -0x10) = unaff_r5;
    *(undefined4 *)((int)register0x00000054 + -0x14) = unaff_r4;
    *(undefined **)((int)register0x00000054 + -0x18) = unaff_r11;
    *(void **)((int)register0x00000054 + -0x1c) = unaff_r10;
    *(undefined4 *)((int)register0x00000054 + -0x20) = unaff_r8;
    *(undefined8 *)((int)register0x00000054 + -0x28) = unaff_d8;
    ppUVar23 = (UIAtlas **)0x141bf1c;
    if (cRam0141bf1c == '\0') {
      unaff_r10 = (void *)0x1;
      uVar3 = func_0x00e8e7f8(1);
      *(undefined4 *)PTR_DAT_0127c380 = uVar3;
      uVar3 = func_0x00e8e7f8(0x37);
      *(undefined4 *)PTR_DAT_0127c7d4 = uVar3;
      uVar3 = func_0x00e8e864(0x80000080);
      *(undefined4 *)PTR_DAT_0127c728 = uVar3;
      uVar3 = func_0x00e8e864(0x80000081);
      cRam0141bf1c = '\x01';
      *(undefined4 *)PTR_DAT_0127c6b0 = uVar3;
      method = extraout_r3;
    }
    Highlight(__this,lbl,SUB41(pvVar19,0),method);
    pUVar7 = __this;
    if (((lbl != (UILabel *)0x0) &&
        (pUVar4 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)lbl,(void *)0x0),
        pUVar4 != (UnityEngine_GameObject *)0x0)) &&
       (pUVar5 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                           (pUVar4,*(void **)PTR_DAT_0127c728),
       pUVar5 != (UnityEngine_SpriteRenderer *)0x0)) {
      pSVar6 = pUVar5[1].klass;
      value_00 = (System_String *)0x0;
      pvVar14 = extraout_r2;
      if ((pSVar6 != (System_String *)0x0) &&
         (pvVar14 = *(void **)PTR_DAT_0127c380, pSVar6->klass == pvVar14)) {
        value_00 = pSVar6;
      }
      set_selection(__this,value_00,pvVar14);
      pUVar7 = UnityEngine.Component::GetComponents<UIButtonSound>
                         ((UnityEngine_Component *)__this,*(void **)PTR_DAT_0127c6b0);
      puVar1 = PTR_DAT_0127c7d4;
      uVar25 = CONCAT44(extraout_s1,extraout_s0);
      if (pUVar7 != (UIPopupList *)0x0) {
        unaff_r10 = (pUVar7->m_UnityRuntimeReferenceData).cachedPtr;
        if ((int)unaff_r10 < 1) {
          return;
        }
        ppUVar23 = &pUVar7->atlas;
        pvVar19 = (void *)0x0;
        while( true ) {
          if ((pUVar7->m_UnityRuntimeReferenceData).cachedPtr <= pvVar19) {
            func_0x00e89b48();
            uVar25 = func_0x00e89944();
          }
          pUVar12 = ppUVar23[(int)pvVar19];
          unaff_r11 = puVar1;
          if (pUVar12 == (UIAtlas *)0x0) break;
          if (pUVar12->sprites == (void *)0x0) {
            pvVar14 = *(void **)puVar1;
            lbl = (UILabel *)pUVar12->material;
            method_05 = (void *)pUVar12->mCoordinates;
            unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),method_05);
            if (((*(byte *)((int)pvVar14 + 0xad) & 1) != 0) && (*(int *)((int)pvVar14 + 0x60) == 0))
            {
              pvVar14 = (void *)func_0x00e97f1c();
              uVar25 = CONCAT44(extraout_s1_00,extraout_s0_00);
            }
            NGUITools::PlaySound
                      (pvVar14,(UnityEngine_AudioClip *)lbl,(float)uVar25,
                       (float)((ulonglong)uVar25 >> 0x20),method_05);
            uVar25 = CONCAT44(extraout_s1_01,extraout_s0_01);
          }
          pvVar19 = (void *)((int)pvVar19 + 1);
          if ((int)unaff_r10 <= (int)pvVar19) {
            return;
          }
        }
      }
    }
    uVar25 = func_0x00e899f0();
    pUVar4 = (UnityEngine_GameObject *)((ulonglong)uVar25 >> 0x20);
    __this = (UIPopupList *)uVar25;
    *(undefined4 *)((int)register0x00000054 + -0x30) = 0x37ef1;
    *(undefined1 **)((int)register0x00000054 + -0x34) = (undefined1 *)((int)register0x00000054 + -8)
    ;
    *(void **)((int)register0x00000054 + -0x38) = pvVar19;
    *(UILabel **)((int)register0x00000054 + -0x3c) = lbl;
    *(UIPopupList **)((int)register0x00000054 + -0x40) = pUVar7;
    *(UIAtlas ***)((int)register0x00000054 + -0x44) = ppUVar23;
    if (cRam0141bf20 == '\0') {
      uVar3 = func_0x00e8e864(0x8000007f);
      *(undefined4 *)PTR_DAT_0127c72c = uVar3;
      cRam0141bf20 = '\x01';
    }
    if (extraout_r2_00 != 1) {
      return;
    }
    if (pUVar4 == (UnityEngine_GameObject *)0x0) break;
    lbl = (UILabel *)
          UnityEngine.GameObject::GetComponent<SpriteRenderer>(pUVar4,*(void **)PTR_DAT_0127c72c);
    pvVar19 = (void *)0x1;
    unaff_r8 = *(undefined4 *)((int)register0x00000054 + -0x44);
    unaff_r4 = *(undefined4 *)((int)register0x00000054 + -0x40);
    unaff_r5 = *(undefined4 *)((int)register0x00000054 + -0x3c);
    unaff_r6 = *(undefined4 *)((int)register0x00000054 + -0x38);
    unaff_r7 = *(undefined4 *)((int)register0x00000054 + -0x34);
    unaff_lr = *(undefined4 *)((int)register0x00000054 + -0x30);
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x2c);
    method = extraout_r3_00;
  }
  uVar25 = func_0x00e899f0();
  puVar13 = (undefined1 *)((ulonglong)uVar25 >> 0x20);
  pUVar7 = (UIPopupList *)uVar25;
  *(undefined4 *)((int)register0x00000054 + -0x48) = 0x37f5f;
  *(undefined1 **)((int)register0x00000054 + -0x4c) =
       (undefined1 *)((int)register0x00000054 + -0x34);
  *(undefined4 *)((int)register0x00000054 + -0x50) = 1;
  *(undefined4 *)((int)register0x00000054 + -0x54) = 0;
  *(undefined4 *)((int)register0x00000054 + -0x58) = 0x141bf20;
  if (cRam0141bf24 == '\0') {
    uVar3 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar3;
    cRam0141bf24 = '\x01';
  }
  bVar2 = UnityEngine.Behaviour::get_enabled((UnityEngine_Behaviour *)pUVar7,(void *)0x0);
  if (!bVar2) {
    return;
  }
  pUVar4 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar7,(void *)0x0);
  pvVar14 = *(void **)PTR_DAT_0127c7d4;
  pvVar19 = extraout_r2_01;
  if (((*(byte *)((int)pvVar14 + 0xad) & 1) != 0) && (*(int *)((int)pvVar14 + 0x60) == 0)) {
    pvVar14 = (void *)func_0x00e97f1c();
    pvVar19 = extraout_r2_02;
  }
  bVar2 = NGUITools::GetActive(pvVar14,pUVar4,pvVar19);
  if (!bVar2) {
    return;
  }
  bVar2 = get_handleEvents(pUVar7,method_00);
  if (!bVar2) {
    return;
  }
  if (pUVar7->mLabelList != (void *)0x0) {
    pUVar20 = pUVar7->mHighlightedLabel;
    func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x60),0x1c);
    pUVar4 = (UnityEngine_GameObject *)
             (*(code *)**(undefined4 **)((int)register0x00000054 + -0x5c))
                       (*(undefined4 *)((int)register0x00000054 + -0x60),pUVar20);
    if (puVar13 == (undefined1 *)0x1b) {
      OnSelect(pUVar7,false,method_02);
      return;
    }
    if (puVar13 == (undefined1 *)0x112) {
      if (pUVar7->mLabelList != (void *)0x0) {
        func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x60),0x14);
        iVar8 = (*(code *)**(undefined4 **)((int)register0x00000054 + -0x5c))
                          (*(undefined4 *)((int)register0x00000054 + -0x60));
        puVar13 = (undefined1 *)((int)&pUVar4->klass + 1);
        if (iVar8 <= (int)puVar13) {
          return;
        }
        if (pUVar7->mLabelList != (void *)0x0) {
          func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x60),0x1f);
          uVar3 = *(undefined4 *)((int)register0x00000054 + -0x60);
          pcVar16 = (code *)**(undefined4 **)((int)register0x00000054 + -0x5c);
          goto LAB_00038066;
        }
      }
    }
    else {
      if (puVar13 != (undefined1 *)0x111) {
        return;
      }
      if ((int)pUVar4 < 1) {
        return;
      }
      if (pUVar7->mLabelList != (void *)0x0) {
        func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x60),0x1f);
        uVar3 = *(undefined4 *)((int)register0x00000054 + -0x60);
        puVar13 = (undefined1 *)
                  ((int)&(((UIPopupList *)(pUVar4 + -1))->m_UnityRuntimeReferenceData).cachedPtr + 3
                  );
        pcVar16 = (code *)**(undefined4 **)((int)register0x00000054 + -0x5c);
LAB_00038066:
        pUVar20 = (UILabel *)(*pcVar16)(uVar3,puVar13);
        Select(pUVar7,pUVar20,false,method_04);
        return;
      }
    }
  }
  uVar25 = func_0x00e899f0();
  __this_04 = (UIPopupList *)uVar25;
  *(undefined4 *)((int)register0x00000054 + -100) = 0x3807b;
  *(undefined1 **)((int)register0x00000054 + -0x68) =
       (undefined1 *)((int)register0x00000054 + -0x4c);
  *(UnityEngine_GameObject **)((int)register0x00000054 + -0x6c) = pUVar4;
  *(undefined1 **)((int)register0x00000054 + -0x70) = puVar13;
  *(UIPopupList **)((int)register0x00000054 + -0x74) = pUVar7;
  *(undefined **)((int)register0x00000054 + -0x78) = unaff_r11;
  *(void **)((int)register0x00000054 + -0x7c) = unaff_r10;
  *(UIPopupList **)((int)register0x00000054 + -0x80) = __this;
  pvVar19 = (void *)0x141bf28;
  if (cRam0141bf28 == '\0') {
    uVar3 = func_0x00e8e864(0x80000082);
    *(undefined4 *)PTR_DAT_0127c744 = uVar3;
    uVar3 = func_0x00e8e864(0x80000083);
    *(undefined4 *)PTR_DAT_0127c734 = uVar3;
    cRam0141bf28 = '\x01';
  }
  if ((int)((ulonglong)uVar25 >> 0x20) != 0) {
    return;
  }
  bVar2 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)__this_04->mChild,(UnityEngine_Object *)0x0,
                     (void *)0x0);
  if (!bVar2) {
    return;
  }
  pvVar14 = (void *)0x0;
  if (__this_04->mLabelList != (void *)0x0) {
    func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x88),0x17);
    (*(code *)**(undefined4 **)((int)register0x00000054 + -0x84))
              (*(undefined4 *)((int)register0x00000054 + -0x88));
    set_handleEvents(__this_04,false,method_03);
    pUVar15 = __this_04->mChild;
    if (__this_04->isAnimated == false) {
      UnityEngine.Object::Destroy((void *)0x0,(UnityEngine_Object *)pUVar15,(void *)0x0);
LAB_0003820e:
      __this_04->mChild = (UnityEngine_GameObject *)0x0;
      __this_04->mBackground = (UISprite *)0x0;
      __this_04->mHighlight = (UISprite *)0x0;
      return;
    }
    *(UIPopupList **)((int)register0x00000054 + -0x90) = __this_04;
    if ((pUVar15 != (UnityEngine_GameObject *)0x0) &&
       (pvVar14 = UnityEngine.GameObject::GetComponentsInChildren<UIPanel>
                            (pUVar15,*(void **)PTR_DAT_0127c744), pvVar14 != (void *)0x0)) {
      pUVar4 = *(UnityEngine_GameObject **)((int)pvVar14 + 0xc);
      if (0 < (int)pUVar4) {
        *(int *)((int)register0x00000054 + -0x8c) = (int)pvVar14 + 0x10;
        __this_04 = (UIPopupList *)0x0;
        do {
          if (*(UIPopupList **)((int)pvVar14 + 0xc) <= __this_04) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          __this_02 = *(UnityEngine_Component **)
                       (*(int *)((int)register0x00000054 + -0x8c) + (int)__this_04 * 4);
          if (__this_02 == (UnityEngine_Component *)0x0) goto LAB_00038224;
          pvVar19 = (void *)__this_02[1].m_UnityRuntimeReferenceData.instanceID;
          __this = __this_02[1].m_UnityRuntimeReferenceData.cachedPtr;
          unaff_r11 = __this_02[2].klass;
          pUVar15 = UnityEngine.Component::get_gameObject(__this_02,(void *)0x0);
          *(UIPopupList **)((int)register0x00000054 + -0xa0) = __this;
          *(undefined **)((int)register0x00000054 + -0x9c) = unaff_r11;
          *(undefined4 *)((int)register0x00000054 + -0x98) = 0;
          color.g = (float)extraout_s2;
          color.r = (float)extraout_s1_02;
          color.a = (float)extraout_s4;
          color.b = (float)extraout_s3;
          pTVar9 = TweenColor::Begin(pUVar15,pUVar15,duration,color,(void *)0x3e19999a);
          if (pTVar9 == (TweenColor *)0x0) goto LAB_00038224;
          __this_04 = (UIPopupList *)((int)&__this_04->klass + 1);
          pTVar9->method = 2;
        } while ((int)__this_04 < (int)pUVar4);
      }
      __this_04 = *(UIPopupList **)((int)register0x00000054 + -0x90);
      if ((__this_04->mChild != (UnityEngine_GameObject *)0x0) &&
         (__this = UnityEngine.GameObject::GetComponentsInChildren<UIPanel>
                             (__this_04->mChild,*(void **)PTR_DAT_0127c734),
         __this != (UIPopupList *)0x0)) {
        pvVar19 = (__this->m_UnityRuntimeReferenceData).cachedPtr;
        pUVar7 = __this;
        fVar21 = extraout_s0_02;
        if (0 < (int)pvVar19) {
          pUVar4 = (UnityEngine_GameObject *)&__this->atlas;
          pvVar14 = (void *)0x0;
          do {
            if ((__this->m_UnityRuntimeReferenceData).cachedPtr <= pvVar14) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (*(UIAtlas **)((int)pUVar4 + pvVar14 * 4) == (UIAtlas *)0x0) goto LAB_00038224;
            UnityEngine.Collider::set_enabled
                      ((UnityEngine_Collider *)*(UIAtlas **)((int)pUVar4 + pvVar14 * 4),false,
                       (void *)0x0);
            pvVar14 = (void *)((int)pvVar14 + 1);
            pUVar7 = extraout_r0;
            fVar21 = extraout_s0_03;
          } while ((int)pvVar14 < (int)pvVar19);
        }
        UpdateManager::AddDestroy
                  (pUVar7,(UnityEngine_Object *)__this_04->mChild,fVar21,(void *)0x3e19999a);
        goto LAB_0003820e;
      }
    }
  }
LAB_00038224:
  func_0x00e899f0();
  *(undefined4 *)((int)register0x00000054 + -0xa4) = 0x38229;
  *(undefined1 **)((int)register0x00000054 + -0xa8) =
       (undefined1 *)((int)register0x00000054 + -0x68);
  *(UnityEngine_GameObject **)((int)register0x00000054 + -0xac) = pUVar4;
  *(void **)((int)register0x00000054 + -0xb0) = pvVar14;
  *(void **)((int)register0x00000054 + -0xb4) = pvVar19;
  *(undefined8 *)((int)register0x00000054 + -0xbc) = unaff_d8;
  fVar21 = 3.5587062e-38;
  if (cRam0141c120 == '\0') {
    uVar3 = func_0x00e8e7f8(0x8b);
    *(undefined4 *)PTR_DAT_0127c6b4 = uVar3;
    uVar3 = func_0x00e8e7f8(0x8e);
    *(undefined4 *)PTR_DAT_0127c88c = uVar3;
    uVar3 = func_0x00e8e864(0x800000bf);
    *(undefined4 *)PTR_DAT_0127c5d8 = uVar3;
    cRam0141c120 = '\x01';
  }
  bVar2 = UnityEngine.Object::op_Equality((void *)0x0,x,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar2) {
    return;
  }
  bVar2 = UnityEngine.Application::get_isPlaying((void *)0x0,(void *)0x0);
  if (!bVar2) {
    *(undefined4 *)((int)register0x00000054 + -0xa4) =
         *(undefined4 *)((int)register0x00000054 + -0xa4);
    *(undefined4 *)((int)register0x00000054 + -0xa8) =
         *(undefined4 *)((int)register0x00000054 + -0xa8);
    *(undefined4 *)((int)register0x00000054 + -0xac) =
         *(undefined4 *)((int)register0x00000054 + -0xb0);
    *(undefined4 *)((int)register0x00000054 + -0xb0) =
         *(undefined4 *)((int)register0x00000054 + -0xb4);
    if (pcRam01424a68 == (code *)0x0) {
      pcRam01424a68 =
           (code *)func_0x00e8c184(
                                  "UnityEngine.Object::DestroyImmediate(UnityEngine.Object,System.Boolean)"
                                  );
    }
                    /* WARNING: Could not recover jumptable at 0x0051c1aa. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam01424a68)(x,0);
    return;
  }
  if (extraout_r2_03 <= 0.0) {
    *(undefined4 *)((int)register0x00000054 + -0xa4) =
         *(undefined4 *)((int)register0x00000054 + -0xa4);
    *(undefined4 *)((int)register0x00000054 + -0xa8) =
         *(undefined4 *)((int)register0x00000054 + -0xa8);
    *(undefined4 *)((int)register0x00000054 + -0xac) =
         *(undefined4 *)((int)register0x00000054 + -0xb0);
    *(undefined4 *)((int)register0x00000054 + -0xb0) =
         *(undefined4 *)((int)register0x00000054 + -0xb4);
    if (pcRam01424a64 == (code *)0x0) {
      pcRam01424a64 =
           (code *)func_0x00e8c184("UnityEngine.Object::Destroy(UnityEngine.Object,System.Single)");
    }
                    /* WARNING: Could not recover jumptable at 0x0051c13e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam01424a64)(x,0);
    return;
  }
  UpdateManager::CreateInstance((void *)0x1,method_01);
  pvVar19 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c6b4);
  System.Object::_ctor(pvVar19,(void *)0x0);
  if (pvVar19 == (void *)0x0) {
LAB_0003834c:
    uVar3 = func_0x00e899f0();
    *(undefined4 *)((int)register0x00000054 + -0xc0) = 0x38351;
    *(undefined1 **)((int)register0x00000054 + -0xc4) =
         (undefined1 *)((int)register0x00000054 + -0xa8);
    *(undefined4 *)((int)register0x00000054 + -200) = 0x141c120;
    *(void **)((int)register0x00000054 + -0xcc) = pvVar19;
    *(UnityEngine_Object **)((int)register0x00000054 + -0xd0) = x;
    *(UIPopupList **)((int)register0x00000054 + -0xd4) = __this_04;
    *(UIPopupList **)((int)register0x00000054 + -0xd8) = __this;
    pUVar17 = x;
    if (__this_03 != (UIWidget *)0x0) {
      fVar21 = (__this_03->mColor).g;
      pUVar17 = (UnityEngine_Object *)(__this_03->mColor).b;
      __this = (UIPopupList *)(__this_03->mColor).r;
      __this_04 = (UIPopupList *)(__this_03->mColor).a;
      *(undefined4 *)((int)register0x00000054 + -0xf8) = 0;
      *(undefined4 *)((int)register0x00000054 + -0xf4) = 0;
      *(undefined4 *)((int)register0x00000054 + -0xe8) = 0;
      *(undefined4 *)((int)register0x00000054 + -0xe4) =
           *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      *(undefined4 *)((int)register0x00000054 + -0xe0) =
           *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      *(undefined4 *)((int)register0x00000054 + -0xdc) =
           *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      __this_00.g = (float)extraout_s1_03;
      __this_00.r = (float)uVar3;
      __this_00.b = (float)extraout_s2_00;
      __this_00.a = extraout_s3_00;
      UnityEngine.Color::_ctor(__this_00,r,g,b,a,(undefined4 *)((int)register0x00000054 + -0xe8));
      *(undefined4 *)((int)register0x00000054 + -0xf8) =
           *(undefined4 *)((int)register0x00000054 + -0xdc);
      value.g = (float)extraout_s1_04;
      value.r = (float)extraout_s0_04;
      value.b = (float)extraout_s2_01;
      value.a = extraout_s3_01;
      UIWidget::set_color(__this_03,value,*(void **)((int)register0x00000054 + -0xe8));
      pUVar4 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this_03,(void *)0x0)
      ;
      *(float *)((int)register0x00000054 + -0xf8) = fVar21;
      *(UnityEngine_Object **)((int)register0x00000054 + -0xf4) = pUVar17;
      *(UIPopupList **)((int)register0x00000054 + -0xf0) = __this_04;
      color_00.g = (float)extraout_s2_02;
      color_00.r = (float)extraout_s1_05;
      color_00.a = (float)extraout_s4_00;
      color_00.b = (float)extraout_s3_02;
      pTVar9 = TweenColor::Begin(pUVar4,pUVar4,duration_00,color_00,(void *)0x3e19999a);
      if (pTVar9 != (TweenColor *)0x0) {
        pTVar9->method = 2;
        return;
      }
    }
    uVar25 = func_0x00e899f0();
    uVar3 = (undefined4)((ulonglong)uVar25 >> 0x20);
    iVar8 = (int)uVar25;
    *(undefined4 *)((int)register0x00000054 + -0xfc) = 0x383c9;
    *(undefined1 **)((int)register0x00000054 + -0x100) =
         (undefined1 *)((int)register0x00000054 + -0xc4);
    *(float *)((int)register0x00000054 + -0x104) = fVar21;
    *(UIWidget **)((int)register0x00000054 + -0x108) = __this_03;
    *(UnityEngine_Object **)((int)register0x00000054 + -0x10c) = pUVar17;
    *(undefined **)((int)register0x00000054 + -0x110) = unaff_r11;
    *(UIPopupList **)((int)register0x00000054 + -0x114) = __this_04;
    *(UIPopupList **)((int)register0x00000054 + -0x118) = __this;
    uVar24 = *(undefined4 *)((int)register0x00000054 + -0xf8);
    if (cRam0141c0dc == '\x01') {
      uVar11 = *(undefined4 *)PTR_DAT_0127c648;
    }
    else {
      uVar11 = func_0x00e8e7f8(0x61);
      *(undefined4 *)PTR_DAT_0127c648 = uVar11;
      cRam0141c0dc = '\x01';
    }
    *(undefined4 *)((int)register0x00000054 + -0x128) = uVar3;
    *(undefined4 *)((int)register0x00000054 + -0x124) = extraout_r2_04;
    *(undefined4 *)((int)register0x00000054 + -0x120) = extraout_r3_01;
    *(undefined4 *)((int)register0x00000054 + -0x11c) = uVar24;
    pvVar19 = (void *)func_0x00e91990(uVar11,(undefined1 *)((int)register0x00000054 + -0x128));
    __this_01.g = (float)extraout_s1_06;
    __this_01.r = (float)extraout_s0_05;
    __this_01.b = (float)extraout_s2_03;
    __this_01.a = extraout_s3_03;
    bVar2 = UnityEngine.Color::Equals(__this_01,(void *)(iVar8 + 0x18),pvVar19);
    if (!bVar2) {
      *(undefined4 *)(iVar8 + 0x18) = uVar3;
      *(undefined4 *)(iVar8 + 0x1c) = extraout_r2_04;
      *(undefined4 *)(iVar8 + 0x20) = extraout_r3_01;
      *(undefined4 *)(iVar8 + 0x24) = uVar24;
      *(undefined1 *)(iVar8 + 0x38) = 1;
    }
    return;
  }
  *(UnityEngine_Object **)((int)pvVar19 + 8) = x;
  UnityEngine.Time::get_realtimeSinceStartup((void *)0x0,(void *)0x0);
  puVar1 = PTR_DAT_0127c88c;
  uVar25 = FloatVectorAdd(CONCAT44(extraout_r0_00,extraout_r0_00),
                          CONCAT44(extraout_r2_03,extraout_r2_03),2);
  *(int *)((int)pvVar19 + 0xc) = (int)uVar25;
  iVar10 = **(int **)(*(int *)puVar1 + 0x50);
  iVar8 = 0;
  if (iVar10 != 0) {
    iVar8 = *(int *)(iVar10 + 0x1c);
  }
  if (iVar10 == 0 || iVar8 == 0) goto LAB_0003834c;
  iVar10 = *(int *)PTR_DAT_0127c5d8;
  *(undefined4 *)((int)register0x00000054 + -0xa4) =
       *(undefined4 *)((int)register0x00000054 + -0xa4);
  *(undefined4 *)((int)register0x00000054 + -0xa8) =
       *(undefined4 *)((int)register0x00000054 + -0xa8);
  *(undefined4 *)((int)register0x00000054 + -0xac) =
       *(undefined4 *)((int)register0x00000054 + -0xac);
  *(undefined4 *)((int)register0x00000054 + -0xb0) =
       *(undefined4 *)((int)register0x00000054 + -0xb0);
  *(undefined4 *)((int)register0x00000054 + -0xb4) =
       *(undefined4 *)((int)register0x00000054 + -0xb4);
  *(UIPopupList **)((int)register0x00000054 + -0xb8) = __this_04;
  *(UIPopupList **)((int)register0x00000054 + -0xbc) = __this;
  iVar18 = *(int *)(iVar8 + 8);
  if ((iVar18 == 0) || (uVar22 = *(uint *)(iVar8 + 0xc), uVar22 == *(uint *)(iVar18 + 0xc))) {
    iVar18 = *(int *)(iVar10 + 0xc);
    func_0x00e87108((int)uVar25,(int)((ulonglong)uVar25 >> 0x20),iVar18);
    iVar10 = *(int *)(iVar10 + 0xc);
    pcVar16 = (code *)**(undefined4 **)(*(int *)(iVar18 + 0x54) + 0xc);
    func_0x00e87108(iVar10);
    (*pcVar16)(iVar8,*(undefined4 *)(*(int *)(iVar10 + 0x54) + 0xc));
    iVar18 = *(int *)(iVar8 + 8);
    uVar22 = *(uint *)(iVar8 + 0xc);
    *(uint *)(iVar8 + 0xc) = uVar22 + 1;
    if (iVar18 != 0) goto LAB_002948ca;
    func_0x00e899f0();
  }
  *(uint *)(iVar8 + 0xc) = uVar22 + 1;
LAB_002948ca:
  if (*(uint *)(iVar18 + 0xc) <= uVar22) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  *(void **)(iVar18 + uVar22 * 4 + 0x10) = pvVar19;
  return;
}
