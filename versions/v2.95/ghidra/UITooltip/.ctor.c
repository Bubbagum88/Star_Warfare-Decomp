// UITooltip - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UITooltip___ctor (UITooltip_o* __this, const MethodInfo* method);
// RVA 0x5a684

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UITooltip::_ctor(UITooltip *__this,void *method)

{
  __this->appearSpeed = 10.0;
  __this->scalingTransitions = true;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(__this);
  return;
}
