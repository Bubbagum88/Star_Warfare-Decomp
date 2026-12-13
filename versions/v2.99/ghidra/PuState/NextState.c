// PuState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void PuState__NextState (PuState_o* __this, Enemy_o* enemy, float deltaTime, Player_o* player, const MethodInfo* method);
// RVA 0x32610c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PuState::NextState(PuState *__this,Enemy *enemy,float deltaTime,Player *player,void *method)

{
  int unaff_r6;
  undefined4 unaff_r7;
  int unaff_r8;
  
  *(undefined4 *)(unaff_r6 + 100) = unaff_r7;
  func_0x0047d530((int)((int)method + unaff_r8 * 0x10000) >> 0x20);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
