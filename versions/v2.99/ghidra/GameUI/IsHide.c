// GameUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool GameUI__IsHide (GameUI_o* __this, const MethodInfo* method);
// RVA 0x1564d0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GameUI::IsHide(GameUI *__this,void *method)

{
  char *pcVar1;
  undefined8 unaff_d14;
  undefined8 in_d31;
  
  pcVar1 = (char *)((int)method + -0xb8);
  if ((int)pcVar1 * 8 == 0 || (int)pcVar1 * 8 < 0 != SBORROW4((int)method,0xb8)) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
  *pcVar1 = (char)pcVar1 * '\x10';
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
