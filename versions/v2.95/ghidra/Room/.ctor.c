// Room - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void Room___ctor (Room_o* __this, uint8_t maxPlayerNum, const MethodInfo* method);
// RVA 0x18a858

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Room::_ctor(Room *__this,byte maxPlayerNum,void *method)

{
  undefined4 uVar1;
  void *pvVar2;
  
  if (cRam0141daec == '\0') {
    uVar1 = func_0x00e8e7f8(0x2c4);
    *(undefined4 *)PTR_DAT_0127e3bc = uVar1;
    cRam0141daec = '\x01';
  }
  __this->ping = 300;
  System.Object::_ctor(__this,(void *)0x0);
  __this->maxPlayer = maxPlayerNum;
  uVar1 = *(undefined4 *)PTR_DAT_0127e3bc;
  func_0x00e87108(uVar1);
  pvVar2 = (void *)func_0x00e860a0(uVar1,maxPlayerNum);
  __this->players = pvVar2;
  return;
}
