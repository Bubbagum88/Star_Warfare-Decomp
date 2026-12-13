// SnowGun - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// System_String_o* SnowGun__GetAnimationSuffixAlter (SnowGun_o* __this, const MethodInfo* method);
// RVA 0x1dade4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * SnowGun::GetAnimationSuffixAlter(SnowGun *__this,void *method)

{
  undefined4 in_cr13;
  undefined1 uStack00000000;
  
  coprocessor_load(0,in_cr13,&uStack00000000);
  *(int *)((int)__this * 3) = (int)__this * 2;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
