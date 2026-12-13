// UserState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// System_Byte_array* UserState__CryptMD5Buffer (UserState_o* __this, System_Byte_array* data, const MethodInfo* method);
// RVA 0x2c005c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * UserState::CryptMD5Buffer(UserState *__this,void *data,void *method)

{
  byte bVar1;
  byte bVar2;
  GameApp *__this_00;
  System_String *str1;
  System_Text_Encoding *pSVar3;
  int iVar4;
  System_Array *array;
  undefined4 uVar5;
  System_Security_Cryptography_MD5CryptoServiceProvider *__this_01;
  System_ArgumentNullException *__this_02;
  undefined4 *puVar6;
  System_String *pSVar7;
  undefined4 uVar8;
  void *unaff_r7;
  void *pvVar9;
  undefined4 uStackY_2c;
  System_ArgumentNullException *pSStackY_28;
  
  if (cRam00e728a9 == '\0') {
    func_0x00b9583c(0x300e);
    cRam00e728a9 = '\x01';
  }
  pSVar7 = __this->md5Key;
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  __this_00 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (__this_00 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  str1 = GameApp::get_UUID(__this_00,(void *)0x0);
  if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pSVar7 = System.String::Concat((void *)0x0,pSVar7,str1,(void *)0x0);
  if (((*(byte *)(_DAT_00e63670 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e63670 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pSVar3 = System.Text.Encoding::get_ASCII((void *)0x0,(void *)0x0);
  if (pSVar3 == (System_Text_Encoding *)0x0) {
    func_0x00bbf674();
  }
  iVar4 = (**(code **)((int)pSVar3->klass + 0x104))
                    (pSVar3,pSVar7,*(undefined4 *)((int)pSVar3->klass + 0x108));
  if (data == (void *)0x0) {
    func_0x00bbf674();
  }
  uVar5 = _DAT_00e635d8;
  uVar8 = *(undefined4 *)((int)data + 0xc);
  func_0x00b89484(_DAT_00e635d8);
  array = (System_Array *)func_0x00bd28a4(uVar5,uVar8);
  if (data == (void *)0x0) {
    func_0x00bbf674();
  }
  pvVar9 = (void *)0x0;
  System.Array::CopyTo(data,array,0,(void *)0x0);
  while( true ) {
    if (iVar4 == 0) {
      func_0x00bbf674();
    }
    if (*(int *)(iVar4 + 0xc) <= (int)pvVar9) break;
    if (array == (System_Array *)0x0) {
      func_0x00bbf674();
    }
    if (array[1].monitor <= pvVar9) {
      uVar5 = func_0x00bc04b4();
      func_0x00bbf534(uVar5,0);
    }
    bVar1 = *(byte *)((int)&array[2].klass + (int)pvVar9);
    if (iVar4 == 0) {
      func_0x00bbf674();
    }
    if (*(void **)(iVar4 + 0xc) <= pvVar9) {
      uVar5 = func_0x00bc04b4();
      func_0x00bbf534(uVar5,0);
    }
    bVar2 = *(byte *)(iVar4 + 0x10 + (int)pvVar9);
    if (array == (System_Array *)0x0) {
      func_0x00bbf674();
    }
    if (array[1].monitor <= pvVar9) {
      uVar5 = func_0x00bc04b4();
      func_0x00bbf534(uVar5,0);
    }
    *(byte *)((int)&array[2].klass + (int)pvVar9) = bVar2 ^ bVar1;
    pvVar9 = (void *)((int)pvVar9 + 1);
  }
  __this_01 = (System_Security_Cryptography_MD5CryptoServiceProvider *)
              func_0x00bcd2dc(_DAT_00e63d5c);
  System.Security.Cryptography.MD5CryptoServiceProvider::_ctor(__this_01,(void *)0x0);
  if (__this_01 == (System_Security_Cryptography_MD5CryptoServiceProvider *)0x0) {
    func_0x00bbf674();
  }
  if (cRam00e74212 == '\0') {
    func_0x00b9583c(0x1490,array,0);
    cRam00e74212 = '\x01';
  }
  if (array == (System_Array *)0x0) {
    __this_02 = (System_ArgumentNullException *)func_0x00bcd2dc(_DAT_00e63664);
    System.ArgumentNullException::_ctor(__this_02,_DAT_00e6c90c,(void *)0x0);
    puVar6 = (undefined4 *)func_0x00bbf534(__this_02,_DAT_00e66cdc);
    pSStackY_28 = __this_02;
    func_0x00111f0c(&uStackY_2c,0);
    *puVar6 = uStackY_2c;
    return puVar6;
  }
  pvVar9 = System.Security.Cryptography.HashAlgorithm::ComputeHash
                     ((System_Security_Cryptography_HashAlgorithm *)__this_01,array,0,
                      (int)array[1].monitor,unaff_r7);
  return pvVar9;
}
