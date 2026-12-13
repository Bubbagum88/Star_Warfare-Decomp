// NetStageChoiseUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void NetStageChoiseUI__ResetPageNav (NetStageChoiseUI_o* __this, const MethodInfo* method);
// RVA 0x43a6a0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetStageChoiseUI::ResetPageNav(NetStageChoiseUI *__this,void *method)

{
  int unaff_r4;
  char in_CY;
  undefined4 in_cr0;
  undefined4 in_cr3;
  undefined4 in_cr8;
  
  if (in_CY == '\0') {
    coprocessor_function(0,2,0,in_cr0,in_cr3,in_cr8);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *(int *)(unaff_r4 + ((int)__this >> 0x20)) = unaff_r4;
  do {
  } while( true );
}
