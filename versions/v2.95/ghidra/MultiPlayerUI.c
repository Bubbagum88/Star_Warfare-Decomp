// MultiPlayerUI - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void MultiPlayerUI___ctor (MultiPlayerUI_o* __this, UIStateManager_o* stateMgr, const MethodInfo* method);
// RVA 0x1ecd90

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MultiPlayerUI::_ctor(MultiPlayerUI *__this,UIStateManager *stateMgr,void *method)

{
  undefined *puVar1;
  int iVar2;
  
  if (cRam0141e444 == '\x01') {
    iVar2 = *(int *)PTR_DAT_0127c380;
  }
  else {
    iVar2 = func_0x00e8e7f8(1);
    cRam0141e444 = '\x01';
    *(int *)PTR_DAT_0127c380 = iVar2;
  }
  if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar2 = *(int *)PTR_DAT_0127c380;
  }
  puVar1 = PTR_DAT_0127c380;
  __this->m_strSearch = (void *)**(undefined4 **)(iVar2 + 0x50);
  __this->m_prevStrSearch = (void *)**(undefined4 **)(*(int *)puVar1 + 0x50);
  System.Object::_ctor(__this,(void *)0x0);
  __this->stateMgr = stateMgr;
  __this->state = 0;
  return;
}



// void MultiPlayerUI___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x1ece28

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MultiPlayerUI::_cctor(void *__this,void *method)

{
  undefined *puVar1;
  UIControl *__this_00;
  UnityEngine_Mesh *__this_01;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  UIManager *pUVar6;
  int iVar7;
  int iVar8;
  UISliderNum *__this_02;
  UIMarquee_UINumIcon *__this_03;
  void *extraout_r1;
  void *extraout_r1_00;
  void *extraout_r1_01;
  void *method_00;
  void *method_01;
  undefined4 *unaff_r5;
  undefined8 uVar9;
  undefined4 uStack_54;
  undefined4 *puStack_50;
  int iStack_4c;
  undefined4 uStack_48;
  undefined4 in_stack_ffffffbc;
  undefined4 *puStack_40;
  undefined4 *puStack_3c;
  int ***pppiStack_38;
  int ***pppiStack_34;
  undefined4 uStack_30;
  undefined4 *puStack_2c;
  int **ppiStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  int *piStack_1c;
  int iStack_18;
  
  if (cRam0141e448 == '\0') {
    uVar2 = func_0x00e8e7f8(0x132);
    *(undefined4 *)PTR_DAT_0127ca38 = uVar2;
    uVar2 = func_0x00e8e7f8(0x3aa);
    method = PTR_DAT_0127ee5c;
    *(undefined4 *)PTR_DAT_0127ee5c = uVar2;
    cRam0141e448 = '\x01';
  }
  puVar1 = PTR_DAT_0127ca38;
  uVar2 = *(undefined4 *)PTR_DAT_0127ca38;
  func_0x00e87108(uVar2,method);
  iVar3 = func_0x00e860a0(uVar2,2);
  if (iVar3 != 0) {
    if (*(uint *)(iVar3 + 0xc) < 2) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    unaff_r5 = (undefined4 *)PTR_DAT_0127ee5c;
    *(undefined1 *)(iVar3 + 0x11) = 1;
    **(int **)(*unaff_r5 + 0x50) = iVar3;
    uVar2 = *(undefined4 *)puVar1;
    func_0x00e87108(uVar2);
    iVar3 = func_0x00e860a0(uVar2,2);
    if (iVar3 != 0) {
      uVar4 = *(uint *)(iVar3 + 0xc);
      if (uVar4 == 0) {
        func_0x00e89b48();
        func_0x00e89944();
        uVar4 = *(uint *)(iVar3 + 0xc);
      }
      *(undefined1 *)(iVar3 + 0x10) = 0x1b;
      if (uVar4 < 2) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      *(undefined1 *)(iVar3 + 0x11) = 0x1d;
      *(int *)(*(int *)(*unaff_r5 + 0x50) + 4) = iVar3;
      uVar2 = *(undefined4 *)puVar1;
      func_0x00e87108(uVar2);
      iVar3 = func_0x00e860a0(uVar2,2);
      if (iVar3 != 0) {
        uVar4 = *(uint *)(iVar3 + 0xc);
        if (uVar4 == 0) {
          func_0x00e89b48();
          func_0x00e89944();
          uVar4 = *(uint *)(iVar3 + 0xc);
        }
        *(undefined1 *)(iVar3 + 0x10) = 0x1a;
        if (uVar4 < 2) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        *(undefined1 *)(iVar3 + 0x11) = 0x1c;
        *(int *)(*(int *)(*unaff_r5 + 0x50) + 8) = iVar3;
        uVar2 = *(undefined4 *)puVar1;
        func_0x00e87108(uVar2);
        iVar3 = func_0x00e860a0(uVar2,2);
        if (iVar3 != 0) {
          uVar4 = *(uint *)(iVar3 + 0xc);
          if (uVar4 == 0) {
            func_0x00e89b48();
            func_0x00e89944();
            uVar4 = *(uint *)(iVar3 + 0xc);
          }
          *(undefined1 *)(iVar3 + 0x10) = 0x11;
          if (uVar4 < 2) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          *(undefined1 *)(iVar3 + 0x11) = 0x13;
          *(int *)(*(int *)(*unaff_r5 + 0x50) + 0xc) = iVar3;
          uVar2 = *(undefined4 *)puVar1;
          func_0x00e87108(uVar2);
          iVar3 = func_0x00e860a0(uVar2,2);
          if (iVar3 != 0) {
            uVar4 = *(uint *)(iVar3 + 0xc);
            if (uVar4 == 0) {
              func_0x00e89b48();
              func_0x00e89944();
              uVar4 = *(uint *)(iVar3 + 0xc);
            }
            *(undefined1 *)(iVar3 + 0x10) = 0x10;
            if (uVar4 < 2) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            *(undefined1 *)(iVar3 + 0x11) = 0x12;
            *(int *)(*(int *)(*unaff_r5 + 0x50) + 0x10) = iVar3;
            *(undefined1 *)(*(int *)(*unaff_r5 + 0x50) + 0x14) = 0x24;
            return;
          }
        }
      }
    }
  }
  puVar5 = (undefined4 *)func_0x00e899f0();
  iStack_18 = 0x1f0fb7;
  *(undefined1 *)(puVar5 + 3) = 0;
  *(undefined1 *)(puVar5 + 0x24) = 0;
  iVar3 = puVar5[2];
  pUVar6 = (UIManager *)0x0;
  if (iVar3 != 0) {
    pUVar6 = *(UIManager **)(iVar3 + 0x24);
  }
  uStack_20 = 0;
  piStack_1c = (int *)((int)register0x00000054 + -8);
  if (iVar3 != 0 && pUVar6 != (UIManager *)0x0) {
    UIManager::SetEnable(pUVar6,true,(void *)0x0);
    iVar3 = puVar5[2];
    pUVar6 = (UIManager *)0x0;
    if (iVar3 != 0) {
      pUVar6 = *(UIManager **)(iVar3 + 0x24);
    }
    if (iVar3 != 0 && pUVar6 != (UIManager *)0x0) {
      UIManager::SetUIHandler(pUVar6,puVar5,(void *)0x0);
      iVar7 = puVar5[2];
      iVar3 = 0;
      if (iVar7 != 0) {
        iVar3 = *(int *)(iVar7 + 0x28);
      }
      if (iVar7 != 0 && iVar3 != 0) {
        *(undefined4 **)(iVar3 + 0x24) = puVar5;
        return;
      }
    }
  }
  uVar9 = func_0x00e899f0();
  method_00 = (void *)((ulonglong)uVar9 >> 0x20);
  iVar3 = (int)uVar9;
  uStack_24 = 0x1f100b;
  puStack_2c = puVar5;
  ppiStack_28 = &piStack_1c;
  if (*(UIListRoom **)(iVar3 + 0x40) != (UIListRoom *)0x0) {
    UIListRoom::Clear(*(UIListRoom **)(iVar3 + 0x40),(void *)0x0);
    method_00 = extraout_r1;
  }
  if (*(CreateRoomUI **)(iVar3 + 0x44) != (CreateRoomUI *)0x0) {
    CreateRoomUI::Clear(*(CreateRoomUI **)(iVar3 + 0x44),method_00);
    method_00 = extraout_r1_00;
  }
  if (*(PasswordUI **)(iVar3 + 0x48) != (PasswordUI *)0x0) {
    PasswordUI::Clear(*(PasswordUI **)(iVar3 + 0x48),method_00);
    method_00 = extraout_r1_01;
  }
  if (*(RoomSearchUI **)(iVar3 + 0x4c) != (RoomSearchUI *)0x0) {
    RoomSearchUI::Clear(*(RoomSearchUI **)(iVar3 + 0x4c),method_00);
  }
  iVar7 = *(int *)(iVar3 + 8);
  pUVar6 = (UIManager *)0x0;
  if (iVar7 != 0) {
    pUVar6 = *(UIManager **)(iVar7 + 0x24);
  }
  if (iVar7 != 0 && pUVar6 != (UIManager *)0x0) {
    UIManager::RemoveAll(pUVar6,(void *)0x0);
    iVar8 = *(int *)(iVar3 + 8);
    iVar7 = 0;
    if (iVar8 != 0) {
      iVar7 = *(int *)(iVar8 + 0x28);
    }
    if (iVar8 != 0 && iVar7 != 0) {
      puVar5 = puStack_2c;
      if (*(int *)(iVar7 + 0x28) != 0) {
        func_0x00e97d5c(&uStack_30,0x1f);
        (*(code *)*puStack_2c)(uStack_30);
        return;
      }
      iVar3 = func_0x00e899f0(iVar7,0);
      pppiStack_34 = (int ***)0x100e4f;
      iVar3 = *(int *)(iVar3 + 0x1c);
      pppiStack_38 = &ppiStack_28;
      if (iVar3 == 0) {
        iVar3 = func_0x00e899f0();
      }
      puStack_3c = puVar5;
      if (*(int *)(iVar3 + 0x1c) != 0) {
        func_0x00e97d5c((int)register0x00000054 + -0x44,0x1f);
        (*(code *)*puStack_40)(in_stack_ffffffbc);
        if ((*(UnityEngine_MeshFilter **)(iVar3 + 0x14) != (UnityEngine_MeshFilter *)0x0) &&
           (__this_01 = UnityEngine.MeshFilter::get_mesh
                                  (*(UnityEngine_MeshFilter **)(iVar3 + 0x14),(void *)0x0),
           __this_01 != (UnityEngine_Mesh *)0x0)) {
          UnityEngine.Mesh::Clear(__this_01,(void *)0x0);
          return;
        }
      }
      func_0x00e899f0();
      return;
    }
  }
  iVar7 = func_0x00e899f0();
  uStack_30 = 0x1f1069;
  pppiStack_38 = (int ***)puVar1;
  iVar8 = *(int *)(iVar7 + 100);
  puStack_3c = unaff_r5;
  pppiStack_34 = &ppiStack_28;
  if (iVar8 == 0) {
LAB_001f10a0:
    func_0x00e899f0();
  }
  else {
    for (uVar4 = 0; (int)uVar4 < (int)*(uint *)(iVar8 + 0xc); uVar4 = uVar4 + 1) {
      if (*(uint *)(iVar8 + 0xc) <= uVar4) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      __this_02 = *(UISliderNum **)(iVar8 + 0x10 + uVar4 * 4);
      if (__this_02 == (UISliderNum *)0x0) goto LAB_001f10a0;
      UISliderNum::Clear(__this_02,(void *)0x0);
    }
  }
  puVar5 = puStack_3c;
  if (*(int *)(iVar7 + 0x34) != 0) {
    func_0x00e97d5c(&puStack_3c,0x1f);
    (*(code *)*pppiStack_38)(puStack_3c);
    return;
  }
  uVar9 = func_0x00e899f0(iVar7,0);
  __this_03 = (UIMarquee_UINumIcon *)((ulonglong)uVar9 >> 0x20);
  iStack_4c = iVar3;
  uStack_48 = puVar5;
  if ((__this_03 == (UIMarquee_UINumIcon *)0x0) ||
     (UIMarquee.UINumIcon::SetParentEx(__this_03,(void *)uVar9,method_01),
     *(int *)((int)(void *)uVar9 + 0x3c) == 0)) {
    __this_00 = (UIControl *)func_0x00e899f0();
    UIControl::set_Visible(__this_00,true,(void *)0x0);
    __this_00->m_Enable = true;
    return;
  }
  func_0x00e97d5c(&uStack_54,0x16);
  (*(code *)*puStack_50)(uStack_54,__this_03);
  return;
}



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



// bool MultiPlayerUI__Create (MultiPlayerUI_o* __this, const MethodInfo* method);
// RVA 0x1ed114

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool MultiPlayerUI::Create(MultiPlayerUI *__this,void *method)

{
  undefined1 *puVar1;
  UnityEngine_Color pressedColor;
  UnityEngine_Color pressedColor_00;
  UnityEngine_Color pressedColor_01;
  UnityEngine_Color pressedColor_02;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined1 extraout_r0;
  undefined1 uVar7;
  undefined1 extraout_r0_00;
  undefined4 uVar8;
  UIStateManager *pUVar9;
  UIManager *pUVar10;
  GameApp *__this_00;
  GameMode *__this_01;
  Res2DManager *pRVar11;
  UIImage *pUVar12;
  int iVar13;
  undefined4 extraout_r0_01;
  undefined4 extraout_r0_02;
  UIListRoom *pUVar14;
  System_String *__this_02;
  float fVar15;
  UITextButton *__this_03;
  Lobby *__this_04;
  UIListRoom_UIRoomIcon *__this_05;
  FrUIText *pFVar16;
  void *__this_06;
  int iVar17;
  Room *room;
  int extraout_r0_03;
  void *method_00;
  void *method_01;
  void *pvVar18;
  void *method_02;
  void *method_03;
  void *method_04;
  void *method_05;
  void *method_06;
  void *method_07;
  void *method_08;
  UnitUI *ui;
  void *method_09;
  void *method_10;
  void *method_11;
  UIManager *extraout_r2;
  UIManager *extraout_r2_00;
  UIManager *extraout_r2_01;
  UIManager *extraout_r2_02;
  UIManager *extraout_r2_03;
  UIManager *extraout_r2_04;
  UIManager *extraout_r2_05;
  UIManager *extraout_r2_06;
  UIManager *extraout_r2_07;
  UIManager *extraout_r2_08;
  UIManager *extraout_r2_09;
  UIManager *extraout_r2_10;
  UIManager *extraout_r2_11;
  UIManager *extraout_r2_12;
  UIManager *extraout_r2_13;
  void *method_12;
  UIManager *extraout_r2_14;
  UISpriteX *unaff_r4;
  NetLoadingUI *pNVar19;
  CreateRoomUI *__this_07;
  UITextButton *pUVar20;
  UIClickButton *__this_08;
  UnityEngine_Rect *method_13;
  RoomSearchUI *pRVar21;
  MessageBoxUI *pMVar22;
  float fVar23;
  UISpriteX *unaff_r6;
  UISpriteX *ui_00;
  UITextButton *unaff_r8;
  undefined4 unaff_r11;
  int value;
  float extraout_s0;
  float extraout_s0_00;
  UnityEngine_Rect UVar24;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  UnityEngine_Rect __this_09;
  undefined1 extraout_var_01 [12];
  UnityEngine_Rect __this_10;
  undefined1 extraout_var_02 [12];
  UnityEngine_Color color;
  undefined1 extraout_var_03 [12];
  UnityEngine_Color color_00;
  undefined1 extraout_var_04 [12];
  undefined1 extraout_var_05 [12];
  undefined1 extraout_var_06 [12];
  float extraout_s4;
  float extraout_s4_00;
  float value_00;
  float width;
  float extraout_s4_01;
  float extraout_s4_02;
  float extraout_s4_03;
  undefined4 extraout_s5;
  undefined4 extraout_s5_00;
  undefined4 extraout_s5_01;
  undefined4 extraout_s5_02;
  undefined4 extraout_s5_03;
  undefined4 extraout_s5_04;
  undefined4 extraout_s5_05;
  undefined4 extraout_s5_06;
  undefined8 extraout_d3;
  undefined1 auVar25 [12];
  undefined8 extraout_d3_00;
  undefined8 extraout_d3_01;
  undefined1 auVar26 [12];
  undefined8 extraout_d3_02;
  undefined1 auVar27 [12];
  undefined8 extraout_d3_03;
  undefined1 auVar28 [12];
  undefined8 extraout_d3_04;
  undefined8 extraout_d3_05;
  undefined8 extraout_d3_06;
  undefined8 unaff_d8;
  undefined8 uVar29;
  undefined1 auStack_1a0 [28];
  float fStack_184;
  undefined1 auStack_180 [36];
  UISpriteX *pUStack_15c;
  float fStack_158;
  UISpriteX *pUStack_154;
  void ***pppvStack_150;
  void *pvStack_14c;
  UISpriteX *pUStack_148;
  void *pvStack_144;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  int iStack_138;
  undefined4 uStack_134;
  UITextButton *pUStack_130;
  MultiPlayerUI *pMStack_12c;
  undefined4 uStack_128;
  UISpriteX *pUStack_124;
  CreateRoomUI *pCStack_120;
  UISpriteX *pUStack_11c;
  void **ppvStack_118;
  undefined4 uStack_114;
  UISpriteX *method_14;
  undefined1 auStack_e0 [32];
  undefined1 auStack_c0 [20];
  float fStack_ac;
  float fStack_a8;
  float fStack_a4;
  undefined1 auStack_a0 [32];
  undefined1 auStack_80 [32];
  void *apvStack_60 [4];
  void *apvStack_50 [4];
  void *pvStack_40;
  void *pvStack_3c;
  UnitUI *pUStack_38;
  float fStack_34;
  float fStack_30;
  undefined4 *puStack_2c;
  
  __this_07 = (CreateRoomUI *)0x141e44c;
  if (cRam0141e44c == '\0') {
    uVar8 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar8;
    uVar8 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar8;
    uVar8 = func_0x00e8e7f8(0x3aa);
    *(undefined4 *)PTR_DAT_0127ee5c = uVar8;
    uVar8 = func_0x00e8e7f8(0x38a);
    *(undefined4 *)PTR_DAT_0127ee60 = uVar8;
    uVar8 = func_0x00e8e7f8(0x38b);
    *(undefined4 *)PTR_DAT_0127d3c8 = uVar8;
    uVar8 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar8;
    uVar8 = func_0x00e8e7f8(0x144);
    *(undefined4 *)PTR_DAT_0127d890 = uVar8;
    uVar8 = func_0x00e8e7f8(0x3ab);
    *(undefined4 *)PTR_DAT_0127d3a4 = uVar8;
    uVar8 = func_0x00e8e7f8(0x394);
    *(undefined4 *)PTR_DAT_0127ee64 = uVar8;
    uVar8 = func_0x00e8e7f8(0x379);
    *(undefined4 *)PTR_DAT_0127ed14 = uVar8;
    uVar8 = func_0x00e8e7f8(0x3ac);
    *(undefined4 *)PTR_DAT_0127ee9c = uVar8;
    uVar8 = func_0x00e8e7f8(0x3ad);
    *(undefined4 *)PTR_DAT_0127eec0 = uVar8;
    uVar8 = func_0x00e8e7f8(0x37a);
    *(undefined4 *)PTR_DAT_0127efd8 = uVar8;
    uVar8 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar8;
    uVar8 = func_0x00e8e7f8(0x3a0);
    *(undefined4 *)PTR_DAT_0127ee68 = uVar8;
    uVar8 = func_0x00e8f1d0(0x4d6);
    *(undefined4 *)PTR_DAT_0127f134 = uVar8;
    uVar8 = func_0x00e8f1d0(0x4d7);
    *(undefined4 *)PTR_DAT_0127f138 = uVar8;
    uVar8 = func_0x00e8f1d0(0x49d);
    *(undefined4 *)PTR_DAT_0127d408 = uVar8;
    uVar8 = func_0x00e8f1d0(0x4d8);
    *(undefined4 *)PTR_DAT_0127f13c = uVar8;
    uVar8 = func_0x00e8f1d0(0x4d9);
    *(undefined4 *)PTR_DAT_0127f140 = uVar8;
    uVar8 = func_0x00e8f1d0(0x4da);
    *(undefined4 *)PTR_DAT_0127f144 = uVar8;
    uVar8 = func_0x00e8f1d0(0x4bb);
    *(undefined4 *)PTR_DAT_0127f0c8 = uVar8;
    uVar8 = func_0x00e8f1d0(0x84);
    *(undefined4 *)PTR_DAT_0127c910 = uVar8;
    cRam0141e44c = '\x01';
  }
  pvStack_3c = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pUStack_38 = *(UnitUI **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  fStack_34 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pvStack_40 = (void *)0x0;
  pUVar9 = __this->stateMgr;
  pUVar10 = (UIManager *)0x0;
  if (pUVar9 != (UIStateManager *)0x0) {
    pUVar10 = pUVar9->m_UIManager;
  }
  if (pUVar9 != (UIStateManager *)0x0 && pUVar10 != (UIManager *)0x0) {
    UIManager::RemoveAll(pUVar10,(void *)0x0);
    pUVar9 = __this->stateMgr;
    pUVar10 = (UIManager *)0x0;
    if (pUVar9 != (UIStateManager *)0x0) {
      pUVar10 = pUVar9->m_UIPopupManager;
    }
    if (pUVar9 != (UIStateManager *)0x0 && pUVar10 != (UIManager *)0x0) {
      UIManager::RemoveAll(pUVar10,(void *)0x0);
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      __this_00 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((__this_00 != (GameApp *)0x0) &&
         (__this_01 = GameApp::GetGameMode(__this_00,(void *)0x0), __this_01 != (GameMode *)0x0)) {
        GameMode::set_ModePlay(__this_01,9,(void *)0x0);
        pRVar11 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
        if (pRVar11 != (Res2DManager *)0x0) {
          __this_07 = pRVar11->vUI;
        }
        if (pRVar11 != (Res2DManager *)0x0 && __this_07 != (CreateRoomUI *)0x0) {
          if ((uint)__this_07->m_Id < 5) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          puVar3 = PTR_DAT_0127d3a0;
          ui_00 = *(UISpriteX **)&__this_07->m_Visible;
          if (ui_00 == (UISpriteX *)0x0) {
            UnityEngine.Debug::Log((void *)0x0,*(void **)PTR_DAT_0127f134,(void *)0x0);
            return false;
          }
          pUVar12 = (UIImage *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
          UIImage::_ctor(pUVar12,(void *)0x0);
          __this->multiPlayerImg = pUVar12;
          puVar4 = PTR_DAT_0127ee5c;
          if (((*(byte *)(*(int *)PTR_DAT_0127ee5c + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127ee5c + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          unaff_r4 = (UISpriteX *)puVar4;
          __this_07 = (CreateRoomUI *)0x0;
          unaff_r6 = ui_00;
          unaff_r8 = (UITextButton *)puVar3;
          if (pUVar12 != (UIImage *)0x0) {
            unaff_r11 = 0;
            UIImage::AddObject(pUVar12,(UnitUI *)ui_00,0,
                               (void *)**(undefined4 **)(*(int *)puVar4 + 0x50),(void *)0x0);
            pUVar12 = __this->multiPlayerImg;
            unaff_r4 = ui_00;
            __this_07 = (CreateRoomUI *)0x0;
            if (pUVar12 != (UIImage *)0x0) {
              UVar24 = UIImage::GetObjectRect((UIImage *)apvStack_50,pUVar12);
              UIImage::set_Rect(pUVar12,UVar24,apvStack_50[0]);
              unaff_r6 = (UISpriteX *)__this->stateMgr;
              __this_07 = (CreateRoomUI *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ee60);
              UIPanelX::_ctor((UIPanelX *)__this_07,(void *)0x0);
              __this_07->stateMgr = (UIStateManager *)unaff_r6;
              __this->navigationBar = (NavigationBarUI *)__this_07;
              if (__this_07 != (CreateRoomUI *)0x0) {
                NavigationBarUI::Create((NavigationBarUI *)__this_07,method_00);
                if ((__this->navigationBar != (NavigationBarUI *)0x0) &&
                   (NavigationBarUI::SetTitle
                              (__this->navigationBar,*(System_String **)PTR_DAT_0127f138,method_09),
                   __this->navigationBar != (NavigationBarUI *)0x0)) {
                  func_0x00e97d5c(&fStack_30,0xe);
                  (*(code *)*puStack_2c)(fStack_30);
                  puVar5 = PTR_DAT_0127d3c8;
                  __this_07 = (CreateRoomUI *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3c8);
                  auVar25._4_8_ = extraout_d3;
                  auVar25._0_4_ = extraout_s5;
                  UITextButton::_ctor((UITextButton *)__this_07,(void *)0x0);
                  __this->createBtn = (UITextButton *)__this_07;
                  unaff_r6 = (UISpriteX *)0x0;
                  if (__this_07 != (CreateRoomUI *)0x0) {
                    UIButtonBase::AddObject
                              ((UIButtonBase *)__this_07,0,(UnitUI *)ui_00,0,3,(void *)0x0);
                    if (__this->createBtn != (UITextButton *)0x0) {
                      UIButtonBase::AddObject
                                ((UIButtonBase *)__this->createBtn,1,(UnitUI *)ui_00,0,2,(void *)0x0
                                );
                      pUVar20 = __this->createBtn;
                      __this_07 = (CreateRoomUI *)0x0;
                      unaff_r6 = (UISpriteX *)0x0;
                      if (pUVar20 != (UITextButton *)0x0) {
                        UVar24 = UIButtonBase::GetObjectRect
                                           ((UIButtonBase *)apvStack_60,(int)pUVar20,(void *)0x0);
                        UITextButton::set_Rect(pUVar20,UVar24,apvStack_60[0]);
                        puVar2 = PTR_DAT_0127ccd8;
                        unaff_r8 = __this->createBtn;
                        iVar13 = *(int *)PTR_DAT_0127ccd8;
                        if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0))
                        {
                          UVar24.m_XMin = (float)func_0x00e97f1c();
                          auVar25._4_8_ = extraout_d3_00;
                          auVar25._0_4_ = extraout_s5_00;
                          UVar24.m_YMin = (float)extraout_var._0_4_;
                          UVar24.m_Width = (float)extraout_var._4_4_;
                          UVar24.m_Height = (float)extraout_var._8_4_;
                          iVar13 = *(int *)puVar2;
                        }
                        puVar6 = PTR_DAT_0127d408;
                        __this_07 = (CreateRoomUI *)puVar2;
                        if (unaff_r8 != (UITextButton *)0x0) {
                          iVar13 = *(int *)(iVar13 + 0x50);
                          unaff_r11 = 0;
                          unaff_r6 = *(UISpriteX **)(iVar13 + 0xf8);
                          __this_07 = *(CreateRoomUI **)(iVar13 + 0xfc);
                          UITextButton::SetText
                                    (unaff_r8,*(System_String **)PTR_DAT_0127d408,
                                     *(System_String **)PTR_DAT_0127f13c,(UnityEngine_Color)UVar24,
                                     *(void **)(iVar13 + 0xf4));
                          unaff_r4 = (UISpriteX *)puVar6;
                          if (__this->createBtn != (UITextButton *)0x0) {
                            unaff_r6 = *(UISpriteX **)(*(int *)(*(int *)puVar2 + 0x50) + 0x100);
                            pressedColor.g = (float)auVar25._0_4_;
                            pressedColor.b = (float)auVar25._4_4_;
                            pressedColor.a = (float)auVar25._8_4_;
                            pressedColor.r = extraout_s4;
                            UITextButton::SetTextColor
                                      (__this->createBtn,(UnityEngine_Color)UVar24,pressedColor,
                                       *(void **)(*(int *)(*(int *)puVar2 + 0x50) + 0xf4));
                            __this_07 = (CreateRoomUI *)func_0x00e919f4(*(undefined4 *)puVar5);
                            auVar26._4_8_ = extraout_d3_01;
                            auVar26._0_4_ = extraout_s5_01;
                            UITextButton::_ctor((UITextButton *)__this_07,(void *)0x0);
                            __this->joinBtn = (UITextButton *)__this_07;
                            unaff_r4 = ui_00;
                            if (__this_07 != (CreateRoomUI *)0x0) {
                              unaff_r6 = (UISpriteX *)0x0;
                              UIButtonBase::AddObject
                                        ((UIButtonBase *)__this_07,0,(UnitUI *)ui_00,0,5,(void *)0x0
                                        );
                              if (__this->joinBtn != (UITextButton *)0x0) {
                                UIButtonBase::AddObject
                                          ((UIButtonBase *)__this->joinBtn,1,(UnitUI *)ui_00,0,4,
                                           (void *)0x0);
                                __this_07 = (CreateRoomUI *)__this->joinBtn;
                                if (__this_07 != (CreateRoomUI *)0x0) {
                                  unaff_r11 = 0;
                                  UVar24 = UIButtonBase::GetObjectRect
                                                     ((UIButtonBase *)(auStack_80 + 0x10),
                                                      (int)__this_07,(void *)0x0);
                                  UITextButton::set_Rect
                                            ((UITextButton *)__this_07,UVar24,
                                             (void *)auStack_80._16_4_);
                                  if (__this->joinBtn != (UITextButton *)0x0) {
                                    iVar13 = *(int *)(*(int *)puVar2 + 0x50);
                                    __this_07 = *(CreateRoomUI **)(iVar13 + 0xf8);
                                    unaff_r6 = *(UISpriteX **)(iVar13 + 0xfc);
                                    unaff_r4 = *(UISpriteX **)(iVar13 + 0x100);
                                    UITextButton::SetText
                                              (__this->joinBtn,*(System_String **)puVar6,
                                               *(System_String **)PTR_DAT_0127f140,
                                               (UnityEngine_Color)UVar24,*(void **)(iVar13 + 0xf4));
                                    unaff_r8 = (UITextButton *)puVar2;
                                    if (__this->joinBtn != (UITextButton *)0x0) {
                                      unaff_r11 = 0;
                                      pressedColor_00.g = (float)auVar26._0_4_;
                                      pressedColor_00.b = (float)auVar26._4_4_;
                                      pressedColor_00.a = (float)auVar26._8_4_;
                                      pressedColor_00.r = extraout_s4_00;
                                      UITextButton::SetTextColor
                                                (__this->joinBtn,(UnityEngine_Color)UVar24,
                                                 pressedColor_00,
                                                 *(void **)(*(int *)(*(int *)puVar2 + 0x50) + 0xf4))
                                      ;
                                      __this_07 = (CreateRoomUI *)
                                                  func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d890);
                                      UIClickButton::_ctor((UIClickButton *)__this_07,(void *)0x0);
                                      __this->refreshBtn = (UIClickButton *)__this_07;
                                      unaff_r4 = ui_00;
                                      unaff_r6 = (UISpriteX *)puVar4;
                                      if (__this_07 != (CreateRoomUI *)0x0) {
                                        UIButtonBase::AddObject
                                                  ((UIButtonBase *)__this_07,0,(UnitUI *)ui_00,0,
                                                   *(void **)(*(int *)(*(int *)puVar4 + 0x50) + 4),
                                                   (void *)0x0);
                                        if (__this->refreshBtn != (UIClickButton *)0x0) {
                                          unaff_r6 = (UISpriteX *)0x0;
                                          UIButtonBase::AddObject
                                                    ((UIButtonBase *)__this->refreshBtn,1,
                                                     (UnitUI *)ui_00,0,
                                                     *(void **)(*(int *)(*(int *)puVar4 + 0x50) + 8)
                                                     ,(void *)0x0);
                                          __this_08 = __this->refreshBtn;
                                          __this_07 = (CreateRoomUI *)0x0;
                                          if (__this_08 != (UIClickButton *)0x0) {
                                            UVar24 = UIButtonBase::GetObjectRect
                                                               ((UIButtonBase *)auStack_80,
                                                                (int)__this_08,(void *)0x0);
                                            UIClickButton::set_Rect
                                                      (__this_08,UVar24,(void *)auStack_80._0_4_);
                                            __this->m_advancedSearch = false;
                                            __this_07 = (CreateRoomUI *)
                                                        func_0x00e919f4(*(undefined4 *)puVar5);
                                            UITextButton::_ctor((UITextButton *)__this_07,
                                                                (void *)0x0);
                                            __this->detailSearchBtn = (UITextButton *)__this_07;
                                            if (__this_07 != (CreateRoomUI *)0x0) {
                                              unaff_r6 = (UISpriteX *)0x0;
                                              UIButtonBase::AddObject
                                                        ((UIButtonBase *)__this_07,0,(UnitUI *)ui_00
                                                         ,0,0x16,(void *)0x0);
                                              if (__this->detailSearchBtn != (UITextButton *)0x0) {
                                                UIButtonBase::AddObject
                                                          ((UIButtonBase *)__this->detailSearchBtn,1
                                                           ,(UnitUI *)ui_00,0,0x15,(void *)0x0);
                                                pUVar20 = __this->detailSearchBtn;
                                                __this_07 = (CreateRoomUI *)0x0;
                                                if (pUVar20 != (UITextButton *)0x0) {
                                                  unaff_r6 = (UISpriteX *)0x0;
                                                  UVar24 = UIButtonBase::GetObjectRect
                                                                     ((UIButtonBase *)
                                                                      (auStack_a0 + 0x10),
                                                                      (int)pUVar20,(void *)0x0);
                                                  UITextButton::set_Rect
                                                            (pUVar20,UVar24,
                                                             (void *)auStack_a0._16_4_);
                                                  SetAdvancedBtnText(__this,method_01);
                                                  pUVar12 = (UIImage *)
                                                            func_0x00e919f4(*(undefined4 *)puVar3);
                                                  UIImage::_ctor(pUVar12,(void *)0x0);
                                                  __this->searchImg = pUVar12;
                                                  __this_07 = (CreateRoomUI *)0x0;
                                                  if (pUVar12 != (UIImage *)0x0) {
                                                    UIImage::AddObject(pUVar12,(UnitUI *)ui_00,0,
                                                                       0x12,(void *)0x0);
                                                    __this_07 = (CreateRoomUI *)__this->searchImg;
                                                    if (__this_07 != (CreateRoomUI *)0x0) {
                                                      unaff_r6 = (UISpriteX *)0x0;
                                                      UVar24 = UIImage::GetObjectRect
                                                                         ((UIImage *)auStack_a0,
                                                                          __this_07);
                                                      UIImage::set_Rect((UIImage *)__this_07,UVar24,
                                                                        (void *)auStack_a0._0_4_);
                                                      if (__this->searchImg != (UIImage *)0x0) {
                                                        UIControl::set_Enable
                                                                  ((UIControl *)__this->searchImg,
                                                                   true,(void *)0x0);
                                                        UVar24 = UnitUI::GetModulePositionRect
                                                                           ((UnitUI *)
                                                                            (auStack_c0 + 0x10),
                                                                            (int)ui_00,0,0,
                                                                            (void *)0x11);
                                                        method_13 = &__this->clearTextRect;
                                                        method_13->m_XMin = (float)auStack_c0._16_4_
                                                        ;
                                                        (__this->clearTextRect).m_YMin = fStack_ac;
                                                        (__this->clearTextRect).m_Width = fStack_a8;
                                                        (__this->clearTextRect).m_Height = fStack_a4
                                                        ;
                                                        uVar8 = *(undefined4 *)
                                                                 (*(int *)(*(int *)puVar2 + 0x50) +
                                                                 0xc);
                                                        __this_09.m_XMin =
                                                             UnityEngine.Rect::get_y
                                                                       (UVar24,method_13);
                                                        __this_09.m_YMin =
                                                             (float)extraout_var_00._0_4_;
                                                        __this_09.m_Width =
                                                             (float)extraout_var_00._4_4_;
                                                        __this_09.m_Height =
                                                             (float)extraout_var_00._8_4_;
                                                        uVar29 = FloatVectorSub(CONCAT44((int)((
                                                  ulonglong)unaff_d8 >> 0x20),uVar8),
                                                  CONCAT44(extraout_r0_01,extraout_r0_01),2,0x20);
                                                  UnityEngine.Rect::get_height(__this_09,method_13);
                                                  __this_10._8_8_ = extraout_var_01._4_8_;
                                                  __this_10._0_8_ =
                                                       FloatVectorSub(uVar29,CONCAT44(extraout_r0_02
                                                                                      ,
                                                  extraout_r0_02),2,0x20);
                                                  UnityEngine.Rect::set_y
                                                            (__this_10,value_00,method_13);
                                                  unaff_r6 = (UISpriteX *)auStack_c0;
                                                  UIConstant::GetRectForScreenAdaptived
                                                            (unaff_r6,__this_10,(void *)0x0);
                                                  method_13->m_XMin = (float)auStack_c0._0_4_;
                                                  (__this->clearTextRect).m_YMin =
                                                       (float)auStack_c0._4_4_;
                                                  (__this->clearTextRect).m_Width =
                                                       (float)auStack_c0._8_4_;
                                                  (__this->clearTextRect).m_Height =
                                                       (float)auStack_c0._12_4_;
                                                  __this_07 = (CreateRoomUI *)
                                                              func_0x00e919f4(*(undefined4 *)puVar5)
                                                  ;
                                                  auVar27._4_8_ = extraout_d3_02;
                                                  auVar27._0_4_ = extraout_s5_02;
                                                  UITextButton::_ctor((UITextButton *)__this_07,
                                                                      (void *)0x0);
                                                  __this->quickJoinBtn = (UITextButton *)__this_07;
                                                  if (__this_07 != (CreateRoomUI *)0x0) {
                                                    unaff_r11 = 0;
                                                    UIButtonBase::AddObject
                                                              ((UIButtonBase *)__this_07,0,
                                                               (UnitUI *)ui_00,0,7,(void *)0x0);
                                                    if (__this->quickJoinBtn != (UITextButton *)0x0)
                                                    {
                                                      UIButtonBase::AddObject
                                                                ((UIButtonBase *)
                                                                 __this->quickJoinBtn,1,
                                                                 (UnitUI *)ui_00,0,6,(void *)0x0);
                                                      pUVar20 = __this->quickJoinBtn;
                                                      __this_07 = (CreateRoomUI *)0x0;
                                                      if (pUVar20 != (UITextButton *)0x0) {
                                                        unaff_r4 = (UISpriteX *)0x0;
                                                        UVar24 = UIButtonBase::GetObjectRect
                                                                           ((UIButtonBase *)
                                                                            (auStack_e0 + 0x10),
                                                                            (int)pUVar20,(void *)0x0
                                                                           );
                                                        UITextButton::set_Rect
                                                                  (pUVar20,UVar24,
                                                                   (void *)auStack_e0._16_4_);
                                                        __this_07 = (CreateRoomUI *)
                                                                    __this->quickJoinBtn;
                                                        if (__this_07 != (CreateRoomUI *)0x0) {
                                                          unaff_r6 = (UISpriteX *)auStack_e0;
                                                          iVar13 = *(int *)(*(int *)puVar2 + 0x50);
                                                          pvVar18 = *(void **)(iVar13 + 0xf4);
                                                          unaff_r4 = *(UISpriteX **)(iVar13 + 0xf8);
                                                          unaff_r8 = *(UITextButton **)
                                                                      (iVar13 + 0xfc);
                                                          unaff_r11 = *(undefined4 *)
                                                                       (iVar13 + 0x100);
                                                          UVar24 = UITextButton::get_Rect
                                                                             ((UITextButton *)
                                                                              unaff_r6,__this_07);
                                                          pvStack_40 = (void *)auStack_e0._0_4_;
                                                          pvStack_3c = (void *)auStack_e0._4_4_;
                                                          pUStack_38 = (UnitUI *)auStack_e0._8_4_;
                                                          fStack_34 = (float)auStack_e0._12_4_;
                                                          color.r = UnityEngine.Rect::get_width
                                                                              (UVar24,&pvStack_40);
                                                          color.g = (float)extraout_var_02._0_4_;
                                                          color.b = (float)extraout_var_02._4_4_;
                                                          color.a = (float)extraout_var_02._8_4_;
                                                          UITextButton::SetText
                                                                    ((UITextButton *)__this_07,
                                                                     *(System_String **)puVar6,
                                                                     *(System_String **)
                                                                      PTR_DAT_0127f144,color,width,
                                                                     pvVar18);
                                                          if (__this->quickJoinBtn !=
                                                              (UITextButton *)0x0) {
                                                            unaff_r4 = (UISpriteX *)
                                                                       (auStack_e0 + -0x2c);
                                                            unaff_r6 = *(UISpriteX **)
                                                                        (*(int *)(*(int *)puVar2 +
                                                                                 0x50) + 0x100);
                                                            pressedColor_01.g = (float)auVar27._0_4_
                                                            ;
                                                            pressedColor_01.b = (float)auVar27._4_4_
                                                            ;
                                                            pressedColor_01.a = (float)auVar27._8_4_
                                                            ;
                                                            pressedColor_01.r = extraout_s4_01;
                                                            method_14 = unaff_r6;
                                                            UITextButton::SetTextColor
                                                                      (__this->quickJoinBtn,color,
                                                                       pressedColor_01,
                                                                       *(void **)(*(int *)(*(int *)
                                                  puVar2 + 0x50) + 0xf4));
                                                  pUVar14 = (UIListRoom *)
                                                            func_0x00e919f4(*(undefined4 *)
                                                                             PTR_DAT_0127d3a4);
                                                  UIListRoom::_ctor(pUVar14,(void *)0x0);
                                                  __this->listRoom = pUVar14;
                                                  __this_07 = (CreateRoomUI *)0x0;
                                                  if (pUVar14 != (UIListRoom *)0x0) {
                                                    UIListRoom::Create(pUVar14,(UnitUI *)ui_00,
                                                                       (void *)0x0);
                                                    ResetUIRoom(__this,0,method_10);
                                                    unaff_r4 = (UISpriteX *)__this->stateMgr;
                                                    __this_07 = (CreateRoomUI *)
                                                                func_0x00e919f4(*(undefined4 *)
                                                                                 PTR_DAT_0127ee64);
                                                    UIPanelX::_ctor((UIPanelX *)__this_07,
                                                                    (void *)0x0);
                                                    __this_07->stateMgr = (UIStateManager *)unaff_r4
                                                    ;
                                                    __this->navigationMenu =
                                                         (NavigationMenuUI *)__this_07;
                                                    if ((__this_07 != (CreateRoomUI *)0x0) &&
                                                       (NavigationMenuUI::Create
                                                                  ((NavigationMenuUI *)__this_07,
                                                                   method_02),
                                                       __this->navigationMenu !=
                                                       (NavigationMenuUI *)0x0)) {
                                                      func_0x00e97d5c(&fStack_30,0xe);
                                                      (*(code *)*puStack_2c)(fStack_30);
                                                      unaff_r6 = (UISpriteX *)__this->stateMgr;
                                                      __this_07 = (CreateRoomUI *)
                                                                  func_0x00e919f4(*(undefined4 *)
                                                                                   PTR_DAT_0127ed14)
                                                      ;
                                                      CreateRoomUI::_ctor(__this_07,
                                                                          (UIStateManager *)unaff_r6
                                                                          ,method_11);
                                                      __this->createRoom = __this_07;
                                                      if ((__this_07 != (CreateRoomUI *)0x0) &&
                                                         (CreateRoomUI::Create(__this_07,method_03),
                                                         __this->createRoom != (CreateRoomUI *)0x0))
                                                      {
                                                        func_0x00e97d5c(&fStack_30,0xd);
                                                        (*(code *)*puStack_2c)(fStack_30);
                                                        unaff_r4 = (UISpriteX *)__this->stateMgr;
                                                        __this_07 = (CreateRoomUI *)
                                                                    func_0x00e919f4(*(undefined4 *)
                                                                                                                                                                          
                                                  PTR_DAT_0127ee9c);
                                                  UIPanelX::_ctor((UIPanelX *)__this_07,(void *)0x0)
                                                  ;
                                                  __this_07->stateMgr = (UIStateManager *)unaff_r4;
                                                  __this->inputPassword = (PasswordUI *)__this_07;
                                                  if ((__this_07 != (CreateRoomUI *)0x0) &&
                                                     (PasswordUI::Create((PasswordUI *)__this_07,
                                                                         method_04),
                                                     __this->inputPassword != (PasswordUI *)0x0)) {
                                                    func_0x00e97d5c(&fStack_30,0xd);
                                                    (*(code *)*puStack_2c)(fStack_30);
                                                    unaff_r4 = (UISpriteX *)__this->stateMgr;
                                                    __this_07 = (CreateRoomUI *)
                                                                func_0x00e919f4(*(undefined4 *)
                                                                                 PTR_DAT_0127eec0);
                                                    UIPanelX::_ctor((UIPanelX *)__this_07,
                                                                    (void *)0x0);
                                                    __this_07->stateMgr = (UIStateManager *)unaff_r4
                                                    ;
                                                    __this->roomSearch = (RoomSearchUI *)__this_07;
                                                    if ((__this_07 != (CreateRoomUI *)0x0) &&
                                                       (RoomSearchUI::Create
                                                                  ((RoomSearchUI *)__this_07,
                                                                   method_05),
                                                       __this->roomSearch != (RoomSearchUI *)0x0)) {
                                                      func_0x00e97d5c(&fStack_30,0xd);
                                                      (*(code *)*puStack_2c)(fStack_30);
                                                      __this_07 = (CreateRoomUI *)
                                                                  func_0x00e919f4(*(undefined4 *)
                                                                                   PTR_DAT_0127efd8)
                                                      ;
                                                      UISliderTab::_ctor((UISliderTab *)__this_07,
                                                                         (void *)0x0);
                                                      __this->roomCategory =
                                                           (UISliderTab *)__this_07;
                                                      if (__this_07 != (CreateRoomUI *)0x0) {
                                                        UISliderTab::Create((UISliderTab *)__this_07
                                                                            ,(void *)0x0);
                                                        InitRoomCategory(__this,method_06);
                                                        pUVar9 = __this->stateMgr;
                                                        pUVar10 = extraout_r2;
                                                        if (pUVar9 != (UIStateManager *)0x0) {
                                                          pUVar10 = pUVar9->m_UIManager;
                                                        }
                                                        if (pUVar9 != (UIStateManager *)0x0 &&
                                                            pUVar10 != (UIManager *)0x0) {
                                                          __this_07 = (CreateRoomUI *)
                                                                      __this->multiPlayerImg;
                                                          func_0x00e97d5c(&fStack_30,6);
                                                          (*(code *)*puStack_2c)
                                                                    (fStack_30,__this_07);
                                                          pUVar9 = __this->stateMgr;
                                                          pUVar10 = extraout_r2_00;
                                                          if (pUVar9 != (UIStateManager *)0x0) {
                                                            pUVar10 = pUVar9->m_UIManager;
                                                          }
                                                          if (pUVar9 != (UIStateManager *)0x0 &&
                                                              pUVar10 != (UIManager *)0x0) {
                                                            __this_07 = (CreateRoomUI *)
                                                                        __this->navigationBar;
                                                            func_0x00e97d5c(&fStack_30,6);
                                                            (*(code *)*puStack_2c)
                                                                      (fStack_30,__this_07);
                                                            pUVar9 = __this->stateMgr;
                                                            pUVar10 = extraout_r2_01;
                                                            if (pUVar9 != (UIStateManager *)0x0) {
                                                              pUVar10 = pUVar9->m_UIManager;
                                                            }
                                                            if (pUVar9 != (UIStateManager *)0x0 &&
                                                                pUVar10 != (UIManager *)0x0) {
                                                              __this_07 = (CreateRoomUI *)
                                                                          __this->roomCategory;
                                                              func_0x00e97d5c(&fStack_30,6);
                                                              (*(code *)*puStack_2c)
                                                                        (fStack_30,__this_07);
                                                              pUVar9 = __this->stateMgr;
                                                              pUVar10 = extraout_r2_02;
                                                              if (pUVar9 != (UIStateManager *)0x0) {
                                                                pUVar10 = pUVar9->m_UIManager;
                                                              }
                                                              if (pUVar9 != (UIStateManager *)0x0 &&
                                                                  pUVar10 != (UIManager *)0x0) {
                                                                __this_07 = (CreateRoomUI *)
                                                                            __this->createBtn;
                                                                func_0x00e97d5c(&fStack_30,6);
                                                                (*(code *)*puStack_2c)
                                                                          (fStack_30,__this_07);
                                                                pUVar9 = __this->stateMgr;
                                                                pUVar10 = extraout_r2_03;
                                                                if (pUVar9 != (UIStateManager *)0x0)
                                                                {
                                                                  pUVar10 = pUVar9->m_UIManager;
                                                                }
                                                                if (pUVar9 != (UIStateManager *)0x0
                                                                    && pUVar10 != (UIManager *)0x0)
                                                                {
                                                                  __this_07 = (CreateRoomUI *)
                                                                              __this->joinBtn;
                                                                  func_0x00e97d5c(&fStack_30,6);
                                                                  (*(code *)*puStack_2c)
                                                                            (fStack_30,__this_07);
                                                                  pUVar9 = __this->stateMgr;
                                                                  pUVar10 = extraout_r2_04;
                                                                  if (pUVar9 != (UIStateManager *)
                                                                                0x0) {
                                                                    pUVar10 = pUVar9->m_UIManager;
                                                                  }
                                                                  if (pUVar9 != (UIStateManager *)
                                                                                0x0 &&
                                                                      pUVar10 != (UIManager *)0x0) {
                                                                    __this_07 = (CreateRoomUI *)
                                                                                __this->quickJoinBtn
                                                                    ;
                                                                    func_0x00e97d5c(&fStack_30,6);
                                                                    (*(code *)*puStack_2c)
                                                                              (fStack_30,__this_07);
                                                                    pUVar9 = __this->stateMgr;
                                                                    pUVar10 = extraout_r2_05;
                                                                    if (pUVar9 != (UIStateManager *)
                                                                                  0x0) {
                                                                      pUVar10 = pUVar9->m_UIManager;
                                                                    }
                                                                    if (pUVar9 != (UIStateManager *)
                                                                                  0x0 &&
                                                                        pUVar10 != (UIManager *)0x0)
                                                                    {
                                                                      __this_07 = (CreateRoomUI *)
                                                                                  __this->listRoom;
                                                                      func_0x00e97d5c(&fStack_30,6);
                                                                      (*(code *)*puStack_2c)
                                                                                (fStack_30,__this_07
                                                                                );
                                                                      pUVar9 = __this->stateMgr;
                                                                      pUVar10 = extraout_r2_06;
                                                                      if (pUVar9 != (UIStateManager
                                                                                     *)0x0) {
                                                                        pUVar10 = pUVar9->
                                                  m_UIManager;
                                                  }
                                                  if (pUVar9 != (UIStateManager *)0x0 &&
                                                      pUVar10 != (UIManager *)0x0) {
                                                    __this_07 = (CreateRoomUI *)__this->searchImg;
                                                    func_0x00e97d5c(&fStack_30,6);
                                                    (*(code *)*puStack_2c)(fStack_30,__this_07);
                                                    pUVar9 = __this->stateMgr;
                                                    pUVar10 = extraout_r2_07;
                                                    if (pUVar9 != (UIStateManager *)0x0) {
                                                      pUVar10 = pUVar9->m_UIManager;
                                                    }
                                                    if (pUVar9 != (UIStateManager *)0x0 &&
                                                        pUVar10 != (UIManager *)0x0) {
                                                      __this_07 = (CreateRoomUI *)__this->refreshBtn
                                                      ;
                                                      func_0x00e97d5c(&fStack_30,6);
                                                      (*(code *)*puStack_2c)(fStack_30,__this_07);
                                                      pUVar9 = __this->stateMgr;
                                                      pUVar10 = extraout_r2_08;
                                                      if (pUVar9 != (UIStateManager *)0x0) {
                                                        pUVar10 = pUVar9->m_UIManager;
                                                      }
                                                      if (pUVar9 != (UIStateManager *)0x0 &&
                                                          pUVar10 != (UIManager *)0x0) {
                                                        __this_07 = (CreateRoomUI *)
                                                                    __this->detailSearchBtn;
                                                        func_0x00e97d5c(&fStack_30,6);
                                                        (*(code *)*puStack_2c)(fStack_30,__this_07);
                                                        pUVar9 = __this->stateMgr;
                                                        pUVar10 = extraout_r2_09;
                                                        if (pUVar9 != (UIStateManager *)0x0) {
                                                          pUVar10 = pUVar9->m_UIPopupManager;
                                                        }
                                                        if (pUVar9 != (UIStateManager *)0x0 &&
                                                            pUVar10 != (UIManager *)0x0) {
                                                          __this_07 = (CreateRoomUI *)
                                                                      __this->navigationMenu;
                                                          func_0x00e97d5c(&fStack_30,6);
                                                          (*(code *)*puStack_2c)
                                                                    (fStack_30,__this_07);
                                                          pUVar9 = __this->stateMgr;
                                                          pUVar10 = extraout_r2_10;
                                                          if (pUVar9 != (UIStateManager *)0x0) {
                                                            pUVar10 = pUVar9->m_UIPopupManager;
                                                          }
                                                          if (pUVar9 != (UIStateManager *)0x0 &&
                                                              pUVar10 != (UIManager *)0x0) {
                                                            __this_07 = (CreateRoomUI *)
                                                                        __this->inputPassword;
                                                            func_0x00e97d5c(&fStack_30,6);
                                                            (*(code *)*puStack_2c)
                                                                      (fStack_30,__this_07);
                                                            pUVar9 = __this->stateMgr;
                                                            pUVar10 = extraout_r2_11;
                                                            if (pUVar9 != (UIStateManager *)0x0) {
                                                              pUVar10 = pUVar9->m_UIPopupManager;
                                                            }
                                                            if (pUVar9 != (UIStateManager *)0x0 &&
                                                                pUVar10 != (UIManager *)0x0) {
                                                              __this_07 = __this->createRoom;
                                                              func_0x00e97d5c(&fStack_30,6);
                                                              (*(code *)*puStack_2c)
                                                                        (fStack_30,__this_07);
                                                              pUVar9 = __this->stateMgr;
                                                              pUVar10 = extraout_r2_12;
                                                              if (pUVar9 != (UIStateManager *)0x0) {
                                                                pUVar10 = pUVar9->m_UIPopupManager;
                                                              }
                                                              if (pUVar9 != (UIStateManager *)0x0 &&
                                                                  pUVar10 != (UIManager *)0x0) {
                                                                pRVar21 = __this->roomSearch;
                                                                func_0x00e97d5c(&fStack_30,6);
                                                                (*(code *)*puStack_2c)
                                                                          (fStack_30,pRVar21);
                                                                unaff_r8 = (UITextButton *)
                                                                           PTR_DAT_0127e7f0;
                                                                unaff_r4 = (UISpriteX *)
                                                                           __this->stateMgr;
                                                                __this_07 = (CreateRoomUI *)
                                                                            func_0x00e919f4(*(
                                                  undefined4 *)PTR_DAT_0127e7f0);
                                                  UIPanelX::_ctor((UIPanelX *)__this_07,(void *)0x0)
                                                  ;
                                                  __this_07->stateMgr = (UIStateManager *)unaff_r4;
                                                  __this->msgUI = (MessageBoxUI *)__this_07;
                                                  if (__this_07 != (CreateRoomUI *)0x0) {
                                                    MessageBoxUI::Create
                                                              ((MessageBoxUI *)__this_07,method_07);
                                                    __this_02 = UIConstant::GetMessage
                                                                          ((void *)0x0,0x15,
                                                                           (void *)0x0);
                                                    if (__this_02 != (System_String *)0x0) {
                                                      __this_07 = (CreateRoomUI *)
                                                                  System.String::Replace
                                                                            (__this_02,
                                                                             *(System_String **)
                                                                              PTR_DAT_0127f0c8,
                                                                             *(System_String **)
                                                                              PTR_DAT_0127c910,
                                                                             (void *)0x0);
                                                      iVar13 = *(int *)unaff_r8;
                                                      unaff_r6 = (UISpriteX *)__this->msgUI;
                                                      if (((*(byte *)(iVar13 + 0xad) & 1) != 0) &&
                                                         (*(int *)(iVar13 + 0x60) == 0)) {
                                                        func_0x00e97f1c();
                                                        iVar13 = *(int *)unaff_r8;
                                                      }
                                                      if ((unaff_r6 != (UISpriteX *)0x0) &&
                                                         (MessageBoxUI::CreateConfirm
                                                                    ((MessageBoxUI *)unaff_r6,
                                                                     (System_String *)__this_07,
                                                                     *(byte *)(*(int *)(iVar13 + 
                                                  0x50) + 0x2c),
                                                  *(byte *)(*(int *)(iVar13 + 0x50) + 0x16),
                                                  method_14), __this->msgUI != (MessageBoxUI *)0x0))
                                                  {
                                                    func_0x00e97d5c(&fStack_30,0xd);
                                                    (*(code *)*puStack_2c)(fStack_30);
                                                    pUVar9 = __this->stateMgr;
                                                    pUVar10 = extraout_r2_13;
                                                    if (pUVar9 != (UIStateManager *)0x0) {
                                                      pUVar10 = pUVar9->m_UIPopupManager;
                                                    }
                                                    if (pUVar9 != (UIStateManager *)0x0 &&
                                                        pUVar10 != (UIManager *)0x0) {
                                                      pMVar22 = __this->msgUI;
                                                      func_0x00e97d5c(&fStack_30,6);
                                                      (*(code *)*puStack_2c)(fStack_30,pMVar22);
                                                      unaff_r6 = (UISpriteX *)__this->stateMgr;
                                                      __this_07 = (CreateRoomUI *)
                                                                  func_0x00e919f4(*(undefined4 *)
                                                                                   PTR_DAT_0127ee68)
                                                      ;
                                                      NetLoadingUI::_ctor((NetLoadingUI *)__this_07,
                                                                          (UIStateManager *)unaff_r6
                                                                          ,method_12);
                                                      __this->netLoadingUI =
                                                           (NetLoadingUI *)__this_07;
                                                      if ((__this_07 != (CreateRoomUI *)0x0) &&
                                                         (NetLoadingUI::Create
                                                                    ((NetLoadingUI *)__this_07,
                                                                     method_08),
                                                         __this->netLoadingUI != (NetLoadingUI *)0x0
                                                         )) {
                                                        func_0x00e97d5c(&fStack_30,0xd);
                                                        (*(code *)*puStack_2c)(fStack_30);
                                                        pUVar9 = __this->stateMgr;
                                                        pUVar10 = extraout_r2_14;
                                                        if (pUVar9 != (UIStateManager *)0x0) {
                                                          pUVar10 = pUVar9->m_UIPopupManager;
                                                        }
                                                        if (pUVar9 != (UIStateManager *)0x0 &&
                                                            pUVar10 != (UIManager *)0x0) {
                                                          pNVar19 = __this->netLoadingUI;
                                                          func_0x00e97d5c(&fStack_30,6);
                                                          (*(code *)*puStack_2c)(fStack_30,pNVar19);
                                                          return true;
                                                        }
                                                      }
                                                    }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                }
                                              }
                                            }
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  fVar15 = (float)func_0x00e899f0();
  auVar28._4_8_ = extraout_d3_03;
  auVar28._0_4_ = extraout_s5_03;
  color_00.g = (float)extraout_var_03._0_4_;
  color_00.b = (float)extraout_var_03._4_4_;
  color_00.a = (float)extraout_var_03._8_4_;
  color_00.r = extraout_s0;
  uStack_114 = 0x1f1e99;
  fVar23 = 3.561234e-38;
  pUStack_130 = unaff_r8;
  pMStack_12c = __this;
  uStack_128 = unaff_r11;
  pUStack_124 = unaff_r4;
  pCStack_120 = __this_07;
  pUStack_11c = unaff_r6;
  ppvStack_118 = apvStack_50 + 0x12;
  if (cRam0141e45c == '\0') {
    uVar8 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar8;
    uVar8 = func_0x00e8f1d0(0x49d);
    *(undefined4 *)PTR_DAT_0127d408 = uVar8;
    uVar8 = func_0x00e8f1d0(0x4db);
    *(undefined4 *)PTR_DAT_0127f148 = uVar8;
    uVar8 = func_0x00e8f1d0(0x4dc);
    auVar28._4_8_ = extraout_d3_04;
    auVar28._0_4_ = extraout_s5_04;
    color_00.g = (float)extraout_var_04._0_4_;
    color_00.b = (float)extraout_var_04._4_4_;
    color_00.a = (float)extraout_var_04._8_4_;
    color_00.r = extraout_s0_00;
    *(undefined4 *)PTR_DAT_0127f14c = uVar8;
    cRam0141e45c = '\x01';
  }
  puVar3 = PTR_DAT_0127ccd8;
  pUVar20 = *(UITextButton **)((int)fVar15 + 0x74);
  iVar13 = *(int *)PTR_DAT_0127ccd8;
  if (*(char *)((int)fVar15 + 0x98) == '\0') {
    if (((*(ushort *)(iVar13 + 0xac) & 0x100) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
      color_00.r = (float)func_0x00e97f1c();
      auVar28._4_8_ = extraout_d3_06;
      auVar28._0_4_ = extraout_s5_06;
      color_00.g = (float)extraout_var_06._0_4_;
      color_00.b = (float)extraout_var_06._4_4_;
      color_00.a = (float)extraout_var_06._8_4_;
      iVar13 = *(int *)puVar3;
    }
    if (pUVar20 != (UITextButton *)0x0) {
      iVar13 = *(int *)(iVar13 + 0x50);
      unaff_r6 = *(UISpriteX **)(iVar13 + 0xf8);
      pvStack_144 = *(void **)(iVar13 + 0xfc);
      unaff_r4 = (UISpriteX *)0x0;
      uStack_140 = *(undefined4 *)(iVar13 + 0x100);
      uStack_13c = 0;
      pUStack_148 = unaff_r6;
      UITextButton::SetText
                (pUVar20,*(System_String **)PTR_DAT_0127d408,*(System_String **)PTR_DAT_0127f148,
                 color_00,*(void **)(iVar13 + 0xf4));
      __this_03 = *(UITextButton **)((int)fVar15 + 0x74);
      if (__this_03 != (UITextButton *)0x0) {
        iVar13 = *(int *)(*(int *)puVar3 + 0x50);
        pvStack_144 = *(void **)(iVar13 + 0xf4);
        uStack_140 = *(undefined4 *)(iVar13 + 0xf8);
        uStack_13c = *(undefined4 *)(iVar13 + 0xfc);
        iStack_138 = *(int *)(iVar13 + 0x100);
        fVar15 = extraout_s4_03;
        goto LAB_001f2016;
      }
    }
  }
  else {
    if (((*(ushort *)(iVar13 + 0xac) & 0x100) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
      color_00.r = (float)func_0x00e97f1c();
      auVar28._4_8_ = extraout_d3_05;
      auVar28._0_4_ = extraout_s5_05;
      color_00.g = (float)extraout_var_05._0_4_;
      color_00.b = (float)extraout_var_05._4_4_;
      color_00.a = (float)extraout_var_05._8_4_;
      iVar13 = *(int *)puVar3;
    }
    if (pUVar20 != (UITextButton *)0x0) {
      iVar13 = *(int *)(iVar13 + 0x50);
      unaff_r4 = *(UISpriteX **)(iVar13 + 0xf8);
      fVar23 = *(float *)(iVar13 + 0xfc);
      unaff_r6 = (UISpriteX *)0x0;
      uStack_140 = *(undefined4 *)(iVar13 + 0x100);
      uStack_13c = 0;
      pUStack_148 = unaff_r4;
      pvStack_144 = (void *)fVar23;
      UITextButton::SetText
                (pUVar20,*(System_String **)PTR_DAT_0127d408,*(System_String **)PTR_DAT_0127f14c,
                 color_00,*(void **)(iVar13 + 0xf4));
      __this_03 = *(UITextButton **)((int)fVar15 + 0x74);
      if (__this_03 != (UITextButton *)0x0) {
        iVar13 = *(int *)(*(int *)puVar3 + 0x50);
        pvStack_144 = *(void **)(iVar13 + 0xf4);
        uStack_140 = *(undefined4 *)(iVar13 + 0xf8);
        uStack_13c = *(undefined4 *)(iVar13 + 0xfc);
        iStack_138 = *(int *)(iVar13 + 0x100);
        fVar15 = extraout_s4_02;
LAB_001f2016:
        uStack_134 = 0;
        pressedColor_02.g = (float)auVar28._0_4_;
        pressedColor_02.b = (float)auVar28._4_4_;
        pressedColor_02.a = (float)auVar28._8_4_;
        pressedColor_02.r = fVar15;
        pUStack_148 = (UISpriteX *)iStack_138;
        UITextButton::SetTextColor(__this_03,color_00,pressedColor_02,pvStack_144);
        return (bool)extraout_r0;
      }
    }
  }
  uVar29 = func_0x00e899f0();
  iVar13 = (int)uVar29;
  pvStack_14c = (void *)0x1f2027;
  auStack_180._32_4_ = puVar3;
  pvVar18 = (void *)0x141e450;
  auStack_180._24_4_ = pUVar20;
  auStack_180._28_4_ = fVar15;
  pUStack_15c = unaff_r4;
  fStack_158 = fVar23;
  pUStack_154 = unaff_r6;
  pppvStack_150 = &ppvStack_118;
  if (cRam0141e450 == '\0') {
    uVar8 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar8;
    uVar8 = func_0x00e8e7f8(0x3ae);
    *(undefined4 *)PTR_DAT_0127efb4 = uVar8;
    uVar8 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar8;
    uVar8 = func_0x00e8e7f8(0x148);
    *(undefined4 *)PTR_DAT_0127d224 = uVar8;
    uVar8 = func_0x00e8e7f8(0x378);
    *(undefined4 *)PTR_DAT_0127d324 = uVar8;
    uVar8 = func_0x00e8e864(0x800001d8);
    *(undefined4 *)PTR_DAT_0127d2e4 = uVar8;
    cRam0141e450 = '\x01';
  }
  pRVar11 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar11 != (Res2DManager *)0x0) {
    pvVar18 = pRVar11->vUI;
  }
  if (pRVar11 != (Res2DManager *)0x0 && pvVar18 != (void *)0x0) {
    if (*(uint *)((int)pvVar18 + 0xc) < 5) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    uVar7 = 0;
    if (*(UIListRoom **)(iVar13 + 0x40) != (UIListRoom *)0x0) {
      ui = *(UnitUI **)((int)pvVar18 + 0x20);
      UIListRoom::ClearRoomList(*(UIListRoom **)(iVar13 + 0x40),(void *)0x0);
      if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      __this_04 = Lobby::GetInstance((void *)0x0,(void *)0x0);
      if (__this_04 == (Lobby *)0x0) goto LAB_001f23a4;
      pvVar18 = Lobby::GetRoomList(__this_04,(void *)0x0);
      puVar6 = PTR_DAT_0127efb4;
      puVar2 = PTR_DAT_0127d3a0;
      puVar5 = PTR_DAT_0127d324;
      puVar4 = PTR_DAT_0127d2e4;
      puVar3 = PTR_DAT_0127d224;
      value = 0;
      do {
        pUVar14 = *(UIListRoom **)(iVar13 + 0x40);
        __this_05 = (UIListRoom_UIRoomIcon *)func_0x00e919f4(*(undefined4 *)puVar6);
        UIListRoom.UIRoomIcon::_ctor(__this_05,pUVar14,(void *)0x0);
        pUVar12 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar2);
        UIImage::_ctor(pUVar12,(void *)0x0);
        if (__this_05 != (UIListRoom_UIRoomIcon *)0x0) {
          __this_05->m_background = pUVar12;
        }
        if (__this_05 == (UIListRoom_UIRoomIcon *)0x0 || pUVar12 == (UIImage *)0x0)
        goto LAB_001f23a4;
        UIImage::AddObject(pUVar12,ui,0,value + 8,(void *)0x0);
        pUVar12 = __this_05->m_background;
        if (pUVar12 == (UIImage *)0x0) goto LAB_001f23a4;
        UVar24 = UIImage::GetObjectRect((UIImage *)auStack_180,pUVar12);
        UIImage::set_Rect(pUVar12,UVar24,(void *)auStack_180._0_4_);
        pUVar12 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar2);
        UIImage::_ctor(pUVar12,(void *)0x0);
        __this_05->m_pingIcon = pUVar12;
        pUVar12 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar2);
        UIImage::_ctor(pUVar12,(void *)0x0);
        __this_05->m_mapIcon = pUVar12;
        pFVar16 = (FrUIText *)func_0x00e919f4(*(undefined4 *)puVar3);
        FrUIText::_ctor(pFVar16,(void *)0x0);
        __this_05->m_mapName = pFVar16;
        pFVar16 = (FrUIText *)func_0x00e919f4(*(undefined4 *)puVar3);
        FrUIText::_ctor(pFVar16,(void *)0x0);
        __this_05->m_playerNum = pFVar16;
        pFVar16 = (FrUIText *)func_0x00e919f4(*(undefined4 *)puVar3);
        FrUIText::_ctor(pFVar16,(void *)0x0);
        __this_05->m_pingValue = pFVar16;
        pUVar12 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar2);
        UIImage::_ctor(pUVar12,(void *)0x0);
        __this_05->m_passwordIcon = pUVar12;
        pUVar12 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar2);
        UIImage::_ctor(pUVar12,(void *)0x0);
        __this_05->m_gameMode = pUVar12;
        pUVar12 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar2);
        UIImage::_ctor(pUVar12,(void *)0x0);
        __this_05->m_rankMaskIcon = pUVar12;
        __this_06 = (void *)func_0x00e919f4(*(undefined4 *)puVar5);
        System.Collections.Generic.List<Cookie>::_ctor(__this_06,*(void **)puVar4);
        __this_05->m_rankIcon = __this_06;
        UIControl::set_Id((UIControl *)__this_05,value,(void *)0x0);
        if (__this_05->m_background == (UIImage *)0x0) goto LAB_001f23a4;
        UVar24 = UIImage::get_Rect((UIImage *)(auStack_1a0 + 0x10),__this_05->m_background);
        uVar8 = 0;
        fVar15 = fStack_184;
        UIControl::set_Rect((UIControl *)__this_05,UVar24,(void *)auStack_1a0._16_4_);
        if (value < (int)((ulonglong)uVar29 >> 0x20)) {
          pUVar12 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar2);
          UIImage::_ctor(pUVar12,(void *)0x0);
          __this_05->m_highlightFrame = pUVar12;
          if (pUVar12 == (UIImage *)0x0) goto LAB_001f23a4;
          UIImage::AddObject(pUVar12,ui,0,0x29,(void *)0x0);
          pUVar12 = __this_05->m_highlightFrame;
          UVar24 = UIControl::get_Rect((UIControl *)auStack_1a0,__this_05);
          if (pUVar12 == (UIImage *)0x0) goto LAB_001f23a4;
          uVar8 = 0;
          fVar15 = (float)auStack_1a0._12_4_;
          UIImage::set_Rect(pUVar12,UVar24,(void *)auStack_1a0._0_4_);
        }
        else {
          __this_05->m_highlightFrame = (UIImage *)0x0;
        }
        puVar1 = auStack_180 + 0x10;
        if (*(int *)(iVar13 + 0x40) == 0) goto LAB_001f23a4;
        func_0x00e97d5c(puVar1,0x11);
        (**(code **)auStack_180._20_4_)
                  (auStack_180._16_4_,__this_05,auStack_180._20_4_,*(code **)auStack_180._20_4_,
                   fVar15,uVar8);
        if (pvVar18 == (void *)0x0) goto LAB_001f23a4;
        func_0x00e97d5c(puVar1,0x14,pvVar18);
        iVar17 = (**(code **)auStack_180._20_4_)(auStack_180._16_4_);
        if (value < iVar17) {
          pUVar14 = *(UIListRoom **)(iVar13 + 0x40);
          func_0x00e97d5c(puVar1,0x1f,pvVar18);
          room = (Room *)(**(code **)auStack_180._20_4_)(auStack_180._16_4_,value);
          if (pUVar14 == (UIListRoom *)0x0) goto LAB_001f23a4;
          UIListRoom::SetRoomTexture(pUVar14,value,ui,room,(void *)0x0);
          iVar17 = extraout_r0_03;
        }
        uVar7 = (undefined1)iVar17;
        value = value + 1;
      } while (value < 5);
    }
    return (bool)uVar7;
  }
LAB_001f23a4:
  uVar29 = func_0x00e899f0();
  UIPanelX::_ctor((UIPanelX *)uVar29,(void *)0x0);
  ((UIPanelX *)uVar29)[1].klass = (void *)((ulonglong)uVar29 >> 0x20);
  return (bool)extraout_r0_00;
}



// void MultiPlayerUI__SetAdvancedBtnText (MultiPlayerUI_o* __this, const MethodInfo* method);
// RVA 0x1ede98

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MultiPlayerUI::SetAdvancedBtnText(MultiPlayerUI *__this,void *method)

{
  undefined1 *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined4 uVar7;
  int iVar8;
  UITextButton *__this_00;
  Res2DManager *pRVar9;
  Lobby *__this_01;
  UIListRoom_UIRoomIcon *__this_02;
  UIImage *pUVar10;
  FrUIText *pFVar11;
  void *__this_03;
  int iVar12;
  Room *room;
  UnitUI *ui;
  float unaff_r4;
  void *pvVar13;
  float fVar14;
  float unaff_r6;
  UIListRoom *pUVar15;
  UITextButton *__this_04;
  int value;
  float extraout_s0;
  UnityEngine_Color in_q0;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  UnityEngine_Rect UVar16;
  float extraout_s4;
  float extraout_s4_00;
  float extraout_s4_01;
  UnityEngine_Color in_q1;
  undefined1 extraout_var_02 [12];
  undefined1 extraout_var_03 [12];
  undefined1 extraout_var_04 [12];
  undefined8 uVar17;
  undefined1 auStack_90 [28];
  float fStack_74;
  undefined1 auStack_70 [36];
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  undefined1 *puStack_40;
  void *pvStack_3c;
  float fStack_38;
  void *pvStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  int iStack_28;
  undefined4 uStack_24;
  
  fVar14 = 3.561234e-38;
  if (cRam0141e45c == '\0') {
    uVar7 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar7;
    uVar7 = func_0x00e8f1d0(0x49d);
    *(undefined4 *)PTR_DAT_0127d408 = uVar7;
    uVar7 = func_0x00e8f1d0(0x4db);
    *(undefined4 *)PTR_DAT_0127f148 = uVar7;
    uVar7 = func_0x00e8f1d0(0x4dc);
    in_q1.g = (float)extraout_var_02._0_4_;
    in_q1.b = (float)extraout_var_02._4_4_;
    in_q1.a = (float)extraout_var_02._8_4_;
    in_q1.r = extraout_s4;
    in_q0.g = (float)extraout_var._0_4_;
    in_q0.b = (float)extraout_var._4_4_;
    in_q0.a = (float)extraout_var._8_4_;
    in_q0.r = extraout_s0;
    *(undefined4 *)PTR_DAT_0127f14c = uVar7;
    cRam0141e45c = '\x01';
  }
  puVar2 = PTR_DAT_0127ccd8;
  __this_04 = __this->detailSearchBtn;
  iVar8 = *(int *)PTR_DAT_0127ccd8;
  if (__this->m_advancedSearch == false) {
    if (((*(ushort *)(iVar8 + 0xac) & 0x100) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
      in_q0.r = (float)func_0x00e97f1c();
      in_q1.g = (float)extraout_var_04._0_4_;
      in_q1.b = (float)extraout_var_04._4_4_;
      in_q1.a = (float)extraout_var_04._8_4_;
      in_q1.r = extraout_s4_01;
      in_q0.g = (float)extraout_var_01._0_4_;
      in_q0.b = (float)extraout_var_01._4_4_;
      in_q0.a = (float)extraout_var_01._8_4_;
      iVar8 = *(int *)puVar2;
    }
    if (__this_04 != (UITextButton *)0x0) {
      iVar8 = *(int *)(iVar8 + 0x50);
      unaff_r6 = *(float *)(iVar8 + 0xf8);
      pvStack_34 = *(void **)(iVar8 + 0xfc);
      unaff_r4 = 0.0;
      uStack_30 = *(undefined4 *)(iVar8 + 0x100);
      uStack_2c = 0;
      fStack_38 = unaff_r6;
      UITextButton::SetText
                (__this_04,*(System_String **)PTR_DAT_0127d408,*(System_String **)PTR_DAT_0127f148,
                 in_q0,*(void **)(iVar8 + 0xf4));
      __this_00 = __this->detailSearchBtn;
      if (__this_00 != (UITextButton *)0x0) {
        iVar8 = *(int *)(*(int *)puVar2 + 0x50);
        pvStack_34 = *(void **)(iVar8 + 0xf4);
        uStack_30 = *(undefined4 *)(iVar8 + 0xf8);
        uStack_2c = *(undefined4 *)(iVar8 + 0xfc);
        iStack_28 = *(int *)(iVar8 + 0x100);
        goto LAB_001f2016;
      }
    }
  }
  else {
    if (((*(ushort *)(iVar8 + 0xac) & 0x100) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
      in_q0.r = (float)func_0x00e97f1c();
      in_q1.g = (float)extraout_var_03._0_4_;
      in_q1.b = (float)extraout_var_03._4_4_;
      in_q1.a = (float)extraout_var_03._8_4_;
      in_q1.r = extraout_s4_00;
      in_q0.g = (float)extraout_var_00._0_4_;
      in_q0.b = (float)extraout_var_00._4_4_;
      in_q0.a = (float)extraout_var_00._8_4_;
      iVar8 = *(int *)puVar2;
    }
    if (__this_04 != (UITextButton *)0x0) {
      iVar8 = *(int *)(iVar8 + 0x50);
      unaff_r4 = *(float *)(iVar8 + 0xf8);
      fVar14 = *(float *)(iVar8 + 0xfc);
      unaff_r6 = 0.0;
      uStack_30 = *(undefined4 *)(iVar8 + 0x100);
      uStack_2c = 0;
      fStack_38 = unaff_r4;
      pvStack_34 = (void *)fVar14;
      UITextButton::SetText
                (__this_04,*(System_String **)PTR_DAT_0127d408,*(System_String **)PTR_DAT_0127f14c,
                 in_q0,*(void **)(iVar8 + 0xf4));
      __this_00 = __this->detailSearchBtn;
      if (__this_00 != (UITextButton *)0x0) {
        iVar8 = *(int *)(*(int *)puVar2 + 0x50);
        pvStack_34 = *(void **)(iVar8 + 0xf4);
        uStack_30 = *(undefined4 *)(iVar8 + 0xf8);
        uStack_2c = *(undefined4 *)(iVar8 + 0xfc);
        iStack_28 = *(int *)(iVar8 + 0x100);
LAB_001f2016:
        uStack_24 = 0;
        fStack_38 = (float)iStack_28;
        UITextButton::SetTextColor(__this_00,in_q0,in_q1,pvStack_34);
        return;
      }
    }
  }
  uVar17 = func_0x00e899f0();
  iVar8 = (int)uVar17;
  pvStack_3c = (void *)0x1f2027;
  auStack_70._32_4_ = puVar2;
  pvVar13 = (void *)0x141e450;
  auStack_70._24_4_ = __this_04;
  auStack_70._28_4_ = __this;
  fStack_4c = unaff_r4;
  fStack_48 = fVar14;
  fStack_44 = unaff_r6;
  puStack_40 = auStack_70 + 0x68;
  if (cRam0141e450 == '\0') {
    uVar7 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar7;
    uVar7 = func_0x00e8e7f8(0x3ae);
    *(undefined4 *)PTR_DAT_0127efb4 = uVar7;
    uVar7 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar7;
    uVar7 = func_0x00e8e7f8(0x148);
    *(undefined4 *)PTR_DAT_0127d224 = uVar7;
    uVar7 = func_0x00e8e7f8(0x378);
    *(undefined4 *)PTR_DAT_0127d324 = uVar7;
    uVar7 = func_0x00e8e864(0x800001d8);
    *(undefined4 *)PTR_DAT_0127d2e4 = uVar7;
    cRam0141e450 = '\x01';
  }
  pRVar9 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar9 != (Res2DManager *)0x0) {
    pvVar13 = pRVar9->vUI;
  }
  if (pRVar9 == (Res2DManager *)0x0 || pvVar13 == (void *)0x0) {
LAB_001f23a4:
    uVar17 = func_0x00e899f0();
    UIPanelX::_ctor((UIPanelX *)uVar17,(void *)0x0);
    ((UIPanelX *)uVar17)[1].klass = (void *)((ulonglong)uVar17 >> 0x20);
    return;
  }
  if (*(uint *)((int)pvVar13 + 0xc) < 5) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  if (*(UIListRoom **)(iVar8 + 0x40) != (UIListRoom *)0x0) {
    ui = *(UnitUI **)((int)pvVar13 + 0x20);
    UIListRoom::ClearRoomList(*(UIListRoom **)(iVar8 + 0x40),(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    __this_01 = Lobby::GetInstance((void *)0x0,(void *)0x0);
    if (__this_01 == (Lobby *)0x0) goto LAB_001f23a4;
    pvVar13 = Lobby::GetRoomList(__this_01,(void *)0x0);
    puVar6 = PTR_DAT_0127efb4;
    puVar5 = PTR_DAT_0127d3a0;
    puVar4 = PTR_DAT_0127d324;
    puVar3 = PTR_DAT_0127d2e4;
    puVar2 = PTR_DAT_0127d224;
    value = 0;
    do {
      pUVar15 = *(UIListRoom **)(iVar8 + 0x40);
      __this_02 = (UIListRoom_UIRoomIcon *)func_0x00e919f4(*(undefined4 *)puVar6);
      UIListRoom.UIRoomIcon::_ctor(__this_02,pUVar15,(void *)0x0);
      pUVar10 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar5);
      UIImage::_ctor(pUVar10,(void *)0x0);
      if (__this_02 != (UIListRoom_UIRoomIcon *)0x0) {
        __this_02->m_background = pUVar10;
      }
      if (__this_02 == (UIListRoom_UIRoomIcon *)0x0 || pUVar10 == (UIImage *)0x0) goto LAB_001f23a4;
      UIImage::AddObject(pUVar10,ui,0,value + 8,(void *)0x0);
      pUVar10 = __this_02->m_background;
      if (pUVar10 == (UIImage *)0x0) goto LAB_001f23a4;
      UVar16 = UIImage::GetObjectRect((UIImage *)auStack_70,pUVar10);
      UIImage::set_Rect(pUVar10,UVar16,(void *)auStack_70._0_4_);
      pUVar10 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar5);
      UIImage::_ctor(pUVar10,(void *)0x0);
      __this_02->m_pingIcon = pUVar10;
      pUVar10 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar5);
      UIImage::_ctor(pUVar10,(void *)0x0);
      __this_02->m_mapIcon = pUVar10;
      pFVar11 = (FrUIText *)func_0x00e919f4(*(undefined4 *)puVar2);
      FrUIText::_ctor(pFVar11,(void *)0x0);
      __this_02->m_mapName = pFVar11;
      pFVar11 = (FrUIText *)func_0x00e919f4(*(undefined4 *)puVar2);
      FrUIText::_ctor(pFVar11,(void *)0x0);
      __this_02->m_playerNum = pFVar11;
      pFVar11 = (FrUIText *)func_0x00e919f4(*(undefined4 *)puVar2);
      FrUIText::_ctor(pFVar11,(void *)0x0);
      __this_02->m_pingValue = pFVar11;
      pUVar10 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar5);
      UIImage::_ctor(pUVar10,(void *)0x0);
      __this_02->m_passwordIcon = pUVar10;
      pUVar10 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar5);
      UIImage::_ctor(pUVar10,(void *)0x0);
      __this_02->m_gameMode = pUVar10;
      pUVar10 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar5);
      UIImage::_ctor(pUVar10,(void *)0x0);
      __this_02->m_rankMaskIcon = pUVar10;
      __this_03 = (void *)func_0x00e919f4(*(undefined4 *)puVar4);
      System.Collections.Generic.List<Cookie>::_ctor(__this_03,*(void **)puVar3);
      __this_02->m_rankIcon = __this_03;
      UIControl::set_Id((UIControl *)__this_02,value,(void *)0x0);
      if (__this_02->m_background == (UIImage *)0x0) goto LAB_001f23a4;
      UVar16 = UIImage::get_Rect((UIImage *)(auStack_90 + 0x10),__this_02->m_background);
      uVar7 = 0;
      fVar14 = fStack_74;
      UIControl::set_Rect((UIControl *)__this_02,UVar16,(void *)auStack_90._16_4_);
      if (value < (int)((ulonglong)uVar17 >> 0x20)) {
        pUVar10 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar5);
        UIImage::_ctor(pUVar10,(void *)0x0);
        __this_02->m_highlightFrame = pUVar10;
        if (pUVar10 == (UIImage *)0x0) goto LAB_001f23a4;
        UIImage::AddObject(pUVar10,ui,0,0x29,(void *)0x0);
        pUVar10 = __this_02->m_highlightFrame;
        UVar16 = UIControl::get_Rect((UIControl *)auStack_90,__this_02);
        if (pUVar10 == (UIImage *)0x0) goto LAB_001f23a4;
        uVar7 = 0;
        fVar14 = (float)auStack_90._12_4_;
        UIImage::set_Rect(pUVar10,UVar16,(void *)auStack_90._0_4_);
      }
      else {
        __this_02->m_highlightFrame = (UIImage *)0x0;
      }
      puVar1 = auStack_70 + 0x10;
      if (*(int *)(iVar8 + 0x40) == 0) goto LAB_001f23a4;
      func_0x00e97d5c(puVar1,0x11);
      (**(code **)auStack_70._20_4_)
                (auStack_70._16_4_,__this_02,auStack_70._20_4_,*(code **)auStack_70._20_4_,fVar14,
                 uVar7);
      if (pvVar13 == (void *)0x0) goto LAB_001f23a4;
      func_0x00e97d5c(puVar1,0x14,pvVar13);
      iVar12 = (**(code **)auStack_70._20_4_)(auStack_70._16_4_);
      if (value < iVar12) {
        pUVar15 = *(UIListRoom **)(iVar8 + 0x40);
        func_0x00e97d5c(puVar1,0x1f,pvVar13);
        room = (Room *)(**(code **)auStack_70._20_4_)(auStack_70._16_4_,value);
        if (pUVar15 == (UIListRoom *)0x0) goto LAB_001f23a4;
        UIListRoom::SetRoomTexture(pUVar15,value,ui,room,(void *)0x0);
      }
      value = value + 1;
    } while (value < 5);
  }
  return;
}



// void MultiPlayerUI__ResetUIRoom (MultiPlayerUI_o* __this, uint8_t recommendRoomNumber, const MethodInfo* method);
// RVA 0x1ee028

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MultiPlayerUI::ResetUIRoom(MultiPlayerUI *__this,byte recommendRoomNumber,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined4 uVar6;
  Res2DManager *pRVar7;
  Lobby *__this_00;
  UIListRoom_UIRoomIcon *__this_01;
  UIImage *pUVar8;
  FrUIText *pFVar9;
  void *__this_02;
  int iVar10;
  Room *room;
  UnitUI *ui;
  void *pvVar11;
  UIListRoom *pUVar12;
  int value;
  UnityEngine_Rect UVar13;
  undefined8 uVar14;
  float fVar15;
  undefined1 auStack_58 [48];
  float fStack_28;
  undefined4 *puStack_24;
  
  pvVar11 = (void *)0x141e450;
  if (cRam0141e450 == '\0') {
    uVar6 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar6;
    uVar6 = func_0x00e8e7f8(0x3ae);
    *(undefined4 *)PTR_DAT_0127efb4 = uVar6;
    uVar6 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar6;
    uVar6 = func_0x00e8e7f8(0x148);
    *(undefined4 *)PTR_DAT_0127d224 = uVar6;
    uVar6 = func_0x00e8e7f8(0x378);
    *(undefined4 *)PTR_DAT_0127d324 = uVar6;
    uVar6 = func_0x00e8e864(0x800001d8);
    *(undefined4 *)PTR_DAT_0127d2e4 = uVar6;
    cRam0141e450 = '\x01';
  }
  pRVar7 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar7 != (Res2DManager *)0x0) {
    pvVar11 = pRVar7->vUI;
  }
  if (pRVar7 == (Res2DManager *)0x0 || pvVar11 == (void *)0x0) {
LAB_001f23a4:
    uVar14 = func_0x00e899f0();
    UIPanelX::_ctor((UIPanelX *)uVar14,(void *)0x0);
    ((UIPanelX *)uVar14)[1].klass = (void *)((ulonglong)uVar14 >> 0x20);
    return;
  }
  if (*(uint *)((int)pvVar11 + 0xc) < 5) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  if (__this->listRoom != (UIListRoom *)0x0) {
    ui = *(UnitUI **)((int)pvVar11 + 0x20);
    UIListRoom::ClearRoomList(__this->listRoom,(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    __this_00 = Lobby::GetInstance((void *)0x0,(void *)0x0);
    if (__this_00 == (Lobby *)0x0) goto LAB_001f23a4;
    pvVar11 = Lobby::GetRoomList(__this_00,(void *)0x0);
    puVar5 = PTR_DAT_0127efb4;
    puVar4 = PTR_DAT_0127d3a0;
    puVar3 = PTR_DAT_0127d324;
    puVar2 = PTR_DAT_0127d2e4;
    puVar1 = PTR_DAT_0127d224;
    value = 0;
    do {
      pUVar12 = __this->listRoom;
      __this_01 = (UIListRoom_UIRoomIcon *)func_0x00e919f4(*(undefined4 *)puVar5);
      UIListRoom.UIRoomIcon::_ctor(__this_01,pUVar12,(void *)0x0);
      pUVar8 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar4);
      UIImage::_ctor(pUVar8,(void *)0x0);
      if (__this_01 != (UIListRoom_UIRoomIcon *)0x0) {
        __this_01->m_background = pUVar8;
      }
      if (__this_01 == (UIListRoom_UIRoomIcon *)0x0 || pUVar8 == (UIImage *)0x0) goto LAB_001f23a4;
      UIImage::AddObject(pUVar8,ui,0,value + 8,(void *)0x0);
      pUVar8 = __this_01->m_background;
      if (pUVar8 == (UIImage *)0x0) goto LAB_001f23a4;
      UVar13 = UIImage::GetObjectRect((UIImage *)(auStack_58 + 0x20),pUVar8);
      UIImage::set_Rect(pUVar8,UVar13,(void *)auStack_58._32_4_);
      pUVar8 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar4);
      UIImage::_ctor(pUVar8,(void *)0x0);
      __this_01->m_pingIcon = pUVar8;
      pUVar8 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar4);
      UIImage::_ctor(pUVar8,(void *)0x0);
      __this_01->m_mapIcon = pUVar8;
      pFVar9 = (FrUIText *)func_0x00e919f4(*(undefined4 *)puVar1);
      FrUIText::_ctor(pFVar9,(void *)0x0);
      __this_01->m_mapName = pFVar9;
      pFVar9 = (FrUIText *)func_0x00e919f4(*(undefined4 *)puVar1);
      FrUIText::_ctor(pFVar9,(void *)0x0);
      __this_01->m_playerNum = pFVar9;
      pFVar9 = (FrUIText *)func_0x00e919f4(*(undefined4 *)puVar1);
      FrUIText::_ctor(pFVar9,(void *)0x0);
      __this_01->m_pingValue = pFVar9;
      pUVar8 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar4);
      UIImage::_ctor(pUVar8,(void *)0x0);
      __this_01->m_passwordIcon = pUVar8;
      pUVar8 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar4);
      UIImage::_ctor(pUVar8,(void *)0x0);
      __this_01->m_gameMode = pUVar8;
      pUVar8 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar4);
      UIImage::_ctor(pUVar8,(void *)0x0);
      __this_01->m_rankMaskIcon = pUVar8;
      __this_02 = (void *)func_0x00e919f4(*(undefined4 *)puVar3);
      System.Collections.Generic.List<Cookie>::_ctor(__this_02,*(void **)puVar2);
      __this_01->m_rankIcon = __this_02;
      UIControl::set_Id((UIControl *)__this_01,value,(void *)0x0);
      if (__this_01->m_background == (UIImage *)0x0) goto LAB_001f23a4;
      UVar13 = UIImage::get_Rect((UIImage *)(auStack_58 + 0x10),__this_01->m_background);
      uVar6 = 0;
      fVar15 = (float)auStack_58._28_4_;
      UIControl::set_Rect((UIControl *)__this_01,UVar13,(void *)auStack_58._16_4_);
      if (value < (int)(uint)recommendRoomNumber) {
        pUVar8 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar4);
        UIImage::_ctor(pUVar8,(void *)0x0);
        __this_01->m_highlightFrame = pUVar8;
        if (pUVar8 == (UIImage *)0x0) goto LAB_001f23a4;
        UIImage::AddObject(pUVar8,ui,0,0x29,(void *)0x0);
        pUVar8 = __this_01->m_highlightFrame;
        UVar13 = UIControl::get_Rect((UIControl *)auStack_58,__this_01);
        if (pUVar8 == (UIImage *)0x0) goto LAB_001f23a4;
        uVar6 = 0;
        fVar15 = (float)auStack_58._12_4_;
        UIImage::set_Rect(pUVar8,UVar13,(void *)auStack_58._0_4_);
      }
      else {
        __this_01->m_highlightFrame = (UIImage *)0x0;
      }
      if (__this->listRoom == (UIListRoom *)0x0) goto LAB_001f23a4;
      func_0x00e97d5c(&fStack_28,0x11);
      (*(code *)*puStack_24)(fStack_28,__this_01,puStack_24,(code *)*puStack_24,fVar15,uVar6);
      if (pvVar11 == (void *)0x0) goto LAB_001f23a4;
      func_0x00e97d5c(&fStack_28,0x14,pvVar11);
      iVar10 = (*(code *)*puStack_24)(fStack_28);
      if (value < iVar10) {
        pUVar12 = __this->listRoom;
        func_0x00e97d5c(&fStack_28,0x1f,pvVar11);
        room = (Room *)(*(code *)*puStack_24)(fStack_28,value);
        if (pUVar12 == (UIListRoom *)0x0) goto LAB_001f23a4;
        UIListRoom::SetRoomTexture(pUVar12,value,ui,room,(void *)0x0);
      }
      value = value + 1;
    } while (value < 5);
  }
  return;
}



// void MultiPlayerUI__InitRoomCategory (MultiPlayerUI_o* __this, const MethodInfo* method);
// RVA 0x1f0934

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MultiPlayerUI::InitRoomCategory(MultiPlayerUI *__this,void *method)

{
  byte bVar1;
  undefined *puVar2;
  bool bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  short winValue;
  undefined4 uVar7;
  Res2DManager *pRVar8;
  UITextButton **extraout_r0;
  UISliderTab *pUVar9;
  undefined4 extraout_r0_00;
  MultiPlayerUI *extraout_r0_01;
  int iVar10;
  UIScroller *__this_00;
  System_String *pSVar11;
  int iVar12;
  GameApp *pGVar13;
  UserState *pUVar14;
  Rank *pRVar15;
  SearchRoomAdvancedRequest *__this_01;
  NetworkManager *pNVar16;
  SearchRoomRequest *__this_02;
  void *extraout_r1;
  void *pvVar17;
  UIImage *extraout_r1_00;
  UIImage *pUVar18;
  UIImage *extraout_r1_01;
  void *method_00;
  RoomSearchUI *extraout_r1_02;
  RoomSearchUI *__this_03;
  void *method_01;
  void *method_02;
  void *method_03;
  void *method_04;
  void *extraout_r2;
  void *extraout_r2_00;
  UISliderTab *__this_04;
  MultiPlayerUI *unaff_r5;
  MultiPlayerUI *pMVar19;
  MultiPlayerUI *ui;
  MultiPlayerUI *unaff_r10;
  UITextButton **method_05;
  float x;
  UnityEngine_Rect UVar20;
  undefined1 extraout_var [12];
  undefined4 extraout_s4;
  undefined4 extraout_s5;
  undefined4 extraout_s6;
  undefined8 uVar21;
  UnityEngine_Rect rct;
  uint uStack_15c;
  uint uStack_158;
  uint uStack_154;
  uint uStack_150;
  void *pvStack_14c;
  System_DateTime SStack_148;
  System_DateTime SStack_13c;
  MultiPlayerUI *pMStack_130;
  MultiPlayerUI *pMStack_12c;
  UITextButton **ppUStack_128;
  UISliderTab *pUStack_124;
  MultiPlayerUI *pMStack_120;
  MultiPlayerUI *pMStack_11c;
  undefined1 *puStack_118;
  undefined4 uStack_114;
  MultiPlayerUI *pMStack_ec;
  undefined1 auStack_e8 [32];
  undefined1 auStack_c8 [32];
  undefined1 auStack_a8 [80];
  UITextButton *pUStack_58;
  UIImage *pUStack_54;
  UIImage *pUStack_50;
  UIScroller *pUStack_4c;
  float fStack_48;
  undefined4 *puStack_44;
  
  __this_04 = (UISliderTab *)0x141e458;
  if (cRam0141e458 == '\0') {
    uVar7 = func_0x00e8e7f8(0x3aa);
    *(undefined4 *)PTR_DAT_0127ee5c = uVar7;
    uVar7 = func_0x00e8e7f8(900);
    *(undefined4 *)PTR_DAT_0127efe8 = uVar7;
    uVar7 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar7;
    cRam0141e458 = '\x01';
  }
  auStack_a8._68_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  auStack_a8._72_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  auStack_a8._76_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  method_05 = &pUStack_58;
  ui = (MultiPlayerUI *)(auStack_a8 + 0x30);
  auStack_a8._64_4_ = (void *)0x0;
  auStack_a8._32_8_ = (ulonglong)(uint)auStack_a8._68_4_ << 0x20;
  auStack_a8._44_4_ = auStack_a8._76_4_;
  auStack_a8._40_4_ = auStack_a8._72_4_;
  pUStack_58 = (UITextButton *)0x0;
  auStack_a8._48_8_ = (ulonglong)(uint)auStack_a8._68_4_ << 0x20;
  auStack_a8._60_4_ = auStack_a8._76_4_;
  auStack_a8._56_4_ = auStack_a8._72_4_;
  pUStack_54 = (UIImage *)auStack_a8._68_4_;
  pUStack_50 = (UIImage *)auStack_a8._72_4_;
  pUStack_4c = (UIScroller *)auStack_a8._76_4_;
  pRVar8 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar8 != (Res2DManager *)0x0) {
    __this_04 = pRVar8->vUI;
  }
  if (pRVar8 != (Res2DManager *)0x0 && __this_04 != (UISliderTab *)0x0) {
    if ((uint)__this_04->m_Id < 5) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (__this->roomCategory != (UISliderTab *)0x0) {
      unaff_r10 = *(MultiPlayerUI **)&__this_04->m_Visible;
      UISliderTab::Clear(__this->roomCategory,(void *)0x0);
      unaff_r5 = (MultiPlayerUI *)PTR_DAT_0127ee5c;
      __this_04 = __this->roomCategory;
      if (((*(byte *)(*(int *)PTR_DAT_0127ee5c + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127ee5c + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if (__this_04 != (UISliderTab *)0x0) {
        UISliderTab::SetBackground
                  (__this_04,(UnitUI *)unaff_r10,0,
                   (uint)*(byte *)(*(int *)(*(int *)unaff_r5 + 0x50) + 0x14),(void *)0x0);
        unaff_r5 = (MultiPlayerUI *)0x0;
        if (__this->roomCategory != (UISliderTab *)0x0) {
          UISliderTab::SetSlider(__this->roomCategory,(UnitUI *)unaff_r10,0,0x28,(void *)0x0);
          unaff_r5 = (MultiPlayerUI *)__this->roomCategory;
          pvVar17 = extraout_r1;
          if (unaff_r5 != (MultiPlayerUI *)0x0) {
            pvVar17 = *(void **)&unaff_r5->lastCategoryIndex;
          }
          if (unaff_r5 != (MultiPlayerUI *)0x0 && pvVar17 != (void *)0x0) {
            __this_04 = (UISliderTab *)(auStack_a8 + 0x10);
            UVar20 = UIImage::get_Rect((UIImage *)__this_04,pvVar17);
            pUStack_58 = (UITextButton *)auStack_a8._16_4_;
            pUStack_54 = (UIImage *)auStack_a8._20_4_;
            pUStack_50 = (UIImage *)auStack_a8._24_4_;
            pUStack_4c = (UIScroller *)auStack_a8._28_4_;
            UnityEngine.Rect::get_x(UVar20,method_05);
            pUVar9 = __this->roomCategory;
            pUVar18 = extraout_r1_00;
            if (pUVar9 != (UISliderTab *)0x0) {
              pUVar18 = pUVar9->backgroundImg;
            }
            method_05 = extraout_r0;
            if (pUVar9 != (UISliderTab *)0x0 && pUVar18 != (UIImage *)0x0) {
              __this_04 = (UISliderTab *)auStack_a8;
              UVar20 = UIImage::get_Rect((UIImage *)__this_04,pUVar18);
              auStack_a8._64_4_ = auStack_a8._0_4_;
              auStack_a8._68_4_ = auStack_a8._4_4_;
              auStack_a8._72_4_ = auStack_a8._8_4_;
              auStack_a8._76_4_ = auStack_a8._12_4_;
              UnityEngine.Rect::get_y(UVar20,auStack_a8 + 0x40);
              pUVar9 = __this->roomCategory;
              pUVar18 = (UIImage *)0x0;
              if (pUVar9 != (UISliderTab *)0x0) {
                pUVar18 = pUVar9->backgroundImg;
              }
              if (pUVar9 != (UISliderTab *)0x0 && pUVar18 != (UIImage *)0x0) {
                __this_04 = (UISliderTab *)(auStack_c8 + 0x10);
                UVar20 = UIImage::get_Rect((UIImage *)__this_04,pUVar18);
                auStack_a8._48_8_ = auStack_c8._16_8_;
                auStack_a8._56_8_ = auStack_c8._24_8_;
                UnityEngine.Rect::get_width(UVar20,ui);
                pUVar9 = __this->roomCategory;
                pUVar18 = (UIImage *)0x0;
                if (pUVar9 != (UISliderTab *)0x0) {
                  pUVar18 = pUVar9->backgroundImg;
                  ui = unaff_r10;
                  pMStack_ec = __this;
                }
                if (pUVar9 != (UISliderTab *)0x0 && pUVar18 != (UIImage *)0x0) {
                  method_05 = (UITextButton **)0x0;
                  UVar20 = UIImage::get_Rect((UIImage *)auStack_c8,pUVar18);
                  FloatVectorAdd(CONCAT44(extraout_r0_00,extraout_r0_00),0x41a0000041a00000,2);
                  uVar21 = FloatVectorAdd(CONCAT44(extraout_r0,extraout_r0),0xc1200000c1200000,2);
                  auStack_a8._32_8_ = auStack_c8._0_8_;
                  auStack_a8._40_8_ = auStack_c8._8_8_;
                  x = UnityEngine.Rect::get_height(UVar20,auStack_a8 + 0x20);
                  UISliderTab::SetClipRect
                            ((UISliderTab *)unaff_r5,x,extraout_var._0_4_,extraout_var._4_4_,
                             extraout_var._8_4_,(void *)uVar21);
                  puVar2 = PTR_DAT_0127efe8;
                  __this_04 = (UISliderTab *)PTR_DAT_0127ccd8;
                  pMVar19 = (MultiPlayerUI *)0x0;
                  unaff_r10 = extraout_r0_01;
                  while( true ) {
                    iVar10 = *(int *)__this_04;
                    pUVar18 = (UIImage *)(uint)*(byte *)(iVar10 + 0xad);
                    if (((*(byte *)(iVar10 + 0xad) & 1) != 0) &&
                       (pUVar18 = *(UIImage **)(iVar10 + 0x60), pUVar18 == (UIImage *)0x0)) {
                      func_0x00e97f1c();
                      iVar10 = *(int *)__this_04;
                      pUVar18 = extraout_r1_01;
                    }
                    if ((int)(uint)*(byte *)(*(int *)(iVar10 + 0x50) + 0x84) <= (int)pMVar19) break;
                    __this = (MultiPlayerUI *)func_0x00e919f4(*(undefined4 *)puVar2);
                    UITab::_ctor((UITab *)__this,(void *)0x0);
                    unaff_r5 = pMVar19;
                    if (__this == (MultiPlayerUI *)0x0) goto LAB_001f4c66;
                    unaff_r10 = (MultiPlayerUI *)((int)&pMVar19->refreshBtn + 1);
                    UITab::AddObject((UITab *)__this,0,(UnitUI *)ui,0,(int)unaff_r10,(void *)0x0);
                    UITab::AddObject((UITab *)__this,1,(UnitUI *)ui,0,(int)unaff_r10,(void *)0x0);
                    UVar20 = UITab::GetObjectRect
                                       ((UITab *)(auStack_e8 + 0x10),(int)__this,(void *)0x0);
                    UITab::set_Rect((UITab *)__this,UVar20,(void *)auStack_e8._16_4_);
                    UIControl::set_Enable((UIControl *)__this,false,(void *)0x0);
                    unaff_r5 = ui;
                    if (pMStack_ec->roomCategory == (UISliderTab *)0x0) goto LAB_001f4c66;
                    func_0x00e97d5c(&fStack_48,0x11);
                    (*(code *)*puStack_44)(fStack_48,__this);
                    pMVar19 = (MultiPlayerUI *)((int)&pMVar19->klass + 1);
                  }
                  __this_04 = pMStack_ec->roomCategory;
                  if (__this_04 != (UISliderTab *)0x0) {
                    pUVar18 = __this_04->backgroundImg;
                  }
                  unaff_r5 = pMStack_ec;
                  if (__this_04 != (UISliderTab *)0x0 && pUVar18 != (UIImage *)0x0) {
                    ui = (MultiPlayerUI *)0x0;
                    UVar20 = UIImage::get_Rect((UIImage *)auStack_e8,pUVar18);
                    __this = (MultiPlayerUI *)0x42a00000;
                    rct.m_XMin = UVar20.m_Height;
                    rct.m_YMin = (float)extraout_s4;
                    rct.m_Height = (float)extraout_s6;
                    rct.m_Width = (float)extraout_s5;
                    UISliderTab::SetScroller
                              (__this_04,1,UVar20.m_XMin,UVar20.m_YMin,UVar20.m_Width,rct,
                               (void *)0x0);
                    pUVar9 = pMStack_ec->roomCategory;
                    __this_00 = (UIScroller *)0x0;
                    if (pUVar9 != (UISliderTab *)0x0) {
                      __this_00 = pUVar9->m_scroller;
                    }
                    unaff_r5 = pMStack_ec;
                    if (pUVar9 != (UISliderTab *)0x0 && __this_00 != (UIScroller *)0x0) {
                      __this_04 = (UISliderTab *)0x0;
                      UIScroller::set_DeltaTime(__this_00,UVar20.m_XMin,(void *)0x3c83126f);
                      unaff_r5 = pMStack_ec;
                      if (pMStack_ec->roomCategory != (UISliderTab *)0x0) {
                        UISliderTab::SetSelection(pMStack_ec->roomCategory,0,(void *)0x0);
                        pMStack_ec->lastCategoryIndex = 0;
                        return;
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
LAB_001f4c66:
  uVar21 = func_0x00e899f0();
  iVar10 = (int)uVar21;
  uStack_114 = 0x1f4c6b;
  pMStack_130 = ui;
  pMStack_12c = unaff_r10;
  ppUStack_128 = method_05;
  pUStack_124 = __this_04;
  pMStack_120 = unaff_r5;
  pMStack_11c = __this;
  puStack_118 = auStack_a8 + 0xa0;
  if (cRam0141e454 == '\0') {
    uVar7 = func_0x00e8e7f8(10);
    *(undefined4 *)PTR_DAT_0127c1ec = uVar7;
    uVar7 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar7;
    uVar7 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar7;
    uVar7 = func_0x00e8e7f8(0x3af);
    *(undefined4 *)PTR_DAT_0127eec8 = uVar7;
    uVar7 = func_0x00e8e7f8(0x2f6);
    *(undefined4 *)PTR_DAT_0127edbc = uVar7;
    uVar7 = func_0x00e8e7f8(0x2fd);
    cRam0141e454 = '\x01';
    *(undefined4 *)PTR_DAT_0127eecc = uVar7;
  }
  if ((*(UIControl **)(iVar10 + 0x48) != (UIControl *)0x0) &&
     (bVar3 = UIControl::get_Visible(*(UIControl **)(iVar10 + 0x48),(void *)0x0), bVar3)) {
    return;
  }
  if (*(UIListRoom **)(iVar10 + 0x40) == (UIListRoom *)0x0) goto LAB_001f4ff4;
  UIListRoom::SetSelection(*(UIListRoom **)(iVar10 + 0x40),-1,(void *)0x0);
  if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  System.DateTime::get_Now(&SStack_13c,(void *)0x0,(void *)0x0);
  *(int *)(iVar10 + 0x80) = SStack_13c.kind;
  *(longlong *)(iVar10 + 0x78) = SStack_13c.ticks._ticks;
  System.DateTime::get_Now(&SStack_148,(void *)0x0,(void *)0x0);
  *(int *)(iVar10 + 0x8c) = SStack_148.kind;
  *(longlong *)(iVar10 + 0x84) = SStack_148.ticks._ticks;
  if ((*(System_String **)(iVar10 + 0x5c) == (System_String *)0x0) ||
     (pSVar11 = System.String::ToLower(*(System_String **)(iVar10 + 0x5c),(void *)0x0),
     pSVar11 == (System_String *)0x0)) goto LAB_001f4ff4;
  pSVar11 = System.String::Trim(pSVar11,(void *)0x0);
  puVar2 = PTR_DAT_0127c380;
  iVar12 = *(int *)PTR_DAT_0127c380;
  if (((*(byte *)(iVar12 + 0xad) & 1) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar12 = *(int *)puVar2;
  }
  bVar3 = System.String::op_Equality
                    ((void *)0x0,pSVar11,(System_String *)**(undefined4 **)(iVar12 + 0x50),
                     (void *)0x0);
  if (bVar3) {
    if (*(char *)(iVar10 + 0x98) == '\0') {
      if (*(UISliderTab **)(iVar10 + 0x50) == (UISliderTab *)0x0) goto LAB_001f4ff4;
      bVar4 = UISliderTab::GetSelectIndex(*(UISliderTab **)(iVar10 + 0x50),(void *)0x0);
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (((pGVar13 == (GameApp *)0x0) ||
          (pUVar14 = GameApp::GetUserState(pGVar13,(void *)0x0), pUVar14 == (UserState *)0x0)) ||
         (pRVar15 = UserState::GetRank(pUVar14,(void *)0x0), pRVar15 == (Rank *)0x0))
      goto LAB_001f4ff4;
      bVar1 = pRVar15->rankID;
      __this_02 = (SearchRoomRequest *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127edbc);
      GetRoomListRequest::_ctor((GetRoomListRequest *)__this_02,bVar4,bVar1,(void *)0x0);
      pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar13 == (GameApp *)0x0) ||
         (pNVar16 = GameApp::GetNetworkManager(pGVar13,(void *)0x0),
         pNVar16 == (NetworkManager *)0x0)) goto LAB_001f4ff4;
      goto LAB_001f4fd6;
    }
    if (*(RoomSearchUI **)(iVar10 + 0x4c) == (RoomSearchUI *)0x0) goto LAB_001f4ff4;
    bVar4 = RoomSearchUI::GetOnlineMode(*(RoomSearchUI **)(iVar10 + 0x4c),method_00);
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar13 == (GameApp *)0x0) ||
       (pUVar14 = GameApp::GetUserState(pGVar13,(void *)0x0), pUVar14 == (UserState *)0x0))
    goto LAB_001f4ff4;
    pRVar15 = UserState::GetRank(pUVar14,(void *)0x0);
    __this_03 = extraout_r1_02;
    if (pRVar15 != (Rank *)0x0) {
      __this_03 = *(RoomSearchUI **)(iVar10 + 0x4c);
    }
    if (pRVar15 == (Rank *)0x0 || __this_03 == (RoomSearchUI *)0x0) goto LAB_001f4ff4;
    bVar1 = pRVar15->rankID;
    bVar5 = RoomSearchUI::GetLowerRankID(__this_03,__this_03);
    if (*(RoomSearchUI **)(iVar10 + 0x4c) == (RoomSearchUI *)0x0) goto LAB_001f4ff4;
    bVar6 = RoomSearchUI::GetUpperRankID(*(RoomSearchUI **)(iVar10 + 0x4c),method_01);
    if (*(RoomSearchUI **)(iVar10 + 0x4c) == (RoomSearchUI *)0x0) goto LAB_001f4ff4;
    pvStack_14c = (void *)(uint)bVar6;
    bVar6 = RoomSearchUI::GetGameMode(*(RoomSearchUI **)(iVar10 + 0x4c),(void *)(uint)bVar6);
    uStack_150 = (uint)bVar6;
    if (*(RoomSearchUI **)(iVar10 + 0x4c) == (RoomSearchUI *)0x0) goto LAB_001f4ff4;
    bVar6 = RoomSearchUI::GetWinCondition(*(RoomSearchUI **)(iVar10 + 0x4c),method_02);
    if (*(RoomSearchUI **)(iVar10 + 0x4c) == (RoomSearchUI *)0x0) goto LAB_001f4ff4;
    uStack_15c = (uint)bVar5;
    uStack_158 = (uint)bVar1;
    uStack_154 = (uint)bVar4;
    winValue = RoomSearchUI::GetWinValue(*(RoomSearchUI **)(iVar10 + 0x4c),&uStack_15c);
    if (*(RoomSearchUI **)(iVar10 + 0x4c) == (RoomSearchUI *)0x0) goto LAB_001f4ff4;
    bVar3 = RoomSearchUI::GetIsBalance(*(RoomSearchUI **)(iVar10 + 0x4c),method_03);
    if (*(RoomSearchUI **)(iVar10 + 0x4c) == (RoomSearchUI *)0x0) goto LAB_001f4ff4;
    bVar4 = RoomSearchUI::GetPlayerNumber(*(RoomSearchUI **)(iVar10 + 0x4c),method_04);
    __this_01 = (SearchRoomAdvancedRequest *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127eec8);
    SearchRoomAdvancedRequest::_ctor
              (__this_01,(byte)uStack_154,(byte)uStack_158,(byte)uStack_15c,(byte)pvStack_14c,
               (byte)uStack_150,bVar6,winValue,bVar3,bVar4,(void *)0x0);
    pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar13 == (GameApp *)0x0) ||
       (pNVar16 = GameApp::GetNetworkManager(pGVar13,(void *)0x0), pNVar16 == (NetworkManager *)0x0)
       ) goto LAB_001f4ff4;
    NetworkManager::SendRequest(pNVar16,__this_01,(void *)0x0);
    pvVar17 = extraout_r2;
  }
  else {
    __this_02 = (SearchRoomRequest *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127eecc);
    SearchRoomRequest::_ctor(__this_02,pSVar11,(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar13 == (GameApp *)0x0) ||
       (pNVar16 = GameApp::GetNetworkManager(pGVar13,(void *)0x0), pNVar16 == (NetworkManager *)0x0)
       ) goto LAB_001f4ff4;
LAB_001f4fd6:
    NetworkManager::SendRequest(pNVar16,__this_02,(void *)0x0);
    pvVar17 = extraout_r2_00;
  }
  if ((int)((ulonglong)uVar21 >> 0x20) == 1) {
    if (*(NetLoadingUI **)(iVar10 + 0x58) == (NetLoadingUI *)0x0) {
LAB_001f4ff4:
      iVar10 = func_0x00e899f0();
      if (*(int *)(iVar10 + 0x6c) == 0) {
        func_0x00e899f0();
      }
      return;
    }
    NetLoadingUI::Show(*(NetLoadingUI **)(iVar10 + 0x58),5,pvVar17);
  }
  return;
}



// void MultiPlayerUI__RefreshRoomList (MultiPlayerUI_o* __this, bool bNetLoad, const MethodInfo* method);
// RVA 0x1f0c6c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MultiPlayerUI::RefreshRoomList(MultiPlayerUI *__this,bool bNetLoad,void *method)

{
  byte bVar1;
  undefined *puVar2;
  bool bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  short winValue;
  undefined4 uVar7;
  System_String *pSVar8;
  int iVar9;
  GameApp *pGVar10;
  UserState *pUVar11;
  Rank *pRVar12;
  SearchRoomAdvancedRequest *__this_00;
  NetworkManager *pNVar13;
  SearchRoomRequest *__this_01;
  void *method_00;
  RoomSearchUI *extraout_r1;
  RoomSearchUI *__this_02;
  void *method_01;
  void *method_02;
  void *method_03;
  void *method_04;
  void *extraout_r2;
  void *extraout_r2_00;
  void *method_05;
  uint uStack_4c;
  uint uStack_48;
  uint uStack_44;
  uint uStack_40;
  void *pvStack_3c;
  System_DateTime SStack_38;
  System_DateTime SStack_2c;
  
  if (cRam0141e454 == '\0') {
    uVar7 = func_0x00e8e7f8(10);
    *(undefined4 *)PTR_DAT_0127c1ec = uVar7;
    uVar7 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar7;
    uVar7 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar7;
    uVar7 = func_0x00e8e7f8(0x3af);
    *(undefined4 *)PTR_DAT_0127eec8 = uVar7;
    uVar7 = func_0x00e8e7f8(0x2f6);
    *(undefined4 *)PTR_DAT_0127edbc = uVar7;
    uVar7 = func_0x00e8e7f8(0x2fd);
    cRam0141e454 = '\x01';
    *(undefined4 *)PTR_DAT_0127eecc = uVar7;
  }
  if ((__this->inputPassword != (PasswordUI *)0x0) &&
     (bVar3 = UIControl::get_Visible((UIControl *)__this->inputPassword,(void *)0x0), bVar3)) {
    return;
  }
  if (__this->listRoom == (UIListRoom *)0x0) goto LAB_001f4ff4;
  UIListRoom::SetSelection(__this->listRoom,-1,(void *)0x0);
  if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  System.DateTime::get_Now(&SStack_2c,(void *)0x0,(void *)0x0);
  (__this->time).kind = SStack_2c.kind;
  (__this->time).ticks._ticks = SStack_2c.ticks._ticks;
  System.DateTime::get_Now(&SStack_38,(void *)0x0,(void *)0x0);
  (__this->refreshBtnTime).kind = SStack_38.kind;
  (__this->refreshBtnTime).ticks._ticks = SStack_38.ticks._ticks;
  if ((__this->m_strSearch == (System_String *)0x0) ||
     (pSVar8 = System.String::ToLower(__this->m_strSearch,(void *)0x0),
     pSVar8 == (System_String *)0x0)) goto LAB_001f4ff4;
  pSVar8 = System.String::Trim(pSVar8,(void *)0x0);
  puVar2 = PTR_DAT_0127c380;
  iVar9 = *(int *)PTR_DAT_0127c380;
  if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar9 = *(int *)puVar2;
  }
  bVar3 = System.String::op_Equality
                    ((void *)0x0,pSVar8,(System_String *)**(undefined4 **)(iVar9 + 0x50),(void *)0x0
                    );
  if (bVar3) {
    if (__this->m_advancedSearch == false) {
      if (__this->roomCategory == (UISliderTab *)0x0) goto LAB_001f4ff4;
      bVar4 = UISliderTab::GetSelectIndex(__this->roomCategory,(void *)0x0);
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (((pGVar10 == (GameApp *)0x0) ||
          (pUVar11 = GameApp::GetUserState(pGVar10,(void *)0x0), pUVar11 == (UserState *)0x0)) ||
         (pRVar12 = UserState::GetRank(pUVar11,(void *)0x0), pRVar12 == (Rank *)0x0))
      goto LAB_001f4ff4;
      bVar1 = pRVar12->rankID;
      __this_01 = (SearchRoomRequest *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127edbc);
      GetRoomListRequest::_ctor((GetRoomListRequest *)__this_01,bVar4,bVar1,(void *)0x0);
      pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar10 == (GameApp *)0x0) ||
         (pNVar13 = GameApp::GetNetworkManager(pGVar10,(void *)0x0),
         pNVar13 == (NetworkManager *)0x0)) goto LAB_001f4ff4;
      goto LAB_001f4fd6;
    }
    if (__this->roomSearch == (RoomSearchUI *)0x0) goto LAB_001f4ff4;
    bVar4 = RoomSearchUI::GetOnlineMode(__this->roomSearch,method_00);
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar10 == (GameApp *)0x0) ||
       (pUVar11 = GameApp::GetUserState(pGVar10,(void *)0x0), pUVar11 == (UserState *)0x0))
    goto LAB_001f4ff4;
    pRVar12 = UserState::GetRank(pUVar11,(void *)0x0);
    __this_02 = extraout_r1;
    if (pRVar12 != (Rank *)0x0) {
      __this_02 = __this->roomSearch;
    }
    if (pRVar12 == (Rank *)0x0 || __this_02 == (RoomSearchUI *)0x0) goto LAB_001f4ff4;
    bVar1 = pRVar12->rankID;
    bVar5 = RoomSearchUI::GetLowerRankID(__this_02,__this_02);
    if (__this->roomSearch == (RoomSearchUI *)0x0) goto LAB_001f4ff4;
    bVar6 = RoomSearchUI::GetUpperRankID(__this->roomSearch,method_01);
    if (__this->roomSearch == (RoomSearchUI *)0x0) goto LAB_001f4ff4;
    pvStack_3c = (void *)(uint)bVar6;
    bVar6 = RoomSearchUI::GetGameMode(__this->roomSearch,(void *)(uint)bVar6);
    uStack_40 = (uint)bVar6;
    if (__this->roomSearch == (RoomSearchUI *)0x0) goto LAB_001f4ff4;
    bVar6 = RoomSearchUI::GetWinCondition(__this->roomSearch,method_02);
    if (__this->roomSearch == (RoomSearchUI *)0x0) goto LAB_001f4ff4;
    uStack_4c = (uint)bVar5;
    uStack_48 = (uint)bVar1;
    uStack_44 = (uint)bVar4;
    winValue = RoomSearchUI::GetWinValue(__this->roomSearch,&uStack_4c);
    if (__this->roomSearch == (RoomSearchUI *)0x0) goto LAB_001f4ff4;
    bVar3 = RoomSearchUI::GetIsBalance(__this->roomSearch,method_03);
    if (__this->roomSearch == (RoomSearchUI *)0x0) goto LAB_001f4ff4;
    bVar4 = RoomSearchUI::GetPlayerNumber(__this->roomSearch,method_04);
    __this_00 = (SearchRoomAdvancedRequest *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127eec8);
    SearchRoomAdvancedRequest::_ctor
              (__this_00,(byte)uStack_44,(byte)uStack_48,(byte)uStack_4c,(byte)pvStack_3c,
               (byte)uStack_40,bVar6,winValue,bVar3,bVar4,(void *)0x0);
    pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar10 == (GameApp *)0x0) ||
       (pNVar13 = GameApp::GetNetworkManager(pGVar10,(void *)0x0), pNVar13 == (NetworkManager *)0x0)
       ) goto LAB_001f4ff4;
    NetworkManager::SendRequest(pNVar13,__this_00,(void *)0x0);
    method_05 = extraout_r2;
  }
  else {
    __this_01 = (SearchRoomRequest *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127eecc);
    SearchRoomRequest::_ctor(__this_01,pSVar8,(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar10 == (GameApp *)0x0) ||
       (pNVar13 = GameApp::GetNetworkManager(pGVar10,(void *)0x0), pNVar13 == (NetworkManager *)0x0)
       ) goto LAB_001f4ff4;
LAB_001f4fd6:
    NetworkManager::SendRequest(pNVar13,__this_01,(void *)0x0);
    method_05 = extraout_r2_00;
  }
  if (bNetLoad) {
    if (__this->netLoadingUI == (NetLoadingUI *)0x0) {
LAB_001f4ff4:
      iVar9 = func_0x00e899f0();
      if (*(int *)(iVar9 + 0x6c) == 0) {
        func_0x00e899f0();
      }
      return;
    }
    NetLoadingUI::Show(__this->netLoadingUI,5,method_05);
  }
  return;
}



// void MultiPlayerUI__ShowPromotion (MultiPlayerUI_o* __this, const MethodInfo* method);
// RVA 0x1f13b8

/* WARNING: Possible PIC construction at 0x001ce8ca: Changing call to branch */
/* WARNING: Possible PIC construction at 0x001f5a10: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x001ce8ce) */
/* WARNING: Removing unreachable block (ram,0x001ce8e0) */
/* WARNING: Removing unreachable block (ram,0x001ce8e4) */
/* WARNING: Removing unreachable block (ram,0x001ce8e6) */
/* WARNING: Removing unreachable block (ram,0x001ce8e8) */
/* WARNING: Removing unreachable block (ram,0x001ce8ea) */
/* WARNING: Removing unreachable block (ram,0x001ce8ec) */
/* WARNING: Removing unreachable block (ram,0x001ce91a) */
/* WARNING: Removing unreachable block (ram,0x001ce920) */
/* WARNING: Removing unreachable block (ram,0x001ce924) */
/* WARNING: Removing unreachable block (ram,0x001ce93e) */
/* WARNING: Removing unreachable block (ram,0x001f5a14) */
/* WARNING: Removing unreachable block (ram,0x001f5a1e) */
/* WARNING: Removing unreachable block (ram,0x001f5a42) */
/* WARNING: Removing unreachable block (ram,0x001f5a48) */
/* WARNING: Removing unreachable block (ram,0x001f5b26) */
/* WARNING: Removing unreachable block (ram,0x001f5b2c) */
/* WARNING: Removing unreachable block (ram,0x001f5b2e) */
/* WARNING: Removing unreachable block (ram,0x001f5b30) */
/* WARNING: Removing unreachable block (ram,0x001f5b32) */
/* WARNING: Removing unreachable block (ram,0x001f5b34) */
/* WARNING: Removing unreachable block (ram,0x001f5b38) */
/* WARNING: Removing unreachable block (ram,0x001f5b58) */
/* WARNING: Removing unreachable block (ram,0x001f5b5e) */
/* WARNING: Removing unreachable block (ram,0x001f5b62) */
/* WARNING: Removing unreachable block (ram,0x001f5b74) */
/* WARNING: Removing unreachable block (ram,0x001f5b86) */
/* WARNING: Removing unreachable block (ram,0x001f5ba4) */
/* WARNING: Removing unreachable block (ram,0x001f5bd2) */
/* WARNING: Removing unreachable block (ram,0x001f5bd6) */
/* WARNING: Removing unreachable block (ram,0x001f5bde) */
/* WARNING: Removing unreachable block (ram,0x001f5c0c) */
/* WARNING: Removing unreachable block (ram,0x001f5c10) */
/* WARNING: Removing unreachable block (ram,0x001f5c16) */
/* WARNING: Removing unreachable block (ram,0x001f5c32) */
/* WARNING: Removing unreachable block (ram,0x001f5c38) */
/* WARNING: Removing unreachable block (ram,0x001f5c3c) */
/* WARNING: Removing unreachable block (ram,0x001f5a5c) */
/* WARNING: Removing unreachable block (ram,0x001f5a64) */
/* WARNING: Removing unreachable block (ram,0x001f5a66) */
/* WARNING: Removing unreachable block (ram,0x001f5a68) */
/* WARNING: Removing unreachable block (ram,0x001f5a6a) */
/* WARNING: Removing unreachable block (ram,0x001f5a84) */
/* WARNING: Removing unreachable block (ram,0x001f5a94) */
/* WARNING: Removing unreachable block (ram,0x001f5a9a) */
/* WARNING: Removing unreachable block (ram,0x001f5a9e) */
/* WARNING: Removing unreachable block (ram,0x001f5aa4) */
/* WARNING: Removing unreachable block (ram,0x001f5ab6) */
/* WARNING: Removing unreachable block (ram,0x001f5abc) */
/* WARNING: Removing unreachable block (ram,0x001f5abe) */
/* WARNING: Removing unreachable block (ram,0x001f5ac0) */
/* WARNING: Removing unreachable block (ram,0x001f5ac2) */
/* WARNING: Removing unreachable block (ram,0x001f5ac6) */
/* WARNING: Removing unreachable block (ram,0x001f5aea) */
/* WARNING: Removing unreachable block (ram,0x001f5aee) */
/* WARNING: Removing unreachable block (ram,0x001f5b06) */
/* WARNING: Removing unreachable block (ram,0x001f5b18) */
/* WARNING: Removing unreachable block (ram,0x001f5b24) */
/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MultiPlayerUI::ShowPromotion(MultiPlayerUI *__this,void *method)

{
  UnityEngine_Rect *pUVar1;
  char cVar2;
  System_DateTime d1;
  UITouchInner touch;
  undefined1 auVar3 [16];
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  System_String *pSVar7;
  MessageBoxUI *pMVar8;
  RoomSearchUI **ppRVar9;
  bool bVar10;
  Lobby *__this_00;
  int iVar11;
  undefined *puVar12;
  undefined4 uVar13;
  GameApp *pGVar14;
  int iVar15;
  MultiPlayerUI *pMVar16;
  MultiPlayerUI *pMVar17;
  UIStateManager *pUVar18;
  UIManager *__this_01;
  undefined4 extraout_r0;
  void *pvVar19;
  System_String *pSVar20;
  Res2DManager *pRVar21;
  NavigationMenuUI *__this_02;
  char *pcVar22;
  UIControl *pUVar23;
  int *piVar24;
  RoomSearchUI *pRVar25;
  void *method_00;
  void *method_01;
  void *method_02;
  void *extraout_r1;
  void *method_03;
  void *extraout_r1_00;
  void *extraout_r1_01;
  void *extraout_r1_02;
  void *method_04;
  void *extraout_r2;
  void *extraout_r2_00;
  void *method_05;
  void *method_06;
  MultiPlayerUI *pMVar26;
  char *pcVar27;
  UserState *pUVar28;
  UserState *pUVar29;
  UISliderNum *__this_03;
  MultiPlayerUI *pMVar30;
  System_String *unaff_r8;
  MessageBoxUI *unaff_r10;
  RoomSearchUI **unaff_r11;
  undefined1 *puVar31;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  undefined8 unaff_d15;
  undefined8 uVar32;
  System_TimeSpan __this_04;
  undefined1 auStackY_100 [32];
  undefined1 auStackY_e0 [20];
  System_String *pSStackY_cc;
  MessageBoxUI *pMStackY_c8;
  RoomSearchUI **ppRStackY_c4;
  RoomSearchUI *pRStackY_c0;
  UISliderNum *pUStackY_bc;
  MultiPlayerUI *pMStackY_b8;
  int ***pppiStackY_b4;
  undefined4 uStackY_b0;
  undefined4 uStackY_ac;
  undefined4 *puStackY_a8;
  MultiPlayerUI *pMStackY_a4;
  UserState *pUStackY_a0;
  int **ppiStackY_9c;
  undefined4 uStackY_98;
  System_TimeSpan SStack_64;
  System_DateTime SStack_5c;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  System_String *pSStack_48;
  MessageBoxUI *pMStack_44;
  int *piStack_30;
  undefined4 uStack_2c;
  void *in_stack_ffffffd8;
  undefined4 uStack_24;
  undefined4 *puStack_20;
  
  pUVar28 = (UserState *)&cRam0141e460;
  if (cRam0141e460 == '\0') {
    uVar13 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar13;
    uVar13 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar13;
    cRam0141e460 = '\x01';
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar14 != (GameApp *)0x0) {
    pUVar28 = GameApp::GetUserState(pGVar14,(void *)0x0);
    cVar2 = '\0';
    if (pUVar28 != (UserState *)0x0) {
      cVar2 = pUVar28->showPromotion;
    }
    if (pUVar28 == (UserState *)0x0 || cVar2 == '\0') {
      return;
    }
    if (__this->msgUI != (MessageBoxUI *)0x0) {
      bVar10 = UIControl::get_Visible((UIControl *)__this->msgUI,(void *)0x0);
      puVar12 = PTR_DAT_0127e7f0;
      if (bVar10) {
        return;
      }
      if (pUVar28->m_promotion != (Promotion *)0x0) {
        unaff_r10 = __this->msgUI;
        unaff_r8 = pUVar28->m_promotion->m_msg;
        iVar15 = *(int *)PTR_DAT_0127e7f0;
        if (((*(byte *)(iVar15 + 0xad) & 1) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar15 = *(int *)puVar12;
        }
        if ((unaff_r10 != (MessageBoxUI *)0x0) &&
           (MessageBoxUI::CreateQuery
                      (unaff_r10,unaff_r8,*(byte *)(*(int *)(iVar15 + 0x50) + 0x2d),
                       *(byte *)(*(int *)(iVar15 + 0x50) + 0x20),in_stack_ffffffd8),
           __this->msgUI != (MessageBoxUI *)0x0)) {
          func_0x00e97d5c(&uStack_24,0xe);
          (*(code *)*puStack_20)(uStack_24);
          pUVar28->showPromotion = false;
          return;
        }
      }
    }
  }
  uVar32 = func_0x00e899f0();
  puVar12 = (undefined *)((ulonglong)uVar32 >> 0x20);
  pMVar16 = (MultiPlayerUI *)uVar32;
  uStack_2c = 0x1f54c3;
  pSStack_48 = unaff_r8;
  pMStack_44 = unaff_r10;
  piStack_30 = (int *)((int)register0x00000054 + -8);
  if (cRam0141e464 == '\0') {
    uVar13 = func_0x00e8e7f8(0x182);
    pUVar28 = (UserState *)0x1;
    *(undefined4 *)PTR_DAT_0127db40 = uVar13;
    uVar13 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar13;
    uVar13 = func_0x00e8e7f8(10);
    puVar12 = PTR_DAT_0127c1ec;
    cRam0141e464 = '\x01';
    *(undefined4 *)PTR_DAT_0127c1ec = uVar13;
  }
  uStack_4c = 0;
  uStack_50 = 0;
  if (pMVar16->state != 2) {
    if (pMVar16->state != 0) {
      return;
    }
    bVar10 = Create(pMVar16,puVar12);
    if (bVar10) {
      RefreshRoomList(pMVar16,false,method_04);
      pMVar16->state = 2;
      return;
    }
    return;
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127db40 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127db40 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pMVar17 = iPhoneInputMgr::MockTouches((void *)0x0,(void *)0x0);
  pMVar26 = (MultiPlayerUI *)&cRam0141e464;
  pUVar29 = pUVar28;
  pMVar30 = pMVar16;
  if (pMVar17 != (MultiPlayerUI *)0x0) {
    unaff_r11 = (RoomSearchUI **)&pMVar17->searchImg;
    for (unaff_r8 = (System_String *)0x0; (int)unaff_r8 < (int)*(System_String **)&pMVar17->state;
        unaff_r8 = (System_String *)((int)&unaff_r8->klass + 1)) {
      if (*(System_String **)&pMVar17->state <= unaff_r8) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pMVar26 = pMVar17;
      pUVar29 = pUVar28;
      if (pMVar16->stateMgr == (UIStateManager *)0x0) goto LAB_001f5768;
      pUVar1 = (UnityEngine_Rect *)(unaff_r11 + -7);
      uVar4 = pUVar1->m_XMin;
      uVar5 = pUVar1->m_YMin;
      uVar6 = pUVar1->m_Width;
      touch.position.y = (float)uVar6;
      touch.position.x = (float)uVar5;
      touch.fingerId = uVar4;
      pRVar25 = *unaff_r11;
      unaff_r10 = (MessageBoxUI *)unaff_r11[-4];
      pUVar28 = (UserState *)unaff_r11[-2];
      auVar3 = *(undefined1 (*) [16])(unaff_r11 + -4);
      bVar10 = UnityEngine.Object::op_Inequality
                         ((void *)0x0,(UnityEngine_Object *)pMVar16->stateMgr->m_UIManager,
                          (UnityEngine_Object *)0x0,(void *)0x0);
      if (bVar10) {
        pUVar29 = pUVar28;
        if (pMVar16->createRoom == (CreateRoomUI *)0x0) goto LAB_001f5768;
        bVar10 = UIControl::get_Visible((UIControl *)pMVar16->createRoom,(void *)0x0);
        if (bVar10) break;
        if (pMVar16->inputPassword == (PasswordUI *)0x0) goto LAB_001f5768;
        bVar10 = UIControl::get_Visible((UIControl *)pMVar16->inputPassword,(void *)0x0);
        if (bVar10) break;
        if (pMVar16->roomSearch == (RoomSearchUI *)0x0) goto LAB_001f5768;
        bVar10 = UIControl::get_Visible((UIControl *)pMVar16->roomSearch,(void *)0x0);
        if (bVar10) break;
        if (pMVar16->navigationMenu == (NavigationMenuUI *)0x0) goto LAB_001f5768;
        bVar10 = NavigationMenuUI::IsWorkingIAP(pMVar16->navigationMenu,method_00);
        if (bVar10) break;
        pUVar18 = pMVar16->stateMgr;
        __this_01 = (UIManager *)0x0;
        if (pUVar18 != (UIStateManager *)0x0) {
          __this_01 = pUVar18->m_UIManager;
        }
        if (pUVar18 == (UIStateManager *)0x0 || __this_01 == (UIManager *)0x0) goto LAB_001f5768;
        touch.phase = (int)pRVar25;
        touch._12_16_ = auVar3;
        UIManager::HandleInput(__this_01,touch,(void *)0x0);
      }
      unaff_r11 = unaff_r11 + 8;
    }
    pMVar26 = pMVar16;
    pUVar29 = pUVar28;
    if (pMVar16->m_strSearch != (System_String *)0x0) {
      bVar10 = System.String::Equals(pMVar16->m_strSearch,pMVar16->m_prevStrSearch,(void *)0x0);
      pUVar29 = (UserState *)PTR_DAT_0127c380;
      if (bVar10) goto LAB_001f56e2;
      if (pMVar16->m_advancedSearch == false) {
        pMVar30 = pMVar16->m_strSearch;
        iVar15 = *(int *)PTR_DAT_0127c380;
        if (((*(byte *)(iVar15 + 0xad) & 1) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar15 = *(int *)pUVar29;
        }
        bVar10 = System.String::op_Inequality
                           ((void *)0x0,(System_String *)pMVar30,
                            (System_String *)**(undefined4 **)(iVar15 + 0x50),(void *)0x0);
        if (pMVar16->roomCategory != (UISliderTab *)0x0) {
          UISliderTab::ShowSlider(pMVar16->roomCategory,!bVar10,(void *)0x0);
          pvVar19 = extraout_r2_00;
          goto LAB_001f56d6;
        }
      }
      else {
        pMVar16->m_advancedSearch = false;
        pUVar29 = pUVar28;
        if (pMVar16->roomSearch != (RoomSearchUI *)0x0) {
          RoomSearchUI::ResetAllConditions(pMVar16->roomSearch,method_01);
          SetAdvancedBtnText(pMVar16,method_02);
          pvVar19 = extraout_r2;
LAB_001f56d6:
          pMVar16->m_prevStrSearch = pMVar16->m_strSearch;
          RefreshRoomList(pMVar16,true,pvVar19);
LAB_001f56e2:
          if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          System.DateTime::get_Now(&SStack_5c,(void *)0x0,(void *)0x0);
          d1.kind = SStack_5c.kind;
          d1.ticks._ticks = SStack_5c.ticks._ticks;
          System.DateTime::op_Subtraction(&SStack_64,(void *)0x0,d1,pMVar16->time,(void *)0x0);
          uStack_4c = SStack_64._ticks._4_4_;
          uStack_50 = (undefined4)SStack_64._ticks;
          __this_04._ticks._4_4_ = 0;
          __this_04._ticks._0_4_ = &uStack_50;
          System.TimeSpan::get_TotalSeconds(__this_04,method_05);
          pvVar19 = __this_04._ticks._4_4_;
          if (15.0 <= (double)CONCAT44(__this_04._ticks._4_4_,extraout_r0)) {
            RefreshRoomList(pMVar16,false,method_06);
            pvVar19 = extraout_r1;
          }
          ShowPromotion(pMVar16,pvVar19);
          return;
        }
      }
    }
  }
LAB_001f5768:
  pRVar25 = (RoomSearchUI *)func_0x00e899f0();
  uStackY_98 = 0x1f576d;
  __this_03 = (UISliderNum *)&cRam0141e5b8;
  pMStackY_a4 = pMVar26;
  pUStackY_a0 = pUVar29;
  ppiStackY_9c = &piStack_30;
  if (cRam0141e5b8 == '\0') {
    uVar13 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar13;
    cRam0141e5b8 = '\x01';
  }
  pRVar25->gameMode = 4;
  if (pRVar25->gameModeVSCmb != (UIComboBox *)0x0) {
    UIComboBox::SetSelection(pRVar25->gameModeVSCmb,0,(void *)0x0);
    if (pRVar25->vsModeTab != (UISliderTab *)0x0) {
      UISliderTab::SetSelection(pRVar25->vsModeTab,0,(void *)0x0);
      if (pRVar25->winConditionCmb != (UIComboBox *)0x0) {
        UIComboBox::SetSelection(pRVar25->winConditionCmb,0,(void *)0x0);
        if (pRVar25->winValueCmb != (UIComboBox *)0x0) {
          UIComboBox::SetSelection(pRVar25->winValueCmb,0,(void *)0x0);
          if (pRVar25->winValueCmb != (UIComboBox *)0x0) {
            UIControl::set_Enable((UIControl *)pRVar25->winValueCmb,false,(void *)0x0);
            if (pRVar25->balanceSwitch != (UISliderSwitch *)0x0) {
              UISliderSwitch::SetSelection(pRVar25->balanceSwitch,0,(void *)0x0);
              if (pRVar25->playerNumCmb != (UIComboBox *)0x0) {
                UIComboBox::SetSelection(pRVar25->playerNumCmb,0,(void *)0x0);
                if (pRVar25->rankLower != (UISliderNum *)0x0) {
                  UISliderNum::SetSelection(pRVar25->rankLower,0,(void *)0x0);
                  __this_03 = pRVar25->rankUpper;
                  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                  if (((pGVar14 != (GameApp *)0x0) &&
                      (pUVar28 = GameApp::GetUserState(pGVar14,(void *)0x0),
                      pUVar28 != (UserState *)0x0)) &&
                     (pvVar19 = UserState::GetRankList(pUVar28,(void *)0x0), pvVar19 != (void *)0x0)
                     ) {
                    func_0x00e97d5c(&uStackY_ac,0x14);
                    iVar15 = (*(code *)*puStackY_a8)(uStackY_ac);
                    if (__this_03 != (UISliderNum *)0x0) {
                      UISliderNum::SetSelection(__this_03,iVar15 + -1,(void *)0x0);
                      RoomSearchUI::InitModePanel(pRVar25,method_03);
                      return;
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  pSVar20 = (System_String *)func_0x00e899f0();
  uStackY_b0 = 0x1f587d;
  pcVar27 = &cRam0141e468;
  pSStackY_cc = unaff_r8;
  pMStackY_c8 = unaff_r10;
  ppRStackY_c4 = unaff_r11;
  pRStackY_c0 = pRVar25;
  pUStackY_bc = __this_03;
  pMStackY_b8 = pMVar30;
  pppiStackY_b4 = &ppiStackY_9c;
  if (cRam0141e468 == '\0') {
    uVar13 = func_0x00e8e7f8(0x30f);
    __this_03 = (UISliderNum *)0x1;
    *(undefined4 *)PTR_DAT_0127ee58 = uVar13;
    uVar13 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar13;
    uVar13 = func_0x00e8e7f8(0x33);
    *(undefined4 *)PTR_DAT_0127c248 = uVar13;
    uVar13 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar13;
    uVar13 = func_0x00e8e7f8(0x3b0);
    *(undefined4 *)PTR_DAT_0127eebc = uVar13;
    uVar13 = func_0x00e8f1d0(0x4dd);
    cRam0141e468 = '\x01';
    *(undefined4 *)PTR_DAT_0127f150 = uVar13;
  }
  pRVar21 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar21 != (Res2DManager *)0x0) {
    pcVar27 = pRVar21->vUI;
  }
  if (pRVar21 != (Res2DManager *)0x0 && pcVar27 != (char *)0x0) {
    pvVar19 = extraout_r1_00;
    if (*(uint *)(pcVar27 + 0xc) < 5) {
      func_0x00e89b48();
      func_0x00e89944();
      pvVar19 = extraout_r1_01;
    }
    if (*(int *)(pcVar27 + 0x20) == 0) {
      return;
    }
    if (*(char *)&pSVar20[10].monitor != '\0') {
      return;
    }
    __this_02 = *(NavigationMenuUI **)((int)&pSVar20[1].monitor + 2);
    if (__this_02 != (NavigationMenuUI *)0x0) {
      if ((void *)(uint)__this_02->m_state == (void *)0x1) {
        return;
      }
      bVar10 = NavigationMenuUI::IsWorkingIAP(__this_02,(void *)(uint)__this_02->m_state);
      pvVar19 = extraout_r1_02;
      if (bVar10) {
        return;
      }
    }
    if ((pSVar20[6].monitor != (NetLoadingUI *)0x0) &&
       (bVar10 = NetLoadingUI::IsVisiableMessage(pSVar20[6].monitor,pvVar19), bVar10)) {
      return;
    }
    if (*(UIControl **)&pSVar20[4].start_char == (UIControl *)0x0) goto LAB_001f59a2;
    bVar10 = UIControl::get_Visible(*(UIControl **)&pSVar20[4].start_char,(void *)0x0);
    pMVar16 = pMStackY_b8;
    ppRVar9 = ppRStackY_c4;
    pMVar8 = pMStackY_c8;
    pSVar7 = pSStackY_cc;
    if (!bVar10) goto LAB_001f59a2;
    pcVar22 = *(char **)&pSVar20[4].start_char;
    if (pcVar22 != (char *)0x0) {
      puVar31 = auStackY_e0;
      __this_03 = (UISliderNum *)&cRam0141e304;
      if (cRam0141e304 == '\0') {
        uVar13 = func_0x00e8e7f8(0xdc);
        *(undefined4 *)PTR_DAT_0127cbe4 = uVar13;
        uVar13 = func_0x00e8e7f8(0x30f);
        *(undefined4 *)PTR_DAT_0127ee58 = uVar13;
        uVar13 = func_0x00e8e7f8(0x33);
        *(undefined4 *)PTR_DAT_0127c248 = uVar13;
        cRam0141e304 = '\x01';
      }
      if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      __this_00 = Lobby::GetInstance((void *)0x0,(void *)0x0);
      pcVar27 = pcVar22;
      pMVar30 = pMVar16;
      pSVar20 = pSVar7;
      unaff_r10 = pMVar8;
      unaff_r11 = ppRVar9;
      if (__this_00 == (Lobby *)0x0) {
        uVar13 = 0x1ce94b;
        uVar32 = func_0x00e899f0();
      }
      else {
        __this_03 = (UISliderNum *)Lobby::GetUserName(__this_00,(void *)0x0);
        uVar32 = CONCAT44(*(undefined4 *)PTR_DAT_0127ee58,*(undefined4 *)(pcVar22 + 0x3c));
        uVar13 = 0x1ce8cf;
        puVar31 = auStackY_e0;
      }
      goto SUB_001ce94c;
    }
  }
  do {
    func_0x00e899f0();
LAB_001f59a2:
    puVar31 = auStackY_100;
    pUVar23 = *(UIControl **)((int)&pSVar20[5].klass + 2);
    if ((pUVar23 != (UIControl *)0x0) &&
       (bVar10 = UIControl::get_Visible(pUVar23,(void *)0x0), bVar10)) {
      return;
    }
    pUVar23 = *(UIControl **)((int)&pSVar20[5].monitor + 2);
    if ((pUVar23 != (UIControl *)0x0) &&
       (bVar10 = UIControl::get_Visible(pUVar23,(void *)0x0), bVar10)) {
      return;
    }
    if (((UIControl *)pSVar20[10].length != (UIControl *)0x0) &&
       (bVar10 = UIControl::get_Visible((UIControl *)pSVar20[10].length,(void *)0x0), bVar10)) {
      return;
    }
    if ((UIControl *)pSVar20[4].length == (UIControl *)0x0) {
      return;
    }
    bVar10 = UIControl::get_Visible((UIControl *)pSVar20[4].length,(void *)0x0);
    if (!bVar10) {
      return;
    }
  } while (pSVar20[4].length == 0);
  if (*(int *)(pSVar20[4].length + 0x4c) == 0) {
    return;
  }
  uVar32 = CONCAT44(*(undefined4 *)PTR_DAT_0127ee58,pSVar20->length);
  uVar13 = 0x1f5a15;
SUB_001ce94c:
  iVar15 = (int)((ulonglong)uVar32 >> 0x20);
  *(undefined4 *)(puVar31 + -4) = uVar13;
  *(int *****)(puVar31 + -8) = &pppiStackY_b4;
  *(MultiPlayerUI **)(puVar31 + -0xc) = pMVar30;
  *(UISliderNum **)(puVar31 + -0x10) = __this_03;
  *(char **)(puVar31 + -0x14) = pcVar27;
  *(RoomSearchUI ***)(puVar31 + -0x18) = unaff_r11;
  *(MessageBoxUI **)(puVar31 + -0x1c) = unaff_r10;
  *(System_String **)(puVar31 + -0x20) = pSVar20;
  *(undefined8 *)(puVar31 + -0x60) = unaff_d8;
  *(undefined8 *)(puVar31 + -0x58) = unaff_d9;
  *(undefined8 *)(puVar31 + -0x50) = unaff_d10;
  *(undefined8 *)(puVar31 + -0x48) = unaff_d11;
  *(undefined8 *)(puVar31 + -0x40) = unaff_d12;
  *(undefined8 *)(puVar31 + -0x38) = unaff_d13;
  *(undefined8 *)(puVar31 + -0x30) = unaff_d14;
  *(undefined8 *)(puVar31 + -0x28) = unaff_d15;
  *(undefined **)(puVar31 + -0x7c) = PTR____gxx_personality_sj0_0127c070;
  *(undefined **)(puVar31 + -0x78) = &UNK_0125b090;
  *(undefined1 **)(puVar31 + -0x74) = puVar31 + -8;
  *(undefined1 **)(puVar31 + -0x6c) = puVar31 + -0xa0;
  *(undefined **)(puVar31 + -0x70) = &UNK_001cea33;
  __Unwind_SjLj_Register(puVar31 + -0x94);
  if ((int *)uVar32 != (int *)0x0) {
    iVar11 = *(int *)uVar32;
    if (((uint)*(byte *)(iVar11 + 0xa8) < (uint)*(byte *)(iVar15 + 0xa8)) ||
       (*(int *)(*(int *)(iVar11 + 0x58) + (uint)*(byte *)(iVar15 + 0xa8) * 4 + -4) != iVar15)) {
      uVar13 = *(undefined4 *)(iVar11 + 0x18);
      *(undefined4 *)(puVar31 + -0x90) = 0xffffffff;
      func_0x00e89e94(puVar31 + -0x9c,uVar13,iVar15);
      *(undefined4 *)(puVar31 + -0x90) = 1;
      func_0x00e89b0c(*(undefined4 *)(puVar31 + -0x9c));
      *(undefined4 *)(puVar31 + -0x90) = 2;
      func_0x00e89944();
      puVar12 = (undefined *)(*(int *)(puVar31 + -0x9c) + -0xc);
      if (puVar12 != PTR___ZNSs4_Rep20_S_empty_rep_storageE_0127c390) {
        piVar24 = (int *)(*(int *)(puVar31 + -0x9c) + -4);
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(piVar24);
          iVar15 = *piVar24;
          bVar10 = (bool)hasExclusiveAccess(piVar24);
        } while (!bVar10);
        *piVar24 = iVar15 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar15 < 1) {
          __ZNSs4_Rep10_M_destroyERKSaIcE(puVar12,puVar31 + -0x98);
        }
      }
    }
  }
  __Unwind_SjLj_Unregister(puVar31 + -0x94);
  return;
}



// bool MultiPlayerUI__Update (MultiPlayerUI_o* __this, const MethodInfo* method);
// RVA 0x1f14c4

/* WARNING: Possible PIC construction at 0x001ce8ca: Changing call to branch */
/* WARNING: Possible PIC construction at 0x001f5a10: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x001ce8ce) */
/* WARNING: Removing unreachable block (ram,0x001ce8e0) */
/* WARNING: Removing unreachable block (ram,0x001ce8e4) */
/* WARNING: Removing unreachable block (ram,0x001ce8e6) */
/* WARNING: Removing unreachable block (ram,0x001ce8e8) */
/* WARNING: Removing unreachable block (ram,0x001ce8ea) */
/* WARNING: Removing unreachable block (ram,0x001ce8ec) */
/* WARNING: Removing unreachable block (ram,0x001ce91a) */
/* WARNING: Removing unreachable block (ram,0x001ce920) */
/* WARNING: Removing unreachable block (ram,0x001ce924) */
/* WARNING: Removing unreachable block (ram,0x001ce93e) */
/* WARNING: Removing unreachable block (ram,0x001f5a14) */
/* WARNING: Removing unreachable block (ram,0x001f5a1e) */
/* WARNING: Removing unreachable block (ram,0x001f5a42) */
/* WARNING: Removing unreachable block (ram,0x001f5a48) */
/* WARNING: Removing unreachable block (ram,0x001f5b26) */
/* WARNING: Removing unreachable block (ram,0x001f5b2c) */
/* WARNING: Removing unreachable block (ram,0x001f5b2e) */
/* WARNING: Removing unreachable block (ram,0x001f5b30) */
/* WARNING: Removing unreachable block (ram,0x001f5b32) */
/* WARNING: Removing unreachable block (ram,0x001f5b34) */
/* WARNING: Removing unreachable block (ram,0x001f5b38) */
/* WARNING: Removing unreachable block (ram,0x001f5b58) */
/* WARNING: Removing unreachable block (ram,0x001f5b5e) */
/* WARNING: Removing unreachable block (ram,0x001f5b62) */
/* WARNING: Removing unreachable block (ram,0x001f5b74) */
/* WARNING: Removing unreachable block (ram,0x001f5b86) */
/* WARNING: Removing unreachable block (ram,0x001f5ba4) */
/* WARNING: Removing unreachable block (ram,0x001f5bd2) */
/* WARNING: Removing unreachable block (ram,0x001f5bd6) */
/* WARNING: Removing unreachable block (ram,0x001f5bde) */
/* WARNING: Removing unreachable block (ram,0x001f5c0c) */
/* WARNING: Removing unreachable block (ram,0x001f5c10) */
/* WARNING: Removing unreachable block (ram,0x001f5c16) */
/* WARNING: Removing unreachable block (ram,0x001f5c32) */
/* WARNING: Removing unreachable block (ram,0x001f5c38) */
/* WARNING: Removing unreachable block (ram,0x001f5c3c) */
/* WARNING: Removing unreachable block (ram,0x001f5a5c) */
/* WARNING: Removing unreachable block (ram,0x001f5a64) */
/* WARNING: Removing unreachable block (ram,0x001f5a66) */
/* WARNING: Removing unreachable block (ram,0x001f5a68) */
/* WARNING: Removing unreachable block (ram,0x001f5a6a) */
/* WARNING: Removing unreachable block (ram,0x001f5a84) */
/* WARNING: Removing unreachable block (ram,0x001f5a94) */
/* WARNING: Removing unreachable block (ram,0x001f5a9a) */
/* WARNING: Removing unreachable block (ram,0x001f5a9e) */
/* WARNING: Removing unreachable block (ram,0x001f5aa4) */
/* WARNING: Removing unreachable block (ram,0x001f5ab6) */
/* WARNING: Removing unreachable block (ram,0x001f5abc) */
/* WARNING: Removing unreachable block (ram,0x001f5abe) */
/* WARNING: Removing unreachable block (ram,0x001f5ac0) */
/* WARNING: Removing unreachable block (ram,0x001f5ac2) */
/* WARNING: Removing unreachable block (ram,0x001f5ac6) */
/* WARNING: Removing unreachable block (ram,0x001f5aea) */
/* WARNING: Removing unreachable block (ram,0x001f5aee) */
/* WARNING: Removing unreachable block (ram,0x001f5b06) */
/* WARNING: Removing unreachable block (ram,0x001f5b18) */
/* WARNING: Removing unreachable block (ram,0x001f5b24) */
/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool MultiPlayerUI::Update(MultiPlayerUI *__this,void *method)

{
  UnityEngine_Rect *pUVar1;
  System_DateTime d1;
  UITouchInner touch;
  undefined1 auVar2 [16];
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uVar6;
  float fVar7;
  RoomSearchUI **ppRVar8;
  bool bVar9;
  undefined1 extraout_r0;
  Lobby *__this_00;
  int iVar10;
  undefined *puVar11;
  undefined4 uVar12;
  MultiPlayerUI *pMVar13;
  UIStateManager *pUVar14;
  UIManager *__this_01;
  undefined4 extraout_r0_00;
  GameApp *__this_02;
  UserState *__this_03;
  void *pvVar15;
  int iVar16;
  uint uVar17;
  Res2DManager *pRVar18;
  NavigationMenuUI *__this_04;
  char *pcVar19;
  RoomSearchUI *pRVar20;
  void *method_00;
  void *method_01;
  void *method_02;
  void *extraout_r1;
  void *method_03;
  void *extraout_r1_00;
  void *extraout_r1_01;
  void *extraout_r1_02;
  void *method_04;
  void *extraout_r2;
  void *extraout_r2_00;
  void *method_05;
  void *method_06;
  undefined8 *puVar21;
  int *piVar22;
  MultiPlayerUI *pMVar23;
  char *pcVar24;
  CreateRoomUI *unaff_r5;
  CreateRoomUI *pCVar25;
  UISliderNum *__this_05;
  MultiPlayerUI *pMVar26;
  uint unaff_r8;
  float unaff_r10;
  RoomSearchUI **unaff_r11;
  undefined1 *puVar27;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  undefined8 unaff_d15;
  undefined8 uVar28;
  System_TimeSpan __this_06;
  undefined1 auStackY_d8 [32];
  undefined1 auStackY_b8 [20];
  uint uStackY_a4;
  float fStackY_a0;
  RoomSearchUI **ppRStackY_9c;
  RoomSearchUI *pRStackY_98;
  UISliderNum *pUStackY_94;
  MultiPlayerUI *pMStackY_90;
  int **ppiStackY_8c;
  undefined4 uStackY_88;
  undefined4 uStackY_84;
  undefined4 *puStackY_80;
  MultiPlayerUI *pMStackY_7c;
  CreateRoomUI *pCStackY_78;
  int *piStackY_74;
  undefined4 uStackY_70;
  System_TimeSpan SStack_3c;
  System_DateTime SStack_34;
  undefined4 uStack_28;
  int iStack_24;
  
  if (cRam0141e464 == '\0') {
    uVar12 = func_0x00e8e7f8(0x182);
    unaff_r5 = (CreateRoomUI *)0x1;
    *(undefined4 *)PTR_DAT_0127db40 = uVar12;
    uVar12 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar12;
    uVar12 = func_0x00e8e7f8(10);
    method = PTR_DAT_0127c1ec;
    cRam0141e464 = '\x01';
    *(undefined4 *)PTR_DAT_0127c1ec = uVar12;
  }
  iStack_24 = 0;
  uStack_28 = 0;
  if (__this->state != 2) {
    if (__this->state != 0) {
      return false;
    }
    bVar9 = Create(__this,method);
    if (bVar9) {
      RefreshRoomList(__this,false,method_04);
      __this->state = 2;
      return false;
    }
    return false;
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127db40 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127db40 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pMVar13 = iPhoneInputMgr::MockTouches((void *)0x0,(void *)0x0);
  pMVar23 = (MultiPlayerUI *)&cRam0141e464;
  pCVar25 = unaff_r5;
  pMVar26 = __this;
  if (pMVar13 != (MultiPlayerUI *)0x0) {
    unaff_r11 = (RoomSearchUI **)&pMVar13->searchImg;
    for (unaff_r8 = 0; (int)unaff_r8 < (int)*(uint *)&pMVar13->state; unaff_r8 = unaff_r8 + 1) {
      if (*(uint *)&pMVar13->state <= unaff_r8) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pMVar23 = pMVar13;
      pCVar25 = unaff_r5;
      if (__this->stateMgr == (UIStateManager *)0x0) goto LAB_001f5768;
      pUVar1 = (UnityEngine_Rect *)(unaff_r11 + -7);
      uVar3 = pUVar1->m_XMin;
      uVar4 = pUVar1->m_YMin;
      uVar5 = pUVar1->m_Width;
      touch.position.y = (float)uVar5;
      touch.position.x = (float)uVar4;
      touch.fingerId = uVar3;
      pRVar20 = *unaff_r11;
      unaff_r10 = (float)unaff_r11[-4];
      unaff_r5 = (CreateRoomUI *)unaff_r11[-2];
      auVar2 = *(undefined1 (*) [16])(unaff_r11 + -4);
      bVar9 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)__this->stateMgr->m_UIManager,
                         (UnityEngine_Object *)0x0,(void *)0x0);
      if (bVar9) {
        pCVar25 = unaff_r5;
        if (__this->createRoom == (CreateRoomUI *)0x0) goto LAB_001f5768;
        bVar9 = UIControl::get_Visible((UIControl *)__this->createRoom,(void *)0x0);
        if (bVar9) break;
        if (__this->inputPassword == (PasswordUI *)0x0) goto LAB_001f5768;
        bVar9 = UIControl::get_Visible((UIControl *)__this->inputPassword,(void *)0x0);
        if (bVar9) break;
        if (__this->roomSearch == (RoomSearchUI *)0x0) goto LAB_001f5768;
        bVar9 = UIControl::get_Visible((UIControl *)__this->roomSearch,(void *)0x0);
        if (bVar9) break;
        if (__this->navigationMenu == (NavigationMenuUI *)0x0) goto LAB_001f5768;
        bVar9 = NavigationMenuUI::IsWorkingIAP(__this->navigationMenu,method_00);
        if (bVar9) break;
        pUVar14 = __this->stateMgr;
        __this_01 = (UIManager *)0x0;
        if (pUVar14 != (UIStateManager *)0x0) {
          __this_01 = pUVar14->m_UIManager;
        }
        if (pUVar14 == (UIStateManager *)0x0 || __this_01 == (UIManager *)0x0) goto LAB_001f5768;
        touch.phase = (int)pRVar20;
        touch._12_16_ = auVar2;
        UIManager::HandleInput(__this_01,touch,(void *)0x0);
      }
      unaff_r11 = unaff_r11 + 8;
    }
    pMVar23 = __this;
    pCVar25 = unaff_r5;
    if (__this->m_strSearch != (System_String *)0x0) {
      bVar9 = System.String::Equals(__this->m_strSearch,__this->m_prevStrSearch,(void *)0x0);
      pCVar25 = (CreateRoomUI *)PTR_DAT_0127c380;
      if (bVar9) goto LAB_001f56e2;
      if (__this->m_advancedSearch == false) {
        pMVar26 = __this->m_strSearch;
        iVar16 = *(int *)PTR_DAT_0127c380;
        if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar16 = *(int *)pCVar25;
        }
        bVar9 = System.String::op_Inequality
                          ((void *)0x0,(System_String *)pMVar26,
                           (System_String *)**(undefined4 **)(iVar16 + 0x50),(void *)0x0);
        if (__this->roomCategory != (UISliderTab *)0x0) {
          UISliderTab::ShowSlider(__this->roomCategory,!bVar9,(void *)0x0);
          pvVar15 = extraout_r2_00;
          goto LAB_001f56d6;
        }
      }
      else {
        __this->m_advancedSearch = false;
        pCVar25 = unaff_r5;
        if (__this->roomSearch != (RoomSearchUI *)0x0) {
          RoomSearchUI::ResetAllConditions(__this->roomSearch,method_01);
          SetAdvancedBtnText(__this,method_02);
          pvVar15 = extraout_r2;
LAB_001f56d6:
          __this->m_prevStrSearch = __this->m_strSearch;
          RefreshRoomList(__this,true,pvVar15);
LAB_001f56e2:
          if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          System.DateTime::get_Now(&SStack_34,(void *)0x0,(void *)0x0);
          d1.kind = SStack_34.kind;
          d1.ticks._ticks = SStack_34.ticks._ticks;
          System.DateTime::op_Subtraction(&SStack_3c,(void *)0x0,d1,__this->time,(void *)0x0);
          iStack_24 = SStack_3c._ticks._4_4_;
          uStack_28 = (undefined4)SStack_3c._ticks;
          __this_06._ticks._4_4_ = 0;
          __this_06._ticks._0_4_ = &uStack_28;
          System.TimeSpan::get_TotalSeconds(__this_06,method_05);
          pvVar15 = __this_06._ticks._4_4_;
          if (15.0 <= (double)CONCAT44(__this_06._ticks._4_4_,extraout_r0_00)) {
            RefreshRoomList(__this,false,method_06);
            pvVar15 = extraout_r1;
          }
          ShowPromotion(__this,pvVar15);
          return false;
        }
      }
    }
  }
LAB_001f5768:
  pRVar20 = (RoomSearchUI *)func_0x00e899f0();
  uStackY_70 = 0x1f576d;
  __this_05 = (UISliderNum *)&cRam0141e5b8;
  pMStackY_7c = pMVar23;
  pCStackY_78 = pCVar25;
  piStackY_74 = (int *)((int)register0x00000054 + -8);
  if (cRam0141e5b8 == '\0') {
    uVar12 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar12;
    cRam0141e5b8 = '\x01';
  }
  pRVar20->gameMode = 4;
  if (pRVar20->gameModeVSCmb != (UIComboBox *)0x0) {
    UIComboBox::SetSelection(pRVar20->gameModeVSCmb,0,(void *)0x0);
    if (pRVar20->vsModeTab != (UISliderTab *)0x0) {
      UISliderTab::SetSelection(pRVar20->vsModeTab,0,(void *)0x0);
      if (pRVar20->winConditionCmb != (UIComboBox *)0x0) {
        UIComboBox::SetSelection(pRVar20->winConditionCmb,0,(void *)0x0);
        if (pRVar20->winValueCmb != (UIComboBox *)0x0) {
          UIComboBox::SetSelection(pRVar20->winValueCmb,0,(void *)0x0);
          if (pRVar20->winValueCmb != (UIComboBox *)0x0) {
            UIControl::set_Enable((UIControl *)pRVar20->winValueCmb,false,(void *)0x0);
            if (pRVar20->balanceSwitch != (UISliderSwitch *)0x0) {
              UISliderSwitch::SetSelection(pRVar20->balanceSwitch,0,(void *)0x0);
              if (pRVar20->playerNumCmb != (UIComboBox *)0x0) {
                UIComboBox::SetSelection(pRVar20->playerNumCmb,0,(void *)0x0);
                if (pRVar20->rankLower != (UISliderNum *)0x0) {
                  UISliderNum::SetSelection(pRVar20->rankLower,0,(void *)0x0);
                  __this_05 = pRVar20->rankUpper;
                  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  __this_02 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                  if (((__this_02 != (GameApp *)0x0) &&
                      (__this_03 = GameApp::GetUserState(__this_02,(void *)0x0),
                      __this_03 != (UserState *)0x0)) &&
                     (pvVar15 = UserState::GetRankList(__this_03,(void *)0x0),
                     pvVar15 != (void *)0x0)) {
                    func_0x00e97d5c(&uStackY_84,0x14);
                    iVar16 = (*(code *)*puStackY_80)(uStackY_84);
                    if (__this_05 != (UISliderNum *)0x0) {
                      UISliderNum::SetSelection(__this_05,iVar16 + -1,(void *)0x0);
                      RoomSearchUI::InitModePanel(pRVar20,method_03);
                      return (bool)extraout_r0;
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  uVar17 = func_0x00e899f0();
  uStackY_88 = 0x1f587d;
  pcVar24 = &cRam0141e468;
  uStackY_a4 = unaff_r8;
  fStackY_a0 = unaff_r10;
  ppRStackY_9c = unaff_r11;
  pRStackY_98 = pRVar20;
  pUStackY_94 = __this_05;
  pMStackY_90 = pMVar26;
  ppiStackY_8c = &piStackY_74;
  if (cRam0141e468 == '\0') {
    uVar12 = func_0x00e8e7f8(0x30f);
    __this_05 = (UISliderNum *)0x1;
    *(undefined4 *)PTR_DAT_0127ee58 = uVar12;
    uVar12 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar12;
    uVar12 = func_0x00e8e7f8(0x33);
    *(undefined4 *)PTR_DAT_0127c248 = uVar12;
    uVar12 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar12;
    uVar12 = func_0x00e8e7f8(0x3b0);
    *(undefined4 *)PTR_DAT_0127eebc = uVar12;
    uVar12 = func_0x00e8f1d0(0x4dd);
    cRam0141e468 = '\x01';
    *(undefined4 *)PTR_DAT_0127f150 = uVar12;
  }
  pRVar18 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar18 != (Res2DManager *)0x0) {
    pcVar24 = pRVar18->vUI;
  }
  if (pRVar18 == (Res2DManager *)0x0 || pcVar24 == (char *)0x0) {
LAB_001f599e:
    do {
      func_0x00e899f0();
LAB_001f59a2:
      puVar27 = auStackY_d8;
      if (*(UIControl **)(uVar17 + 0x48) != (UIControl *)0x0) {
        bVar9 = UIControl::get_Visible(*(UIControl **)(uVar17 + 0x48),(void *)0x0);
        __this_04 = (NavigationMenuUI *)(uint)bVar9;
        if (__this_04 != (NavigationMenuUI *)0x0) goto LAB_001f5c5c;
      }
      if (*(UIControl **)(uVar17 + 0x4c) != (UIControl *)0x0) {
        bVar9 = UIControl::get_Visible(*(UIControl **)(uVar17 + 0x4c),(void *)0x0);
        __this_04 = (NavigationMenuUI *)(uint)bVar9;
        if (__this_04 != (NavigationMenuUI *)0x0) goto LAB_001f5c5c;
      }
      if (*(UIControl **)(uVar17 + 0x94) != (UIControl *)0x0) {
        bVar9 = UIControl::get_Visible(*(UIControl **)(uVar17 + 0x94),(void *)0x0);
        __this_04 = (NavigationMenuUI *)(uint)bVar9;
        if (__this_04 != (NavigationMenuUI *)0x0) goto LAB_001f5c5c;
      }
      __this_04 = (NavigationMenuUI *)0x0;
      if (*(UIControl **)(uVar17 + 0x40) == (UIControl *)0x0) goto LAB_001f5c5c;
      bVar9 = UIControl::get_Visible(*(UIControl **)(uVar17 + 0x40),(void *)0x0);
      __this_04 = (NavigationMenuUI *)(uint)bVar9;
      if (__this_04 != (NavigationMenuUI *)0x1) goto LAB_001f5c5c;
    } while (*(int *)(uVar17 + 0x40) == 0);
    __this_04 = (NavigationMenuUI *)0x0;
    if (*(int *)(*(int *)(uVar17 + 0x40) + 0x4c) == 0) {
LAB_001f5c5c:
      return SUB41(__this_04,0);
    }
    uVar28 = CONCAT44(*(undefined4 *)PTR_DAT_0127ee58,*(undefined4 *)(uVar17 + 8));
    uVar12 = 0x1f5a15;
  }
  else {
    pvVar15 = extraout_r1_00;
    if (*(uint *)(pcVar24 + 0xc) < 5) {
      func_0x00e89b48();
      func_0x00e89944();
      pvVar15 = extraout_r1_01;
    }
    __this_04 = (NavigationMenuUI *)0x0;
    if ((*(int *)(pcVar24 + 0x20) == 0) ||
       (__this_04 = (NavigationMenuUI *)(uint)*(byte *)(uVar17 + 0x90),
       __this_04 != (NavigationMenuUI *)0x0)) goto LAB_001f5c5c;
    __this_04 = *(NavigationMenuUI **)(uVar17 + 0x14);
    if (__this_04 != (NavigationMenuUI *)0x0) {
      if ((void *)(uint)__this_04->m_state == (void *)0x1) goto LAB_001f5c5c;
      bVar9 = NavigationMenuUI::IsWorkingIAP(__this_04,(void *)(uint)__this_04->m_state);
      __this_04 = (NavigationMenuUI *)(uint)bVar9;
      pvVar15 = extraout_r1_02;
      if (__this_04 != (NavigationMenuUI *)0x0) goto LAB_001f5c5c;
    }
    if (*(NetLoadingUI **)(uVar17 + 0x58) != (NetLoadingUI *)0x0) {
      bVar9 = NetLoadingUI::IsVisiableMessage(*(NetLoadingUI **)(uVar17 + 0x58),pvVar15);
      __this_04 = (NavigationMenuUI *)(uint)bVar9;
      if (__this_04 != (NavigationMenuUI *)0x0) goto LAB_001f5c5c;
    }
    if (*(UIControl **)(uVar17 + 0x44) == (UIControl *)0x0) goto LAB_001f59a2;
    bVar9 = UIControl::get_Visible(*(UIControl **)(uVar17 + 0x44),(void *)0x0);
    pMVar23 = pMStackY_90;
    ppRVar8 = ppRStackY_9c;
    fVar7 = fStackY_a0;
    uVar6 = uStackY_a4;
    if (!bVar9) goto LAB_001f59a2;
    pcVar19 = *(char **)(uVar17 + 0x44);
    if (pcVar19 == (char *)0x0) goto LAB_001f599e;
    puVar27 = auStackY_b8;
    __this_05 = (UISliderNum *)&cRam0141e304;
    if (cRam0141e304 == '\0') {
      uVar12 = func_0x00e8e7f8(0xdc);
      *(undefined4 *)PTR_DAT_0127cbe4 = uVar12;
      uVar12 = func_0x00e8e7f8(0x30f);
      *(undefined4 *)PTR_DAT_0127ee58 = uVar12;
      uVar12 = func_0x00e8e7f8(0x33);
      *(undefined4 *)PTR_DAT_0127c248 = uVar12;
      cRam0141e304 = '\x01';
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    __this_00 = Lobby::GetInstance((void *)0x0,(void *)0x0);
    pcVar24 = pcVar19;
    pMVar26 = pMVar23;
    uVar17 = uVar6;
    unaff_r10 = fVar7;
    unaff_r11 = ppRVar8;
    if (__this_00 == (Lobby *)0x0) {
      uVar12 = 0x1ce94b;
      uVar28 = func_0x00e899f0();
    }
    else {
      __this_05 = (UISliderNum *)Lobby::GetUserName(__this_00,(void *)0x0);
      uVar28 = CONCAT44(*(undefined4 *)PTR_DAT_0127ee58,*(undefined4 *)(pcVar19 + 0x3c));
      uVar12 = 0x1ce8cf;
      puVar27 = auStackY_b8;
    }
  }
  iVar16 = (int)((ulonglong)uVar28 >> 0x20);
  piVar22 = (int *)uVar28;
  *(undefined4 *)(puVar27 + -4) = uVar12;
  *(int ****)(puVar27 + -8) = &ppiStackY_8c;
  *(MultiPlayerUI **)(puVar27 + -0xc) = pMVar26;
  *(UISliderNum **)(puVar27 + -0x10) = __this_05;
  *(char **)(puVar27 + -0x14) = pcVar24;
  *(RoomSearchUI ***)(puVar27 + -0x18) = unaff_r11;
  *(float *)(puVar27 + -0x1c) = unaff_r10;
  *(uint *)(puVar27 + -0x20) = uVar17;
  puVar21 = (undefined8 *)((uint)(puVar27 + -0x60) & 0xfffffff0);
  *puVar21 = unaff_d8;
  puVar21[1] = unaff_d9;
  puVar21[2] = unaff_d10;
  puVar21[3] = unaff_d11;
  puVar21[4] = unaff_d12;
  puVar21[5] = unaff_d13;
  puVar21[6] = unaff_d14;
  puVar21[7] = unaff_d15;
  *(undefined **)((int)puVar21 - 0x1c) = PTR____gxx_personality_sj0_0127c070;
  *(undefined **)(puVar21 + -3) = &UNK_0125b090;
  *(undefined1 **)((int)puVar21 - 0x14) = puVar27 + -8;
  *(undefined8 **)((int)puVar21 - 0xc) = puVar21 + -8;
  *(undefined **)(puVar21 + -2) = &UNK_001cea33;
  __Unwind_SjLj_Register((int)puVar21 - 0x34);
  if (piVar22 != (int *)0x0) {
    iVar10 = *piVar22;
    if (((uint)*(byte *)(iVar16 + 0xa8) <= (uint)*(byte *)(iVar10 + 0xa8)) &&
       (*(int *)(*(int *)(iVar10 + 0x58) + (uint)*(byte *)(iVar16 + 0xa8) * 4 + -4) == iVar16))
    goto LAB_001ce9f0;
    uVar12 = *(undefined4 *)(iVar10 + 0x18);
    *(undefined4 *)(puVar21 + -6) = 0xffffffff;
    func_0x00e89e94((int)puVar21 - 0x3c,uVar12,iVar16);
    uVar12 = *(undefined4 *)((int)puVar21 - 0x3c);
    *(undefined4 *)(puVar21 + -6) = 1;
    func_0x00e89b0c(uVar12);
    *(undefined4 *)(puVar21 + -6) = 2;
    func_0x00e89944();
    puVar11 = (undefined *)(*(int *)((int)puVar21 - 0x3c) + -0xc);
    if (puVar11 != PTR___ZNSs4_Rep20_S_empty_rep_storageE_0127c390) {
      piVar22 = (int *)(*(int *)((int)puVar21 - 0x3c) + -4);
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar22);
        iVar16 = *piVar22;
        bVar9 = (bool)hasExclusiveAccess(piVar22);
      } while (!bVar9);
      *piVar22 = iVar16 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar16 < 1) {
        __ZNSs4_Rep10_M_destroyERKSaIcE(puVar11,puVar21 + -7);
      }
    }
  }
  piVar22 = (int *)0x0;
LAB_001ce9f0:
  __Unwind_SjLj_Unregister((int)puVar21 - 0x34);
  return SUB41(piVar22,0);
}



// void MultiPlayerUI__OnGUI (MultiPlayerUI_o* __this, const MethodInfo* method);
// RVA 0x1f187c

/* WARNING: Possible PIC construction at 0x001ce8ca: Changing call to branch */
/* WARNING: Possible PIC construction at 0x001f5a10: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x001ce8ce) */
/* WARNING: Removing unreachable block (ram,0x001ce8e0) */
/* WARNING: Removing unreachable block (ram,0x001ce8e4) */
/* WARNING: Removing unreachable block (ram,0x001ce8e6) */
/* WARNING: Removing unreachable block (ram,0x001ce8e8) */
/* WARNING: Removing unreachable block (ram,0x001ce8ea) */
/* WARNING: Removing unreachable block (ram,0x001ce8ec) */
/* WARNING: Removing unreachable block (ram,0x001ce91a) */
/* WARNING: Removing unreachable block (ram,0x001ce920) */
/* WARNING: Removing unreachable block (ram,0x001ce924) */
/* WARNING: Removing unreachable block (ram,0x001ce93e) */
/* WARNING: Removing unreachable block (ram,0x001f5a14) */
/* WARNING: Removing unreachable block (ram,0x001f5a1e) */
/* WARNING: Removing unreachable block (ram,0x001f5a42) */
/* WARNING: Removing unreachable block (ram,0x001f5a48) */
/* WARNING: Removing unreachable block (ram,0x001f5b26) */
/* WARNING: Removing unreachable block (ram,0x001f5b2c) */
/* WARNING: Removing unreachable block (ram,0x001f5b2e) */
/* WARNING: Removing unreachable block (ram,0x001f5b30) */
/* WARNING: Removing unreachable block (ram,0x001f5b32) */
/* WARNING: Removing unreachable block (ram,0x001f5b34) */
/* WARNING: Removing unreachable block (ram,0x001f5b38) */
/* WARNING: Removing unreachable block (ram,0x001f5b58) */
/* WARNING: Removing unreachable block (ram,0x001f5b5e) */
/* WARNING: Removing unreachable block (ram,0x001f5b62) */
/* WARNING: Removing unreachable block (ram,0x001f5b74) */
/* WARNING: Removing unreachable block (ram,0x001f5b86) */
/* WARNING: Removing unreachable block (ram,0x001f5ba4) */
/* WARNING: Removing unreachable block (ram,0x001f5bd2) */
/* WARNING: Removing unreachable block (ram,0x001f5bd6) */
/* WARNING: Removing unreachable block (ram,0x001f5bde) */
/* WARNING: Removing unreachable block (ram,0x001f5c0c) */
/* WARNING: Removing unreachable block (ram,0x001f5c10) */
/* WARNING: Removing unreachable block (ram,0x001f5c16) */
/* WARNING: Removing unreachable block (ram,0x001f5c32) */
/* WARNING: Removing unreachable block (ram,0x001f5c38) */
/* WARNING: Removing unreachable block (ram,0x001f5c3c) */
/* WARNING: Removing unreachable block (ram,0x001f5a5c) */
/* WARNING: Removing unreachable block (ram,0x001f5a64) */
/* WARNING: Removing unreachable block (ram,0x001f5a66) */
/* WARNING: Removing unreachable block (ram,0x001f5a68) */
/* WARNING: Removing unreachable block (ram,0x001f5a6a) */
/* WARNING: Removing unreachable block (ram,0x001f5a84) */
/* WARNING: Removing unreachable block (ram,0x001f5a94) */
/* WARNING: Removing unreachable block (ram,0x001f5a9a) */
/* WARNING: Removing unreachable block (ram,0x001f5a9e) */
/* WARNING: Removing unreachable block (ram,0x001f5aa4) */
/* WARNING: Removing unreachable block (ram,0x001f5ab6) */
/* WARNING: Removing unreachable block (ram,0x001f5abc) */
/* WARNING: Removing unreachable block (ram,0x001f5abe) */
/* WARNING: Removing unreachable block (ram,0x001f5ac0) */
/* WARNING: Removing unreachable block (ram,0x001f5ac2) */
/* WARNING: Removing unreachable block (ram,0x001f5ac6) */
/* WARNING: Removing unreachable block (ram,0x001f5aea) */
/* WARNING: Removing unreachable block (ram,0x001f5aee) */
/* WARNING: Removing unreachable block (ram,0x001f5b06) */
/* WARNING: Removing unreachable block (ram,0x001f5b18) */
/* WARNING: Removing unreachable block (ram,0x001f5b24) */
/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MultiPlayerUI::OnGUI(MultiPlayerUI *__this,void *method)

{
  bool bVar1;
  Lobby *__this_00;
  int iVar2;
  undefined *puVar3;
  undefined4 uVar4;
  Res2DManager *pRVar5;
  NavigationMenuUI *__this_01;
  CreateRoomUI *pCVar6;
  int *piVar7;
  void *extraout_r1;
  void *extraout_r1_00;
  void *extraout_r1_01;
  void *method_00;
  int iVar8;
  undefined8 *puVar9;
  CreateRoomUI *pCVar10;
  System_String *unaff_r5;
  undefined4 unaff_r6;
  MultiPlayerUI *unaff_r8;
  undefined4 unaff_r10;
  undefined4 unaff_r11;
  undefined1 *puVar11;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  undefined8 unaff_d15;
  undefined8 uVar12;
  undefined1 auStack_54 [32];
  undefined1 auStack_34 [20];
  
  pCVar10 = (CreateRoomUI *)&cRam0141e468;
  if (cRam0141e468 == '\0') {
    uVar4 = func_0x00e8e7f8(0x30f);
    unaff_r5 = (System_String *)0x1;
    *(undefined4 *)PTR_DAT_0127ee58 = uVar4;
    uVar4 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar4;
    uVar4 = func_0x00e8e7f8(0x33);
    *(undefined4 *)PTR_DAT_0127c248 = uVar4;
    uVar4 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar4;
    uVar4 = func_0x00e8e7f8(0x3b0);
    *(undefined4 *)PTR_DAT_0127eebc = uVar4;
    uVar4 = func_0x00e8f1d0(0x4dd);
    cRam0141e468 = '\x01';
    *(undefined4 *)PTR_DAT_0127f150 = uVar4;
  }
  pRVar5 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar5 != (Res2DManager *)0x0) {
    pCVar10 = pRVar5->vUI;
  }
  if (pRVar5 != (Res2DManager *)0x0 && pCVar10 != (CreateRoomUI *)0x0) {
    method_00 = extraout_r1;
    if ((uint)pCVar10->m_Id < 5) {
      func_0x00e89b48();
      func_0x00e89944();
      method_00 = extraout_r1_00;
    }
    iVar8._0_1_ = pCVar10->m_Visible;
    iVar8._1_1_ = pCVar10->m_Enable;
    iVar8._2_1_ = pCVar10->m_Clip;
    iVar8._3_1_ = pCVar10->field_0x23;
    if (iVar8 == 0) {
      return;
    }
    if (__this->bHideGUI != false) {
      return;
    }
    __this_01 = __this->navigationMenu;
    if (__this_01 != (NavigationMenuUI *)0x0) {
      if ((void *)(uint)__this_01->m_state == (void *)0x1) {
        return;
      }
      bVar1 = NavigationMenuUI::IsWorkingIAP(__this_01,(void *)(uint)__this_01->m_state);
      method_00 = extraout_r1_01;
      if (bVar1) {
        return;
      }
    }
    if ((__this->netLoadingUI != (NetLoadingUI *)0x0) &&
       (bVar1 = NetLoadingUI::IsVisiableMessage(__this->netLoadingUI,method_00), bVar1)) {
      return;
    }
    if (__this->createRoom == (CreateRoomUI *)0x0) goto LAB_001f59a2;
    bVar1 = UIControl::get_Visible((UIControl *)__this->createRoom,(void *)0x0);
    if (!bVar1) goto LAB_001f59a2;
    pCVar6 = __this->createRoom;
    if (pCVar6 != (CreateRoomUI *)0x0) {
      puVar11 = auStack_34;
      unaff_r5 = (System_String *)&cRam0141e304;
      if (cRam0141e304 == '\0') {
        uVar4 = func_0x00e8e7f8(0xdc);
        *(undefined4 *)PTR_DAT_0127cbe4 = uVar4;
        uVar4 = func_0x00e8e7f8(0x30f);
        *(undefined4 *)PTR_DAT_0127ee58 = uVar4;
        uVar4 = func_0x00e8e7f8(0x33);
        *(undefined4 *)PTR_DAT_0127c248 = uVar4;
        cRam0141e304 = '\x01';
      }
      if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      __this_00 = Lobby::GetInstance((void *)0x0,(void *)0x0);
      pCVar10 = pCVar6;
      __this = unaff_r8;
      if (__this_00 == (Lobby *)0x0) {
        uVar4 = 0x1ce94b;
        uVar12 = func_0x00e899f0();
      }
      else {
        unaff_r5 = Lobby::GetUserName(__this_00,(void *)0x0);
        uVar12 = CONCAT44(*(undefined4 *)PTR_DAT_0127ee58,pCVar6->stateMgr);
        uVar4 = 0x1ce8cf;
        puVar11 = auStack_34;
      }
      goto SUB_001ce94c;
    }
  }
  do {
    func_0x00e899f0();
LAB_001f59a2:
    puVar11 = auStack_54;
    if ((__this->inputPassword != (PasswordUI *)0x0) &&
       (bVar1 = UIControl::get_Visible((UIControl *)__this->inputPassword,(void *)0x0), bVar1)) {
      return;
    }
    if ((__this->roomSearch != (RoomSearchUI *)0x0) &&
       (bVar1 = UIControl::get_Visible((UIControl *)__this->roomSearch,(void *)0x0), bVar1)) {
      return;
    }
    if ((__this->msgUI != (MessageBoxUI *)0x0) &&
       (bVar1 = UIControl::get_Visible((UIControl *)__this->msgUI,(void *)0x0), bVar1)) {
      return;
    }
    if (__this->listRoom == (UIListRoom *)0x0) {
      return;
    }
    bVar1 = UIControl::get_Visible((UIControl *)__this->listRoom,(void *)0x0);
    if (!bVar1) {
      return;
    }
  } while (__this->listRoom == (UIListRoom *)0x0);
  if (__this->listRoom->m_roomLst == (void *)0x0) {
    return;
  }
  uVar12 = CONCAT44(*(undefined4 *)PTR_DAT_0127ee58,__this->stateMgr);
  uVar4 = 0x1f5a15;
SUB_001ce94c:
  iVar8 = (int)((ulonglong)uVar12 >> 0x20);
  *(undefined4 *)(puVar11 + -4) = uVar4;
  *(undefined1 **)(puVar11 + -8) = auStack_34 + 0x2c;
  *(undefined4 *)(puVar11 + -0xc) = unaff_r6;
  *(System_String **)(puVar11 + -0x10) = unaff_r5;
  *(CreateRoomUI **)(puVar11 + -0x14) = pCVar10;
  *(undefined4 *)(puVar11 + -0x18) = unaff_r11;
  *(undefined4 *)(puVar11 + -0x1c) = unaff_r10;
  *(MultiPlayerUI **)(puVar11 + -0x20) = __this;
  puVar9 = (undefined8 *)((uint)(puVar11 + -0x60) & 0xfffffff0);
  *puVar9 = unaff_d8;
  puVar9[1] = unaff_d9;
  puVar9[2] = unaff_d10;
  puVar9[3] = unaff_d11;
  puVar9[4] = unaff_d12;
  puVar9[5] = unaff_d13;
  puVar9[6] = unaff_d14;
  puVar9[7] = unaff_d15;
  *(undefined **)((int)puVar9 - 0x1c) = PTR____gxx_personality_sj0_0127c070;
  *(undefined **)(puVar9 + -3) = &UNK_0125b090;
  *(undefined1 **)((int)puVar9 - 0x14) = puVar11 + -8;
  *(undefined8 **)((int)puVar9 - 0xc) = puVar9 + -8;
  *(undefined **)(puVar9 + -2) = &UNK_001cea33;
  __Unwind_SjLj_Register((int)puVar9 - 0x34);
  if ((int *)uVar12 != (int *)0x0) {
    iVar2 = *(int *)uVar12;
    if (((uint)*(byte *)(iVar2 + 0xa8) < (uint)*(byte *)(iVar8 + 0xa8)) ||
       (*(int *)(*(int *)(iVar2 + 0x58) + (uint)*(byte *)(iVar8 + 0xa8) * 4 + -4) != iVar8)) {
      uVar4 = *(undefined4 *)(iVar2 + 0x18);
      *(undefined4 *)(puVar9 + -6) = 0xffffffff;
      func_0x00e89e94((int)puVar9 - 0x3c,uVar4,iVar8);
      uVar4 = *(undefined4 *)((int)puVar9 - 0x3c);
      *(undefined4 *)(puVar9 + -6) = 1;
      func_0x00e89b0c(uVar4);
      *(undefined4 *)(puVar9 + -6) = 2;
      func_0x00e89944();
      puVar3 = (undefined *)(*(int *)((int)puVar9 - 0x3c) + -0xc);
      if (puVar3 != PTR___ZNSs4_Rep20_S_empty_rep_storageE_0127c390) {
        piVar7 = (int *)(*(int *)((int)puVar9 - 0x3c) + -4);
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(piVar7);
          iVar8 = *piVar7;
          bVar1 = (bool)hasExclusiveAccess(piVar7);
        } while (!bVar1);
        *piVar7 = iVar8 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar8 < 1) {
          __ZNSs4_Rep10_M_destroyERKSaIcE(puVar3,puVar9 + -7);
        }
      }
    }
  }
  __Unwind_SjLj_Unregister((int)puVar9 - 0x34);
  return;
}



// void MultiPlayerUI__HideNetLoading (MultiPlayerUI_o* __this, const MethodInfo* method);
// RVA 0x1f1c64

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MultiPlayerUI::HideNetLoading(MultiPlayerUI *__this,void *method)

{
  byte bVar1;
  char cVar2;
  short sVar3;
  System_DateTime d1;
  undefined *puVar4;
  bool bVar5;
  byte bVar6;
  byte lowerRankID;
  byte bVar7;
  short sVar8;
  ushort uVar9;
  ushort uVar10;
  SynQueue *pSVar11;
  IAPUI *__this_00;
  Res2DManager *pRVar12;
  System_String *pSVar13;
  GameApp *pGVar14;
  UserState *pUVar15;
  Rank *pRVar16;
  SearchRoomAdvancedRequest *__this_01;
  NetworkManager *pNVar17;
  SearchRoomRequest *__this_02;
  undefined4 uVar18;
  CreateRoomUI *pCVar19;
  int iVar20;
  QuickJoinRequest *__this_03;
  NetLoadingUI *__this_04;
  AudioManager *pAVar21;
  undefined4 extraout_r0;
  undefined *puVar22;
  UploadArmorAndBagRequest *pUVar23;
  JoinRoomRequest *pJVar24;
  void *pvVar25;
  int *piVar26;
  Room *pRVar27;
  UIManager *pUVar28;
  UISliderTab *__this_05;
  MultiPlayerUI *__this_06;
  TimeManager *pTVar29;
  Lobby *pLVar30;
  void *method_00;
  void *extraout_r1;
  void *extraout_r1_00;
  void *extraout_r1_01;
  void *method_01;
  RoomSearchUI *extraout_r1_02;
  RoomSearchUI *__this_07;
  void *method_02;
  void *method_03;
  void *method_04;
  void *method_05;
  int iVar31;
  UIListRoom *extraout_r1_03;
  void *method_06;
  void *method_07;
  void *extraout_r1_04;
  void *method_08;
  void *method_09;
  UIListRoom *extraout_r1_05;
  UIListRoom *pUVar32;
  void *method_10;
  void *method_11;
  void *method_12;
  void *extraout_r2;
  void *extraout_r2_00;
  undefined *extraout_r2_01;
  void *method_13;
  void *method_14;
  void *method_15;
  void *extraout_r2_02;
  void *extraout_r2_03;
  void *method_16;
  void *method_17;
  void *method_18;
  void *method_19;
  int *extraout_r3;
  Connection *__this_08;
  UIStateManager *pUVar33;
  PasswordUI *__this_09;
  UINumeric *pUVar34;
  MessageBoxUI *pMVar35;
  CreateRoomUI *index;
  UnitUI *ui;
  undefined4 unaff_r8;
  undefined *puVar36;
  undefined4 unaff_r10;
  int unaff_r11;
  undefined8 unaff_d8;
  undefined8 uVar37;
  System_TimeSpan __this_10;
  undefined1 auStackY_120 [4];
  int iStackY_11c;
  void *pvStackY_118;
  undefined1 auStackY_114 [4];
  undefined4 uStackY_110;
  undefined *puStackY_fc;
  undefined *puStackY_f8;
  undefined1 *puStackY_f4;
  undefined *puStackY_f0;
  undefined1 *puStackY_ec;
  undefined1 auStackY_e8 [16];
  undefined4 in_stack_ffffff88;
  undefined4 *in_stack_ffffff8c;
  uint uStack_58;
  System_DateTime SStack_54;
  undefined1 auStack_48 [4];
  undefined4 uStack_44;
  int iStack_40;
  undefined1 auStack_3c [8];
  int iStack_34;
  int *piStack_18;
  undefined4 uStack_14;
  int iStack_10;
  undefined4 *puStack_c;
  
  if (__this->netLoadingUI != (NetLoadingUI *)0x0) {
    func_0x00e97d5c(&iStack_10,0xd);
    (*(code *)*puStack_c)(iStack_10);
    return;
  }
  uVar37 = func_0x00e899f0();
  index = (CreateRoomUI *)((ulonglong)uVar37 >> 0x20);
  __this_06 = (MultiPlayerUI *)uVar37;
  uStack_14 = 0x1f5c87;
  auStack_3c._4_4_ = SUB84(unaff_d8,0);
  iStack_34 = (int)((ulonglong)unaff_d8 >> 0x20);
  pMVar35 = (MessageBoxUI *)&cRam0141e46c;
  pCVar19 = index;
  piStack_18 = (int *)(auStack_3c + 0x34);
  if (cRam0141e46c == '\0') {
    uVar18 = func_0x00e8e7f8(0x30f);
    *(undefined4 *)PTR_DAT_0127ee58 = uVar18;
    uVar18 = func_0x00e8e7f8(0x284);
    *(undefined4 *)PTR_DAT_0127e1d0 = uVar18;
    uVar18 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar18;
    uVar18 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar18;
    uVar18 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar18;
    uVar18 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar18;
    uVar18 = func_0x00e8e7f8(0x386);
    *(undefined4 *)PTR_DAT_0127eff8 = uVar18;
    uVar18 = func_0x00e8e7f8(0x2f7);
    *(undefined4 *)PTR_DAT_0127edcc = uVar18;
    uVar18 = func_0x00e8e7f8(0x2fa);
    *(undefined4 *)PTR_DAT_0127eeb0 = uVar18;
    uVar18 = func_0x00e8e7f8(10);
    *(undefined4 *)PTR_DAT_0127c1ec = uVar18;
    uVar18 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar18;
    uVar18 = func_0x00e8f1d0(0x3bd);
    *(undefined4 *)PTR_DAT_0127e700 = uVar18;
    uVar18 = func_0x00e8f1d0(0x4bb);
    *(undefined4 *)PTR_DAT_0127f0c8 = uVar18;
    uVar18 = func_0x00e8f1d0(0x84);
    *(undefined4 *)PTR_DAT_0127c910 = uVar18;
    uVar18 = func_0x00e8f1d0(0x4c1);
    pCVar19 = (CreateRoomUI *)PTR_DAT_0127f0e0;
    cRam0141e46c = '\x01';
    *(undefined4 *)PTR_DAT_0127f0e0 = uVar18;
  }
  puVar4 = PTR_DAT_0127e7f0;
  piVar26 = (int *)PTR_DAT_0127cbe4;
  uStack_44 = (NetLoadingUI *)0x0;
  auStack_48 = (undefined1  [4])0x0;
  if (index == (CreateRoomUI *)__this_06->navigationBar) {
LAB_001f5ed0:
    puVar4 = PTR_DAT_0127ee58;
    pUVar33 = __this_06->stateMgr;
    iVar20 = func_0x001ce94c(pUVar33,*(undefined4 *)PTR_DAT_0127ee58);
    if (iVar20 != 0) {
      uVar37 = func_0x001ce94c(pUVar33,*(undefined4 *)puVar4);
      MultiMenuScript::Logout((MultiMenuScript *)uVar37,(void *)((ulonglong)uVar37 >> 0x20));
      pUVar33 = __this_06->stateMgr;
      iVar20 = func_0x001ce94c(pUVar33,*(undefined4 *)puVar4);
      if (iVar20 != 0) {
        uVar18 = func_0x001ce94c(pUVar33,*(undefined4 *)puVar4);
        func_0x00e97d5c(&iStack_40,7,uVar18);
        (**(code **)auStack_3c._0_4_)(iStack_40);
        UnityEngine.Application::LoadLevel
                  ((void *)0x0,*(System_String **)PTR_DAT_0127e700,(void *)0x0);
        return;
      }
    }
  }
  else if (index == (CreateRoomUI *)__this_06->createBtn) {
    pAVar21 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
    puVar4 = PTR_DAT_0127e1d0;
    if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if ((pAVar21 != (AudioManager *)0x0) &&
       (AudioManager::PlaySound
                  (pAVar21,(System_String *)**(undefined4 **)(*(int *)puVar4 + 0x50),(void *)0x0),
       __this_06->createRoom != (CreateRoomUI *)0x0)) goto LAB_001f5f88;
  }
  else if (index == __this_06->createRoom) {
    pAVar21 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
    puVar4 = PTR_DAT_0127e1d0;
    if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (pAVar21 != (AudioManager *)0x0) {
      AudioManager::PlaySound
                (pAVar21,(System_String *)**(undefined4 **)(*(int *)puVar4 + 0x50),(void *)0x0);
      if (extraout_r2_01 == (undefined *)0x0) {
        if (__this_06->netLoadingUI == (NetLoadingUI *)0x0) goto LAB_001f6308;
        NetLoadingUI::Show(__this_06->netLoadingUI,10,method_13);
        __this_06->bHideGUI = true;
      }
      if (__this_06->createRoom == (CreateRoomUI *)0x0) {
LAB_001f7152:
        func_0x00e899f0();
LAB_001f7156:
        iVar20 = func_0x00e899f0();
        iVar20 = *(int *)(iVar20 + 0x34);
        if (iVar20 == 0) {
          iVar20 = func_0x00e899f0();
        }
        pvStackY_118 = *(void **)(iVar20 + 0x1c);
        System.Threading.Monitor::Enter((void *)0x0,pvStackY_118,(void *)0x0);
        __this_08 = *(Connection **)(iVar20 + 0x14);
        puStackY_fc = PTR____gxx_personality_sj0_0127c070;
        puStackY_f8 = &UNK_0125aaf4;
        puStackY_f0 = &UNK_001a3a47;
        puStackY_f4 = auStack_48 + -0x34;
        puStackY_ec = auStackY_120;
        __Unwind_SjLj_Register(auStackY_114);
        if (__this_08 != (Connection *)0x0) {
          uStackY_110 = 1;
          iStackY_11c = iVar20;
          Connection::Close(__this_08,method_00);
          iVar20 = iStackY_11c;
        }
        *(undefined4 *)(iVar20 + 0x14) = 0;
        iVar31 = *(int *)(iVar20 + 0x34);
        pSVar11 = (SynQueue *)0x0;
        if (iVar31 != 0) {
          pSVar11 = *(SynQueue **)(iVar31 + 8);
        }
        if (iVar31 != 0 && pSVar11 != (SynQueue *)0x0) {
          uStackY_110 = 2;
          iStackY_11c = iVar20;
          SynQueue::clear(pSVar11,(void *)0x2);
          iVar20 = iStackY_11c;
        }
        iVar20 = *(int *)(iVar20 + 0x38);
        pSVar11 = (SynQueue *)0x0;
        if (iVar20 != 0) {
          pSVar11 = *(SynQueue **)(iVar20 + 8);
        }
        if (iVar20 != 0 && pSVar11 != (SynQueue *)0x0) {
          uStackY_110 = 3;
          SynQueue::clear(pSVar11,(void *)0x3);
        }
        uStackY_110 = 0xffffffff;
        System.Threading.Monitor::Exit((void *)0x0,pvStackY_118,(void *)0x0);
        __Unwind_SjLj_Unregister(auStackY_114);
        return;
      }
LAB_001f5ff4:
      uVar18 = 0xd;
LAB_001f5ff8:
      func_0x00e97d5c(&iStack_40,uVar18);
      (**(code **)auStack_3c._0_4_)(iStack_40);
      return;
    }
  }
  else if (index == (CreateRoomUI *)__this_06->joinBtn) {
    pAVar21 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
    puVar4 = PTR_DAT_0127e1d0;
    if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (pAVar21 != (AudioManager *)0x0) {
      AudioManager::PlaySound
                (pAVar21,(System_String *)**(undefined4 **)(*(int *)puVar4 + 0x50),(void *)0x0);
      piVar26 = (int *)PTR_DAT_0127cbe4;
      if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pLVar30 = Lobby::GetInstance((void *)0x0,(void *)0x0);
      if (pLVar30 != (Lobby *)0x0) {
        pMVar35 = Lobby::GetRoomList(pLVar30,(void *)0x0);
        if (__this_06->listRoom != (UIListRoom *)0x0) {
          iVar20 = __this_06->listRoom->m_selectIndex;
          if (iVar20 == -1) {
            return;
          }
          if (pMVar35 != (MessageBoxUI *)0x0) {
            func_0x00e97d5c(&iStack_40,0x14,pMVar35);
            iVar31 = (**(code **)auStack_3c._0_4_)(iStack_40);
            index = (CreateRoomUI *)PTR_DAT_0127cb14;
            if (iVar31 <= iVar20) {
              return;
            }
            if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if ((pGVar14 != (GameApp *)0x0) &&
               (pUVar15 = GameApp::GetUserState(pGVar14,(void *)0x0), pUVar15 != (UserState *)0x0))
            {
              pRVar16 = UserState::GetRank(pUVar15,(void *)0x0);
              pUVar32 = extraout_r1_03;
              if (pRVar16 != (Rank *)0x0) {
                pUVar32 = __this_06->listRoom;
              }
              if (pRVar16 != (Rank *)0x0 && pUVar32 != (UIListRoom *)0x0) {
                puVar36 = (undefined *)(uint)pRVar16->rankID;
                iVar20 = pUVar32->m_selectIndex;
                func_0x00e97d5c(&iStack_40,0x1f,pMVar35);
                pRVar27 = (Room *)(**(code **)auStack_3c._0_4_)(iStack_40,iVar20);
                if (pRVar27 != (Room *)0x0) {
                  bVar6 = Room::getMinJoinRankID(pRVar27,(void *)0x0);
                  if (puVar36 < (undefined *)(uint)bVar6) {
                    if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
                       (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
                      func_0x00e97f1c();
                    }
                    pSVar13 = UIConstant::GetMessage((void *)0x0,0x21,(void *)0x0);
                    if (pSVar13 != (System_String *)0x0) {
                      pSVar13 = System.String::Replace
                                          (pSVar13,*(System_String **)PTR_DAT_0127f0c8,
                                           *(System_String **)PTR_DAT_0127c910,(void *)0x0);
                      puVar4 = PTR_DAT_0127e7f0;
                      pMVar35 = __this_06->msgUI;
                      iVar20 = *(int *)PTR_DAT_0127e7f0;
                      if (((*(byte *)(iVar20 + 0xad) & 1) != 0) && (*(int *)(iVar20 + 0x60) == 0)) {
                        func_0x00e97f1c();
                        iVar20 = *(int *)puVar4;
                      }
                      if (pMVar35 != (MessageBoxUI *)0x0) {
                        MessageBoxUI::CreateConfirm
                                  (pMVar35,pSVar13,*(byte *)(*(int *)(iVar20 + 0x50) + 0x2c),
                                   *(byte *)(*(int *)(iVar20 + 0x50) + 0x16),in_stack_ffffff8c);
                        if (__this_06->msgUI == (MessageBoxUI *)0x0) {
                          func_0x00e899f0();
                          goto LAB_001f61d6;
                        }
                        goto LAB_001f5f88;
                      }
                    }
                  }
                  else {
LAB_001f658c:
                    if (__this_06->listRoom != (UIListRoom *)0x0) {
                      iVar20 = __this_06->listRoom->m_selectIndex;
                      func_0x00e97d5c(&iStack_40,0x1f,pMVar35);
                      pRVar27 = (Room *)(**(code **)auStack_3c._0_4_)(iStack_40,iVar20);
                      if (pRVar27 != (Room *)0x0) {
                        bVar6 = Room::getMaxJoinRankID(pRVar27,(void *)0x0);
                        if ((undefined *)(uint)bVar6 < puVar36) {
                          if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
                             (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
                            func_0x00e97f1c();
                          }
                          pSVar13 = UIConstant::GetMessage((void *)0x0,0x22,(void *)0x0);
                          if (pSVar13 != (System_String *)0x0) {
                            pSVar13 = System.String::Replace
                                                (pSVar13,*(System_String **)PTR_DAT_0127f0c8,
                                                 *(System_String **)PTR_DAT_0127c910,(void *)0x0);
                            puVar4 = PTR_DAT_0127e7f0;
                            pMVar35 = __this_06->msgUI;
                            iVar20 = *(int *)PTR_DAT_0127e7f0;
                            if (((*(byte *)(iVar20 + 0xad) & 1) != 0) &&
                               (*(int *)(iVar20 + 0x60) == 0)) {
                              func_0x00e97f1c();
                              iVar20 = *(int *)puVar4;
                            }
                            if (pMVar35 != (MessageBoxUI *)0x0) {
                              MessageBoxUI::CreateConfirm
                                        (pMVar35,pSVar13,*(byte *)(*(int *)(iVar20 + 0x50) + 0x2c),
                                         *(byte *)(*(int *)(iVar20 + 0x50) + 0x16),in_stack_ffffff8c
                                        );
                              if (__this_06->msgUI == (MessageBoxUI *)0x0) {
                                func_0x00e899f0();
                                goto LAB_001f665e;
                              }
                              goto LAB_001f5f88;
                            }
                          }
                        }
                        else if (__this_06->listRoom != (UIListRoom *)0x0) {
                          iVar20 = __this_06->listRoom->m_selectIndex;
                          func_0x00e97d5c(&iStack_40,0x1f,pMVar35);
                          pRVar27 = (Room *)(**(code **)auStack_3c._0_4_)(iStack_40,iVar20);
                          if (pRVar27 != (Room *)0x0) {
                            bVar5 = Room::isHasPassword(pRVar27,(void *)0x0);
                            pvVar25 = extraout_r2_02;
                            if (!bVar5) goto LAB_001f679c;
                            pUVar33 = __this_06->stateMgr;
                            pUVar28 = (UIManager *)0x0;
                            if (pUVar33 != (UIStateManager *)0x0) {
                              pUVar28 = pUVar33->m_UIManager;
                            }
                            if (pUVar33 != (UIStateManager *)0x0 && pUVar28 != (UIManager *)0x0) {
                              UIManager::SetEnable(pUVar28,false,(void *)0x0);
                              if (__this_06->inputPassword != (PasswordUI *)0x0) {
                                PasswordUI::Init(__this_06->inputPassword,method_06);
                                if (__this_06->inputPassword == (PasswordUI *)0x0) {
                                  pUVar32 = (UIListRoom *)func_0x00e899f0();
LAB_001f6764:
                                  UIListRoom::SetSelection(pUVar32,(int)index,(void *)0x0);
                                  return;
                                }
                                goto LAB_001f5f88;
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  else if (index == (CreateRoomUI *)__this_06->quickJoinBtn) {
LAB_001f61d6:
    pAVar21 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
    puVar4 = PTR_DAT_0127e1d0;
    if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (pAVar21 != (AudioManager *)0x0) {
      AudioManager::PlaySound
                (pAVar21,(System_String *)**(undefined4 **)(*(int *)puVar4 + 0x50),(void *)0x0);
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar14 != (GameApp *)0x0) {
        pUVar15 = GameApp::GetUserState(pGVar14,(void *)0x0);
        pUVar23 = (UploadArmorAndBagRequest *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127eff8);
        UploadArmorAndBagRequest::_ctor(pUVar23,pUVar15,(void *)0x0);
        pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if ((pGVar14 != (GameApp *)0x0) &&
           (pNVar17 = GameApp::GetNetworkManager(pGVar14,(void *)0x0),
           pNVar17 != (NetworkManager *)0x0)) {
          NetworkManager::SendRequest(pNVar17,pUVar23,(void *)0x0);
          pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if ((pGVar14 != (GameApp *)0x0) &&
             ((pUVar15 = GameApp::GetUserState(pGVar14,(void *)0x0), pUVar15 != (UserState *)0x0 &&
              (pRVar16 = UserState::GetRank(pUVar15,(void *)0x0), pRVar16 != (Rank *)0x0)))) {
            bVar6 = pRVar16->rankID;
            pTVar29 = TimeManager::GetInstance((void *)0x0,(void *)0x0);
            if (pTVar29 != (TimeManager *)0x0) {
              sVar8 = pTVar29->Ping;
              __this_03 = (QuickJoinRequest *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127eeb0);
              QuickJoinRequest::_ctor(__this_03,bVar6,sVar8,(void *)0x0);
              pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if ((pGVar14 != (GameApp *)0x0) &&
                 (pNVar17 = GameApp::GetNetworkManager(pGVar14,(void *)0x0),
                 pNVar17 != (NetworkManager *)0x0)) {
                NetworkManager::SendRequest(pNVar17,__this_03,(void *)0x0);
                __this_04 = __this_06->netLoadingUI;
                if (__this_04 != (NetLoadingUI *)0x0) {
                  if (cRam0141e4a8 == '\x01') {
                    iVar20 = *(int *)PTR_DAT_0127c1ec;
                  }
                  else {
                    iVar20 = func_0x00e8e7f8(10);
                    *(int *)PTR_DAT_0127c1ec = iVar20;
                    cRam0141e4a8 = '\x01';
                  }
                  __this_04->timeout = 5;
                  if (((*(byte *)(iVar20 + 0xad) & 1) != 0) && (*(int *)(iVar20 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  System.DateTime::get_Now
                            ((System_DateTime *)(auStack_3c + 0xc),(void *)0x0,(void *)0x0);
                  (__this_04->m_time).kind = unaff_r11;
                  (__this_04->m_time).ticks._ticks = CONCAT44(unaff_r10,unaff_r8);
                  pUVar33 = __this_04->stateMgr;
                  pUVar28 = (UIManager *)0x0;
                  if (pUVar33 != (UIStateManager *)0x0) {
                    pUVar28 = pUVar33->m_UIManager;
                  }
                  if (pUVar33 != (UIStateManager *)0x0 && pUVar28 != (UIManager *)0x0) {
                    UIManager::SetEnable(pUVar28,false,(void *)0x0);
                    UIControl::set_Visible((UIControl *)__this_04,true,(void *)0x0);
                    UIControl::set_Enable((UIControl *)__this_04,true,(void *)0x0);
                    UIPanelX::Show((UIPanelX *)__this_04,(void *)0x0);
                    return;
                  }
                  __this_00 = (IAPUI *)func_0x00e899f0();
                  iStack_34 = 0x1e527f;
                  uStack_44 = __this_04;
                  auStack_3c._4_4_ = &piStack_18;
                  if (cRam0141e3a0 == '\0') {
                    uVar18 = func_0x00e8e7f8(0xcd);
                    *(undefined4 *)PTR_DAT_0127cb14 = uVar18;
                    uVar18 = func_0x00e8e7f8(0x312);
                    *(undefined4 *)PTR_DAT_0127e7d4 = uVar18;
                    uVar18 = func_0x00e8e7f8(0xd);
                    *(undefined4 *)PTR_DAT_0127c318 = uVar18;
                    uVar18 = func_0x00e8e7f8(1);
                    *(undefined4 *)PTR_DAT_0127c380 = uVar18;
                    uVar18 = func_0x00e8f1d0(0x4b3);
                    *(undefined4 *)PTR_DAT_0127f0a8 = uVar18;
                    uVar18 = func_0x00e8f1d0(0x4b4);
                    *(undefined4 *)PTR_DAT_0127f0ac = uVar18;
                    uVar18 = func_0x00e8f1d0(0x4c5);
                    cRam0141e3a0 = '\x01';
                    *(undefined4 *)PTR_DAT_0127f0f0 = uVar18;
                  }
                  puVar4 = PTR_DAT_0127cb14;
                  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                  if (pGVar14 != (GameApp *)0x0) {
                    pNVar17 = GameApp::GetNetworkManagerIAP(pGVar14,(void *)0x0);
                    if (pNVar17 != (NetworkManager *)0x0) {
                      NetworkManager::ProcessReceivedPackets(pNVar17,(void *)0x0);
                    }
                    puVar36 = PTR_DAT_0127e7d4;
                    iVar20 = *(int *)PTR_DAT_0127e7d4;
                    if (((*(byte *)(iVar20 + 0xad) & 1) != 0) && (*(int *)(iVar20 + 0x60) == 0)) {
                      func_0x00e97f1c();
                      iVar20 = *(int *)puVar36;
                    }
                    pvVar25 = (void *)(uint)*(byte *)(*(int *)(iVar20 + 0x50) + 0x1c);
                    if ((pvVar25 != (void *)0x0) && (pNVar17 != (NetworkManager *)0x0)) {
                      IAPUI::UpdatePrice(__this_00,pvVar25);
                    }
                    UIPanelX::Update((UIPanelX *)__this_00,(void *)0x0);
                    pRVar12 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
                    if (pRVar12 != (Res2DManager *)0x0) {
                      pNVar17 = pRVar12->vUI;
                    }
                    if (pRVar12 != (Res2DManager *)0x0 && pNVar17 != (NetworkManager *)0x0) {
                      if (pNVar17->strIP < (void *)0x12) {
                        func_0x00e89b48();
                        func_0x00e89944();
                      }
                      ui = *(UnitUI **)((int)&pNVar17[1].port + 1);
                      if (((*(byte *)(*(int *)puVar4 + 0xad) & 1) != 0) &&
                         (*(int *)(*(int *)puVar4 + 0x60) == 0)) {
                        func_0x00e97f1c();
                      }
                      pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                      if ((pGVar14 != (GameApp *)0x0) &&
                         (pUVar15 = GameApp::GetUserState(pGVar14,(void *)0x0),
                         pUVar15 != (UserState *)0x0)) {
                        UserState::GetMithril(pUVar15,(void *)0x0);
                        pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                        if ((pGVar14 != (GameApp *)0x0) &&
                           (pUVar15 = GameApp::GetUserState(pGVar14,(void *)0x0),
                           pUVar15 != (UserState *)0x0)) {
                          UserState::GetCash(pUVar15,(void *)0x0);
                          pUVar34 = __this_00->cashNum;
                          pvVar25 = extraout_r1;
                          if (pUVar34 != (UINumeric *)0x0) {
                            pvVar25 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,
                                                              &SStack_54);
                            if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                               (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                              func_0x00e97f1c();
                            }
                            pSVar13 = System.String::Format
                                                ((void *)0x0,*(System_String **)PTR_DAT_0127f0ac,
                                                 pvVar25,(void *)0x0);
                            pSVar13 = System.String::Concat
                                                ((void *)0x0,*(System_String **)PTR_DAT_0127f0a8,
                                                 pSVar13,(void *)0x0);
                            UINumeric::SetNumeric(pUVar34,ui,1,pSVar13,(void *)0x0);
                            pvVar25 = extraout_r1_00;
                          }
                          pUVar34 = __this_00->mithrilNum;
                          if (pUVar34 != (UINumeric *)0x0) {
                            pvVar25 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,
                                                              &uStack_58);
                            if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                               (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                              func_0x00e97f1c();
                            }
                            pSVar13 = System.String::Format
                                                ((void *)0x0,*(System_String **)PTR_DAT_0127f0ac,
                                                 pvVar25,(void *)0x0);
                            pSVar13 = System.String::Concat
                                                ((void *)0x0,*(System_String **)PTR_DAT_0127f0f0,
                                                 pSVar13,(void *)0x0);
                            UINumeric::SetNumeric(pUVar34,ui,1,pSVar13,(void *)0x0);
                            pvVar25 = extraout_r1_01;
                          }
                          IAPUI::GetPurchaseStatus(__this_00,pvVar25);
                          return;
                        }
                      }
                    }
                  }
                  iVar20 = func_0x00e899f0();
                  if (cRam0141e3a4 == '\0') {
                    uVar18 = func_0x00e8e7f8(0x312);
                    *(undefined4 *)PTR_DAT_0127e7d4 = uVar18;
                    uVar18 = func_0x00e8e7f8(0xcd);
                    *(undefined4 *)PTR_DAT_0127cb14 = uVar18;
                    cRam0141e3a4 = '\x01';
                  }
                  puVar4 = PTR_DAT_0127e7d4;
                  iVar31 = *(int *)PTR_DAT_0127e7d4;
                  if (((*(byte *)(iVar31 + 0xad) & 1) != 0) && (*(int *)(iVar31 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    iVar31 = *(int *)puVar4;
                  }
                  if (*(int *)(*(int *)(iVar31 + 0x50) + 0x18) == 9) {
                    return;
                  }
                  iVar31 = IAP::purchaseStatus((void *)0x0,(void *)0x0,(void *)0x0);
                  if (iVar31 == 0) {
                    return;
                  }
                  if (iVar31 == 1) {
                    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                      func_0x00e97f1c();
                    }
                    pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                    if (pGVar14 == (GameApp *)0x0) goto LAB_001e569c;
                    pUVar15 = GameApp::GetUserState(pGVar14,(void *)0x0);
                    if (((*(byte *)(*(int *)puVar4 + 0xad) & 1) != 0) &&
                       (*(int *)(*(int *)puVar4 + 0x60) == 0)) {
                      func_0x00e97f1c();
                    }
                    if (pUVar15 == (UserState *)0x0) goto LAB_001e569c;
                    UserState::DeliverIAPItem
                              (pUVar15,*(int *)(*(int *)(*(int *)puVar4 + 0x50) + 0x18),(void *)0x0)
                    ;
                    *(undefined4 *)(*(int *)(*(int *)puVar4 + 0x50) + 0x18) = 9;
                    if (*(int *)(iVar20 + 0x78) == 0) goto LAB_001e569c;
                    func_0x00e97d5c(auStack_48 + -0x30,0xd);
                    (*(code *)*in_stack_ffffff8c)(in_stack_ffffff88);
                    if (*(int *)(iVar20 + 0x3c) == 0) goto LAB_001e569c;
                    pUVar28 = *(UIManager **)(*(int *)(iVar20 + 0x3c) + 0x24);
                    if (pUVar28 != (UIManager *)0x0) goto LAB_001e5690;
                    func_0x00e899f0();
                  }
                  iVar31 = *(int *)puVar4;
                  if (((*(byte *)(iVar31 + 0xad) & 1) != 0) && (*(int *)(iVar31 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    iVar31 = *(int *)puVar4;
                  }
                  *(undefined4 *)(*(int *)(iVar31 + 0x50) + 0x18) = 9;
                  if (*(int *)(iVar20 + 0x78) != 0) {
                    func_0x00e97d5c(auStack_48 + -0x30,0xd);
                    (*(code *)*in_stack_ffffff8c)(in_stack_ffffff88);
                    iVar20 = *(int *)(iVar20 + 0x3c);
                    pUVar28 = (UIManager *)0x0;
                    if (iVar20 != 0) {
                      pUVar28 = *(UIManager **)(iVar20 + 0x24);
                    }
                    if (iVar20 != 0 && pUVar28 != (UIManager *)0x0) {
LAB_001e5690:
                      UIManager::SetEnable(pUVar28,false,(void *)0x0);
                      return;
                    }
                  }
LAB_001e569c:
                  uVar37 = func_0x00e899f0();
                  pvVar25 = (void *)uVar37;
                  System.Object::_ctor(pvVar25,(void *)0x0);
                  *(int *)((int)pvVar25 + 8) = (int)((ulonglong)uVar37 >> 0x20);
                  *(undefined1 *)((int)pvVar25 + 0x10) = 0;
                  return;
                }
              }
            }
          }
        }
      }
    }
  }
  else {
    if (index == (CreateRoomUI *)__this_06->refreshBtn) goto LAB_001f630c;
    if (index == (CreateRoomUI *)__this_06->listRoom) {
      if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pLVar30 = Lobby::GetInstance((void *)0x0,(void *)0x0);
      if (pLVar30 != (Lobby *)0x0) {
        puVar22 = Lobby::GetRoomList(pLVar30,(void *)0x0);
        pAVar21 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
        puVar4 = PTR_DAT_0127e1d0;
        if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        if ((pAVar21 != (AudioManager *)0x0) &&
           (AudioManager::PlaySound
                      (pAVar21,(System_String *)**(undefined4 **)(*(int *)puVar4 + 0x50),(void *)0x0
                      ), puVar22 != (undefined *)0x0)) {
          uVar37 = FPToFixed(CONCAT44(extraout_r3,extraout_r3),0,0,3,0x20);
          index = (CreateRoomUI *)uVar37;
          func_0x00e97d5c(&iStack_40,0x14,puVar22);
          iVar20 = (**(code **)auStack_3c._0_4_)(iStack_40);
          pAVar21 = (AudioManager *)PTR_DAT_0127cb14;
          if (iVar20 <= (int)index) {
            return;
          }
          pUVar32 = __this_06->listRoom;
          if (pUVar32 != (UIListRoom *)0x0) {
            if ((CreateRoomUI *)pUVar32->m_selectIndex != index) goto LAB_001f6764;
            if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if (((pGVar14 != (GameApp *)0x0) &&
                (pUVar15 = GameApp::GetUserState(pGVar14,(void *)0x0), pUVar15 != (UserState *)0x0))
               && (pRVar16 = UserState::GetRank(pUVar15,(void *)0x0), pRVar16 != (Rank *)0x0)) {
              puVar36 = (undefined *)(uint)pRVar16->rankID;
              func_0x00e97d5c(&iStack_40,0x1f,puVar22);
              pRVar27 = (Room *)(**(code **)auStack_3c._0_4_)(iStack_40,index);
              if (pRVar27 != (Room *)0x0) {
                bVar6 = Room::getMinJoinRankID(pRVar27,(void *)0x0);
                if (puVar36 < (undefined *)(uint)bVar6) {
                  if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  pSVar13 = UIConstant::GetMessage((void *)0x0,0x21,(void *)0x0);
                  if (pSVar13 != (System_String *)0x0) {
                    pSVar13 = System.String::Replace
                                        (pSVar13,*(System_String **)PTR_DAT_0127f0c8,
                                         *(System_String **)PTR_DAT_0127c910,(void *)0x0);
                    index = (CreateRoomUI *)PTR_DAT_0127e7f0;
                    pMVar35 = __this_06->msgUI;
                    iVar20 = *(int *)PTR_DAT_0127e7f0;
                    if (((*(byte *)(iVar20 + 0xad) & 1) != 0) && (*(int *)(iVar20 + 0x60) == 0)) {
                      func_0x00e97f1c();
                      iVar20 = *(int *)index;
                    }
                    if (pMVar35 != (MessageBoxUI *)0x0) {
                      MessageBoxUI::CreateConfirm
                                (pMVar35,pSVar13,*(byte *)(*(int *)(iVar20 + 0x50) + 0x2c),
                                 *(byte *)(*(int *)(iVar20 + 0x50) + 0x16),in_stack_ffffff8c);
                      if (__this_06->msgUI == (MessageBoxUI *)0x0) {
                        func_0x00e899f0();
                        goto LAB_001f658c;
                      }
LAB_001f5f88:
                      uVar18 = 0xe;
                      goto LAB_001f5ff8;
                    }
                  }
                }
                else {
                  func_0x00e97d5c(&iStack_40,0x1f,puVar22);
                  pRVar27 = (Room *)(**(code **)auStack_3c._0_4_)(iStack_40,index);
                  if (pRVar27 != (Room *)0x0) {
                    bVar6 = Room::getMaxJoinRankID(pRVar27,(void *)0x0);
                    if (puVar36 <= (undefined *)(uint)bVar6) goto LAB_001f6d5e;
                    if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
                       (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
                      func_0x00e97f1c();
                    }
                    pSVar13 = UIConstant::GetMessage((void *)0x0,0x22,(void *)0x0);
                    if (pSVar13 != (System_String *)0x0) {
                      pSVar13 = System.String::Replace
                                          (pSVar13,*(System_String **)PTR_DAT_0127f0c8,
                                           *(System_String **)PTR_DAT_0127c910,(void *)0x0);
                      puVar4 = PTR_DAT_0127e7f0;
                      pMVar35 = __this_06->msgUI;
                      iVar20 = *(int *)PTR_DAT_0127e7f0;
                      if (((*(byte *)(iVar20 + 0xad) & 1) != 0) && (*(int *)(iVar20 + 0x60) == 0)) {
                        func_0x00e97f1c();
                        iVar20 = *(int *)puVar4;
                      }
                      if (pMVar35 != (MessageBoxUI *)0x0) {
                        MessageBoxUI::CreateConfirm
                                  (pMVar35,pSVar13,*(byte *)(*(int *)(iVar20 + 0x50) + 0x2c),
                                   *(byte *)(*(int *)(iVar20 + 0x50) + 0x16),in_stack_ffffff8c);
                        if (__this_06->msgUI == (MessageBoxUI *)0x0) {
                          func_0x00e899f0();
                          goto LAB_001f6a4a;
                        }
                        goto LAB_001f5f88;
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    else {
      puVar36 = extraout_r2_01;
      if (index == (CreateRoomUI *)__this_06->navigationMenu) {
LAB_001f665e:
        switch(puVar36) {
        case (undefined *)0x0:
          pUVar33 = __this_06->stateMgr;
          pUVar28 = (UIManager *)0x0;
          if (pUVar33 != (UIStateManager *)0x0) {
            pUVar28 = pUVar33->m_UIManager;
          }
          if (pUVar33 != (UIStateManager *)0x0 && pUVar28 != (UIManager *)0x0) {
            bVar5 = false;
code_r0x001f6e56:
            UIManager::SetEnable(pUVar28,bVar5,(void *)0x0);
            switch(puVar36) {
            case (undefined *)0x2:
              goto code_r0x001f6e6e;
            case (undefined *)0x3:
              goto code_r0x001f6e82;
            case (undefined *)0x4:
              goto code_r0x001f6e96;
            case (undefined *)0x5:
              goto code_r0x001f6eaa;
            default:
              goto LAB_001f6004;
            }
          }
          break;
        case (undefined *)0x1:
          pUVar33 = __this_06->stateMgr;
          pUVar28 = (UIManager *)0x0;
          if (pUVar33 != (UIStateManager *)0x0) {
            pUVar28 = pUVar33->m_UIManager;
          }
          if (pUVar33 != (UIStateManager *)0x0 && pUVar28 != (UIManager *)0x0) {
            bVar5 = true;
            goto code_r0x001f6e56;
          }
          break;
        case (undefined *)0x2:
code_r0x001f6e6e:
          pUVar33 = __this_06->stateMgr;
          if (pUVar33 != (UIStateManager *)0x0) goto LAB_001f6e78;
          break;
        case (undefined *)0x3:
code_r0x001f6e82:
          pUVar33 = __this_06->stateMgr;
          if (pUVar33 != (UIStateManager *)0x0) {
            iVar20 = 3;
            goto LAB_001f6ebc;
          }
          break;
        case (undefined *)0x4:
code_r0x001f6e96:
          pUVar33 = __this_06->stateMgr;
          if (pUVar33 != (UIStateManager *)0x0) {
            iVar20 = 8;
            goto LAB_001f6ebc;
          }
          break;
        case (undefined *)0x5:
code_r0x001f6eaa:
          pUVar33 = __this_06->stateMgr;
          if (pUVar33 != (UIStateManager *)0x0) {
            iVar20 = 0xb;
            goto LAB_001f6ebc;
          }
          break;
        default:
          goto LAB_001f6004;
        }
      }
      else if (index == (CreateRoomUI *)__this_06->searchImg) {
        pAVar21 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
        puVar4 = PTR_DAT_0127e1d0;
        if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        if (pAVar21 != (AudioManager *)0x0) {
          AudioManager::PlaySound
                    (pAVar21,(System_String *)**(undefined4 **)(*(int *)puVar4 + 0x50),(void *)0x0);
          puVar4 = PTR_DAT_0127c380;
          iVar20 = *(int *)PTR_DAT_0127c380;
          if (((*(byte *)(iVar20 + 0xad) & 1) != 0) && (*(int *)(iVar20 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar20 = *(int *)puVar4;
          }
          __this_06->m_strSearch = (void *)**(undefined4 **)(iVar20 + 0x50);
          __this_06->m_prevStrSearch = (void *)**(undefined4 **)(*(int *)puVar4 + 0x50);
          return;
        }
      }
      else {
        piVar26 = extraout_r3;
        if (index != (CreateRoomUI *)__this_06->inputPassword) {
          if (index == (CreateRoomUI *)__this_06->detailSearchBtn) {
            if (__this_06->m_advancedSearch == false) {
              if (__this_06->roomSearch != (RoomSearchUI *)0x0) {
                func_0x00e97d5c(&iStack_40,0xe);
                (**(code **)auStack_3c._0_4_)(iStack_40);
LAB_001f6e00:
                pAVar21 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
                puVar4 = PTR_DAT_0127e1d0;
                if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                if (pAVar21 != (AudioManager *)0x0) {
                  AudioManager::PlaySound
                            (pAVar21,(System_String *)**(undefined4 **)(*(int *)puVar4 + 0x50),
                             (void *)0x0);
                  return;
                }
              }
            }
            else {
              __this_06->m_advancedSearch = false;
              if (__this_06->roomSearch != (RoomSearchUI *)0x0) {
                RoomSearchUI::ResetAllConditions(__this_06->roomSearch,pCVar19);
                SetAdvancedBtnText(__this_06,method_07);
                if (__this_06->roomCategory != (UISliderTab *)0x0) {
                  UISliderTab::ShowSlider(__this_06->roomCategory,true,(void *)0x0);
                  RefreshRoomList(__this_06,true,method_16);
                  goto LAB_001f6e00;
                }
              }
            }
            goto LAB_001f6308;
          }
          pCVar19 = (CreateRoomUI *)__this_06->roomSearch;
          puVar36 = extraout_r2_01;
          if (index == pCVar19) {
LAB_001f6cb0:
            pAVar21 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
            puVar22 = PTR_DAT_0127e1d0;
            if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            if (pAVar21 != (AudioManager *)0x0) {
              AudioManager::PlaySound
                        (pAVar21,(System_String *)**(undefined4 **)(*(int *)puVar22 + 0x50),
                         (void *)0x0);
              if (puVar36 == (undefined *)0x0) {
                __this_06->m_advancedSearch = true;
                SetAdvancedBtnText(__this_06,method_10);
                pAVar21 = (AudioManager *)PTR_DAT_0127c380;
                iVar20 = *(int *)PTR_DAT_0127c380;
                if (((*(byte *)(iVar20 + 0xad) & 1) != 0) && (*(int *)(iVar20 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar20 = *(int *)pAVar21;
                }
                __this_06->m_prevStrSearch = (void *)**(undefined4 **)(iVar20 + 0x50);
                __this_06->m_strSearch = (void *)**(undefined4 **)(*(int *)pAVar21 + 0x50);
                if (__this_06->roomCategory == (UISliderTab *)0x0) goto LAB_001f6308;
                UISliderTab::ShowSlider(__this_06->roomCategory,false,(void *)0x0);
                RefreshRoomList(__this_06,true,method_18);
              }
              if (__this_06->roomSearch != (RoomSearchUI *)0x0) goto LAB_001f5ff4;
              func_0x00e899f0();
LAB_001f6d5e:
              func_0x00e97d5c(&iStack_40,0x1f,puVar22);
              pRVar27 = (Room *)(**(code **)auStack_3c._0_4_)(iStack_40,index);
              if (pRVar27 != (Room *)0x0) {
                bVar5 = Room::isHasPassword(pRVar27,(void *)0x0);
                if (bVar5) {
                  pUVar33 = __this_06->stateMgr;
                  pUVar28 = (UIManager *)0x0;
                  if (pUVar33 != (UIStateManager *)0x0) {
                    pUVar28 = pUVar33->m_UIManager;
                  }
                  if (pUVar33 != (UIStateManager *)0x0 && pUVar28 != (UIManager *)0x0) {
                    UIManager::SetEnable(pUVar28,false,(void *)0x0);
                    if (__this_06->inputPassword != (PasswordUI *)0x0) {
                      PasswordUI::Init(__this_06->inputPassword,method_11);
                      if (__this_06->inputPassword != (PasswordUI *)0x0) goto LAB_001f5f88;
                      pCVar19 = (CreateRoomUI *)func_0x00e899f0();
                      goto LAB_001f6db8;
                    }
                  }
                }
                else if (__this_06->netLoadingUI != (NetLoadingUI *)0x0) {
                  NetLoadingUI::Show(__this_06->netLoadingUI,5,method_19);
                  if (((*(byte *)((int)pAVar21->klass + 0xad) & 1) != 0) &&
                     (*(int *)((int)pAVar21->klass + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                  if (pGVar14 != (GameApp *)0x0) {
                    pUVar15 = GameApp::GetUserState(pGVar14,(void *)0x0);
                    __this_06 = (MultiPlayerUI *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127eff8);
                    UploadArmorAndBagRequest::_ctor
                              ((UploadArmorAndBagRequest *)__this_06,pUVar15,(void *)0x0);
                    pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                    if ((pGVar14 != (GameApp *)0x0) &&
                       (pNVar17 = GameApp::GetNetworkManager(pGVar14,(void *)0x0),
                       pNVar17 != (NetworkManager *)0x0)) {
                      NetworkManager::SendRequest(pNVar17,__this_06,(void *)0x0);
                      func_0x00e97d5c(&iStack_40,0x1f,puVar22);
                      pRVar27 = (Room *)(**(code **)auStack_3c._0_4_)(iStack_40,index);
                      if (pRVar27 != (Room *)0x0) {
                        sVar8 = Room::getRoomID(pRVar27,(void *)0x0);
                        pTVar29 = TimeManager::GetInstance((void *)0x0,(void *)0x0);
                        if (pTVar29 != (TimeManager *)0x0) {
                          sVar3 = pTVar29->Ping;
                          __this_06 = (MultiPlayerUI *)
                                      func_0x00e919f4(*(undefined4 *)PTR_DAT_0127edcc);
                          JoinRoomRequest::_ctor
                                    ((JoinRoomRequest *)__this_06,sVar8,(byte)puVar36,sVar3,
                                     (void *)0x0);
                          pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                          if ((pGVar14 != (GameApp *)0x0) &&
                             (pNVar17 = GameApp::GetNetworkManager(pGVar14,(void *)0x0),
                             pNVar17 != (NetworkManager *)0x0)) {
                            NetworkManager::SendRequest(pNVar17,__this_06,(void *)0x0);
                            if (((*(byte *)(*piVar26 + 0xad) & 1) != 0) &&
                               (*(int *)(*piVar26 + 0x60) == 0)) {
                              func_0x00e97f1c();
                            }
                            pLVar30 = Lobby::GetInstance((void *)0x0,(void *)0x0);
                            func_0x00e97d5c(&iStack_40,0x1f,puVar22);
                            pRVar27 = (Room *)(**(code **)auStack_3c._0_4_)(iStack_40,index);
                            if ((pRVar27 != (Room *)0x0) &&
                               (sVar8 = Room::getRoomID(pRVar27,(void *)0x0),
                               pLVar30 != (Lobby *)0x0)) {
LAB_001f7018:
                              Lobby::SetCurrentRoomID(pLVar30,sVar8,(void *)0x0);
                              return;
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
            goto LAB_001f6308;
          }
          if (index == (CreateRoomUI *)__this_06->roomCategory) {
LAB_001f6db8:
            puVar4 = PTR_DAT_0127c380;
            if (__this_06->m_advancedSearch == false) {
              pSVar13 = __this_06->m_strSearch;
              iVar20 = *(int *)PTR_DAT_0127c380;
              if (((*(byte *)(iVar20 + 0xad) & 1) != 0) && (*(int *)(iVar20 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar20 = *(int *)puVar4;
              }
              bVar5 = System.String::op_Inequality
                                ((void *)0x0,pSVar13,
                                 (System_String *)**(undefined4 **)(iVar20 + 0x50),(void *)0x0);
              if (bVar5) {
                iVar20 = *(int *)puVar4;
                if (((*(byte *)(iVar20 + 0xad) & 1) != 0) && (*(int *)(iVar20 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar20 = *(int *)puVar4;
                }
                __this_06->m_prevStrSearch = (void *)**(undefined4 **)(iVar20 + 0x50);
                __this_06->m_strSearch = (void *)**(undefined4 **)(*(int *)puVar4 + 0x50);
                __this_05 = __this_06->roomCategory;
                if (__this_05 == (UISliderTab *)0x0) goto LAB_001f7156;
LAB_001f708c:
                UISliderTab::ShowSlider(__this_05,true,(void *)0x0);
code_r0x001f4c6c:
                if (cRam0141e454 == '\0') {
                  uVar18 = func_0x00e8e7f8(10);
                  *(undefined4 *)PTR_DAT_0127c1ec = uVar18;
                  uVar18 = func_0x00e8e7f8(1);
                  *(undefined4 *)PTR_DAT_0127c380 = uVar18;
                  uVar18 = func_0x00e8e7f8(0xcd);
                  *(undefined4 *)PTR_DAT_0127cb14 = uVar18;
                  uVar18 = func_0x00e8e7f8(0x3af);
                  *(undefined4 *)PTR_DAT_0127eec8 = uVar18;
                  uVar18 = func_0x00e8e7f8(0x2f6);
                  *(undefined4 *)PTR_DAT_0127edbc = uVar18;
                  uVar18 = func_0x00e8e7f8(0x2fd);
                  cRam0141e454 = '\x01';
                  *(undefined4 *)PTR_DAT_0127eecc = uVar18;
                }
                if ((__this_06->inputPassword != (PasswordUI *)0x0) &&
                   (bVar5 = UIControl::get_Visible
                                      ((UIControl *)__this_06->inputPassword,(void *)0x0), bVar5)) {
                  return;
                }
                if (__this_06->listRoom == (UIListRoom *)0x0) goto LAB_001f4ff4;
                UIListRoom::SetSelection(__this_06->listRoom,-1,(void *)0x0);
                if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                System.DateTime::get_Now((System_DateTime *)auStack_3c,(void *)0x0,(void *)0x0);
                (__this_06->time).kind = iStack_34;
                (__this_06->time).ticks._ticks = CONCAT44(auStack_3c._4_4_,auStack_3c._0_4_);
                System.DateTime::get_Now((System_DateTime *)auStack_48,(void *)0x0,(void *)0x0);
                (__this_06->refreshBtnTime).kind = iStack_40;
                (__this_06->refreshBtnTime).ticks._ticks = CONCAT44(uStack_44,auStack_48);
                if ((__this_06->m_strSearch == (System_String *)0x0) ||
                   (pSVar13 = System.String::ToLower(__this_06->m_strSearch,(void *)0x0),
                   pSVar13 == (System_String *)0x0)) goto LAB_001f4ff4;
                pSVar13 = System.String::Trim(pSVar13,(void *)0x0);
                puVar4 = PTR_DAT_0127c380;
                iVar20 = *(int *)PTR_DAT_0127c380;
                if (((*(byte *)(iVar20 + 0xad) & 1) != 0) && (*(int *)(iVar20 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar20 = *(int *)puVar4;
                }
                bVar5 = System.String::op_Equality
                                  ((void *)0x0,pSVar13,
                                   (System_String *)**(undefined4 **)(iVar20 + 0x50),(void *)0x0);
                if (bVar5) {
                  if (__this_06->m_advancedSearch == false) {
                    if (__this_06->roomCategory == (UISliderTab *)0x0) goto LAB_001f4ff4;
                    bVar6 = UISliderTab::GetSelectIndex(__this_06->roomCategory,(void *)0x0);
                    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                      func_0x00e97f1c();
                    }
                    pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                    if (((pGVar14 == (GameApp *)0x0) ||
                        (pUVar15 = GameApp::GetUserState(pGVar14,(void *)0x0),
                        pUVar15 == (UserState *)0x0)) ||
                       (pRVar16 = UserState::GetRank(pUVar15,(void *)0x0), pRVar16 == (Rank *)0x0))
                    goto LAB_001f4ff4;
                    bVar1 = pRVar16->rankID;
                    __this_02 = (SearchRoomRequest *)
                                func_0x00e919f4(*(undefined4 *)PTR_DAT_0127edbc);
                    GetRoomListRequest::_ctor
                              ((GetRoomListRequest *)__this_02,bVar6,bVar1,(void *)0x0);
                    pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                    if ((pGVar14 == (GameApp *)0x0) ||
                       (pNVar17 = GameApp::GetNetworkManager(pGVar14,(void *)0x0),
                       pNVar17 == (NetworkManager *)0x0)) goto LAB_001f4ff4;
                    goto LAB_001f4fd6;
                  }
                  if (__this_06->roomSearch == (RoomSearchUI *)0x0) goto LAB_001f4ff4;
                  bVar6 = RoomSearchUI::GetOnlineMode(__this_06->roomSearch,method_01);
                  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                  if ((pGVar14 == (GameApp *)0x0) ||
                     (pUVar15 = GameApp::GetUserState(pGVar14,(void *)0x0),
                     pUVar15 == (UserState *)0x0)) goto LAB_001f4ff4;
                  pRVar16 = UserState::GetRank(pUVar15,(void *)0x0);
                  __this_07 = extraout_r1_02;
                  if (pRVar16 != (Rank *)0x0) {
                    __this_07 = __this_06->roomSearch;
                  }
                  if (pRVar16 == (Rank *)0x0 || __this_07 == (RoomSearchUI *)0x0) goto LAB_001f4ff4;
                  bVar1 = pRVar16->rankID;
                  lowerRankID = RoomSearchUI::GetLowerRankID(__this_07,__this_07);
                  if (__this_06->roomSearch == (RoomSearchUI *)0x0) goto LAB_001f4ff4;
                  bVar7 = RoomSearchUI::GetUpperRankID(__this_06->roomSearch,method_02);
                  if (__this_06->roomSearch == (RoomSearchUI *)0x0) goto LAB_001f4ff4;
                  SStack_54.kind = (int)(uint)bVar7;
                  bVar7 = RoomSearchUI::GetGameMode(__this_06->roomSearch,(void *)(uint)bVar7);
                  SStack_54.ticks._ticks._4_4_ = (uint)bVar7;
                  if (__this_06->roomSearch == (RoomSearchUI *)0x0) goto LAB_001f4ff4;
                  bVar7 = RoomSearchUI::GetWinCondition(__this_06->roomSearch,method_03);
                  if (__this_06->roomSearch == (RoomSearchUI *)0x0) goto LAB_001f4ff4;
                  uStack_58 = (uint)bVar1;
                  SStack_54.ticks._ticks._0_4_ = (uint)bVar6;
                  sVar8 = RoomSearchUI::GetWinValue(__this_06->roomSearch,auStack_48 + -0x14);
                  if (__this_06->roomSearch == (RoomSearchUI *)0x0) goto LAB_001f4ff4;
                  bVar5 = RoomSearchUI::GetIsBalance(__this_06->roomSearch,method_04);
                  if (__this_06->roomSearch == (RoomSearchUI *)0x0) goto LAB_001f4ff4;
                  bVar6 = RoomSearchUI::GetPlayerNumber(__this_06->roomSearch,method_05);
                  __this_01 = (SearchRoomAdvancedRequest *)
                              func_0x00e919f4(*(undefined4 *)PTR_DAT_0127eec8);
                  SearchRoomAdvancedRequest::_ctor
                            (__this_01,(byte)(uint)SStack_54.ticks._ticks,(byte)uStack_58,
                             lowerRankID,(byte)SStack_54.kind,(byte)SStack_54.ticks._ticks._4_4_,
                             bVar7,sVar8,bVar5,bVar6,(void *)0x0);
                  pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                  if ((pGVar14 == (GameApp *)0x0) ||
                     (pNVar17 = GameApp::GetNetworkManager(pGVar14,(void *)0x0),
                     pNVar17 == (NetworkManager *)0x0)) goto LAB_001f4ff4;
                  NetworkManager::SendRequest(pNVar17,__this_01,(void *)0x0);
                  pvVar25 = extraout_r2;
                }
                else {
                  __this_02 = (SearchRoomRequest *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127eecc);
                  SearchRoomRequest::_ctor(__this_02,pSVar13,(void *)0x0);
                  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                  if ((pGVar14 == (GameApp *)0x0) ||
                     (pNVar17 = GameApp::GetNetworkManager(pGVar14,(void *)0x0),
                     pNVar17 == (NetworkManager *)0x0)) goto LAB_001f4ff4;
LAB_001f4fd6:
                  NetworkManager::SendRequest(pNVar17,__this_02,(void *)0x0);
                  pvVar25 = extraout_r2_00;
                }
                if (__this_06->netLoadingUI != (NetLoadingUI *)0x0) {
                  NetLoadingUI::Show(__this_06->netLoadingUI,5,pvVar25);
                  return;
                }
LAB_001f4ff4:
                iVar20 = func_0x00e899f0();
                if (*(int *)(iVar20 + 0x6c) == 0) {
                  func_0x00e899f0();
                }
                return;
              }
              if (__this_06->roomCategory != (UISliderTab *)0x0) {
                bVar6 = UISliderTab::GetSelectIndex(__this_06->roomCategory,(void *)0x0);
                if (bVar6 == __this_06->lastCategoryIndex) {
                  return;
                }
                if (__this_06->roomCategory != (UISliderTab *)0x0) {
                  bVar6 = UISliderTab::GetSelectIndex(__this_06->roomCategory,(void *)0x0);
                  __this_06->lastCategoryIndex = bVar6;
                  goto code_r0x001f4c6c;
                }
              }
            }
            else {
              __this_06->m_advancedSearch = false;
              if (pCVar19 != (CreateRoomUI *)0x0) {
                RoomSearchUI::ResetAllConditions((RoomSearchUI *)pCVar19,(void *)0x0);
                SetAdvancedBtnText(__this_06,method_12);
                __this_05 = __this_06->roomCategory;
                if (__this_05 != (UISliderTab *)0x0) goto LAB_001f708c;
              }
            }
            goto LAB_001f6308;
          }
          pCVar19 = (CreateRoomUI *)__this_06->msgUI;
          if (index != pCVar19) {
            return;
          }
          if (pCVar19 == (CreateRoomUI *)0x0) goto LAB_001f6308;
          cVar2 = *(char *)&pCVar19->fillBGImg;
          iVar20 = *(int *)PTR_DAT_0127e7f0;
          if (((*(byte *)(iVar20 + 0xad) & 1) != 0) && (*(int *)(iVar20 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar20 = *(int *)puVar4;
          }
          iVar31 = *(int *)(iVar20 + 0x50);
          if (cVar2 == *(char *)(iVar31 + 0x16)) {
            if (extraout_r2_01 != (undefined *)0x9) {
              return;
            }
            if (__this_06->msgUI == (MessageBoxUI *)0x0) {
              func_0x00e899f0();
              goto LAB_001f5ed0;
            }
            goto LAB_001f5ff4;
          }
          if (((*(byte *)(iVar20 + 0xad) & 1) != 0) && (*(int *)(iVar20 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar31 = *(int *)(*(int *)puVar4 + 0x50);
          }
          if (cVar2 != *(char *)(iVar31 + 0x20)) {
            return;
          }
          if (extraout_r2_01 == (undefined *)0x9) {
            if (__this_06->msgUI != (MessageBoxUI *)0x0) goto LAB_001f5ff4;
LAB_001f714e:
            func_0x00e899f0();
            goto LAB_001f7152;
          }
          if (extraout_r2_01 != (undefined *)0xa) {
            return;
          }
          UnityEngine.Debug::Log((void *)0x0,*(void **)PTR_DAT_0127f0e0,(void *)0x0);
          if (__this_06->msgUI == (MessageBoxUI *)0x0) goto LAB_001f6308;
          func_0x00e97d5c(&iStack_40,0xd);
          (**(code **)auStack_3c._0_4_)(iStack_40);
          pUVar33 = __this_06->stateMgr;
          if (pUVar33 == (UIStateManager *)0x0) goto LAB_001f714e;
LAB_001f6e78:
          iVar20 = 4;
LAB_001f6ebc:
          UIStateManager::FrGoToPhase(pUVar33,iVar20,false,false,false,(void *)0x0);
          return;
        }
        pUVar33 = __this_06->stateMgr;
        pUVar28 = (UIManager *)0x0;
        if (pUVar33 != (UIStateManager *)0x0) {
          pUVar28 = pUVar33->m_UIManager;
        }
        if (pUVar33 != (UIStateManager *)0x0 && pUVar28 != (UIManager *)0x0) {
          UIManager::SetEnable(pUVar28,true,(void *)0x0);
          if (extraout_r2_01 == (undefined *)0x1) {
            if (__this_06->inputPassword != (PasswordUI *)0x0) goto LAB_001f5ff4;
            func_0x00e899f0();
            puVar36 = (undefined *)0x1;
            pvVar25 = extraout_r2_03;
LAB_001f679c:
            if (__this_06->netLoadingUI != (NetLoadingUI *)0x0) {
              NetLoadingUI::Show(__this_06->netLoadingUI,5,pvVar25);
              if (((*(byte *)((int)index->klass + 0xad) & 1) != 0) &&
                 (*(int *)((int)index->klass + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if (pGVar14 != (GameApp *)0x0) {
                pUVar15 = GameApp::GetUserState(pGVar14,(void *)0x0);
                pUVar23 = (UploadArmorAndBagRequest *)
                          func_0x00e919f4(*(undefined4 *)PTR_DAT_0127eff8);
                UploadArmorAndBagRequest::_ctor(pUVar23,pUVar15,(void *)0x0);
                pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                if ((pGVar14 != (GameApp *)0x0) &&
                   (pNVar17 = GameApp::GetNetworkManager(pGVar14,(void *)0x0),
                   pNVar17 != (NetworkManager *)0x0)) {
                  NetworkManager::SendRequest(pNVar17,pUVar23,(void *)0x0);
                  if (__this_06->listRoom != (UIListRoom *)0x0) {
                    iVar20 = __this_06->listRoom->m_selectIndex;
                    func_0x00e97d5c(&iStack_40,0x1f,pMVar35);
                    pRVar27 = (Room *)(**(code **)auStack_3c._0_4_)(iStack_40,iVar20);
                    if (pRVar27 != (Room *)0x0) {
                      sVar8 = Room::getRoomID(pRVar27,(void *)0x0);
                      pTVar29 = TimeManager::GetInstance((void *)0x0,(void *)0x0);
                      if (pTVar29 != (TimeManager *)0x0) {
                        sVar3 = pTVar29->Ping;
                        pJVar24 = (JoinRoomRequest *)
                                  func_0x00e919f4(*(undefined4 *)PTR_DAT_0127edcc);
                        JoinRoomRequest::_ctor(pJVar24,sVar8,(byte)puVar36,sVar3,(void *)0x0);
                        pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                        if ((pGVar14 != (GameApp *)0x0) &&
                           (pNVar17 = GameApp::GetNetworkManager(pGVar14,(void *)0x0),
                           pNVar17 != (NetworkManager *)0x0)) {
                          NetworkManager::SendRequest(pNVar17,pJVar24,(void *)0x0);
                          if (((*(byte *)(*piVar26 + 0xad) & 1) != 0) &&
                             (*(int *)(*piVar26 + 0x60) == 0)) {
                            func_0x00e97f1c();
                          }
                          pLVar30 = Lobby::GetInstance((void *)0x0,(void *)0x0);
                          if (__this_06->listRoom != (UIListRoom *)0x0) {
                            iVar20 = __this_06->listRoom->m_selectIndex;
                            func_0x00e97d5c(&iStack_40,0x1f,pMVar35);
                            pRVar27 = (Room *)(**(code **)auStack_3c._0_4_)(iStack_40,iVar20);
                            if ((pRVar27 != (Room *)0x0) &&
                               (sVar8 = Room::getRoomID(pRVar27,(void *)0x0),
                               pLVar30 != (Lobby *)0x0)) {
                              Lobby::SetCurrentRoomID(pLVar30,sVar8,(void *)0x0);
                              pLVar30 = Lobby::GetInstance((void *)0x0,(void *)0x0);
                              if (__this_06->listRoom != (UIListRoom *)0x0) {
                                iVar20 = __this_06->listRoom->m_selectIndex;
                                func_0x00e97d5c(&iStack_40,0x1f,pMVar35);
                                pRVar27 = (Room *)(**(code **)auStack_3c._0_4_)(iStack_40,iVar20);
                                if ((pRVar27 != (Room *)0x0) &&
                                   (bVar6 = Room::getMapID(pRVar27,(void *)0x0),
                                   pLVar30 != (Lobby *)0x0)) {
                                  Lobby::SetCurrentRoomMapID(pLVar30,bVar6,(void *)0x0);
                                  return;
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
          else {
LAB_001f6a4a:
            puVar4 = PTR_DAT_0127cbe4;
            if (puVar36 != (undefined *)0x0) {
              return;
            }
            if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pLVar30 = Lobby::GetInstance((void *)0x0,(void *)0x0);
            if (pLVar30 != (Lobby *)0x0) {
              pvVar25 = Lobby::GetRoomList(pLVar30,(void *)0x0);
              if (__this_06->listRoom != (UIListRoom *)0x0) {
                iVar20 = __this_06->listRoom->m_selectIndex;
                method_09 = extraout_r1_04;
                if (iVar20 == -1) {
LAB_001f6ec8:
                  if (__this_06->inputPassword != (PasswordUI *)0x0) {
                    PasswordUI::ShowErrorMsg(__this_06->inputPassword,method_09);
                    return;
                  }
                }
                else if (pvVar25 != (void *)0x0) {
                  func_0x00e97d5c(&iStack_40,0x14,pvVar25);
                  uVar37 = (**(code **)auStack_3c._0_4_)(iStack_40);
                  method_09 = (void *)((ulonglong)uVar37 >> 0x20);
                  if ((int)uVar37 <= iVar20) goto LAB_001f6ec8;
                  if (__this_06->listRoom != (UIListRoom *)0x0) {
                    iVar20 = __this_06->listRoom->m_selectIndex;
                    __this_09 = __this_06->inputPassword;
                    func_0x00e97d5c(&iStack_40,0x1f,pvVar25);
                    pRVar27 = (Room *)(**(code **)auStack_3c._0_4_)(iStack_40,iVar20);
                    if ((pRVar27 != (Room *)0x0) &&
                       (uVar9 = Room::getRoomPassword(pRVar27,(void *)0x0),
                       __this_09 != (PasswordUI *)0x0)) {
                      uVar10 = PasswordUI::PasswordToShort(__this_09,method_08);
                      method_09 = (void *)(uint)uVar9;
                      if ((void *)(uint)uVar10 != method_09) goto LAB_001f6ec8;
                      if (__this_06->inputPassword != (PasswordUI *)0x0) {
                        func_0x00e97d5c(&iStack_40,0xd);
                        (**(code **)auStack_3c._0_4_)(iStack_40);
                        if (__this_06->netLoadingUI != (NetLoadingUI *)0x0) {
                          NetLoadingUI::Show(__this_06->netLoadingUI,5,method_17);
                          if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                             (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                            func_0x00e97f1c();
                          }
                          pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                          if (pGVar14 != (GameApp *)0x0) {
                            pUVar15 = GameApp::GetUserState(pGVar14,(void *)0x0);
                            pUVar23 = (UploadArmorAndBagRequest *)
                                      func_0x00e919f4(*(undefined4 *)PTR_DAT_0127eff8);
                            UploadArmorAndBagRequest::_ctor(pUVar23,pUVar15,(void *)0x0);
                            pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                            if ((pGVar14 != (GameApp *)0x0) &&
                               (pNVar17 = GameApp::GetNetworkManager(pGVar14,(void *)0x0),
                               pNVar17 != (NetworkManager *)0x0)) {
                              NetworkManager::SendRequest(pNVar17,pUVar23,(void *)0x0);
                              pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                              if ((pGVar14 != (GameApp *)0x0) &&
                                 (pUVar15 = GameApp::GetUserState(pGVar14,(void *)0x0),
                                 pUVar15 != (UserState *)0x0)) {
                                pRVar16 = UserState::GetRank(pUVar15,(void *)0x0);
                                pUVar32 = extraout_r1_05;
                                if (pRVar16 != (Rank *)0x0) {
                                  pUVar32 = __this_06->listRoom;
                                }
                                if (pRVar16 != (Rank *)0x0 && pUVar32 != (UIListRoom *)0x0) {
                                  bVar6 = pRVar16->rankID;
                                  iVar20 = pUVar32->m_selectIndex;
                                  func_0x00e97d5c(&iStack_40,0x1f,pvVar25);
                                  pRVar27 = (Room *)(**(code **)auStack_3c._0_4_)(iStack_40,iVar20);
                                  if (pRVar27 != (Room *)0x0) {
                                    sVar8 = Room::getRoomID(pRVar27,(void *)0x0);
                                    piVar26 = (int *)(int)sVar8;
                                    pTVar29 = TimeManager::GetInstance((void *)0x0,(void *)0x0);
                                    if (pTVar29 != (TimeManager *)0x0) {
                                      sVar3 = pTVar29->Ping;
                                      pJVar24 = (JoinRoomRequest *)
                                                func_0x00e919f4(*(undefined4 *)PTR_DAT_0127edcc);
                                      JoinRoomRequest::_ctor(pJVar24,sVar8,bVar6,sVar3,(void *)0x0);
                                      pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                                      if ((pGVar14 != (GameApp *)0x0) &&
                                         (pNVar17 = GameApp::GetNetworkManager(pGVar14,(void *)0x0),
                                         pNVar17 != (NetworkManager *)0x0)) {
                                        NetworkManager::SendRequest(pNVar17,pJVar24,(void *)0x0);
                                        iVar20 = *(int *)puVar4;
                                        if (((*(byte *)(iVar20 + 0xad) & 1) != 0) &&
                                           (*(int *)(iVar20 + 0x60) == 0)) {
                                          func_0x00e97f1c();
                                        }
                                        pLVar30 = Lobby::GetInstance((void *)0x0,(void *)0x0);
                                        if (__this_06->listRoom != (UIListRoom *)0x0) {
                                          index = (CreateRoomUI *)__this_06->listRoom->m_selectIndex
                                          ;
                                          func_0x00e97d5c(&iStack_40,0x1f,pvVar25);
                                          pRVar27 = (Room *)(**(code **)auStack_3c._0_4_)
                                                                      (iStack_40,index);
                                          if (pRVar27 != (Room *)0x0) {
                                            sVar8 = Room::getRoomID(pRVar27,(void *)0x0);
                                            if (pLVar30 != (Lobby *)0x0) goto LAB_001f7018;
                                            func_0x00e899f0();
                                            puVar36 = puVar4;
                                            goto LAB_001f6cb0;
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
LAB_001f6308:
  do {
    func_0x00e899f0();
LAB_001f630c:
    pAVar21 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
    puVar4 = PTR_DAT_0127e1d0;
    if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
  } while (pAVar21 == (AudioManager *)0x0);
  AudioManager::PlaySound
            (pAVar21,(System_String *)**(undefined4 **)(*(int *)puVar4 + 0x50),(void *)0x0);
  if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  System.DateTime::get_Now(&SStack_54,(void *)0x0,(void *)0x0);
  d1.ticks._ticks._4_4_ = SStack_54.ticks._ticks._4_4_;
  d1.ticks._ticks._0_4_ = (uint)SStack_54.ticks._ticks;
  d1.kind = SStack_54.kind;
  System.DateTime::op_Subtraction
            ((System_TimeSpan *)(auStack_48 + -0x14),(void *)0x0,d1,__this_06->refreshBtnTime,
             (void *)0x0);
  __this_10._ticks._4_4_ = 0;
  __this_10._ticks._0_4_ = auStack_48;
  System.TimeSpan::get_TotalSeconds(__this_10,method_14);
  if (1.0 <= (double)CONCAT44(__this_10._ticks._4_4_,extraout_r0)) {
    RefreshRoomList(__this_06,true,method_15);
  }
LAB_001f6004:
  return;
}



// void MultiPlayerUI__HandleEvent (MultiPlayerUI_o* __this, UIControl_o* control, int32_t command, float wparam, float lparam, const MethodInfo* method);
// RVA 0x1f1c88

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MultiPlayerUI::HandleEvent
               (MultiPlayerUI *__this,UIControl *control,int command,float wparam,float lparam,
               void *method)

{
  byte bVar1;
  short sVar2;
  System_DateTime d1;
  undefined *puVar3;
  bool bVar4;
  byte bVar5;
  byte lowerRankID;
  byte bVar6;
  short sVar7;
  ushort uVar8;
  ushort uVar9;
  SynQueue *pSVar10;
  IAPUI *__this_00;
  Res2DManager *pRVar11;
  System_String *pSVar12;
  GameApp *pGVar13;
  UserState *pUVar14;
  Rank *pRVar15;
  SearchRoomAdvancedRequest *__this_01;
  NetworkManager *pNVar16;
  SearchRoomRequest *__this_02;
  undefined4 uVar17;
  RoomSearchUI *pRVar18;
  int iVar19;
  QuickJoinRequest *__this_03;
  NetLoadingUI *__this_04;
  AudioManager *pAVar20;
  undefined4 extraout_r0;
  undefined *puVar21;
  UploadArmorAndBagRequest *pUVar22;
  JoinRoomRequest *pJVar23;
  void *pvVar24;
  Room *pRVar25;
  UIManager *pUVar26;
  UISliderTab *__this_05;
  TimeManager *pTVar27;
  Lobby *pLVar28;
  void *method_00;
  void *extraout_r1;
  void *extraout_r1_00;
  void *extraout_r1_01;
  void *method_01;
  RoomSearchUI *extraout_r1_02;
  void *method_02;
  void *method_03;
  void *method_04;
  void *method_05;
  UIControl *method_06;
  int iVar29;
  UIListRoom *extraout_r1_03;
  void *method_07;
  void *method_08;
  void *extraout_r1_04;
  void *method_09;
  void *method_10;
  UIListRoom *extraout_r1_05;
  UIListRoom *pUVar30;
  void *method_11;
  void *method_12;
  void *method_13;
  void *extraout_r2;
  void *extraout_r2_00;
  void *method_14;
  void *method_15;
  void *method_16;
  void *extraout_r2_01;
  void *extraout_r2_02;
  void *method_17;
  void *method_18;
  void *method_19;
  void *method_20;
  Connection *__this_06;
  UIStateManager *pUVar31;
  PasswordUI *__this_07;
  UINumeric *pUVar32;
  MessageBoxUI *pMVar33;
  UnitUI *ui;
  undefined4 unaff_r8;
  undefined4 unaff_r10;
  int unaff_r11;
  int *piVar34;
  undefined8 unaff_d8;
  undefined8 uVar35;
  System_TimeSpan __this_08;
  undefined1 auStackY_110 [4];
  int iStackY_10c;
  void *pvStackY_108;
  undefined1 auStackY_104 [4];
  undefined4 uStackY_100;
  undefined *puStackY_ec;
  undefined *puStackY_e8;
  undefined1 *puStackY_e4;
  undefined *puStackY_e0;
  undefined1 *puStackY_dc;
  undefined8 uStackY_d0;
  undefined4 in_stack_ffffff98;
  undefined4 *in_stack_ffffff9c;
  uint uStack_48;
  System_DateTime SStack_44;
  undefined1 auStack_38 [4];
  undefined4 uStack_34;
  int iStack_30;
  undefined1 auStack_2c [8];
  undefined4 uStack_24;
  
  auStack_2c._4_4_ = SUB84(unaff_d8,0);
  uStack_24 = (int)((ulonglong)unaff_d8 >> 0x20);
  pMVar33 = (MessageBoxUI *)&cRam0141e46c;
  method_06 = control;
  if (cRam0141e46c == '\0') {
    uVar17 = func_0x00e8e7f8(0x30f);
    *(undefined4 *)PTR_DAT_0127ee58 = uVar17;
    uVar17 = func_0x00e8e7f8(0x284);
    *(undefined4 *)PTR_DAT_0127e1d0 = uVar17;
    uVar17 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar17;
    uVar17 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar17;
    uVar17 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar17;
    uVar17 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar17;
    uVar17 = func_0x00e8e7f8(0x386);
    *(undefined4 *)PTR_DAT_0127eff8 = uVar17;
    uVar17 = func_0x00e8e7f8(0x2f7);
    *(undefined4 *)PTR_DAT_0127edcc = uVar17;
    uVar17 = func_0x00e8e7f8(0x2fa);
    *(undefined4 *)PTR_DAT_0127eeb0 = uVar17;
    uVar17 = func_0x00e8e7f8(10);
    *(undefined4 *)PTR_DAT_0127c1ec = uVar17;
    uVar17 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar17;
    uVar17 = func_0x00e8f1d0(0x3bd);
    *(undefined4 *)PTR_DAT_0127e700 = uVar17;
    uVar17 = func_0x00e8f1d0(0x4bb);
    *(undefined4 *)PTR_DAT_0127f0c8 = uVar17;
    uVar17 = func_0x00e8f1d0(0x84);
    *(undefined4 *)PTR_DAT_0127c910 = uVar17;
    uVar17 = func_0x00e8f1d0(0x4c1);
    method_06 = (UIControl *)PTR_DAT_0127f0e0;
    cRam0141e46c = '\x01';
    *(undefined4 *)PTR_DAT_0127f0e0 = uVar17;
  }
  puVar3 = PTR_DAT_0127e7f0;
  piVar34 = (int *)PTR_DAT_0127cbe4;
  uStack_34 = (NetLoadingUI *)0x0;
  auStack_38 = (undefined1  [4])0x0;
  if ((NavigationBarUI *)control == __this->navigationBar) {
LAB_001f5ed0:
    puVar3 = PTR_DAT_0127ee58;
    pUVar31 = __this->stateMgr;
    iVar19 = func_0x001ce94c(pUVar31,*(undefined4 *)PTR_DAT_0127ee58);
    if (iVar19 != 0) {
      uVar35 = func_0x001ce94c(pUVar31,*(undefined4 *)puVar3);
      MultiMenuScript::Logout((MultiMenuScript *)uVar35,(void *)((ulonglong)uVar35 >> 0x20));
      pUVar31 = __this->stateMgr;
      iVar19 = func_0x001ce94c(pUVar31,*(undefined4 *)puVar3);
      if (iVar19 != 0) {
        uVar17 = func_0x001ce94c(pUVar31,*(undefined4 *)puVar3);
        func_0x00e97d5c(&iStack_30,7,uVar17);
        (**(code **)auStack_2c._0_4_)(iStack_30);
        UnityEngine.Application::LoadLevel
                  ((void *)0x0,*(System_String **)PTR_DAT_0127e700,(void *)0x0);
        return;
      }
    }
  }
  else if ((UITextButton *)control == __this->createBtn) {
    pAVar20 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
    puVar3 = PTR_DAT_0127e1d0;
    if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if ((pAVar20 != (AudioManager *)0x0) &&
       (AudioManager::PlaySound
                  (pAVar20,(System_String *)**(undefined4 **)(*(int *)puVar3 + 0x50),(void *)0x0),
       __this->createRoom != (CreateRoomUI *)0x0)) goto LAB_001f5f88;
  }
  else if ((CreateRoomUI *)control == __this->createRoom) {
    pAVar20 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
    puVar3 = PTR_DAT_0127e1d0;
    if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (pAVar20 != (AudioManager *)0x0) {
      AudioManager::PlaySound
                (pAVar20,(System_String *)**(undefined4 **)(*(int *)puVar3 + 0x50),(void *)0x0);
      if (command == 0) {
        if (__this->netLoadingUI == (NetLoadingUI *)0x0) goto LAB_001f6308;
        NetLoadingUI::Show(__this->netLoadingUI,10,method_14);
        __this->bHideGUI = true;
      }
      if (__this->createRoom == (CreateRoomUI *)0x0) {
LAB_001f7152:
        func_0x00e899f0();
LAB_001f7156:
        iVar19 = func_0x00e899f0();
        iVar19 = *(int *)(iVar19 + 0x34);
        if (iVar19 == 0) {
          iVar19 = func_0x00e899f0();
        }
        pvStackY_108 = *(void **)(iVar19 + 0x1c);
        uStackY_d0 = unaff_d8;
        System.Threading.Monitor::Enter((void *)0x0,pvStackY_108,(void *)0x0);
        __this_06 = *(Connection **)(iVar19 + 0x14);
        puStackY_ec = PTR____gxx_personality_sj0_0127c070;
        puStackY_e8 = &UNK_0125aaf4;
        puStackY_e0 = &UNK_001a3a47;
        puStackY_e4 = auStack_38 + -0x34;
        puStackY_dc = auStackY_110;
        __Unwind_SjLj_Register(auStackY_104);
        if (__this_06 != (Connection *)0x0) {
          uStackY_100 = 1;
          iStackY_10c = iVar19;
          Connection::Close(__this_06,method_00);
          iVar19 = iStackY_10c;
        }
        *(undefined4 *)(iVar19 + 0x14) = 0;
        iVar29 = *(int *)(iVar19 + 0x34);
        pSVar10 = (SynQueue *)0x0;
        if (iVar29 != 0) {
          pSVar10 = *(SynQueue **)(iVar29 + 8);
        }
        if (iVar29 != 0 && pSVar10 != (SynQueue *)0x0) {
          uStackY_100 = 2;
          iStackY_10c = iVar19;
          SynQueue::clear(pSVar10,(void *)0x2);
          iVar19 = iStackY_10c;
        }
        iVar19 = *(int *)(iVar19 + 0x38);
        pSVar10 = (SynQueue *)0x0;
        if (iVar19 != 0) {
          pSVar10 = *(SynQueue **)(iVar19 + 8);
        }
        if (iVar19 != 0 && pSVar10 != (SynQueue *)0x0) {
          uStackY_100 = 3;
          SynQueue::clear(pSVar10,(void *)0x3);
        }
        uStackY_100 = 0xffffffff;
        System.Threading.Monitor::Exit((void *)0x0,pvStackY_108,(void *)0x0);
        __Unwind_SjLj_Unregister(auStackY_104);
        return;
      }
LAB_001f5ff4:
      uVar17 = 0xd;
LAB_001f5ff8:
      func_0x00e97d5c(&iStack_30,uVar17);
      (**(code **)auStack_2c._0_4_)(iStack_30);
      return;
    }
  }
  else if ((UITextButton *)control == __this->joinBtn) {
    pAVar20 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
    puVar3 = PTR_DAT_0127e1d0;
    if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (pAVar20 != (AudioManager *)0x0) {
      AudioManager::PlaySound
                (pAVar20,(System_String *)**(undefined4 **)(*(int *)puVar3 + 0x50),(void *)0x0);
      piVar34 = (int *)PTR_DAT_0127cbe4;
      if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pLVar28 = Lobby::GetInstance((void *)0x0,(void *)0x0);
      if (pLVar28 != (Lobby *)0x0) {
        pMVar33 = Lobby::GetRoomList(pLVar28,(void *)0x0);
        if (__this->listRoom != (UIListRoom *)0x0) {
          iVar19 = __this->listRoom->m_selectIndex;
          if (iVar19 == -1) {
            return;
          }
          if (pMVar33 != (MessageBoxUI *)0x0) {
            func_0x00e97d5c(&iStack_30,0x14,pMVar33);
            iVar29 = (**(code **)auStack_2c._0_4_)(iStack_30);
            control = (UIControl *)PTR_DAT_0127cb14;
            if (iVar29 <= iVar19) {
              return;
            }
            if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if ((pGVar13 != (GameApp *)0x0) &&
               (pUVar14 = GameApp::GetUserState(pGVar13,(void *)0x0), pUVar14 != (UserState *)0x0))
            {
              pRVar15 = UserState::GetRank(pUVar14,(void *)0x0);
              pUVar30 = extraout_r1_03;
              if (pRVar15 != (Rank *)0x0) {
                pUVar30 = __this->listRoom;
              }
              if (pRVar15 != (Rank *)0x0 && pUVar30 != (UIListRoom *)0x0) {
                command = (int)pRVar15->rankID;
                iVar19 = pUVar30->m_selectIndex;
                func_0x00e97d5c(&iStack_30,0x1f,pMVar33);
                pRVar25 = (Room *)(**(code **)auStack_2c._0_4_)(iStack_30,iVar19);
                if (pRVar25 != (Room *)0x0) {
                  bVar5 = Room::getMinJoinRankID(pRVar25,(void *)0x0);
                  if ((uint)command < (undefined *)(uint)bVar5) {
                    if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
                       (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
                      func_0x00e97f1c();
                    }
                    pSVar12 = UIConstant::GetMessage((void *)0x0,0x21,(void *)0x0);
                    if (pSVar12 != (System_String *)0x0) {
                      pSVar12 = System.String::Replace
                                          (pSVar12,*(System_String **)PTR_DAT_0127f0c8,
                                           *(System_String **)PTR_DAT_0127c910,(void *)0x0);
                      puVar3 = PTR_DAT_0127e7f0;
                      pMVar33 = __this->msgUI;
                      iVar19 = *(int *)PTR_DAT_0127e7f0;
                      if (((*(byte *)(iVar19 + 0xad) & 1) != 0) && (*(int *)(iVar19 + 0x60) == 0)) {
                        func_0x00e97f1c();
                        iVar19 = *(int *)puVar3;
                      }
                      if (pMVar33 != (MessageBoxUI *)0x0) {
                        MessageBoxUI::CreateConfirm
                                  (pMVar33,pSVar12,*(byte *)(*(int *)(iVar19 + 0x50) + 0x2c),
                                   *(byte *)(*(int *)(iVar19 + 0x50) + 0x16),in_stack_ffffff9c);
                        if (__this->msgUI == (MessageBoxUI *)0x0) {
                          func_0x00e899f0();
                          goto LAB_001f61d6;
                        }
                        goto LAB_001f5f88;
                      }
                    }
                  }
                  else {
LAB_001f658c:
                    if (__this->listRoom != (UIListRoom *)0x0) {
                      iVar19 = __this->listRoom->m_selectIndex;
                      func_0x00e97d5c(&iStack_30,0x1f,pMVar33);
                      pRVar25 = (Room *)(**(code **)auStack_2c._0_4_)(iStack_30,iVar19);
                      if (pRVar25 != (Room *)0x0) {
                        bVar5 = Room::getMaxJoinRankID(pRVar25,(void *)0x0);
                        if ((undefined *)(uint)bVar5 < (uint)command) {
                          if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
                             (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
                            func_0x00e97f1c();
                          }
                          pSVar12 = UIConstant::GetMessage((void *)0x0,0x22,(void *)0x0);
                          if (pSVar12 != (System_String *)0x0) {
                            pSVar12 = System.String::Replace
                                                (pSVar12,*(System_String **)PTR_DAT_0127f0c8,
                                                 *(System_String **)PTR_DAT_0127c910,(void *)0x0);
                            puVar3 = PTR_DAT_0127e7f0;
                            pMVar33 = __this->msgUI;
                            iVar19 = *(int *)PTR_DAT_0127e7f0;
                            if (((*(byte *)(iVar19 + 0xad) & 1) != 0) &&
                               (*(int *)(iVar19 + 0x60) == 0)) {
                              func_0x00e97f1c();
                              iVar19 = *(int *)puVar3;
                            }
                            if (pMVar33 != (MessageBoxUI *)0x0) {
                              MessageBoxUI::CreateConfirm
                                        (pMVar33,pSVar12,*(byte *)(*(int *)(iVar19 + 0x50) + 0x2c),
                                         *(byte *)(*(int *)(iVar19 + 0x50) + 0x16),in_stack_ffffff9c
                                        );
                              if (__this->msgUI == (MessageBoxUI *)0x0) {
                                func_0x00e899f0();
                                goto LAB_001f665e;
                              }
                              goto LAB_001f5f88;
                            }
                          }
                        }
                        else if (__this->listRoom != (UIListRoom *)0x0) {
                          iVar19 = __this->listRoom->m_selectIndex;
                          func_0x00e97d5c(&iStack_30,0x1f,pMVar33);
                          pRVar25 = (Room *)(**(code **)auStack_2c._0_4_)(iStack_30,iVar19);
                          if (pRVar25 != (Room *)0x0) {
                            bVar4 = Room::isHasPassword(pRVar25,(void *)0x0);
                            pvVar24 = extraout_r2_01;
                            if (!bVar4) goto LAB_001f679c;
                            pUVar31 = __this->stateMgr;
                            pUVar26 = (UIManager *)0x0;
                            if (pUVar31 != (UIStateManager *)0x0) {
                              pUVar26 = pUVar31->m_UIManager;
                            }
                            if (pUVar31 != (UIStateManager *)0x0 && pUVar26 != (UIManager *)0x0) {
                              UIManager::SetEnable(pUVar26,false,(void *)0x0);
                              if (__this->inputPassword != (PasswordUI *)0x0) {
                                PasswordUI::Init(__this->inputPassword,method_07);
                                if (__this->inputPassword == (PasswordUI *)0x0) {
                                  pUVar30 = (UIListRoom *)func_0x00e899f0();
LAB_001f6764:
                                  UIListRoom::SetSelection(pUVar30,(int)control,(void *)0x0);
                                  return;
                                }
                                goto LAB_001f5f88;
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  else if ((UITextButton *)control == __this->quickJoinBtn) {
LAB_001f61d6:
    pAVar20 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
    puVar3 = PTR_DAT_0127e1d0;
    if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (pAVar20 != (AudioManager *)0x0) {
      AudioManager::PlaySound
                (pAVar20,(System_String *)**(undefined4 **)(*(int *)puVar3 + 0x50),(void *)0x0);
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar13 != (GameApp *)0x0) {
        pUVar14 = GameApp::GetUserState(pGVar13,(void *)0x0);
        pUVar22 = (UploadArmorAndBagRequest *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127eff8);
        UploadArmorAndBagRequest::_ctor(pUVar22,pUVar14,(void *)0x0);
        pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if ((pGVar13 != (GameApp *)0x0) &&
           (pNVar16 = GameApp::GetNetworkManager(pGVar13,(void *)0x0),
           pNVar16 != (NetworkManager *)0x0)) {
          NetworkManager::SendRequest(pNVar16,pUVar22,(void *)0x0);
          pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if ((pGVar13 != (GameApp *)0x0) &&
             ((pUVar14 = GameApp::GetUserState(pGVar13,(void *)0x0), pUVar14 != (UserState *)0x0 &&
              (pRVar15 = UserState::GetRank(pUVar14,(void *)0x0), pRVar15 != (Rank *)0x0)))) {
            bVar5 = pRVar15->rankID;
            pTVar27 = TimeManager::GetInstance((void *)0x0,(void *)0x0);
            if (pTVar27 != (TimeManager *)0x0) {
              sVar7 = pTVar27->Ping;
              __this_03 = (QuickJoinRequest *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127eeb0);
              QuickJoinRequest::_ctor(__this_03,bVar5,sVar7,(void *)0x0);
              pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if ((pGVar13 != (GameApp *)0x0) &&
                 (pNVar16 = GameApp::GetNetworkManager(pGVar13,(void *)0x0),
                 pNVar16 != (NetworkManager *)0x0)) {
                NetworkManager::SendRequest(pNVar16,__this_03,(void *)0x0);
                __this_04 = __this->netLoadingUI;
                if (__this_04 != (NetLoadingUI *)0x0) {
                  if (cRam0141e4a8 == '\x01') {
                    iVar19 = *(int *)PTR_DAT_0127c1ec;
                  }
                  else {
                    iVar19 = func_0x00e8e7f8(10);
                    *(int *)PTR_DAT_0127c1ec = iVar19;
                    cRam0141e4a8 = '\x01';
                  }
                  __this_04->timeout = 5;
                  if (((*(byte *)(iVar19 + 0xad) & 1) != 0) && (*(int *)(iVar19 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  System.DateTime::get_Now
                            ((System_DateTime *)(auStack_38 + 0x18),(void *)0x0,(void *)0x0);
                  (__this_04->m_time).kind = unaff_r11;
                  (__this_04->m_time).ticks._ticks = CONCAT44(unaff_r10,unaff_r8);
                  pUVar31 = __this_04->stateMgr;
                  pUVar26 = (UIManager *)0x0;
                  if (pUVar31 != (UIStateManager *)0x0) {
                    pUVar26 = pUVar31->m_UIManager;
                  }
                  if (pUVar31 != (UIStateManager *)0x0 && pUVar26 != (UIManager *)0x0) {
                    UIManager::SetEnable(pUVar26,false,(void *)0x0);
                    UIControl::set_Visible((UIControl *)__this_04,true,(void *)0x0);
                    UIControl::set_Enable((UIControl *)__this_04,true,(void *)0x0);
                    UIPanelX::Show((UIPanelX *)__this_04,(void *)0x0);
                    return;
                  }
                  __this_00 = (IAPUI *)func_0x00e899f0();
                  uStack_24 = 0x1e527f;
                  uStack_34 = __this_04;
                  auStack_2c._4_4_ = auStack_38 + 0x30;
                  if (cRam0141e3a0 == '\0') {
                    uVar17 = func_0x00e8e7f8(0xcd);
                    *(undefined4 *)PTR_DAT_0127cb14 = uVar17;
                    uVar17 = func_0x00e8e7f8(0x312);
                    *(undefined4 *)PTR_DAT_0127e7d4 = uVar17;
                    uVar17 = func_0x00e8e7f8(0xd);
                    *(undefined4 *)PTR_DAT_0127c318 = uVar17;
                    uVar17 = func_0x00e8e7f8(1);
                    *(undefined4 *)PTR_DAT_0127c380 = uVar17;
                    uVar17 = func_0x00e8f1d0(0x4b3);
                    *(undefined4 *)PTR_DAT_0127f0a8 = uVar17;
                    uVar17 = func_0x00e8f1d0(0x4b4);
                    *(undefined4 *)PTR_DAT_0127f0ac = uVar17;
                    uVar17 = func_0x00e8f1d0(0x4c5);
                    cRam0141e3a0 = '\x01';
                    *(undefined4 *)PTR_DAT_0127f0f0 = uVar17;
                  }
                  puVar3 = PTR_DAT_0127cb14;
                  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                  if (pGVar13 != (GameApp *)0x0) {
                    pNVar16 = GameApp::GetNetworkManagerIAP(pGVar13,(void *)0x0);
                    if (pNVar16 != (NetworkManager *)0x0) {
                      NetworkManager::ProcessReceivedPackets(pNVar16,(void *)0x0);
                    }
                    puVar21 = PTR_DAT_0127e7d4;
                    iVar19 = *(int *)PTR_DAT_0127e7d4;
                    if (((*(byte *)(iVar19 + 0xad) & 1) != 0) && (*(int *)(iVar19 + 0x60) == 0)) {
                      func_0x00e97f1c();
                      iVar19 = *(int *)puVar21;
                    }
                    pvVar24 = (void *)(uint)*(byte *)(*(int *)(iVar19 + 0x50) + 0x1c);
                    if ((pvVar24 != (void *)0x0) && (pNVar16 != (NetworkManager *)0x0)) {
                      IAPUI::UpdatePrice(__this_00,pvVar24);
                    }
                    UIPanelX::Update((UIPanelX *)__this_00,(void *)0x0);
                    pRVar11 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
                    if (pRVar11 != (Res2DManager *)0x0) {
                      pNVar16 = pRVar11->vUI;
                    }
                    if (pRVar11 != (Res2DManager *)0x0 && pNVar16 != (NetworkManager *)0x0) {
                      if (pNVar16->strIP < (void *)0x12) {
                        func_0x00e89b48();
                        func_0x00e89944();
                      }
                      ui = *(UnitUI **)((int)&pNVar16[1].port + 1);
                      if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) &&
                         (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
                        func_0x00e97f1c();
                      }
                      pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                      if ((pGVar13 != (GameApp *)0x0) &&
                         (pUVar14 = GameApp::GetUserState(pGVar13,(void *)0x0),
                         pUVar14 != (UserState *)0x0)) {
                        UserState::GetMithril(pUVar14,(void *)0x0);
                        pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                        if ((pGVar13 != (GameApp *)0x0) &&
                           (pUVar14 = GameApp::GetUserState(pGVar13,(void *)0x0),
                           pUVar14 != (UserState *)0x0)) {
                          UserState::GetCash(pUVar14,(void *)0x0);
                          pUVar32 = __this_00->cashNum;
                          pvVar24 = extraout_r1;
                          if (pUVar32 != (UINumeric *)0x0) {
                            pvVar24 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,
                                                              &SStack_44);
                            if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                               (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                              func_0x00e97f1c();
                            }
                            pSVar12 = System.String::Format
                                                ((void *)0x0,*(System_String **)PTR_DAT_0127f0ac,
                                                 pvVar24,(void *)0x0);
                            pSVar12 = System.String::Concat
                                                ((void *)0x0,*(System_String **)PTR_DAT_0127f0a8,
                                                 pSVar12,(void *)0x0);
                            UINumeric::SetNumeric(pUVar32,ui,1,pSVar12,(void *)0x0);
                            pvVar24 = extraout_r1_00;
                          }
                          pUVar32 = __this_00->mithrilNum;
                          if (pUVar32 != (UINumeric *)0x0) {
                            pvVar24 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,
                                                              &uStack_48);
                            if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                               (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                              func_0x00e97f1c();
                            }
                            pSVar12 = System.String::Format
                                                ((void *)0x0,*(System_String **)PTR_DAT_0127f0ac,
                                                 pvVar24,(void *)0x0);
                            pSVar12 = System.String::Concat
                                                ((void *)0x0,*(System_String **)PTR_DAT_0127f0f0,
                                                 pSVar12,(void *)0x0);
                            UINumeric::SetNumeric(pUVar32,ui,1,pSVar12,(void *)0x0);
                            pvVar24 = extraout_r1_01;
                          }
                          IAPUI::GetPurchaseStatus(__this_00,pvVar24);
                          return;
                        }
                      }
                    }
                  }
                  iVar19 = func_0x00e899f0();
                  if (cRam0141e3a4 == '\0') {
                    uVar17 = func_0x00e8e7f8(0x312);
                    *(undefined4 *)PTR_DAT_0127e7d4 = uVar17;
                    uVar17 = func_0x00e8e7f8(0xcd);
                    *(undefined4 *)PTR_DAT_0127cb14 = uVar17;
                    cRam0141e3a4 = '\x01';
                  }
                  puVar3 = PTR_DAT_0127e7d4;
                  iVar29 = *(int *)PTR_DAT_0127e7d4;
                  if (((*(byte *)(iVar29 + 0xad) & 1) != 0) && (*(int *)(iVar29 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    iVar29 = *(int *)puVar3;
                  }
                  if (*(int *)(*(int *)(iVar29 + 0x50) + 0x18) == 9) {
                    return;
                  }
                  iVar29 = IAP::purchaseStatus((void *)0x0,(void *)0x0,(void *)0x0);
                  if (iVar29 == 0) {
                    return;
                  }
                  if (iVar29 == 1) {
                    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                      func_0x00e97f1c();
                    }
                    pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                    if (pGVar13 == (GameApp *)0x0) goto LAB_001e569c;
                    pUVar14 = GameApp::GetUserState(pGVar13,(void *)0x0);
                    if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) &&
                       (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
                      func_0x00e97f1c();
                    }
                    if (pUVar14 == (UserState *)0x0) goto LAB_001e569c;
                    UserState::DeliverIAPItem
                              (pUVar14,*(int *)(*(int *)(*(int *)puVar3 + 0x50) + 0x18),(void *)0x0)
                    ;
                    *(undefined4 *)(*(int *)(*(int *)puVar3 + 0x50) + 0x18) = 9;
                    if (*(int *)(iVar19 + 0x78) == 0) goto LAB_001e569c;
                    func_0x00e97d5c(auStack_38 + -0x30,0xd);
                    (*(code *)*in_stack_ffffff9c)(in_stack_ffffff98);
                    if (*(int *)(iVar19 + 0x3c) == 0) goto LAB_001e569c;
                    pUVar26 = *(UIManager **)(*(int *)(iVar19 + 0x3c) + 0x24);
                    if (pUVar26 != (UIManager *)0x0) goto LAB_001e5690;
                    func_0x00e899f0();
                  }
                  iVar29 = *(int *)puVar3;
                  if (((*(byte *)(iVar29 + 0xad) & 1) != 0) && (*(int *)(iVar29 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    iVar29 = *(int *)puVar3;
                  }
                  *(undefined4 *)(*(int *)(iVar29 + 0x50) + 0x18) = 9;
                  if (*(int *)(iVar19 + 0x78) != 0) {
                    func_0x00e97d5c(auStack_38 + -0x30,0xd);
                    (*(code *)*in_stack_ffffff9c)(in_stack_ffffff98);
                    iVar19 = *(int *)(iVar19 + 0x3c);
                    pUVar26 = (UIManager *)0x0;
                    if (iVar19 != 0) {
                      pUVar26 = *(UIManager **)(iVar19 + 0x24);
                    }
                    if (iVar19 != 0 && pUVar26 != (UIManager *)0x0) {
LAB_001e5690:
                      UIManager::SetEnable(pUVar26,false,(void *)0x0);
                      return;
                    }
                  }
LAB_001e569c:
                  uVar35 = func_0x00e899f0();
                  pvVar24 = (void *)uVar35;
                  System.Object::_ctor(pvVar24,(void *)0x0);
                  *(int *)((int)pvVar24 + 8) = (int)((ulonglong)uVar35 >> 0x20);
                  *(undefined1 *)((int)pvVar24 + 0x10) = 0;
                  return;
                }
              }
            }
          }
        }
      }
    }
  }
  else {
    if ((UIClickButton *)control == __this->refreshBtn) goto LAB_001f630c;
    if ((UIListRoom *)control == __this->listRoom) {
      unaff_d8 = CONCAT44(method,method);
      if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pLVar28 = Lobby::GetInstance((void *)0x0,(void *)0x0);
      if (pLVar28 != (Lobby *)0x0) {
        puVar21 = Lobby::GetRoomList(pLVar28,(void *)0x0);
        pAVar20 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
        puVar3 = PTR_DAT_0127e1d0;
        if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        if ((pAVar20 != (AudioManager *)0x0) &&
           (AudioManager::PlaySound
                      (pAVar20,(System_String *)**(undefined4 **)(*(int *)puVar3 + 0x50),(void *)0x0
                      ), puVar21 != (undefined *)0x0)) {
          uVar35 = FPToFixed(unaff_d8,0,0,3,0x20);
          control = (UIControl *)uVar35;
          func_0x00e97d5c(&iStack_30,0x14,puVar21);
          iVar19 = (**(code **)auStack_2c._0_4_)(iStack_30);
          pAVar20 = (AudioManager *)PTR_DAT_0127cb14;
          if (iVar19 <= (int)control) {
            return;
          }
          pUVar30 = __this->listRoom;
          if (pUVar30 != (UIListRoom *)0x0) {
            if ((UIControl *)pUVar30->m_selectIndex != control) goto LAB_001f6764;
            if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if (((pGVar13 != (GameApp *)0x0) &&
                (pUVar14 = GameApp::GetUserState(pGVar13,(void *)0x0), pUVar14 != (UserState *)0x0))
               && (pRVar15 = UserState::GetRank(pUVar14,(void *)0x0), pRVar15 != (Rank *)0x0)) {
              command = (int)pRVar15->rankID;
              func_0x00e97d5c(&iStack_30,0x1f,puVar21);
              pRVar25 = (Room *)(**(code **)auStack_2c._0_4_)(iStack_30,control);
              if (pRVar25 != (Room *)0x0) {
                bVar5 = Room::getMinJoinRankID(pRVar25,(void *)0x0);
                if ((uint)command < (undefined *)(uint)bVar5) {
                  if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  pSVar12 = UIConstant::GetMessage((void *)0x0,0x21,(void *)0x0);
                  if (pSVar12 != (System_String *)0x0) {
                    pSVar12 = System.String::Replace
                                        (pSVar12,*(System_String **)PTR_DAT_0127f0c8,
                                         *(System_String **)PTR_DAT_0127c910,(void *)0x0);
                    control = (UIControl *)PTR_DAT_0127e7f0;
                    pMVar33 = __this->msgUI;
                    iVar19 = *(int *)PTR_DAT_0127e7f0;
                    if (((*(byte *)(iVar19 + 0xad) & 1) != 0) && (*(int *)(iVar19 + 0x60) == 0)) {
                      func_0x00e97f1c();
                      iVar19 = *(int *)control;
                    }
                    if (pMVar33 != (MessageBoxUI *)0x0) {
                      MessageBoxUI::CreateConfirm
                                (pMVar33,pSVar12,*(byte *)(*(int *)(iVar19 + 0x50) + 0x2c),
                                 *(byte *)(*(int *)(iVar19 + 0x50) + 0x16),in_stack_ffffff9c);
                      if (__this->msgUI == (MessageBoxUI *)0x0) {
                        func_0x00e899f0();
                        goto LAB_001f658c;
                      }
LAB_001f5f88:
                      uVar17 = 0xe;
                      goto LAB_001f5ff8;
                    }
                  }
                }
                else {
                  func_0x00e97d5c(&iStack_30,0x1f,puVar21);
                  pRVar25 = (Room *)(**(code **)auStack_2c._0_4_)(iStack_30,control);
                  if (pRVar25 != (Room *)0x0) {
                    bVar5 = Room::getMaxJoinRankID(pRVar25,(void *)0x0);
                    if ((uint)command <= (undefined *)(uint)bVar5) goto LAB_001f6d5e;
                    if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
                       (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
                      func_0x00e97f1c();
                    }
                    pSVar12 = UIConstant::GetMessage((void *)0x0,0x22,(void *)0x0);
                    if (pSVar12 != (System_String *)0x0) {
                      pSVar12 = System.String::Replace
                                          (pSVar12,*(System_String **)PTR_DAT_0127f0c8,
                                           *(System_String **)PTR_DAT_0127c910,(void *)0x0);
                      puVar3 = PTR_DAT_0127e7f0;
                      pMVar33 = __this->msgUI;
                      iVar19 = *(int *)PTR_DAT_0127e7f0;
                      if (((*(byte *)(iVar19 + 0xad) & 1) != 0) && (*(int *)(iVar19 + 0x60) == 0)) {
                        func_0x00e97f1c();
                        iVar19 = *(int *)puVar3;
                      }
                      if (pMVar33 != (MessageBoxUI *)0x0) {
                        MessageBoxUI::CreateConfirm
                                  (pMVar33,pSVar12,*(byte *)(*(int *)(iVar19 + 0x50) + 0x2c),
                                   *(byte *)(*(int *)(iVar19 + 0x50) + 0x16),in_stack_ffffff9c);
                        if (__this->msgUI == (MessageBoxUI *)0x0) {
                          func_0x00e899f0();
                          goto LAB_001f6a4a;
                        }
                        goto LAB_001f5f88;
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    else if ((NavigationMenuUI *)control == __this->navigationMenu) {
LAB_001f665e:
      switch(command) {
      case 0:
        pUVar31 = __this->stateMgr;
        pUVar26 = (UIManager *)0x0;
        if (pUVar31 != (UIStateManager *)0x0) {
          pUVar26 = pUVar31->m_UIManager;
        }
        if (pUVar31 != (UIStateManager *)0x0 && pUVar26 != (UIManager *)0x0) {
          bVar4 = false;
code_r0x001f6e56:
          UIManager::SetEnable(pUVar26,bVar4,(void *)0x0);
          switch(command) {
          case 2:
            goto code_r0x001f6e6e;
          case 3:
            goto code_r0x001f6e82;
          case 4:
            goto code_r0x001f6e96;
          case 5:
            goto code_r0x001f6eaa;
          default:
            goto LAB_001f6004;
          }
        }
        break;
      case 1:
        pUVar31 = __this->stateMgr;
        pUVar26 = (UIManager *)0x0;
        if (pUVar31 != (UIStateManager *)0x0) {
          pUVar26 = pUVar31->m_UIManager;
        }
        if (pUVar31 != (UIStateManager *)0x0 && pUVar26 != (UIManager *)0x0) {
          bVar4 = true;
          goto code_r0x001f6e56;
        }
        break;
      case 2:
code_r0x001f6e6e:
        pUVar31 = __this->stateMgr;
        if (pUVar31 != (UIStateManager *)0x0) goto LAB_001f6e78;
        break;
      case 3:
code_r0x001f6e82:
        pUVar31 = __this->stateMgr;
        if (pUVar31 != (UIStateManager *)0x0) {
          iVar19 = 3;
          goto LAB_001f6ebc;
        }
        break;
      case 4:
code_r0x001f6e96:
        pUVar31 = __this->stateMgr;
        if (pUVar31 != (UIStateManager *)0x0) {
          iVar19 = 8;
          goto LAB_001f6ebc;
        }
        break;
      case 5:
code_r0x001f6eaa:
        pUVar31 = __this->stateMgr;
        if (pUVar31 != (UIStateManager *)0x0) {
          iVar19 = 0xb;
          goto LAB_001f6ebc;
        }
        break;
      default:
        goto LAB_001f6004;
      }
    }
    else if ((UIImage *)control == __this->searchImg) {
      pAVar20 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
      puVar3 = PTR_DAT_0127e1d0;
      if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if (pAVar20 != (AudioManager *)0x0) {
        AudioManager::PlaySound
                  (pAVar20,(System_String *)**(undefined4 **)(*(int *)puVar3 + 0x50),(void *)0x0);
        puVar3 = PTR_DAT_0127c380;
        iVar19 = *(int *)PTR_DAT_0127c380;
        if (((*(byte *)(iVar19 + 0xad) & 1) != 0) && (*(int *)(iVar19 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar19 = *(int *)puVar3;
        }
        __this->m_strSearch = (void *)**(undefined4 **)(iVar19 + 0x50);
        __this->m_prevStrSearch = (void *)**(undefined4 **)(*(int *)puVar3 + 0x50);
        return;
      }
    }
    else {
      if ((PasswordUI *)control != __this->inputPassword) {
        if ((UITextButton *)control == __this->detailSearchBtn) {
          if (__this->m_advancedSearch == false) {
            if (__this->roomSearch != (RoomSearchUI *)0x0) {
              func_0x00e97d5c(&iStack_30,0xe);
              (**(code **)auStack_2c._0_4_)(iStack_30);
LAB_001f6e00:
              pAVar20 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
              puVar3 = PTR_DAT_0127e1d0;
              if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              if (pAVar20 != (AudioManager *)0x0) {
                AudioManager::PlaySound
                          (pAVar20,(System_String *)**(undefined4 **)(*(int *)puVar3 + 0x50),
                           (void *)0x0);
                return;
              }
            }
          }
          else {
            __this->m_advancedSearch = false;
            if (__this->roomSearch != (RoomSearchUI *)0x0) {
              RoomSearchUI::ResetAllConditions(__this->roomSearch,method_06);
              SetAdvancedBtnText(__this,method_08);
              if (__this->roomCategory != (UISliderTab *)0x0) {
                UISliderTab::ShowSlider(__this->roomCategory,true,(void *)0x0);
                RefreshRoomList(__this,true,method_17);
                goto LAB_001f6e00;
              }
            }
          }
          goto LAB_001f6308;
        }
        pRVar18 = __this->roomSearch;
        if ((RoomSearchUI *)control == pRVar18) {
LAB_001f6cb0:
          pAVar20 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
          puVar21 = PTR_DAT_0127e1d0;
          if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          if (pAVar20 != (AudioManager *)0x0) {
            AudioManager::PlaySound
                      (pAVar20,(System_String *)**(undefined4 **)(*(int *)puVar21 + 0x50),
                       (void *)0x0);
            if ((undefined *)command == (undefined *)0x0) {
              __this->m_advancedSearch = true;
              SetAdvancedBtnText(__this,method_11);
              pAVar20 = (AudioManager *)PTR_DAT_0127c380;
              iVar19 = *(int *)PTR_DAT_0127c380;
              if (((*(byte *)(iVar19 + 0xad) & 1) != 0) && (*(int *)(iVar19 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar19 = *(int *)pAVar20;
              }
              __this->m_prevStrSearch = (void *)**(undefined4 **)(iVar19 + 0x50);
              __this->m_strSearch = (void *)**(undefined4 **)(*(int *)pAVar20 + 0x50);
              if (__this->roomCategory == (UISliderTab *)0x0) goto LAB_001f6308;
              UISliderTab::ShowSlider(__this->roomCategory,false,(void *)0x0);
              RefreshRoomList(__this,true,method_19);
            }
            if (__this->roomSearch != (RoomSearchUI *)0x0) goto LAB_001f5ff4;
            func_0x00e899f0();
            piVar34 = method;
LAB_001f6d5e:
            func_0x00e97d5c(&iStack_30,0x1f,puVar21);
            pRVar25 = (Room *)(**(code **)auStack_2c._0_4_)(iStack_30,control);
            if (pRVar25 != (Room *)0x0) {
              bVar4 = Room::isHasPassword(pRVar25,(void *)0x0);
              if (bVar4) {
                pUVar31 = __this->stateMgr;
                pUVar26 = (UIManager *)0x0;
                if (pUVar31 != (UIStateManager *)0x0) {
                  pUVar26 = pUVar31->m_UIManager;
                }
                if (pUVar31 != (UIStateManager *)0x0 && pUVar26 != (UIManager *)0x0) {
                  UIManager::SetEnable(pUVar26,false,(void *)0x0);
                  if (__this->inputPassword != (PasswordUI *)0x0) {
                    PasswordUI::Init(__this->inputPassword,method_12);
                    if (__this->inputPassword != (PasswordUI *)0x0) goto LAB_001f5f88;
                    pRVar18 = (RoomSearchUI *)func_0x00e899f0();
                    goto LAB_001f6db8;
                  }
                }
              }
              else if (__this->netLoadingUI != (NetLoadingUI *)0x0) {
                NetLoadingUI::Show(__this->netLoadingUI,5,method_20);
                if (((*(byte *)((int)pAVar20->klass + 0xad) & 1) != 0) &&
                   (*(int *)((int)pAVar20->klass + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                if (pGVar13 != (GameApp *)0x0) {
                  pUVar14 = GameApp::GetUserState(pGVar13,(void *)0x0);
                  __this = (MultiPlayerUI *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127eff8);
                  UploadArmorAndBagRequest::_ctor
                            ((UploadArmorAndBagRequest *)__this,pUVar14,(void *)0x0);
                  pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                  if ((pGVar13 != (GameApp *)0x0) &&
                     (pNVar16 = GameApp::GetNetworkManager(pGVar13,(void *)0x0),
                     pNVar16 != (NetworkManager *)0x0)) {
                    NetworkManager::SendRequest(pNVar16,__this,(void *)0x0);
                    func_0x00e97d5c(&iStack_30,0x1f,puVar21);
                    pRVar25 = (Room *)(**(code **)auStack_2c._0_4_)(iStack_30,control);
                    if (pRVar25 != (Room *)0x0) {
                      sVar7 = Room::getRoomID(pRVar25,(void *)0x0);
                      pTVar27 = TimeManager::GetInstance((void *)0x0,(void *)0x0);
                      if (pTVar27 != (TimeManager *)0x0) {
                        sVar2 = pTVar27->Ping;
                        __this = (MultiPlayerUI *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127edcc);
                        JoinRoomRequest::_ctor
                                  ((JoinRoomRequest *)__this,sVar7,(byte)command,sVar2,(void *)0x0);
                        pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                        if ((pGVar13 != (GameApp *)0x0) &&
                           (pNVar16 = GameApp::GetNetworkManager(pGVar13,(void *)0x0),
                           pNVar16 != (NetworkManager *)0x0)) {
                          NetworkManager::SendRequest(pNVar16,__this,(void *)0x0);
                          if (((*(byte *)(*piVar34 + 0xad) & 1) != 0) &&
                             (*(int *)(*piVar34 + 0x60) == 0)) {
                            func_0x00e97f1c();
                          }
                          pLVar28 = Lobby::GetInstance((void *)0x0,(void *)0x0);
                          func_0x00e97d5c(&iStack_30,0x1f,puVar21);
                          pRVar25 = (Room *)(**(code **)auStack_2c._0_4_)(iStack_30,control);
                          if ((pRVar25 != (Room *)0x0) &&
                             (sVar7 = Room::getRoomID(pRVar25,(void *)0x0), pLVar28 != (Lobby *)0x0)
                             ) {
LAB_001f7018:
                            Lobby::SetCurrentRoomID(pLVar28,sVar7,(void *)0x0);
                            return;
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
          goto LAB_001f6308;
        }
        if ((UISliderTab *)control == __this->roomCategory) {
LAB_001f6db8:
          puVar3 = PTR_DAT_0127c380;
          if (__this->m_advancedSearch == false) {
            pSVar12 = __this->m_strSearch;
            iVar19 = *(int *)PTR_DAT_0127c380;
            if (((*(byte *)(iVar19 + 0xad) & 1) != 0) && (*(int *)(iVar19 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar19 = *(int *)puVar3;
            }
            bVar4 = System.String::op_Inequality
                              ((void *)0x0,pSVar12,(System_String *)**(undefined4 **)(iVar19 + 0x50)
                               ,(void *)0x0);
            if (bVar4) {
              iVar19 = *(int *)puVar3;
              if (((*(byte *)(iVar19 + 0xad) & 1) != 0) && (*(int *)(iVar19 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar19 = *(int *)puVar3;
              }
              __this->m_prevStrSearch = (void *)**(undefined4 **)(iVar19 + 0x50);
              __this->m_strSearch = (void *)**(undefined4 **)(*(int *)puVar3 + 0x50);
              __this_05 = __this->roomCategory;
              if (__this_05 == (UISliderTab *)0x0) goto LAB_001f7156;
LAB_001f708c:
              UISliderTab::ShowSlider(__this_05,true,(void *)0x0);
code_r0x001f4c6c:
              if (cRam0141e454 == '\0') {
                uVar17 = func_0x00e8e7f8(10);
                *(undefined4 *)PTR_DAT_0127c1ec = uVar17;
                uVar17 = func_0x00e8e7f8(1);
                *(undefined4 *)PTR_DAT_0127c380 = uVar17;
                uVar17 = func_0x00e8e7f8(0xcd);
                *(undefined4 *)PTR_DAT_0127cb14 = uVar17;
                uVar17 = func_0x00e8e7f8(0x3af);
                *(undefined4 *)PTR_DAT_0127eec8 = uVar17;
                uVar17 = func_0x00e8e7f8(0x2f6);
                *(undefined4 *)PTR_DAT_0127edbc = uVar17;
                uVar17 = func_0x00e8e7f8(0x2fd);
                cRam0141e454 = '\x01';
                *(undefined4 *)PTR_DAT_0127eecc = uVar17;
              }
              if ((__this->inputPassword != (PasswordUI *)0x0) &&
                 (bVar4 = UIControl::get_Visible((UIControl *)__this->inputPassword,(void *)0x0),
                 bVar4)) {
                return;
              }
              if (__this->listRoom == (UIListRoom *)0x0) goto LAB_001f4ff4;
              UIListRoom::SetSelection(__this->listRoom,-1,(void *)0x0);
              if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              System.DateTime::get_Now((System_DateTime *)auStack_2c,(void *)0x0,(void *)0x0);
              (__this->time).kind = uStack_24;
              (__this->time).ticks._ticks = CONCAT44(auStack_2c._4_4_,auStack_2c._0_4_);
              System.DateTime::get_Now((System_DateTime *)auStack_38,(void *)0x0,(void *)0x0);
              (__this->refreshBtnTime).kind = iStack_30;
              (__this->refreshBtnTime).ticks._ticks = CONCAT44(uStack_34,auStack_38);
              if ((__this->m_strSearch == (System_String *)0x0) ||
                 (pSVar12 = System.String::ToLower(__this->m_strSearch,(void *)0x0),
                 pSVar12 == (System_String *)0x0)) goto LAB_001f4ff4;
              pSVar12 = System.String::Trim(pSVar12,(void *)0x0);
              puVar3 = PTR_DAT_0127c380;
              iVar19 = *(int *)PTR_DAT_0127c380;
              if (((*(byte *)(iVar19 + 0xad) & 1) != 0) && (*(int *)(iVar19 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar19 = *(int *)puVar3;
              }
              bVar4 = System.String::op_Equality
                                ((void *)0x0,pSVar12,
                                 (System_String *)**(undefined4 **)(iVar19 + 0x50),(void *)0x0);
              if (bVar4) {
                if (__this->m_advancedSearch == false) {
                  if (__this->roomCategory == (UISliderTab *)0x0) goto LAB_001f4ff4;
                  bVar5 = UISliderTab::GetSelectIndex(__this->roomCategory,(void *)0x0);
                  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                  if (((pGVar13 == (GameApp *)0x0) ||
                      (pUVar14 = GameApp::GetUserState(pGVar13,(void *)0x0),
                      pUVar14 == (UserState *)0x0)) ||
                     (pRVar15 = UserState::GetRank(pUVar14,(void *)0x0), pRVar15 == (Rank *)0x0))
                  goto LAB_001f4ff4;
                  bVar1 = pRVar15->rankID;
                  __this_02 = (SearchRoomRequest *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127edbc);
                  GetRoomListRequest::_ctor((GetRoomListRequest *)__this_02,bVar5,bVar1,(void *)0x0)
                  ;
                  pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                  if ((pGVar13 == (GameApp *)0x0) ||
                     (pNVar16 = GameApp::GetNetworkManager(pGVar13,(void *)0x0),
                     pNVar16 == (NetworkManager *)0x0)) goto LAB_001f4ff4;
                  goto LAB_001f4fd6;
                }
                if (__this->roomSearch == (RoomSearchUI *)0x0) goto LAB_001f4ff4;
                bVar5 = RoomSearchUI::GetOnlineMode(__this->roomSearch,method_01);
                if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                if ((pGVar13 == (GameApp *)0x0) ||
                   (pUVar14 = GameApp::GetUserState(pGVar13,(void *)0x0),
                   pUVar14 == (UserState *)0x0)) goto LAB_001f4ff4;
                pRVar15 = UserState::GetRank(pUVar14,(void *)0x0);
                pRVar18 = extraout_r1_02;
                if (pRVar15 != (Rank *)0x0) {
                  pRVar18 = __this->roomSearch;
                }
                if (pRVar15 == (Rank *)0x0 || pRVar18 == (RoomSearchUI *)0x0) goto LAB_001f4ff4;
                bVar1 = pRVar15->rankID;
                lowerRankID = RoomSearchUI::GetLowerRankID(pRVar18,pRVar18);
                if (__this->roomSearch == (RoomSearchUI *)0x0) goto LAB_001f4ff4;
                bVar6 = RoomSearchUI::GetUpperRankID(__this->roomSearch,method_02);
                if (__this->roomSearch == (RoomSearchUI *)0x0) goto LAB_001f4ff4;
                SStack_44.kind = (int)(uint)bVar6;
                bVar6 = RoomSearchUI::GetGameMode(__this->roomSearch,(void *)(uint)bVar6);
                SStack_44.ticks._ticks._4_4_ = (uint)bVar6;
                if (__this->roomSearch == (RoomSearchUI *)0x0) goto LAB_001f4ff4;
                bVar6 = RoomSearchUI::GetWinCondition(__this->roomSearch,method_03);
                if (__this->roomSearch == (RoomSearchUI *)0x0) goto LAB_001f4ff4;
                uStack_48 = (uint)bVar1;
                SStack_44.ticks._ticks._0_4_ = (uint)bVar5;
                sVar7 = RoomSearchUI::GetWinValue(__this->roomSearch,auStack_38 + -0x14);
                if (__this->roomSearch == (RoomSearchUI *)0x0) goto LAB_001f4ff4;
                bVar4 = RoomSearchUI::GetIsBalance(__this->roomSearch,method_04);
                if (__this->roomSearch == (RoomSearchUI *)0x0) goto LAB_001f4ff4;
                bVar5 = RoomSearchUI::GetPlayerNumber(__this->roomSearch,method_05);
                __this_01 = (SearchRoomAdvancedRequest *)
                            func_0x00e919f4(*(undefined4 *)PTR_DAT_0127eec8);
                SearchRoomAdvancedRequest::_ctor
                          (__this_01,(byte)(uint)SStack_44.ticks._ticks,(byte)uStack_48,lowerRankID,
                           (byte)SStack_44.kind,(byte)SStack_44.ticks._ticks._4_4_,bVar6,sVar7,bVar4
                           ,bVar5,(void *)0x0);
                pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                if ((pGVar13 == (GameApp *)0x0) ||
                   (pNVar16 = GameApp::GetNetworkManager(pGVar13,(void *)0x0),
                   pNVar16 == (NetworkManager *)0x0)) goto LAB_001f4ff4;
                NetworkManager::SendRequest(pNVar16,__this_01,(void *)0x0);
                pvVar24 = extraout_r2;
              }
              else {
                __this_02 = (SearchRoomRequest *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127eecc);
                SearchRoomRequest::_ctor(__this_02,pSVar12,(void *)0x0);
                if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                if ((pGVar13 == (GameApp *)0x0) ||
                   (pNVar16 = GameApp::GetNetworkManager(pGVar13,(void *)0x0),
                   pNVar16 == (NetworkManager *)0x0)) goto LAB_001f4ff4;
LAB_001f4fd6:
                NetworkManager::SendRequest(pNVar16,__this_02,(void *)0x0);
                pvVar24 = extraout_r2_00;
              }
              if (__this->netLoadingUI != (NetLoadingUI *)0x0) {
                NetLoadingUI::Show(__this->netLoadingUI,5,pvVar24);
                return;
              }
LAB_001f4ff4:
              iVar19 = func_0x00e899f0();
              if (*(int *)(iVar19 + 0x6c) == 0) {
                func_0x00e899f0();
              }
              return;
            }
            if (__this->roomCategory != (UISliderTab *)0x0) {
              bVar5 = UISliderTab::GetSelectIndex(__this->roomCategory,(void *)0x0);
              if (bVar5 == __this->lastCategoryIndex) {
                return;
              }
              if (__this->roomCategory != (UISliderTab *)0x0) {
                bVar5 = UISliderTab::GetSelectIndex(__this->roomCategory,(void *)0x0);
                __this->lastCategoryIndex = bVar5;
                goto code_r0x001f4c6c;
              }
            }
          }
          else {
            __this->m_advancedSearch = false;
            if (pRVar18 != (RoomSearchUI *)0x0) {
              RoomSearchUI::ResetAllConditions(pRVar18,(void *)0x0);
              SetAdvancedBtnText(__this,method_13);
              __this_05 = __this->roomCategory;
              if (__this_05 != (UISliderTab *)0x0) goto LAB_001f708c;
            }
          }
          goto LAB_001f6308;
        }
        pMVar33 = __this->msgUI;
        if ((MessageBoxUI *)control != pMVar33) {
          return;
        }
        if (pMVar33 == (MessageBoxUI *)0x0) goto LAB_001f6308;
        bVar5 = pMVar33->m_eventID;
        iVar19 = *(int *)PTR_DAT_0127e7f0;
        if (((*(byte *)(iVar19 + 0xad) & 1) != 0) && (*(int *)(iVar19 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar19 = *(int *)puVar3;
        }
        iVar29 = *(int *)(iVar19 + 0x50);
        if (bVar5 == *(byte *)(iVar29 + 0x16)) {
          if (command != 9) {
            return;
          }
          if (__this->msgUI == (MessageBoxUI *)0x0) {
            func_0x00e899f0();
            goto LAB_001f5ed0;
          }
          goto LAB_001f5ff4;
        }
        if (((*(byte *)(iVar19 + 0xad) & 1) != 0) && (*(int *)(iVar19 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar29 = *(int *)(*(int *)puVar3 + 0x50);
        }
        if (bVar5 != *(byte *)(iVar29 + 0x20)) {
          return;
        }
        if (command == 9) {
          if (__this->msgUI != (MessageBoxUI *)0x0) goto LAB_001f5ff4;
LAB_001f714e:
          func_0x00e899f0();
          goto LAB_001f7152;
        }
        if (command != 10) {
          return;
        }
        UnityEngine.Debug::Log((void *)0x0,*(void **)PTR_DAT_0127f0e0,(void *)0x0);
        if (__this->msgUI == (MessageBoxUI *)0x0) goto LAB_001f6308;
        func_0x00e97d5c(&iStack_30,0xd);
        (**(code **)auStack_2c._0_4_)(iStack_30);
        pUVar31 = __this->stateMgr;
        if (pUVar31 == (UIStateManager *)0x0) goto LAB_001f714e;
LAB_001f6e78:
        iVar19 = 4;
LAB_001f6ebc:
        UIStateManager::FrGoToPhase(pUVar31,iVar19,false,false,false,(void *)0x0);
        return;
      }
      pUVar31 = __this->stateMgr;
      pUVar26 = (UIManager *)0x0;
      if (pUVar31 != (UIStateManager *)0x0) {
        pUVar26 = pUVar31->m_UIManager;
      }
      if (pUVar31 != (UIStateManager *)0x0 && pUVar26 != (UIManager *)0x0) {
        UIManager::SetEnable(pUVar26,true,(void *)0x0);
        if (command == 1) {
          if (__this->inputPassword != (PasswordUI *)0x0) goto LAB_001f5ff4;
          func_0x00e899f0();
          command = 1;
          pvVar24 = extraout_r2_02;
          piVar34 = method;
LAB_001f679c:
          if (__this->netLoadingUI != (NetLoadingUI *)0x0) {
            NetLoadingUI::Show(__this->netLoadingUI,5,pvVar24);
            if (((*(byte *)((int)control->klass + 0xad) & 1) != 0) &&
               (*(int *)((int)control->klass + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if (pGVar13 != (GameApp *)0x0) {
              pUVar14 = GameApp::GetUserState(pGVar13,(void *)0x0);
              pUVar22 = (UploadArmorAndBagRequest *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127eff8)
              ;
              UploadArmorAndBagRequest::_ctor(pUVar22,pUVar14,(void *)0x0);
              pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if ((pGVar13 != (GameApp *)0x0) &&
                 (pNVar16 = GameApp::GetNetworkManager(pGVar13,(void *)0x0),
                 pNVar16 != (NetworkManager *)0x0)) {
                NetworkManager::SendRequest(pNVar16,pUVar22,(void *)0x0);
                if (__this->listRoom != (UIListRoom *)0x0) {
                  iVar19 = __this->listRoom->m_selectIndex;
                  func_0x00e97d5c(&iStack_30,0x1f,pMVar33);
                  pRVar25 = (Room *)(**(code **)auStack_2c._0_4_)(iStack_30,iVar19);
                  if (pRVar25 != (Room *)0x0) {
                    sVar7 = Room::getRoomID(pRVar25,(void *)0x0);
                    pTVar27 = TimeManager::GetInstance((void *)0x0,(void *)0x0);
                    if (pTVar27 != (TimeManager *)0x0) {
                      sVar2 = pTVar27->Ping;
                      pJVar23 = (JoinRoomRequest *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127edcc);
                      JoinRoomRequest::_ctor(pJVar23,sVar7,(byte)command,sVar2,(void *)0x0);
                      pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                      if ((pGVar13 != (GameApp *)0x0) &&
                         (pNVar16 = GameApp::GetNetworkManager(pGVar13,(void *)0x0),
                         pNVar16 != (NetworkManager *)0x0)) {
                        NetworkManager::SendRequest(pNVar16,pJVar23,(void *)0x0);
                        if (((*(byte *)(*piVar34 + 0xad) & 1) != 0) &&
                           (*(int *)(*piVar34 + 0x60) == 0)) {
                          func_0x00e97f1c();
                        }
                        pLVar28 = Lobby::GetInstance((void *)0x0,(void *)0x0);
                        if (__this->listRoom != (UIListRoom *)0x0) {
                          iVar19 = __this->listRoom->m_selectIndex;
                          func_0x00e97d5c(&iStack_30,0x1f,pMVar33);
                          pRVar25 = (Room *)(**(code **)auStack_2c._0_4_)(iStack_30,iVar19);
                          if ((pRVar25 != (Room *)0x0) &&
                             (sVar7 = Room::getRoomID(pRVar25,(void *)0x0), pLVar28 != (Lobby *)0x0)
                             ) {
                            Lobby::SetCurrentRoomID(pLVar28,sVar7,(void *)0x0);
                            pLVar28 = Lobby::GetInstance((void *)0x0,(void *)0x0);
                            if (__this->listRoom != (UIListRoom *)0x0) {
                              iVar19 = __this->listRoom->m_selectIndex;
                              func_0x00e97d5c(&iStack_30,0x1f,pMVar33);
                              pRVar25 = (Room *)(**(code **)auStack_2c._0_4_)(iStack_30,iVar19);
                              if ((pRVar25 != (Room *)0x0) &&
                                 (bVar5 = Room::getMapID(pRVar25,(void *)0x0),
                                 pLVar28 != (Lobby *)0x0)) {
                                Lobby::SetCurrentRoomMapID(pLVar28,bVar5,(void *)0x0);
                                return;
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
        else {
LAB_001f6a4a:
          puVar3 = PTR_DAT_0127cbe4;
          if ((undefined *)command != (undefined *)0x0) {
            return;
          }
          if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pLVar28 = Lobby::GetInstance((void *)0x0,(void *)0x0);
          if (pLVar28 != (Lobby *)0x0) {
            pvVar24 = Lobby::GetRoomList(pLVar28,(void *)0x0);
            if (__this->listRoom != (UIListRoom *)0x0) {
              iVar19 = __this->listRoom->m_selectIndex;
              method_10 = extraout_r1_04;
              if (iVar19 == -1) {
LAB_001f6ec8:
                if (__this->inputPassword != (PasswordUI *)0x0) {
                  PasswordUI::ShowErrorMsg(__this->inputPassword,method_10);
                  return;
                }
              }
              else if (pvVar24 != (void *)0x0) {
                func_0x00e97d5c(&iStack_30,0x14,pvVar24);
                uVar35 = (**(code **)auStack_2c._0_4_)(iStack_30);
                method_10 = (void *)((ulonglong)uVar35 >> 0x20);
                if ((int)uVar35 <= iVar19) goto LAB_001f6ec8;
                if (__this->listRoom != (UIListRoom *)0x0) {
                  iVar19 = __this->listRoom->m_selectIndex;
                  __this_07 = __this->inputPassword;
                  func_0x00e97d5c(&iStack_30,0x1f,pvVar24);
                  pRVar25 = (Room *)(**(code **)auStack_2c._0_4_)(iStack_30,iVar19);
                  if ((pRVar25 != (Room *)0x0) &&
                     (uVar8 = Room::getRoomPassword(pRVar25,(void *)0x0),
                     __this_07 != (PasswordUI *)0x0)) {
                    uVar9 = PasswordUI::PasswordToShort(__this_07,method_09);
                    method_10 = (void *)(uint)uVar8;
                    if ((void *)(uint)uVar9 != method_10) goto LAB_001f6ec8;
                    if (__this->inputPassword != (PasswordUI *)0x0) {
                      func_0x00e97d5c(&iStack_30,0xd);
                      (**(code **)auStack_2c._0_4_)(iStack_30);
                      if (__this->netLoadingUI != (NetLoadingUI *)0x0) {
                        NetLoadingUI::Show(__this->netLoadingUI,5,method_18);
                        if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                           (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                          func_0x00e97f1c();
                        }
                        pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                        if (pGVar13 != (GameApp *)0x0) {
                          pUVar14 = GameApp::GetUserState(pGVar13,(void *)0x0);
                          pUVar22 = (UploadArmorAndBagRequest *)
                                    func_0x00e919f4(*(undefined4 *)PTR_DAT_0127eff8);
                          UploadArmorAndBagRequest::_ctor(pUVar22,pUVar14,(void *)0x0);
                          pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                          if ((pGVar13 != (GameApp *)0x0) &&
                             (pNVar16 = GameApp::GetNetworkManager(pGVar13,(void *)0x0),
                             pNVar16 != (NetworkManager *)0x0)) {
                            NetworkManager::SendRequest(pNVar16,pUVar22,(void *)0x0);
                            pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                            if ((pGVar13 != (GameApp *)0x0) &&
                               (pUVar14 = GameApp::GetUserState(pGVar13,(void *)0x0),
                               pUVar14 != (UserState *)0x0)) {
                              pRVar15 = UserState::GetRank(pUVar14,(void *)0x0);
                              pUVar30 = extraout_r1_05;
                              if (pRVar15 != (Rank *)0x0) {
                                pUVar30 = __this->listRoom;
                              }
                              if (pRVar15 != (Rank *)0x0 && pUVar30 != (UIListRoom *)0x0) {
                                bVar5 = pRVar15->rankID;
                                iVar19 = pUVar30->m_selectIndex;
                                func_0x00e97d5c(&iStack_30,0x1f,pvVar24);
                                pRVar25 = (Room *)(**(code **)auStack_2c._0_4_)(iStack_30,iVar19);
                                if (pRVar25 != (Room *)0x0) {
                                  sVar7 = Room::getRoomID(pRVar25,(void *)0x0);
                                  method = (void *)(int)sVar7;
                                  pTVar27 = TimeManager::GetInstance((void *)0x0,(void *)0x0);
                                  if (pTVar27 != (TimeManager *)0x0) {
                                    sVar2 = pTVar27->Ping;
                                    pJVar23 = (JoinRoomRequest *)
                                              func_0x00e919f4(*(undefined4 *)PTR_DAT_0127edcc);
                                    JoinRoomRequest::_ctor(pJVar23,sVar7,bVar5,sVar2,(void *)0x0);
                                    pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                                    if ((pGVar13 != (GameApp *)0x0) &&
                                       (pNVar16 = GameApp::GetNetworkManager(pGVar13,(void *)0x0),
                                       pNVar16 != (NetworkManager *)0x0)) {
                                      NetworkManager::SendRequest(pNVar16,pJVar23,(void *)0x0);
                                      iVar19 = *(int *)puVar3;
                                      if (((*(byte *)(iVar19 + 0xad) & 1) != 0) &&
                                         (*(int *)(iVar19 + 0x60) == 0)) {
                                        func_0x00e97f1c();
                                      }
                                      pLVar28 = Lobby::GetInstance((void *)0x0,(void *)0x0);
                                      if (__this->listRoom != (UIListRoom *)0x0) {
                                        control = (UIControl *)__this->listRoom->m_selectIndex;
                                        func_0x00e97d5c(&iStack_30,0x1f,pvVar24);
                                        pRVar25 = (Room *)(**(code **)auStack_2c._0_4_)
                                                                    (iStack_30,control);
                                        if (pRVar25 != (Room *)0x0) {
                                          sVar7 = Room::getRoomID(pRVar25,(void *)0x0);
                                          if (pLVar28 != (Lobby *)0x0) goto LAB_001f7018;
                                          func_0x00e899f0();
                                          command = (int)puVar3;
                                          goto LAB_001f6cb0;
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
LAB_001f6308:
  do {
    func_0x00e899f0();
LAB_001f630c:
    pAVar20 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
    puVar3 = PTR_DAT_0127e1d0;
    if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
  } while (pAVar20 == (AudioManager *)0x0);
  AudioManager::PlaySound
            (pAVar20,(System_String *)**(undefined4 **)(*(int *)puVar3 + 0x50),(void *)0x0);
  if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  System.DateTime::get_Now(&SStack_44,(void *)0x0,(void *)0x0);
  d1.ticks._ticks._4_4_ = SStack_44.ticks._ticks._4_4_;
  d1.ticks._ticks._0_4_ = (uint)SStack_44.ticks._ticks;
  d1.kind = SStack_44.kind;
  System.DateTime::op_Subtraction
            ((System_TimeSpan *)(auStack_38 + -0x14),(void *)0x0,d1,__this->refreshBtnTime,
             (void *)0x0);
  __this_08._ticks._4_4_ = 0;
  __this_08._ticks._0_4_ = auStack_38;
  System.TimeSpan::get_TotalSeconds(__this_08,method_15);
  if (1.0 <= (double)CONCAT44(__this_08._ticks._4_4_,extraout_r0)) {
    RefreshRoomList(__this,true,method_16);
  }
LAB_001f6004:
  return;
}



