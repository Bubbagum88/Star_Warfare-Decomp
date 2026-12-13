// NetStatisticsUIForSurvival - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void NetStatisticsUIForSurvival__Close (NetStatisticsUIForSurvival_o* __this, const MethodInfo* method);
// RVA 0x457ce8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetStatisticsUIForSurvival::Close(NetStatisticsUIBase *__this,void *method)

{
  uint uVar1;
  void *pvVar2;
  UIStateManager *pUVar3;
  UIManager *pUVar4;
  System_Array *array;
  undefined8 uVar5;
  
  uVar1 = (uint)bRam00e72e76;
  if (uVar1 == 0) {
    func_0x00b9583c(0x1c77);
    uVar1 = 0xa2763e;
    method = (void *)0x1;
    bRam00e72e76 = 1;
  }
  uVar5 = CONCAT44(method,uVar1);
  pUVar3 = __this->stateMgr;
  if (pUVar3 == (UIStateManager *)0x0) {
    uVar5 = func_0x00bbf674(uVar1,method);
  }
  pUVar4 = pUVar3->m_UIManager;
  if (pUVar4 == (UIManager *)0x0) {
    func_0x00bbf674((int)uVar5,(int)((ulonglong)uVar5 >> 0x20));
  }
  UIManager::RemoveAll(pUVar4,(void *)0x0);
  pUVar3 = __this->stateMgr;
  if (pUVar3 == (UIStateManager *)0x0) {
    func_0x00bbf674();
  }
  pUVar4 = pUVar3->m_UIPopupManager;
  if (pUVar4 == (UIManager *)0x0) {
    func_0x00bbf674();
  }
  UIManager::RemoveAll(pUVar4,(void *)0x0);
  pvVar2 = __this->players;
  if (pvVar2 == (void *)0x0) {
    func_0x00bbf674();
  }
  array = *(System_Array **)((int)pvVar2 + 8);
  if (array == (System_Array *)0x0) {
    func_0x00bbf674(pvVar2,_DAT_00e6902c);
  }
  System.Array::Clear((void *)0x0,array,0,(int)array[1].monitor,(void *)0x0);
  *(undefined4 *)((int)pvVar2 + 0xc) = 0;
  *(int *)((int)pvVar2 + 0x10) = *(int *)((int)pvVar2 + 0x10) + 1;
  return;
}
