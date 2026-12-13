// TweenColor - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void TweenColor__OnUpdate (TweenColor_o* __this, float factor, bool isFinished, const MethodInfo* method);
// RVA 0x19b4fc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TweenColor::OnUpdate(TweenColor *__this,float factor,bool isFinished,void *method)

{
  undefined1 in_register_00000304 [12];
  UnityEngine_Color UVar1;
  UnityEngine_Color in_q1;
  float in_s8;
  void *apvStack_30 [4];
  
  UVar1._4_12_ = in_register_00000304;
  UVar1.r = factor;
  UVar1 = UnityEngine.Color::Lerp(apvStack_30,UVar1,in_q1,in_s8,(void *)0x0);
  set_color(__this,UVar1,apvStack_30[0]);
  return;
}
