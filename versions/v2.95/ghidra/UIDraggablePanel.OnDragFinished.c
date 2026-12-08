// UIDraggablePanel.OnDragFinished - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void UIDraggablePanel_OnDragFinished___ctor (UIDraggablePanel_OnDragFinished_o* __this, Il2CppObject* object, intptr_t method, const MethodInfo* method);
// RVA 0x2d320

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDraggablePanel.OnDragFinished::_ctor
               (UIDraggablePanel_OnDragFinished *__this,void *object,void *method,void *method_3)

{
  __this->method_ptr = *(void **)method;
  __this->m_target = object;
  __this->method = method;
  return;
}



// void UIDraggablePanel_OnDragFinished__Invoke (UIDraggablePanel_OnDragFinished_o* __this, const MethodInfo* method);
// RVA 0x31130

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDraggablePanel.OnDragFinished::Invoke(UIDraggablePanel_OnDragFinished *__this,void *method)

{
  int iVar1;
  int iVar2;
  void *pvVar3;
  
  if ((UIDraggablePanel_OnDragFinished *)__this->prev != (UIDraggablePanel_OnDragFinished *)0x0) {
    Invoke((UIDraggablePanel_OnDragFinished *)__this->prev,method);
  }
  func_0x00e972ec(__this->method);
  iVar1 = func_0x00e90ab4(__this->method);
  pvVar3 = __this->m_target;
  if (pvVar3 == (void *)0x0) {
    iVar2 = func_0x00e90ac4(__this->method);
    pvVar3 = __this->m_target;
    if (iVar2 == 0 || iVar1 != 0) goto LAB_00035170;
  }
  else if (iVar1 != 0) {
LAB_00035170:
                    /* WARNING: Could not recover jumptable at 0x0003517c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*__this->method_ptr)(pvVar3,__this->method);
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00035188. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__this->method_ptr)(0,pvVar3,__this->method);
  return;
}



// System_IAsyncResult_o* UIDraggablePanel_OnDragFinished__BeginInvoke (UIDraggablePanel_OnDragFinished_o* __this, System_AsyncCallback_o* callback, Il2CppObject* object, const MethodInfo* method);
// RVA 0x31194

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * UIDraggablePanel.OnDragFinished::BeginInvoke
                 (UIDraggablePanel_OnDragFinished *__this,System_AsyncCallback *callback,
                 void *object,void *method)

{
  void *pvVar1;
  undefined4 uStack_c;
  
  uStack_c = 0;
  pvVar1 = (void *)func_0x00e65948(__this,&uStack_c,callback,object);
  return pvVar1;
}



// void UIDraggablePanel_OnDragFinished__EndInvoke (UIDraggablePanel_OnDragFinished_o* __this, System_IAsyncResult_o* result, const MethodInfo* method);
// RVA 0x311ac

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDraggablePanel.OnDragFinished::EndInvoke
               (UIDraggablePanel_OnDragFinished *__this,void *result,void *method)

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
  if (*(char *)((int)result + 0x1e) != '\0') {
    func_0x00e65934(result);
    func_0x00e89d34(&UNK_0111a774);
    func_0x00e89944();
  }
  *(undefined1 *)((int)result + 0x1e) = 1;
  if (*(char *)((int)result + 0x1d) == '\0') {
    if (*(int *)((int)result + 0xc) == 0) {
      uVar2 = func_0x00ea0080(0);
      *(undefined4 *)((int)result + 0xc) = uVar2;
    }
    piVar3 = (int *)func_0x00ea00e4();
    func_0x00e65934(result);
    (**(code **)(*piVar3 + 8))(piVar3);
  }
  else {
    func_0x00e65934(result);
  }
  iVar7 = *(int *)((int)result + 0x18);
  if (*(int *)(iVar7 + 8) != 0) {
    func_0x00e65810();
  }
  iVar7 = *(int *)(iVar7 + 0x1c);
  if (iVar7 != 0) {
    bVar9 = 0;
    iVar7 = func_0x00e86318(iVar7,4,0);
    iVar4 = *(int *)((int)result + 0x10);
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
  return;
}



