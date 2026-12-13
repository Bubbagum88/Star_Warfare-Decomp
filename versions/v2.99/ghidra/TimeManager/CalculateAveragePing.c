// TimeManager - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void TimeManager__CalculateAveragePing (TimeManager_o* __this, float ping, const MethodInfo* method);
// RVA 0x189d24

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TimeManager::CalculateAveragePing(TimeManager *__this,float ping,void *method)

{
  undefined4 uVar1;
  int iVar2;
  float *pfVar3;
  uint uVar4;
  void *pvVar5;
  int iVar6;
  uint uVar7;
  uint in_fpscr;
  float fVar8;
  float fVar9;
  
  pvVar5 = __this->pingValues;
  uVar7 = __this->pingValueIndex;
  if (pvVar5 == (void *)0x0) {
    ping = (float)func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar5 + 0xc) <= uVar7) {
    uVar1 = func_0x00bc04b4(ping);
    ping = (float)func_0x00bbf534(uVar1,0);
  }
  uVar4 = 0;
  *(void **)((int)pvVar5 + uVar7 * 4 + 0x10) = method;
  iVar2 = __this->pingValueIndex + 1;
  fVar9 = 0.0;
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
    iVar6 = 0x10;
    do {
      pvVar5 = __this->pingValues;
      if (pvVar5 == (void *)0x0) {
        ping = (float)func_0x00bbf674();
      }
      if (*(uint *)((int)pvVar5 + 0xc) <= uVar4) {
        uVar1 = func_0x00bc04b4(ping);
        func_0x00bbf534(uVar1,0);
      }
      pfVar3 = (float *)((int)pvVar5 + iVar6);
      iVar6 = iVar6 + 4;
      uVar4 = uVar4 + 1;
      ping = *pfVar3;
      iVar2 = __this->pingCount;
      fVar9 = fVar9 + ping;
    } while ((int)uVar4 < iVar2);
  }
  fVar8 = (float)VectorSignedToFloat(iVar2,(byte)(in_fpscr >> 0x16) & 3);
  __this->averagePing = fVar9 / fVar8;
  return;
}
