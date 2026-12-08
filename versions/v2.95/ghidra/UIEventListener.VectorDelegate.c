// UIEventListener.VectorDelegate - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void UIEventListener_VectorDelegate___ctor (UIEventListener_VectorDelegate_o* __this, Il2CppObject* object, intptr_t method, const MethodInfo* method);
// RVA 0x373f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIEventListener.VectorDelegate::_ctor
               (UIEventListener_VectorDelegate *__this,void *object,void *method,void *method_3)

{
  __this->method_ptr = *(void **)method;
  __this->m_target = object;
  __this->method = method;
  return;
}



// void UIEventListener_VectorDelegate__Invoke (UIEventListener_VectorDelegate_o* __this, UnityEngine_GameObject_o* go, UnityEngine_Vector2_o delta, const MethodInfo* method);
// RVA 0x3f890

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIEventListener.VectorDelegate::Invoke
               (UIEventListener_VectorDelegate *__this,UnityEngine_GameObject *go,
               UnityEngine_Vector2 delta,void *method)

{
  uint uVar1;
  void *pvVar2;
  
  if ((UIEventListener_VectorDelegate *)__this->prev != (UIEventListener_VectorDelegate *)0x0) {
    Invoke((UIEventListener_VectorDelegate *)__this->prev,go,delta,method);
  }
  func_0x00e972ec(__this->method);
  uVar1 = func_0x00e90ab4(__this->method);
  pvVar2 = __this->m_target;
  if ((pvVar2 == (void *)0x0) || (uVar1 != 0)) {
    if ((pvVar2 == (void *)0x0 & uVar1) != 0) {
                    /* WARNING: Could not recover jumptable at 0x000438fe. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*__this->method_ptr)(go,method);
      return;
    }
    (*__this->method_ptr)(pvVar2,go,method);
  }
  else {
    (*__this->method_ptr)(0,pvVar2,go,method);
  }
  return;
}



// System_IAsyncResult_o* UIEventListener_VectorDelegate__BeginInvoke (UIEventListener_VectorDelegate_o* __this, UnityEngine_GameObject_o* go, UnityEngine_Vector2_o delta, System_AsyncCallback_o* callback, Il2CppObject* object, const MethodInfo* method);
// RVA 0x3f930

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * UIEventListener.VectorDelegate::BeginInvoke
                 (UIEventListener_VectorDelegate *__this,UnityEngine_GameObject *go,
                 UnityEngine_Vector2 delta,System_AsyncCallback *callback,void *object,void *method)

{
  char cVar1;
  undefined4 uVar2;
  void *pvVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int extraout_r1;
  uint uVar7;
  int iVar8;
  byte bVar9;
  char cVar10;
  int iVar11;
  int iVar12;
  float fVar13;
  float extraout_s0;
  undefined4 in_stack_00000004;
  System_AsyncCallback *pSStack_38;
  void *pvStack_34;
  UnityEngine_GameObject *pUStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  int iStack_24;
  
  fVar13 = delta.x;
  iVar11 = *(int *)PTR____stack_chk_guard_0127c00c;
  pSStack_38 = callback;
  pvStack_34 = object;
  iStack_24 = iVar11;
  if (cRam0141c0b8 == '\x01') {
    uVar2 = *(undefined4 *)PTR_DAT_0127c894;
  }
  else {
    uVar2 = func_0x00e8e7f8(0x4d);
    *(undefined4 *)PTR_DAT_0127c894 = uVar2;
    cRam0141c0b8 = '\x01';
    fVar13 = extraout_s0;
  }
  uStack_2c = 0;
  uStack_28 = 0;
  pUStack_30 = go;
  uStack_2c = func_0x00e91990(fVar13,uVar2,&pSStack_38);
  pvVar3 = (void *)func_0x00e65948(__this,&pUStack_30,method,in_stack_00000004);
  if (iVar11 == iStack_24) {
    return pvVar3;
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
    piVar4 = (int *)func_0x00ea00e4();
    func_0x00e65934(extraout_r1);
    (**(code **)(*piVar4 + 8))(piVar4);
  }
  else {
    func_0x00e65934(extraout_r1);
  }
  iVar11 = *(int *)(extraout_r1 + 0x18);
  if (*(int *)(iVar11 + 8) != 0) {
    func_0x00e65810();
  }
  iVar11 = *(int *)(iVar11 + 0x1c);
  if (iVar11 != 0) {
    bVar9 = 0;
    iVar11 = func_0x00e86318(iVar11,4,0);
    iVar5 = *(int *)(extraout_r1 + 0x10);
    iVar6 = *(int *)(iVar5 + 0x14);
    cVar1 = *(char *)(iVar6 + 0x2e);
    if (cVar1 != '\0') {
      iVar12 = 0x10;
      cVar10 = '\x01';
      while( true ) {
        iVar8 = *(int *)(*(int *)(iVar6 + 0x14) + iVar12);
        iVar6 = func_0x00e657ec(iVar8);
        if ((*(byte *)(iVar8 + 7) & 0x40) != 0) {
          iVar8 = func_0x00e657d8(iVar6);
          uVar7 = (uint)bVar9;
          if (iVar8 == 1) {
            _memcpy(*(undefined4 *)(uVar7 * 4),*(undefined4 *)(iVar11 + uVar7 * 4),
                    *(undefined4 *)(iVar6 + 0x84));
          }
          else {
            **(undefined4 **)(uVar7 * 4) = *(undefined4 *)(iVar11 + uVar7 * 4);
          }
          bVar9 = bVar9 + 1;
        }
        if (cVar10 == cVar1) break;
        cVar10 = cVar10 + '\x01';
        iVar12 = iVar12 + 0x14;
        iVar6 = *(int *)(iVar5 + 0x14);
      }
    }
  }
  return *(void **)(*(int *)(extraout_r1 + 0x18) + 0x18);
}



// void UIEventListener_VectorDelegate__EndInvoke (UIEventListener_VectorDelegate_o* __this, System_IAsyncResult_o* result, const MethodInfo* method);
// RVA 0x3f9cc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIEventListener.VectorDelegate::EndInvoke
               (UIEventListener_VectorDelegate *__this,void *result,void *method)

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



