// UserState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// System_Byte_array* UserState__DecryptBuffer (UserState_o* __this, System_Byte_array* buffer, const MethodInfo* method);
// RVA 0x2c0a28

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * UserState::DecryptBuffer(UserState *__this,void *buffer,void *method)

{
  System_Text_Encoding *pSVar1;
  int iVar2;
  undefined4 uVar3;
  uint extraout_r1;
  uint uVar4;
  uint uVar5;
  void *pvVar6;
  
  if (cRam00e728ae == '\0') {
    func_0x00b9583c(0x3010);
    cRam00e728ae = '\x01';
  }
  if (((*(byte *)(_DAT_00e63670 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e63670 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pSVar1 = System.Text.Encoding::get_ASCII((void *)0x0,(void *)0x0);
  pvVar6 = __this->key;
  if (pSVar1 == (System_Text_Encoding *)0x0) {
    func_0x00bbf674();
  }
  iVar2 = (**(code **)((int)pSVar1->klass + 0x104))
                    (pSVar1,pvVar6,*(undefined4 *)((int)pSVar1->klass + 0x108));
  uVar5 = 0;
  while( true ) {
    if (buffer == (void *)0x0) {
      func_0x00bbf674();
    }
    if ((int)*(uint *)((int)buffer + 0xc) <= (int)uVar5) break;
    if (*(uint *)((int)buffer + 0xc) <= uVar5) {
      uVar3 = func_0x00bc04b4();
      func_0x00bbf534(uVar3,0);
    }
    if (iVar2 == 0) {
      func_0x00bbf674();
      func_0x00bbf674();
    }
    uVar4 = *(uint *)(iVar2 + 0xc);
    func_0x00112ae4(uVar5,uVar4);
    if (uVar4 <= extraout_r1) {
      uVar3 = func_0x00bc04b4();
      func_0x00bbf534(uVar3,0);
    }
    *(byte *)((int)buffer + uVar5 + 0x10) =
         *(byte *)((int)buffer + uVar5 + 0x10) ^ *(byte *)(iVar2 + extraout_r1 + 0x10);
    uVar5 = uVar5 + 1;
  }
  return buffer;
}
