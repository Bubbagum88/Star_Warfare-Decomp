// EarthwormSpitScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void EarthwormSpitScript___ctor (EarthwormSpitScript_o* __this, const MethodInfo* method);
// RVA 0x11831c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EarthwormSpitScript::_ctor(EarthwormSpitScript *__this,void *method)

{
  __this->spitDamage = 5;
  __this->slimeDamage = 1;
  __this->slimeDisappearTime = 5.0;
  __this->maxSlimeScale = 1.0;
  __this->slowEffect = 1.0;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(__this);
  return;
}
