// ScreenBloodScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void ScreenBloodScript__NewBlood (ScreenBloodScript_o* __this, float damage, const MethodInfo* method);
// RVA 0x1cb8d8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ScreenBloodScript::NewBlood(ScreenBloodScript *__this,float damage,void *method)

{
  UISprite *__this_00;
  float extraout_r0;
  float extraout_s0;
  float extraout_s0_00;
  float value;
  float extraout_s1;
  float extraout_s1_00;
  float min;
  float extraout_s2;
  float extraout_s2_00;
  float max;
  
  if (cRam00e72453 == '\0') {
    func_0x00b9583c(0x23e1);
    cRam00e72453 = '\x01';
  }
  __this_00 = UnityEngine.Component::GetComponent<UISprite>
                        ((UnityEngine_Component *)__this,_DAT_00e68948);
  if (__this_00 == (UISprite *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Renderer::set_enabled((UnityEngine_Renderer *)__this_00,true,(void *)0x0);
  __this->alpha = (float)method;
  value = extraout_s0;
  min = extraout_s1;
  max = extraout_s2;
  if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
    func_0x00ba83b8();
    value = extraout_s0_00;
    min = extraout_s1_00;
    max = extraout_s2_00;
  }
  UnityEngine.Mathf::Clamp((void *)0x0,value,min,max,method);
  __this->alpha = extraout_r0;
  return;
}
