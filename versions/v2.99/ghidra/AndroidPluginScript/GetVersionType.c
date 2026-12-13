// AndroidPluginScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// int32_t AndroidPluginScript__GetVersionType (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x3e3f84

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int AndroidPluginScript::GetVersionType(void *__this,void *method)

{
  int in_r3;
  undefined4 *unaff_r9;
  undefined4 in_cr0;
  
  coprocessor_load(0,in_cr0,uRame5900032 + 0x30);
  *(undefined4 *)(in_r3 + 0x50) = *unaff_r9;
  return -0x1a700000;
}
