// NetLoadingUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool NetLoadingUI__IsVisiableMessage (NetLoadingUI_o* __this, const MethodInfo* method);
// RVA 0x438d80

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool NetLoadingUI::IsVisiableMessage(NetLoadingUI *__this,void *method)

{
  int in_r2;
  
  *(NetLoadingUI **)(in_r2 + (int)method) = __this;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
