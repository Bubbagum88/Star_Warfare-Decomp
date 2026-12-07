// TestHttpScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void TestHttpScript___ctor (TestHttpScript_o* __this, const MethodInfo* method);
// RVA 0x1c0174

void TestHttpScript::_ctor(undefined4 param_1)

{
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(param_1);
  return;
}



// System_String_o* TestHttpScript__CryptMD5String (TestHttpScript_o* __this, System_String_o* oriStr, const MethodInfo* method);
// RVA 0x1c017c

void TestHttpScript::CryptMD5String(undefined4 param_1,undefined4 param_2)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined4 uStack_24;
  undefined4 *puStack_20;
  
  if (cRam0141e264 == '\0') {
    uVar2 = func_0x00e8e7f8(0x6c);
    *(undefined4 *)PTR_DAT_0127c6c8 = uVar2;
    uVar2 = func_0x00e8e7f8(0x2b6);
    *(undefined4 *)PTR_DAT_0127e328 = uVar2;
    uVar2 = func_0x00e8e7f8(0xae);
    *(undefined4 *)PTR_DAT_0127cca8 = uVar2;
    uVar2 = func_0x00e8f1d0(0x414);
    *(undefined4 *)PTR_DAT_0127e9c0 = uVar2;
    cRam0141e264 = '\x01';
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127c6c8 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c6c8 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar3 = System.Text.Encoding::get_ASCII(0,0);
  if (iVar3 != 0) {
    func_0x00e97d5c(&uStack_24,10);
    uVar2 = (*(code *)*puStack_20)(uStack_24,param_2);
    iVar3 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e328);
    System.Security.Cryptography.MD5CryptoServiceProvider::_ctor(iVar3,0);
    if (iVar3 != 0) {
      iVar3 = System.Security.Cryptography.HashAlgorithm::ComputeHash(iVar3,uVar2,0);
      iVar4 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cca8);
      System.Text.StringBuilder::_ctor(iVar4,0);
      puVar1 = PTR_DAT_0127e9c0;
      if (iVar3 != 0) {
        for (uVar5 = 0; (int)uVar5 < (int)*(uint *)(iVar3 + 0xc); uVar5 = uVar5 + 1) {
          if (*(uint *)(iVar3 + 0xc) <= uVar5) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          uVar2 = System.Byte::ToString(iVar3 + 0x10 + uVar5,*(undefined4 *)puVar1,0);
          if (iVar4 == 0) goto LAB_001c42d2;
          System.Text.StringBuilder::Append(iVar4,uVar2,0);
        }
        if (iVar4 != 0) {
          System.Text.StringBuilder::ToString(iVar4,0);
          return;
        }
      }
    }
  }
LAB_001c42d2:
  func_0x00e899f0();
  return;
}



// void TestHttpScript__Start (TestHttpScript_o* __this, const MethodInfo* method);
// RVA 0x1c02d8

void TestHttpScript::Start(void)

{
  return;
}



// void TestHttpScript__Update (TestHttpScript_o* __this, const MethodInfo* method);
// RVA 0x1c02dc

void TestHttpScript::Update(void)

{
  return;
}



// void TestHttpScript__OnGUI (TestHttpScript_o* __this, const MethodInfo* method);
// RVA 0x1c02e0

void TestHttpScript::OnGUI(void)

{
  return;
}



