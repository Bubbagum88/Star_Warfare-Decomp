// Res2DManager - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Res2DManager__Init (Res2DManager_o* __this, int32_t UI_index, const MethodInfo* method);
// RVA 0x396c20

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Res2DManager::Init(Res2DManager *__this,int UI_index,void *method)

{
  ushort uVar1;
  bool bVar2;
  char cVar3;
  char cVar4;
  ushort uVar5;
  undefined2 uVar6;
  int iVar7;
  void *extraout_r2;
  void *extraout_r2_00;
  void *extraout_r2_01;
  void *extraout_r2_02;
  void *method_00;
  uint uVar8;
  undefined2 uVar9;
  undefined2 uVar10;
  
  if (__this->bInit == false) {
    LoadConfig(__this,(void *)UI_index);
    __this->bInit = true;
    method = extraout_r2;
  }
  SetResUI(__this,UI_index,method);
  __this->byLoadMode = 1;
  __this->nDataMaxPercent = (short)(char)(__this->bLoadUI - 1);
  __this->nMaterialMaxPercent = (ushort)(__this->bLoadUI ^ 1);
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
  uVar5 = (ushort)__this->byLoadphase;
  method_00 = extraout_r2_00;
  do {
    switch(uVar5) {
    case 0:
      bVar2 = LoadProcUI(__this,__this->byLoadMode,method_00);
      if (bVar2) {
        uVar6 = 1;
code_r0x003a6e64:
        __this->byLoadphase = (char)uVar6;
        __this->bySubLoadPhase = (char)((ushort)uVar6 >> 8);
      }
      break;
    case 1:
      bVar2 = LoadProDatabase(__this,__this->byLoadMode,method_00);
      if (bVar2) {
        uVar6 = 2;
        goto code_r0x003a6e64;
      }
      break;
    case 2:
      bVar2 = LoadProFiles(__this,__this->byLoadMode,method_00);
      if (bVar2) {
        uVar6 = 3;
        goto code_r0x003a6e64;
      }
      break;
    case 3:
      bVar2 = LoadProMaterial(__this,__this->byLoadMode,method_00);
      if (bVar2) {
        uVar6 = 4;
        goto code_r0x003a6e64;
      }
      break;
    case 4:
      __this->byLoadphase = 0;
      __this->bySubLoadPhase = 0;
      __this->nLoadDataCount = 0;
      __this->nLoadMaterialCount = 0;
      __this->nDataMaxPercent = 0;
      __this->nMaterialMaxPercent = 0;
      func_0x00112518(&__this->nLoadMaterialIdx,0x11);
      return;
    }
    uVar9 = __this->nDataMaxPercent;
    uVar10 = __this->nMaterialMaxPercent;
    uVar8._0_2_ = __this->nLoadDataCount;
    uVar8._2_2_ = __this->nLoadMaterialCount;
    iVar7 = (int)(short)(undefined2)uVar8;
    if ((uVar8 & 0xffff) == 0) {
      iVar7 = iVar7 + 1;
    }
    cVar3 = func_0x00112e1c((int)__this->nLoadDataIdx * (int)(short)uVar9,iVar7);
    cVar4 = '\0';
    method_00 = extraout_r2_01;
    if (0 < (int)uVar8 >> 0x10) {
      cVar4 = func_0x00112e1c((int)__this->nLoadMaterialIdx * (int)(short)uVar10);
      method_00 = extraout_r2_02;
    }
    __this->byLoadPercent = cVar4 + cVar3;
    uVar1._0_1_ = __this->byLoadMode;
    uVar1._1_1_ = __this->byLoadphase;
    uVar5 = uVar1 >> 8;
    if ((uVar1 & 0xff) == 0) {
      return;
    }
  } while( true );
}
