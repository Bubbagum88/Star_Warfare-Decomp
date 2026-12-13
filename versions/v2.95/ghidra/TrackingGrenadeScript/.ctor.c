// TrackingGrenadeScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void TrackingGrenadeScript___ctor (TrackingGrenadeScript_o* __this, const MethodInfo* method);
// RVA 0xd82ac

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TrackingGrenadeScript::_ctor(TrackingGrenadeScript *__this,void *method)

{
  undefined *puVar1;
  undefined4 uVar2;
  void *__this_00;
  undefined8 uStack_1c;
  float fStack_14;
  
  if (cRam0141cbec == '\0') {
    uVar2 = func_0x00e8e7f8(0x48c);
    *(undefined4 *)PTR_DAT_0127d27c = uVar2;
    uVar2 = func_0x00e8e864(0x800002a3);
    *(undefined4 *)PTR_DAT_0127d274 = uVar2;
    cRam0141cbec = '\x01';
  }
  __this->slimeDamage = 100;
  __this->slimeDisappearTime = 5.0;
  __this->maxSlimeScale = 1.0;
  __this->isLocal = true;
  UnityEngine.Vector3::get_zero(&uStack_1c,(void *)0x0);
  (__this->targetPos).z = fStack_14;
  puVar1 = PTR_DAT_0127d27c;
  (__this->targetPos).x = (float)(undefined4)uStack_1c;
  (__this->targetPos).y = (float)uStack_1c._4_4_;
  __this_00 = (void *)func_0x00e919f4(*(undefined4 *)puVar1);
  System.Collections.Generic.HashSet<PenerateHitInfo>::_ctor(__this_00,*(void **)PTR_DAT_0127d274);
  __this->enemyhitSet = __this_00;
  UnityEngine.MonoBehaviour::_ctor((UnityEngine_MonoBehaviour *)__this,(void *)0x0);
  return;
}
