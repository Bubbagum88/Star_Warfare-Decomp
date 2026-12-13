// FadeAnimationScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void FadeAnimationScript__FadeOutBlack (FadeAnimationScript_o* __this, const MethodInfo* method);
// RVA 0x18ccbc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FadeAnimationScript::FadeOutBlack(FadeAnimationScript *__this,void *method)

{
  UnityEngine_Color endColor;
  UnityEngine_Color __this_00;
  float r;
  undefined4 extraout_s4;
  float g;
  undefined4 extraout_s5;
  float b;
  undefined4 extraout_s6;
  float a;
  float extraout_s7;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  void *apvStack_28 [4];
  
  __this_00 = UnityEngine.Color::get_black(apvStack_28,(void *)0x0);
  uStack_34 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_30 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_2c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_38 = 0;
  UnityEngine.Color::_ctor(__this_00,r,g,b,a,&uStack_38);
  endColor.g = (float)extraout_s5;
  endColor.r = (float)extraout_s4;
  endColor.b = (float)extraout_s6;
  endColor.a = extraout_s7;
  StartFade(__this,__this_00,endColor,apvStack_28[0]);
  return;
}
