// UI3DFrame - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UI3DFrame__Hide (UI3DFrame_o* __this, const MethodInfo* method);
// RVA 0x271b78

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UI3DFrame::Hide(UI3DFrame *__this,void *method)

{
  UnityEngine_GameObject *pUVar1;
  
  UIPanelX::Hide((UIPanelX *)__this,(void *)0x0);
  pUVar1 = __this->m_Model;
  if (pUVar1 == (UnityEngine_GameObject *)0x0) {
    pUVar1 = (UnityEngine_GameObject *)func_0x00e899f0();
  }
  if (pcRam01423ea0 == (code *)0x0) {
    pcRam01423ea0 =
         (code *)func_0x00e8c184("UnityEngine.GameObject::SetActiveRecursively(System.Boolean)");
  }
                    /* WARNING: Could not recover jumptable at 0x004f11c0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam01423ea0)(pUVar1,0);
  return;
}
