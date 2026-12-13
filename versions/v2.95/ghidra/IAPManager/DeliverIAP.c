// IAPManager - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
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
