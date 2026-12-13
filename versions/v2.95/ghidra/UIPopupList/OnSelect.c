// UIPopupList - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIPopupList__OnSelect (UIPopupList_o* __this, bool isSelected, const MethodInfo* method);
// RVA 0x3407c

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIPopupList::OnSelect(UIPopupList *__this,bool isSelected,void *method)

{
  UnityEngine_Color __this_00;
  UnityEngine_Color value;
  UnityEngine_Color __this_01;
  undefined *puVar1;
  char *pcVar2;
  bool bVar3;
  undefined4 uVar4;
  void *pvVar5;
  UnityEngine_Component *__this_02;
  TweenColor *pTVar6;
  UnityEngine_Collider *__this_03;
  void *extraout_r0;
  undefined4 extraout_r0_00;
  int iVar7;
  undefined4 uVar8;
  UnityEngine_Object *x;
  void *method_00;
  UIWidget *__this_04;
  void *method_01;
  UnityEngine_GameObject *pUVar9;
  float extraout_r2;
  undefined4 extraout_r2_00;
  undefined4 extraout_r3;
  UnityEngine_Object *pUVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  char *pcVar14;
  code *pcVar15;
  void *unaff_r8;
  void *pvVar16;
  UIPopupList *pUVar17;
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
  undefined8 uVar18;
  UnityEngine_Color color;
  UnityEngine_Color color_00;
  undefined4 auStack_c8 [3];
  char *pcStack_bc;
  void *pvStack_b8;
  UIPopupList *pUStack_b4;
  void *pvStack_b0;
  UnityEngine_Object *pUStack_ac;
  UIWidget *pUStack_a8;
  char *pcStack_a4;
  int ***pppiStack_a0;
  undefined4 uStack_9c;
  char *pcStack_98;
  UnityEngine_Object *pUStack_94;
  UIPopupList *pUStack_90;
  void *pvStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  void *pvStack_78;
  UIPopupList *pUStack_74;
  UnityEngine_Object *pUStack_70;
  void *pvStack_6c;
  char *pcStack_68;
  int **ppiStack_64;
  undefined4 uStack_60;
  int *piStack_48;
  undefined4 uStack_44;
  void *pvStack_40;
  void *pvStack_3c;
  undefined4 uStack_38;
  UIPopupList *pUStack_30;
  int iStack_2c;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  if (cRam0141bf28 == '\0') {
    uVar4 = func_0x00e8e864(0x80000082);
    *(undefined4 *)PTR_DAT_0127c744 = uVar4;
    uVar4 = func_0x00e8e864(0x80000083);
    *(undefined4 *)PTR_DAT_0127c734 = uVar4;
    cRam0141bf28 = '\x01';
  }
  if (isSelected) {
    return;
  }
  bVar3 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)__this->mChild,(UnityEngine_Object *)0x0,
                     (void *)0x0);
  if (!bVar3) {
    return;
  }
  if (__this->mLabelList != (void *)0x0) {
    func_0x00e97d5c(&uStack_28,0x17);
    (*(code *)*puStack_24)(uStack_28);
    set_handleEvents(__this,false,method_01);
    pUVar9 = __this->mChild;
    if (__this->isAnimated == false) {
      UnityEngine.Object::Destroy((void *)0x0,(UnityEngine_Object *)pUVar9,(void *)0x0);
LAB_0003820e:
      __this->mChild = (UnityEngine_GameObject *)0x0;
      __this->mBackground = (UISprite *)0x0;
      __this->mHighlight = (UISprite *)0x0;
      return;
    }
    pUStack_30 = __this;
    if ((pUVar9 != (UnityEngine_GameObject *)0x0) &&
       (pvVar5 = UnityEngine.GameObject::GetComponentsInChildren<UIPanel>
                           (pUVar9,*(void **)PTR_DAT_0127c744), pvVar5 != (void *)0x0)) {
      iVar13 = *(int *)((int)pvVar5 + 0xc);
      if (0 < iVar13) {
        iStack_2c = (int)pvVar5 + 0x10;
        __this = (UIPopupList *)0x0;
        do {
          if (*(UIPopupList **)((int)pvVar5 + 0xc) <= __this) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          __this_02 = *(UnityEngine_Component **)(iStack_2c + (int)__this * 4);
          if (__this_02 == (UnityEngine_Component *)0x0) goto LAB_00038224;
          unaff_r8 = __this_02[1].m_UnityRuntimeReferenceData.cachedPtr;
          unaff_r11 = __this_02[2].klass;
          pUVar9 = UnityEngine.Component::get_gameObject(__this_02,(void *)0x0);
          uStack_38 = 0;
          color.g = (float)extraout_s2;
          color.r = (float)extraout_s1;
          color.a = (float)extraout_s4;
          color.b = (float)extraout_s3;
          pvStack_40 = unaff_r8;
          pvStack_3c = unaff_r11;
          pTVar6 = TweenColor::Begin(pUVar9,pUVar9,duration,color,(void *)0x3e19999a);
          if (pTVar6 == (TweenColor *)0x0) goto LAB_00038224;
          __this = (UIPopupList *)((int)&__this->klass + 1);
          pTVar6->method = 2;
        } while ((int)__this < iVar13);
      }
      __this = pUStack_30;
      if ((pUStack_30->mChild != (UnityEngine_GameObject *)0x0) &&
         (unaff_r8 = UnityEngine.GameObject::GetComponentsInChildren<UIPanel>
                               (pUStack_30->mChild,*(void **)PTR_DAT_0127c734),
         unaff_r8 != (void *)0x0)) {
        iVar13 = *(int *)((int)unaff_r8 + 0xc);
        pvVar5 = unaff_r8;
        delay = extraout_s0;
        if (0 < iVar13) {
          uVar12 = 0;
          do {
            if (*(uint *)((int)unaff_r8 + 0xc) <= uVar12) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            __this_03 = *(UnityEngine_Collider **)((int)unaff_r8 + uVar12 * 4 + 0x10);
            if (__this_03 == (UnityEngine_Collider *)0x0) goto LAB_00038224;
            UnityEngine.Collider::set_enabled(__this_03,false,(void *)0x0);
            uVar12 = uVar12 + 1;
            pvVar5 = extraout_r0;
            delay = extraout_s0_00;
          } while ((int)uVar12 < iVar13);
        }
        UpdateManager::AddDestroy
                  (pvVar5,(UnityEngine_Object *)__this->mChild,delay,(void *)0x3e19999a);
        goto LAB_0003820e;
      }
    }
  }
