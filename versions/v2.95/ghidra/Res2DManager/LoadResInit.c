// Res2DManager - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void Res2DManager__LoadResInit (Res2DManager_o* __this, uint8_t mode, int32_t nMax, const MethodInfo* method);
// RVA 0xee5f4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Res2DManager::LoadResInit(Res2DManager *__this,byte mode,int nMax,void *method)

{
  short sVar1;
  
  __this->byLoadMode = mode;
  if (__this->bLoadUI == false) {
    __this->nMaterialMaxPercent = 1;
    __this->nDataMaxPercent = (short)nMax;
  }
  else {
    sVar1 = (short)((uint)(nMax - (nMax >> 0x1f)) >> 1);
    __this->nDataMaxPercent = sVar1;
    __this->nMaterialMaxPercent = sVar1;
  }
  __this->byLoadPercent = 0;
  __this->byLoadphase = 0;
  __this->bySubLoadPhase = 0;
  __this->nCurUIIdx = 0;
  __this->nCurFileIdx = 0;
  __this->nLoadMaterialIdx = 0;
  __this->nLoadDataIdx = 0;
  __this->nMaterialCount = 0;
  __this->nCurMaterialIdx = 0;
  __this->nCurFileIdx = 0;
  __this->nCurDatabaseIdx = 0;
  return;
}
