// VersusBattleHUD - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void VersusBattleHUD__HandleEvent (VersusBattleHUD_o* __this, UIControl_o* control, int32_t command, float wparam, float lparam, const MethodInfo* method);
// RVA 0x2c50e0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void VersusBattleHUD::HandleEvent
               (VersusBattleHUD *__this,UIControl *control,int command,float wparam,float lparam,
               void *method)

{
  undefined4 in_cr3;
  undefined8 unaff_d14;
  undefined8 in_d31;
  undefined1 auStack_7ffffffe [2147483638];
  
  coprocessor_load(0xd,in_cr3,(int)register0x00000054 + 800);
  VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
