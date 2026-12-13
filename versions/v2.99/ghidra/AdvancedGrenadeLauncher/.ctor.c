// AdvancedGrenadeLauncher - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void AdvancedGrenadeLauncher___ctor (AdvancedGrenadeLauncher_o* __this, const MethodInfo* method);
// RVA 0x3d4354

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AdvancedGrenadeLauncher::_ctor(AdvancedGrenadeLauncher *__this,void *method)

{
  int in_r2;
  undefined4 *in_r3;
  int unaff_r4;
  int unaff_r6;
  
  *(char *)((int)in_r3 + 2) = (char)unaff_r4;
  *(char *)(in_r2 + 0xc) = (char)unaff_r4;
  *(undefined1 *)(unaff_r6 + 10) = 0;
  *(char *)((int)method + 9) = (char)(unaff_r4 << 4);
                    /* WARNING: Could not recover jumptable at 0x003e4b2e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)in_r3[4])((unaff_r4 << 6) >> 0x20,method,*in_r3,in_r3[1]);
  return;
}
