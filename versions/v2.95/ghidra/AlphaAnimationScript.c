// AlphaAnimationScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void AlphaAnimationScript___ctor (AlphaAnimationScript_o* __this, const MethodInfo* method);
// RVA 0x18b940

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AlphaAnimationScript::_ctor(AlphaAnimationScript *__this,void *method)

{
  void *pvVar1;
  undefined8 uStack_20;
  undefined8 uStack_18;
  
  if (cRam0141db08 == '\x01') {
    pvVar1 = *(void **)PTR_DAT_0127c8a4;
  }
  else {
    pvVar1 = (void *)func_0x00e8f1d0(0x69);
    *(void **)PTR_DAT_0127c8a4 = pvVar1;
    cRam0141db08 = '\x01';
  }
  __this->maxAlpha = 1.0;
  __this->colorPropertyName = pvVar1;
  __this->animationSpeed = 3.0;
  __this->maxBright = 1.0;
  __this->increasing = true;
  UnityEngine.Color::get_yellow(&uStack_20,(void *)0x0);
  (__this->startColor).r = (float)(undefined4)uStack_20;
  (__this->startColor).g = (float)uStack_20._4_4_;
  (__this->startColor).b = (float)(undefined4)uStack_18;
  (__this->startColor).a = (float)uStack_18._4_4_;
  UnityEngine.MonoBehaviour::_ctor((UnityEngine_MonoBehaviour *)__this,(void *)0x0);
  return;
}



// void AlphaAnimationScript__Start (AlphaAnimationScript_o* __this, const MethodInfo* method);
// RVA 0x18b9bc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AlphaAnimationScript::Start(AlphaAnimationScript *__this,void *method)

{
  bool bVar1;
  undefined4 uVar2;
  float extraout_r0;
  UnityEngine_Renderer *pUVar3;
  UnityEngine_Material *pUVar4;
  uint uVar5;
  undefined4 extraout_r0_00;
  void *pvVar6;
  undefined1 uVar7;
  undefined8 *__this_00;
  UnityEngine_Color *pUVar8;
  undefined8 uVar9;
  undefined1 extraout_var [12];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  UnityEngine_Color color;
  undefined1 extraout_var_00 [12];
  float fVar15;
  undefined8 unaff_d8;
  float fVar16;
  undefined8 unaff_d9;
  undefined4 uVar17;
  UnityEngine_Material UStack_50;
  undefined8 uStack_40;
  undefined8 uStack_38;
  
  if (cRam0141db0c == '\0') {
    uVar2 = func_0x00e8e7f8(0xb7);
    *(undefined4 *)PTR_DAT_0127cc94 = uVar2;
    cRam0141db0c = '\x01';
  }
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  __this_00 = &uStack_40;
  __this->startTime = extraout_r0;
  UnityEngine.Color::get_black(__this_00,(void *)0x0);
  pUVar8 = &__this->startColor;
  pUVar8->r = (float)(undefined4)uStack_40;
  pUVar8->g = (float)uStack_40._4_4_;
  (__this->startColor).b = (float)(undefined4)uStack_38;
  (__this->startColor).a = (float)uStack_38._4_4_;
  if ((__this->enableAlphaAnimation == false) && (__this->enableBrightAnimation == false)) {
LAB_0018faa0:
    uVar2 = *(undefined4 *)PTR_DAT_0127cc94;
    func_0x00e87108(uVar2);
    __this_00 = (undefined8 *)func_0x00e860a0(uVar2,3);
    if (__this_00 != (undefined8 *)0x0) {
      uVar5 = *(uint *)((int)__this_00 + 0xc);
      uVar2 = (undefined4)((ulonglong)unaff_d8 >> 0x20);
      fVar15 = __this->minBright;
      uVar17 = (undefined4)((ulonglong)unaff_d9 >> 0x20);
      fVar16 = (__this->startColor).r;
      if (uVar5 == 0) {
        func_0x00e89b48();
        func_0x00e89944();
        uVar5 = *(uint *)((int)__this_00 + 0xc);
      }
      uVar9 = FloatVectorSub(CONCAT44(uVar17,fVar16),CONCAT44(uVar2,fVar15),2,0x20);
      *(int *)(__this_00 + 2) = (int)uVar9;
      fVar15 = __this->minBright;
      fVar16 = (__this->startColor).r;
      if (uVar5 < 2) {
        func_0x00e89b48();
        func_0x00e89944();
        uVar5 = *(uint *)((int)__this_00 + 0xc);
      }
      uVar9 = FloatVectorSub(CONCAT44(uVar17,fVar16),CONCAT44(uVar2,fVar15),2,0x20);
      *(int *)((int)__this_00 + 0x14) = (int)uVar9;
      fVar15 = __this->minBright;
      fVar16 = (__this->startColor).r;
      if (uVar5 < 3) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      uVar9 = FloatVectorSub(CONCAT44(uVar17,fVar16),CONCAT44(uVar2,fVar15),2,0x20);
      *(int *)(__this_00 + 3) = (int)uVar9;
      UnityEngine.Mathf::Min((void *)0x0,__this_00,(void *)0x0);
      auVar10._0_4_ = (__this->startColor).r;
      auVar10._4_12_ = extraout_var;
      uVar9 = CONCAT44(extraout_r0_00,extraout_r0_00);
      auVar11._8_8_ = extraout_var._4_8_;
      auVar11._0_8_ = FloatVectorSub(auVar10._0_8_,uVar9,2,0x20);
      (__this->startColor).r = (float)auVar11._0_8_;
      auVar12._4_12_ = auVar11._4_12_;
      auVar12._0_4_ = (__this->startColor).g;
      auVar13._0_8_ = FloatVectorSub(auVar12._0_8_,uVar9,2,0x20);
      auVar13._8_8_ = auVar11._8_8_;
      (__this->startColor).g = (float)auVar13._0_8_;
      auVar14._4_12_ = auVar13._4_12_;
      auVar14._0_4_ = (__this->startColor).b;
      color._0_8_ = FloatVectorSub(auVar14._0_8_,uVar9,2,0x20);
      (__this->startColor).b = (float)color._0_8_;
      color.b = (float)extraout_var._4_4_;
      color.a = (float)extraout_var._8_4_;
      pUVar3 = UnityEngine.Component::get_renderer((UnityEngine_Component *)__this,(void *)0x0);
      if ((pUVar3 != (UnityEngine_Renderer *)0x0) &&
         (pvVar6 = UnityEngine.Renderer::get_materials(pUVar3,(void *)0x0), pvVar6 != (void *)0x0))
      {
        uVar5 = 0;
        while( true ) {
          if ((int)*(uint *)((int)pvVar6 + 0xc) <= (int)uVar5) {
            return;
          }
          if (*(uint *)((int)pvVar6 + 0xc) <= uVar5) {
            func_0x00e89b48();
            color.r = (float)func_0x00e89944();
            color.g = (float)extraout_var_00._0_4_;
            color.b = (float)extraout_var_00._4_4_;
            color.a = (float)extraout_var_00._8_4_;
          }
          pUVar4 = *(UnityEngine_Material **)((int)pvVar6 + uVar5 * 4 + 0x10);
          if (pUVar4 == (UnityEngine_Material *)0x0) break;
          __this_00 = (undefined8 *)0x0;
          UnityEngine.Material::SetColor
                    (pUVar4,__this->colorPropertyName,color,(void *)(__this->startColor).r);
          uVar5 = uVar5 + 1;
        }
      }
    }
  }
  else {
    pUVar3 = UnityEngine.Component::get_renderer((UnityEngine_Component *)__this,(void *)0x0);
    if ((pUVar3 != (UnityEngine_Renderer *)0x0) &&
       (pUVar4 = UnityEngine.Renderer::get_material(pUVar3,(void *)0x0),
       pUVar4 != (UnityEngine_Material *)0x0)) {
      __this_00 = (undefined8 *)0x0;
      uVar7 = false;
      bVar1 = UnityEngine.Material::HasProperty(pUVar4,__this->colorPropertyName,(void *)0x0);
      if (!bVar1) goto LAB_0018fbb8;
      pUVar3 = UnityEngine.Component::get_renderer((UnityEngine_Component *)__this,(void *)0x0);
      if ((pUVar3 != (UnityEngine_Renderer *)0x0) &&
         (pUVar4 = UnityEngine.Renderer::get_material(pUVar3,(void *)0x0),
         pUVar4 != (UnityEngine_Material *)0x0)) {
        UnityEngine.Material::GetColor(&UStack_50,(System_String *)pUVar4,__this->colorPropertyName)
        ;
        pUVar8->r = (float)UStack_50.klass;
        pUVar8->g = (float)UStack_50.monitor;
        (__this->startColor).b = (float)UStack_50.m_UnityRuntimeReferenceData.instanceID;
        (__this->startColor).a = (float)UStack_50.m_UnityRuntimeReferenceData.cachedPtr;
        __this->hasColorProperty = true;
        if (__this->enableAlphaAnimation != false) {
          (__this->startColor).a = __this->minAlpha;
        }
        goto LAB_0018faa0;
      }
    }
  }
  uVar7 = SUB41(__this_00,0);
  func_0x00e899f0();
LAB_0018fbb8:
  __this->hasColorProperty = (bool)uVar7;
  return;
}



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



