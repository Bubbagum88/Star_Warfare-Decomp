// UserState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// System_Byte_array* UserState__CryptBuffer (UserState_o* __this, System_Byte_array* data, const MethodInfo* method);
// RVA 0x2c0868

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * UserState::CryptBuffer(UserState *__this,void *data,void *method)

{
  byte bVar1;
  byte bVar2;
  System_Text_Encoding *pSVar3;
  int iVar4;
  undefined4 uVar5;
  uint extraout_r1;
  undefined4 uVar6;
  void *pvVar7;
  uint uVar8;
  uint uVar9;
  
  if (cRam00e728ad == '\0') {
    func_0x00b9583c(0x300d);
    cRam00e728ad = '\x01';
  }
  if (((*(byte *)(_DAT_00e63670 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e63670 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pSVar3 = System.Text.Encoding::get_ASCII((void *)0x0,(void *)0x0);
  pvVar7 = __this->key;
  if (pSVar3 == (System_Text_Encoding *)0x0) {
    func_0x00bbf674();
  }
  iVar4 = (**(code **)((int)pSVar3->klass + 0x104))
                    (pSVar3,pvVar7,*(undefined4 *)((int)pSVar3->klass + 0x108));
  if (data == (void *)0x0) {
    func_0x00bbf674();
  }
  uVar5 = _DAT_00e635d8;
  uVar6 = *(undefined4 *)((int)data + 0xc);
  func_0x00b89484(_DAT_00e635d8);
  pvVar7 = (void *)func_0x00bd28a4(uVar5,uVar6);
  uVar9 = 0;
  while( true ) {
    if (data == (void *)0x0) {
      func_0x00bbf674();
    }
    if ((int)*(uint *)((int)data + 0xc) <= (int)uVar9) break;
    if (*(uint *)((int)data + 0xc) <= uVar9) {
      uVar5 = func_0x00bc04b4();
      func_0x00bbf534(uVar5,0);
    }
    bVar1 = *(byte *)((int)data + uVar9 + 0x10);
    if (iVar4 == 0) {
      func_0x00bbf674();
      func_0x00bbf674();
    }
    uVar8 = *(uint *)(iVar4 + 0xc);
    func_0x00112ae4(uVar9,uVar8);
    if (uVar8 <= extraout_r1) {
      uVar5 = func_0x00bc04b4();
      func_0x00bbf534(uVar5,0);
    }
    bVar2 = *(byte *)(iVar4 + extraout_r1 + 0x10);
    if (pvVar7 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar7 + 0xc) <= uVar9) {
      uVar5 = func_0x00bc04b4();
      func_0x00bbf534(uVar5,0);
    }
    *(byte *)((int)pvVar7 + uVar9 + 0x10) = bVar2 ^ bVar1;
    uVar9 = uVar9 + 1;
  }
  return pvVar7;
}
