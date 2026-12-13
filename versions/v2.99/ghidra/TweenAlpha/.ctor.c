// TweenAlpha - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void TweenAlpha___ctor (TweenAlpha_o* __this, const MethodInfo* method);
// RVA 0x19aacc

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TweenAlpha::_ctor(TweenAlpha *__this,void *method)

{
  void *keys;
  undefined4 uVar1;
  UnityEngine_AnimationCurve *__this_00;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  __this->from = 1.0;
  __this->to = 1.0;
  if (cRam00e731b8 == '\0') {
    func_0x00b9583c(0x2f0a,0);
    cRam00e731b8 = '\x01';
  }
  uVar1 = _DAT_00e65d50;
  func_0x00b89484(_DAT_00e65d50);
  keys = (void *)func_0x00bd28a4(uVar1,2);
  if (keys == (void *)0x0) {
    func_0x00bbf674();
  }
  uStack_24 = 0;
  uStack_28 = 0;
  uStack_2c = 0;
  uStack_30 = 0;
  func_0x00925a90(&uStack_30,0,0,0,0x3f800000,0);
  if (*(int *)((int)keys + 0xc) == 0) {
    uVar1 = func_0x00bc04b4();
    func_0x00bbf534(uVar1,0);
  }
  *(undefined4 *)((int)keys + 0x10) = uStack_30;
  *(undefined4 *)((int)keys + 0x14) = uStack_2c;
  *(undefined4 *)((int)keys + 0x18) = uStack_28;
  *(undefined4 *)((int)keys + 0x1c) = uStack_24;
  uStack_34 = 0;
  uStack_38 = 0;
  uStack_3c = 0;
  uStack_40 = 0;
  func_0x00925a90(&uStack_40,0x3f800000,0x3f800000,0x3f800000,0,0);
  if (*(uint *)((int)keys + 0xc) < 2) {
    uVar1 = func_0x00bc04b4();
    func_0x00bbf534(uVar1,0);
  }
  *(undefined4 *)((int)keys + 0x20) = uStack_40;
  *(undefined4 *)((int)keys + 0x24) = uStack_3c;
  *(undefined4 *)((int)keys + 0x28) = uStack_38;
  *(undefined4 *)((int)keys + 0x2c) = uStack_34;
  __this_00 = (UnityEngine_AnimationCurve *)func_0x00bcd2dc(_DAT_00e65d54);
  UnityEngine.AnimationCurve::_ctor(__this_00,keys,(void *)0x0);
  __this->animationCurve = __this_00;
  __this->ignoreTimeScale = true;
  __this->duration = 1.0;
  __this->mAmountPerDelta = 1.0;
  IgnoreTimeScale::_ctor((IgnoreTimeScale *)__this,(void *)0x0);
  return;
}
