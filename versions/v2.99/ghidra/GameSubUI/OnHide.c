// GameSubUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void GameSubUI__OnHide (GameSubUI_o* __this, const MethodInfo* method);
// RVA 0x155b64

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameSubUI::OnHide(GameSubUI *__this,void *method)

{
  undefined4 in_r2;
  int unaff_r4;
  undefined8 unaff_d14;
  undefined8 in_d31;
  
  VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
  *(int *)(unaff_r4 + -0x1cb00000) = unaff_r4;
  uRamc6a00000 = in_r2;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
