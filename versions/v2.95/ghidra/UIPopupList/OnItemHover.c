// UIPopupList - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIPopupList__OnItemHover (UIPopupList_o* __this, UnityEngine_GameObject_o* go, bool isOver, const MethodInfo* method);
// RVA 0x33d18

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIPopupList::OnItemHover
               (UIPopupList *__this,UnityEngine_GameObject *go,bool isOver,void *method)

{
  UnityEngine_Vector3 a;
  UnityEngine_Vector3 value;
  UnityEngine_Color __this_00;
  UnityEngine_Color value_00;
  UnityEngine_Color __this_01;
  UnityEngine_Rect __this_02;
  UnityEngine_Rect __this_03;
  UnityEngine_Rect __this_04;
  UnityEngine_Rect __this_05;
  UnityEngine_Vector3 UVar1;
  undefined *puVar2;
  bool bVar3;
  UnityEngine_GUILayer *x;
  UIAtlas_Sprite *pUVar4;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  undefined4 extraout_r0_02;
  UnityEngine_Transform *pUVar5;
  UnityEngine_GameObject *pUVar6;
  TweenPosition *pTVar7;
  UnityEngine_Component *pUVar8;
  undefined4 uVar9;
  UILabel *pUVar10;
  UIPopupList *pUVar11;
  UnityEngine_SpriteRenderer *pUVar12;
  System_String *pSVar13;
  void *pvVar14;
  TweenColor *pTVar15;
  UnityEngine_Collider *__this_06;
  void *extraout_r0_03;
  undefined4 extraout_r0_04;
  int iVar16;
  void *method_00;
  void *method_01;
  System_String *value_01;
  int iVar17;
  void *method_02;
  UnityEngine_Object *x_00;
  void *method_03;
  UIWidget *__this_07;
  uint extraout_r2;
  void *extraout_r2_00;
  void *pvVar18;
  int extraout_r2_01;
  void *extraout_r2_02;
  void *extraout_r2_03;
  void *method_04;
  void *method_05;
  UnityEngine_GameObject *pUVar19;
  float extraout_r2_04;
  undefined4 extraout_r2_05;
  void *extraout_r3;
  void *extraout_r3_00;
  void *extraout_r3_01;
  code *pcVar20;
  void *method_06;
  undefined4 extraout_r3_02;
  char *pcVar21;
  UnityEngine_Object *pUVar22;
  int iVar23;
  undefined4 uVar24;
  uint uVar25;
  undefined1 *puVar26;
  int unaff_r10;
  UIPopupList *__this_08;
  undefined *unaff_r11;
  undefined4 uVar27;
  undefined1 *puVar28;
  undefined4 extraout_s0;
  float fVar29;
  undefined4 extraout_s0_00;
  float duration;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  undefined4 extraout_s0_03;
  undefined4 extraout_s0_04;
  float duration_00;
  float extraout_s0_05;
  float extraout_s0_06;
  undefined4 extraout_s0_07;
  float duration_01;
  undefined4 extraout_s0_08;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined4 extraout_s1_04;
  undefined4 extraout_s1_05;
  undefined4 extraout_s1_06;
  undefined8 uVar30;
  undefined4 extraout_s1_07;
  undefined4 extraout_s1_08;
  undefined4 extraout_s1_09;
  undefined4 extraout_s1_10;
  undefined4 extraout_s1_11;
  undefined4 extraout_s1_12;
  undefined4 extraout_s1_13;
  undefined4 extraout_s2;
  undefined4 extraout_s2_00;
  undefined4 extraout_s2_01;
  undefined4 extraout_s2_02;
  float extraout_s2_03;
  undefined4 extraout_s2_04;
  float extraout_s2_05;
  undefined4 extraout_s2_06;
  undefined4 extraout_s2_07;
  undefined4 extraout_s2_08;
  undefined4 extraout_s2_09;
  undefined4 extraout_s2_10;
  float extraout_s3;
  float extraout_s3_00;
  float extraout_s3_01;
  float extraout_s3_02;
  float x_01;
  undefined4 extraout_s3_03;
  float extraout_s3_04;
  undefined4 extraout_s3_05;
  float extraout_s3_06;
  float extraout_s3_07;
  undefined4 extraout_s3_08;
  float extraout_s3_09;
  float y;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  float r;
  undefined4 extraout_s4_01;
  float z;
  float extraout_s5;
  float g;
  float b;
  float a_00;
  void *pvVar31;
  undefined8 unaff_d8;
  undefined8 uVar32;
  UnityEngine_Vector3 pos;
  UnityEngine_Vector3 b_00;
  UnityEngine_Color color;
  UnityEngine_Color color_00;
  void *apvStack_64 [3];
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined1 auStack_4c [12];
  
  puVar26 = auStack_4c + 0x44;
  puVar28 = auStack_4c + 0x34;
  pcVar21 = &cRam0141bf18;
  if (cRam0141bf18 == '\0') {
    uVar9 = func_0x00e8e864(0x8000007f);
    *(undefined4 *)PTR_DAT_0127c72c = uVar9;
    cRam0141bf18 = '\x01';
  }
  if (!isOver) {
    return;
  }
  if (go != (UnityEngine_GameObject *)0x0) {
    pUVar10 = (UILabel *)
              UnityEngine.GameObject::GetComponent<SpriteRenderer>(go,*(void **)PTR_DAT_0127c72c);
    if (cRam0141bf14 == '\0') {
      uVar9 = func_0x00e8e864(0x8000005e);
      *(undefined4 *)PTR_DAT_0127c674 = uVar9;
      cRam0141bf14 = '\x01';
    }
    bVar3 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)__this->mHighlight,
                       (UnityEngine_Object *)0x0,(void *)0x0);
    if (!bVar3) {
      return;
    }
    if (pUVar10 != (UILabel *)0x0) {
      x = UnityEngine.Component::GetComponent<GUILayer>
                    ((UnityEngine_Component *)pUVar10,*(void **)PTR_DAT_0127c674);
      bVar3 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,(void *)0x0);
      if (bVar3) {
        if (x == (UnityEngine_GUILayer *)0x0) goto LAB_00037cec;
        bVar3 = UnityEngine.Behaviour::get_enabled((UnityEngine_Behaviour *)x,(void *)0x0);
        if (bVar3) {
          return;
        }
      }
      __this->mHighlightedLabel = pUVar10;
      if (__this->mHighlight != (UISprite *)0x0) {
        pUVar4 = UISprite::GetAtlasSprite(__this->mHighlight,(void *)0x0);
        if (pUVar4 == (UIAtlas_Sprite *)0x0) {
          return;
        }
        __this_02.m_YMin = (float)extraout_s1;
        __this_02.m_XMin = (float)extraout_s0;
        __this_02.m_Width = (float)extraout_s2;
        __this_02.m_Height = extraout_s3;
        fVar29 = UnityEngine.Rect::get_xMin(__this_02,&pUVar4->inner);
        __this_03.m_YMin = (float)extraout_s1_00;
        __this_03.m_XMin = fVar29;
        __this_03.m_Width = (float)extraout_s2_00;
        __this_03.m_Height = extraout_s3_00;
        fVar29 = UnityEngine.Rect::get_xMin(__this_03,&pUVar4->outer);
        __this_04.m_YMin = (float)extraout_s1_01;
        __this_04.m_XMin = fVar29;
        __this_04.m_Width = (float)extraout_s2_01;
        __this_04.m_Height = extraout_s3_01;
        fVar29 = UnityEngine.Rect::get_yMin(__this_04,&pUVar4->inner);
        __this_05.m_YMin = (float)extraout_s1_02;
        __this_05.m_XMin = fVar29;
        __this_05.m_Width = (float)extraout_s2_02;
        __this_05.m_Height = extraout_s3_02;
        UnityEngine.Rect::get_yMin(__this_05,&pUVar4->outer);
        pUVar5 = UIWidget::get_cachedTransform((UIWidget *)pUVar10,method_00);
        if (pUVar5 != (UnityEngine_Transform *)0x0) {
          UVar1 = UnityEngine.Transform::get_localPosition
                            ((UnityEngine_Transform *)auStack_4c,pUVar5);
          FloatVectorSub(CONCAT44(extraout_r0,extraout_r0),CONCAT44(extraout_r0_00,extraout_r0_00),2
                         ,0x20);
          uStack_54 = 0;
          uStack_58 = 0;
          uStack_50 = 0;
          uVar32 = FloatVectorSub(CONCAT44(extraout_r0_01,extraout_r0_01),
                                  CONCAT44(extraout_r0_02,extraout_r0_02),2,0x20);
          UVar1.z = UVar1.z;
          UVar1.x = (float)(int)uVar32;
          UVar1.y = (float)(int)((ulonglong)uVar32 >> 0x20);
          UnityEngine.Vector3::_ctor(UVar1,x_01,y,z,&uStack_58);
          b_00.y = (float)extraout_s4;
          b_00.x = (float)extraout_s3_03;
          b_00.z = extraout_s5;
          a.y = (float)extraout_s1_03;
          a.x = (float)extraout_s0_00;
          a.z = extraout_s2_03;
          UnityEngine.Vector3::op_Addition(apvStack_64,a,b_00,(void *)0x0);
          if (__this->isAnimated == false) {
            if ((__this->mHighlight != (UISprite *)0x0) &&
               (pUVar5 = UIWidget::get_cachedTransform((UIWidget *)__this->mHighlight,method_01),
               pUVar5 != (UnityEngine_Transform *)0x0)) {
              value.y = (float)extraout_s1_05;
              value.x = (float)extraout_s0_01;
              value.z = extraout_s2_05;
              UnityEngine.Transform::set_localPosition(pUVar5,value,apvStack_64[0]);
              return;
            }
          }
          else if (__this->mHighlight != (UISprite *)0x0) {
            pUVar6 = UnityEngine.Component::get_gameObject
                               ((UnityEngine_Component *)__this->mHighlight,(void *)0x0);
            pos.y = (float)extraout_s2_04;
            pos.x = (float)extraout_s1_04;
            pos.z = extraout_s3_04;
            pTVar7 = TweenPosition::Begin(pUVar6,pUVar6,duration,pos,(void *)0x3dcccccd);
            if (pTVar7 != (TweenPosition *)0x0) {
              pTVar7->method = 2;
              return;
            }
          }
        }
      }
    }
