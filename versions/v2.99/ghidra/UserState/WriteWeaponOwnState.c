// UserState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UserState__WriteWeaponOwnState (UserState_o* __this, BytesBuffer_o* buffer, const MethodInfo* method);
// RVA 0x2b4ee8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::WriteWeaponOwnState(UserState *__this,BytesBuffer *buffer,void *method)

{
  byte b;
  int index;
  void *pvVar1;
  
  if (cRam00e7289b == '\0') {
    func_0x00b9583c(0x3048);
    cRam00e7289b = '\x01';
  }
  index = 0;
  do {
    pvVar1 = __this->weaponList;
    if (pvVar1 == (void *)0x0) {
      func_0x00bbf674();
    }
    pvVar1 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                       (pvVar1,index,_DAT_00e689ec);
    if (pvVar1 == (void *)0x0) {
      func_0x00bbf674();
    }
    b = *(byte *)((int)pvVar1 + 0xd5);
    if (buffer == (BytesBuffer *)0x0) {
      func_0x00bbf674();
    }
    BytesBuffer::AddByte(buffer,b,(void *)0x0);
    index = index + 1;
  } while (index != 0x2f);
  return;
}
