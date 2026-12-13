// UserState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UserState__WriteArmorOwnStateHead (UserState_o* __this, BytesBuffer_o* buffer, const MethodInfo* method);
// RVA 0x2b4fa4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::WriteArmorOwnStateHead(UserState *__this,BytesBuffer *buffer,void *method)

{
  byte b;
  Armor *__this_00;
  int index;
  void *pvVar1;
  
  if (cRam00e7289c == '\0') {
    func_0x00b9583c(0x3040);
    cRam00e7289c = '\x01';
  }
  index = 0;
  while( true ) {
    if (((*(byte *)(_DAT_00e6504c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6504c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    if (*(int *)(*(int *)(_DAT_00e6504c + 0x50) + 0x34) <= index) break;
    pvVar1 = __this->armorList;
    if (pvVar1 == (void *)0x0) {
      func_0x00bbf674();
    }
    pvVar1 = System.Collections.Generic.List<IEventSystemHandler>::get_Item(pvVar1,0,_DAT_00e68a98);
    if (pvVar1 == (void *)0x0) {
      func_0x00bbf674();
    }
    __this_00 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                          (pvVar1,index,_DAT_00e68a9c);
    if (__this_00 == (Armor *)0x0) {
      func_0x00bbf674();
    }
    b = Armor::get_Level(__this_00,(void *)0x0);
    if (buffer == (BytesBuffer *)0x0) {
      func_0x00bbf674();
    }
    BytesBuffer::AddByte(buffer,b,(void *)0x0);
    index = index + 1;
  }
  return;
}
