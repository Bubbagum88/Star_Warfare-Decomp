// WeaponTheArrow - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void WeaponTheArrow__Init (WeaponTheArrow_o* __this, Player_o* player, const MethodInfo* method);
// RVA 0x2d6ef8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WeaponTheArrow::Init(WeaponTheArrow *__this,Player *player,void *method)

{
  int unaff_r4;
  undefined8 in_d2;
  undefined8 in_d31;
  
  VectorRoundHalvingAdd(in_d2,in_d31,2,1);
  *(Player **)(unaff_r4 + 0xc) = player;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
