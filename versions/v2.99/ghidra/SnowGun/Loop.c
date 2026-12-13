// SnowGun - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void SnowGun__Loop (SnowGun_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0x1daec8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SnowGun::Loop(SnowGun *__this,float deltaTime,void *method)

{
  undefined4 *puVar1;
  undefined4 in_r2;
  undefined4 in_r3;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  int in_r12;
  
  puVar1 = (undefined4 *)(in_r12 + (int)__this * 0x1000000);
  pSRam1a000000 = __this;
  uRam1a000004 = in_r2;
  uRam1a000008 = unaff_r4;
  uRam1a00000c = unaff_r5;
  uRam1a000010 = unaff_r6;
  *puVar1 = in_r2;
  puVar1[1] = in_r3;
  puVar1[2] = (int)method << 2;
  puVar1[3] = unaff_r5;
  puVar1[4] = 0x1a000014;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
