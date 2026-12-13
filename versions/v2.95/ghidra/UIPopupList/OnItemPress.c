// UIPopupList - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIPopupList__OnItemPress (UIPopupList_o* __this, UnityEngine_GameObject_o* go, bool isPressed, const MethodInfo* method);
// RVA 0x33ef0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIPopupList::OnItemPress
               (UIPopupList *__this,UnityEngine_GameObject *go,bool isPressed,void *method)

{
  UnityEngine_Color __this_00;
  UnityEngine_Color value;
  UnityEngine_Color __this_01;
  undefined *puVar1;
  bool bVar2;
  UnityEngine_GameObject *pUVar3;
  UnityEngine_SpriteRenderer *pUVar4;
  System_String *pSVar5;
  UIPopupList *__this_02;
  undefined4 uVar6;
  int iVar7;
  UnityEngine_Component *__this_03;
  TweenColor *pTVar8;
  UIPopupList *extraout_r0;
  UIPopupList *pUVar9;
  undefined4 extraout_r0_00;
  int iVar10;
  undefined4 uVar11;
  System_String *value_00;
  UIAtlas *pUVar12;
  void *method_00;
  undefined1 *puVar13;
  UnityEngine_Object *x;
  void *method_01;
  UIWidget *__this_04;
  void *extraout_r2;
  void *pvVar14;
  uint extraout_r2_00;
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
  UIPopupList *unaff_r4;
  UnityEngine_Object *pUVar17;
  int iVar18;
  UILabel *unaff_r5;
  void *unaff_r6;
  UILabel *pUVar19;
  float fVar20;
  uint uVar21;
  undefined1 *unaff_r7;
  UIAtlas **unaff_r8;
  void *unaff_r10;
  UIPopupList *__this_05;
  undefined4 uVar22;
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
  undefined8 uVar23;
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
  void *pvVar24;
  undefined8 unaff_d8;
  UnityEngine_Color color;
  UnityEngine_Color color_00;
  
  uVar23 = CONCAT44(go,__this);
  uVar21 = (uint)isPressed;
  while( true ) {
    pUVar3 = (UnityEngine_GameObject *)((ulonglong)uVar23 >> 0x20);
    __this_02 = (UIPopupList *)uVar23;
    *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
    *(undefined1 **)((int)register0x00000054 + -8) = unaff_r7;
    *(void **)((int)register0x00000054 + -0xc) = unaff_r6;
    *(UILabel **)((int)register0x00000054 + -0x10) = unaff_r5;
    *(UIPopupList **)((int)register0x00000054 + -0x14) = unaff_r4;
    *(UIAtlas ***)((int)register0x00000054 + -0x18) = unaff_r8;
    if (cRam0141bf20 == '\0') {
      uVar6 = func_0x00e8e864(0x8000007f);
      *(undefined4 *)PTR_DAT_0127c72c = uVar6;
      cRam0141bf20 = '\x01';
    }
    if (uVar21 != 1) {
      return;
    }
    if (pUVar3 == (UnityEngine_GameObject *)0x0) break;
    unaff_r5 = (UILabel *)
               UnityEngine.GameObject::GetComponent<SpriteRenderer>
                         (pUVar3,*(void **)PTR_DAT_0127c72c);
    unaff_r6 = (void *)0x1;
    uVar6 = *(undefined4 *)((int)register0x00000054 + -0x18);
    *(undefined4 *)((int)register0x00000054 + -4) = *(undefined4 *)((int)register0x00000054 + -4);
    *(undefined4 *)((int)register0x00000054 + -8) = *(undefined4 *)((int)register0x00000054 + -8);
    *(undefined4 *)((int)register0x00000054 + -0xc) =
         *(undefined4 *)((int)register0x00000054 + -0xc);
    *(undefined4 *)((int)register0x00000054 + -0x10) =
         *(undefined4 *)((int)register0x00000054 + -0x10);
    *(undefined4 *)((int)register0x00000054 + -0x14) =
         *(undefined4 *)((int)register0x00000054 + -0x14);
    unaff_r7 = (undefined1 *)((int)register0x00000054 + -8);
    *(undefined **)((int)register0x00000054 + -0x18) = unaff_r11;
    *(void **)((int)register0x00000054 + -0x1c) = unaff_r10;
    *(undefined4 *)((int)register0x00000054 + -0x20) = uVar6;
    *(undefined8 *)((int)register0x00000054 + -0x28) = unaff_d8;
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x2c);
    unaff_r8 = (UIAtlas **)0x141bf1c;
    pvVar14 = extraout_r3_00;
    if (cRam0141bf1c == '\0') {
      unaff_r10 = (void *)0x1;
      uVar6 = func_0x00e8e7f8(1);
      *(undefined4 *)PTR_DAT_0127c380 = uVar6;
      uVar6 = func_0x00e8e7f8(0x37);
      *(undefined4 *)PTR_DAT_0127c7d4 = uVar6;
      uVar6 = func_0x00e8e864(0x80000080);
      *(undefined4 *)PTR_DAT_0127c728 = uVar6;
      uVar6 = func_0x00e8e864(0x80000081);
      cRam0141bf1c = '\x01';
      *(undefined4 *)PTR_DAT_0127c6b0 = uVar6;
      pvVar14 = extraout_r3;
    }
    Highlight(__this_02,unaff_r5,true,pvVar14);
    if (((unaff_r5 != (UILabel *)0x0) &&
        (pUVar3 = UnityEngine.Component::get_gameObject
                            ((UnityEngine_Component *)unaff_r5,(void *)0x0),
        pUVar3 != (UnityEngine_GameObject *)0x0)) &&
       (pUVar4 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                           (pUVar3,*(void **)PTR_DAT_0127c728),
       pUVar4 != (UnityEngine_SpriteRenderer *)0x0)) {
      pSVar5 = pUVar4[1].klass;
      value_00 = (System_String *)0x0;
      pvVar14 = extraout_r2;
      if ((pSVar5 != (System_String *)0x0) &&
         (pvVar14 = *(void **)PTR_DAT_0127c380, pSVar5->klass == pvVar14)) {
        value_00 = pSVar5;
      }
      set_selection(__this_02,value_00,pvVar14);
      __this_02 = UnityEngine.Component::GetComponents<UIButtonSound>
                            ((UnityEngine_Component *)__this_02,*(void **)PTR_DAT_0127c6b0);
      puVar1 = PTR_DAT_0127c7d4;
      uVar23 = CONCAT44(extraout_s1,extraout_s0);
      if (__this_02 != (UIPopupList *)0x0) {
        unaff_r10 = (__this_02->m_UnityRuntimeReferenceData).cachedPtr;
        if ((int)unaff_r10 < 1) {
          return;
        }
        unaff_r8 = &__this_02->atlas;
        unaff_r6 = (void *)0x0;
        while( true ) {
          if ((__this_02->m_UnityRuntimeReferenceData).cachedPtr <= unaff_r6) {
            func_0x00e89b48();
            uVar23 = func_0x00e89944();
          }
          pUVar12 = unaff_r8[(int)unaff_r6];
          unaff_r11 = puVar1;
          if (pUVar12 == (UIAtlas *)0x0) break;
          if (pUVar12->sprites == (void *)0x0) {
            pvVar14 = *(void **)puVar1;
            unaff_r5 = (UILabel *)pUVar12->material;
            pvVar24 = (void *)pUVar12->mCoordinates;
            unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),pvVar24);
            if (((*(byte *)((int)pvVar14 + 0xad) & 1) != 0) && (*(int *)((int)pvVar14 + 0x60) == 0))
            {
              pvVar14 = (void *)func_0x00e97f1c();
              uVar23 = CONCAT44(extraout_s1_00,extraout_s0_00);
            }
            NGUITools::PlaySound
                      (pvVar14,(UnityEngine_AudioClip *)unaff_r5,(float)uVar23,
                       (float)((ulonglong)uVar23 >> 0x20),pvVar24);
            uVar23 = CONCAT44(extraout_s1_01,extraout_s0_01);
          }
          unaff_r6 = (void *)((int)unaff_r6 + 1);
          if ((int)unaff_r10 <= (int)unaff_r6) {
            return;
          }
        }
      }
    }
    unaff_lr = 0x37ef1;
    uVar23 = func_0x00e899f0();
    uVar21 = extraout_r2_00;
    unaff_r4 = __this_02;
  }
  uVar23 = func_0x00e899f0();
  puVar13 = (undefined1 *)((ulonglong)uVar23 >> 0x20);
  pUVar9 = (UIPopupList *)uVar23;
  *(undefined4 *)((int)register0x00000054 + -0x1c) = 0x37f5f;
  *(undefined1 **)((int)register0x00000054 + -0x20) = (undefined1 *)((int)register0x00000054 + -8);
  *(undefined4 *)((int)register0x00000054 + -0x24) = 1;
  *(undefined4 *)((int)register0x00000054 + -0x28) = 0;
  *(undefined4 *)((int)register0x00000054 + -0x2c) = 0x141bf20;
  if (cRam0141bf24 == '\0') {
    uVar6 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar6;
    cRam0141bf24 = '\x01';
  }
  bVar2 = UnityEngine.Behaviour::get_enabled((UnityEngine_Behaviour *)pUVar9,(void *)0x0);
  if (!bVar2) {
    return;
  }
  pUVar3 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar9,(void *)0x0);
  pvVar24 = *(void **)PTR_DAT_0127c7d4;
  pvVar14 = extraout_r2_01;
  if (((*(byte *)((int)pvVar24 + 0xad) & 1) != 0) && (*(int *)((int)pvVar24 + 0x60) == 0)) {
    pvVar24 = (void *)func_0x00e97f1c();
    pvVar14 = extraout_r2_02;
  }
  bVar2 = NGUITools::GetActive(pvVar24,pUVar3,pvVar14);
  if (!bVar2) {
    return;
  }
  bVar2 = get_handleEvents(pUVar9,method_00);
  if (!bVar2) {
    return;
  }
  if (pUVar9->mLabelList != (void *)0x0) {
    pUVar19 = pUVar9->mHighlightedLabel;
    func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x34),0x1c);
    pUVar3 = (UnityEngine_GameObject *)
             (*(code *)**(undefined4 **)((int)register0x00000054 + -0x30))
                       (*(undefined4 *)((int)register0x00000054 + -0x34),pUVar19);
    if (puVar13 == (undefined1 *)0x1b) {
      OnSelect(pUVar9,false,method_02);
      return;
    }
    if (puVar13 == (undefined1 *)0x112) {
      if (pUVar9->mLabelList != (void *)0x0) {
        func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x34),0x14);
        iVar7 = (*(code *)**(undefined4 **)((int)register0x00000054 + -0x30))
                          (*(undefined4 *)((int)register0x00000054 + -0x34));
        puVar13 = (undefined1 *)((int)&pUVar3->klass + 1);
        if (iVar7 <= (int)puVar13) {
          return;
        }
        if (pUVar9->mLabelList != (void *)0x0) {
          func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x34),0x1f);
          uVar6 = *(undefined4 *)((int)register0x00000054 + -0x34);
          pcVar16 = (code *)**(undefined4 **)((int)register0x00000054 + -0x30);
          goto LAB_00038066;
        }
      }
    }
    else {
      if (puVar13 != (undefined1 *)0x111) {
        return;
      }
      if ((int)pUVar3 < 1) {
        return;
      }
      if (pUVar9->mLabelList != (void *)0x0) {
        func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x34),0x1f);
        uVar6 = *(undefined4 *)((int)register0x00000054 + -0x34);
        puVar13 = (undefined1 *)
                  ((int)&(((UIPopupList *)(pUVar3 + -1))->m_UnityRuntimeReferenceData).cachedPtr + 3
                  );
        pcVar16 = (code *)**(undefined4 **)((int)register0x00000054 + -0x30);
