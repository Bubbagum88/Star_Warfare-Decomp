// AlphaAnimationScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void AlphaAnimationScript__Start (AlphaAnimationScript_o* __this, const MethodInfo* method);
// RVA 0x3e2d88

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AlphaAnimationScript::Start(AlphaAnimationScript *__this,void *method)

{
  ushort uVar1;
  bool bVar2;
  float extraout_r0;
  UISprite *pUVar3;
  UnityEngine_Material *pUVar4;
  uint uVar5;
  undefined4 uVar6;
  float extraout_r0_00;
  System_String *pSVar7;
  void *pvVar8;
  void *method_00;
  undefined1 extraout_var [12];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  UnityEngine_Color value;
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  undefined1 extraout_var_03 [12];
  float fVar11;
  float fVar12;
  UnityEngine_Material UStack_48;
  float fStack_3c;
  
  if (cRam00e72cbc == '\0') {
    func_0x00b9583c(0x93);
    cRam00e72cbc = '\x01';
  }
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  __this->startTime = extraout_r0;
  UnityEngine.Color::get_black(&UStack_48,(void *)0x0);
  (__this->startColor).r = (float)UStack_48.klass;
  (__this->startColor).g = (float)UStack_48.monitor;
  (__this->startColor).b = (float)UStack_48.m_CachedPtr;
  (__this->startColor).a = fStack_3c;
  uVar1._0_1_ = __this->enableAlphaAnimation;
  uVar1._1_1_ = __this->enableBrightAnimation;
  if (((uVar1 & 0xff) != 0) || (0xff < uVar1)) {
    pUVar3 = UnityEngine.Component::GetComponent<UISprite>
                       ((UnityEngine_Component *)__this,_DAT_00e68948);
    if (pUVar3 == (UISprite *)0x0) {
      func_0x00bbf674();
    }
    pUVar4 = UnityEngine.Renderer::get_material((UnityEngine_Renderer *)pUVar3,(void *)0x0);
    pSVar7 = __this->colorPropertyName;
    if (pUVar4 == (UnityEngine_Material *)0x0) {
      func_0x00bbf674();
    }
    bVar2 = UnityEngine.Material::HasProperty(pUVar4,pSVar7,(void *)0x0);
    if (!bVar2) {
      __this->hasColorProperty = false;
      return;
    }
    pUVar3 = UnityEngine.Component::GetComponent<UISprite>
                       ((UnityEngine_Component *)__this,_DAT_00e68948);
    if (pUVar3 == (UISprite *)0x0) {
      func_0x00bbf674();
    }
    pSVar7 = (System_String *)
             UnityEngine.Renderer::get_material((UnityEngine_Renderer *)pUVar3,(void *)0x0);
    pvVar8 = __this->colorPropertyName;
    if (pSVar7 == (System_String *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Material::GetColor(&UStack_48,pSVar7,pvVar8);
    (__this->startColor).r = (float)UStack_48.klass;
    (__this->startColor).g = (float)UStack_48.monitor;
    (__this->startColor).b = (float)UStack_48.m_CachedPtr;
    (__this->startColor).a = fStack_3c;
    __this->hasColorProperty = true;
    if (__this->enableAlphaAnimation != false) {
      (__this->startColor).a = __this->minAlpha;
    }
  }
  uVar6 = _DAT_00e63cb8;
  func_0x00b89484(_DAT_00e63cb8);
  pvVar8 = (void *)func_0x00bd28a4(uVar6,3);
  fVar11 = __this->minBright;
  fVar12 = (__this->startColor).r;
  if (pvVar8 == (void *)0x0) {
    func_0x00bbf674();
  }
  uVar5 = *(uint *)((int)pvVar8 + 0xc);
  if (uVar5 == 0) {
    uVar6 = func_0x00bc04b4();
    func_0x00bbf534(uVar6,0);
    uVar5 = *(uint *)((int)pvVar8 + 0xc);
  }
  *(float *)((int)pvVar8 + 0x10) = fVar12 - fVar11;
  fVar11 = __this->minBright;
  fVar12 = (__this->startColor).r;
  if (uVar5 < 2) {
    uVar6 = func_0x00bc04b4();
    func_0x00bbf534(uVar6,0);
    uVar5 = *(uint *)((int)pvVar8 + 0xc);
  }
  *(float *)((int)pvVar8 + 0x14) = fVar12 - fVar11;
  fVar11 = __this->minBright;
  fVar12 = (__this->startColor).r;
  if (uVar5 < 3) {
    uVar6 = func_0x00bc04b4();
    func_0x00bbf534(uVar6,0);
  }
  *(float *)((int)pvVar8 + 0x18) = fVar12 - fVar11;
  if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UnityEngine.Mathf::Min((void *)0x0,pvVar8,(void *)0x0);
  auVar9._4_12_ = extraout_var;
  auVar9._0_4_ = extraout_r0_00;
  auVar10._12_4_ = extraout_var._8_4_;
  auVar10._0_8_ = auVar9._0_8_;
  (__this->startColor).r = (__this->startColor).r - extraout_r0_00;
  (__this->startColor).g = (__this->startColor).g - extraout_r0_00;
  auVar10._8_4_ = (__this->startColor).b;
  value._4_12_ = auVar10._4_12_;
  value.r = auVar10._8_4_ - extraout_r0_00;
  (__this->startColor).b = value.r;
  pUVar3 = UnityEngine.Component::GetComponent<UISprite>
                     ((UnityEngine_Component *)__this,_DAT_00e68948);
  if (pUVar3 == (UISprite *)0x0) {
    value.r = (float)func_0x00bbf674();
    value.g = (float)extraout_var_00._0_4_;
    value.b = (float)extraout_var_00._4_4_;
    value.a = (float)extraout_var_00._8_4_;
  }
  pvVar8 = UnityEngine.Renderer::get_materials((UnityEngine_Renderer *)pUVar3,(void *)0x0);
  uVar5 = 0;
  while( true ) {
    if (pvVar8 == (void *)0x0) {
      value.r = (float)func_0x00bbf674();
      value.g = (float)extraout_var_01._0_4_;
      value.b = (float)extraout_var_01._4_4_;
      value.a = (float)extraout_var_01._8_4_;
    }
    if ((int)*(uint *)((int)pvVar8 + 0xc) <= (int)uVar5) break;
    if (*(uint *)((int)pvVar8 + 0xc) <= uVar5) {
      uVar6 = func_0x00bc04b4();
      value.r = (float)func_0x00bbf534(uVar6,0);
      value.g = (float)extraout_var_02._0_4_;
      value.b = (float)extraout_var_02._4_4_;
      value.a = (float)extraout_var_02._8_4_;
    }
    pSVar7 = __this->colorPropertyName;
    method_00 = (void *)(__this->startColor).r;
    pUVar4 = *(UnityEngine_Material **)((int)pvVar8 + uVar5 * 4 + 0x10);
    if (pUVar4 == (UnityEngine_Material *)0x0) {
      value.r = (float)func_0x00bbf674();
      value.g = (float)extraout_var_03._0_4_;
      value.b = (float)extraout_var_03._4_4_;
      value.a = (float)extraout_var_03._8_4_;
    }
    UnityEngine.Material::SetColor(pUVar4,pSVar7,value,method_00);
    uVar5 = uVar5 + 1;
  }
  return;
}
