// BattleStateFactory - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// IBattleState_o* BattleStateFactory__Create (BattleStateFactory_o* __this, int32_t gmstate, const MethodInfo* method);
// RVA 0x150bc0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * BattleStateFactory::Create(BattleStateFactory *__this,int gmstate,void *method)

{
  undefined4 uVar1;
  undefined **ppuVar2;
  void *__this_00;
  
  if (cRam0141d74c == '\0') {
    uVar1 = func_0x00e8e7f8(0x25b);
    *(undefined4 *)PTR_DAT_0127de08 = uVar1;
    uVar1 = func_0x00e8e7f8(0x254);
    *(undefined4 *)PTR_DAT_0127de8c = uVar1;
    uVar1 = func_0x00e8e7f8(0x253);
    *(undefined4 *)PTR_DAT_0127df5c = uVar1;
    uVar1 = func_0x00e8e7f8(0x255);
    *(undefined4 *)PTR_DAT_0127df94 = uVar1;
    uVar1 = func_0x00e8e7f8(0x256);
    *(undefined4 *)PTR_DAT_0127de04 = uVar1;
    cRam0141d74c = '\x01';
  }
  switch(gmstate) {
  case 0:
    ppuVar2 = &PTR_DAT_0127de08;
    break;
  case 1:
    ppuVar2 = &PTR_DAT_0127df5c;
    break;
  case 2:
    ppuVar2 = &PTR_DAT_0127de8c;
    break;
  case 3:
    ppuVar2 = &PTR_DAT_0127df94;
    break;
  case 4:
    ppuVar2 = &PTR_DAT_0127de04;
    break;
  default:
    return (void *)0x0;
  }
  __this_00 = (void *)func_0x00e919f4(*(undefined4 *)*ppuVar2);
  System.Object::_ctor(__this_00,(void *)0x0);
  return __this_00;
}
