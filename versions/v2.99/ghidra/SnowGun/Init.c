// SnowGun - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void SnowGun__Init (SnowGun_o* __this, Player_o* player, const MethodInfo* method);
// RVA 0x1da984

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SnowGun::Init(SnowGun *__this,Player *player,void *method)

{
  int *unaff_r4;
  int unaff_r5;
  
  *(short *)(unaff_r5 + 6) = (short)unaff_r4;
  *unaff_r4 = (uint)*(ushort *)(unaff_r4 + 4) << 3;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
