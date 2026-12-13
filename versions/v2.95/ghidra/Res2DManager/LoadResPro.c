// Res2DManager - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// bool Res2DManager__LoadResPro (Res2DManager_o* __this, const MethodInfo* method);
// RVA 0xee630

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Res2DManager::LoadResPro(Res2DManager *__this,void *method)

{
  bool bVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  void *in_r2;
  void *extraout_r2;
  void *extraout_r2_00;
  void *method_00;
  void *extraout_r2_01;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  int unaff_r7;
  undefined4 unaff_r8;
  undefined4 unaff_r10;
  undefined4 unaff_r11;
  undefined4 unaff_lr;
  undefined8 uVar5;
  
  do {
    *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
    *(int *)((int)register0x00000054 + -8) = unaff_r7;
    *(undefined4 *)((int)register0x00000054 + -0xc) = unaff_r6;
    *(undefined4 *)((int)register0x00000054 + -0x10) = unaff_r5;
    *(undefined4 *)((int)register0x00000054 + -0x14) = unaff_r4;
    *(undefined4 *)((int)register0x00000054 + -0x18) = unaff_r11;
    *(undefined4 *)((int)register0x00000054 + -0x1c) = unaff_r10;
    *(undefined4 *)((int)register0x00000054 + -0x20) = unaff_r8;
    unaff_r10 = 3;
    unaff_r11 = 4;
    while( true ) {
      switch(__this->byLoadphase) {
      case 0:
        bVar1 = LoadProcUI(__this,__this->byLoadMode,in_r2);
        if (bVar1) {
          __this->byLoadphase = 1;
          __this->bySubLoadPhase = 0;
        }
        break;
      case 1:
        bVar1 = LoadProDatabase(__this,__this->byLoadMode,in_r2);
        if (bVar1) {
          __this->byLoadphase = 2;
          __this->bySubLoadPhase = 0;
        }
        break;
      case 2:
        bVar1 = LoadProFiles(__this,__this->byLoadMode,in_r2);
        if (bVar1) {
          __this->byLoadphase = 3;
          __this->bySubLoadPhase = 0;
        }
        break;
      case 3:
        bVar1 = LoadProMaterial(__this,__this->byLoadMode,in_r2);
        if (bVar1) {
          __this->byLoadphase = 4;
          __this->bySubLoadPhase = 0;
        }
        break;
      case 4:
        uVar3 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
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
        __this->nCurDatabaseIdx =
             (short)*(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        __this->nMaterialCount =
             (short)((uint)*(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8) >> 0x10);
        __this->nCurMaterialIdx = (short)uVar3;
        __this->bLoadUI = (bool)(char)((uint)uVar3 >> 0x10);
        __this->bLoadDataTable = (bool)(char)((uint)uVar3 >> 0x18);
        __this->bLoadFiles = false;
        return true;
      }
      iVar4 = (int)__this->nLoadDataCount;
      if (__this->nLoadDataCount == 0) {
        iVar4 = 1;
      }
      unaff_r5 = ___divsi3((int)(short)(__this->nDataMaxPercent * __this->nLoadDataIdx),iVar4);
      if (__this->nLoadMaterialCount < 1) {
        cVar2 = '\0';
        in_r2 = extraout_r2;
      }
      else {
        cVar2 = ___divsi3((int)__this->nLoadMaterialIdx * (int)__this->nMaterialMaxPercent);
        in_r2 = extraout_r2_00;
      }
      if (__this == (Res2DManager *)0x0) break;
      __this->byLoadPercent = cVar2 + (char)unaff_r5;
      if (__this->byLoadMode == 0) {
        return false;
      }
    }
    uVar5 = func_0x00e899f0();
    __this = (Res2DManager *)uVar5;
    *(undefined4 *)((int)register0x00000054 + -0x24) = 0xf2721;
    *(int *)((int)register0x00000054 + -0x28) = (int)((int)register0x00000054 + -8);
    *(undefined4 *)((int)register0x00000054 + -0x2c) = 0;
    SetResUI(__this,(int)((ulonglong)uVar5 >> 0x20),method_00);
    __this->byLoadMode = 1;
    if (__this->bLoadUI == false) {
      uVar3 = 0x1ffff;
    }
    else {
      uVar3 = 0;
    }
    __this->nDataMaxPercent = (short)uVar3;
    __this->nMaterialMaxPercent = (short)((uint)uVar3 >> 0x10);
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
    unaff_r4 = *(undefined4 *)((int)register0x00000054 + -0x2c);
    unaff_r7 = *(int *)((int)register0x00000054 + -0x28);
    unaff_lr = *(undefined4 *)((int)register0x00000054 + -0x24);
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x20);
    unaff_r8 = 0x4a;
    unaff_r6 = 0x40;
    in_r2 = extraout_r2_01;
  } while( true );
}
