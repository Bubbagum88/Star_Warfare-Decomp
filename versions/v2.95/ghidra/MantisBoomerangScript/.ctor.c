// MantisBoomerangScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void MantisBoomerangScript___ctor (MantisBoomerangScript_o* __this, const MethodInfo* method);
// RVA 0x128c48

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MantisBoomerangScript::_ctor(MantisBoomerangScript *__this,void *method)

{
  __this->attackDamage = 5;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(__this);
  return;
}
