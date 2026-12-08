// IAPManager - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void IAPManager___ctor (IAPManager_o* __this, const MethodInfo* method);
// RVA 0x161b50

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void IAPManager::_ctor(IAPManager *__this,void *method)

{
  undefined4 uVar1;
  void *__this_00;
  
  if (cRam0141d870 == '\0') {
    uVar1 = func_0x00e8e7f8(0x286);
    *(undefined4 *)PTR_DAT_0127e3d0 = uVar1;
    uVar1 = func_0x00e8e864(0x8000017c);
    method = PTR_DAT_0127e3cc;
    *(undefined4 *)PTR_DAT_0127e3cc = uVar1;
    cRam0141d870 = '\x01';
  }
  __this_00 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e3d0,method);
  System.Collections.Generic.Stack<IAPName>::_ctor(__this_00,*(void **)PTR_DAT_0127e3cc);
  __this->m_iaps = __this_00;
  return;
}



// void IAPManager___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x161bd0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void IAPManager::_cctor(void *__this,void *method)

{
  return;
}



// IAPManager_o* IAPManager__GetInstance (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x161bd4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

IAPManager * IAPManager::GetInstance(void *__this,void *method)

{
  undefined *puVar1;
  int iVar2;
  undefined8 uVar3;
  
  if (cRam0141d874 == '\x01') {
    iVar2 = *(int *)PTR_DAT_0127e228;
  }
  else {
    iVar2 = func_0x00e8e7f8(0x287);
    *(int *)PTR_DAT_0127e228 = iVar2;
    cRam0141d874 = '\x01';
  }
  if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar2 = *(int *)PTR_DAT_0127e228;
  }
  if (**(int **)(iVar2 + 0x50) == 0) {
    uVar3 = func_0x00e919f4();
    _ctor((IAPManager *)uVar3,(void *)((ulonglong)uVar3 >> 0x20));
    puVar1 = PTR_DAT_0127e228;
    iVar2 = *(int *)PTR_DAT_0127e228;
    if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar2 = *(int *)puVar1;
    }
    **(undefined4 **)(iVar2 + 0x50) = (IAPManager *)uVar3;
    iVar2 = *(int *)puVar1;
  }
  if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar2 = *(int *)PTR_DAT_0127e228;
  }
  return (IAPManager *)**(undefined4 **)(iVar2 + 0x50);
}



// bool IAPManager__IsDeliveredImmediately (IAPManager_o* __this, const MethodInfo* method);
// RVA 0x161c90

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool IAPManager::IsDeliveredImmediately(IAPManager *__this,void *method)

{
  return __this->m_deliver;
}



// void IAPManager__Delivered (IAPManager_o* __this, const MethodInfo* method);
// RVA 0x161c94

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void IAPManager::Delivered(IAPManager *__this,void *method)

{
  __this->m_deliver = true;
  return;
}



// void IAPManager__Add (IAPManager_o* __this, int32_t iap, const MethodInfo* method);
// RVA 0x161c9c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void IAPManager::Add(IAPManager *__this,int iap,void *method)

{
  undefined4 uVar1;
  void *pvVar2;
  void *pvVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  void *pvVar7;
  code *pcVar8;
  
  if (cRam0141d878 == '\0') {
    uVar1 = func_0x00e8e864(0x8000017d);
    *(undefined4 *)PTR_DAT_0127e3c8 = uVar1;
    cRam0141d878 = '\x01';
  }
  pvVar2 = __this->m_iaps;
  if (pvVar2 == (void *)0x0) {
    pvVar2 = (void *)func_0x00e899f0();
  }
  iVar4 = *(int *)PTR_DAT_0127e3c8;
  iVar5 = *(int *)((int)pvVar2 + 8);
  pvVar7 = *(void **)((int)pvVar2 + 0xc);
  pvVar3 = pvVar2;
  if (iVar5 != 0) {
    pvVar3 = *(void **)(iVar5 + 0xc);
  }
  if (iVar5 == 0 || pvVar7 == pvVar3) {
    iVar5 = *(int *)(iVar4 + 0xc);
    func_0x00e87108(iVar5);
    iVar6 = *(int *)(iVar4 + 0xc);
    pcVar8 = (code *)**(undefined4 **)(*(int *)(iVar5 + 0x54) + 0xc);
    func_0x00e87108(iVar6);
    iVar4 = (int)pvVar7 << 1;
    if (pvVar7 == (void *)0x0) {
      iVar4 = 0x10;
    }
    (*pcVar8)(0,(int *)((int)pvVar2 + 8),iVar4,*(undefined4 *)(*(int *)(iVar6 + 0x54) + 0xc));
    iVar5 = *(int *)((int)pvVar2 + 8);
    pvVar7 = *(void **)((int)pvVar2 + 0xc);
  }
  *(int *)((int)pvVar2 + 0xc) = (int)pvVar7 + 1;
  *(int *)((int)pvVar2 + 0x10) = *(int *)((int)pvVar2 + 0x10) + 1;
  if (iVar5 == 0) {
    func_0x00e899f0();
    return;
  }
  if (*(void **)(iVar5 + 0xc) <= pvVar7) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  *(int *)(iVar5 + (int)pvVar7 * 4 + 0x10) = iap;
  return;
}



