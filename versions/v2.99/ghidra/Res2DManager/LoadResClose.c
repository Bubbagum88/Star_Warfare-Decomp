// Res2DManager - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Res2DManager__LoadResClose (Res2DManager_o* __this, const MethodInfo* method);
// RVA 0x398f64

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Res2DManager::LoadResClose(Res2DManager *__this,void *method)

{
  __this->byLoadphase = 0;
  __this->bySubLoadPhase = 0;
  __this->nLoadDataCount = 0;
  __this->nLoadMaterialCount = 0;
  __this->nDataMaxPercent = 0;
  __this->nMaterialMaxPercent = 0;
  func_0x00112518(&__this->nLoadMaterialIdx,0x11);
  return;
}
