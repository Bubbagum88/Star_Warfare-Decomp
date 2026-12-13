// UserState - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// System_String_o* UserState__CryptMD5String (UserState_o* __this, System_String_o* oriStr, System_String_o* key, const MethodInfo* method);
// RVA 0x1877b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String *
UserState::CryptMD5String(UserState *__this,System_String *oriStr,System_String *key,void *method)

{
  undefined4 uVar1;
  System_Text_Encoding *pSVar2;
  int iVar3;
  int iVar4;
  void *pvVar5;
  System_Security_Cryptography_MD5CryptoServiceProvider *__this_00;
  System_String *pSVar6;
  uint uVar7;
  undefined4 uVar8;
  undefined4 uStack_24;
  undefined4 *puStack_20;
  
  if (cRam0141da64 == '\0') {
    uVar1 = func_0x00e8e7f8(0x6c);
    *(undefined4 *)PTR_DAT_0127c6c8 = uVar1;
    uVar1 = func_0x00e8e7f8(0x132);
    *(undefined4 *)PTR_DAT_0127ca38 = uVar1;
    uVar1 = func_0x00e8e7f8(0x2b6);
    *(undefined4 *)PTR_DAT_0127e328 = uVar1;
    cRam0141da64 = '\x01';
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127c6c8 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c6c8 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pSVar2 = System.Text.Encoding::get_ASCII((void *)0x0,(void *)0x0);
  if (pSVar2 != (System_Text_Encoding *)0x0) {
    func_0x00e97d5c(&uStack_24,10);
    iVar3 = (*(code *)*puStack_20)(uStack_24,oriStr);
    pSVar2 = System.Text.Encoding::get_ASCII((void *)0x0,(void *)0x0);
    if (pSVar2 != (System_Text_Encoding *)0x0) {
      func_0x00e97d5c(&uStack_24,10);
      iVar4 = (*(code *)*puStack_20)(uStack_24,key);
      if (iVar3 != 0) {
        uVar1 = *(undefined4 *)(iVar3 + 0xc);
        uVar8 = *(undefined4 *)PTR_DAT_0127ca38;
        func_0x00e87108(uVar8);
        pvVar5 = (void *)func_0x00e860a0(uVar8,uVar1);
        func_0x00e97d5c(&uStack_24,9,iVar3);
        (*(code *)*puStack_20)(uStack_24,pvVar5,0);
        if (iVar4 != 0) {
          for (uVar7 = 0; (int)uVar7 < *(int *)(iVar4 + 0xc); uVar7 = uVar7 + 1) {
            if (pvVar5 == (void *)0x0) goto LAB_0018b952;
            if (*(uint *)((int)pvVar5 + 0xc) <= uVar7) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (*(uint *)(iVar4 + 0xc) <= uVar7) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (*(uint *)((int)pvVar5 + 0xc) <= uVar7) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            *(byte *)((int)pvVar5 + uVar7 + 0x10) =
                 *(byte *)((int)pvVar5 + uVar7 + 0x10) ^ *(byte *)(iVar4 + 0x10 + uVar7);
          }
          __this_00 = (System_Security_Cryptography_MD5CryptoServiceProvider *)
                      func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e328);
          System.Security.Cryptography.MD5CryptoServiceProvider::_ctor(__this_00,(void *)0x0);
          if ((__this_00 != (System_Security_Cryptography_MD5CryptoServiceProvider *)0x0) &&
             (pvVar5 = System.Security.Cryptography.HashAlgorithm::ComputeHash
                                 ((System_Security_Cryptography_HashAlgorithm *)__this_00,pvVar5,
                                  (void *)0x0), pvVar5 != (void *)0x0)) {
            func_0x00e97d5c(&uStack_24,3);
            pSVar6 = (System_String *)(*(code *)*puStack_20)(uStack_24);
            return pSVar6;
          }
        }
      }
    }
  }
LAB_0018b952:
  func_0x00e899f0();
  return (System_String *)0x1;
}
