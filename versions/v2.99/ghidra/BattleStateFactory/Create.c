// BattleStateFactory - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// IBattleState_o* BattleStateFactory__Create (BattleStateFactory_o* __this, int32_t gmstate, const MethodInfo* method);
// RVA 0x250754

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * BattleStateFactory::Create(BattleStateFactory *__this,int gmstate,void *method)

{
  undefined4 *puVar1;
  TDMState *__this_00;
  
  if (cRam00e726ac == '\0') {
    func_0x00b9583c(0x673);
    cRam00e726ac = '\x01';
  }
  __this_00 = (TDMState *)0x0;
  if (4 < (uint)gmstate) {
    gmstate = -3;
  }
  switch(gmstate) {
  case 0:
    puVar1 = (undefined4 *)&DAT_00e650e8;
    goto code_r0x0026083c;
  case 1:
    __this_00 = (TDMState *)func_0x00bcd2dc(_DAT_00e64fc0);
    TDMState::_ctor(__this_00,(void *)0x0);
    break;
  case 2:
    __this_00 = (TDMState *)func_0x00bcd2dc(_DAT_00e64fc4);
    FFAState::_ctor((FFAState *)__this_00,(void *)0x0);
    break;
  case 3:
    __this_00 = (TDMState *)func_0x00bcd2dc(_DAT_00e64fc8);
    VIPState::_ctor((VIPState *)__this_00,(void *)0x0);
    break;
  case 4:
    puVar1 = (undefined4 *)&DAT_00e64fcc;
code_r0x0026083c:
    __this_00 = (TDMState *)func_0x00bcd2dc(*puVar1);
    System.Object::_ctor(__this_00,(void *)0x0);
  }
  return __this_00;
}