LAB_00038224:
  func_0x00e899f0();
  uStack_44 = 0x38229;
  pcVar14 = &cRam0141c120;
  piStack_48 = (int *)((int)register0x00000054 + -8);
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
  if (extraout_r2 <= 0.0) {
    if (pcRam01424a64 == (code *)0x0) {
      pcRam01424a64 =
           (code *)func_0x00e8c184("UnityEngine.Object::Destroy(UnityEngine.Object,System.Single)");
    }
                    /* WARNING: Could not recover jumptable at 0x0051c13e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam01424a64)(x,0);
    return;
  }
  UpdateManager::CreateInstance((void *)0x1,method_00);
  pvVar5 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c6b4);
  System.Object::_ctor(pvVar5,(void *)0x0);
  if (pvVar5 == (void *)0x0) {
LAB_0003834c:
    uVar4 = func_0x00e899f0();
    uStack_60 = 0x38351;
    pcStack_68 = &cRam0141c120;
    pUVar10 = x;
    pvVar16 = unaff_r8;
    pUVar17 = __this;
    pvStack_78 = unaff_r8;
    pUStack_74 = __this;
    pUStack_70 = x;
    pvStack_6c = pvVar5;
    ppiStack_64 = &piStack_48;
    if (__this_04 != (UIWidget *)0x0) {
      pcVar14 = (char *)(__this_04->mColor).g;
      uStack_84 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      uStack_80 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      uStack_7c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      pUVar10 = (UnityEngine_Object *)(__this_04->mColor).b;
      pvVar16 = (void *)(__this_04->mColor).r;
      pUVar17 = (UIPopupList *)(__this_04->mColor).a;
      pcStack_98 = (char *)0x0;
      pUStack_94 = (UnityEngine_Object *)0x0;
      pvStack_88 = (void *)0x0;
      __this_00.g = (float)extraout_s1_00;
      __this_00.r = (float)uVar4;
      __this_00.b = (float)extraout_s2_00;
      __this_00.a = extraout_s3_00;
      UnityEngine.Color::_ctor(__this_00,r,g,b,a,&pvStack_88);
      pcStack_98 = (char *)uStack_7c;
      value.g = (float)extraout_s1_01;
      value.r = (float)extraout_s0_01;
      value.b = (float)extraout_s2_01;
      value.a = extraout_s3_01;
      UIWidget::set_color(__this_04,value,pvStack_88);
      pUVar9 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this_04,(void *)0x0)
      ;
      color_00.g = (float)extraout_s2_02;
      color_00.r = (float)extraout_s1_02;
      color_00.a = (float)extraout_s4_00;
      color_00.b = (float)extraout_s3_02;
      pcStack_98 = pcVar14;
      pUStack_94 = pUVar10;
      pUStack_90 = pUVar17;
      pTVar6 = TweenColor::Begin(pUVar9,pUVar9,duration_00,color_00,(void *)0x3e19999a);
      if (pTVar6 != (TweenColor *)0x0) {
        pTVar6->method = 2;
        return;
      }
    }
    uVar18 = func_0x00e899f0();
    pcVar2 = pcStack_98;
    uVar4 = (undefined4)((ulonglong)uVar18 >> 0x20);
    iVar13 = (int)uVar18;
    uStack_9c = 0x383c9;
    pvStack_b8 = pvVar16;
    pUStack_b4 = pUVar17;
    pvStack_b0 = unaff_r11;
    pUStack_ac = pUVar10;
    pUStack_a8 = __this_04;
    pcStack_a4 = pcVar14;
    pppiStack_a0 = &ppiStack_64;
    if (cRam0141c0dc == '\x01') {
      uVar8 = *(undefined4 *)PTR_DAT_0127c648;
    }
    else {
      uVar8 = func_0x00e8e7f8(0x61);
      *(undefined4 *)PTR_DAT_0127c648 = uVar8;
      cRam0141c0dc = '\x01';
    }
    pcStack_bc = pcVar2;
    auStack_c8[0] = uVar4;
    pvVar5 = (void *)func_0x00e91990(uVar8,auStack_c8);
    __this_01.g = (float)extraout_s1_03;
    __this_01.r = (float)extraout_s0_02;
    __this_01.b = (float)extraout_s2_03;
    __this_01.a = extraout_s3_03;
    bVar3 = UnityEngine.Color::Equals(__this_01,(void *)(iVar13 + 0x18),pvVar5);
    if (!bVar3) {
      *(undefined4 *)(iVar13 + 0x18) = uVar4;
      *(undefined4 *)(iVar13 + 0x1c) = extraout_r2_00;
      *(undefined4 *)(iVar13 + 0x20) = extraout_r3;
      *(char **)(iVar13 + 0x24) = pcVar2;
      *(undefined1 *)(iVar13 + 0x38) = 1;
    }
    return;
  }
  *(UnityEngine_Object **)((int)pvVar5 + 8) = x;
  UnityEngine.Time::get_realtimeSinceStartup((void *)0x0,(void *)0x0);
  puVar1 = PTR_DAT_0127c88c;
  uVar18 = FloatVectorAdd(CONCAT44(extraout_r0_00,extraout_r0_00),CONCAT44(extraout_r2,extraout_r2),
                          2);
  *(int *)((int)pvVar5 + 0xc) = (int)uVar18;
  iVar7 = **(int **)(*(int *)puVar1 + 0x50);
  iVar13 = 0;
  if (iVar7 != 0) {
    iVar13 = *(int *)(iVar7 + 0x1c);
  }
  if (iVar7 == 0 || iVar13 == 0) goto LAB_0003834c;
  iVar7 = *(int *)PTR_DAT_0127c5d8;
  iVar11 = *(int *)(iVar13 + 8);
  if ((iVar11 == 0) || (uVar12 = *(uint *)(iVar13 + 0xc), uVar12 == *(uint *)(iVar11 + 0xc))) {
    iVar11 = *(int *)(iVar7 + 0xc);
    func_0x00e87108((int)uVar18,(int)((ulonglong)uVar18 >> 0x20),iVar11);
    iVar7 = *(int *)(iVar7 + 0xc);
    pcVar15 = (code *)**(undefined4 **)(*(int *)(iVar11 + 0x54) + 0xc);
    func_0x00e87108(iVar7);
    (*pcVar15)(iVar13,*(undefined4 *)(*(int *)(iVar7 + 0x54) + 0xc));
    iVar11 = *(int *)(iVar13 + 8);
    uVar12 = *(uint *)(iVar13 + 0xc);
    *(uint *)(iVar13 + 0xc) = uVar12 + 1;
    if (iVar11 != 0) goto LAB_002948ca;
    func_0x00e899f0();
  }
  *(uint *)(iVar13 + 0xc) = uVar12 + 1;
LAB_002948ca:
  if (*(uint *)(iVar11 + 0xc) <= uVar12) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  *(void **)(iVar11 + uVar12 * 4 + 0x10) = pvVar5;
  return;
}
