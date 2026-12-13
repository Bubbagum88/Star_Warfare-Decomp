// UserState - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// System_Byte_array* UserState__DecryptBuffer (UserState_o* __this, System_Byte_array* buffer, const MethodInfo* method);
// RVA 0x187b84

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * UserState::DecryptBuffer(UserState *__this,void *buffer,void *method)

{
  int iVar1;
  System_Text_Encoding *pSVar2;
  int iVar3;
  uint uVar4;
  void *pvVar5;
  uint uVar6;
  uint uVar7;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  if (cRam0141da70 == '\x01') {
    iVar1 = *(int *)PTR_DAT_0127c6c8;
  }
  else {
    iVar1 = func_0x00e8e7f8(0x6c);
    *(int *)PTR_DAT_0127c6c8 = iVar1;
    cRam0141da70 = '\x01';
  }
  if (((*(byte *)(iVar1 + 0xad) & 1) != 0) && (*(int *)(iVar1 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pSVar2 = System.Text.Encoding::get_ASCII((void *)0x0,(void *)0x0);
  if (pSVar2 != (System_Text_Encoding *)0x0) {
    pvVar5 = __this->key;
    func_0x00e97d5c(&uStack_28,10);
    iVar1 = (*(code *)*puStack_24)(uStack_28,pvVar5);
    if (buffer != (void *)0x0) {
      uVar7 = 0;
      while( true ) {
        if ((int)*(uint *)((int)buffer + 0xc) <= (int)uVar7) {
          return buffer;
        }
        if (*(uint *)((int)buffer + 0xc) <= uVar7) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (iVar1 == 0) break;
        uVar6 = *(uint *)(iVar1 + 0xc);
        uVar4 = ___modsi3(uVar7,uVar6);
        if (uVar6 <= uVar4) {
          func_0x00e89b48();
          func_0x00e89944();
          uVar6 = *(uint *)(iVar1 + 0xc);
        }
        iVar3 = ___modsi3(uVar7,uVar6);
        *(byte *)((int)buffer + uVar7 + 0x10) =
             *(byte *)(iVar1 + 0x10 + iVar3) ^ *(byte *)((int)buffer + uVar7 + 0x10);
        uVar7 = uVar7 + 1;
      }
    }
  }
  pvVar5 = (void *)func_0x00e899f0();
  return pvVar5;
}
