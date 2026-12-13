// Res2DManager - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void Res2DManager__LoadImmediately (Res2DManager_o* __this, int32_t UI_index, const MethodInfo* method);
// RVA 0xee720

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Res2DManager::LoadImmediately(Res2DManager *__this,int UI_index,void *method)

{
  bool bVar1;
  char cVar2;
  Res2DManager *__this_00;
  undefined4 uVar3;
  int iVar4;
  void *extraout_r2;
  void *extraout_r2_00;
  void *method_00;
  void *extraout_r2_01;
  void *extraout_r2_02;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  undefined4 *unaff_r7;
  undefined4 unaff_r8;
  undefined4 unaff_r10;
  undefined4 unaff_r11;
  undefined4 unaff_lr;
  undefined4 *puVar5;
  undefined8 uVar6;
  
  uVar6 = CONCAT44(UI_index,__this);
  do {
    __this_00 = (Res2DManager *)uVar6;
    *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
    puVar5 = (undefined4 *)((int)register0x00000054 + -8);
    *puVar5 = unaff_r7;
    *(undefined4 *)((int)register0x00000054 + -0xc) = unaff_r4;
    SetResUI(__this_00,(int)((ulonglong)uVar6 >> 0x20),method);
    __this_00->byLoadMode = 1;
    if (__this_00->bLoadUI == false) {
      uVar3 = 0x1ffff;
    }
    else {
      uVar3 = 0;
    }
    __this_00->nDataMaxPercent = (short)uVar3;
    __this_00->nMaterialMaxPercent = (short)((uint)uVar3 >> 0x10);
    __this_00->byLoadPercent = 0;
    __this_00->byLoadphase = 0;
    __this_00->bySubLoadPhase = 0;
    __this_00->nCurUIIdx = 0;
    __this_00->nCurFileIdx = 0;
    __this_00->nLoadMaterialIdx = 0;
    __this_00->nLoadDataIdx = 0;
    __this_00->nMaterialCount = 0;
    __this_00->nCurMaterialIdx = 0;
    __this_00->nCurFileIdx = 0;
    __this_00->nCurDatabaseIdx = 0;
    uVar3 = *(undefined4 *)((int)register0x00000054 + -0xc);
    *(undefined4 *)((int)register0x00000054 + -4) = *(undefined4 *)((int)register0x00000054 + -4);
    *puVar5 = *puVar5;
    *(undefined4 *)((int)register0x00000054 + -0xc) = unaff_r6;
    *(undefined4 *)((int)register0x00000054 + -0x10) = unaff_r5;
    *(undefined4 *)((int)register0x00000054 + -0x14) = uVar3;
    *(undefined4 *)((int)register0x00000054 + -0x18) = unaff_r11;
    *(undefined4 *)((int)register0x00000054 + -0x1c) = unaff_r10;
    *(undefined4 *)((int)register0x00000054 + -0x20) = unaff_r8;
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x20);
    unaff_r10 = 3;
    unaff_r11 = 4;
    method_00 = extraout_r2_02;
    while( true ) {
      switch(__this_00->byLoadphase) {
      case 0:
        bVar1 = LoadProcUI(__this_00,__this_00->byLoadMode,method_00);
        if (bVar1) {
          __this_00->byLoadphase = 1;
          __this_00->bySubLoadPhase = 0;
        }
        break;
      case 1:
        bVar1 = LoadProDatabase(__this_00,__this_00->byLoadMode,method_00);
        if (bVar1) {
          __this_00->byLoadphase = 2;
          __this_00->bySubLoadPhase = 0;
        }
        break;
      case 2:
        bVar1 = LoadProFiles(__this_00,__this_00->byLoadMode,method_00);
        if (bVar1) {
          __this_00->byLoadphase = 3;
          __this_00->bySubLoadPhase = 0;
        }
        break;
      case 3:
        bVar1 = LoadProMaterial(__this_00,__this_00->byLoadMode,method_00);
        if (bVar1) {
          __this_00->byLoadphase = 4;
          __this_00->bySubLoadPhase = 0;
        }
        break;
      case 4:
        uVar3 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        __this_00->byLoadphase = 0;
        __this_00->bySubLoadPhase = 0;
        __this_00->nDataMaxPercent = 0;
        __this_00->nMaterialMaxPercent = 0;
        __this_00->nLoadDataCount = 0;
        __this_00->nLoadMaterialCount = 0;
        __this_00->nLoadMaterialIdx = 0;
        __this_00->nLoadDataIdx = 0;
        __this_00->nCurUIIdx = (short)*(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4)
        ;
        __this_00->nCurFileIdx =
             (short)((uint)*(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4) >> 0x10);
        __this_00->nCurDatabaseIdx =
             (short)*(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        __this_00->nMaterialCount =
             (short)((uint)*(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8) >> 0x10);
        __this_00->nCurMaterialIdx = (short)uVar3;
        __this_00->bLoadUI = (bool)(char)((uint)uVar3 >> 0x10);
        __this_00->bLoadDataTable = (bool)(char)((uint)uVar3 >> 0x18);
        __this_00->bLoadFiles = false;
        return;
      }
      iVar4 = (int)__this_00->nLoadDataCount;
      if (__this_00->nLoadDataCount == 0) {
        iVar4 = 1;
      }
      unaff_r5 = ___divsi3((int)(short)(__this_00->nDataMaxPercent * __this_00->nLoadDataIdx),iVar4)
      ;
      if (__this_00->nLoadMaterialCount < 1) {
        cVar2 = '\0';
        method_00 = extraout_r2;
      }
      else {
        cVar2 = ___divsi3((int)__this_00->nLoadMaterialIdx * (int)__this_00->nMaterialMaxPercent);
        method_00 = extraout_r2_00;
      }
      if (__this_00 == (Res2DManager *)0x0) break;
      __this_00->byLoadPercent = cVar2 + (char)unaff_r5;
      if (__this_00->byLoadMode == 0) {
        return;
      }
    }
    unaff_lr = 0xf2721;
    uVar6 = func_0x00e899f0();
    unaff_r4 = 0;
    unaff_r8 = 0x4a;
    unaff_r6 = 0x40;
    method = extraout_r2_01;
    unaff_r7 = puVar5;
  } while( true );
}
