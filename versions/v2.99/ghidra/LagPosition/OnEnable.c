// LagPosition - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void LagPosition__OnEnable (LagPosition_o* __this, const MethodInfo* method);
// RVA 0x1fc6ac

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LagPosition::OnEnable(LagPosition *__this,void *method)

{
  short unaff_r5;
  int unaff_r7;
  
  *(short *)(*(int *)(unaff_r7 + 0x70) + 6) = unaff_r5 + (short)*(int *)(unaff_r7 + 0x70) * 8;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
