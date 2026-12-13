// DefentOneByOneScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void DefentOneByOneScript__Start (DefentOneByOneScript_o* __this, const MethodInfo* method);
// RVA 0x354e1c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DefentOneByOneScript::Start(DefentOneByOneScript *__this,void *method)

{
  UISprite *__this_00;
  
  if (cRam00e72ae5 == '\0') {
    func_0x00b9583c(0xc3f);
    cRam00e72ae5 = '\x01';
  }
  __this_00 = UnityEngine.Component::GetComponent<UISprite>
                        ((UnityEngine_Component *)__this,_DAT_00e68948);
  if (__this_00 == (UISprite *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Renderer::set_enabled((UnityEngine_Renderer *)__this_00,false,(void *)0x0);
  __this->appearTime = 9999999.0;
  return;
}