// void AlphaAnimationScript__StartAnimation (AlphaAnimationScript_o* __this, const MethodInfo* method);
// RVA 0x18bfac

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AlphaAnimationScript::StartAnimation(AlphaAnimationScript *__this,void *method)

{
  UnityEngine_Renderer *__this_00;
  void *pvVar1;
  UnityEngine_Material *__this_01;
  uint uVar2;
  UnityEngine_Color in_q0;
  undefined1 extraout_var [12];
  
  __this->animating = true;
  __this->increasing = true;
  __this_00 = UnityEngine.Component::get_renderer((UnityEngine_Component *)__this,(void *)0x0);
  if ((__this_00 == (UnityEngine_Renderer *)0x0) ||
     (pvVar1 = UnityEngine.Renderer::get_materials(__this_00,(void *)0x0), pvVar1 == (void *)0x0)) {
LAB_00190018:
    func_0x00e899f0();
  }
  else {
    uVar2 = 0;
    while( true ) {
      if ((int)*(uint *)((int)pvVar1 + 0xc) <= (int)uVar2) break;
      if (*(uint *)((int)pvVar1 + 0xc) <= uVar2) {
        func_0x00e89b48();
        in_q0.r = (float)func_0x00e89944();
        in_q0.g = (float)extraout_var._0_4_;
        in_q0.b = (float)extraout_var._4_4_;
        in_q0.a = (float)extraout_var._8_4_;
      }
      __this_01 = *(UnityEngine_Material **)((int)pvVar1 + uVar2 * 4 + 0x10);
      if (__this_01 == (UnityEngine_Material *)0x0) goto LAB_00190018;
      UnityEngine.Material::SetColor
                (__this_01,__this->colorPropertyName,in_q0,(void *)(__this->startColor).r);
      uVar2 = uVar2 + 1;
    }
  }
  return;
}



