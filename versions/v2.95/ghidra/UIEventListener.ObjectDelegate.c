// UIEventListener.ObjectDelegate - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void UIEventListener_ObjectDelegate___ctor (UIEventListener_ObjectDelegate_o* __this, Il2CppObject* object, intptr_t method, const MethodInfo* method);
// RVA 0x3fab0

void UIEventListener.ObjectDelegate::_ctor(int param_1,undefined4 param_2,undefined4 *param_3)

{
  *(undefined4 *)(param_1 + 8) = *param_3;
  *(undefined4 *)(param_1 + 0x10) = param_2;
  *(undefined4 **)(param_1 + 0x14) = param_3;
  return;
}



// void UIEventListener_ObjectDelegate__Invoke (UIEventListener_ObjectDelegate_o* __this, UnityEngine_GameObject_o* go, UnityEngine_GameObject_o* draggedObject, const MethodInfo* method);
// RVA 0x3fac0

void UIEventListener.ObjectDelegate::Invoke(int param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  int iVar2;
  
  if (*(int *)(param_1 + 0x2c) != 0) {
    Invoke(*(int *)(param_1 + 0x2c),param_2,param_3);
  }
  func_0x00e972ec(*(undefined4 *)(param_1 + 0x14));
  uVar1 = func_0x00e90ab4(*(undefined4 *)(param_1 + 0x14));
  iVar2 = *(int *)(param_1 + 0x10);
  if ((iVar2 != 0) && (uVar1 == 0)) {
    (**(code **)(param_1 + 8))(0,iVar2,param_2,param_3,*(undefined4 *)(param_1 + 0x14));
    return;
  }
  if ((iVar2 == 0 & uVar1) == 0) {
                    /* WARNING: Could not recover jumptable at 0x00043b2c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(param_1 + 8))(iVar2,param_2,param_3,*(undefined4 *)(param_1 + 0x14));
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00043b1c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(param_1 + 8))(param_2,param_3,*(undefined4 *)(param_1 + 0x14));
  return;
}



// System_IAsyncResult_o* UIEventListener_ObjectDelegate__BeginInvoke (UIEventListener_ObjectDelegate_o* __this, UnityEngine_GameObject_o* go, UnityEngine_GameObject_o* draggedObject, System_AsyncCallback_o* callback, Il2CppObject* object, const MethodInfo* method);
// RVA 0x3fb48

undefined4
UIEventListener.ObjectDelegate::BeginInvoke
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
          undefined4 param_5)

{
  char cVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int extraout_r1;
  uint uVar6;
  int iVar7;
  int iVar8;
  byte bVar9;
  char cVar10;
  int iVar11;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  int iStack_14;
  
  iVar8 = *(int *)PTR____stack_chk_guard_0127c00c;
  uStack_18 = 0;
  uStack_20 = param_2;
  uStack_1c = param_3;
  iStack_14 = iVar8;
  uVar2 = func_0x00e65948(param_1,&uStack_20,param_4,param_5);
  if (iVar8 == iStack_14) {
    return uVar2;
  }
  func_0x00e0bf54();
  func_0x00e65930();
  if (*(char *)(extraout_r1 + 0x1e) != '\0') {
    func_0x00e65934(extraout_r1);
    func_0x00e89d34(&UNK_0111a774);
    func_0x00e89944();
  }
  *(undefined1 *)(extraout_r1 + 0x1e) = 1;
  if (*(char *)(extraout_r1 + 0x1d) == '\0') {
    if (*(int *)(extraout_r1 + 0xc) == 0) {
      uVar2 = func_0x00ea0080(0);
      *(undefined4 *)(extraout_r1 + 0xc) = uVar2;
    }
    piVar3 = (int *)func_0x00ea00e4();
    func_0x00e65934(extraout_r1);
    (**(code **)(*piVar3 + 8))(piVar3);
  }
  else {
    func_0x00e65934(extraout_r1);
  }
  iVar8 = *(int *)(extraout_r1 + 0x18);
  if (*(int *)(iVar8 + 8) != 0) {
    func_0x00e65810();
  }
  iVar8 = *(int *)(iVar8 + 0x1c);
  if (iVar8 != 0) {
    bVar9 = 0;
    iVar8 = func_0x00e86318(iVar8,4,0);
    iVar4 = *(int *)(extraout_r1 + 0x10);
    iVar5 = *(int *)(iVar4 + 0x14);
    cVar1 = *(char *)(iVar5 + 0x2e);
    if (cVar1 != '\0') {
      iVar11 = 0x10;
      cVar10 = '\x01';
      while( true ) {
        iVar7 = *(int *)(*(int *)(iVar5 + 0x14) + iVar11);
        iVar5 = func_0x00e657ec(iVar7);
        if ((*(byte *)(iVar7 + 7) & 0x40) != 0) {
          iVar7 = func_0x00e657d8(iVar5);
          uVar6 = (uint)bVar9;
          if (iVar7 == 1) {
            _memcpy(*(undefined4 *)(uVar6 * 4),*(undefined4 *)(iVar8 + uVar6 * 4),
                    *(undefined4 *)(iVar5 + 0x84));
          }
          else {
            **(undefined4 **)(uVar6 * 4) = *(undefined4 *)(iVar8 + uVar6 * 4);
          }
          bVar9 = bVar9 + 1;
        }
        if (cVar10 == cVar1) break;
        cVar10 = cVar10 + '\x01';
        iVar11 = iVar11 + 0x14;
        iVar5 = *(int *)(iVar4 + 0x14);
      }
    }
  }
  return *(undefined4 *)(*(int *)(extraout_r1 + 0x18) + 0x18);
}



// void UIEventListener_ObjectDelegate__EndInvoke (UIEventListener_ObjectDelegate_o* __this, System_IAsyncResult_o* result, const MethodInfo* method);
// RVA 0x3fb84

undefined4 UIEventListener.ObjectDelegate::EndInvoke(undefined4 param_1,int param_2)

{
  char cVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  byte bVar9;
  char cVar10;
  int iVar11;
  
  func_0x00e65930();
  if (*(char *)(param_2 + 0x1e) != '\0') {
    func_0x00e65934(param_2);
    func_0x00e89d34(&UNK_0111a774);
    func_0x00e89944();
  }
  *(undefined1 *)(param_2 + 0x1e) = 1;
  if (*(char *)(param_2 + 0x1d) == '\0') {
    if (*(int *)(param_2 + 0xc) == 0) {
      uVar2 = func_0x00ea0080(0);
      *(undefined4 *)(param_2 + 0xc) = uVar2;
    }
    piVar3 = (int *)func_0x00ea00e4();
    func_0x00e65934(param_2);
    (**(code **)(*piVar3 + 8))(piVar3);
  }
  else {
    func_0x00e65934(param_2);
  }
  iVar7 = *(int *)(param_2 + 0x18);
  if (*(int *)(iVar7 + 8) != 0) {
    func_0x00e65810();
  }
  iVar7 = *(int *)(iVar7 + 0x1c);
  if (iVar7 != 0) {
    bVar9 = 0;
    iVar7 = func_0x00e86318(iVar7,4,0);
    iVar4 = *(int *)(param_2 + 0x10);
    iVar5 = *(int *)(iVar4 + 0x14);
    cVar1 = *(char *)(iVar5 + 0x2e);
    if (cVar1 != '\0') {
      iVar11 = 0x10;
      cVar10 = '\x01';
      while( true ) {
        iVar8 = *(int *)(*(int *)(iVar5 + 0x14) + iVar11);
        iVar5 = func_0x00e657ec(iVar8);
        if ((*(byte *)(iVar8 + 7) & 0x40) != 0) {
          iVar8 = func_0x00e657d8(iVar5);
          uVar6 = (uint)bVar9;
          if (iVar8 == 1) {
            _memcpy(*(undefined4 *)(uVar6 * 4),*(undefined4 *)(iVar7 + uVar6 * 4),
                    *(undefined4 *)(iVar5 + 0x84));
          }
          else {
            **(undefined4 **)(uVar6 * 4) = *(undefined4 *)(iVar7 + uVar6 * 4);
          }
          bVar9 = bVar9 + 1;
        }
        if (cVar10 == cVar1) break;
        cVar10 = cVar10 + '\x01';
        iVar11 = iVar11 + 0x14;
        iVar5 = *(int *)(iVar4 + 0x14);
      }
    }
  }
  return *(undefined4 *)(*(int *)(param_2 + 0x18) + 0x18);
}



