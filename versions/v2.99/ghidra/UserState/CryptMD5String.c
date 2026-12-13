// UserState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// System_String_o* UserState__CryptMD5String (UserState_o* __this, System_String_o* oriStr, System_String_o* key, const MethodInfo* method);
// RVA 0x2c02f8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String *
UserState::CryptMD5String(UserState *__this,System_String *oriStr,System_String *key,void *method)

{
  byte bVar1;
  byte bVar2;
  System_Text_Encoding *pSVar3;
  System_Array *__this_00;
  int iVar4;
  System_Array *array;
  undefined4 uVar5;
  System_Security_Cryptography_MD5CryptoServiceProvider *__this_01;
  int *piVar6;
  System_String *pSVar7;
  void *pvVar8;
  
  if (cRam00e728aa == '\0') {
    func_0x00b9583c(0x300f);
    cRam00e728aa = '\x01';
  }
  if (((*(byte *)(_DAT_00e63670 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e63670 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pSVar3 = System.Text.Encoding::get_ASCII((void *)0x0,(void *)0x0);
  if (pSVar3 == (System_Text_Encoding *)0x0) {
    func_0x00bbf674();
  }
  __this_00 = (System_Array *)
              (**(code **)((int)pSVar3->klass + 0x104))
                        (pSVar3,oriStr,*(undefined4 *)((int)pSVar3->klass + 0x108));
  pSVar3 = System.Text.Encoding::get_ASCII((void *)0x0,(void *)0x0);
  if (pSVar3 == (System_Text_Encoding *)0x0) {
    func_0x00bbf674();
  }
  iVar4 = (**(code **)((int)pSVar3->klass + 0x104))
                    (pSVar3,key,*(undefined4 *)((int)pSVar3->klass + 0x108));
  if (__this_00 == (System_Array *)0x0) {
    func_0x00bbf674();
  }
  uVar5 = _DAT_00e635d8;
  pvVar8 = __this_00[1].monitor;
  func_0x00b89484(_DAT_00e635d8);
  array = (System_Array *)func_0x00bd28a4(uVar5,pvVar8);
  if (__this_00 == (System_Array *)0x0) {
    func_0x00bbf674();
  }
  pvVar8 = (void *)0x0;
  System.Array::CopyTo(__this_00,array,0,(void *)0x0);
  while( true ) {
    if (iVar4 == 0) {
      func_0x00bbf674();
    }
    if (*(int *)(iVar4 + 0xc) <= (int)pvVar8) break;
    if (array == (System_Array *)0x0) {
      func_0x00bbf674();
    }
    if (array[1].monitor <= pvVar8) {
      uVar5 = func_0x00bc04b4();
      func_0x00bbf534(uVar5,0);
    }
    bVar1 = *(byte *)((int)&array[2].klass + (int)pvVar8);
    if (iVar4 == 0) {
      func_0x00bbf674();
    }
    if (*(void **)(iVar4 + 0xc) <= pvVar8) {
      uVar5 = func_0x00bc04b4();
      func_0x00bbf534(uVar5,0);
    }
    bVar2 = *(byte *)(iVar4 + 0x10 + (int)pvVar8);
    if (array == (System_Array *)0x0) {
      func_0x00bbf674();
    }
    if (array[1].monitor <= pvVar8) {
      uVar5 = func_0x00bc04b4();
      func_0x00bbf534(uVar5,0);
    }
    *(byte *)((int)&array[2].klass + (int)pvVar8) = bVar2 ^ bVar1;
    pvVar8 = (void *)((int)pvVar8 + 1);
  }
  __this_01 = (System_Security_Cryptography_MD5CryptoServiceProvider *)
              func_0x00bcd2dc(_DAT_00e63d5c);
  System.Security.Cryptography.MD5CryptoServiceProvider::_ctor(__this_01,(void *)0x0);
  if (__this_01 == (System_Security_Cryptography_MD5CryptoServiceProvider *)0x0) {
    func_0x00bbf674();
  }
  piVar6 = System.Security.Cryptography.HashAlgorithm::ComputeHash
                     ((System_Security_Cryptography_HashAlgorithm *)__this_01,array,(void *)0x0);
  if (piVar6 == (int *)0x0) {
    func_0x00bbf674();
  }
                    /* WARNING: Could not recover jumptable at 0x002d0534. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pSVar7 = (System_String *)(**(code **)(*piVar6 + 0xcc))(piVar6,*(undefined4 *)(*piVar6 + 0xd0));
  return pSVar7;
}
