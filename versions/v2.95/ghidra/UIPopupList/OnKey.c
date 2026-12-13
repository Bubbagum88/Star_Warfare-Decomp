// UIPopupList - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIPopupList__OnKey (UIPopupList_o* __this, int32_t key, const MethodInfo* method);
// RVA 0x33f60

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIPopupList::OnKey(UIPopupList *__this,int key,void *method)

{
  UnityEngine_Color __this_00;
  UnityEngine_Color value;
  UnityEngine_Color __this_01;
  undefined *puVar1;
  char *pcVar2;
  bool bVar3;
  undefined4 uVar4;
  UnityEngine_GameObject *pUVar5;
  void *pvVar6;
  int iVar7;
  int iVar8;
  void *pvVar9;
  UnityEngine_Component *__this_02;
  TweenColor *pTVar10;
  UnityEngine_Collider *__this_03;
  void *extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 uVar11;
  void *method_00;
  UnityEngine_Object *x;
  void *method_01;
  UIWidget *__this_04;
  void *extraout_r2;
  void *extraout_r2_00;
  void *method_02;
  void *method_03;
  float extraout_r2_01;
  undefined4 extraout_r2_02;
  code *pcVar12;
  void *method_04;
  undefined4 extraout_r3;
  UnityEngine_Object *pUVar13;
  int iVar14;
  uint uVar15;
  UILabel *pUVar16;
  char *pcVar17;
  void *unaff_r8;
  UIPopupList *pUVar18;
  void *unaff_r11;
  float duration;
  float extraout_s0;
  float extraout_s0_00;
  float delay;
  undefined4 extraout_s0_01;
  float duration_00;
  undefined4 extraout_s0_02;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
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
  undefined8 uVar19;
  UnityEngine_Color color;
  UnityEngine_Color color_00;
  undefined4 auStack_e4 [3];
  char *pcStack_d8;
  void *pvStack_d4;
  UIPopupList *pUStack_d0;
  void *pvStack_cc;
  UnityEngine_Object *pUStack_c8;
  UIWidget *pUStack_c4;
  char *pcStack_c0;
  int ***pppiStack_bc;
  undefined4 uStack_b8;
  char *pcStack_b4;
  UnityEngine_Object *pUStack_b0;
  UIPopupList *pUStack_ac;
  void *pvStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  void *pvStack_94;
  UIPopupList *pUStack_90;
  UnityEngine_Object *pUStack_8c;
  void *pvStack_88;
  char *pcStack_84;
  int ***pppiStack_80;
  undefined4 uStack_7c;
  int **ppiStack_64;
  undefined4 uStack_60;
  void *pvStack_5c;
  void *pvStack_58;
  undefined4 uStack_54;
  UIPopupList *pUStack_4c;
  int iStack_48;
  undefined4 uStack_44;
  undefined4 *puStack_40;
  int *piStack_24;
  undefined4 uStack_20;
  int iStack_1c;
  undefined4 *puStack_18;
  
  if (cRam0141bf24 == '\0') {
    uVar4 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar4;
    cRam0141bf24 = '\x01';
  }
  bVar3 = UnityEngine.Behaviour::get_enabled((UnityEngine_Behaviour *)__this,(void *)0x0);
  if (!bVar3) {
    return;
  }
  pUVar5 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0);
  pvVar6 = *(void **)PTR_DAT_0127c7d4;
  pvVar9 = extraout_r2;
  if (((*(byte *)((int)pvVar6 + 0xad) & 1) != 0) && (*(int *)((int)pvVar6 + 0x60) == 0)) {
    pvVar6 = (void *)func_0x00e97f1c();
    pvVar9 = extraout_r2_00;
  }
  bVar3 = NGUITools::GetActive(pvVar6,pUVar5,pvVar9);
  if (!bVar3) {
    return;
  }
  bVar3 = get_handleEvents(__this,method_00);
  if (!bVar3) {
    return;
  }
  if (__this->mLabelList != (void *)0x0) {
    pUVar16 = __this->mHighlightedLabel;
    func_0x00e97d5c(&iStack_1c,0x1c);
    iVar7 = (*(code *)*puStack_18)(iStack_1c,pUVar16);
    if (key == 0x1b) {
      OnSelect(__this,false,method_02);
      return;
    }
    if (key == 0x112) {
      if (__this->mLabelList != (void *)0x0) {
        func_0x00e97d5c(&iStack_1c,0x14);
        iVar8 = (*(code *)*puStack_18)(iStack_1c);
        iVar7 = iVar7 + 1;
        if (iVar8 <= iVar7) {
          return;
        }
        if (__this->mLabelList != (void *)0x0) {
          func_0x00e97d5c(&iStack_1c,0x1f);
          pcVar12 = (code *)*puStack_18;
          goto LAB_00038066;
        }
      }
    }
    else {
      if (key != 0x111) {
        return;
      }
      if (iVar7 < 1) {
        return;
      }
      if (__this->mLabelList != (void *)0x0) {
        func_0x00e97d5c(&iStack_1c,0x1f);
        iVar7 = iVar7 + -1;
        pcVar12 = (code *)*puStack_18;
LAB_00038066:
        pUVar16 = (UILabel *)(*pcVar12)(iStack_1c,iVar7);
        Select(__this,pUVar16,false,method_04);
        return;
      }
    }
  }
  uVar19 = func_0x00e899f0();
  pUVar18 = (UIPopupList *)uVar19;
  uStack_20 = 0x3807b;
  piStack_24 = (int *)((int)register0x00000054 + -8);
  if (cRam0141bf28 == '\0') {
    uVar4 = func_0x00e8e864(0x80000082);
    *(undefined4 *)PTR_DAT_0127c744 = uVar4;
    uVar4 = func_0x00e8e864(0x80000083);
    *(undefined4 *)PTR_DAT_0127c734 = uVar4;
    cRam0141bf28 = '\x01';
  }
  if ((int)((ulonglong)uVar19 >> 0x20) != 0) {
    return;
  }
  bVar3 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)pUVar18->mChild,(UnityEngine_Object *)0x0,
                     (void *)0x0);
  if (!bVar3) {
    return;
  }
  if (pUVar18->mLabelList != (void *)0x0) {
    func_0x00e97d5c(&uStack_44,0x17);
    (*(code *)*puStack_40)(uStack_44);
    set_handleEvents(pUVar18,false,method_03);
    pUVar5 = pUVar18->mChild;
    if (pUVar18->isAnimated == false) {
      UnityEngine.Object::Destroy((void *)0x0,(UnityEngine_Object *)pUVar5,(void *)0x0);
LAB_0003820e:
      pUVar18->mChild = (UnityEngine_GameObject *)0x0;
      pUVar18->mBackground = (UISprite *)0x0;
      pUVar18->mHighlight = (UISprite *)0x0;
      return;
    }
    pUStack_4c = pUVar18;
    if ((pUVar5 != (UnityEngine_GameObject *)0x0) &&
       (pvVar9 = UnityEngine.GameObject::GetComponentsInChildren<UIPanel>
                           (pUVar5,*(void **)PTR_DAT_0127c744), pvVar9 != (void *)0x0)) {
      iVar7 = *(int *)((int)pvVar9 + 0xc);
      if (0 < iVar7) {
        iStack_48 = (int)pvVar9 + 0x10;
        pUVar18 = (UIPopupList *)0x0;
        do {
          if (*(UIPopupList **)((int)pvVar9 + 0xc) <= pUVar18) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          __this_02 = *(UnityEngine_Component **)(iStack_48 + (int)pUVar18 * 4);
          if (__this_02 == (UnityEngine_Component *)0x0) goto LAB_00038224;
          unaff_r8 = __this_02[1].m_UnityRuntimeReferenceData.cachedPtr;
          unaff_r11 = __this_02[2].klass;
          pUVar5 = UnityEngine.Component::get_gameObject(__this_02,(void *)0x0);
          uStack_54 = 0;
          color.g = (float)extraout_s2;
          color.r = (float)extraout_s1;
          color.a = (float)extraout_s4;
          color.b = (float)extraout_s3;
          pvStack_5c = unaff_r8;
          pvStack_58 = unaff_r11;
          pTVar10 = TweenColor::Begin(pUVar5,pUVar5,duration,color,(void *)0x3e19999a);
          if (pTVar10 == (TweenColor *)0x0) goto LAB_00038224;
          pUVar18 = (UIPopupList *)((int)&pUVar18->klass + 1);
          pTVar10->method = 2;
        } while ((int)pUVar18 < iVar7);
      }
      pUVar18 = pUStack_4c;
      if ((pUStack_4c->mChild != (UnityEngine_GameObject *)0x0) &&
         (unaff_r8 = UnityEngine.GameObject::GetComponentsInChildren<UIPanel>
                               (pUStack_4c->mChild,*(void **)PTR_DAT_0127c734),
         unaff_r8 != (void *)0x0)) {
        iVar7 = *(int *)((int)unaff_r8 + 0xc);
        pvVar9 = unaff_r8;
        delay = extraout_s0;
        if (0 < iVar7) {
          uVar15 = 0;
          do {
            if (*(uint *)((int)unaff_r8 + 0xc) <= uVar15) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            __this_03 = *(UnityEngine_Collider **)((int)unaff_r8 + uVar15 * 4 + 0x10);
            if (__this_03 == (UnityEngine_Collider *)0x0) goto LAB_00038224;
            UnityEngine.Collider::set_enabled(__this_03,false,(void *)0x0);
            uVar15 = uVar15 + 1;
            pvVar9 = extraout_r0;
            delay = extraout_s0_00;
          } while ((int)uVar15 < iVar7);
        }
        UpdateManager::AddDestroy
                  (pvVar9,(UnityEngine_Object *)pUVar18->mChild,delay,(void *)0x3e19999a);
        goto LAB_0003820e;
      }
    }
  }