LAB_00037cec:
    pUVar8 = (UnityEngine_Component *)func_0x00e899f0();
    bVar3 = UnityEngine.Object::op_Equality
                      ((void *)0x0,pUVar8[3].klass,(UnityEngine_Object *)0x0,(void *)0x0);
    if (bVar3) {
      pUVar5 = UnityEngine.Component::get_transform(pUVar8,(void *)0x0);
      pUVar8[3].klass = pUVar5;
      return;
    }
    return;
  }
  uVar27 = 0x37d87;
  uVar32 = func_0x00e899f0();
  uVar9 = 1;
  uVar24 = 0;
  uVar25 = extraout_r2;
  pvVar18 = extraout_r3;
  while( true ) {
    pUVar10 = (UILabel *)((ulonglong)uVar32 >> 0x20);
    pUVar11 = (UIPopupList *)uVar32;
    *(undefined4 *)(puVar28 + -4) = uVar27;
    *(undefined1 **)(puVar28 + -8) = puVar26;
    *(undefined4 *)(puVar28 + -0xc) = uVar9;
    *(undefined4 *)(puVar28 + -0x10) = uVar24;
    *(char **)(puVar28 + -0x14) = pcVar21;
    *(undefined **)(puVar28 + -0x18) = unaff_r11;
    *(int *)(puVar28 + -0x1c) = unaff_r10;
    *(UIPopupList **)(puVar28 + -0x20) = __this;
    *(undefined8 *)(puVar28 + -0x28) = unaff_d8;
    pcVar21 = &cRam0141bf1c;
    if (cRam0141bf1c == '\0') {
      unaff_r10 = 1;
      uVar9 = func_0x00e8e7f8(1);
      *(undefined4 *)PTR_DAT_0127c380 = uVar9;
      uVar9 = func_0x00e8e7f8(0x37);
      *(undefined4 *)PTR_DAT_0127c7d4 = uVar9;
      uVar9 = func_0x00e8e864(0x80000080);
      *(undefined4 *)PTR_DAT_0127c728 = uVar9;
      uVar9 = func_0x00e8e864(0x80000081);
      cRam0141bf1c = '\x01';
      *(undefined4 *)PTR_DAT_0127c6b0 = uVar9;
      pvVar18 = extraout_r3_00;
    }
    Highlight(pUVar11,pUVar10,SUB41(uVar25,0),pvVar18);
    if (((pUVar10 != (UILabel *)0x0) &&
        (pUVar6 = UnityEngine.Component::get_gameObject
                            ((UnityEngine_Component *)pUVar10,(void *)0x0),
        pUVar6 != (UnityEngine_GameObject *)0x0)) &&
       (pUVar12 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                            (pUVar6,*(void **)PTR_DAT_0127c728),
       pUVar12 != (UnityEngine_SpriteRenderer *)0x0)) {
      pSVar13 = pUVar12[1].klass;
      value_01 = (System_String *)0x0;
      pvVar18 = extraout_r2_00;
      if ((pSVar13 != (System_String *)0x0) &&
         (pvVar18 = *(void **)PTR_DAT_0127c380, pSVar13->klass == pvVar18)) {
        value_01 = pSVar13;
      }
      set_selection(pUVar11,value_01,pvVar18);
      pvVar18 = UnityEngine.Component::GetComponents<UIButtonSound>
                          ((UnityEngine_Component *)pUVar11,*(void **)PTR_DAT_0127c6b0);
      puVar2 = PTR_DAT_0127c7d4;
      uVar30 = CONCAT44(extraout_s1_06,extraout_s0_02);
      uVar32 = CONCAT44(pUVar10,pvVar18);
      if (pvVar18 != (void *)0x0) {
        unaff_r10 = *(int *)((int)pvVar18 + 0xc);
        if (unaff_r10 < 1) {
          return;
        }
        pcVar21 = (char *)((int)pvVar18 + 0x10);
        uVar25 = 0;
        while( true ) {
          uVar32 = CONCAT44(pUVar10,pvVar18);
          if (*(uint *)((int)pvVar18 + 0xc) <= uVar25) {
            func_0x00e89b48();
            uVar30 = func_0x00e89944();
          }
          iVar17 = *(int *)((int)pcVar21 + uVar25 * 4);
          unaff_r11 = puVar2;
          if (iVar17 == 0) break;
          if (*(int *)(iVar17 + 0x14) == 0) {
            pvVar14 = *(void **)puVar2;
            pUVar10 = *(UILabel **)(iVar17 + 0x10);
            pvVar31 = *(void **)(iVar17 + 0x18);
            unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),pvVar31);
            if (((*(byte *)((int)pvVar14 + 0xad) & 1) != 0) && (*(int *)((int)pvVar14 + 0x60) == 0))
            {
              pvVar14 = (void *)func_0x00e97f1c();
              uVar30 = CONCAT44(extraout_s1_07,extraout_s0_03);
            }
            NGUITools::PlaySound
                      (pvVar14,(UnityEngine_AudioClip *)pUVar10,(float)uVar30,
                       (float)((ulonglong)uVar30 >> 0x20),pvVar31);
            uVar30 = CONCAT44(extraout_s1_08,extraout_s0_04);
          }
          uVar25 = uVar25 + 1;
          if (unaff_r10 <= (int)uVar25) {
            return;
          }
        }
      }
    }
    uVar30 = func_0x00e899f0();
    pUVar6 = (UnityEngine_GameObject *)((ulonglong)uVar30 >> 0x20);
    pvVar18 = (void *)uVar30;
    *(undefined4 *)(puVar28 + -0x30) = 0x37ef1;
    *(undefined1 **)(puVar28 + -0x34) = puVar28 + -8;
    *(uint *)(puVar28 + -0x38) = uVar25;
    *(undefined8 *)(puVar28 + -0x40) = uVar32;
    *(char **)(puVar28 + -0x44) = pcVar21;
    if (cRam0141bf20 == '\0') {
      uVar9 = func_0x00e8e864(0x8000007f);
      *(undefined4 *)PTR_DAT_0127c72c = uVar9;
      cRam0141bf20 = '\x01';
    }
    if (extraout_r2_01 != 1) {
      return;
    }
    if (pUVar6 == (UnityEngine_GameObject *)0x0) break;
    pUVar12 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                        (pUVar6,*(void **)PTR_DAT_0127c72c);
    uVar32 = CONCAT44(pUVar12,pvVar18);
    uVar25 = 1;
    __this = *(UIPopupList **)(puVar28 + -0x44);
    pcVar21 = *(char **)(puVar28 + -0x40);
    uVar24 = *(undefined4 *)(puVar28 + -0x3c);
    uVar9 = *(undefined4 *)(puVar28 + -0x38);
    puVar26 = *(undefined1 **)(puVar28 + -0x34);
    uVar27 = *(undefined4 *)(puVar28 + -0x30);
    puVar28 = puVar28 + -0x2c;
    pvVar18 = extraout_r3_01;
  }
  uVar32 = func_0x00e899f0();
  puVar26 = (undefined1 *)((ulonglong)uVar32 >> 0x20);
  pUVar11 = (UIPopupList *)uVar32;
  *(undefined4 *)(puVar28 + -0x48) = 0x37f5f;
  *(undefined1 **)(puVar28 + -0x4c) = puVar28 + -0x34;
  *(undefined4 *)(puVar28 + -0x50) = 1;
  *(undefined4 *)(puVar28 + -0x54) = 0;
  *(char **)(puVar28 + -0x58) = &cRam0141bf20;
  if (cRam0141bf24 == '\0') {
    uVar9 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar9;
    cRam0141bf24 = '\x01';
  }
  bVar3 = UnityEngine.Behaviour::get_enabled((UnityEngine_Behaviour *)pUVar11,(void *)0x0);
  if (!bVar3) {
    return;
  }
  pUVar6 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar11,(void *)0x0);
  pvVar31 = *(void **)PTR_DAT_0127c7d4;
  pvVar14 = extraout_r2_02;
  if (((*(byte *)((int)pvVar31 + 0xad) & 1) != 0) && (*(int *)((int)pvVar31 + 0x60) == 0)) {
    pvVar31 = (void *)func_0x00e97f1c();
    pvVar14 = extraout_r2_03;
  }
  bVar3 = NGUITools::GetActive(pvVar31,pUVar6,pvVar14);
  if (!bVar3) {
    return;
  }
  bVar3 = get_handleEvents(pUVar11,method_02);
  if (!bVar3) {
    return;
  }
  if (pUVar11->mLabelList != (void *)0x0) {
    pUVar10 = pUVar11->mHighlightedLabel;
    func_0x00e97d5c(puVar28 + -0x60,0x1c);
    pUVar6 = (UnityEngine_GameObject *)
             (*(code *)**(undefined4 **)(puVar28 + -0x5c))(*(undefined4 *)(puVar28 + -0x60),pUVar10)
    ;
    if (puVar26 == (undefined1 *)0x1b) {
      OnSelect(pUVar11,false,method_04);
      return;
    }
    if (puVar26 == (undefined1 *)0x112) {
      if (pUVar11->mLabelList != (void *)0x0) {
        func_0x00e97d5c(puVar28 + -0x60,0x14);
        iVar17 = (*(code *)**(undefined4 **)(puVar28 + -0x5c))(*(undefined4 *)(puVar28 + -0x60));
        puVar26 = (undefined1 *)((int)&pUVar6->klass + 1);
        if (iVar17 <= (int)puVar26) {
          return;
        }
        if (pUVar11->mLabelList != (void *)0x0) {
          func_0x00e97d5c(puVar28 + -0x60,0x1f);
          uVar9 = *(undefined4 *)(puVar28 + -0x60);
          pcVar20 = (code *)**(undefined4 **)(puVar28 + -0x5c);
          goto LAB_00038066;
        }
      }
    }
    else {
      if (puVar26 != (undefined1 *)0x111) {
        return;
      }
      if ((int)pUVar6 < 1) {
        return;
      }
      if (pUVar11->mLabelList != (void *)0x0) {
        func_0x00e97d5c(puVar28 + -0x60,0x1f);
        uVar9 = *(undefined4 *)(puVar28 + -0x60);
        puVar26 = (undefined1 *)((int)&pUVar6[-1].m_UnityRuntimeReferenceData.cachedPtr + 3);
        pcVar20 = (code *)**(undefined4 **)(puVar28 + -0x5c);
LAB_00038066:
        pUVar10 = (UILabel *)(*pcVar20)(uVar9,puVar26);
        Select(pUVar11,pUVar10,false,method_06);
        return;
      }
    }
  }
  uVar32 = func_0x00e899f0();
  __this_08 = (UIPopupList *)uVar32;
  *(undefined4 *)(puVar28 + -100) = 0x3807b;
  *(undefined1 **)(puVar28 + -0x68) = puVar28 + -0x4c;
  *(UnityEngine_GameObject **)(puVar28 + -0x6c) = pUVar6;
  *(undefined1 **)(puVar28 + -0x70) = puVar26;
  *(UIPopupList **)(puVar28 + -0x74) = pUVar11;
  *(undefined **)(puVar28 + -0x78) = unaff_r11;
  *(int *)(puVar28 + -0x7c) = unaff_r10;
  *(void **)(puVar28 + -0x80) = pvVar18;
  pcVar21 = &cRam0141bf28;
  if (cRam0141bf28 == '\0') {
    uVar9 = func_0x00e8e864(0x80000082);
    *(undefined4 *)PTR_DAT_0127c744 = uVar9;
    uVar9 = func_0x00e8e864(0x80000083);
    *(undefined4 *)PTR_DAT_0127c734 = uVar9;
    cRam0141bf28 = '\x01';
  }
  if ((int)((ulonglong)uVar32 >> 0x20) != 0) {
    return;
  }
  bVar3 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)__this_08->mChild,(UnityEngine_Object *)0x0,
                     (void *)0x0);
  if (!bVar3) {
    return;
  }
  pvVar14 = (void *)0x0;
  if (__this_08->mLabelList != (void *)0x0) {
    func_0x00e97d5c(puVar28 + -0x88,0x17);
    (*(code *)**(undefined4 **)(puVar28 + -0x84))(*(undefined4 *)(puVar28 + -0x88));
    set_handleEvents(__this_08,false,method_05);
    pUVar19 = __this_08->mChild;
    if (__this_08->isAnimated == false) {
      UnityEngine.Object::Destroy((void *)0x0,(UnityEngine_Object *)pUVar19,(void *)0x0);
LAB_0003820e:
      __this_08->mChild = (UnityEngine_GameObject *)0x0;
      __this_08->mBackground = (UISprite *)0x0;
      __this_08->mHighlight = (UISprite *)0x0;
      return;
    }
    *(UIPopupList **)(puVar28 + -0x90) = __this_08;
    if ((pUVar19 != (UnityEngine_GameObject *)0x0) &&
       (pvVar14 = UnityEngine.GameObject::GetComponentsInChildren<UIPanel>
                            (pUVar19,*(void **)PTR_DAT_0127c744), pvVar14 != (void *)0x0)) {
      pUVar6 = *(UnityEngine_GameObject **)((int)pvVar14 + 0xc);
      if (0 < (int)pUVar6) {
        *(int *)(puVar28 + -0x8c) = (int)pvVar14 + 0x10;
        __this_08 = (UIPopupList *)0x0;
        do {
          if (*(UIPopupList **)((int)pvVar14 + 0xc) <= __this_08) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          pUVar8 = *(UnityEngine_Component **)(*(int *)(puVar28 + -0x8c) + (int)__this_08 * 4);
          if (pUVar8 == (UnityEngine_Component *)0x0) goto LAB_00038224;
          pcVar21 = (char *)pUVar8[1].m_UnityRuntimeReferenceData.instanceID;
          pvVar18 = pUVar8[1].m_UnityRuntimeReferenceData.cachedPtr;
          unaff_r11 = pUVar8[2].klass;
          pUVar19 = UnityEngine.Component::get_gameObject(pUVar8,(void *)0x0);
          *(void **)(puVar28 + -0xa0) = pvVar18;
          *(undefined **)(puVar28 + -0x9c) = unaff_r11;
          *(undefined4 *)(puVar28 + -0x98) = 0;
          color.g = (float)extraout_s2_06;
          color.r = (float)extraout_s1_09;
          color.a = (float)extraout_s4_00;
          color.b = (float)extraout_s3_05;
          pTVar15 = TweenColor::Begin(pUVar19,pUVar19,duration_00,color,(void *)0x3e19999a);
          if (pTVar15 == (TweenColor *)0x0) goto LAB_00038224;
          __this_08 = (UIPopupList *)((int)&__this_08->klass + 1);
          pTVar15->method = 2;
        } while ((int)__this_08 < (int)pUVar6);
      }
      __this_08 = *(UIPopupList **)(puVar28 + -0x90);
      if ((__this_08->mChild != (UnityEngine_GameObject *)0x0) &&
         (pvVar18 = UnityEngine.GameObject::GetComponentsInChildren<UIPanel>
                              (__this_08->mChild,*(void **)PTR_DAT_0127c734), pvVar18 != (void *)0x0
         )) {
        pcVar21 = *(char **)((int)pvVar18 + 0xc);
        pvVar31 = pvVar18;
        fVar29 = extraout_s0_05;
        if (0 < (int)pcVar21) {
          pUVar6 = (UnityEngine_GameObject *)((int)pvVar18 + 0x10);
          pvVar14 = (void *)0x0;
          do {
            if (*(void **)((int)pvVar18 + 0xc) <= pvVar14) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            __this_06 = *(UnityEngine_Collider **)((int)pUVar6 + (int)pvVar14 * 4);
            if (__this_06 == (UnityEngine_Collider *)0x0) goto LAB_00038224;
            UnityEngine.Collider::set_enabled(__this_06,false,(void *)0x0);
            pvVar14 = (void *)((int)pvVar14 + 1);
            pvVar31 = extraout_r0_03;
            fVar29 = extraout_s0_06;
          } while ((int)pvVar14 < (int)pcVar21);
        }
        UpdateManager::AddDestroy
                  (pvVar31,(UnityEngine_Object *)__this_08->mChild,fVar29,(void *)0x3e19999a);
        goto LAB_0003820e;
      }
    }
  }
