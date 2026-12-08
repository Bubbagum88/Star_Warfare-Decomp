// FadeInAlphaAnimationScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void FadeInAlphaAnimationScript___ctor (FadeInAlphaAnimationScript_o* __this, const MethodInfo* method);
// RVA 0x18ce4c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FadeInAlphaAnimationScript::_ctor(FadeInAlphaAnimationScript *__this,void *method)

{
  void *pvVar1;
  undefined8 uStack_20;
  undefined8 uStack_18;
  
  if (cRam0141db50 == '\x01') {
    pvVar1 = *(void **)PTR_DAT_0127c8a4;
  }
  else {
    pvVar1 = (void *)func_0x00e8f1d0(0x69);
    *(void **)PTR_DAT_0127c8a4 = pvVar1;
    cRam0141db50 = '\x01';
  }
  __this->maxAlpha = 1.0;
  __this->colorPropertyName = pvVar1;
  __this->animationSpeed = 5.5;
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



// void FadeInAlphaAnimationScript__Start (FadeInAlphaAnimationScript_o* __this, const MethodInfo* method);
// RVA 0x18cec8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FadeInAlphaAnimationScript::Start(FadeInAlphaAnimationScript *__this,void *method)

{
  float extraout_r0;
  
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  __this->startTime = extraout_r0;
  return;
}



// void FadeInAlphaAnimationScript__FadeIn (FadeInAlphaAnimationScript_o* __this, const MethodInfo* method);
// RVA 0x18cedc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FadeInAlphaAnimationScript::FadeIn(FadeInAlphaAnimationScript *__this,void *method)

{
  UnityEngine_Renderer *__this_00;
  void *pvVar1;
  UnityEngine_Material *__this_01;
  uint uVar2;
  UnityEngine_Color in_q0;
  undefined1 extraout_var [12];
  float r;
  float g;
  float b;
  float a;
  void *pvStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  uStack_2c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_28 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_24 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pvStack_30 = (void *)0x0;
  __this->increasing = true;
  __this_00 = UnityEngine.Component::get_renderer((UnityEngine_Component *)__this,(void *)0x0);
  if (__this_00 != (UnityEngine_Renderer *)0x0) {
    pvVar1 = UnityEngine.Renderer::get_materials(__this_00,(void *)0x0);
    UnityEngine.Color::_ctor(in_q0,r,g,b,a,&pvStack_30);
    if (pvVar1 != (void *)0x0) {
      uVar2 = 0;
      while( true ) {
        if ((int)*(uint *)((int)pvVar1 + 0xc) <= (int)uVar2) {
          return;
        }
        if (*(uint *)((int)pvVar1 + 0xc) <= uVar2) {
          func_0x00e89b48();
          in_q0.r = (float)func_0x00e89944();
          in_q0.g = (float)extraout_var._0_4_;
          in_q0.b = (float)extraout_var._4_4_;
          in_q0.a = (float)extraout_var._8_4_;
        }
        __this_01 = *(UnityEngine_Material **)((int)pvVar1 + uVar2 * 4 + 0x10);
        if (__this_01 == (UnityEngine_Material *)0x0) break;
        UnityEngine.Material::SetColor(__this_01,__this->colorPropertyName,in_q0,pvStack_30);
        uVar2 = uVar2 + 1;
      }
    }
  }
  func_0x00e899f0();
  return;
}



// void FadeInAlphaAnimationScript__Update (FadeInAlphaAnimationScript_o* __this, const MethodInfo* method);
// RVA 0x18cf70

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FadeInAlphaAnimationScript::Update(FadeInAlphaAnimationScript *__this,void *method)

{
  undefined4 extraout_r0;
  UnityEngine_Renderer *pUVar1;
  UnityEngine_Material *pUVar2;
  void *pvVar3;
  uint uVar4;
  FadeInAlphaAnimationScript *unaff_r11;
  undefined8 uVar7;
  UnityEngine_Color color;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  float fVar8;
  undefined8 unaff_d8;
  UnityEngine_Material UStack_48;
  undefined1 auStack_38 [16];
  
  fVar8 = __this->deltaTime;
  UnityEngine.Time::get_deltaTime((void *)0x0,(void *)0x0);
  uVar7 = FloatVectorAdd(CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),fVar8),
                         CONCAT44(extraout_r0,extraout_r0),2);
  __this->deltaTime = (float)uVar7;
  if ((float)uVar7 < 0.02) {
    return;
  }
  UnityEngine.Color::get_white(auStack_38,(void *)0x0);
  pUVar1 = UnityEngine.Component::get_renderer((UnityEngine_Component *)__this,(void *)0x0);
  if ((pUVar1 != (UnityEngine_Renderer *)0x0) &&
     (pUVar2 = UnityEngine.Renderer::get_material(pUVar1,(void *)0x0),
     pUVar2 != (UnityEngine_Material *)0x0)) {
    color = UnityEngine.Material::GetColor
                      (&UStack_48,(System_String *)pUVar2,__this->colorPropertyName);
    if (__this->increasing != false) {
      auVar5._4_12_ = color._4_12_;
      auVar5._0_4_ = __this->deltaTime;
      auVar6._12_4_ = color.a;
      auVar6._0_8_ = auVar5._0_8_;
      auVar6._8_4_ = __this->animationSpeed;
      uVar7 = FloatVectorMult(auVar6._8_8_,auVar6._0_8_,2,0x20);
      uVar7 = FloatVectorSub(CONCAT44(UStack_48.m_UnityRuntimeReferenceData.cachedPtr,
                                      UStack_48.m_UnityRuntimeReferenceData.cachedPtr),uVar7,2,0x20)
      ;
      color.r = UnityEngine.Mathf::Clamp
                          ((void *)0x0,(float)uVar7,(float)((ulonglong)uVar7 >> 0x20),auVar6._8_4_,
                           (void *)(float)uVar7);
      color.g = (float)extraout_var._0_4_;
      color.b = (float)extraout_var._4_4_;
      color.a = (float)extraout_var._8_4_;
    }
    pUVar1 = UnityEngine.Component::get_renderer((UnityEngine_Component *)__this,(void *)0x0);
    if ((pUVar1 != (UnityEngine_Renderer *)0x0) &&
       (pvVar3 = UnityEngine.Renderer::get_materials(pUVar1,(void *)0x0), unaff_r11 = __this,
       pvVar3 != (void *)0x0)) {
      for (uVar4 = 0; (int)uVar4 < (int)*(uint *)((int)pvVar3 + 0xc); uVar4 = uVar4 + 1) {
        if (*(uint *)((int)pvVar3 + 0xc) <= uVar4) {
          func_0x00e89b48();
          color.r = (float)func_0x00e89944();
          color.g = (float)extraout_var_00._0_4_;
          color.b = (float)extraout_var_00._4_4_;
          color.a = (float)extraout_var_00._8_4_;
        }
        pUVar2 = *(UnityEngine_Material **)((int)pvVar3 + uVar4 * 4 + 0x10);
        if (pUVar2 == (UnityEngine_Material *)0x0) goto LAB_00191062;
        UnityEngine.Material::SetColor(pUVar2,__this->colorPropertyName,color,UStack_48.klass);
      }
      goto LAB_00191066;
    }
  }
LAB_00191062:
  func_0x00e899f0();
LAB_00191066:
  unaff_r11->deltaTime = 0.0;
  return;
}



