// FFAVersusBattleHUD - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void FFAVersusBattleHUD__UpdateAllHUD (FFAVersusBattleHUD_o* __this, const MethodInfo* method);
// RVA 0x238c44

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FFAVersusBattleHUD::UpdateAllHUD(FFAVersusBattleHUD *__this,void *method)

{
  ushort uVar1;
  int iVar2;
  int unaff_r4;
  char in_OV;
  
  iVar2 = (int)__this >> 0x20;
  uVar1 = *(ushort *)(iVar2 + 0x10);
  if (iVar2 != 0 && iVar2 < 0 == (bool)in_OV) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *(short *)(unaff_r4 + 0x32) = (short)unaff_r4;
  if (SBORROW4((uint)uVar1,(uint)uVar1)) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  uRam00000000 = 0;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
