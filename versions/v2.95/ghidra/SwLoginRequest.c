// SwLoginRequest - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void SwLoginRequest___ctor (SwLoginRequest_o* __this, const MethodInfo* method);
// RVA 0x1a4600

int SwLoginRequest::_ctor(int param_1)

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



// System_String_o* SwLoginRequest__get_REGIST_SERVER_ADDRESS (SwLoginRequest_o* __this, const MethodInfo* method);
// RVA 0x1a4c70

int SwLoginRequest::get_REGIST_SERVER_ADDRESS(void)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int unaff_r8;
  
  if (cRam0141de1c == '\0') {
    uVar2 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar2;
    uVar2 = func_0x00e8f1d0(0x43b);
    *(undefined4 *)PTR_DAT_0127ea5c = uVar2;
    uVar2 = func_0x00e8f1d0(0x43c);
    cRam0141de1c = '\x01';
    *(undefined4 *)PTR_DAT_0127ea60 = uVar2;
  }
  iVar6 = *(int *)PTR_DAT_0127ea5c;
  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar5 = *(int *)PTR_DAT_0127ea60;
  iVar7 = 0x1425038;
  if (cRam01425038 == '\0') {
    unaff_r8 = 1;
    uVar2 = func_0x00e8e7f8(1,iVar6,iVar5,0);
    cRam01425038 = '\x01';
    *(undefined4 *)PTR_DAT_0127c380 = uVar2;
  }
  puVar1 = PTR_DAT_0127c380;
  if (iVar6 != 0) {
    iVar7 = *(int *)(iVar6 + 8);
  }
  if (iVar6 != 0 && iVar7 != 0) {
    if (iVar5 != 0) {
      unaff_r8 = *(int *)(iVar5 + 8);
    }
    if (iVar5 != 0 && unaff_r8 != 0) {
      if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar7 = func_0x00e6e6e4(unaff_r8 + iVar7);
      iVar3 = FUN_00e73f58();
      iVar4 = FUN_00e73f58();
      System.String::CharCopy(iVar4,iVar7 + iVar3,iVar4 + iVar6,*(undefined4 *)(iVar6 + 8));
      iVar3 = FUN_00e73f58();
      iVar4 = FUN_00e73f58();
      System.String::CharCopy
                (iVar3 + iVar7,iVar3 + iVar7 + *(int *)(iVar6 + 8) * 2,iVar4 + iVar5,
                 *(undefined4 *)(iVar5 + 8));
    }
    else {
      iVar7 = iVar6;
    }
  }
  else if ((iVar5 == 0) || (iVar7 = iVar5, *(int *)(iVar5 + 8) == 0)) {
    iVar6 = *(int *)PTR_DAT_0127c380;
    if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar6 = *(int *)puVar1;
    }
    iVar7 = **(int **)(iVar6 + 0x50);
  }
  return iVar7;
}



// int32_t SwLoginRequest__get_Platform (SwLoginRequest_o* __this, const MethodInfo* method);
// RVA 0x1a4dd0

undefined4 SwLoginRequest::get_Platform(void)

{
  return 1;
}



// System_String_o* SwLoginRequest__get_Device (SwLoginRequest_o* __this, const MethodInfo* method);
// RVA 0x1a4dd4

void SwLoginRequest::get_Device(void)

{
  if (pcRam014242e4 == (code *)0x0) {
    pcRam014242e4 = (code *)func_0x00e8c184("UnityEngine.SystemInfo::get_deviceModel()",0);
  }
                    /* WARNING: Could not recover jumptable at 0x004f650e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014242e4)();
  return;
}



// System_String_o* SwLoginRequest__get_OS (SwLoginRequest_o* __this, const MethodInfo* method);
// RVA 0x1a4ddc

void SwLoginRequest::get_OS(void)

{
  if (pcRam014242dc == (code *)0x0) {
    pcRam014242dc = (code *)func_0x00e8c184("UnityEngine.SystemInfo::get_operatingSystem()",0);
  }
                    /* WARNING: Could not recover jumptable at 0x004f64b6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014242dc)();
  return;
}



// void SwLoginRequest__OnTimeOut (SwLoginRequest_o* __this, const MethodInfo* method);
// RVA 0x1a501c

void SwLoginRequest::OnTimeOut(void)

{
  return;
}



// void SwLoginRequest__OnResponseError (SwLoginRequest_o* __this, const MethodInfo* method);
// RVA 0x1a5020

void SwLoginRequest::OnResponseError(void)

{
  return;
}



