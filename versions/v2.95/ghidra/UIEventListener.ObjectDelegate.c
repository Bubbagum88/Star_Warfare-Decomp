// UIEventListener.ObjectDelegate - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void UIEventListener_ObjectDelegate___ctor (UIEventListener_ObjectDelegate_o* __this, Il2CppObject* object, intptr_t method, const MethodInfo* method);
// RVA 0x3fab0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIEventListener.ObjectDelegate::_ctor
               (UIEventListener_ObjectDelegate *__this,void *object,void *method,void *method_3)

{
  __this->method_ptr = *(void **)method;
  __this->m_target = object;
  __this->method = method;
  return;
}



// void UIEventListener_ObjectDelegate__Invoke (UIEventListener_ObjectDelegate_o* __this, UnityEngine_GameObject_o* go, UnityEngine_GameObject_o* draggedObject, const MethodInfo* method);
// RVA 0x3fac0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIEventListener.ObjectDelegate::Invoke
               (UIEventListener_ObjectDelegate *__this,UnityEngine_GameObject *go,
               UnityEngine_GameObject *draggedObject,void *method)

{
  uint uVar1;
  void *pvVar2;
  
  if ((UIEventListener_ObjectDelegate *)__this->prev != (UIEventListener_ObjectDelegate *)0x0) {
    Invoke((UIEventListener_ObjectDelegate *)__this->prev,go,draggedObject,method);
  }
  func_0x00e972ec(__this->method);
  uVar1 = func_0x00e90ab4(__this->method);
  pvVar2 = __this->m_target;
  if ((pvVar2 != (void *)0x0) && (uVar1 == 0)) {
    (*__this->method_ptr)(0,pvVar2,go,draggedObject,__this->method);
    return;
  }
  if ((pvVar2 == (void *)0x0 & uVar1) == 0) {
                    /* WARNING: Could not recover jumptable at 0x00043b2c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*__this->method_ptr)(pvVar2,go,draggedObject,__this->method);
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00043b1c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__this->method_ptr)(go,draggedObject,__this->method);
  return;
}



// System_IAsyncResult_o* UIEventListener_ObjectDelegate__BeginInvoke (UIEventListener_ObjectDelegate_o* __this, UnityEngine_GameObject_o* go, UnityEngine_GameObject_o* draggedObject, System_AsyncCallback_o* callback, Il2CppObject* object, const MethodInfo* method);
// RVA 0x3fb48

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * UIEventListener.ObjectDelegate::BeginInvoke
                 (UIEventListener_ObjectDelegate *__this,UnityEngine_GameObject *go,
                 UnityEngine_GameObject *draggedObject,System_AsyncCallback *callback,void *object,
                 void *method)

{
  char cVar1;
  void *pvVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int extraout_r1;
  uint uVar7;
  int iVar8;
  int iVar9;
  byte bVar10;
  char cVar11;
  int iVar12;
  UnityEngine_GameObject *pUStack_20;
  UnityEngine_GameObject *pUStack_1c;
  undefined4 uStack_18;
  int iStack_14;
  
  iVar9 = *(int *)PTR____stack_chk_guard_0127c00c;
  uStack_18 = 0;
  pUStack_20 = go;
  pUStack_1c = draggedObject;
  iStack_14 = iVar9;
  pvVar2 = (void *)func_0x00e65948(__this,&pUStack_20,callback,object);
  if (iVar9 == iStack_14) {
    return pvVar2;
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
      uVar3 = func_0x00ea0080(0);
      *(undefined4 *)(extraout_r1 + 0xc) = uVar3;
    }
    piVar4 = (int *)func_0x00ea00e4();
    func_0x00e65934(extraout_r1);
    (**(code **)(*piVar4 + 8))(piVar4);
  }
  else {
    func_0x00e65934(extraout_r1);
  }
  iVar9 = *(int *)(extraout_r1 + 0x18);
  if (*(int *)(iVar9 + 8) != 0) {
    func_0x00e65810();
  }
  iVar9 = *(int *)(iVar9 + 0x1c);
  if (iVar9 != 0) {
    bVar10 = 0;
    iVar9 = func_0x00e86318(iVar9,4,0);
    iVar5 = *(int *)(extraout_r1 + 0x10);
    iVar6 = *(int *)(iVar5 + 0x14);
    cVar1 = *(char *)(iVar6 + 0x2e);
    if (cVar1 != '\0') {
      iVar12 = 0x10;
      cVar11 = '\x01';
      while( true ) {
        iVar8 = *(int *)(*(int *)(iVar6 + 0x14) + iVar12);
        iVar6 = func_0x00e657ec(iVar8);
        if ((*(byte *)(iVar8 + 7) & 0x40) != 0) {
          iVar8 = func_0x00e657d8(iVar6);
          uVar7 = (uint)bVar10;
          if (iVar8 == 1) {
            _memcpy(*(undefined4 *)(uVar7 * 4),*(undefined4 *)(iVar9 + uVar7 * 4),
                    *(undefined4 *)(iVar6 + 0x84));
          }
          else {
            **(undefined4 **)(uVar7 * 4) = *(undefined4 *)(iVar9 + uVar7 * 4);
          }
          bVar10 = bVar10 + 1;
        }
        if (cVar11 == cVar1) break;
        cVar11 = cVar11 + '\x01';
        iVar12 = iVar12 + 0x14;
        iVar6 = *(int *)(iVar5 + 0x14);
      }
    }
  }
  return *(void **)(*(int *)(extraout_r1 + 0x18) + 0x18);
}



// void UIEventListener_ObjectDelegate__EndInvoke (UIEventListener_ObjectDelegate_o* __this, System_IAsyncResult_o* result, const MethodInfo* method);
// RVA 0x3fb84

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIEventListener.ObjectDelegate::EndInvoke
               (UIEventListener_ObjectDelegate *__this,void *result,void *method)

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