LAB_00038224:
  func_0x00e899f0();
  *(undefined4 *)(puVar28 + -0xa4) = 0x38229;
  *(undefined1 **)(puVar28 + -0xa8) = puVar28 + -0x68;
  *(UnityEngine_GameObject **)(puVar28 + -0xac) = pUVar6;
  *(void **)(puVar28 + -0xb0) = pvVar14;
  *(char **)(puVar28 + -0xb4) = pcVar21;
  *(undefined8 *)(puVar28 + -0xbc) = unaff_d8;
  pcVar21 = &cRam0141c120;
  if (cRam0141c120 == '\0') {
    uVar9 = func_0x00e8e7f8(0x8b);
    *(undefined4 *)PTR_DAT_0127c6b4 = uVar9;
    uVar9 = func_0x00e8e7f8(0x8e);
    *(undefined4 *)PTR_DAT_0127c88c = uVar9;
    uVar9 = func_0x00e8e864(0x800000bf);
    *(undefined4 *)PTR_DAT_0127c5d8 = uVar9;
    cRam0141c120 = '\x01';
  }
  bVar3 = UnityEngine.Object::op_Equality((void *)0x0,x_00,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar3) {
    return;
  }
  bVar3 = UnityEngine.Application::get_isPlaying((void *)0x0,(void *)0x0);
  if (!bVar3) {
    *(undefined4 *)(puVar28 + -0xa4) = *(undefined4 *)(puVar28 + -0xa4);
    *(undefined4 *)(puVar28 + -0xa8) = *(undefined4 *)(puVar28 + -0xa8);
    *(undefined4 *)(puVar28 + -0xac) = *(undefined4 *)(puVar28 + -0xb0);
    *(undefined4 *)(puVar28 + -0xb0) = *(undefined4 *)(puVar28 + -0xb4);
    if (pcRam01424a68 == (code *)0x0) {
      pcRam01424a68 =
           (code *)func_0x00e8c184(
                                  "UnityEngine.Object::DestroyImmediate(UnityEngine.Object,System.Boolean)"
                                  );
    }
                    /* WARNING: Could not recover jumptable at 0x0051c1aa. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam01424a68)(x_00,0);
    return;
  }
  if (extraout_r2_04 <= 0.0) {
    *(undefined4 *)(puVar28 + -0xa4) = *(undefined4 *)(puVar28 + -0xa4);
    *(undefined4 *)(puVar28 + -0xa8) = *(undefined4 *)(puVar28 + -0xa8);
    *(undefined4 *)(puVar28 + -0xac) = *(undefined4 *)(puVar28 + -0xb0);
    *(undefined4 *)(puVar28 + -0xb0) = *(undefined4 *)(puVar28 + -0xb4);
    if (pcRam01424a64 == (code *)0x0) {
      pcRam01424a64 =
           (code *)func_0x00e8c184("UnityEngine.Object::Destroy(UnityEngine.Object,System.Single)");
    }
                    /* WARNING: Could not recover jumptable at 0x0051c13e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam01424a64)(x_00,0);
    return;
  }
  UpdateManager::CreateInstance((void *)0x1,method_03);
  pvVar14 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c6b4);
  System.Object::_ctor(pvVar14,(void *)0x0);
  if (pvVar14 == (void *)0x0) {
LAB_0003834c:
    uVar9 = func_0x00e899f0();
    *(undefined4 *)(puVar28 + -0xc0) = 0x38351;
    *(undefined1 **)(puVar28 + -0xc4) = puVar28 + -0xa8;
    *(char **)(puVar28 + -200) = &cRam0141c120;
    *(void **)(puVar28 + -0xcc) = pvVar14;
    *(UnityEngine_Object **)(puVar28 + -0xd0) = x_00;
    *(UIPopupList **)(puVar28 + -0xd4) = __this_08;
    *(void **)(puVar28 + -0xd8) = pvVar18;
    pUVar22 = x_00;
    if (__this_07 != (UIWidget *)0x0) {
      pcVar21 = (char *)(__this_07->mColor).g;
      pUVar22 = (UnityEngine_Object *)(__this_07->mColor).b;
      pvVar18 = (void *)(__this_07->mColor).r;
      __this_08 = (UIPopupList *)(__this_07->mColor).a;
      *(undefined4 *)(puVar28 + -0xf8) = 0;
      *(undefined4 *)(puVar28 + -0xf4) = 0;
      *(undefined4 *)(puVar28 + -0xe8) = 0;
      *(undefined4 *)(puVar28 + -0xe4) =
           *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      *(undefined4 *)(puVar28 + -0xe0) =
           *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      *(undefined4 *)(puVar28 + -0xdc) =
           *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      __this_00.g = (float)extraout_s1_10;
      __this_00.r = (float)uVar9;
      __this_00.b = (float)extraout_s2_07;
      __this_00.a = extraout_s3_06;
      UnityEngine.Color::_ctor(__this_00,r,g,b,a_00,puVar28 + -0xe8);
      *(undefined4 *)(puVar28 + -0xf8) = *(undefined4 *)(puVar28 + -0xdc);
      value_00.g = (float)extraout_s1_11;
      value_00.r = (float)extraout_s0_07;
      value_00.b = (float)extraout_s2_08;
      value_00.a = extraout_s3_07;
      UIWidget::set_color(__this_07,value_00,*(void **)(puVar28 + -0xe8));
      pUVar6 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this_07,(void *)0x0)
      ;
      *(char **)(puVar28 + -0xf8) = pcVar21;
      *(UnityEngine_Object **)(puVar28 + -0xf4) = pUVar22;
      *(UIPopupList **)(puVar28 + -0xf0) = __this_08;
      color_00.g = (float)extraout_s2_09;
      color_00.r = (float)extraout_s1_12;
      color_00.a = (float)extraout_s4_01;
      color_00.b = (float)extraout_s3_08;
      pTVar15 = TweenColor::Begin(pUVar6,pUVar6,duration_01,color_00,(void *)0x3e19999a);
      if (pTVar15 != (TweenColor *)0x0) {
        pTVar15->method = 2;
        return;
      }
    }
    uVar32 = func_0x00e899f0();
    uVar9 = (undefined4)((ulonglong)uVar32 >> 0x20);
    iVar17 = (int)uVar32;
    *(undefined4 *)(puVar28 + -0xfc) = 0x383c9;
    *(undefined1 **)(puVar28 + -0x100) = puVar28 + -0xc4;
    *(char **)(puVar28 + -0x104) = pcVar21;
    *(UIWidget **)(puVar28 + -0x108) = __this_07;
    *(UnityEngine_Object **)(puVar28 + -0x10c) = pUVar22;
    *(undefined **)(puVar28 + -0x110) = unaff_r11;
    *(UIPopupList **)(puVar28 + -0x114) = __this_08;
    *(void **)(puVar28 + -0x118) = pvVar18;
    uVar24 = *(undefined4 *)(puVar28 + -0xf8);
    if (cRam0141c0dc == '\x01') {
      uVar27 = *(undefined4 *)PTR_DAT_0127c648;
    }
    else {
      uVar27 = func_0x00e8e7f8(0x61);
      *(undefined4 *)PTR_DAT_0127c648 = uVar27;
      cRam0141c0dc = '\x01';
    }
    *(undefined4 *)(puVar28 + -0x128) = uVar9;
    *(undefined4 *)(puVar28 + -0x124) = extraout_r2_05;
    *(undefined4 *)(puVar28 + -0x120) = extraout_r3_02;
    *(undefined4 *)(puVar28 + -0x11c) = uVar24;
    pvVar18 = (void *)func_0x00e91990(uVar27,puVar28 + -0x128);
    __this_01.g = (float)extraout_s1_13;
    __this_01.r = (float)extraout_s0_08;
    __this_01.b = (float)extraout_s2_10;
    __this_01.a = extraout_s3_09;
    bVar3 = UnityEngine.Color::Equals(__this_01,(void *)(iVar17 + 0x18),pvVar18);
    if (!bVar3) {
      *(undefined4 *)(iVar17 + 0x18) = uVar9;
      *(undefined4 *)(iVar17 + 0x1c) = extraout_r2_05;
      *(undefined4 *)(iVar17 + 0x20) = extraout_r3_02;
      *(undefined4 *)(iVar17 + 0x24) = uVar24;
      *(undefined1 *)(iVar17 + 0x38) = 1;
    }
    return;
  }
  *(UnityEngine_Object **)((int)pvVar14 + 8) = x_00;
  UnityEngine.Time::get_realtimeSinceStartup((void *)0x0,(void *)0x0);
  puVar2 = PTR_DAT_0127c88c;
  uVar32 = FloatVectorAdd(CONCAT44(extraout_r0_04,extraout_r0_04),
                          CONCAT44(extraout_r2_04,extraout_r2_04),2);
  *(int *)((int)pvVar14 + 0xc) = (int)uVar32;
  iVar16 = **(int **)(*(int *)puVar2 + 0x50);
  iVar17 = 0;
  if (iVar16 != 0) {
    iVar17 = *(int *)(iVar16 + 0x1c);
  }
  if (iVar16 == 0 || iVar17 == 0) goto LAB_0003834c;
  iVar16 = *(int *)PTR_DAT_0127c5d8;
  *(undefined4 *)(puVar28 + -0xa4) = *(undefined4 *)(puVar28 + -0xa4);
  *(undefined4 *)(puVar28 + -0xa8) = *(undefined4 *)(puVar28 + -0xa8);
  *(undefined4 *)(puVar28 + -0xac) = *(undefined4 *)(puVar28 + -0xac);
  *(undefined4 *)(puVar28 + -0xb0) = *(undefined4 *)(puVar28 + -0xb0);
  *(undefined4 *)(puVar28 + -0xb4) = *(undefined4 *)(puVar28 + -0xb4);
  *(UIPopupList **)(puVar28 + -0xb8) = __this_08;
  *(void **)(puVar28 + -0xbc) = pvVar18;
  iVar23 = *(int *)(iVar17 + 8);
  if ((iVar23 == 0) || (uVar25 = *(uint *)(iVar17 + 0xc), uVar25 == *(uint *)(iVar23 + 0xc))) {
    iVar23 = *(int *)(iVar16 + 0xc);
    func_0x00e87108((int)uVar32,(int)((ulonglong)uVar32 >> 0x20),iVar23);
    iVar16 = *(int *)(iVar16 + 0xc);
    pcVar20 = (code *)**(undefined4 **)(*(int *)(iVar23 + 0x54) + 0xc);
    func_0x00e87108(iVar16);
    (*pcVar20)(iVar17,*(undefined4 *)(*(int *)(iVar16 + 0x54) + 0xc));
    iVar23 = *(int *)(iVar17 + 8);
    uVar25 = *(uint *)(iVar17 + 0xc);
    *(uint *)(iVar17 + 0xc) = uVar25 + 1;
    if (iVar23 != 0) goto LAB_002948ca;
    func_0x00e899f0();
  }
  *(uint *)(iVar17 + 0xc) = uVar25 + 1;
LAB_002948ca:
  if (*(uint *)(iVar23 + 0xc) <= uVar25) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  *(void **)(iVar23 + uVar25 * 4 + 0x10) = pvVar14;
  return;
}