LAB_00038066:
        pUVar19 = (UILabel *)(*pcVar16)(uVar6,puVar13);
        Select(pUVar9,pUVar19,false,method_04);
        return;
      }
    }
  }
  uVar23 = func_0x00e899f0();
  __this_05 = (UIPopupList *)uVar23;
  *(undefined4 *)((int)register0x00000054 + -0x38) = 0x3807b;
  *(undefined1 **)((int)register0x00000054 + -0x3c) =
       (undefined1 *)((int)register0x00000054 + -0x20);
  *(UnityEngine_GameObject **)((int)register0x00000054 + -0x40) = pUVar3;
  *(undefined1 **)((int)register0x00000054 + -0x44) = puVar13;
  *(UIPopupList **)((int)register0x00000054 + -0x48) = pUVar9;
  *(undefined **)((int)register0x00000054 + -0x4c) = unaff_r11;
  *(void **)((int)register0x00000054 + -0x50) = unaff_r10;
  *(UIPopupList **)((int)register0x00000054 + -0x54) = __this_02;
  pvVar14 = (void *)0x141bf28;
  if (cRam0141bf28 == '\0') {
    uVar6 = func_0x00e8e864(0x80000082);
    *(undefined4 *)PTR_DAT_0127c744 = uVar6;
    uVar6 = func_0x00e8e864(0x80000083);
    *(undefined4 *)PTR_DAT_0127c734 = uVar6;
    cRam0141bf28 = '\x01';
  }
  if ((int)((ulonglong)uVar23 >> 0x20) != 0) {
    return;
  }
  bVar2 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)__this_05->mChild,(UnityEngine_Object *)0x0,
                     (void *)0x0);
  if (!bVar2) {
    return;
  }
  pvVar24 = (void *)0x0;
  if (__this_05->mLabelList != (void *)0x0) {
    func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x5c),0x17);
    (*(code *)**(undefined4 **)((int)register0x00000054 + -0x58))
              (*(undefined4 *)((int)register0x00000054 + -0x5c));
    set_handleEvents(__this_05,false,method_03);
    pUVar15 = __this_05->mChild;
    if (__this_05->isAnimated == false) {
      UnityEngine.Object::Destroy((void *)0x0,(UnityEngine_Object *)pUVar15,(void *)0x0);
LAB_0003820e:
      __this_05->mChild = (UnityEngine_GameObject *)0x0;
      __this_05->mBackground = (UISprite *)0x0;
      __this_05->mHighlight = (UISprite *)0x0;
      return;
    }
    *(UIPopupList **)((int)register0x00000054 + -100) = __this_05;
    if ((pUVar15 != (UnityEngine_GameObject *)0x0) &&
       (pvVar24 = UnityEngine.GameObject::GetComponentsInChildren<UIPanel>
                            (pUVar15,*(void **)PTR_DAT_0127c744), pvVar24 != (void *)0x0)) {
      pUVar3 = *(UnityEngine_GameObject **)((int)pvVar24 + 0xc);
      if (0 < (int)pUVar3) {
        *(int *)((int)register0x00000054 + -0x60) = (int)pvVar24 + 0x10;
        __this_05 = (UIPopupList *)0x0;
        do {
          if (*(UIPopupList **)((int)pvVar24 + 0xc) <= __this_05) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          __this_03 = *(UnityEngine_Component **)
                       (*(int *)((int)register0x00000054 + -0x60) + (int)__this_05 * 4);
          if (__this_03 == (UnityEngine_Component *)0x0) goto LAB_00038224;
          pvVar14 = (void *)__this_03[1].m_UnityRuntimeReferenceData.instanceID;
          __this_02 = __this_03[1].m_UnityRuntimeReferenceData.cachedPtr;
          unaff_r11 = __this_03[2].klass;
          pUVar15 = UnityEngine.Component::get_gameObject(__this_03,(void *)0x0);
          *(UIPopupList **)((int)register0x00000054 + -0x74) = __this_02;
          *(undefined **)((int)register0x00000054 + -0x70) = unaff_r11;
          *(undefined4 *)((int)register0x00000054 + -0x6c) = 0;
          color.g = (float)extraout_s2;
          color.r = (float)extraout_s1_02;
          color.a = (float)extraout_s4;
          color.b = (float)extraout_s3;
          pTVar8 = TweenColor::Begin(pUVar15,pUVar15,duration,color,(void *)0x3e19999a);
          if (pTVar8 == (TweenColor *)0x0) goto LAB_00038224;
          __this_05 = (UIPopupList *)((int)&__this_05->klass + 1);
          pTVar8->method = 2;
        } while ((int)__this_05 < (int)pUVar3);
      }
      __this_05 = *(UIPopupList **)((int)register0x00000054 + -100);
      if ((__this_05->mChild != (UnityEngine_GameObject *)0x0) &&
         (__this_02 = UnityEngine.GameObject::GetComponentsInChildren<UIPanel>
                                (__this_05->mChild,*(void **)PTR_DAT_0127c734),
         __this_02 != (UIPopupList *)0x0)) {
        pvVar14 = (__this_02->m_UnityRuntimeReferenceData).cachedPtr;
        pUVar9 = __this_02;
        fVar20 = extraout_s0_02;
        if (0 < (int)pvVar14) {
          pUVar3 = (UnityEngine_GameObject *)&__this_02->atlas;
          pvVar24 = (void *)0x0;
          do {
            if ((__this_02->m_UnityRuntimeReferenceData).cachedPtr <= pvVar24) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (*(UIAtlas **)((int)pUVar3 + pvVar24 * 4) == (UIAtlas *)0x0) goto LAB_00038224;
            UnityEngine.Collider::set_enabled
                      ((UnityEngine_Collider *)*(UIAtlas **)((int)pUVar3 + pvVar24 * 4),false,
                       (void *)0x0);
            pvVar24 = (void *)((int)pvVar24 + 1);
            pUVar9 = extraout_r0;
            fVar20 = extraout_s0_03;
          } while ((int)pvVar24 < (int)pvVar14);
        }
        UpdateManager::AddDestroy
                  (pUVar9,(UnityEngine_Object *)__this_05->mChild,fVar20,(void *)0x3e19999a);
        goto LAB_0003820e;
      }
    }
  }
