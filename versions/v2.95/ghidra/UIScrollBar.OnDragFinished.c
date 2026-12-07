// UIScrollBar.OnDragFinished - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void UIScrollBar_OnDragFinished___ctor (UIScrollBar_OnDragFinished_o* __this, Il2CppObject* object, intptr_t method, const MethodInfo* method);
// RVA 0x2d330

void UIScrollBar.OnDragFinished::_ctor(int param_1,undefined4 param_2,undefined4 *param_3)

{
  *(undefined4 *)(param_1 + 8) = *param_3;
  *(undefined4 *)(param_1 + 0x10) = param_2;
  *(undefined4 **)(param_1 + 0x14) = param_3;
  return;
}



// void UIScrollBar_OnDragFinished__Invoke (UIScrollBar_OnDragFinished_o* __this, const MethodInfo* method);
// RVA 0x36034

void UIScrollBar.OnDragFinished::Invoke(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (*(int *)(param_1 + 0x2c) != 0) {
    Invoke();
  }
  func_0x00e972ec(*(undefined4 *)(param_1 + 0x14));
  iVar1 = func_0x00e90ab4(*(undefined4 *)(param_1 + 0x14));
  iVar3 = *(int *)(param_1 + 0x10);
  if (iVar3 == 0) {
    iVar2 = func_0x00e90ac4(*(undefined4 *)(param_1 + 0x14));
    iVar3 = *(int *)(param_1 + 0x10);
    if (iVar2 == 0 || iVar1 != 0) goto LAB_0003a074;
  }
  else if (iVar1 != 0) {
LAB_0003a074:
                    /* WARNING: Could not recover jumptable at 0x0003a080. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(param_1 + 8))(iVar3,*(undefined4 *)(param_1 + 0x14));
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0003a08c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(param_1 + 8))(0,iVar3,*(undefined4 *)(param_1 + 0x14));
  return;
}



// System_IAsyncResult_o* UIScrollBar_OnDragFinished__BeginInvoke (UIScrollBar_OnDragFinished_o* __this, System_AsyncCallback_o* callback, Il2CppObject* object, const MethodInfo* method);
// RVA 0x36098

void UIScrollBar.OnDragFinished::BeginInvoke
               (undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uStack_c;
  
  uStack_c = 0;
  func_0x00e65948(param_1,&uStack_c,param_2,param_3);
  return;
}



// void UIScrollBar_OnDragFinished__EndInvoke (UIScrollBar_OnDragFinished_o* __this, System_IAsyncResult_o* result, const MethodInfo* method);
// RVA 0x360b0

undefined4 UIScrollBar.OnDragFinished::EndInvoke(undefined4 param_1,int param_2)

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



