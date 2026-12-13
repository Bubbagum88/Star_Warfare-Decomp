// AlphaAnimationScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void AlphaAnimationScript__Update (AlphaAnimationScript_o* __this, const MethodInfo* method);
// RVA 0x18bbd0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AlphaAnimationScript::Update(AlphaAnimationScript *__this,void *method)

{
  undefined4 uVar1;
  undefined4 extraout_r0;
  UnityEngine_Renderer *pUVar2;
  UnityEngine_Material *pUVar3;
  UnityEngine_Component *extraout_r0_00;
  UnityEngine_Component *extraout_r0_01;
  AlphaAnimationScript *pAVar4;
  void *pvVar5;
  undefined4 extraout_r0_02;
  AlphaAnimationScript *pAVar6;
  undefined4 extraout_r0_03;
  UnityEngine_Component *pUVar7;
  UnityEngine_Component *pUVar8;
  void *extraout_r1;
  System_String *propertyName;
  void *method_00;
  void *pvVar9;
  AlphaAnimationScript *pAVar10;
  uint uVar11;
  UnityEngine_Component *unaff_r8;
  float *unaff_r10;
  void *unaff_r11;
  int *piVar12;
  bool bVar13;
  bool bVar14;
  char cVar15;
  float extraout_s0;
  undefined8 uVar24;
  UnityEngine_Color color;
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 extraout_var [12];
  undefined1 auVar18 [16];
  undefined1 extraout_var_00 [12];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 extraout_var_01 [12];
  undefined1 auVar22 [16];
  undefined1 extraout_var_02 [12];
  undefined1 extraout_var_03 [12];
  undefined1 auVar23 [16];
  undefined1 extraout_var_04 [12];
  UnityEngine_Color color_00;
  undefined1 extraout_var_05 [12];
  float fVar25;
  float fVar26;
  undefined8 unaff_d8;
  undefined8 uVar27;
  undefined8 uVar28;
  float fVar29;
  undefined8 uVar30;
  undefined1 auStack_ac [16];
  float *pfStack_9c;
  void *pvStack_98;
  undefined1 *puStack_94;
  AlphaAnimationScript *pAStack_90;
  AlphaAnimationScript *pAStack_8c;
  int *piStack_88;
  undefined4 uStack_84;
  int aiStack_80 [2];
  undefined4 uStack_78;
  void *pvStack_6c;
  void *pvStack_68;
  int iStack_64;
  UnityEngine_Material UStack_60;
  void *pvStack_50;
  void *pvStack_4c;
  int iStack_48;
  UnityEngine_Component *pUStack_44;
  
  piVar12 = aiStack_80;
  if (cRam0141db10 == '\0') {
    uVar1 = func_0x00e8e7f8(0xb7);
    *(undefined4 *)PTR_DAT_0127cc94 = uVar1;
    cRam0141db10 = '\x01';
  }
  if (__this->hasColorProperty == false) {
    return;
  }
  fVar25 = __this->deltaTime;
  UnityEngine.Time::get_deltaTime((void *)0x0,(void *)0x0);
  uVar24 = FloatVectorAdd(CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),fVar25),
                          CONCAT44(extraout_r0,extraout_r0),2);
  __this->deltaTime = (float)uVar24;
  if ((float)uVar24 < 0.02) {
    return;
  }
  if ((__this->animating == false) && (__this->oneShot != false)) goto LAB_0018fee6;
  color = UnityEngine.Color::get_white(&pvStack_50,(void *)0x0);
  pAVar6 = __this;
  pAVar4 = __this;
  pAVar10 = __this;
  if ((__this->enableAlphaAnimation == false) && (__this->enableBrightAnimation == false)) {
    pvStack_6c = pvStack_50;
    pvStack_68 = pvStack_4c;
    iStack_64 = iStack_48;
    unaff_r8 = pUStack_44;
  }
  else {
    pUVar2 = UnityEngine.Component::get_renderer((UnityEngine_Component *)__this,(void *)0x0);
    if ((pUVar2 == (UnityEngine_Renderer *)0x0) ||
       (pUVar3 = UnityEngine.Renderer::get_material(pUVar2,(void *)0x0),
       pUVar3 == (UnityEngine_Material *)0x0)) goto LAB_0018ffa4;
    color = UnityEngine.Material::GetColor
                      (&UStack_60,(System_String *)pUVar3,__this->colorPropertyName);
    pvStack_6c = UStack_60.klass;
    pvStack_68 = UStack_60.monitor;
    iStack_64 = UStack_60.m_UnityRuntimeReferenceData.instanceID;
    unaff_r8 = UStack_60.m_UnityRuntimeReferenceData.cachedPtr;
    if (__this->enableAlphaAnimation != false) {
      auVar16._4_12_ = color._4_12_;
      auVar16._0_4_ = __this->animationSpeed;
      auVar17._12_4_ = color.a;
      auVar17._0_8_ = auVar16._0_8_;
      auVar17._8_4_ = __this->deltaTime;
      uVar24 = FloatVectorMult(auVar17._0_8_,auVar17._8_8_,2,0x20);
      if (__this->increasing == false) {
        uVar24 = FloatVectorSub(CONCAT44(UStack_60.m_UnityRuntimeReferenceData.cachedPtr,
                                         UStack_60.m_UnityRuntimeReferenceData.cachedPtr),uVar24,2,
                                0x20);
        aiStack_80[0] = 0;
        UnityEngine.Mathf::Clamp
                  ((void *)0x0,(float)uVar24,(float)((ulonglong)uVar24 >> 0x20),auVar17._8_4_,
                   (void *)(float)uVar24);
        auVar19._0_4_ = __this->minAlpha;
        auVar19._4_12_ = extraout_var_00;
        color._0_8_ = auVar19._0_8_;
        color.a = (float)extraout_r0_01;
        color.b = (float)extraout_r0_01;
        unaff_r8 = extraout_r0_01;
        if ((float)extraout_r0_01 == auVar19._0_4_) {
          __this->increasing = true;
        }
      }
      else {
        uVar24 = FloatVectorAdd(CONCAT44(UStack_60.m_UnityRuntimeReferenceData.cachedPtr,
                                         UStack_60.m_UnityRuntimeReferenceData.cachedPtr),uVar24,2);
        pAVar10 = (AlphaAnimationScript *)0x0;
        aiStack_80[0] = 0;
        UnityEngine.Mathf::Clamp
                  ((void *)0x0,(float)uVar24,(float)((ulonglong)uVar24 >> 0x20),auVar17._8_4_,
                   (void *)(float)uVar24);
        auVar18._0_4_ = __this->maxAlpha;
        auVar18._4_12_ = extraout_var;
        color._0_8_ = auVar18._0_8_;
        color.a = (float)extraout_r0_00;
        color.b = (float)extraout_r0_00;
        unaff_r8 = extraout_r0_00;
        if ((float)extraout_r0_00 == auVar18._0_4_) {
          __this->increasing = false;
        }
      }
    }
  }
  if (__this->enableBrightAnimation != false) {
    auVar20._4_12_ = color._4_12_;
    auVar20._0_4_ = __this->animationSpeed;
    auVar21._12_4_ = color.a;
    auVar21._0_8_ = auVar20._0_8_;
    auVar21._8_4_ = __this->deltaTime;
    uVar24 = FloatVectorMult(auVar21._0_8_,auVar21._8_8_,2,0x20);
    color._4_12_ = auVar21._4_12_;
    if (__this->increasing == false) {
      uVar27 = FloatVectorSub(CONCAT44(pvStack_6c,pvStack_6c),uVar24,2,0x20);
      fVar25 = __this->minBright;
      fVar26 = (float)uVar27;
      bVar13 = fVar26 == fVar25;
      bVar14 = fVar25 <= fVar26;
      uVar28 = FloatVectorSub(CONCAT44(iStack_64,iStack_64),uVar24,2,0x20);
      uVar24 = FloatVectorSub(CONCAT44(pvStack_68,pvStack_68),uVar24,2,0x20);
      fVar29 = (float)uVar24;
      if (bVar14 && !bVar13) {
        bVar13 = fVar29 == fVar25;
        bVar14 = fVar25 <= fVar29;
      }
      if ((!bVar14 || bVar13) || ((float)uVar28 <= fVar25)) {
        uVar1 = *(undefined4 *)PTR_DAT_0127cc94;
        func_0x00e87108(uVar1);
        pAVar4 = (AlphaAnimationScript *)func_0x00e860a0(uVar1,3);
        if (pAVar4 == (AlphaAnimationScript *)0x0) goto LAB_0018ffa4;
        pvVar5 = (pAVar4->m_UnityRuntimeReferenceData).cachedPtr;
        if (pvVar5 == (void *)0x0) {
          func_0x00e89b48();
          func_0x00e89944();
          pvVar5 = (pAVar4->m_UnityRuntimeReferenceData).cachedPtr;
        }
        pAVar4->maxAlpha = fVar26;
        if (pvVar5 < (void *)0x2) {
          func_0x00e89b48();
          func_0x00e89944();
          pvVar5 = (pAVar4->m_UnityRuntimeReferenceData).cachedPtr;
        }
        pAVar4->minAlpha = fVar29;
        if (pvVar5 < (void *)0x3) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        pAVar4->animationSpeed = (float)uVar28;
        pAVar10 = (AlphaAnimationScript *)0x0;
        UnityEngine.Mathf::Min((void *)0x0,pAVar4,(void *)0x0);
        auVar23._0_4_ = __this->minBright;
        auVar23._4_12_ = extraout_var_03;
        uVar30 = FloatVectorSub(auVar23._0_8_,CONCAT44(extraout_r0_03,extraout_r0_03),2,0x20);
        color._0_8_ = FloatVectorAdd(uVar28,uVar30,2);
        color._8_8_ = FloatVectorAdd(uVar24,uVar30,2);
        uVar24 = FloatVectorAdd(uVar27,uVar30,2);
        iStack_64 = (int)color._0_8_;
        pvStack_68 = (void *)color._8_8_;
        pvStack_6c = (void *)uVar24;
        __this->increasing = true;
        __this->animating = false;
      }
      else {
LAB_0018fe7a:
        color.r = fVar25;
        pvStack_6c = (void *)uVar27;
        iStack_64 = (int)uVar28;
        pvStack_68 = (void *)uVar24;
      }
    }
    else {
      uVar27 = FloatVectorAdd(CONCAT44(pvStack_6c,pvStack_6c),uVar24,2);
      fVar25 = __this->maxBright;
      uVar28 = FloatVectorAdd(CONCAT44(iStack_64,iStack_64),uVar24,2);
      uVar24 = FloatVectorAdd(CONCAT44(pvStack_68,pvStack_68),uVar24,2);
      fVar29 = (float)uVar24;
      fVar26 = (float)uVar28;
      if ((float)uVar27 < fVar25) {
        bVar13 = NAN(fVar29) || NAN(fVar25);
        if (fVar29 < fVar25) {
          bVar13 = NAN(fVar26) || NAN(fVar25);
        }
        if ((fVar29 < fVar25 && fVar26 < fVar25) != bVar13) goto LAB_0018fe7a;
      }
      uVar1 = *(undefined4 *)PTR_DAT_0127cc94;
      func_0x00e87108(uVar1);
      pAVar4 = (AlphaAnimationScript *)func_0x00e860a0(uVar1,3);
      if (pAVar4 == (AlphaAnimationScript *)0x0) goto LAB_0018ffa4;
      pvVar5 = (pAVar4->m_UnityRuntimeReferenceData).cachedPtr;
      if (pvVar5 == (void *)0x0) {
        func_0x00e89b48();
        func_0x00e89944();
        pvVar5 = (pAVar4->m_UnityRuntimeReferenceData).cachedPtr;
      }
      pAVar4->maxAlpha = (float)uVar27;
      if (pvVar5 < (void *)0x2) {
        func_0x00e89b48();
        func_0x00e89944();
        pvVar5 = (pAVar4->m_UnityRuntimeReferenceData).cachedPtr;
      }
      pAVar4->minAlpha = fVar29;
      if (pvVar5 < (void *)0x3) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pAVar4->animationSpeed = fVar26;
      pAVar10 = (AlphaAnimationScript *)0x0;
      UnityEngine.Mathf::Max((void *)0x0,pAVar4,(void *)0x0);
      auVar22._0_4_ = __this->maxBright;
      auVar22._4_12_ = extraout_var_01;
      __this->increasing = false;
      uVar30 = FloatVectorSub(CONCAT44(extraout_r0_02,extraout_r0_02),auVar22._0_8_,2,0x20);
      color._0_8_ = FloatVectorSub(uVar28,uVar30,2,0x20);
      color._8_8_ = FloatVectorSub(uVar24,uVar30,2,0x20);
      uVar24 = FloatVectorSub(uVar27,uVar30,2,0x20);
      iStack_64 = (int)color._0_8_;
      pvStack_68 = (void *)color._8_8_;
      pvStack_6c = (void *)uVar24;
    }
  }
  pUVar2 = UnityEngine.Component::get_renderer((UnityEngine_Component *)__this,(void *)0x0);
  if (pUVar2 != (UnityEngine_Renderer *)0x0) {
    pAVar4 = (AlphaAnimationScript *)0x0;
    pAVar6 = UnityEngine.Renderer::get_materials(pUVar2,(void *)0x0);
    pAVar10 = __this;
    if (pAVar6 != (AlphaAnimationScript *)0x0) {
      unaff_r10 = &pAVar6->maxAlpha;
      for (unaff_r11 = (void *)0x0; pvVar5 = (pAVar6->m_UnityRuntimeReferenceData).cachedPtr,
          (int)unaff_r11 < (int)pvVar5; unaff_r11 = (void *)((int)unaff_r11 + 1)) {
        if (pvVar5 <= unaff_r11) {
          func_0x00e89b48();
          color.r = (float)func_0x00e89944();
          color.g = (float)extraout_var_02._0_4_;
          color.b = (float)extraout_var_02._4_4_;
          color.a = (float)extraout_var_02._8_4_;
        }
        if ((UnityEngine_Material *)unaff_r10[(int)unaff_r11] == (UnityEngine_Material *)0x0)
        goto LAB_0018ffa4;
        aiStack_80[0] = iStack_64;
        uStack_78 = 0;
        UnityEngine.Material::SetColor
                  ((UnityEngine_Material *)unaff_r10[(int)unaff_r11],__this->colorPropertyName,color
                   ,pvStack_6c);
      }
LAB_0018fee6:
      __this->deltaTime = 0.0;
      return;
    }
  }
