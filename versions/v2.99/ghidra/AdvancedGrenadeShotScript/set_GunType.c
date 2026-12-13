// AdvancedGrenadeShotScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void AdvancedGrenadeShotScript__set_GunType (AdvancedGrenadeShotScript_o* __this, int32_t value, const MethodInfo* method);
// RVA 0x3d6018

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AdvancedGrenadeShotScript::set_GunType
               (AdvancedGrenadeShotScript *__this,int value,void *method)

{
  uint in_r3;
  int unaff_r5;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr4;
  undefined4 in_cr13;
  undefined1 uStack00000000;
  
  coprocessor_load(0,in_cr13,&uStack00000000);
  *(void **)(unaff_r5 * 0x20) = method;
  *(undefined4 *)(unaff_r5 + 0x5c) = 0;
  *(uint *)((in_r3 >> 0xf) + 8) = in_r3 >> 0xf;
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_movefromRt(0xc,7,0,in_cr1,in_cr0);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
