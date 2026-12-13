// Armor - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// UnityEngine_Vector3_o Armor__get_Center (Armor_o* __this, const MethodInfo* method);
// RVA 0x3ea7fc

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector3 Armor::get_Center(Armor *__this,void *method)

{
  undefined4 in_r2;
  undefined4 in_cr0;
  undefined4 in_cr4;
  
  coprocessor_moveto(10,4,0,in_r2,in_cr0,in_cr0);
  coprocessor_movefromRt(4,0,1,in_cr0,in_cr4);
  coprocessor_function(0,0,0,in_cr0,in_cr0,in_cr4);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
