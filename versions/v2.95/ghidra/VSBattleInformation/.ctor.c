// VSBattleInformation - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void VSBattleInformation___ctor (VSBattleInformation_o* __this, const MethodInfo* method);
// RVA 0x150924

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void VSBattleInformation::_ctor(VSBattleInformation *__this,void *method)

{
  undefined4 uVar1;
  void *pvVar2;
  TopScore *__this_00;
  
  if (cRam0141d740 == '\0') {
    uVar1 = func_0x00e8e7f8(600);
    *(undefined4 *)PTR_DAT_0127df14 = uVar1;
    uVar1 = func_0x00e8e7f8(0x259);
    *(undefined4 *)PTR_DAT_0127df74 = uVar1;
    uVar1 = func_0x00e8e7f8(0x83);
    *(undefined4 *)PTR_DAT_0127c75c = uVar1;
    uVar1 = func_0x00e8e864(0x80000170);
    method = PTR_DAT_0127def4;
    *(undefined4 *)PTR_DAT_0127def4 = uVar1;
    cRam0141d740 = '\x01';
  }
  pvVar2 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127df14,method);
  System.Collections.Generic.List<Cookie>::_ctor(pvVar2,*(void **)PTR_DAT_0127def4);
  __this->whoKillsWhoList = pvVar2;
  System.Object::_ctor(__this,(void *)0x0);
  __this_00 = (TopScore *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127df74);
  System.Object::_ctor(__this_00,(void *)0x0);
  __this-><TopScore>k__BackingField = __this_00;
  uVar1 = *(undefined4 *)PTR_DAT_0127c75c;
  func_0x00e87108(uVar1);
  pvVar2 = (void *)func_0x00e860a0(uVar1,2);
  __this-><TeamScores>k__BackingField = pvVar2;
  return;
}
