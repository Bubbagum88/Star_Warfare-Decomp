// AutoDisableScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void AutoDisableScript__Update (AutoDisableScript_o* __this, const MethodInfo* method);
// RVA 0x3fecb8

/* WARNING: Removing unreachable block (ram,0x00410186) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AutoDisableScript::Update(AutoDisableScript *__this,void *method)

{
  int unaff_r11;
  undefined4 in_cr0;
  undefined4 in_cr8;
  
  coprocessor_movefromRt(0,0,1,in_cr8,in_cr0);
  *(undefined4 *)(unaff_r11 + 8) = 0x6a800000;
  return;
}
