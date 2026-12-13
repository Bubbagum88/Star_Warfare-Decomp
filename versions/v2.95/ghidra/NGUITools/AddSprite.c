// NGUITools - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// UISprite_o* NGUITools__AddSprite (Il2CppObject* __this, UnityEngine_GameObject_o* go, UIAtlas_o* atlas, System_String_o* spriteName, const MethodInfo* method);
// RVA 0x351f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UISprite *
NGUITools::AddSprite
          (void *__this,UnityEngine_GameObject *go,UIAtlas *atlas,System_String *spriteName,
          void *method)

{
  UnityEngine_Vector3 value;
  UnityEngine_Rect lhs;
  UnityEngine_Vector3 UVar1;
  undefined8 uVar2;
  bool bVar3;
  undefined4 uVar4;
  UISprite *pUVar5;
  UIWidget *w;
  UISprite *pUVar6;
  UnityEngine_Transform *method_00;
  UnityEngine_Transform *pUVar7;
  UISprite *extraout_r0;
  void *pvVar8;
  int iVar9;
  UISprite *extraout_r0_00;
  void *extraout_r1;
  void *extraout_r1_00;
  void *method_01;
  void *method_02;
  void *extraout_r1_01;
  void *extraout_r1_02;
  void *extraout_r1_03;
  void *extraout_r1_04;
  UnityEngine_GameObject *__this_00;
  UnityEngine_GameObject *__this_01;
  void *method_03;
  void *extraout_r2;
  void *extraout_r2_00;
  UnityEngine_Texture *extraout_r2_01;
  UIAtlas_Sprite *pUVar10;
  int a;
  UIPanel *__this_02;
  uint uVar11;
  int unaff_r10;
  int iVar12;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s2;
  float extraout_s2_00;
  float extraout_s3;
  float extraout_s4;
  float extraout_s4_00;
  UnityEngine_Rect in_q1;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  void *pvVar13;
  undefined8 unaff_d9;
  undefined4 uVar14;
  void *pvVar15;
  undefined8 unaff_d10;
  UnityEngine_Material *pUVar16;
  undefined8 unaff_d11;
  UnityEngine_Texture *pUVar17;
  undefined8 unaff_d12;
  double dVar18;
  double dVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined4 uStack_f4;
  undefined4 *puStack_f0;
  void *pvStack_ec;
  int iStack_e8;
  int ***pppiStack_e4;
  undefined4 uStack_e0;
  System_String *pSStack_dc;
  int iStack_d8;
  undefined1 *puStack_d4;
  UISprite *pUStack_d0;
  UnityEngine_Transform *pUStack_cc;
  int **ppiStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined1 auStack_bc [24];
  undefined1 auStack_a4 [12];
  undefined8 uStack_98;
  int *piStack_48;
  undefined4 uStack_44;
  float fStack_40;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  float fStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  if (cRam0141c054 == '\0') {
    uVar4 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar4;
    uVar4 = func_0x00e8e864(0x800000a1);
    in_q1.m_YMin = (float)extraout_var._0_4_;
    in_q1.m_Width = (float)extraout_var._4_4_;
    in_q1.m_Height = (float)extraout_var._8_4_;
    in_q1.m_XMin = extraout_s4;
    *(undefined4 *)PTR_DAT_0127c7b8 = uVar4;
    cRam0141c054 = '\x01';
  }
  pUVar10 = (UIAtlas_Sprite *)0x0;
  bVar3 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)atlas,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar3) {
    if (atlas != (UIAtlas *)0x0) {
      pUVar10 = UIAtlas::GetSprite(atlas,spriteName,(void *)0x0);
      goto LAB_00039262;
    }
  }
  else {
LAB_00039262:
    if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
      func_0x00e97f1c();
      in_q1.m_YMin = (float)extraout_var_00._0_4_;
      in_q1.m_Width = (float)extraout_var_00._4_4_;
      in_q1.m_Height = (float)extraout_var_00._8_4_;
      in_q1.m_XMin = extraout_s4_00;
    }
    unaff_r10 = 0;
    pUVar5 = AddWidget<UISprite>((void *)0x0,go,*(void **)PTR_DAT_0127c7b8);
    if (pUVar10 == (UIAtlas_Sprite *)0x0) {
LAB_000392c6:
      uVar4 = 0;
    }
    else {
      fStack_3c = (pUVar10->outer).m_XMin;
      fStack_38 = (pUVar10->outer).m_YMin;
      fStack_34 = (pUVar10->outer).m_Width;
      fStack_30 = (pUVar10->outer).m_Height;
      fStack_40 = (pUVar10->inner).m_Height;
      uStack_2c = 0;
      lhs.m_YMin = (float)extraout_s1;
      lhs.m_XMin = (float)extraout_s0;
      lhs.m_Width = (float)extraout_s2;
      lhs.m_Height = extraout_s3;
      bVar3 = UnityEngine.Rect::op_Equality((void *)0x0,lhs,in_q1,(void *)(pUVar10->inner).m_XMin);
      if (bVar3) goto LAB_000392c6;
      uVar4 = 1;
    }
    if (pUVar5 != (UISprite *)0x0) {
      func_0x00e97d5c(&uStack_28,0x15,pUVar5);
      (*(code *)*puStack_24)(uStack_28,uVar4);
      UISprite::set_atlas(pUVar5,atlas,(void *)0x0);
      UISprite::set_spriteName(pUVar5,spriteName,(void *)0x0);
      return pUVar5;
    }
  }
  uVar21 = func_0x00e899f0();
  pUVar5 = (UISprite *)((ulonglong)uVar21 >> 0x20);
  w = (UIWidget *)uVar21;
  uStack_44 = 0x39305;
  puStack_d4 = auStack_a4 + 0x14;
  pUVar6 = (UISprite *)w->mPivot;
  if (pUVar6 == pUVar5) {
    return pUVar6;
  }
  piStack_48 = (int *)((int)register0x00000054 + -8);
  method_00 = NGUIMath::CalculateWidgetCorners(pUVar6,w,method_03);
  iStack_d8 = unaff_r10;
  if (method_00 == (UnityEngine_Transform *)0x0) goto LAB_00039574;
  pvVar8 = extraout_r2;
  if ((method_00->m_UnityRuntimeReferenceData).cachedPtr == (void *)0x0) {
    func_0x00e89b48();
    func_0x00e89944();
    pvVar8 = extraout_r2_00;
  }
  uVar4 = (undefined4)((ulonglong)unaff_d9 >> 0x20);
  pvVar13 = method_00[1].klass;
  pvVar15 = method_00[1].monitor;
  w->mPivot = (int)pUVar5;
  w->mChanged = true;
  pUVar5 = NGUIMath::CalculateWidgetCorners((void *)0x1,w,pvVar8);
  if (pUVar5 == (UISprite *)0x0) goto LAB_00039574;
  pvVar8 = extraout_r1;
  if ((pUVar5->m_UnityRuntimeReferenceData).cachedPtr == (void *)0x0) {
    func_0x00e89b48();
    func_0x00e89944();
    pvVar8 = extraout_r1_00;
  }
  pUVar16 = pUVar5->mMat;
  pUVar17 = pUVar5->mTex;
  method_00 = UIWidget::get_cachedTransform(w,pvVar8);
  if (method_00 == (UnityEngine_Transform *)0x0) goto LAB_00039574;
  spriteName = (System_String *)0x0;
  UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_a4,method_00);
  UnityEngine.Transform::get_localPosition((UnityEngine_Transform *)(auStack_bc + 0xc),method_00);
  pUVar7 = UIWidget::get_cachedTransform(w,method_01);
  puStack_d4 = (undefined1 *)auStack_a4._4_4_;
  pUVar5 = (UISprite *)auStack_a4._0_4_;
  iStack_d8 = auStack_a4._8_4_;
  if (pUVar7 == (UnityEngine_Transform *)0x0) goto LAB_00039574;
  uVar21 = FloatVectorSub(CONCAT44((int)((ulonglong)unaff_d10 >> 0x20),pvVar15),
                          CONCAT44((int)((ulonglong)unaff_d12 >> 0x20),pUVar17),2,0x20);
  uVar20 = FloatVectorSub(CONCAT44(uVar4,pvVar13),
                          CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),pUVar16),2,0x20);
  uStack_c0 = 0;
  uVar2 = FloatVectorAdd(uVar21,CONCAT44(auStack_a4._4_4_,auStack_a4._4_4_),2);
  uVar21 = FloatVectorAdd(uVar20,CONCAT44(auStack_a4._0_4_,auStack_a4._0_4_),2);
  UVar1.z = (float)uVar2;
  UVar1.x = (float)(int)uVar21;
  UVar1.y = (float)(int)((ulonglong)uVar21 >> 0x20);
  UnityEngine.Transform::set_position(pUVar7,UVar1,(void *)uVar21);
  pUVar7 = UIWidget::get_cachedTransform(w,method_02);
  if (pUVar7 == (UnityEngine_Transform *)0x0) goto LAB_00039574;
  UVar1 = UnityEngine.Transform::get_localPosition((UnityEngine_Transform *)auStack_bc,pUVar7);
  dVar18 = (double)func_0x00e0c234(UVar1.x,UVar1.y,UVar1.z,SUB84((double)(float)auStack_bc._0_4_,0),
                                   (int)((ulonglong)(double)(float)auStack_bc._0_4_ >> 0x20),
                                   &uStack_98);
  dVar19 = uStack_98;
  uVar14 = (undefined4)((ulonglong)uStack_98 >> 0x20);
  if (0.0 <= (float)auStack_bc._0_4_) {
    if (dVar18 != 0.5) {
      uVar21 = FloatVectorAdd(CONCAT44(uVar4,auStack_bc._0_4_),0x3f0000003f000000,2);
      uVar4 = func_0x00e0c228((int)uVar21,(int)((ulonglong)uVar21 >> 0x20),(int)uVar21);
      goto LAB_0003949a;
    }
    func_0x00e0c230(SUB84(uStack_98,0),uVar14);
    uVar21 = FloatVectorAdd(CONCAT44(uVar4,(float)dVar19),0x3f8000003f800000,2);
  }
  else if (dVar18 == -0.5) {
    func_0x00e0c230(SUB84(uStack_98,0),uVar14);
    uVar21 = FloatVectorAdd(CONCAT44(uVar4,(float)dVar19),0xbf800000bf800000,2);
  }
  else {
    uVar21 = FloatVectorAdd(CONCAT44(uVar4,auStack_bc._0_4_),0xbf000000bf000000,2);
    uVar4 = func_0x00e0c22c((int)uVar21,(int)((ulonglong)uVar21 >> 0x20),(int)uVar21);
LAB_0003949a:
    uVar21 = CONCAT44(uVar4,uVar4);
  }
  dVar19 = (double)func_0x00e0c234(SUB84((double)(float)auStack_bc._4_4_,0),
                                   (int)((ulonglong)(double)(float)auStack_bc._4_4_ >> 0x20),
                                   &uStack_98);
  pUVar5 = (UISprite *)uVar21;
  uVar14 = (undefined4)((ulonglong)uVar21 >> 0x20);
  uVar4 = (undefined4)((ulonglong)uStack_98 >> 0x20);
  if (0.0 <= (float)auStack_bc._4_4_) {
    if (dVar19 == 0.5) {
      func_0x00e0c230(SUB84(uStack_98,0),uVar4);
      FloatVectorAdd(CONCAT44(uVar14,(float)uStack_98),0x3f8000003f800000,2);
      pvVar8 = extraout_r1_02;
    }
    else {
      uVar21 = FloatVectorAdd(CONCAT44(auStack_bc._4_4_,auStack_bc._4_4_),0x3f0000003f000000,2);
      func_0x00e0c228((int)uVar21,(int)((ulonglong)uVar21 >> 0x20),(int)uVar21);
      pvVar8 = extraout_r1_04;
    }
  }
  else if (dVar19 == -0.5) {
    func_0x00e0c230(SUB84(uStack_98,0),uVar4);
    FloatVectorAdd(CONCAT44(uVar14,(float)uStack_98),0xbf800000bf800000,2);
    pvVar8 = extraout_r1_01;
  }
  else {
    uVar21 = FloatVectorAdd(CONCAT44(auStack_bc._4_4_,auStack_bc._4_4_),0xbf000000bf000000,2);
    func_0x00e0c22c((int)uVar21,(int)((ulonglong)uVar21 >> 0x20),(int)uVar21);
    pvVar8 = extraout_r1_03;
  }
  pUVar7 = UIWidget::get_cachedTransform(w,pvVar8);
  if (pUVar7 != (UnityEngine_Transform *)0x0) {
    uStack_c0 = 0;
    value.y = (float)extraout_s1_00;
    value.x = (float)extraout_s0_00;
    value.z = extraout_s2_00;
    UnityEngine.Transform::set_localPosition(pUVar7,value,pUVar5);
    return extraout_r0;
  }
