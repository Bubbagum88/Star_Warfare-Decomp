// TimeManager - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void TimeManager__CalculateAveragePing (TimeManager_o* __this, float ping, const MethodInfo* method);
// RVA 0x1a3dc4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TimeManager::CalculateAveragePing(TimeManager *__this,float ping,void *method)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  void *pvVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 in_s1;
  longlong lVar8;
  undefined4 extraout_s1;
  uint extraout_s1_00;
  undefined8 uVar9;
  undefined8 uVar10;
  
  lVar8 = CONCAT44(in_s1,ping);
  pvVar5 = __this->pingValues;
  if (pvVar5 == (void *)0x0) {
LAB_001a7e70:
    iVar2 = func_0x00e899f0();
    *(undefined1 *)(iVar2 + 0x74) = 1;
    return;
  }
  uVar4 = __this->pingValueIndex;
  uVar1 = uVar4;
  if (*(uint *)((int)pvVar5 + 0xc) <= uVar4) {
    func_0x00e89b48();
    uVar7 = func_0x00e89944();
    lVar8 = CONCAT44(extraout_s1,uVar7);
    uVar1 = __this->pingValueIndex;
  }
  iVar2 = uVar1 + 1;
  *(void **)((int)pvVar5 + uVar4 * 4 + 0x10) = method;
  uVar10 = 0;
  if (__this->averagePingCount <= iVar2) {
    iVar2 = 0;
  }
  __this->pingValueIndex = iVar2;
  iVar2 = __this->pingCount;
  if (iVar2 < __this->averagePingCount) {
    iVar2 = iVar2 + 1;
    __this->pingCount = iVar2;
  }
  if (0 < iVar2) {
    uVar1 = 0;
    iVar6 = 0x10;
    do {
      pvVar5 = __this->pingValues;
      if (pvVar5 == (void *)0x0) goto LAB_001a7e70;
      if (*(uint *)((int)pvVar5 + 0xc) <= uVar1) {
        func_0x00e89b48((int)lVar8);
        func_0x00e89944();
        lVar8 = (ulonglong)extraout_s1_00 << 0x20;
        iVar2 = __this->pingCount;
      }
      puVar3 = (undefined4 *)((int)pvVar5 + iVar6);
      uVar1 = uVar1 + 1;
      iVar6 = iVar6 + 4;
      lVar8 = CONCAT44((int)((ulonglong)lVar8 >> 0x20),*puVar3);
      uVar10 = FloatVectorAdd(uVar10,lVar8,2);
    } while ((int)uVar1 < iVar2);
  }
  uVar9 = FixedToFP(CONCAT44(iVar2,iVar2),0,0,0,0x20);
  __this->averagePing = (float)uVar10 / (float)uVar9;
  return;
}
