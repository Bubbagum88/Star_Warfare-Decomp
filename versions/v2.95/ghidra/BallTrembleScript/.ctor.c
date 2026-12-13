// BallTrembleScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void BallTrembleScript___ctor (BallTrembleScript_o* __this, const MethodInfo* method);
// RVA 0xae418

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BallTrembleScript::_ctor(BallTrembleScript *__this,void *method)

{
  __this->minScale = 1000.0;
  __this->maxScale = 4000.0;
  __this->scaleSpeed = 0.1;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(__this);
  return;
}
