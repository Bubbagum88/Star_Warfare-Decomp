// EnemyShotScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void EnemyShotScript___ctor (EnemyShotScript_o* __this, const MethodInfo* method);
// RVA 0x11f2b4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EnemyShotScript::_ctor(EnemyShotScript *__this,void *method)

{
  __this->explodeRadius = 8.0;
  __this->attackDamage = 5;
  __this->areaDamage = 5;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(__this);
  return;
}
