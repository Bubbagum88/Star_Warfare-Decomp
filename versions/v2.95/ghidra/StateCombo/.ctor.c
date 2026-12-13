// StateCombo - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void StateCombo___ctor (StateCombo_o* __this, const MethodInfo* method);
// RVA 0x22e0d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StateCombo::_ctor(StateCombo *__this,void *method)

{
  __this->numLife = 2.0;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(__this);
  return;
}
