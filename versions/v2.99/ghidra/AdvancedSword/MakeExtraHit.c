// AdvancedSword - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void AdvancedSword__MakeExtraHit (AdvancedSword_o* __this, int32_t index, const MethodInfo* method);
// RVA 0x3e1df8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AdvancedSword::MakeExtraHit(AdvancedSword *__this,int index,void *method)

{
  int iVar1;
  int unaff_r11;
  int in_r12;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr3;
  undefined4 in_cr4;
  undefined4 in_cr6;
  undefined4 in_cr8;
  undefined4 in_cr11;
  
  iVar1 = unaff_r11 + (in_r12 >> 0x20);
  if (SBORROW4(iVar1,iVar1)) {
    coprocessor_movefromRt(0xb,2,0,in_cr6,in_cr11);
    coprocessor_function(0,3,0,in_cr0,in_cr1,in_cr3);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  coprocessor_function(0,1,0,in_cr4,in_cr8,in_cr0);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
