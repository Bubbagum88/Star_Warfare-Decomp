// UITweener - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// TweenVolume_o* UITweener__Begin_TweenVolume_ (Il2CppObject* __this, UnityEngine_GameObject_o* go, float duration, const MethodInfo_B00DBC* method);
// RVA 0xb00dbc

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Shared by: UITweener::Begin<object>, UITweener::Begin<TweenAlpha>, UITweener::Begin<TweenColor>,
   UITweener::Begin<TweenFOV>, UITweener::Begin<TweenOrthoSize>, UITweener::Begin<TweenPosition>,
   UITweener::Begin<TweenRotation>, UITweener::Begin<TweenScale>, UITweener::Begin<TweenTransform>,
   UITweener::Begin<TweenVolume> */

TweenVolume *
UITweener::Begin<TweenVolume>(void *__this,UnityEngine_GameObject *go,float duration,void *method)

{
  bool bVar1;
  TweenVolume *x;
  void *keys;
  undefined4 uVar2;
  UnityEngine_AnimationCurve *__this_00;
  int in_r3;
  float fVar3;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  if (cRam00e7605a == '\0') {
    duration = (float)func_0x00b9583c(0x2f0b);
    cRam00e7605a = '\x01';
  }
  if (go == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674(duration);
  }
  x = (TweenVolume *)(**(code **)**(undefined4 **)(in_r3 + 0x18))(go);
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar1 = UnityEngine.Object::op_Equality
                    ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar1) {
    if (go == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    x = (TweenVolume *)(*(code *)**(undefined4 **)(*(int *)(in_r3 + 0x18) + 8))(go);
  }
  if (x == (TweenVolume *)0x0) {
    func_0x00bbf674();
    uRam0000004c = 0;
    func_0x00bbf674();
    pvRam00000038 = method;
    func_0x00bbf674();
    uRam0000005c = 0;
    func_0x00bbf674();
  }
  else {
    x->mStarted = false;
    x->duration = (float)method;
    x->mFactor = 0.0;
  }
  fVar3 = x->mAmountPerDelta;
  if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  x->mAmountPerDelta = ABS(fVar3);
  x->style = 0;
  uVar2 = _DAT_00e65d50;
  func_0x00b89484(_DAT_00e65d50);
  keys = (void *)func_0x00bd28a4(uVar2,2);
  if (keys == (void *)0x0) {
    func_0x00bbf674();
  }
  uStack_2c = 0;
  uStack_30 = 0;
  uStack_34 = 0;
  uStack_38 = 0;
  func_0x00925a90(&uStack_38,0,0,0,0x3f800000,0);
  if (*(int *)((int)keys + 0xc) == 0) {
    uVar2 = func_0x00bc04b4();
    func_0x00bbf534(uVar2,0);
  }
  *(undefined4 *)((int)keys + 0x10) = uStack_38;
  *(undefined4 *)((int)keys + 0x14) = uStack_34;
  *(undefined4 *)((int)keys + 0x18) = uStack_30;
  *(undefined4 *)((int)keys + 0x1c) = uStack_2c;
  uStack_3c = 0;
  uStack_40 = 0;
  uStack_44 = 0;
  uStack_48 = 0;
  func_0x00925a90(&uStack_48,0x3f800000,0x3f800000,0x3f800000,0,0);
  if (*(uint *)((int)keys + 0xc) < 2) {
    uVar2 = func_0x00bc04b4();
    func_0x00bbf534(uVar2,0);
  }
  *(undefined4 *)((int)keys + 0x20) = uStack_48;
  *(undefined4 *)((int)keys + 0x24) = uStack_44;
  *(undefined4 *)((int)keys + 0x28) = uStack_40;
  *(undefined4 *)((int)keys + 0x2c) = uStack_3c;
  __this_00 = (UnityEngine_AnimationCurve *)func_0x00bcd2dc(_DAT_00e65d54);
  UnityEngine.AnimationCurve::_ctor(__this_00,keys,(void *)0x0);
  if (x == (TweenVolume *)0x0) {
    func_0x00bbf674();
    pURam0000002c = __this_00;
    func_0x00bbf674();
    uRam00000044 = 0;
    func_0x00bbf674();
    uRam00000048 = 0;
    func_0x00bbf674();
    uRam00000020 = 0;
    func_0x00bbf674();
  }
  else {
    x->animationCurve = __this_00;
    x->eventReceiver = (UnityEngine_GameObject *)0x0;
    x->callWhenFinished = (void *)0x0;
    x->onFinished = (UITweener_OnFinished *)0x0;
  }
  UnityEngine.Behaviour::set_enabled((UnityEngine_Behaviour *)x,true,(void *)0x0);
  return x;
}
