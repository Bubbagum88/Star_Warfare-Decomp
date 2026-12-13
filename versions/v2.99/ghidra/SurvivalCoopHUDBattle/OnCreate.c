// SurvivalCoopHUDBattle - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void SurvivalCoopHUDBattle__OnCreate (SurvivalCoopHUDBattle_o* __this, const MethodInfo* method);
// RVA 0x17c324

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SurvivalCoopHUDBattle::OnCreate(SurvivalCoopHUDBattle *__this,void *method)

{
  byte bVar1;
  int unaff_r4;
  int unaff_r7;
  
  do {
    bVar1 = *(byte *)(unaff_r4 * 2);
    *(char *)((int)method * 8 + 4) = (char)unaff_r4;
    *(ushort *)(unaff_r7 + 0x16) = (ushort)bVar1;
    unaff_r4 = 0;
    software_interrupt(0xb0);
  } while (((uint)method & 0x20000000) == 0);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
