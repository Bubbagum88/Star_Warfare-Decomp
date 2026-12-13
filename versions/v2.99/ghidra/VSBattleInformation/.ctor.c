// VSBattleInformation - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void VSBattleInformation___ctor (VSBattleInformation_o* __this, const MethodInfo* method);
// RVA 0x2c0df4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void VSBattleInformation::_ctor(VSBattleInformation *__this,void *method)

{
  undefined4 uVar1;
  void *pvVar2;
  TopScore *__this_00;
  
  if (cRam00e728e3 == '\0') {
    func_0x00b9583c(0x3138);
    method = (void *)0x1;
    cRam00e728e3 = '\x01';
  }
  pvVar2 = (void *)func_0x00bcd2dc(_DAT_00e65dec,method);
  System.Collections.Generic.List<Renderer>::_ctor(pvVar2,_DAT_00e699d8);
  __this->whoKillsWhoList = pvVar2;
  System.Object::_ctor(__this,(void *)0x0);
  __this_00 = (TopScore *)func_0x00bcd2dc(_DAT_00e65df0);
  TopScore::_ctor(__this_00,(void *)0x0);
  __this-><TopScore>k__BackingField = __this_00;
  uVar1 = _DAT_00e635fc;
  func_0x00b89484(_DAT_00e635fc);
  pvVar2 = (void *)func_0x00bd28a4(uVar1,2);
  __this-><TeamScores>k__BackingField = pvVar2;
  return;
}
