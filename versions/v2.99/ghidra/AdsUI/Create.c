// AdsUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void AdsUI__Create (AdsUI_o* __this, const MethodInfo* method);
// RVA 0x3cfd14

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AdsUI::Create(AdsUI *__this,void *method)

{
  int unaff_r6;
  undefined4 in_cr0;
  undefined4 in_cr2;
  undefined4 in_cr3;
  
  *(AdsUI **)(unaff_r6 + 0xc) = __this;
  uRame58d4006 = (short)__this;
  coprocessor_moveto(10,1,0,method,in_cr0,in_cr0);
  coprocessor_function(1,1,6,in_cr2,in_cr0,in_cr3);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
