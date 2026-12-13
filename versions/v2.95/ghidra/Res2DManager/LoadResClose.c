// Res2DManager - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void Res2DManager__LoadResClose (Res2DManager_o* __this, const MethodInfo* method);
// RVA 0xf0b1c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Res2DManager::LoadResClose(Res2DManager *__this,void *method)

{
  undefined4 uVar1;
  
  uVar1 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  __this->byLoadphase = 0;
  __this->bySubLoadPhase = 0;
  __this->nDataMaxPercent = 0;
  __this->nMaterialMaxPercent = 0;
  __this->nLoadDataCount = 0;
  __this->nLoadMaterialCount = 0;
  __this->nLoadMaterialIdx = 0;
  __this->nLoadDataIdx = 0;
  __this->nCurUIIdx = (short)*(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  __this->nCurFileIdx =
       (short)((uint)*(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4) >> 0x10);
  __this->nCurDatabaseIdx = (short)*(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  __this->nMaterialCount =
       (short)((uint)*(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8) >> 0x10);
  __this->nCurMaterialIdx = (short)uVar1;
  __this->bLoadUI = (bool)(char)((uint)uVar1 >> 0x10);
  __this->bLoadDataTable = (bool)(char)((uint)uVar1 >> 0x18);
  __this->bLoadFiles = false;
  return;
}
