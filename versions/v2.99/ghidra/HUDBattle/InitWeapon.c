// HUDBattle - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void HUDBattle__InitWeapon (HUDBattle_o* __this, const MethodInfo* method);
// RVA 0x16fd6c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void HUDBattle::InitWeapon(HUDBattle *__this,void *method)

{
  undefined4 in_cr0;
  undefined4 in_cr6;
  
  coprocessor_moveto(10,4,0,method,in_cr0,in_cr0);
  coprocessor_function(0,1,0,in_cr0,in_cr0,in_cr6);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
