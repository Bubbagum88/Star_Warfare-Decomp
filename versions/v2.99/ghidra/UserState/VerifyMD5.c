// UserState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool UserState__VerifyMD5 (UserState_o* __this, System_Byte_array* original, System_Byte_array* md5, const MethodInfo* method);
// RVA 0x2c0550

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UserState::VerifyMD5(UserState *__this,void *original,void *md5,void *method)

{
  char cVar1;
  int iVar2;
  System_Array *array;
  void *pvVar3;
  undefined4 uVar4;
  void *method_00;
  int unaff_r7;
  uint uVar5;
  
  if (cRam00e728ab == '\0') {
    func_0x00b9583c(0x303b);
    cRam00e728ab = '\x01';
  }
  uVar4 = _DAT_00e635d8;
  if (original != (void *)0x0) {
    unaff_r7 = *(int *)((int)original + 0xc);
  }
  if (original != (void *)0x0 && unaff_r7 != 0) {
    func_0x00b89484(_DAT_00e635d8);
    array = (System_Array *)func_0x00bd28a4(uVar4,unaff_r7);
    System.Array::CopyTo(original,array,0,(void *)0x0);
    pvVar3 = CryptMD5Buffer(__this,array,method_00);
    if ((md5 != (void *)0x0 && pvVar3 != (void *)0x0) &&
       (*(int *)((int)pvVar3 + 0xc) == *(int *)((int)md5 + 0xc))) {
      uVar5 = 0;
      do {
        if ((int)*(uint *)((int)pvVar3 + 0xc) <= (int)uVar5) {
          return true;
        }
        if (*(uint *)((int)pvVar3 + 0xc) <= uVar5) {
          uVar4 = func_0x00bc04b4();
          func_0x00bbf534(uVar4,0);
        }
        cVar1 = *(char *)((int)pvVar3 + uVar5 + 0x10);
        if (*(uint *)((int)md5 + 0xc) <= uVar5) {
          uVar4 = func_0x00bc04b4();
          func_0x00bbf534(uVar4,0);
        }
        iVar2 = uVar5 + 0x10;
        uVar5 = uVar5 + 1;
      } while (cVar1 == *(char *)((int)md5 + iVar2));
    }
  }
  return false;
}
