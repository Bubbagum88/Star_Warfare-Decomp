// VSBattleInformation - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void VSBattleInformation__ClearAll (VSBattleInformation_o* __this, const MethodInfo* method);
// RVA 0x2cadf8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void VSBattleInformation::ClearAll(VSBattleInformation *__this,void *method)

{
  int iVar1;
  undefined *puVar2;
  undefined4 uVar3;
  TopScore *__this_00;
  uint uVar4;
  System_Array *array;
  void *pvVar5;
  
  puVar2 = (undefined *)(uint)bRam00e728e6;
  if (puVar2 == (undefined *)0x0) {
    func_0x00b9583c(0x313a);
    puVar2 = &UNK_00b97aae;
    method = (void *)0x1;
    bRam00e728e6 = 1;
  }
  __this_00 = __this-><TopScore>k__BackingField;
  if (__this_00 == (TopScore *)0x0) {
    func_0x00bbf674(puVar2,method);
  }
  TopScore::Clear(__this_00,(void *)0x0);
  uVar4 = 0;
  do {
    pvVar5 = __this-><TeamScores>k__BackingField;
    if (pvVar5 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar5 + 0xc) <= uVar4) {
      uVar3 = func_0x00bc04b4();
      func_0x00bbf534(uVar3,0);
    }
    iVar1 = uVar4 * 4;
    uVar4 = uVar4 + 1;
    *(undefined4 *)((int)pvVar5 + iVar1 + 0x10) = 0;
  } while (uVar4 != 2);
  pvVar5 = __this->whoKillsWhoList;
  if (pvVar5 == (void *)0x0) {
    func_0x00bbf674();
  }
  array = *(System_Array **)((int)pvVar5 + 8);
  if (array == (System_Array *)0x0) {
    func_0x00bbf674(pvVar5,_DAT_00e699dc);
  }
  System.Array::Clear((void *)0x0,array,0,(int)array[1].monitor,(void *)0x0);
  *(undefined4 *)((int)pvVar5 + 0xc) = 0;
  *(int *)((int)pvVar5 + 0x10) = *(int *)((int)pvVar5 + 0x10) + 1;
  return;
}
