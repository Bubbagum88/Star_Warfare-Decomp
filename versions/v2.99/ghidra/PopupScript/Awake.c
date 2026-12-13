// PopupScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void PopupScript__Awake (PopupScript_o* __this, const MethodInfo* method);
// RVA 0x31b668

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PopupScript::Awake(PopupScript *__this,void *method)

{
  int unaff_r6;
  undefined8 unaff_d14;
  undefined8 in_d31;
  
  *(char *)(unaff_r6 + 0x14) = (char)unaff_r6;
  VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
