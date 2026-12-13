// SpiderStartRushState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void SpiderStartRushState__NextState (SpiderStartRushState_o* __this, Enemy_o* enemy, float deltaTime, Player_o* player, const MethodInfo* method);
// RVA 0x107d44

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SpiderStartRushState::NextState
               (SpiderStartRushState *__this,Enemy *enemy,float deltaTime,Player *player,
               void *method)

{
  undefined4 unaff_r5;
  undefined4 unaff_r7;
  
  pvRam00000000 = method;
  uRam00000004 = 0;
  uRam00000008 = unaff_r5;
  uRam0000000c = unaff_r7;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
