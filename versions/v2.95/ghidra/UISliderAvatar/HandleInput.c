// UISliderAvatar - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// bool UISliderAvatar__HandleInput (UISliderAvatar_o* __this, UITouchInner_o touch, const MethodInfo* method);
// RVA 0x8b0a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UISliderAvatar::HandleInput(UISliderAvatar *__this,UITouchInner touch,void *method)

{
  bool bVar1;
  undefined1 uVar2;
  int iVar3;
  int iVar4;
  UI3DFrame *pUVar5;
  UnityEngine_GameObject *pUVar6;
  int iVar7;
  undefined4 uStack_5c;
  undefined4 *puStack_58;
  int iStack_48;
  undefined4 uStack_44;
  float fStack_40;
  float fStack_3c;
  float fStack_38;
  int iStack_34;
  int iStack_30;
  undefined4 *puStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  if (__this->m_state == 0) {
    if (__this->m_scroller == (UIScroller *)0x0) {
      iVar3 = func_0x00e899f0();
      uStack_44 = 0x8f103;
      iStack_48 = (int)register0x00000054 + -8;
      if (*(int *)(iVar3 + 0x3c) != 0) {
        iVar7 = 0;
        do {
          func_0x00e97d5c(&uStack_5c,0x14);
          iVar4 = (*(code *)*puStack_58)(uStack_5c);
          if (*(int *)(iVar3 + 0x3c) == 0) break;
          if (iVar4 <= iVar7) goto LAB_0008f1c4;
          func_0x00e97d5c(&uStack_5c,0x1f);
          iVar4 = (*(code *)*puStack_58)(uStack_5c,iVar7);
          pUVar5 = (UI3DFrame *)0x0;
          if (iVar4 != 0) {
            pUVar5 = *(UI3DFrame **)(iVar4 + 0x40);
          }
          if (iVar4 == 0 || pUVar5 == (UI3DFrame *)0x0) break;
          pUVar6 = UI3DFrame::GetModel(pUVar5,(void *)0x0);
          bVar1 = UnityEngine.Object::op_Inequality
                            ((void *)0x0,(UnityEngine_Object *)pUVar6,(UnityEngine_Object *)0x0,
                             (void *)0x0);
          if (bVar1) {
            if (*(int *)(iVar3 + 0x3c) == 0) break;
            func_0x00e97d5c(&uStack_5c,0x1f);
            iVar4 = (*(code *)*puStack_58)(uStack_5c,iVar7);
            pUVar5 = (UI3DFrame *)0x0;
            if (iVar4 != 0) {
              pUVar5 = *(UI3DFrame **)(iVar4 + 0x40);
            }
            if (((iVar4 == 0 || pUVar5 == (UI3DFrame *)0x0) ||
                (pUVar6 = UI3DFrame::GetModel(pUVar5,(void *)0x0),
                pUVar6 == (UnityEngine_GameObject *)0x0)) ||
               (UnityEngine.GameObject::SetActive(pUVar6,false,(void *)0x0),
               *(int *)(iVar3 + 0x3c) == 0)) break;
            func_0x00e97d5c(&uStack_5c,0x1f);
            iVar4 = (*(code *)*puStack_58)(uStack_5c,iVar7);
            pUVar5 = (UI3DFrame *)0x0;
            if (iVar4 != 0) {
              pUVar5 = *(UI3DFrame **)(iVar4 + 0x40);
            }
            if (iVar4 == 0 || pUVar5 == (UI3DFrame *)0x0) break;
            UI3DFrame::ClearModels(pUVar5,(void *)0x0);
          }
          iVar7 = iVar7 + 1;
        } while (*(int *)(iVar3 + 0x3c) != 0);
      }
      func_0x00e899f0();
LAB_0008f1c4:
      func_0x00e97d5c(&uStack_5c,0x17);
      uVar2 = (*(code *)*puStack_58)(uStack_5c);
      return (bool)uVar2;
    }
    func_0x00e97d5c(&uStack_28,8);
    iStack_34 = touch.tapCount;
    iStack_30 = touch.phase;
    puStack_2c = uStack_24;
    fStack_40 = touch.deltaPosition.x;
    fStack_3c = touch.deltaPosition.y;
    fStack_38 = touch.deltaTime;
    (*(code *)*uStack_24)(uStack_28);
  }
  return false;
}
