// HUDBattle - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// UnityEngine_GameObject_o* HUDBattle__get_StatePersonalPopulation (HUDBattle_o* __this, const MethodInfo* method);
// RVA 0x16f51c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_GameObject * HUDBattle::get_StatePersonalPopulation(HUDBattle *__this,void *method)

{
  int iVar1;
  int in_r2;
  int unaff_r8;
  undefined4 in_cr0;
  
  *(short *)(in_r2 + 0x1a) = (short)((int)method << 2) + 8;
  do {
    iVar1 = (int)method + 0x54;
    method = (void *)((int)method + -100);
    if ((int)method * 8 == 0 || (int)method * 8 < 0 != SBORROW4(iVar1,0xb8)) {
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
  } while (0x658000 < unaff_r8);
  coprocessor_load(0,in_cr0,iVar1 * 8 + -0x32c);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
