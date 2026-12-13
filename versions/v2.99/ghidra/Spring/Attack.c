// Spring - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Spring__Attack (Spring_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0x10a53c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x00119c54) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Spring::Attack(Spring *__this,float deltaTime,void *method)

{
  undefined4 unaff_r4;
  int unaff_r6;
  
  *(undefined4 *)((int)method + -0x1e5ffffc) = 0xe1a00004;
  *(undefined4 *)(unaff_r6 + (-0x1e5ffffc >> ((uint)method & 0xff))) = unaff_r4;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
