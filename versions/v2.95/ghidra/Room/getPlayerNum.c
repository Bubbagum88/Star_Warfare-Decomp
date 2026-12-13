// Room - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// uint8_t Room__getPlayerNum (Room_o* __this, const MethodInfo* method);
// RVA 0x18a8ec

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

byte Room::getPlayerNum(Room *__this,void *method)

{
  int iVar1;
  uint uVar2;
  void *extraout_r1;
  void *pvVar3;
  byte unaff_r5;
  uint uVar4;
  
  pvVar3 = __this->players;
  if (pvVar3 != (void *)0x0) {
    unaff_r5 = 0;
    uVar4 = 0;
    do {
      uVar2 = *(uint *)((int)pvVar3 + 0xc);
      if ((int)uVar2 <= (int)uVar4) {
        return unaff_r5;
      }
      if (uVar2 <= uVar4) {
        func_0x00e89b48(uVar2,method);
        func_0x00e89944();
        method = extraout_r1;
      }
      iVar1 = uVar4 * 4;
      uVar4 = uVar4 + 1;
      if (*(int *)((int)pvVar3 + iVar1 + 0x10) != 0) {
        unaff_r5 = unaff_r5 + 1;
      }
      pvVar3 = __this->players;
    } while (pvVar3 != (void *)0x0);
  }
  func_0x00e899f0();
  return unaff_r5;
}
