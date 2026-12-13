// UIDraggablePanel.OnDragFinished - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIDraggablePanel_OnDragFinished__EndInvoke (UIDraggablePanel_OnDragFinished_o* __this, System_IAsyncResult_o* result, const MethodInfo* method);
// RVA 0x4aebf8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDraggablePanel.OnDragFinished::EndInvoke
               (UIDraggablePanel_OnDragFinished *__this,void *result,void *method)

{
  char cVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  char cVar11;
  
  func_0x00112c34();
  if (*(char *)((int)result + 0x1e) != '\0') {
    func_0x00112e40(result);
    uVar2 = func_0x00bc06cc(&UNK_00cc5353);
    func_0x00bbf534(uVar2,0);
  }
  *(undefined1 *)((int)result + 0x1e) = 1;
  if (*(char *)((int)result + 0x1d) == '\0') {
    if (*(int *)((int)result + 0xc) == 0) {
      uVar2 = func_0x00bea044(0);
      *(undefined4 *)((int)result + 0xc) = uVar2;
    }
    piVar3 = (int *)func_0x00bea0e0();
    func_0x00112e40(result);
    (**(code **)(*piVar3 + 8))(piVar3);
  }
  else {
    func_0x00112e40(result);
  }
  iVar6 = *(int *)((int)result + 0x18);
  if (*(int *)(iVar6 + 8) != 0) {
    func_0x001128e8();
  }
  iVar6 = *(int *)(iVar6 + 0x1c);
  if (iVar6 != 0) {
    uVar7 = 0;
    iVar6 = func_0x00bd2b84(iVar6,4,0);
    iVar9 = *(int *)((int)result + 0x10);
    iVar4 = *(int *)(iVar9 + 0x14);
    cVar1 = *(char *)(iVar4 + 0x2e);
    if (cVar1 != '\0') {
      iVar10 = 0x10;
      cVar11 = '\x01';
      while( true ) {
        iVar8 = *(int *)(*(int *)(iVar4 + 0x14) + iVar10);
        iVar4 = func_0x00111ed8(iVar8);
        if ((*(byte *)(iVar8 + 7) & 0x40) != 0) {
          iVar8 = func_0x001122f0(iVar4);
          uVar5 = uVar7 & 0xff;
          if (iVar8 == 1) {
            func_0x00112288(*(undefined4 *)(uVar5 * 4),*(undefined4 *)(iVar6 + uVar5 * 4),
                            *(undefined4 *)(iVar4 + 0x84));
          }
          else {
            **(undefined4 **)(uVar5 * 4) = *(undefined4 *)(iVar6 + uVar5 * 4);
          }
          uVar7 = uVar7 + 1;
        }
        if (cVar11 == cVar1) break;
        cVar11 = cVar11 + '\x01';
        iVar4 = *(int *)(iVar9 + 0x14);
        iVar10 = iVar10 + 0x14;
      }
    }
  }
  return;
}
