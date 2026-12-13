// NetStatisticsUIForCTFTDM - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void NetStatisticsUIForCTFTDM__Close (NetStatisticsUIForCTFTDM_o* __this, const MethodInfo* method);
// RVA 0x44ebb4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetStatisticsUIForCTFTDM::Close(NetStatisticsUIForCTFTDM *__this,void *method)

{
  void *pvVar1;
  System_Array *array;
  
  if (cRam00e72eaf == '\0') {
    func_0x00b9583c(0x1cab);
    method = (void *)0x1;
    cRam00e72eaf = '\x01';
  }
  NetStatisticsUIBase::Close((NetStatisticsUIBase *)__this,method);
  pvVar1 = __this->players;
  if (pvVar1 == (void *)0x0) {
    func_0x00bbf674();
  }
  System.Collections.Generic.List<WhoKillsWho>::Clear(pvVar1,_DAT_00e6902c);
  pvVar1 = __this->playerScore;
  if (pvVar1 == (void *)0x0) {
    func_0x00bbf674();
  }
  array = *(System_Array **)((int)pvVar1 + 8);
  if (array == (System_Array *)0x0) {
    func_0x00bbf674(pvVar1,_DAT_00e69084);
  }
  System.Array::Clear((void *)0x0,array,0,(int)array[1].monitor,(void *)0x0);
  *(undefined4 *)((int)pvVar1 + 0xc) = 0;
  *(int *)((int)pvVar1 + 0x10) = *(int *)((int)pvVar1 + 0x10) + 1;
  return;
}
