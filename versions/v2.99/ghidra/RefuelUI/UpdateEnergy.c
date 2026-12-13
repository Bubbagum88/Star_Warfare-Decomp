// RefuelUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void RefuelUI__UpdateEnergy (RefuelUI_o* __this, const MethodInfo* method);
// RVA 0x394644

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RefuelUI::UpdateEnergy(RefuelUI *__this,void *method)

{
  uint in_r3;
  uint unaff_r4;
  undefined4 in_cr0;
  undefined4 in_cr6;
  undefined4 in_cr9;
  undefined4 in_cr10;
  undefined4 in_s2;
  
  *(undefined4 *)((unaff_r4 & in_r3) + 0x40) = in_s2;
  coprocessor_movefromRt(1,0,2,in_cr0,in_cr10);
  coprocessor_function(0,0,0,in_cr0,in_cr9,in_cr6);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
