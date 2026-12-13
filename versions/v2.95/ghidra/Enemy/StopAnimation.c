// Enemy - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void Enemy__StopAnimation (Enemy_o* __this, const MethodInfo* method);
// RVA 0x107450

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Enemy::StopAnimation(Enemy *__this,void *method)

{
  UnityEngine_Animation *pUVar1;
  
  pUVar1 = __this->animation;
  if (pUVar1 == (UnityEngine_Animation *)0x0) {
    pUVar1 = (UnityEngine_Animation *)func_0x00e899f0();
  }
  if (pcRam01423de0 == (code *)0x0) {
    pcRam01423de0 =
         (code *)func_0x00e8c184("UnityEngine.Animation::INTERNAL_CALL_Stop(UnityEngine.Animation)")
    ;
  }
                    /* WARNING: Could not recover jumptable at 0x004eff50. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam01423de0)(pUVar1);
  return;
}
