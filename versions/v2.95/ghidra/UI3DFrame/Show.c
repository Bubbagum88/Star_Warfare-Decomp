// UI3DFrame - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UI3DFrame__Show (UI3DFrame_o* __this, const MethodInfo* method);
// RVA 0x271b48

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UI3DFrame::Show(UI3DFrame *__this,void *method)

{
  UnityEngine_GameObject *pUVar1;
  UIPanelX *__this_00;
  undefined4 uVar2;
  UI3DFrame *unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  int unaff_r7;
  undefined4 unaff_lr;
  undefined1 *puVar4;
  int iVar3;
  undefined4 uStack_10;
  
  iVar3 = (int)register0x00000054 + -8;
  puVar4 = (undefined1 *)((int)register0x00000054 + -0xc);
  UIPanelX::Show((UIPanelX *)__this,(void *)0x0);
  if (__this->m_UIMove != (UIMove *)0x0) {
    UIControl::set_Enable((UIControl *)__this->m_UIMove,true,(void *)0x0);
    pUVar1 = __this->m_Model;
    if (pUVar1 != (UnityEngine_GameObject *)0x0) {
      uVar2 = 1;
      __this = unaff_r4;
      iVar3 = unaff_r7;
      puVar4 = (undefined1 *)register0x00000054;
      goto UnityEngine_GameObject_SetActiveRecursively;
    }
  }
  __this_00 = (UIPanelX *)func_0x00e899f0();
  uStack_10 = 0x275b77;
  UIPanelX::Hide(__this_00,(void *)0x0);
  pUVar1 = __this_00[1].klass;
  if (pUVar1 == (UnityEngine_GameObject *)0x0) {
    pUVar1 = (UnityEngine_GameObject *)func_0x00e899f0();
  }
  uVar2 = 0;
  unaff_lr = uStack_10;
UnityEngine_GameObject_SetActiveRecursively:
  *(undefined4 *)(puVar4 + -4) = unaff_lr;
  *(int *)(puVar4 + -8) = iVar3;
  *(undefined4 *)(puVar4 + -0xc) = unaff_r6;
  *(undefined4 *)(puVar4 + -0x10) = unaff_r5;
  *(UI3DFrame **)(puVar4 + -0x14) = __this;
  if (pcRam01423ea0 == (code *)0x0) {
    pcRam01423ea0 =
         (code *)func_0x00e8c184("UnityEngine.GameObject::SetActiveRecursively(System.Boolean)");
  }
                    /* WARNING: Could not recover jumptable at 0x004f11c0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam01423ea0)(pUVar1,uVar2);
  return;
}
