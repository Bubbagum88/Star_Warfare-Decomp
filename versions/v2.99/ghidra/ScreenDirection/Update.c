// ScreenDirection - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void ScreenDirection__Update (ScreenDirection_o* __this, const MethodInfo* method);
// RVA 0x1cbb34

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ScreenDirection::Update(ScreenDirection *__this,void *method)

{
  int unaff_r5;
  int unaff_r6;
  undefined8 unaff_d14;
  undefined8 in_d31;
  
  VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
  *(char *)(unaff_r6 + unaff_r5 + 0x1a000000) = (char)unaff_r5;
  *(ushort *)(unaff_r5 + 0x32) = (ushort)*(byte *)(unaff_r5 + 0x12);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
