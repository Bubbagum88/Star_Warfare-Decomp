// SM_TrailFade - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void SM_TrailFade___ctor (SM_TrailFade_o* __this, const MethodInfo* method);
// RVA 0x28e40

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SM_TrailFade::_ctor(SM_TrailFade *__this,void *method)

{
  __this->fadeInTime = 0.1;
  __this->stayTime = 0.1;
  __this->fadeOutTime = 0.1;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(__this);
  return;
}
