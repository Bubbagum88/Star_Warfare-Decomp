// NetLoadingUI - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void NetLoadingUI__HandleEvent (NetLoadingUI_o* __this, UIControl_o* control, int32_t command, float wparam, float lparam, const MethodInfo* method);
// RVA 0x1f4e90

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetLoadingUI::HandleEvent
               (NetLoadingUI *__this,UIControl *control,int command,float wparam,float lparam,
               void *method)

{
  byte bVar1;
  undefined *puVar2;
  System_Collections_ArrayList *__this_00;
  undefined4 uVar3;
  int iVar4;
  UIStateManager *pUVar5;
  UIManager *__this_01;
  UIControl *__this_02;
  void *__this_03;
  MessageBoxUI *pMVar6;
  int iVar7;
  float extraout_s0;
  float extraout_s1;
  undefined8 uVar8;
  undefined4 uStack_24;
  undefined4 *puStack_20;
  
  if (cRam0141e4b0 == '\0') {
    uVar3 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar3;
    uVar3 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar3;
    cRam0141e4b0 = '\x01';
    wparam = extraout_s0;
    lparam = extraout_s1;
  }
  puVar2 = PTR_DAT_0127e7f0;
  pMVar6 = __this->msgUI;
  if ((MessageBoxUI *)control != pMVar6) {
    return;
  }
  if (pMVar6 != (MessageBoxUI *)0x0) {
    bVar1 = pMVar6->m_eventID;
    iVar4 = *(int *)PTR_DAT_0127e7f0;
    uVar8 = CONCAT44(lparam,wparam);
    if (((*(byte *)(iVar4 + 0xad) & 1) != 0) &&
       (uVar8 = CONCAT44(lparam,wparam), *(int *)(iVar4 + 0x60) == 0)) {
      uVar8 = func_0x00e97f1c(wparam,lparam);
      iVar4 = *(int *)puVar2;
    }
    iVar7 = *(int *)(iVar4 + 0x50);
    if (bVar1 == *(byte *)(iVar7 + 7)) {
      if (command != 9) {
        return;
      }
      if (__this->msgUI != (MessageBoxUI *)0x0) {
LAB_001f8f60:
        func_0x00e97d5c(&uStack_24,0xd);
        (*(code *)*puStack_20)(uStack_24);
        func_0x00e97d5c(&uStack_24,0xd,__this);
        (*(code *)*puStack_20)(uStack_24);
        return;
      }
    }
    else {
      if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
        uVar8 = func_0x00e97f1c((int)uVar8,(int)((ulonglong)uVar8 >> 0x20));
        iVar4 = *(int *)puVar2;
        iVar7 = *(int *)(iVar4 + 0x50);
      }
      if (bVar1 == *(byte *)(iVar7 + 0xb)) {
        if (command != 9) {
          return;
        }
        if (__this->msgUI != (MessageBoxUI *)0x0) goto LAB_001f8f60;
        goto LAB_001f906e;
      }
      if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
        uVar8 = func_0x00e97f1c((int)uVar8,(int)((ulonglong)uVar8 >> 0x20));
        iVar4 = *(int *)puVar2;
        iVar7 = *(int *)(iVar4 + 0x50);
      }
      if (bVar1 == *(byte *)(iVar7 + 0xf)) {
        if (command != 9) {
          return;
        }
        if (__this->msgUI != (MessageBoxUI *)0x0) {
          func_0x00e97d5c(&uStack_24,0xd);
          (*(code *)*puStack_20)(uStack_24);
          func_0x00e97d5c(&uStack_24,0xd,__this);
          (*(code *)*puStack_20)(uStack_24);
          pUVar5 = __this->stateMgr;
          __this_01 = (UIManager *)0x0;
          if (pUVar5 != (UIStateManager *)0x0) {
            __this_01 = pUVar5->m_UIManager;
          }
          if (pUVar5 != (UIStateManager *)0x0 && __this_01 != (UIManager *)0x0) {
            UIManager::SetEnable(__this_01,false,(void *)0x0);
            return;
          }
        }
      }
      else {
        if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
          func_0x00e97f1c((int)uVar8,(int)((ulonglong)uVar8 >> 0x20));
          iVar7 = *(int *)(*(int *)puVar2 + 0x50);
        }
        if (bVar1 != *(byte *)(iVar7 + 0x14) || command != 9) {
          return;
        }
        if (__this->msgUI != (MessageBoxUI *)0x0) {
          func_0x00e97d5c(&uStack_24,0xd);
          (*(code *)*puStack_20)(uStack_24);
          func_0x00e97d5c(&uStack_24,0xd,__this);
          (*(code *)*puStack_20)(uStack_24);
          if (__this->m_Parent != (void *)0x0) {
            func_0x00e97d9c(&uStack_24,1,*(undefined4 *)PTR_DAT_0127d394);
            (*(code *)*puStack_20)(uStack_24,__this,0,0,0,puStack_20);
            return;
          }
        }
      }
    }
  }
  func_0x00e899f0();
LAB_001f906e:
  __this_02 = (UIControl *)func_0x00e899f0();
  if (cRam0141e4b4 == '\0') {
    uVar3 = func_0x00e8e7f8(0x378);
    *(undefined4 *)PTR_DAT_0127d324 = uVar3;
    uVar3 = func_0x00e8e864(0x800001d8);
    *(undefined4 *)PTR_DAT_0127d2e4 = uVar3;
    cRam0141e4b4 = '\x01';
  }
  __this_03 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d324);
  System.Collections.Generic.List<Cookie>::_ctor(__this_03,*(void **)PTR_DAT_0127d2e4);
  __this_02[1].m_Rect.m_Height = (float)__this_03;
  if (cRam0141c68c == '\x01') {
    uVar3 = *(undefined4 *)PTR_DAT_0127c98c;
  }
  else {
    uVar3 = func_0x00e8e7f8(0xd0,0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar3;
    cRam0141c68c = '\x01';
  }
  __this_00 = (System_Collections_ArrayList *)func_0x00e919f4(uVar3);
  System.Collections.ArrayList::_ctor(__this_00,(void *)0x0);
  __this_02[1].klass = __this_00;
  UIControl::_ctor(__this_02,(void *)0x0);
  UIControl::set_Visible(__this_02,false,(void *)0x0);
  __this_02->m_Enable = false;
  return;
}
