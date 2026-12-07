// GetBattleStateResponse - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void GetBattleStateResponse___ctor (GetBattleStateResponse_o* __this, const MethodInfo* method);
// RVA 0x1a7e04

void GetBattleStateResponse::_ctor(void)

{
  return;
}



// void GetBattleStateResponse__ReadData (GetBattleStateResponse_o* __this, System_Byte_array* data, const MethodInfo* method);
// RVA 0x1a7e0c

void GetBattleStateResponse::ReadData(int param_1,undefined4 param_2)

{
  undefined *puVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int *unaff_r5;
  uint uVar8;
  int iVar9;
  undefined4 uVar10;
  undefined4 *unaff_r8;
  undefined4 uStack_60;
  undefined4 *puStack_5c;
  undefined4 *puStack_58;
  undefined4 uStack_54;
  int iStack_50;
  undefined4 uStack_4c;
  int iStack_48;
  int *piStack_44;
  int **ppiStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  int *piStack_34;
  int *piStack_30;
  undefined4 uStack_2c;
  int iStack_28;
  undefined4 *puStack_24;
  
  if (cRam0141ded8 == '\0') {
    uVar2 = func_0x00e8e7f8(0x2de);
    *(undefined4 *)PTR_DAT_0127e77c = uVar2;
    uVar2 = func_0x00e8e7f8(0x2ab);
    *(undefined4 *)PTR_DAT_0127e230 = uVar2;
    uVar2 = func_0x00e8e7f8(0x289);
    *(undefined4 *)PTR_DAT_0127e234 = uVar2;
    cRam0141ded8 = '\x01';
  }
  uVar2 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e77c);
  BytesBuffer::_ctor(uVar2,param_2,0);
  uVar10 = *(undefined4 *)PTR_DAT_0127e230;
  func_0x00e87108(uVar10);
  piVar3 = (int *)func_0x00e860a0(uVar10,5);
  *(int **)(param_1 + 0xc) = piVar3;
  iVar4 = BattleStateFactory::GetInstance(0,0);
  if ((iVar4 != 0) &&
     (unaff_r8 = (undefined4 *)BattleStateFactory::Create(iVar4,0,0), piVar3 != (int *)0x0)) {
    if (piVar3[3] == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if ((unaff_r8 == (undefined4 *)0x0) ||
       (iVar4 = func_0x00e87760(*(undefined4 *)(*piVar3 + 0x18),*unaff_r8), iVar4 != 0)) {
      piVar3[4] = (int)unaff_r8;
      unaff_r5 = *(int **)(param_1 + 0xc);
      iVar4 = BattleStateFactory::GetInstance(0,0);
      if ((iVar4 == 0) ||
         (piVar3 = (int *)BattleStateFactory::Create(iVar4,1,0), unaff_r5 == (int *)0x0))
      goto LAB_001ac03e;
      if ((uint)unaff_r5[3] < 2) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if ((piVar3 == (int *)0x0) ||
         (iVar4 = func_0x00e87760(*(undefined4 *)(*unaff_r5 + 0x18),*piVar3), iVar4 != 0)) {
        unaff_r5[5] = (int)piVar3;
        unaff_r5 = *(int **)(param_1 + 0xc);
        iVar4 = BattleStateFactory::GetInstance(0,0);
        if ((iVar4 == 0) ||
           (piVar3 = (int *)BattleStateFactory::Create(iVar4,2,0), unaff_r5 == (int *)0x0))
        goto LAB_001ac03e;
        if ((uint)unaff_r5[3] < 3) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if ((piVar3 == (int *)0x0) ||
           (iVar4 = func_0x00e87760(*(undefined4 *)(*unaff_r5 + 0x18),*piVar3), iVar4 != 0)) {
          unaff_r5[6] = (int)piVar3;
          unaff_r5 = *(int **)(param_1 + 0xc);
          iVar4 = BattleStateFactory::GetInstance(0,0);
          if ((iVar4 == 0) ||
             (piVar3 = (int *)BattleStateFactory::Create(iVar4,3,0), unaff_r5 == (int *)0x0))
          goto LAB_001ac03e;
          if ((uint)unaff_r5[3] < 4) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if ((piVar3 == (int *)0x0) ||
             (iVar4 = func_0x00e87760(*(undefined4 *)(*unaff_r5 + 0x18),*piVar3), iVar4 != 0)) {
            unaff_r5[7] = (int)piVar3;
            unaff_r5 = *(int **)(param_1 + 0xc);
            iVar4 = BattleStateFactory::GetInstance(0,0);
            if ((iVar4 == 0) ||
               (piVar3 = (int *)BattleStateFactory::Create(iVar4,4,0), unaff_r5 == (int *)0x0)) {
LAB_001ac03e:
              func_0x00e899f0();
              return;
            }
            if ((uint)unaff_r5[3] < 5) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if ((piVar3 == (int *)0x0) ||
               (iVar4 = func_0x00e87760(*(undefined4 *)(*unaff_r5 + 0x18),*piVar3), iVar4 != 0)) {
              unaff_r5[8] = (int)piVar3;
              puVar1 = PTR_DAT_0127e234;
              iVar4 = *(int *)(param_1 + 0xc);
              if (iVar4 != 0) {
                uVar8 = 0;
                do {
                  if ((int)*(uint *)(iVar4 + 0xc) <= (int)uVar8) {
                    return;
                  }
                  if (*(uint *)(iVar4 + 0xc) <= uVar8) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  if (*(int *)(iVar4 + uVar8 * 4 + 0x10) == 0) break;
                  func_0x00e97d9c(&iStack_28,4,*(undefined4 *)puVar1);
                  (*(code *)*puStack_24)(iStack_28,uVar2);
                  iVar4 = *(int *)(param_1 + 0xc);
                  uVar8 = uVar8 + 1;
                } while (iVar4 != 0);
              }
              goto LAB_001ac03e;
            }
          }
        }
      }
    }
    func_0x00e89c8c();
    func_0x00199dc4();
  }
  uVar10 = func_0x00e899f0();
  uStack_2c = 0x1ac057;
  uStack_38 = 0x141ded8;
  piStack_34 = unaff_r5;
  piStack_30 = (int *)((int)register0x00000054 + -8);
  if (cRam0141dedc == '\x01') {
    uVar6 = *(undefined4 *)PTR_DAT_0127e700;
  }
  else {
    uVar6 = func_0x00e8e864(0x800001c1);
    *(undefined4 *)PTR_DAT_0127e7b8 = uVar6;
    uVar6 = func_0x00e8f1d0(0x3bd);
    *(undefined4 *)PTR_DAT_0127e700 = uVar6;
    cRam0141dedc = '\x01';
  }
  iVar4 = UnityEngine.GameObject::Find(0,uVar6,0);
  iVar5 = UnityEngine.Object::op_Inequality(0,iVar4,0,0);
  if (iVar5 != 1) {
    return;
  }
  iVar5 = 0;
  if (iVar4 != 0) {
    iVar5 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                      (iVar4,*(undefined4 *)PTR_DAT_0127e7b8);
    iVar4 = UnityEngine.Object::op_Inequality(0,iVar5,0,0);
    if (iVar4 != 1) {
      return;
    }
    if ((iVar5 != 0) && (iVar4 = StartMenuScript::GetUserData(iVar5,0), iVar4 != 0)) {
      *(undefined4 *)(iVar4 + 0xc) = uVar10;
      return;
    }
  }
  iVar4 = func_0x00e899f0();
  uStack_3c = 0x1ac10d;
  iStack_48 = uVar10;
  piStack_44 = (int *)iVar5;
  ppiStack_40 = &piStack_30;
  if (cRam0141dee0 == '\x01') {
    iVar5 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar5 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar5;
    cRam0141dee0 = '\x01';
  }
  if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar5 = GameApp::GetInstance(0,0);
  if ((iVar5 == 0) || (iVar5 = GameApp::GetUserState(iVar5,0), uStack_4c = iStack_48, iVar5 == 0)) {
    func_0x00e899f0();
    return;
  }
  iVar4 = *(int *)(iVar4 + 0xc);
  iStack_48 = (int)piStack_44;
  piStack_44 = piVar3;
  puStack_58 = unaff_r8;
  uStack_54 = uVar2;
  iStack_50 = param_1;
  if (cRam0141da1c == '\0') {
    uVar2 = func_0x00e8e7f8(0x289,iVar4,0);
    *(undefined4 *)PTR_DAT_0127e234 = uVar2;
    cRam0141da1c = '\x01';
  }
  puVar1 = PTR_DAT_0127e234;
  if (iVar4 == 0) {
LAB_0018972a:
    func_0x00e899f0();
  }
  else {
    for (iVar7 = 4; uVar8 = iVar7 - 4, (int)uVar8 < *(int *)(iVar4 + 0xc); iVar7 = iVar7 + 1) {
      iVar9 = *(int *)(iVar5 + 0x84);
      if (iVar9 == 0) goto LAB_0018972a;
      if (*(uint *)(iVar9 + 0xc) <= uVar8) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (*(uint *)(iVar4 + 0xc) <= uVar8) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (*(int *)(iVar9 + iVar7 * 4) == 0) goto LAB_0018972a;
      uVar2 = *(undefined4 *)(iVar4 + iVar7 * 4);
      func_0x00e97d9c(&uStack_60,5,*(undefined4 *)puVar1);
      (*(code *)*puStack_5c)(uStack_60,uVar2);
    }
  }
  return;
}



