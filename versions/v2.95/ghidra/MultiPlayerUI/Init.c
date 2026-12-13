// MultiPlayerUI - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void MultiPlayerUI__Init (MultiPlayerUI_o* __this, const MethodInfo* method);
// RVA 0x1ecfb8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MultiPlayerUI::Init(MultiPlayerUI *__this,void *method)

{
  UIControl *__this_00;
  int iVar1;
  UnityEngine_Mesh *__this_01;
  UIStateManager *pUVar2;
  UIManager *pUVar3;
  int iVar4;
  int iVar5;
  UISliderNum *__this_02;
  UIMarquee_UINumIcon *__this_03;
  void *extraout_r1;
  void *extraout_r1_00;
  void *extraout_r1_01;
  void *method_00;
  void *method_01;
  uint uVar6;
  undefined4 unaff_r5;
  undefined4 *unaff_r6;
  undefined8 uVar7;
  undefined4 uStack_40;
  undefined4 *puStack_3c;
  int iStack_38;
  undefined1 auStack_34 [4];
  undefined4 in_stack_ffffffd0;
  undefined4 uStack_2c;
  undefined4 uStack_1c;
  MultiPlayerUI *pMStack_18;
  undefined1 *puStack_14;
  undefined4 uStack_10;
  
  __this->state = 0;
  __this->bHideGUI = false;
  pUVar2 = __this->stateMgr;
  pUVar3 = (UIManager *)0x0;
  if (pUVar2 != (UIStateManager *)0x0) {
    pUVar3 = pUVar2->m_UIManager;
  }
  if (pUVar2 != (UIStateManager *)0x0 && pUVar3 != (UIManager *)0x0) {
    UIManager::SetEnable(pUVar3,true,(void *)0x0);
    pUVar2 = __this->stateMgr;
    pUVar3 = (UIManager *)0x0;
    if (pUVar2 != (UIStateManager *)0x0) {
      pUVar3 = pUVar2->m_UIManager;
    }
    if (pUVar2 != (UIStateManager *)0x0 && pUVar3 != (UIManager *)0x0) {
      UIManager::SetUIHandler(pUVar3,__this,(void *)0x0);
      pUVar2 = __this->stateMgr;
      pUVar3 = (UIManager *)0x0;
      if (pUVar2 != (UIStateManager *)0x0) {
        pUVar3 = pUVar2->m_UIPopupManager;
      }
      if (pUVar2 != (UIStateManager *)0x0 && pUVar3 != (UIManager *)0x0) {
        pUVar3->m_UIHandler = __this;
        return;
      }
    }
  }
  uVar7 = func_0x00e899f0();
  method_00 = (void *)((ulonglong)uVar7 >> 0x20);
  iVar1 = (int)uVar7;
  uStack_10 = 0x1f100b;
  pMStack_18 = __this;
  puStack_14 = auStack_34 + 0x2c;
  if (*(UIListRoom **)(iVar1 + 0x40) != (UIListRoom *)0x0) {
    UIListRoom::Clear(*(UIListRoom **)(iVar1 + 0x40),(void *)0x0);
    method_00 = extraout_r1;
  }
  if (*(CreateRoomUI **)(iVar1 + 0x44) != (CreateRoomUI *)0x0) {
    CreateRoomUI::Clear(*(CreateRoomUI **)(iVar1 + 0x44),method_00);
    method_00 = extraout_r1_00;
  }
  if (*(PasswordUI **)(iVar1 + 0x48) != (PasswordUI *)0x0) {
    PasswordUI::Clear(*(PasswordUI **)(iVar1 + 0x48),method_00);
    method_00 = extraout_r1_01;
  }
  if (*(RoomSearchUI **)(iVar1 + 0x4c) != (RoomSearchUI *)0x0) {
    RoomSearchUI::Clear(*(RoomSearchUI **)(iVar1 + 0x4c),method_00);
  }
  iVar4 = *(int *)(iVar1 + 8);
  pUVar3 = (UIManager *)0x0;
  if (iVar4 != 0) {
    pUVar3 = *(UIManager **)(iVar4 + 0x24);
  }
  if (iVar4 != 0 && pUVar3 != (UIManager *)0x0) {
    UIManager::RemoveAll(pUVar3,(void *)0x0);
    iVar5 = *(int *)(iVar1 + 8);
    iVar4 = 0;
    if (iVar5 != 0) {
      iVar4 = *(int *)(iVar5 + 0x28);
    }
    if (iVar5 != 0 && iVar4 != 0) {
      if (*(int *)(iVar4 + 0x28) != 0) {
        func_0x00e97d5c(&uStack_1c,0x1f);
        (*pMStack_18->klass)(uStack_1c);
        return;
      }
      iVar1 = func_0x00e899f0(iVar4,0);
      iVar1 = *(int *)(iVar1 + 0x1c);
      if (iVar1 == 0) {
        iVar1 = func_0x00e899f0();
      }
      if (*(int *)(iVar1 + 0x1c) != 0) {
        func_0x00e97d5c(auStack_34 + 4,0x1f);
        (*(code *)*uStack_2c)(in_stack_ffffffd0);
        if ((*(UnityEngine_MeshFilter **)(iVar1 + 0x14) != (UnityEngine_MeshFilter *)0x0) &&
           (__this_01 = UnityEngine.MeshFilter::get_mesh
                                  (*(UnityEngine_MeshFilter **)(iVar1 + 0x14),(void *)0x0),
           __this_01 != (UnityEngine_Mesh *)0x0)) {
          UnityEngine.Mesh::Clear(__this_01,(void *)0x0);
          return;
        }
      }
      func_0x00e899f0();
      return;
    }
  }
  iVar4 = func_0x00e899f0();
  uStack_1c = 0x1f1069;
  iVar5 = *(int *)(iVar4 + 100);
  if (iVar5 == 0) {
LAB_001f10a0:
    func_0x00e899f0();
  }
  else {
    for (uVar6 = 0; (int)uVar6 < (int)*(uint *)(iVar5 + 0xc); uVar6 = uVar6 + 1) {
      if (*(uint *)(iVar5 + 0xc) <= uVar6) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      __this_02 = *(UISliderNum **)(iVar5 + 0x10 + uVar6 * 4);
      if (__this_02 == (UISliderNum *)0x0) goto LAB_001f10a0;
      UISliderNum::Clear(__this_02,(void *)0x0);
    }
  }
  if (*(int *)(iVar4 + 0x34) != 0) {
    func_0x00e97d5c(auStack_34 + 0xc,0x1f);
    (*(code *)*unaff_r6)(unaff_r5);
    return;
  }
  uVar7 = func_0x00e899f0(iVar4,0);
  __this_03 = (UIMarquee_UINumIcon *)((ulonglong)uVar7 >> 0x20);
  iStack_38 = iVar1;
  if ((__this_03 == (UIMarquee_UINumIcon *)0x0) ||
     (UIMarquee.UINumIcon::SetParentEx(__this_03,(void *)uVar7,method_01),
     *(int *)((int)(void *)uVar7 + 0x3c) == 0)) {
    __this_00 = (UIControl *)func_0x00e899f0();
    UIControl::set_Visible(__this_00,true,(void *)0x0);
    __this_00->m_Enable = true;
    return;
  }
  func_0x00e97d5c(&uStack_40,0x16);
  (*(code *)*puStack_3c)(uStack_40,__this_03);
  return;
}
