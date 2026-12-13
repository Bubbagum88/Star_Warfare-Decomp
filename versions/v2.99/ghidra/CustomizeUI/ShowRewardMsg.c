// CustomizeUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void CustomizeUI__ShowRewardMsg (CustomizeUI_o* __this, const MethodInfo* method);
// RVA 0x34facc

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CustomizeUI::ShowRewardMsg(CustomizeUI *__this,void *method)

{
  undefined4 in_cr0;
  undefined4 in_cr15;
  
  coprocessor_movefromRt(6,0,2,in_cr0,in_cr15);
  *(short *)((int)method + 0x16) = (short)method;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
