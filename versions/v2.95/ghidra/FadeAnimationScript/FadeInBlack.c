// FadeAnimationScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void FadeAnimationScript__FadeInBlack (FadeAnimationScript_o* __this, const MethodInfo* method);
// RVA 0x18cc6c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FadeAnimationScript::FadeInBlack(FadeAnimationScript *__this,void *method)

{
  UnityEngine_Color endColor;
  UnityEngine_Color in_q0;
  UnityEngine_Color startColor;
  float in_s4;
  undefined4 extraout_s4;
  float in_s5;
  undefined4 extraout_s5;
  float in_s6;
  undefined4 extraout_s6;
  float in_s7;
  float extraout_s7;
  undefined1 auStack_38 [16];
  void *pvStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  uStack_24 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_20 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_1c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pvStack_28 = (void *)0x0;
  UnityEngine.Color::_ctor(in_q0,in_s4,in_s5,in_s6,in_s7,&pvStack_28);
  startColor = UnityEngine.Color::get_black(auStack_38,(void *)0x0);
  endColor.g = (float)extraout_s5;
  endColor.r = (float)extraout_s4;
  endColor.b = (float)extraout_s6;
  endColor.a = extraout_s7;
  StartFade(__this,startColor,endColor,pvStack_28);
  return;
}
