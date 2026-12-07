// WWWRequest - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// System_String_o* WWWRequest__Hash (WWWRequest_o* __this, System_String_o* toHash, const MethodInfo* method);
// RVA 0x1a4a84

int WWWRequest::Hash(undefined4 param_1,undefined4 param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  undefined *unaff_r8;
  undefined1 auStack_2c [4];
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  if (cRam0141de48 == '\0') {
    uVar3 = func_0x00e8e7f8(0x2b6);
    *(undefined4 *)PTR_DAT_0127e328 = uVar3;
    uVar3 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar3;
    uVar3 = func_0x00e8e7f8(0x6c);
    *(undefined4 *)PTR_DAT_0127c6c8 = uVar3;
    uVar3 = func_0x00e8e7f8(0xae);
    *(undefined4 *)PTR_DAT_0127cca8 = uVar3;
    uVar3 = func_0x00e8e7f8(0xeb);
    *(undefined4 *)PTR_DAT_0127ca3c = uVar3;
    uVar3 = func_0x00e8f1d0(0x443);
    *(undefined4 *)PTR_DAT_0127ea7c = uVar3;
    uVar3 = func_0x00e8f1d0(0x3e2);
    cRam0141de48 = '\x01';
    *(undefined4 *)PTR_DAT_0127ead0 = uVar3;
  }
  iVar4 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e328);
  System.Security.Cryptography.MD5CryptoServiceProvider::_ctor(iVar4,0);
  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  uVar3 = System.String::Concat(0,param_2,*(undefined4 *)PTR_DAT_0127ea7c,0);
  if (((*(byte *)(*(int *)PTR_DAT_0127c6c8 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c6c8 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar5 = System.Text.Encoding::get_ASCII(0,0);
  if (iVar5 != 0) {
    func_0x00e97d5c(&uStack_28,10);
    uVar3 = (*(code *)*puStack_24)(uStack_28,uVar3);
    if (iVar4 != 0) {
      iVar4 = System.Security.Cryptography.HashAlgorithm::ComputeHash(iVar4,uVar3,0);
      iVar5 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cca8);
      System.Text.StringBuilder::_ctor(iVar5,0);
      puVar2 = PTR_DAT_0127ead0;
      puVar1 = PTR_DAT_0127ca3c;
      if (iVar4 != 0) {
        for (uVar9 = 0; unaff_r8 = puVar2, (int)uVar9 < (int)*(uint *)(iVar4 + 0xc);
            uVar9 = uVar9 + 1) {
          if (*(uint *)(iVar4 + 0xc) <= uVar9) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          auStack_2c[0] = *(undefined1 *)(iVar4 + 0x10 + uVar9);
          uVar3 = func_0x00e91990(*(undefined4 *)puVar1,auStack_2c);
          if (iVar5 == 0) goto LAB_001a8c6a;
          System.Text.StringBuilder::AppendFormat(iVar5,*(undefined4 *)puVar2,uVar3,0);
        }
        if (iVar5 != 0) {
          iVar4 = System.Text.StringBuilder::ToString(iVar5,0);
          return iVar4;
        }
      }
    }
  }
LAB_001a8c6a:
  func_0x00e899f0();
  if (cRam0141de1c == '\0') {
    uVar3 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar3;
    uVar3 = func_0x00e8f1d0(0x43b);
    *(undefined4 *)PTR_DAT_0127ea5c = uVar3;
    uVar3 = func_0x00e8f1d0(0x43c);
    cRam0141de1c = '\x01';
    *(undefined4 *)PTR_DAT_0127ea60 = uVar3;
  }
  iVar4 = *(int *)PTR_DAT_0127ea5c;
  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar8 = *(int *)PTR_DAT_0127ea60;
  iVar5 = 0x1425038;
  if (cRam01425038 == '\0') {
    unaff_r8 = (undefined *)0x1;
    uVar3 = func_0x00e8e7f8(1,iVar4,iVar8,0);
    cRam01425038 = '\x01';
    *(undefined4 *)PTR_DAT_0127c380 = uVar3;
  }
  puVar1 = PTR_DAT_0127c380;
  if (iVar4 != 0) {
    iVar5 = *(int *)(iVar4 + 8);
  }
  if (iVar4 != 0 && iVar5 != 0) {
    if (iVar8 != 0) {
      unaff_r8 = *(undefined **)(iVar8 + 8);
    }
    if (iVar8 != 0 && unaff_r8 != (undefined *)0x0) {
      if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar5 = func_0x00e6e6e4(unaff_r8 + iVar5);
      iVar6 = FUN_00e73f58();
      iVar7 = FUN_00e73f58();
      System.String::CharCopy(iVar7,iVar5 + iVar6,iVar7 + iVar4,*(undefined4 *)(iVar4 + 8));
      iVar6 = FUN_00e73f58();
      iVar7 = FUN_00e73f58();
      System.String::CharCopy
                (iVar6 + iVar5,iVar6 + iVar5 + *(int *)(iVar4 + 8) * 2,iVar7 + iVar8,
                 *(undefined4 *)(iVar8 + 8));
    }
    else {
      iVar5 = iVar4;
    }
  }
  else if ((iVar8 == 0) || (iVar5 = iVar8, *(int *)(iVar8 + 8) == 0)) {
    iVar4 = *(int *)PTR_DAT_0127c380;
    if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar4 = *(int *)puVar1;
    }
    iVar5 = **(int **)(iVar4 + 0x50);
  }
  return iVar5;
}



// System_String_o* WWWRequest__ToBase64String (WWWRequest_o* __this, System_String_o* text, const MethodInfo* method);
// RVA 0x1a4d14

undefined4 WWWRequest::ToBase64String(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uStack_18;
  undefined4 *puStack_14;
  
  if (cRam0141de44 == '\0') {
    uVar1 = func_0x00e8e7f8(0x6c);
    *(undefined4 *)PTR_DAT_0127c6c8 = uVar1;
    uVar1 = func_0x00e8e7f8(0x105);
    *(undefined4 *)PTR_DAT_0127ca98 = uVar1;
    cRam0141de44 = '\x01';
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127c6c8 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c6c8 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar2 = System.Text.Encoding::get_UTF8(0,0);
  if (iVar2 == 0) {
    func_0x00e899f0();
    return 1;
  }
  func_0x00e97d5c(&uStack_18,10);
  uVar1 = (*(code *)*puStack_14)(uStack_18,param_2);
  if (((*(byte *)(*(int *)PTR_DAT_0127ca98 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127ca98 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  uVar1 = System.Convert::ToBase64String(0,uVar1,0);
  return uVar1;
}



// void WWWRequest___ctor (WWWRequest_o* __this, const MethodInfo* method);
// RVA 0x1a4fac

int WWWRequest::_ctor(int param_1)

{
  int iVar1;
  
  if (cRam0141de3c == '\x01') {
    iVar1 = *(int *)PTR_DAT_0127c380;
  }
  else {
    iVar1 = func_0x00e8e7f8(1);
    cRam0141de3c = '\x01';
    *(int *)PTR_DAT_0127c380 = iVar1;
  }
  if (((*(byte *)(iVar1 + 0xad) & 1) != 0) && (*(int *)(iVar1 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar1 = *(int *)PTR_DAT_0127c380;
  }
  *(undefined4 *)(param_1 + 0xc) = **(undefined4 **)(iVar1 + 0x50);
  return param_1;
}



// System_Collections_IEnumerator_o* WWWRequest__Send (WWWRequest_o* __this, const MethodInfo* method);
// RVA 0x1a51b0

int WWWRequest::Send(undefined4 param_1)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  if (cRam0141de40 == '\x01') {
    uVar2 = *(undefined4 *)PTR_DAT_0127e8a8;
  }
  else {
    uVar2 = func_0x00e8e7f8(0x30e);
    *(undefined4 *)PTR_DAT_0127e8a8 = uVar2;
    cRam0141de40 = '\x01';
  }
  iVar3 = func_0x00e919f4(uVar2);
  uVar2 = System.Object::_ctor(iVar3,0);
  if (iVar3 != 0) {
    *(undefined4 *)(iVar3 + 0x38) = param_1;
    return iVar3;
  }
  iVar3 = func_0x00e899f0(uVar2);
  if (cRam0141de28 == '\0') {
    uVar2 = func_0x00e8e7f8(0x2f0);
    *(undefined4 *)PTR_DAT_0127e810 = uVar2;
    uVar2 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar2;
    uVar2 = func_0x00e8e864(0x800001be);
    *(undefined4 *)PTR_DAT_0127e7b0 = uVar2;
    uVar2 = func_0x00e8e864(0x800001bf);
    *(undefined4 *)PTR_DAT_0127e7bc = uVar2;
    uVar2 = func_0x00e8f1d0(0x43d);
    *(undefined4 *)PTR_DAT_0127ea64 = uVar2;
    cRam0141de28 = '\x01';
  }
  System.Object::_ctor(iVar3,0);
  uVar2 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e810);
  ReceivedPacketCache::_ctor();
  *(undefined4 *)(iVar3 + 0xc) = uVar2;
  puVar1 = PTR_DAT_0127ea64;
  iVar4 = UnityEngine.GameObject::Find(0,*(undefined4 *)PTR_DAT_0127ea64,0);
  iVar5 = UnityEngine.Object::op_Equality(0,iVar4,0,0);
  if (iVar5 == 1) {
    iVar4 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c750);
    UnityEngine.GameObject::_ctor(iVar4,*(undefined4 *)puVar1,0);
    UnityEngine.Object::DontDestroyOnLoad(0,iVar4,0);
    if (iVar4 == 0) goto LAB_001a9338;
    UnityEngine.GameObject::AddComponent<ThreadingCallbackHelper>
              (iVar4,*(undefined4 *)PTR_DAT_0127e7b0);
  }
  if (iVar4 != 0) {
    iVar4 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                      (iVar4,*(undefined4 *)PTR_DAT_0127e7bc);
    *(int *)(iVar3 + 8) = iVar4;
    return iVar4;
  }
LAB_001a9338:
  iVar3 = func_0x00e899f0();
  return *(int *)(iVar3 + 0xc);
}



// WWWBehaviorScript_o* WWWRequest__get_Behavior (WWWRequest_o* __this, const MethodInfo* method);
// RVA 0x1a5e74

undefined4 WWWRequest::get_Behavior(int param_1)

{
  return *(undefined4 *)(param_1 + 0x14);
}



// void WWWRequest__set_Behavior (WWWRequest_o* __this, WWWBehaviorScript_o* value, const MethodInfo* method);
// RVA 0x1a5e78

void WWWRequest::set_Behavior(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x14) = param_2;
  return;
}



// BytesBuffer_o* WWWRequest__GetBody (WWWRequest_o* __this, const MethodInfo* method);
// RVA 0x1a5e7c

undefined4 WWWRequest::GetBody(void)

{
  return 0;
}



// System_String_o* WWWRequest__GetUrl (WWWRequest_o* __this, const MethodInfo* method);
// RVA 0x1a5e80

undefined4 WWWRequest::GetUrl(void)

{
  int iVar1;
  
  if (cRam0141de4c == '\x01') {
    iVar1 = *(int *)PTR_DAT_0127c380;
  }
  else {
    iVar1 = func_0x00e8e7f8(1);
    cRam0141de4c = '\x01';
    *(int *)PTR_DAT_0127c380 = iVar1;
  }
  if (((*(byte *)(iVar1 + 0xad) & 1) != 0) && (*(int *)(iVar1 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar1 = *(int *)PTR_DAT_0127c380;
  }
  return **(undefined4 **)(iVar1 + 0x50);
}



// void WWWRequest__ReadData (WWWRequest_o* __this, BytesBuffer_o* bb, const MethodInfo* method);
// RVA 0x1a5ee4

void WWWRequest::ReadData(void)

{
  return;
}



// void WWWRequest__ProcessLogic (WWWRequest_o* __this, const MethodInfo* method);
// RVA 0x1a5ee8

void WWWRequest::ProcessLogic(void)

{
  return;
}



// void WWWRequest__OnTimeOut (WWWRequest_o* __this, const MethodInfo* method);
// RVA 0x1a5eec

void WWWRequest::OnTimeOut(void)

{
  return;
}



// void WWWRequest__OnResponseError (WWWRequest_o* __this, const MethodInfo* method);
// RVA 0x1a5ef0

void WWWRequest::OnResponseError(void)

{
  return;
}



// void WWWRequest__OnVerifyResponseError (WWWRequest_o* __this, const MethodInfo* method);
// RVA 0x1a5ef4

void WWWRequest::OnVerifyResponseError(void)

{
  return;
}



// void WWWRequest__OnVerifyFail (WWWRequest_o* __this, int32_t errorCode, const MethodInfo* method);
// RVA 0x1a5ef8

void WWWRequest::OnVerifyFail(void)

{
  return;
}



