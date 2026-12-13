// TimeScript.<GetLocalNotification>c__Iterator12 - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void TimeScript__GetLocalNotification_c__Iterator12______Finally0 (TimeScript__GetLocalNotification_c__Iterator12_o* __this, const MethodInfo* method);
// RVA 0x1c10d4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TimeScript.<GetLocalNotification>c__Iterator12::<>__Finally0(void *__this,void *method)

{
  if (*(UnityEngine_WWW **)((int)__this + 0xc) == (UnityEngine_WWW *)0x0) {
    return;
  }
  UnityEngine.WWW::Dispose(*(UnityEngine_WWW **)((int)__this + 0xc),(void *)0x0);
  *(undefined4 *)((int)__this + 0xc) = 0;
  return;
}
