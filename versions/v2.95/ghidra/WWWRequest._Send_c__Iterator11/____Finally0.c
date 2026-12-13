// WWWRequest.<Send>c__Iterator11 - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void WWWRequest__Send_c__Iterator11______Finally0 (WWWRequest__Send_c__Iterator11_o* __this, const MethodInfo* method);
// RVA 0x1a5e00

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WWWRequest.<Send>c__Iterator11::<>__Finally0(void *__this,void *method)

{
  if (*(UnityEngine_WWW **)((int)__this + 8) == (UnityEngine_WWW *)0x0) {
    return;
  }
  UnityEngine.WWW::Dispose(*(UnityEngine_WWW **)((int)__this + 8),(void *)0x0);
  *(undefined4 *)((int)__this + 8) = 0;
  return;
}
