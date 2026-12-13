// PopupScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void PopupScript__HandleEvent (PopupScript_o* __this, UIControl_o* control, int32_t command, float wparam, float lparam, const MethodInfo* method);
// RVA 0x31b998

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PopupScript::HandleEvent
               (PopupScript *__this,UIControl *control,int command,float wparam,float lparam,
               void *method)

{
  undefined4 unaff_r6;
  undefined8 unaff_d14;
  undefined8 in_d31;
  
  VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
  *(undefined4 *)unaff_r6 = unaff_r6;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
