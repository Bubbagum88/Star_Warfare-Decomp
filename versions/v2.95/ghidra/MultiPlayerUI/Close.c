// MultiPlayerUI - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void MultiPlayerUI__Close (MultiPlayerUI_o* __this, const MethodInfo* method);
// RVA 0x1ed00c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MultiPlayerUI::Close(MultiPlayerUI *__this,void *method)

{
  UIControl *__this_00;
  int iVar1;
  UnityEngine_Mesh *__this_01;
  UIStateManager *pUVar2;
  UIManager *pUVar3;
  UISliderNum *__this_02;
  UIMarquee_UINumIcon *__this_03;
  void *extraout_r1;
  void *extraout_r1_00;
  void *extraout_r1_01;
  void *method_00;
  undefined4 *unaff_r4;
  uint uVar4;
  undefined4 unaff_r5;
  int iVar5;
  undefined4 *unaff_r6;
  undefined8 uVar6;
  undefined4 uStack_34;
  undefined4 *puStack_30;
  MultiPlayerUI *pMStack_2c;
  undefined1 auStack_28 [4];
  undefined4 in_stack_ffffffdc;
  undefined4 uStack_20;
  undefined4 uStack_10;
  
  if (__this->listRoom != (UIListRoom *)0x0) {
    UIListRoom::Clear(__this->listRoom,(void *)0x0);
    method = extraout_r1;
  }
  if (__this->createRoom != (CreateRoomUI *)0x0) {
    CreateRoomUI::Clear(__this->createRoom,method);
    method = extraout_r1_00;
  }
  if (__this->inputPassword != (PasswordUI *)0x0) {
    PasswordUI::Clear(__this->inputPassword,method);
    method = extraout_r1_01;
  }
  if (__this->roomSearch != (RoomSearchUI *)0x0) {
    RoomSearchUI::Clear(__this->roomSearch,method);
  }
  pUVar2 = __this->stateMgr;
  pUVar3 = (UIManager *)0x0;
  if (pUVar2 != (UIStateManager *)0x0) {
    pUVar3 = pUVar2->m_UIManager;
  }
  if (pUVar2 != (UIStateManager *)0x0 && pUVar3 != (UIManager *)0x0) {
    UIManager::RemoveAll(pUVar3,(void *)0x0);
    pUVar2 = __this->stateMgr;
    pUVar3 = (UIManager *)0x0;
    if (pUVar2 != (UIStateManager *)0x0) {
      pUVar3 = pUVar2->m_UIPopupManager;
    }
    if (pUVar2 != (UIStateManager *)0x0 && pUVar3 != (UIManager *)0x0) {
      if (pUVar3->m_Controls != (System_Collections_ArrayList *)0x0) {
        func_0x00e97d5c(&uStack_10,0x1f);
        (*(code *)*unaff_r4)(uStack_10);
        return;
      }
      iVar1 = func_0x00e899f0(pUVar3,0);
      iVar1 = *(int *)(iVar1 + 0x1c);
      if (iVar1 == 0) {
        iVar1 = func_0x00e899f0();
      }
      if (*(int *)(iVar1 + 0x1c) != 0) {
        func_0x00e97d5c(auStack_28 + 4,0x1f);
        (*(code *)*uStack_20)(in_stack_ffffffdc);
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
  iVar1 = func_0x00e899f0();
  uStack_10 = 0x1f1069;
  iVar5 = *(int *)(iVar1 + 100);
  if (iVar5 == 0) {
LAB_001f10a0:
    func_0x00e899f0();
  }
  else {
    for (uVar4 = 0; (int)uVar4 < (int)*(uint *)(iVar5 + 0xc); uVar4 = uVar4 + 1) {
      if (*(uint *)(iVar5 + 0xc) <= uVar4) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      __this_02 = *(UISliderNum **)(iVar5 + 0x10 + uVar4 * 4);
      if (__this_02 == (UISliderNum *)0x0) goto LAB_001f10a0;
      UISliderNum::Clear(__this_02,(void *)0x0);
    }
  }
  if (*(int *)(iVar1 + 0x34) != 0) {
    func_0x00e97d5c(auStack_28 + 0xc,0x1f);
    (*(code *)*unaff_r6)(unaff_r5);
    return;
  }
  uVar6 = func_0x00e899f0(iVar1,0);
  __this_03 = (UIMarquee_UINumIcon *)((ulonglong)uVar6 >> 0x20);
  pMStack_2c = __this;
  if ((__this_03 == (UIMarquee_UINumIcon *)0x0) ||
     (UIMarquee.UINumIcon::SetParentEx(__this_03,(void *)uVar6,method_00),
     *(int *)((int)(void *)uVar6 + 0x3c) == 0)) {
    __this_00 = (UIControl *)func_0x00e899f0();
    UIControl::set_Visible(__this_00,true,(void *)0x0);
    __this_00->m_Enable = true;
    return;
  }
  func_0x00e97d5c(&uStack_34,0x16);
  (*(code *)*puStack_30)(uStack_34,__this_03);
  return;
}
