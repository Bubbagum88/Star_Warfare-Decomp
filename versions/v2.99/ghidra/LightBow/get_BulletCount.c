// LightBow - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// int32_t LightBow__get_BulletCount (LightBow_o* __this, const MethodInfo* method);
// RVA 0x204d58

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int LightBow::get_BulletCount(LightBow *__this,void *method)

{
  int unaff_r11;
  undefined4 unaff_pc;
  undefined4 in_cr3;
  
  coprocessor_load(0,in_cr3,unaff_pc);
  coprocessor_load(2,in_cr3,unaff_r11 + -0x120);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
