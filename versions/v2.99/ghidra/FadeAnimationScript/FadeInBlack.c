// FadeAnimationScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void FadeAnimationScript__FadeInBlack (FadeAnimationScript_o* __this, const MethodInfo* method);
// RVA 0x237638

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FadeAnimationScript::FadeInBlack(FadeAnimationScript *__this,void *method)

{
  UnityEngine_Color startColor;
  float extraout_s4;
  undefined1 extraout_var [12];
  UnityEngine_Color endColor;
  undefined1 auStack_40 [16];
  void *pvStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  uStack_24 = 0;
  uStack_28 = 0;
  uStack_2c = 0;
  pvStack_30 = (void *)0x0;
  func_0x0091c4f0(&pvStack_30,0,0,0,0,0);
  endColor.g = (float)extraout_var._0_4_;
  endColor.b = (float)extraout_var._4_4_;
  endColor.a = (float)extraout_var._8_4_;
  endColor.r = extraout_s4;
  startColor = UnityEngine.Color::get_black(auStack_40,(void *)0x0);
  StartFade(__this,startColor,endColor,pvStack_30);
  return;
}