// void GetBattleStateResponse__ProcessLogic (GetBattleStateResponse_o* __this, const MethodInfo* method);
// RVA 0x1a8058

void GetBattleStateResponse::ProcessLogic(undefined4 param_1)

{
  undefined *puVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  undefined4 uStack_38;
  undefined4 *puStack_34;
  
  if (cRam0141dedc == '\x01') {
    uVar4 = *(undefined4 *)PTR_DAT_0127e700;
  }
  else {
    uVar4 = func_0x00e8e864(0x800001c1);
    *(undefined4 *)PTR_DAT_0127e7b8 = uVar4;
    uVar4 = func_0x00e8f1d0(0x3bd);
    *(undefined4 *)PTR_DAT_0127e700 = uVar4;
    cRam0141dedc = '\x01';
  }
  iVar2 = UnityEngine.GameObject::Find(0,uVar4,0);
  iVar3 = UnityEngine.Object::op_Inequality(0,iVar2,0,0);
  if (iVar3 != 1) {
    return;
  }
  if (iVar2 != 0) {
    iVar2 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                      (iVar2,*(undefined4 *)PTR_DAT_0127e7b8);
    iVar3 = UnityEngine.Object::op_Inequality(0,iVar2,0,0);
    if (iVar3 != 1) {
      return;
    }
    if ((iVar2 != 0) && (iVar2 = StartMenuScript::GetUserData(iVar2,0), iVar2 != 0)) {
      *(undefined4 *)(iVar2 + 0xc) = param_1;
      return;
    }
  }
  iVar2 = func_0x00e899f0();
  if (cRam0141dee0 == '\x01') {
    iVar3 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar3 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar3;
    cRam0141dee0 = '\x01';
  }
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar3 = GameApp::GetInstance(0,0);
  if ((iVar3 == 0) || (iVar3 = GameApp::GetUserState(iVar3,0), iVar3 == 0)) {
    func_0x00e899f0();
    return;
  }
  iVar2 = *(int *)(iVar2 + 0xc);
  if (cRam0141da1c == '\0') {
    uVar4 = func_0x00e8e7f8(0x289,iVar2,0);
    *(undefined4 *)PTR_DAT_0127e234 = uVar4;
    cRam0141da1c = '\x01';
  }
  puVar1 = PTR_DAT_0127e234;
  if (iVar2 == 0) {
LAB_0018972a:
    func_0x00e899f0();
  }
  else {
    for (iVar5 = 4; uVar7 = iVar5 - 4, (int)uVar7 < *(int *)(iVar2 + 0xc); iVar5 = iVar5 + 1) {
      iVar6 = *(int *)(iVar3 + 0x84);
      if (iVar6 == 0) goto LAB_0018972a;
      if (*(uint *)(iVar6 + 0xc) <= uVar7) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (*(uint *)(iVar2 + 0xc) <= uVar7) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (*(int *)(iVar6 + iVar5 * 4) == 0) goto LAB_0018972a;
      uVar4 = *(undefined4 *)(iVar2 + iVar5 * 4);
      func_0x00e97d9c(&uStack_38,5,*(undefined4 *)puVar1);
      (*(code *)*puStack_34)(uStack_38,uVar4);
    }
  }
  return;
}



