// Enemy - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool Enemy__RaycastTargetPlayer (Enemy_o* __this, UnityEngine_RaycastHit_o* rayhit, const MethodInfo* method);
// RVA 0x21faa4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Enemy::RaycastTargetPlayer(Enemy *__this,UnityEngine_RaycastHit *rayhit,void *method)

{
  undefined4 in_cr0;
  undefined4 in_cr9;
  
  coprocessor_function(0,1,3,in_cr0,in_cr9,in_cr0);
  *(uint *)((int)method + ((uint)&__this->gameWorld & (uint)method >> 8) * 8) = (uint)method >> 8;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