LAB_00039574:
  func_0x00e899f0();
  uStack_c4 = 0x39579;
  a = 0x141c050;
  pSStack_dc = spriteName;
  pUStack_d0 = pUVar5;
  pUStack_cc = method_00;
  ppiStack_c8 = &piStack_48;
  if (cRam0141c050 == '\0') {
    uVar4 = func_0x00e8e864(0x80000082);
    *(undefined4 *)PTR_DAT_0127c744 = uVar4;
    cRam0141c050 = '\x01';
  }
  pvVar8 = (void *)0x0;
  if ((__this_00 != (UnityEngine_GameObject *)0x0) &&
     (pvVar8 = UnityEngine.GameObject::GetComponentsInChildren<UIPanel>
                         (__this_00,*(void **)PTR_DAT_0127c744), pvVar8 != (void *)0x0)) {
    iVar12 = *(int *)((int)pvVar8 + 0xc);
    if (iVar12 < 1) {
      pUVar5 = (UISprite *)0x0;
    }
    else {
      uVar11 = 0;
      a = -1;
      do {
        if (*(uint *)((int)pvVar8 + 0xc) <= uVar11) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar9 = *(int *)((int)pvVar8 + uVar11 * 4 + 0x10);
        if (iVar9 == 0) goto LAB_0003960e;
        a = UnityEngine.Mathf::Max((void *)0x0,a,*(int *)(iVar9 + 0x2c),(void *)0x0);
        uVar11 = uVar11 + 1;
      } while ((int)uVar11 < iVar12);
      pUVar5 = (UISprite *)(a + 1);
    }
    return pUVar5;
  }
