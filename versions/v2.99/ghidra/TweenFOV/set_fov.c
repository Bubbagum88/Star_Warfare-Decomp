// TweenFOV - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void TweenFOV__set_fov (TweenFOV_o* __this, float value, const MethodInfo* method);
// RVA 0x19b774

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TweenFOV::set_fov(TweenFOV *__this,float value,void *method)

{
  undefined4 in_cr0;
  undefined4 in_cr4;
  undefined1 auStack_10 [8];
  
  coprocessor_store(0,in_cr0,auStack_10);
  coprocessor_load(0xc,in_cr4,auStack_10);
  return;
}
