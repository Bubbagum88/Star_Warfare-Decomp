// UIHUDPause - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIHUDPause__OnHide (UIHUDPause_o* __this, const MethodInfo* method);
// RVA 0x2375b8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIHUDPause::OnHide(UIHUDPause *__this,void *method)

{
  UnityEngine_GameObject *pUVar1;
  
  pUVar1 = __this->buttonContainer;
  if (pUVar1 == (UnityEngine_GameObject *)0x0) {
    pUVar1 = (UnityEngine_GameObject *)func_0x00e899f0();
  }
  if (pcRam01423e94 == (code *)0x0) {
    pcRam01423e94 = (code *)func_0x00e8c184("UnityEngine.GameObject::SetActive(System.Boolean)");
  }
                    /* WARNING: Could not recover jumptable at 0x004f1154. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam01423e94)(pUVar1,0);
  return;
}