LAB_00038224:
  func_0x00e899f0();
  *(undefined4 *)((int)register0x00000054 + -0x78) = 0x38229;
  *(undefined1 **)((int)register0x00000054 + -0x7c) =
       (undefined1 *)((int)register0x00000054 + -0x3c);
  *(UnityEngine_GameObject **)((int)register0x00000054 + -0x80) = pUVar3;
  *(void **)((int)register0x00000054 + -0x84) = pvVar24;
  *(void **)((int)register0x00000054 + -0x88) = pvVar14;
  *(undefined8 *)((int)register0x00000054 + -0x90) = unaff_d8;
  fVar20 = 3.5587062e-38;
  if (cRam0141c120 == '\0') {
    uVar6 = func_0x00e8e7f8(0x8b);
    *(undefined4 *)PTR_DAT_0127c6b4 = uVar6;
    uVar6 = func_0x00e8e7f8(0x8e);
    *(undefined4 *)PTR_DAT_0127c88c = uVar6;
    uVar6 = func_0x00e8e864(0x800000bf);
    *(undefined4 *)PTR_DAT_0127c5d8 = uVar6;
    cRam0141c120 = '\x01';
  }
  bVar2 = UnityEngine.Object::op_Equality((void *)0x0,x,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar2) {
    return;
  }
  bVar2 = UnityEngine.Application::get_isPlaying((void *)0x0,(void *)0x0);
  if (!bVar2) {
    *(undefined4 *)((int)register0x00000054 + -0x78) =
         *(undefined4 *)((int)register0x00000054 + -0x78);
    *(undefined4 *)((int)register0x00000054 + -0x7c) =
         *(undefined4 *)((int)register0x00000054 + -0x7c);
    *(undefined4 *)((int)register0x00000054 + -0x80) =
         *(undefined4 *)((int)register0x00000054 + -0x84);
    *(undefined4 *)((int)register0x00000054 + -0x84) =
         *(undefined4 *)((int)register0x00000054 + -0x88);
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
    *(undefined4 *)((int)register0x00000054 + -0x78) =
         *(undefined4 *)((int)register0x00000054 + -0x78);
    *(undefined4 *)((int)register0x00000054 + -0x7c) =
         *(undefined4 *)((int)register0x00000054 + -0x7c);
    *(undefined4 *)((int)register0x00000054 + -0x80) =
         *(undefined4 *)((int)register0x00000054 + -0x84);
    *(undefined4 *)((int)register0x00000054 + -0x84) =
         *(undefined4 *)((int)register0x00000054 + -0x88);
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
  pvVar14 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c6b4);
  System.Object::_ctor(pvVar14,(void *)0x0);
  if (pvVar14 == (void *)0x0) {
LAB_0003834c:
    uVar6 = func_0x00e899f0();
    *(undefined4 *)((int)register0x00000054 + -0x94) = 0x38351;
    *(undefined1 **)((int)register0x00000054 + -0x98) =
         (undefined1 *)((int)register0x00000054 + -0x7c);
    *(undefined4 *)((int)register0x00000054 + -0x9c) = 0x141c120;
    *(void **)((int)register0x00000054 + -0xa0) = pvVar14;
    *(UnityEngine_Object **)((int)register0x00000054 + -0xa4) = x;
    *(UIPopupList **)((int)register0x00000054 + -0xa8) = __this_05;
    *(UIPopupList **)((int)register0x00000054 + -0xac) = __this_02;
    pUVar17 = x;
    if (__this_04 != (UIWidget *)0x0) {
      fVar20 = (__this_04->mColor).g;
      pUVar17 = (UnityEngine_Object *)(__this_04->mColor).b;
      __this_02 = (UIPopupList *)(__this_04->mColor).r;
      __this_05 = (UIPopupList *)(__this_04->mColor).a;
      *(undefined4 *)((int)register0x00000054 + -0xcc) = 0;
      *(undefined4 *)((int)register0x00000054 + -200) = 0;
      *(undefined4 *)((int)register0x00000054 + -0xbc) = 0;
      *(undefined4 *)((int)register0x00000054 + -0xb8) =
           *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      *(undefined4 *)((int)register0x00000054 + -0xb4) =
           *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      *(undefined4 *)((int)register0x00000054 + -0xb0) =
           *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      __this_00.g = (float)extraout_s1_03;
      __this_00.r = (float)uVar6;
      __this_00.b = (float)extraout_s2_00;
      __this_00.a = extraout_s3_00;
      UnityEngine.Color::_ctor(__this_00,r,g,b,a,(undefined4 *)((int)register0x00000054 + -0xbc));
      *(undefined4 *)((int)register0x00000054 + -0xcc) =
           *(undefined4 *)((int)register0x00000054 + -0xb0);
      value.g = (float)extraout_s1_04;
      value.r = (float)extraout_s0_04;
      value.b = (float)extraout_s2_01;
      value.a = extraout_s3_01;
      UIWidget::set_color(__this_04,value,*(void **)((int)register0x00000054 + -0xbc));
      pUVar3 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this_04,(void *)0x0)
      ;
      *(float *)((int)register0x00000054 + -0xcc) = fVar20;
      *(UnityEngine_Object **)((int)register0x00000054 + -200) = pUVar17;
      *(UIPopupList **)((int)register0x00000054 + -0xc4) = __this_05;
      color_00.g = (float)extraout_s2_02;
      color_00.r = (float)extraout_s1_05;
      color_00.a = (float)extraout_s4_00;
      color_00.b = (float)extraout_s3_02;
      pTVar8 = TweenColor::Begin(pUVar3,pUVar3,duration_00,color_00,(void *)0x3e19999a);
      if (pTVar8 != (TweenColor *)0x0) {
        pTVar8->method = 2;
        return;
      }
    }
    uVar23 = func_0x00e899f0();
    uVar6 = (undefined4)((ulonglong)uVar23 >> 0x20);
    iVar7 = (int)uVar23;
    *(undefined4 *)((int)register0x00000054 + -0xd0) = 0x383c9;
    *(undefined1 **)((int)register0x00000054 + -0xd4) =
         (undefined1 *)((int)register0x00000054 + -0x98);
    *(float *)((int)register0x00000054 + -0xd8) = fVar20;
    *(UIWidget **)((int)register0x00000054 + -0xdc) = __this_04;
    *(UnityEngine_Object **)((int)register0x00000054 + -0xe0) = pUVar17;
    *(undefined **)((int)register0x00000054 + -0xe4) = unaff_r11;
    *(UIPopupList **)((int)register0x00000054 + -0xe8) = __this_05;
    *(UIPopupList **)((int)register0x00000054 + -0xec) = __this_02;
    uVar22 = *(undefined4 *)((int)register0x00000054 + -0xcc);
    if (cRam0141c0dc == '\x01') {
      uVar11 = *(undefined4 *)PTR_DAT_0127c648;
    }
    else {
      uVar11 = func_0x00e8e7f8(0x61);
      *(undefined4 *)PTR_DAT_0127c648 = uVar11;
      cRam0141c0dc = '\x01';
    }
    *(undefined4 *)((int)register0x00000054 + -0xfc) = uVar6;
    *(undefined4 *)((int)register0x00000054 + -0xf8) = extraout_r2_04;
    *(undefined4 *)((int)register0x00000054 + -0xf4) = extraout_r3_01;
    *(undefined4 *)((int)register0x00000054 + -0xf0) = uVar22;
    pvVar14 = (void *)func_0x00e91990(uVar11,(undefined1 *)((int)register0x00000054 + -0xfc));
    __this_01.g = (float)extraout_s1_06;
    __this_01.r = (float)extraout_s0_05;
    __this_01.b = (float)extraout_s2_03;
    __this_01.a = extraout_s3_03;
    bVar2 = UnityEngine.Color::Equals(__this_01,(void *)(iVar7 + 0x18),pvVar14);
    if (!bVar2) {
      *(undefined4 *)(iVar7 + 0x18) = uVar6;
      *(undefined4 *)(iVar7 + 0x1c) = extraout_r2_04;
      *(undefined4 *)(iVar7 + 0x20) = extraout_r3_01;
      *(undefined4 *)(iVar7 + 0x24) = uVar22;
      *(undefined1 *)(iVar7 + 0x38) = 1;
    }
    return;
  }
  *(UnityEngine_Object **)((int)pvVar14 + 8) = x;
  UnityEngine.Time::get_realtimeSinceStartup((void *)0x0,(void *)0x0);
  puVar1 = PTR_DAT_0127c88c;
  uVar23 = FloatVectorAdd(CONCAT44(extraout_r0_00,extraout_r0_00),
                          CONCAT44(extraout_r2_03,extraout_r2_03),2);
  *(int *)((int)pvVar14 + 0xc) = (int)uVar23;
  iVar10 = **(int **)(*(int *)puVar1 + 0x50);
  iVar7 = 0;
  if (iVar10 != 0) {
    iVar7 = *(int *)(iVar10 + 0x1c);
  }
  if (iVar10 == 0 || iVar7 == 0) goto LAB_0003834c;
  iVar10 = *(int *)PTR_DAT_0127c5d8;
  *(undefined4 *)((int)register0x00000054 + -0x78) =
       *(undefined4 *)((int)register0x00000054 + -0x78);
  *(undefined4 *)((int)register0x00000054 + -0x7c) =
       *(undefined4 *)((int)register0x00000054 + -0x7c);
  *(undefined4 *)((int)register0x00000054 + -0x80) =
       *(undefined4 *)((int)register0x00000054 + -0x80);
  *(undefined4 *)((int)register0x00000054 + -0x84) =
       *(undefined4 *)((int)register0x00000054 + -0x84);
  *(undefined4 *)((int)register0x00000054 + -0x88) =
       *(undefined4 *)((int)register0x00000054 + -0x88);
  *(UIPopupList **)((int)register0x00000054 + -0x8c) = __this_05;
  *(UIPopupList **)((int)register0x00000054 + -0x90) = __this_02;
  iVar18 = *(int *)(iVar7 + 8);
  if ((iVar18 == 0) || (uVar21 = *(uint *)(iVar7 + 0xc), uVar21 == *(uint *)(iVar18 + 0xc))) {
    iVar18 = *(int *)(iVar10 + 0xc);
    func_0x00e87108((int)uVar23,(int)((ulonglong)uVar23 >> 0x20),iVar18);
    iVar10 = *(int *)(iVar10 + 0xc);
    pcVar16 = (code *)**(undefined4 **)(*(int *)(iVar18 + 0x54) + 0xc);
    func_0x00e87108(iVar10);
    (*pcVar16)(iVar7,*(undefined4 *)(*(int *)(iVar10 + 0x54) + 0xc));
    iVar18 = *(int *)(iVar7 + 8);
    uVar21 = *(uint *)(iVar7 + 0xc);
    *(uint *)(iVar7 + 0xc) = uVar21 + 1;
    if (iVar18 != 0) goto LAB_002948ca;
    func_0x00e899f0();
  }
  *(uint *)(iVar7 + 0xc) = uVar21 + 1;
LAB_002948ca:
  if (*(uint *)(iVar18 + 0xc) <= uVar21) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  *(void **)(iVar18 + uVar21 * 4 + 0x10) = pvVar14;
  return;
}
