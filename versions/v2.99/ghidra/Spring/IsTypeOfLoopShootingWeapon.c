// Spring - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool Spring__IsTypeOfLoopShootingWeapon (Spring_o* __this, const MethodInfo* method);
// RVA 0x108848

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Spring::IsTypeOfLoopShootingWeapon(Spring *__this,void *method)

{
  int in_r3;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  *(Spring **)(in_r3 + 0x1c) = __this;
  coprocessor_movefromRt(10,1,0,in_cr0,in_cr0);
  coprocessor_movefromRt(10,0,6,in_cr0,in_cr13);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