LAB_0018ffa4:
  cVar15 = '\0';
  pUVar7 = (UnityEngine_Component *)func_0x00e899f0();
  color_00.g = (float)extraout_var_04._0_4_;
  color_00.b = (float)extraout_var_04._4_4_;
  color_00.a = (float)extraout_var_04._8_4_;
  color_00.r = extraout_s0;
  pUVar8 = pUVar7;
  pvVar5 = extraout_r1;
  if (cVar15 != '\0') {
    puStack_94 = (undefined1 *)((int)&pAVar6[-2].klass + 3);
    uStack_84 = 0x18ffa9;
    piVar12 = (int *)auStack_ac;
    pUVar8 = (UnityEngine_Component *)0x1;
    *(undefined1 *)((int)&pUVar7[5].klass + 1) = 1;
    pvVar5 = (void *)0x0;
    unaff_r8 = pUVar7;
    pfStack_9c = unaff_r10;
    pvStack_98 = unaff_r11;
    pAStack_90 = pAVar4;
    pAStack_8c = pAVar10;
    piStack_88 = aiStack_80 + 0x1e;
  }
  *(char *)&unaff_r8[3].monitor = (char)pUVar8;
  pUVar2 = UnityEngine.Component::get_renderer(unaff_r8,pvVar5);
  if ((pUVar2 == (UnityEngine_Renderer *)0x0) ||
     (pvVar5 = UnityEngine.Renderer::get_materials(pUVar2,(void *)0x0), pvVar5 == (void *)0x0)) {
LAB_00190018:
    func_0x00e899f0();
  }
  else {
    for (uVar11 = 0; (int)uVar11 < (int)*(uint *)((int)pvVar5 + 0xc); uVar11 = uVar11 + 1) {
      if (*(uint *)((int)pvVar5 + 0xc) <= uVar11) {
        func_0x00e89b48();
        color_00.r = (float)func_0x00e89944();
        color_00.g = (float)extraout_var_05._0_4_;
        color_00.b = (float)extraout_var_05._4_4_;
        color_00.a = (float)extraout_var_05._8_4_;
      }
      pUVar3 = *(UnityEngine_Material **)((int)pvVar5 + uVar11 * 4 + 0x10);
      if (pUVar3 == (UnityEngine_Material *)0x0) goto LAB_00190018;
      propertyName = (System_String *)unaff_r8[2].m_UnityRuntimeReferenceData.instanceID;
      method_00 = (void *)unaff_r8[3].m_UnityRuntimeReferenceData.instanceID;
      pvVar9 = unaff_r8[4].monitor;
      *piVar12 = (int)unaff_r8[4].klass;
      piVar12[1] = (int)pvVar9;
      piVar12[2] = 0;
      UnityEngine.Material::SetColor(pUVar3,propertyName,color_00,method_00);
    }
  }
  return;
}
