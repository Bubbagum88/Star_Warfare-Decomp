// CustomizeUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void CustomizeUI__ShowMsgFacebookPosted (CustomizeUI_o* __this, const MethodInfo* method);
// RVA 0x351718

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CustomizeUI::ShowMsgFacebookPosted(CustomizeUI *__this,void *method)

{
  undefined4 in_r3;
  undefined4 *unaff_r6;
  uint unaff_r7;
  
  *unaff_r6 = 0;
  unaff_r6[1] = method;
  unaff_r6[2] = in_r3;
  unaff_r6[3] = unaff_r7 >> 0xe;
  unaff_r6[4] = 0x1a000000;
  unaff_r6[5] = unaff_r6;
  unaff_r6[6] = unaff_r7;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
