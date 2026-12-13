// Res2DManager - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Res2DManager__LoadResInit (Res2DManager_o* __this, uint8_t mode, int32_t nMax, const MethodInfo* method);
// RVA 0x396d64

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Res2DManager::LoadResInit(Res2DManager *__this,byte mode,int nMax,void *method)

{
  short sVar1;
  
  __this->byLoadMode = mode;
  if (__this->bLoadUI == false) {
    sVar1 = 1;
  }
  else {
    nMax = nMax / 2;
    sVar1 = (short)nMax;
  }
  __this->nDataMaxPercent = (short)nMax;
  __this->nMaterialMaxPercent = sVar1;
  __this->byLoadPercent = 0;
  __this->byLoadphase = 0;
  __this->bySubLoadPhase = 0;
  __this->nCurMaterialIdx = 0;
  __this->nCurDatabaseIdx = 0;
  __this->nMaterialCount = 0;
  __this->nCurUIIdx = 0;
  __this->nCurFileIdx = 0;
  __this->nLoadMaterialIdx = 0;
  __this->nLoadDataIdx = 0;
  return;
}
