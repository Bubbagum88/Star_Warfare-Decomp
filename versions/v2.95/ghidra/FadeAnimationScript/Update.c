// FadeAnimationScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void FadeAnimationScript__Update (FadeAnimationScript_o* __this, const MethodInfo* method);
// RVA 0x18cd18

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FadeAnimationScript::Update(FadeAnimationScript *__this,void *method)

{
  undefined4 extraout_r0;
  undefined1 *extraout_r0_00;
  UnityEngine_Renderer *pUVar1;
  UnityEngine_Material *pUVar2;
  float extraout_r0_01;
  FadeAnimationScript *pFVar3;
  FadeAnimationScript *pFVar4;
  undefined1 *puVar5;
  undefined1 **__this_00;
  char cVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined1 extraout_var [12];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  UnityEngine_Color UVar12;
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 extraout_var_00 [12];
  float fVar16;
  undefined8 unaff_d8;
  undefined4 uVar17;
  undefined8 uVar18;
  undefined1 auStack_80 [16];
  undefined1 *puStack_70;
  undefined1 *puStack_68;
  undefined4 uStack_64;
  undefined1 *puStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  UnityEngine_Material UStack_50;
  
  __this_00 = &puStack_60;
  uVar17 = (undefined4)((ulonglong)unaff_d8 >> 0x20);
  fVar16 = __this->deltaTime;
  UnityEngine.Time::get_deltaTime((void *)0x0,(void *)0x0);
  auVar9._4_12_ = extraout_var;
  auVar9._0_4_ = 0x3ca3d70a;
  auVar10._0_8_ = auVar9._0_8_;
  auVar10._8_8_ = FloatVectorAdd(CONCAT44(uVar17,fVar16),CONCAT44(extraout_r0,extraout_r0),2);
  __this->deltaTime = (float)auVar10._8_8_;
  if (0.02 <= (float)auVar10._8_8_) {
    if (__this->enableAlphaAnimation != false) {
      auVar11._4_12_ = auVar10._4_12_;
      auVar11._0_4_ = (__this->startColor).a;
      uVar18 = CONCAT44(uVar17,(__this->endColor).a);
      uVar7 = FloatVectorSub(uVar18,auVar11._0_8_,2,0x20);
      UnityEngine.Mathf::Sign((void *)0x0,(float)uVar7,(void *)(float)uVar7);
      pUVar1 = UnityEngine.Component::get_renderer((UnityEngine_Component *)__this,(void *)0x0);
      cVar6 = '\0';
      puVar5 = extraout_r0_00;
      if (pUVar1 == (UnityEngine_Renderer *)0x0) {
LAB_00190e44:
        pFVar3 = (FadeAnimationScript *)func_0x00e899f0();
        pFVar4 = pFVar3;
        if (cVar6 != '\0') {
          puStack_70 = (undefined1 *)((int)&__this[-3].startColor.a + 1);
          uStack_64 = 0x190e49;
          __this_00 = (undefined1 **)auStack_80;
          puVar5 = (undefined1 *)0x141db50;
          pFVar4 = (FadeAnimationScript *)(uint)bRam0141db50;
          __this = pFVar3;
          puStack_68 = auStack_80 + 0x78;
        }
        if (pFVar4 == (FadeAnimationScript *)0x1) {
          fVar16 = *(float *)PTR_DAT_0127c8a4;
        }
        else {
          fVar16 = (float)func_0x00e8f1d0(0x69);
          *(float *)PTR_DAT_0127c8a4 = fVar16;
          *puVar5 = 1;
        }
        (__this->startColor).r = 1.0;
        (__this->endColor).b = fVar16;
        (__this->startColor).b = 5.5;
        (__this->startColor).a = 1.0;
        __this->enableAlphaAnimation = true;
        UnityEngine.Color::get_yellow(__this_00,(void *)0x0);
        uVar7 = *(undefined8 *)__this_00;
        uVar18 = *(undefined8 *)((int)__this_00 + 8);
        __this->colorPropertyName = (void *)(int)uVar7;
        __this->deltaTime = (float)(int)((ulonglong)uVar7 >> 0x20);
        __this[1].klass = (void *)(int)uVar18;
        __this[1].monitor = (void *)(int)((ulonglong)uVar18 >> 0x20);
        UnityEngine.MonoBehaviour::_ctor((UnityEngine_MonoBehaviour *)__this,(void *)0x0);
        return;
      }
      pUVar2 = UnityEngine.Renderer::get_material(pUVar1,(void *)0x0);
      cVar6 = '\0';
      puVar5 = extraout_r0_00;
      if (pUVar2 == (UnityEngine_Material *)0x0) goto LAB_00190e44;
      UVar12 = UnityEngine.Material::GetColor
                         (&UStack_50,(System_String *)pUVar2,__this->colorPropertyName);
      auVar13._4_12_ = UVar12._4_12_;
      auVar13._0_4_ = __this->animationSpeed;
      auVar14._12_4_ = UVar12.a;
      auVar14._0_8_ = auVar13._0_8_;
      auVar14._8_4_ = __this->deltaTime;
      uVar7 = FloatVectorMult(CONCAT44(extraout_r0_00,extraout_r0_00),auVar14._0_8_,2,0x20);
      auVar15._4_12_ = auVar14._4_12_;
      auVar15._0_4_ = UStack_50.m_UnityRuntimeReferenceData.cachedPtr;
      uVar7 = FloatVectorMult(uVar7,auVar14._8_8_,2,0x20);
      uVar7 = FloatVectorAdd(auVar15._0_8_,uVar7,2);
      uVar8 = FloatVectorSub(uVar18,uVar7,2,0x20);
      UnityEngine.Mathf::Sign((void *)0x0,(float)uVar8,(void *)(float)uVar8);
      UVar12._8_8_ = extraout_var_00._4_8_;
      UVar12.g = extraout_r0_01;
      UVar12.r = extraout_r0_01;
      cVar6 = NAN(extraout_r0_01) || NAN((float)extraout_r0_00);
      puVar5 = (undefined1 *)UStack_50.m_UnityRuntimeReferenceData.instanceID;
      if (extraout_r0_01 != (float)extraout_r0_00) {
        __this->enableAlphaAnimation = false;
        pUVar1 = UnityEngine.Component::get_renderer((UnityEngine_Component *)__this,(void *)0x0);
        if (pUVar1 == (UnityEngine_Renderer *)0x0) goto LAB_00190e44;
        UnityEngine.Renderer::set_enabled(pUVar1,false,(void *)0x0);
        uVar7 = uVar18;
      }
      pUVar1 = UnityEngine.Component::get_renderer((UnityEngine_Component *)__this,(void *)0x0);
      if ((pUVar1 == (UnityEngine_Renderer *)0x0) ||
         (pUVar2 = UnityEngine.Renderer::get_material(pUVar1,(void *)0x0),
         pUVar2 == (UnityEngine_Material *)0x0)) goto LAB_00190e44;
      uStack_5c = (undefined4)uVar7;
      puStack_60 = (undefined1 *)UStack_50.m_UnityRuntimeReferenceData.instanceID;
      uStack_58 = 0;
      UnityEngine.Material::SetColor(pUVar2,__this->colorPropertyName,UVar12,UStack_50.klass);
    }
    __this->deltaTime = 0.0;
  }
  return;
}
