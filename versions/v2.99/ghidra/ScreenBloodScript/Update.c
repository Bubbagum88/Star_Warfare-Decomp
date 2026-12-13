// ScreenBloodScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void ScreenBloodScript__Update (ScreenBloodScript_o* __this, const MethodInfo* method);
// RVA 0x1cb9c4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ScreenBloodScript::Update(ScreenBloodScript *__this,void *method)

{
  float extraout_r0;
  UISprite *pUVar1;
  UnityEngine_Material *__this_00;
  System_String *name;
  float extraout_s0;
  float fVar2;
  void *method_00;
  
  if (cRam00e72454 == '\0') {
    func_0x00b9583c(0x23e3);
    cRam00e72454 = '\x01';
  }
  fVar2 = __this->deltaTime;
  UnityEngine.Time::get_deltaTime((void *)0x0,(void *)0x0);
  fVar2 = fVar2 + extraout_r0;
  __this->deltaTime = fVar2;
  if (0.03 <= fVar2) {
    fVar2 = __this->alpha + fVar2 * -0.5;
    __this->alpha = fVar2;
    if (fVar2 <= 0.0) {
      pUVar1 = UnityEngine.Component::GetComponent<UISprite>
                         ((UnityEngine_Component *)__this,_DAT_00e68948);
      if (pUVar1 == (UISprite *)0x0) {
        func_0x00bbf674();
      }
      UnityEngine.Renderer::set_enabled((UnityEngine_Renderer *)pUVar1,false,(void *)0x0);
    }
    pUVar1 = UnityEngine.Component::GetComponent<UISprite>
                       ((UnityEngine_Component *)__this,_DAT_00e68948);
    if (pUVar1 == (UISprite *)0x0) {
      func_0x00bbf674();
    }
    __this_00 = UnityEngine.Renderer::get_material((UnityEngine_Renderer *)pUVar1,(void *)0x0);
    name = __this->alphaPropertyName;
    method_00 = (void *)__this->alpha;
    fVar2 = extraout_s0;
    if (__this_00 == (UnityEngine_Material *)0x0) {
      fVar2 = (float)func_0x00bbf674();
    }
    UnityEngine.Material::SetFloat(__this_00,name,fVar2,method_00);
    __this->deltaTime = 0.0;
  }
  return;
}
