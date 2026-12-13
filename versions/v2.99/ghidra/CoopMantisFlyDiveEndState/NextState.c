// CoopMantisFlyDiveEndState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void CoopMantisFlyDiveEndState__NextState (CoopMantisFlyDiveEndState_o* __this, Enemy_o* enemy, float deltaTime, Player_o* player, const MethodInfo* method);
// RVA 0x268084

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CoopMantisFlyDiveEndState::NextState
               (CoopMantisFlyDiveEndState *__this,Enemy *enemy,float deltaTime,Player *player,
               void *method)

{
  int unaff_r7;
  char in_NG;
  bool in_ZR;
  char in_OV;
  undefined8 in_d3;
  undefined8 unaff_d14;
  undefined8 in_d31;
  
  if (!in_ZR && in_NG == in_OV) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if (unaff_r7 << 2 != 0 && unaff_r7 << 2 < 0 == (bool)in_OV) {
    software_bkpt(0xdc);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
  VectorRoundHalvingAdd(in_d3,in_d31,2,1);
  return;
}