// void IAPManager__DeliverIAP (IAPManager_o* __this, const MethodInfo* method);
// RVA 0x161cf4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void IAPManager::DeliverIAP(IAPManager *__this,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined4 uVar6;
  int iVar7;
  void *arg1;
  System_String *message;
  GameApp *__this_00;
  UserState *__this_01;
  void *method_00;
  int iStack_2c;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  if (cRam0141d87c == '\0') {
    uVar6 = func_0x00e8e7f8(0x285);
    *(undefined4 *)PTR_DAT_0127e22c = uVar6;
    uVar6 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar6;
    uVar6 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar6;
    uVar6 = func_0x00e8e864(0x8000017e);
    *(undefined4 *)PTR_DAT_0127e3c4 = uVar6;
    uVar6 = func_0x00e8f1d0(0x37d);
    cRam0141d87c = '\x01';
    *(undefined4 *)PTR_DAT_0127e600 = uVar6;
  }
  puVar5 = PTR_DAT_0127e600;
  puVar4 = PTR_DAT_0127e3c4;
  puVar3 = PTR_DAT_0127e22c;
  puVar2 = PTR_DAT_0127cb14;
  puVar1 = PTR_DAT_0127c380;
  if (__this->m_iaps != (void *)0x0) {
    while( true ) {
      func_0x00e97d5c(&uStack_28,4);
      iVar7 = (*(code *)*puStack_24)(uStack_28);
      if (iVar7 < 1) {
        return;
      }
      if (__this->m_iaps == (void *)0x0) break;
      iVar7 = System.Collections.Generic.Stack<IAPName>::Pop(__this->m_iaps,*(void **)puVar4);
      iStack_2c = iVar7;
      arg1 = (void *)func_0x00e91990(*(undefined4 *)puVar3,&iStack_2c);
      if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      message = System.String::Concat((void *)0x0,*(void **)puVar5,arg1,(void *)0x0);
      UnityEngine.Debug::Log((void *)0x0,message,(void *)0x0);
      if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      __this_00 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (((__this_00 == (GameApp *)0x0) ||
          (__this_01 = GameApp::GetUserState(__this_00,(void *)0x0), __this_01 == (UserState *)0x0))
         || (UserState::DeliverIAPItem(__this_01,iVar7,method_00), __this->m_iaps == (void *)0x0))
      break;
    }
  }
  func_0x00e899f0();
  return;
}



// void IAPManager__Test (IAPManager_o* __this, const MethodInfo* method);
// RVA 0x162244

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void IAPManager::Test(IAPManager *__this,void *method)

{
  void *pvVar1;
  undefined4 uVar2;
  void *pvVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  void *pvVar7;
  code *pcVar8;
  
  if (__this->m_deliver != false) {
    if (puRam0141dc60 == (undefined *)0x0) {
      puRam0141dc60 = PTR_FUN_0127e34c;
    }
    uVar2 = _objc_msgSend(uRam0135dc24,PTR_s_sharedManager_013556e0);
                    /* WARNING: Could not recover jumptable at 0x010a95c4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)PTR__objc_msgSend_012884dc)(uVar2,PTR_s_provideContent_01355930);
    return;
  }
  if (cRam0141d878 == '\0') {
    uVar2 = func_0x00e8e864(0x8000017d);
    *(undefined4 *)PTR_DAT_0127e3c8 = uVar2;
    cRam0141d878 = '\x01';
  }
  pvVar1 = __this->m_iaps;
  if (pvVar1 == (void *)0x0) {
    pvVar1 = (void *)func_0x00e899f0();
  }
  iVar4 = *(int *)PTR_DAT_0127e3c8;
  iVar5 = *(int *)((int)pvVar1 + 8);
  pvVar7 = *(void **)((int)pvVar1 + 0xc);
  pvVar3 = pvVar1;
  if (iVar5 != 0) {
    pvVar3 = *(void **)(iVar5 + 0xc);
  }
  if (iVar5 == 0 || pvVar7 == pvVar3) {
    iVar5 = *(int *)(iVar4 + 0xc);
    func_0x00e87108(iVar5);
    iVar6 = *(int *)(iVar4 + 0xc);
    pcVar8 = (code *)**(undefined4 **)(*(int *)(iVar5 + 0x54) + 0xc);
    func_0x00e87108(iVar6);
    iVar4 = (int)pvVar7 << 1;
    if (pvVar7 == (void *)0x0) {
      iVar4 = 0x10;
    }
    (*pcVar8)(0,(int *)((int)pvVar1 + 8),iVar4,*(undefined4 *)(*(int *)(iVar6 + 0x54) + 0xc));
    iVar5 = *(int *)((int)pvVar1 + 8);
    pvVar7 = *(void **)((int)pvVar1 + 0xc);
  }
  *(int *)((int)pvVar1 + 0xc) = (int)pvVar7 + 1;
  *(int *)((int)pvVar1 + 0x10) = *(int *)((int)pvVar1 + 0x10) + 1;
  if (iVar5 == 0) {
    func_0x00e899f0();
    return;
  }
  if (*(void **)(iVar5 + 0xc) <= pvVar7) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  *(undefined4 *)(iVar5 + (int)pvVar7 * 4 + 0x10) = 5;
  return;
}



