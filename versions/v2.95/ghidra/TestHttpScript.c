// TestHttpScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void TestHttpScript___ctor (TestHttpScript_o* __this, const MethodInfo* method);
// RVA 0x1c0174

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TestHttpScript::_ctor(TestHttpScript *__this,void *method)

{
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(__this);
  return;
}



// System_String_o* TestHttpScript__CryptMD5String (TestHttpScript_o* __this, System_String_o* oriStr, const MethodInfo* method);
// RVA 0x1c017c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String *
TestHttpScript::CryptMD5String(TestHttpScript *__this,System_String *oriStr,void *method)

{
  undefined *puVar1;
  undefined4 uVar2;
  System_Text_Encoding *pSVar3;
  void *pvVar4;
  System_Security_Cryptography_MD5CryptoServiceProvider *__this_00;
  System_Text_StringBuilder *__this_01;
  System_String *pSVar5;
  uint uVar6;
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
  pSVar3 = System.Text.Encoding::get_ASCII((void *)0x0,(void *)0x0);
  if (pSVar3 != (System_Text_Encoding *)0x0) {
    func_0x00e97d5c(&uStack_24,10);
    pvVar4 = (void *)(*(code *)*puStack_20)(uStack_24,oriStr);
    __this_00 = (System_Security_Cryptography_MD5CryptoServiceProvider *)
                func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e328);
    System.Security.Cryptography.MD5CryptoServiceProvider::_ctor(__this_00,(void *)0x0);
    if (__this_00 != (System_Security_Cryptography_MD5CryptoServiceProvider *)0x0) {
      pvVar4 = System.Security.Cryptography.HashAlgorithm::ComputeHash
                         ((System_Security_Cryptography_HashAlgorithm *)__this_00,pvVar4,(void *)0x0
                         );
      __this_01 = (System_Text_StringBuilder *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cca8);
      System.Text.StringBuilder::_ctor(__this_01,(void *)0x0);
      puVar1 = PTR_DAT_0127e9c0;
      if (pvVar4 != (void *)0x0) {
        for (uVar6 = 0; (int)uVar6 < (int)*(uint *)((int)pvVar4 + 0xc); uVar6 = uVar6 + 1) {
          if (*(uint *)((int)pvVar4 + 0xc) <= uVar6) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          pSVar5 = System.Byte::ToString
                             ((char)pvVar4 + '\x10' + (char)uVar6,*(System_String **)puVar1,
                              (void *)0x0);
          if (__this_01 == (System_Text_StringBuilder *)0x0) goto LAB_001c42d2;
          System.Text.StringBuilder::Append(__this_01,pSVar5,(void *)0x0);
        }
        if (__this_01 != (System_Text_StringBuilder *)0x0) {
          pSVar5 = System.Text.StringBuilder::ToString(__this_01,(void *)0x0);
          return pSVar5;
        }
      }
    }
  }
LAB_001c42d2:
  pSVar5 = (System_String *)func_0x00e899f0();
  return pSVar5;
}



// void TestHttpScript__Start (TestHttpScript_o* __this, const MethodInfo* method);
// RVA 0x1c02d8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TestHttpScript::Start(TestHttpScript *__this,void *method)

{
  return;
}



// void TestHttpScript__Update (TestHttpScript_o* __this, const MethodInfo* method);
// RVA 0x1c02dc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TestHttpScript::Update(TestHttpScript *__this,void *method)

{
  return;
}



// void TestHttpScript__OnGUI (TestHttpScript_o* __this, const MethodInfo* method);
// RVA 0x1c02e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TestHttpScript::OnGUI(TestHttpScript *__this,void *method)

{
  return;
}



