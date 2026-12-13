// Room - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Room___ctor (Room_o* __this, uint8_t maxPlayerNum, const MethodInfo* method);
// RVA 0x1b7eac

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Room::_ctor(Room *__this,byte maxPlayerNum,void *method)

{
  undefined4 uVar1;
  void *pvVar2;
  
  if (cRam00e723f6 == '\0') {
    func_0x00b9583c(0x2329);
    cRam00e723f6 = '\x01';
  }
  __this->ping = 300;
  System.Object::_ctor(__this,(void *)0x0);
  __this->maxPlayer = maxPlayerNum;
  uVar1 = _DAT_00e65aa0;
  func_0x00b89484(_DAT_00e65aa0);
  pvVar2 = (void *)func_0x00bd28a4(uVar1,maxPlayerNum);
  __this->players = pvVar2;
  return;
}
