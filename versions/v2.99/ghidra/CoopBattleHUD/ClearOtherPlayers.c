// CoopBattleHUD - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void CoopBattleHUD__ClearOtherPlayers (CoopBattleHUD_o* __this, const MethodInfo* method);
// RVA 0x25ec10

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CoopBattleHUD::ClearOtherPlayers(CoopBattleHUD *__this,void *method)

{
  undefined *puVar1;
  void *pvVar2;
  System_Array *array;
  
  puVar1 = (undefined *)(uint)bRam00e7270f;
  if (puVar1 == (undefined *)0x0) {
    func_0x00b9583c(0xa75);
    puVar1 = &UNK_00c03abf;
    method = (void *)0x1;
    bRam00e7270f = 1;
  }
  pvVar2 = __this->playersHpImg;
  if (pvVar2 == (void *)0x0) {
    func_0x00bbf674(puVar1,method);
  }
  System.Collections.Generic.List<WhoKillsWho>::Clear(pvVar2,_DAT_00e68a44);
  pvVar2 = __this->playersHpBGImg;
  if (pvVar2 == (void *)0x0) {
    func_0x00bbf674();
  }
  array = *(System_Array **)((int)pvVar2 + 8);
  if (array == (System_Array *)0x0) {
    func_0x00bbf674(pvVar2,_DAT_00e68a44);
  }
  System.Array::Clear((void *)0x0,array,0,(int)array[1].monitor,(void *)0x0);
  *(undefined4 *)((int)pvVar2 + 0xc) = 0;
  *(int *)((int)pvVar2 + 0x10) = *(int *)((int)pvVar2 + 0x10) + 1;
  return;
}
