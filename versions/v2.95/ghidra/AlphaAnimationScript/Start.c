// AlphaAnimationScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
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