LAB_00038224:
  func_0x00e899f0();
  uStack_60 = 0x38229;
  pcVar17 = &cRam0141c120;
  ppiStack_64 = &piStack_24;
  if (cRam0141c120 == '\0') {
    uVar4 = func_0x00e8e7f8(0x8b);
    *(undefined4 *)PTR_DAT_0127c6b4 = uVar4;
    uVar4 = func_0x00e8e7f8(0x8e);
    *(undefined4 *)PTR_DAT_0127c88c = uVar4;
    uVar4 = func_0x00e8e864(0x800000bf);
    *(undefined4 *)PTR_DAT_0127c5d8 = uVar4;
    cRam0141c120 = '\x01';
  }
  bVar3 = UnityEngine.Object::op_Equality((void *)0x0,x,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar3) {
    return;
  }
  bVar3 = UnityEngine.Application::get_isPlaying((void *)0x0,(void *)0x0);
  if (!bVar3) {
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
  if (extraout_r2_01 <= 0.0) {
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
  pvVar9 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c6b4);
  System.Object::_ctor(pvVar9,(void *)0x0);
  if (pvVar9 == (void *)0x0) {
LAB_0003834c:
    uVar4 = func_0x00e899f0();
    uStack_7c = 0x38351;
    pcStack_84 = &cRam0141c120;
    pUVar13 = x;
    pvVar6 = unaff_r8;
    pvStack_94 = unaff_r8;
    pUStack_90 = pUVar18;
    pUStack_8c = x;
    pvStack_88 = pvVar9;
    pppiStack_80 = &ppiStack_64;
    if (__this_04 != (UIWidget *)0x0) {
      pcVar17 = (char *)(__this_04->mColor).g;
      uStack_a0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      uStack_9c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      uStack_98 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      pUVar13 = (UnityEngine_Object *)(__this_04->mColor).b;
      pvVar6 = (void *)(__this_04->mColor).r;
      pUVar18 = (UIPopupList *)(__this_04->mColor).a;
      pcStack_b4 = (char *)0x0;
      pUStack_b0 = (UnityEngine_Object *)0x0;
      pvStack_a4 = (void *)0x0;
      __this_00.g = (float)extraout_s1_00;
      __this_00.r = (float)uVar4;
      __this_00.b = (float)extraout_s2_00;
      __this_00.a = extraout_s3_00;
      UnityEngine.Color::_ctor(__this_00,r,g,b,a,&pvStack_a4);
      pcStack_b4 = (char *)uStack_98;
      value.g = (float)extraout_s1_01;
      value.r = (float)extraout_s0_01;
      value.b = (float)extraout_s2_01;
      value.a = extraout_s3_01;
      UIWidget::set_color(__this_04,value,pvStack_a4);
      pUVar5 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this_04,(void *)0x0)
      ;
      color_00.g = (float)extraout_s2_02;
      color_00.r = (float)extraout_s1_02;
      color_00.a = (float)extraout_s4_00;
      color_00.b = (float)extraout_s3_02;
      pcStack_b4 = pcVar17;
      pUStack_b0 = pUVar13;
      pUStack_ac = pUVar18;
      pTVar10 = TweenColor::Begin(pUVar5,pUVar5,duration_00,color_00,(void *)0x3e19999a);
      if (pTVar10 != (TweenColor *)0x0) {
        pTVar10->method = 2;
        return;
      }
    }
    uVar19 = func_0x00e899f0();
    pcVar2 = pcStack_b4;
    uVar4 = (undefined4)((ulonglong)uVar19 >> 0x20);
    iVar7 = (int)uVar19;
    uStack_b8 = 0x383c9;
    pvStack_d4 = pvVar6;
    pUStack_d0 = pUVar18;
    pvStack_cc = unaff_r11;
    pUStack_c8 = pUVar13;
    pUStack_c4 = __this_04;
    pcStack_c0 = pcVar17;
    pppiStack_bc = (int ***)&pppiStack_80;
    if (cRam0141c0dc == '\x01') {
      uVar11 = *(undefined4 *)PTR_DAT_0127c648;
    }
    else {
      uVar11 = func_0x00e8e7f8(0x61);
      *(undefined4 *)PTR_DAT_0127c648 = uVar11;
      cRam0141c0dc = '\x01';
    }
    pcStack_d8 = pcVar2;
    auStack_e4[0] = uVar4;
    pvVar9 = (void *)func_0x00e91990(uVar11,auStack_e4);
    __this_01.g = (float)extraout_s1_03;
    __this_01.r = (float)extraout_s0_02;
    __this_01.b = (float)extraout_s2_03;
    __this_01.a = extraout_s3_03;
    bVar3 = UnityEngine.Color::Equals(__this_01,(void *)(iVar7 + 0x18),pvVar9);
    if (!bVar3) {
      *(undefined4 *)(iVar7 + 0x18) = uVar4;
      *(undefined4 *)(iVar7 + 0x1c) = extraout_r2_02;
      *(undefined4 *)(iVar7 + 0x20) = extraout_r3;
      *(char **)(iVar7 + 0x24) = pcVar2;
      *(undefined1 *)(iVar7 + 0x38) = 1;
    }
    return;
  }
  *(UnityEngine_Object **)((int)pvVar9 + 8) = x;
  UnityEngine.Time::get_realtimeSinceStartup((void *)0x0,(void *)0x0);
  puVar1 = PTR_DAT_0127c88c;
  uVar19 = FloatVectorAdd(CONCAT44(extraout_r0_00,extraout_r0_00),
                          CONCAT44(extraout_r2_01,extraout_r2_01),2);
  *(int *)((int)pvVar9 + 0xc) = (int)uVar19;
  iVar8 = **(int **)(*(int *)puVar1 + 0x50);
  iVar7 = 0;
  if (iVar8 != 0) {
    iVar7 = *(int *)(iVar8 + 0x1c);
  }
  if (iVar8 == 0 || iVar7 == 0) goto LAB_0003834c;
  iVar8 = *(int *)PTR_DAT_0127c5d8;
  iVar14 = *(int *)(iVar7 + 8);
  if ((iVar14 == 0) || (uVar15 = *(uint *)(iVar7 + 0xc), uVar15 == *(uint *)(iVar14 + 0xc))) {
    iVar14 = *(int *)(iVar8 + 0xc);
    func_0x00e87108((int)uVar19,(int)((ulonglong)uVar19 >> 0x20),iVar14);
    iVar8 = *(int *)(iVar8 + 0xc);
    pcVar12 = (code *)**(undefined4 **)(*(int *)(iVar14 + 0x54) + 0xc);
    func_0x00e87108(iVar8);
    (*pcVar12)(iVar7,*(undefined4 *)(*(int *)(iVar8 + 0x54) + 0xc));
    iVar14 = *(int *)(iVar7 + 8);
    uVar15 = *(uint *)(iVar7 + 0xc);
    *(uint *)(iVar7 + 0xc) = uVar15 + 1;
    if (iVar14 != 0) goto LAB_002948ca;
    func_0x00e899f0();
  }
  *(uint *)(iVar7 + 0xc) = uVar15 + 1;
LAB_002948ca:
  if (*(uint *)(iVar14 + 0xc) <= uVar15) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  *(void **)(iVar14 + uVar15 * 4 + 0x10) = pvVar9;
  return;
}