LAB_0003960e:
  uVar21 = func_0x00e899f0();
  pUVar6 = (UISprite *)((ulonglong)uVar21 >> 0x20);
  iVar12 = (int)uVar21;
  uStack_e0 = 0x39613;
  pUVar5 = *(UISprite **)(iVar12 + 0x2c);
  if (pUVar5 != pUVar6) {
    *(UISprite **)(iVar12 + 0x2c) = pUVar6;
    pvStack_ec = pvVar8;
    iStack_e8 = a;
    pppiStack_e4 = &ppiStack_c8;
    bVar3 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,*(UnityEngine_Object **)(iVar12 + 0x34),(UnityEngine_Object *)0x0
                       ,(void *)0x0);
    pUVar5 = (UISprite *)(uint)bVar3;
    if (pUVar5 == (UISprite *)0x1) {
      __this_02 = *(UIPanel **)(iVar12 + 0x34);
      func_0x00e97d5c(&uStack_f4,4,iVar12);
      pUVar16 = (UnityEngine_Material *)(*(code *)*puStack_f0)(uStack_f4);
      if (__this_02 == (UIPanel *)0x0) {
        func_0x00e899f0();
        if (cRam0141c0c0 == '\0') {
          uVar4 = func_0x00e8e864(0x80000080);
          *(undefined4 *)PTR_DAT_0127c728 = uVar4;
          uVar4 = func_0x00e8e864(0x800000ac);
          *(undefined4 *)PTR_DAT_0127c708 = uVar4;
          cRam0141c0c0 = '\x01';
        }
        if (__this_01 == (UnityEngine_GameObject *)0x0) {
          uVar21 = func_0x00e899f0();
          pUVar5 = (UISprite *)uVar21;
          (pUVar5->m_UnityRuntimeReferenceData).instanceID = (int)extraout_r2_01->klass;
          pUVar5->mMat = (UnityEngine_Material *)((ulonglong)uVar21 >> 0x20);
          pUVar5->mTex = extraout_r2_01;
          return pUVar5;
        }
        pUVar5 = (UISprite *)
                 UnityEngine.GameObject::GetComponent<SpriteRenderer>
                           (__this_01,*(void **)PTR_DAT_0127c728);
        bVar3 = UnityEngine.Object::op_Equality
                          ((void *)0x0,(UnityEngine_Object *)pUVar5,(UnityEngine_Object *)0x0,
                           (void *)0x0);
        if (bVar3) {
          pUVar5 = (UISprite *)
                   UnityEngine.GameObject::AddComponent<ThreadingCallbackHelper>
                             (__this_01,*(void **)PTR_DAT_0127c708);
        }
        return pUVar5;
      }
      UIPanel::MarkMaterialAsChanged(__this_02,pUVar16,true,(void *)0x0);
      pUVar5 = extraout_r0_00;
    }
  }
  return pUVar5;
}
