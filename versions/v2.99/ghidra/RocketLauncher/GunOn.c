// RocketLauncher - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void RocketLauncher__GunOn (RocketLauncher_o* __this, const MethodInfo* method);
// RVA 0x1b6570

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RocketLauncher::GunOn(RocketLauncher *__this,void *method)

{
  int unaff_r6;
  
  *(char *)(unaff_r6 + 1) = (char)__this;
  __this[-0x1e0899].gunfireObj = (UnityEngine_GameObject *)0xe08f0000;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
