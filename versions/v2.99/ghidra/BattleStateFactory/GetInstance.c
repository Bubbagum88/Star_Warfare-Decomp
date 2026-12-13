// BattleStateFactory - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// BattleStateFactory_o* BattleStateFactory__GetInstance (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x2506b4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

BattleStateFactory * BattleStateFactory::GetInstance(void *__this,void *method)

{
  void *__this_00;
  BattleStateFactory *pBVar1;
  
  if (cRam00e726ab == '\0') {
    func_0x00b9583c(0x674);
    cRam00e726ab = '\x01';
  }
  pBVar1 = (BattleStateFactory *)**(undefined4 **)(_DAT_00e650e4 + 0x50);
  if (pBVar1 == (BattleStateFactory *)0x0) {
    __this_00 = (void *)func_0x00bcd2dc();
    System.Object::_ctor(__this_00,(void *)0x0);
    **(undefined4 **)(_DAT_00e650e4 + 0x50) = __this_00;
    pBVar1 = (BattleStateFactory *)**(undefined4 **)(_DAT_00e650e4 + 0x50);
  }
  return pBVar1;
}
