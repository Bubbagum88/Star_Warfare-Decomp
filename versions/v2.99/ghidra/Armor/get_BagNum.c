// Armor - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// uint8_t Armor__get_BagNum (Armor_o* __this, const MethodInfo* method);
// RVA 0x3ea840

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

byte Armor::get_BagNum(Armor *__this,void *method)

{
  undefined4 in_r2;
  undefined4 in_cr0;
  undefined4 in_cr7;
  
  coprocessor_moveto(10,4,0,in_r2,in_cr0,in_cr0);
  coprocessor_function(1,1,3,in_cr0,in_cr0,in_cr7);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
