// MultiPlayerUI - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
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
