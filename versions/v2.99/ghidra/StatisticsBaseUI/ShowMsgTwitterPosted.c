// StatisticsBaseUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void StatisticsBaseUI__ShowMsgTwitterPosted (StatisticsBaseUI_o* __this, const MethodInfo* method);
// RVA 0x1258e0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StatisticsBaseUI::ShowMsgTwitterPosted(StatisticsBaseUI *__this,void *method)

{
  undefined4 *in_r2;
  undefined4 in_r3;
  uint in_r12;
  char in_OV;
  undefined4 in_cr0;
  undefined4 in_cr8;
  
  coprocessor_function(0,2,0,in_cr0,in_cr8,in_cr0);
  if (in_OV != '\0') {
    if ((in_r12 & 0xff987fff) == 0) {
      *in_r2 = in_r3;
      in_r2[1] = 0xe3a00000;
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if ((in_r12 & 0xff987fff) == 0) {
    software_bkpt(0xb4);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
