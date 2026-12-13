// UISliderAvatar - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UISliderAvatar__Clear (UISliderAvatar_o* __this, const MethodInfo* method);
// RVA 0x8b104

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderAvatar::Clear(UISliderAvatar *__this,void *method)

{
  bool bVar1;
  int iVar2;
  UI3DFrame *pUVar3;
  UnityEngine_GameObject *pUVar4;
  int iVar5;
  undefined4 uStack_1c;
  undefined4 *puStack_18;
  
  if (__this->m_avatar3D != (void *)0x0) {
    iVar5 = 0;
    do {
      func_0x00e97d5c(&uStack_1c,0x14);
      iVar2 = (*(code *)*puStack_18)(uStack_1c);
      if (__this->m_avatar3D == (void *)0x0) break;
      if (iVar2 <= iVar5) goto LAB_0008f1c4;
      func_0x00e97d5c(&uStack_1c,0x1f);
      iVar2 = (*(code *)*puStack_18)(uStack_1c,iVar5);
      pUVar3 = (UI3DFrame *)0x0;
      if (iVar2 != 0) {
        pUVar3 = *(UI3DFrame **)(iVar2 + 0x40);
      }
      if (iVar2 == 0 || pUVar3 == (UI3DFrame *)0x0) break;
      pUVar4 = UI3DFrame::GetModel(pUVar3,(void *)0x0);
      bVar1 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)pUVar4,(UnityEngine_Object *)0x0,
                         (void *)0x0);
      if (bVar1) {
        if (__this->m_avatar3D == (void *)0x0) break;
        func_0x00e97d5c(&uStack_1c,0x1f);
        iVar2 = (*(code *)*puStack_18)(uStack_1c,iVar5);
        pUVar3 = (UI3DFrame *)0x0;
        if (iVar2 != 0) {
          pUVar3 = *(UI3DFrame **)(iVar2 + 0x40);
        }
        if (((iVar2 == 0 || pUVar3 == (UI3DFrame *)0x0) ||
            (pUVar4 = UI3DFrame::GetModel(pUVar3,(void *)0x0),
            pUVar4 == (UnityEngine_GameObject *)0x0)) ||
           (UnityEngine.GameObject::SetActive(pUVar4,false,(void *)0x0),
           __this->m_avatar3D == (void *)0x0)) break;
        func_0x00e97d5c(&uStack_1c,0x1f);
        iVar2 = (*(code *)*puStack_18)(uStack_1c,iVar5);
        pUVar3 = (UI3DFrame *)0x0;
        if (iVar2 != 0) {
          pUVar3 = *(UI3DFrame **)(iVar2 + 0x40);
        }
        if (iVar2 == 0 || pUVar3 == (UI3DFrame *)0x0) break;
        UI3DFrame::ClearModels(pUVar3,(void *)0x0);
      }
      iVar5 = iVar5 + 1;
    } while (__this->m_avatar3D != (void *)0x0);
  }
  func_0x00e899f0();
LAB_0008f1c4:
  func_0x00e97d5c(&uStack_1c,0x17);
  (*(code *)*puStack_18)(uStack_1c);
  return;
}
