// TrackingGun - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// System_String_o* TrackingGun__GetAnimationSuffix (TrackingGun_o* __this, const MethodInfo* method);
// RVA 0x193894

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * TrackingGun::GetAnimationSuffix(TrackingGun *__this,void *method)

{
  int in_r2;
  int unaff_r5;
  
  *(char *)(in_r2 + 1) = (char)__this;
  uRam00000064 = 100;
  *(short *)(unaff_r5 + 0x2c) = (short)((int)method << 3);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
