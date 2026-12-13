// Room - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// uint8_t Room__getPlayerNum (Room_o* __this, const MethodInfo* method);
// RVA 0x1b7fa4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

byte Room::getPlayerNum(Room *__this,void *method)

{
  Room *pRVar1;
  int iVar2;
  undefined4 uVar3;
  void *extraout_r1;
  void *extraout_r1_00;
  void *extraout_r1_01;
  uint uVar4;
  void *pvVar5;
  byte bVar6;
  
  uVar4 = 0;
  bVar6 = 0;
  pRVar1 = __this;
  while( true ) {
    pvVar5 = __this->players;
    if (pvVar5 == (void *)0x0) {
      func_0x00bbf674(pRVar1,method);
      method = extraout_r1;
    }
    iVar2 = *(int *)((int)pvVar5 + 0xc);
    if (iVar2 <= (int)uVar4) break;
    pvVar5 = __this->players;
    if (pvVar5 == (void *)0x0) {
      func_0x00bbf674(iVar2,method);
      method = extraout_r1_00;
    }
    if (*(uint *)((int)pvVar5 + 0xc) <= uVar4) {
      uVar3 = func_0x00bc04b4();
      func_0x00bbf534(uVar3,0);
      method = extraout_r1_01;
    }
    iVar2 = uVar4 * 4;
    uVar4 = uVar4 + 1;
    pRVar1 = *(Room **)((int)pvVar5 + iVar2 + 0x10);
    if (pRVar1 != (Room *)0x0) {
      bVar6 = bVar6 + 1;
    }
  }
  return bVar6;
}
