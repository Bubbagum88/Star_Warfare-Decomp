// OptionsUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void OptionsUI__SetOption (OptionsUI_o* __this, uint8_t type, const MethodInfo* method);
// RVA 0x2f07d8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void OptionsUI::SetOption(OptionsUI *__this,byte type,void *method)

{
  uint extraout_r1;
  undefined4 extraout_r2;
  undefined4 in_r3;
  
  *(char *)&__this->klass = (char)in_r3;
  func_0x0026cf08(0,type,method,in_r3,0xe5950000);
  *(undefined4 *)((extraout_r1 >> 0x19) + 8) = extraout_r2;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
