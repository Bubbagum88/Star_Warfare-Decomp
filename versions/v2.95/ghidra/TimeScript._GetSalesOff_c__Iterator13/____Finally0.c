// TimeScript.<GetSalesOff>c__Iterator13 - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void TimeScript__GetSalesOff_c__Iterator13______Finally0 (TimeScript__GetSalesOff_c__Iterator13_o* __this, const MethodInfo* method);
// RVA 0x1c1d34

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TimeScript.<GetSalesOff>c__Iterator13::<>__Finally0(void *__this,void *method)

{
  if (*(UnityEngine_WWW **)((int)__this + 0xc) == (UnityEngine_WWW *)0x0) {
    return;
  }
  UnityEngine.WWW::Dispose(*(UnityEngine_WWW **)((int)__this + 0xc),(void *)0x0);
  *(undefined4 *)((int)__this + 0xc) = 0;
  return;
}
