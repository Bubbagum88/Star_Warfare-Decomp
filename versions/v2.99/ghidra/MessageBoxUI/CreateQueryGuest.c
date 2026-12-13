// MessageBoxUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void MessageBoxUI__CreateQueryGuest (MessageBoxUI_o* __this, System_String_o* msg, uint8_t flag, uint8_t eventID, const MethodInfo* method);
// RVA 0x29b2b4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MessageBoxUI::CreateQueryGuest
               (MessageBoxUI *__this,System_String *msg,byte flag,byte eventID,void *method)

{
  undefined1 *puVar1;
  undefined2 unaff_r5;
  
  puVar1 = (undefined1 *)((uint)__this & (uint)eventID);
  *puVar1 = (char)puVar1;
  *(undefined2 *)(puVar1 + -0x1cab0000) = unaff_r5;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
