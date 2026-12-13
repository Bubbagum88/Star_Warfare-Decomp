// MantisLandingState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void MantisLandingState__NextState (MantisLandingState_o* __this, Enemy_o* enemy, float deltaTime, Player_o* player, const MethodInfo* method);
// RVA 0x296668

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MantisLandingState::NextState
               (MantisLandingState *__this,Enemy *enemy,float deltaTime,Player *player,void *method)

{
  UnityEngine_GameObject *unaff_r4;
  UnityEngine_Transform *unaff_r5;
  UnityEngine_Animation *unaff_r6;
  undefined4 in_cr0;
  undefined4 in_cr8;
  
  enemy->klass = player;
  enemy->monitor = method;
  enemy->enemyObject = unaff_r4;
  enemy->enemyTransform = unaff_r5;
  enemy->animation = unaff_r6;
  coprocessor_movefromRt(0,2,5,in_cr8,in_cr8);
  coprocessor_movefromRt(0,1,5,in_cr0,in_cr8);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
