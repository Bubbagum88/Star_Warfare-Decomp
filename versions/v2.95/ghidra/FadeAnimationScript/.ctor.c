// FadeAnimationScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void FadeAnimationScript___ctor (FadeAnimationScript_o* __this, const MethodInfo* method);
// RVA 0x18c9cc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FadeAnimationScript::_ctor(FadeAnimationScript *__this,void *method)

{
  undefined *puVar1;
  undefined4 uVar2;
  UnityEngine_Color __this_00;
  float r;
  float g;
  float b;
  float a;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  undefined8 uStack_24;
  undefined8 uStack_1c;
  
  if (cRam0141db48 == '\0') {
    uVar2 = func_0x00e8f1d0(0x69);
    *(undefined4 *)PTR_DAT_0127c8a4 = uVar2;
    cRam0141db48 = '\x01';
  }
  __this_00 = UnityEngine.Color::get_black(&uStack_24,(void *)0x0);
  fStack_30 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  fStack_2c = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  fStack_28 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  (__this->startColor).r = (float)(undefined4)uStack_24;
  (__this->startColor).g = (float)uStack_24._4_4_;
  (__this->startColor).b = (float)(undefined4)uStack_1c;
  (__this->startColor).a = (float)uStack_1c._4_4_;
  fStack_34 = 0.0;
  UnityEngine.Color::_ctor(__this_00,r,g,b,a,&fStack_34);
  (__this->endColor).r = fStack_34;
  (__this->endColor).g = fStack_30;
  (__this->endColor).b = fStack_2c;
  (__this->endColor).a = fStack_28;
  puVar1 = PTR_DAT_0127c8a4;
  __this->animationSpeed = 0.5;
  __this->colorPropertyName = *(void **)puVar1;
  UnityEngine.MonoBehaviour::_ctor((UnityEngine_MonoBehaviour *)__this,(void *)0x0);
  return;
}