// void GetBattleStateResponse__ResetBattleStateFromNet (GetBattleStateResponse_o* __this, const MethodInfo* method);
// RVA 0x1a810c

void GetBattleStateResponse::ResetBattleStateFromNet(int param_1)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  if (cRam0141dee0 == '\x01') {
    iVar3 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar3 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar3;
    cRam0141dee0 = '\x01';
  }
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar3 = GameApp::GetInstance(0,0);
  if ((iVar3 == 0) || (iVar3 = GameApp::GetUserState(iVar3,0), iVar3 == 0)) {
    func_0x00e899f0();
    return;
  }
  iVar4 = *(int *)(param_1 + 0xc);
  if (cRam0141da1c == '\0') {
    uVar2 = func_0x00e8e7f8(0x289,iVar4,0);
    *(undefined4 *)PTR_DAT_0127e234 = uVar2;
    cRam0141da1c = '\x01';
  }
  puVar1 = PTR_DAT_0127e234;
  if (iVar4 == 0) {
LAB_0018972a:
    func_0x00e899f0();
  }
  else {
    for (iVar5 = 4; uVar7 = iVar5 - 4, (int)uVar7 < *(int *)(iVar4 + 0xc); iVar5 = iVar5 + 1) {
      iVar6 = *(int *)(iVar3 + 0x84);
      if (iVar6 == 0) goto LAB_0018972a;
      if (*(uint *)(iVar6 + 0xc) <= uVar7) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (*(uint *)(iVar4 + 0xc) <= uVar7) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (*(int *)(iVar6 + iVar5 * 4) == 0) goto LAB_0018972a;
      uVar2 = *(undefined4 *)(iVar4 + iVar5 * 4);
      func_0x00e97d9c(&uStack_28,5,*(undefined4 *)puVar1);
      (*(code *)*puStack_24)(uStack_28,uVar2);
    }
  }
  return;
}



