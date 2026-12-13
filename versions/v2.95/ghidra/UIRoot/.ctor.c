// UIRoot - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIRoot___ctor (UIRoot_o* __this, const MethodInfo* method);
// RVA 0x5441c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIRoot::_ctor(UIRoot *__this,void *method)

{
  __this->scalingStyle = 1;
  __this->manualHeight = 0x2d0;
  __this->minimumHeight = 0x140;
  __this->maximumHeight = 0x600;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(__this);
  return;
}
