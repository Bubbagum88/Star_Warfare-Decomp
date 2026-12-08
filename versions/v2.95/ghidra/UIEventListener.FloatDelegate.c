// UIEventListener.FloatDelegate - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void UIEventListener_FloatDelegate___ctor (UIEventListener_FloatDelegate_o* __this, Il2CppObject* object, intptr_t method, const MethodInfo* method);
// RVA 0x3f758

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIEventListener.FloatDelegate::_ctor
               (UIEventListener_FloatDelegate *__this,void *object,void *method,void *method_3)

{
  __this->method_ptr = *(void **)method;
  __this->m_target = object;
  __this->method = method;
  return;
}



// void UIEventListener_FloatDelegate__Invoke (UIEventListener_FloatDelegate_o* __this, UnityEngine_GameObject_o* go, float delta, const MethodInfo* method);
// RVA 0x3f768

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIEventListener.FloatDelegate::Invoke
               (UIEventListener_FloatDelegate *__this,UnityEngine_GameObject *go,float delta,
               void *method)

{
  uint uVar1;
  void *pvVar2;
  
  if ((UIEventListener_FloatDelegate *)__this->prev != (UIEventListener_FloatDelegate *)0x0) {
    Invoke((UIEventListener_FloatDelegate *)__this->prev,go,delta,method);
  }
  func_0x00e972ec(__this->method);
  uVar1 = func_0x00e90ab4(__this->method);
  pvVar2 = __this->m_target;
  if ((pvVar2 != (void *)0x0) && (uVar1 == 0)) {
    (*__this->method_ptr)(0,pvVar2,go,method,__this->method);
    return;
  }
  if ((pvVar2 == (void *)0x0 & uVar1) == 0) {
                    /* WARNING: Could not recover jumptable at 0x000437d4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*__this->method_ptr)(pvVar2,go,method,__this->method);
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x000437c4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__this->method_ptr)(go,method,__this->method);
  return;
}



// System_IAsyncResult_o* UIEventListener_FloatDelegate__BeginInvoke (UIEventListener_FloatDelegate_o* __this, UnityEngine_GameObject_o* go, float delta, System_AsyncCallback_o* callback, Il2CppObject* object, const MethodInfo* method);
// RVA 0x3f7f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * UIEventListener.FloatDelegate::BeginInvoke
                 (UIEventListener_FloatDelegate *__this,UnityEngine_GameObject *go,float delta,
                 System_AsyncCallback *callback,void *object,void *method)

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
  float extraout_s0;
  System_AsyncCallback *pSStack_34;
  UnityEngine_GameObject *pUStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  int iStack_24;
  
  iVar11 = *(int *)PTR____stack_chk_guard_0127c00c;
  pSStack_34 = callback;
  iStack_24 = iVar11;
  if (cRam0141c0b4 == '\x01') {
    uVar2 = *(undefined4 *)PTR_DAT_0127c378;
  }
  else {
    uVar2 = func_0x00e8e7f8(9);
    *(undefined4 *)PTR_DAT_0127c378 = uVar2;
    cRam0141c0b4 = '\x01';
    delta = extraout_s0;
  }
  uStack_2c = 0;
  uStack_28 = 0;
  pUStack_30 = go;
  uStack_2c = func_0x00e91990(delta,uVar2,&pSStack_34);
  pvVar3 = (void *)func_0x00e65948(__this,&pUStack_30,object,method);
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



// void UIEventListener_FloatDelegate__EndInvoke (UIEventListener_FloatDelegate_o* __this, System_IAsyncResult_o* result, const MethodInfo* method);
// RVA 0x3f888

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIEventListener.FloatDelegate::EndInvoke
               (UIEventListener_FloatDelegate *__this,void *result,void *method)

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



