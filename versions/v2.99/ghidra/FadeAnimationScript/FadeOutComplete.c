// FadeAnimationScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool FadeAnimationScript__FadeOutComplete (FadeAnimationScript_o* __this, const MethodInfo* method);
// RVA 0x237414

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool FadeAnimationScript::FadeOutComplete(FadeAnimationScript *__this,void *method)

{
  UISprite *__this_00;
  System_String *name;
  void *method_00;
  UnityEngine_Material UStack_28;
  float fStack_1c;
  
  if (cRam00e7262e == '\0') {
    func_0x00b9583c(0x11a6);
    cRam00e7262e = '\x01';
  }
  __this_00 = UnityEngine.Component::GetComponent<UISprite>
                        ((UnityEngine_Component *)__this,_DAT_00e68948);
  if (__this_00 == (UISprite *)0x0) {
    func_0x00bbf674();
  }
  name = (System_String *)
         UnityEngine.Renderer::get_material((UnityEngine_Renderer *)__this_00,(void *)0x0);
  method_00 = __this->colorPropertyName;
  if (name == (System_String *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Material::GetColor(&UStack_28,name,method_00);
  return fStack_1c == 0.0;
}
