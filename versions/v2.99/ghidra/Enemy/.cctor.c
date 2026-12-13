// Enemy - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Enemy___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x225eb4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Enemy::_cctor(void *__this,void *method)

{
  GraveBornState *__this_00;
  void *pvVar1;
  CatchingState *__this_01;
  GotHitState *__this_02;
  DeadState *__this_03;
  GravityForceState *__this_04;
  
  if (cRam00e725f3 == '\0') {
    func_0x00b9583c(0xf75);
    method = (void *)0x1;
    cRam00e725f3 = '\x01';
  }
  __this_00 = (GraveBornState *)func_0x00bcd2dc(_DAT_00e65314,method);
  GraveBornState::_ctor(__this_00,(void *)0x0);
  **(undefined4 **)(_DAT_00e64ff8 + 0x50) = __this_00;
  pvVar1 = (void *)func_0x00bcd2dc(_DAT_00e65318);
  System.Object::_ctor(pvVar1,(void *)0x0);
  *(void **)(*(int *)(_DAT_00e64ff8 + 0x50) + 4) = pvVar1;
  __this_01 = (CatchingState *)func_0x00bcd2dc(_DAT_00e6531c);
  CatchingState::_ctor(__this_01,(void *)0x0);
  *(CatchingState **)(*(int *)(_DAT_00e64ff8 + 0x50) + 8) = __this_01;
  __this_02 = (GotHitState *)func_0x00bcd2dc(_DAT_00e65320);
  GotHitState::_ctor(__this_02,(void *)0x0);
  *(GotHitState **)(*(int *)(_DAT_00e64ff8 + 0x50) + 0xc) = __this_02;
  pvVar1 = (void *)func_0x00bcd2dc(_DAT_00e65324);
  System.Object::_ctor(pvVar1,(void *)0x0);
  *(void **)(*(int *)(_DAT_00e64ff8 + 0x50) + 0x10) = pvVar1;
  __this_03 = (DeadState *)func_0x00bcd2dc(_DAT_00e65328);
  DeadState::_ctor(__this_03,(void *)0x0);
  *(DeadState **)(*(int *)(_DAT_00e64ff8 + 0x50) + 0x14) = __this_03;
  __this_04 = (GravityForceState *)func_0x00bcd2dc(_DAT_00e6532c);
  GravityForceState::_ctor(__this_04,(void *)0x0);
  *(GravityForceState **)(*(int *)(_DAT_00e64ff8 + 0x50) + 0x18) = __this_04;
  return;
}
