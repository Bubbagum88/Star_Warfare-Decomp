// MachineGun - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void MachineGun__GunOn (MachineGun_o* __this, const MethodInfo* method);
// RVA 0x2150e0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MachineGun::GunOn(MachineGun *__this,void *method)

{
  int unaff_r4;
  int unaff_r6;
  int unaff_r7;
  
  *(int *)(unaff_r4 + -0x1cb00000) = unaff_r4;
  *(undefined1 *)(unaff_r6 + 3) = 0;
  *(void **)(unaff_r7 + 8) = method;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
