// SatanMachineIdleA - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void SatanMachineIdleA__NextState (SatanMachineIdleA_o* __this, Enemy_o* enemy, float deltaTime, Player_o* player, const MethodInfo* method);
// RVA 0x1c73cc

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SatanMachineIdleA::NextState
               (SatanMachineIdleA *__this,Enemy *enemy,float deltaTime,Player *player,void *method)

{
  int unaff_r4;
  
  *(int *)((unaff_r4 >> 1) * 2) = unaff_r4 >> 1;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
