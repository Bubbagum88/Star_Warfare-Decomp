// MessageBoxUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void MessageBoxUI__CreateWeaponConfirm (MessageBoxUI_o* __this, System_String_o* msg, int32_t flag, uint8_t eventID, const MethodInfo* method);
// RVA 0x29b97c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MessageBoxUI::CreateWeaponConfirm
               (MessageBoxUI *__this,System_String *msg,int flag,byte eventID,void *method)

{
  uint in_fpscr;
  undefined4 in_cr0;
  undefined4 in_cr5;
  undefined4 in_s0;
  
  *(MessageBoxUI **)((int)msg * 2) = __this;
  VectorSignedToFloat(in_s0,(byte)(in_fpscr >> 0x16) & 3);
  coprocessor_function(0,0xb,1,in_cr5,in_cr5,in_cr0);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
