// Res2DManager - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void Res2DManager___ctor (Res2DManager_o* __this, const MethodInfo* method);
// RVA 0xee0e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Res2DManager::_ctor(Res2DManager *__this,void *method)

{
  return;
}



// Res2DManager_o* Res2DManager__GetInstance (Il2CppObject* __this, const MethodInfo* method);
// RVA 0xee0e8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Res2DManager * Res2DManager::GetInstance(void *__this,void *method)

{
  undefined *puVar1;
  int iVar2;
  void *__this_00;
  Res2DManager *pRVar3;
  
  if (cRam0141cd5c == '\x01') {
    iVar2 = *(int *)PTR_DAT_0127d818;
  }
  else {
    iVar2 = func_0x00e8e7f8(0x154);
    *(int *)PTR_DAT_0127d818 = iVar2;
    cRam0141cd5c = '\x01';
  }
  pRVar3 = (Res2DManager *)**(undefined4 **)(iVar2 + 0x50);
  if (pRVar3 == (Res2DManager *)0x0) {
    __this_00 = (void *)func_0x00e919f4();
    System.Object::_ctor(__this_00,(void *)0x0);
    puVar1 = PTR_DAT_0127d818;
    **(undefined4 **)(*(int *)PTR_DAT_0127d818 + 0x50) = __this_00;
    pRVar3 = (Res2DManager *)**(undefined4 **)(*(int *)puVar1 + 0x50);
  }
  return pRVar3;
}



// void Res2DManager__Init (Res2DManager_o* __this, const MethodInfo* method);
// RVA 0xee154

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Res2DManager::Init(Res2DManager *__this,void *method)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  void *pvVar4;
  void *__this_00;
  Res2DManager *__this_01;
  System_String *pSVar5;
  void *in_r2;
  void *extraout_r2;
  void *extraout_r2_00;
  void *extraout_r2_01;
  void *extraout_r2_02;
  void *extraout_r2_03;
  void *extraout_r2_04;
  void *extraout_r2_05;
  void *extraout_r2_06;
  void *extraout_r2_07;
  void *extraout_r2_08;
  void *pvVar6;
  void *extraout_r2_09;
  void *extraout_r2_10;
  void *extraout_r2_11;
  void *extraout_r2_12;
  void *extraout_r2_13;
  void *method_00;
  void *extraout_r2_14;
  undefined *puVar7;
  undefined4 uVar8;
  int unaff_r6;
  undefined4 uVar9;
  int *piVar10;
  int unaff_r8;
  int unaff_r10;
  int unaff_r11;
  int *piVar11;
  undefined8 uVar12;
  int aiStackY_50 [11];
  void *in_stack_ffffffdc;
  undefined4 uStack_20;
  undefined4 *puStack_1c;
  
  piVar10 = aiStackY_50 + 0x12;
  puVar7 = (undefined *)0x141cd78;
  if (cRam0141cd78 == '\x01') {
    pSVar5 = *(System_String **)PTR_DAT_0127d9d8;
  }
  else {
    uVar8 = func_0x00e8e7f8(0x159);
    *(undefined4 *)PTR_DAT_0127d7c8 = uVar8;
    uVar8 = func_0x00e8e7f8(0x15c);
    *(undefined4 *)PTR_DAT_0127d8cc = uVar8;
    uVar8 = func_0x00e8e7f8(0x132);
    *(undefined4 *)PTR_DAT_0127ca38 = uVar8;
    uVar8 = func_0x00e8e7f8(0x15e);
    *(undefined4 *)PTR_DAT_0127d8d4 = uVar8;
    uVar8 = func_0x00e8e7f8(0x160);
    *(undefined4 *)PTR_DAT_0127d8bc = uVar8;
    uVar8 = func_0x00e8e7f8(0x162);
    *(undefined4 *)PTR_DAT_0127d8c4 = uVar8;
    uVar8 = func_0x00e8e7f8(0x34);
    *(undefined4 *)PTR_DAT_0127c37c = uVar8;
    pSVar5 = (System_String *)func_0x00e8f1d0(0x1cf);
    *(System_String **)PTR_DAT_0127d9d8 = pSVar5;
    cRam0141cd78 = '\x01';
    in_r2 = extraout_r2;
  }
  OpenDataInputStream(__this,pSVar5,in_r2);
  if (__this->binReader != (System_IO_BinaryReader *)0x0) {
    func_0x00e97d5c(&uStack_20,0x13);
    unaff_r8 = (*(code *)*puStack_1c)(uStack_20);
    if (__this->binReader != (System_IO_BinaryReader *)0x0) {
      func_0x00e97d5c(&uStack_20,0x12);
      iVar3 = (*(code *)*puStack_1c)(uStack_20);
      __this->nVersion = iVar3;
      puVar7 = PTR_DAT_0127d7c8;
      unaff_r6 = *(int *)PTR_DAT_0127d7c8;
      func_0x00e87108(unaff_r6);
      pvVar4 = (void *)func_0x00e860a0(unaff_r6,unaff_r8 >> 0x18);
      __this->nResPoses = pvVar4;
      if (pvVar4 != (void *)0x0) {
        pvVar4 = LoadData(pvVar4,__this->binReader,*(int *)((int)pvVar4 + 0xc),5,in_stack_ffffffdc);
        pvVar4 = (void *)func_0x000f3138(pvVar4,*(undefined4 *)puVar7);
        __this->nResPoses = pvVar4;
        puVar7 = (undefined *)0x0;
        if (pvVar4 != (void *)0x0) {
          pvVar6 = extraout_r2_00;
          if (*(uint *)((int)pvVar4 + 0xc) < 4) {
            func_0x00e89b48();
            func_0x00e89944();
            pvVar6 = extraout_r2_01;
          }
          if (*(int *)((int)pvVar4 + 0x1c) != 0) {
            puVar7 = __this->nResPoses;
            if (puVar7 == (undefined *)0x0) goto LAB_000f252e;
            if (*(uint *)(puVar7 + 0xc) < 4) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (*(int *)(puVar7 + 0x1c) == 0) goto LAB_000f252e;
            uVar8 = *(undefined4 *)(*(int *)(puVar7 + 0x1c) + 0xc);
            unaff_r6 = *(int *)PTR_DAT_0127d8cc;
            func_0x00e87108(unaff_r6);
            pvVar4 = (void *)func_0x00e860a0(unaff_r6,uVar8);
            __this->vMaterial = pvVar4;
            puVar7 = __this->nResPoses;
            if (puVar7 == (undefined *)0x0) goto LAB_000f252e;
            if (*(uint *)(puVar7 + 0xc) < 4) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (*(int *)(puVar7 + 0x1c) == 0) goto LAB_000f252e;
            uVar8 = *(undefined4 *)(*(int *)(puVar7 + 0x1c) + 0xc);
            unaff_r6 = *(int *)PTR_DAT_0127ca38;
            func_0x00e87108(unaff_r6);
            pvVar4 = (void *)func_0x00e860a0(unaff_r6,uVar8);
            __this->byMDCounts = pvVar4;
            pvVar6 = extraout_r2_02;
          }
          pvVar4 = __this->nResPoses;
          puVar7 = (undefined *)0x0;
          if (pvVar4 != (void *)0x0) {
            if (*(uint *)((int)pvVar4 + 0xc) < 5) {
              func_0x00e89b48();
              func_0x00e89944();
              pvVar6 = extraout_r2_03;
            }
            if (*(int *)((int)pvVar4 + 0x20) != 0) {
              puVar7 = __this->nResPoses;
              if (puVar7 == (undefined *)0x0) goto LAB_000f252e;
              if (*(uint *)(puVar7 + 0xc) < 5) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              if (*(int *)(puVar7 + 0x20) == 0) goto LAB_000f252e;
              uVar8 = *(undefined4 *)(*(int *)(puVar7 + 0x20) + 0xc);
              unaff_r6 = *(int *)PTR_DAT_0127d8d4;
              func_0x00e87108(unaff_r6);
              pvVar4 = (void *)func_0x00e860a0(unaff_r6,uVar8);
              __this->vUI = pvVar4;
              puVar7 = __this->nResPoses;
              if (puVar7 == (undefined *)0x0) goto LAB_000f252e;
              if (*(uint *)(puVar7 + 0xc) < 5) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              if (*(int *)(puVar7 + 0x20) == 0) goto LAB_000f252e;
              uVar8 = *(undefined4 *)(*(int *)(puVar7 + 0x20) + 0xc);
              unaff_r6 = *(int *)PTR_DAT_0127ca38;
              func_0x00e87108(unaff_r6);
              pvVar4 = (void *)func_0x00e860a0(unaff_r6,uVar8);
              __this->byUICounts = pvVar4;
              pvVar6 = extraout_r2_04;
            }
            pvVar4 = __this->nResPoses;
            puVar7 = (undefined *)0x0;
            if (pvVar4 != (void *)0x0) {
              if (*(uint *)((int)pvVar4 + 0xc) < 2) {
                func_0x00e89b48();
                func_0x00e89944();
                pvVar6 = extraout_r2_05;
              }
              if (*(int *)((int)pvVar4 + 0x14) != 0) {
                puVar7 = __this->nResPoses;
                if (puVar7 == (undefined *)0x0) goto LAB_000f252e;
                if (*(uint *)(puVar7 + 0xc) < 2) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                if (*(int *)(puVar7 + 0x14) == 0) goto LAB_000f252e;
                uVar8 = *(undefined4 *)(*(int *)(puVar7 + 0x14) + 0xc);
                unaff_r6 = *(int *)PTR_DAT_0127d8bc;
                func_0x00e87108(unaff_r6);
                pvVar4 = (void *)func_0x00e860a0(unaff_r6,uVar8);
                __this->vDataTable = pvVar4;
                puVar7 = __this->nResPoses;
                if (puVar7 == (undefined *)0x0) goto LAB_000f252e;
                if (*(uint *)(puVar7 + 0xc) < 2) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                if (*(int *)(puVar7 + 0x14) == 0) goto LAB_000f252e;
                uVar8 = *(undefined4 *)(*(int *)(puVar7 + 0x14) + 0xc);
                unaff_r6 = *(int *)PTR_DAT_0127ca38;
                func_0x00e87108(unaff_r6);
                pvVar4 = (void *)func_0x00e860a0(unaff_r6,uVar8);
                __this->byDTCounts = pvVar4;
                pvVar6 = extraout_r2_06;
              }
              pvVar4 = __this->nResPoses;
              puVar7 = (undefined *)0x0;
              if (pvVar4 != (void *)0x0) {
                if (*(uint *)((int)pvVar4 + 0xc) < 3) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  pvVar6 = extraout_r2_07;
                }
                __this_00 = (void *)0x0;
                if (*(int *)((int)pvVar4 + 0x18) == 0) {
LAB_000f24fa:
                  pSVar5 = ReadUncode(__this_00,__this->binReader,pvVar6);
                  pvVar4 = LoadData(pSVar5,__this->binReader,0,0,in_stack_ffffffdc);
                  uVar12 = func_0x000f3138(pvVar4,*(undefined4 *)PTR_DAT_0127c37c);
                  __this->strGameDatas = (void *)uVar12;
                  CloseDataInputStream(__this,(void *)((ulonglong)uVar12 >> 0x20));
                  return;
                }
                puVar7 = __this->nResPoses;
                if (puVar7 != (undefined *)0x0) {
                  if (*(uint *)(puVar7 + 0xc) < 3) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  if (*(int *)(puVar7 + 0x18) != 0) {
                    uVar8 = *(undefined4 *)(*(int *)(puVar7 + 0x18) + 0xc);
                    unaff_r6 = *(int *)PTR_DAT_0127d8c4;
                    func_0x00e87108(unaff_r6);
                    pvVar4 = (void *)func_0x00e860a0(unaff_r6,uVar8);
                    __this->vFile = pvVar4;
                    puVar7 = __this->nResPoses;
                    if (puVar7 != (undefined *)0x0) {
                      if (*(uint *)(puVar7 + 0xc) < 3) {
                        func_0x00e89b48();
                        func_0x00e89944();
                      }
                      if (*(int *)(puVar7 + 0x18) != 0) {
                        uVar8 = *(undefined4 *)(*(int *)(puVar7 + 0x18) + 0xc);
                        uVar9 = *(undefined4 *)PTR_DAT_0127ca38;
                        func_0x00e87108(uVar9);
                        __this_00 = (void *)func_0x00e860a0(uVar9,uVar8);
                        __this->byFDCounts = __this_00;
                        pvVar6 = extraout_r2_08;
                        goto LAB_000f24fa;
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
LAB_000f252e:
  uVar12 = func_0x00e899f0();
  pvVar6 = (void *)((ulonglong)uVar12 >> 0x20);
  __this_01 = (Res2DManager *)uVar12;
  aiStackY_50[10] = 0xf2533;
  pvVar4 = extraout_r2_09;
  if (__this_01->bInit == false) {
    LoadConfig(__this_01,pvVar6);
    __this_01->bInit = true;
    pvVar4 = extraout_r2_10;
  }
  SetResUI(__this_01,(int)pvVar6,pvVar4);
  __this_01->byLoadMode = 1;
  if (__this_01->bLoadUI == false) {
    uVar8 = 0x1ffff;
  }
  else {
    uVar8 = 0;
  }
  __this_01->nDataMaxPercent = (short)uVar8;
  __this_01->nMaterialMaxPercent = (short)((uint)uVar8 >> 0x10);
  __this_01->byLoadPercent = 0;
  __this_01->byLoadphase = 0;
  __this_01->bySubLoadPhase = 0;
  __this_01->nCurUIIdx = 0;
  __this_01->nCurFileIdx = 0;
  __this_01->nLoadMaterialIdx = 0;
  __this_01->nLoadDataIdx = 0;
  __this_01->nMaterialCount = 0;
  __this_01->nCurMaterialIdx = 0;
  __this_01->nCurFileIdx = 0;
  __this_01->nCurDatabaseIdx = 0;
  piVar11 = aiStackY_50 + 0xb;
  pvVar4 = extraout_r2_11;
  do {
    piVar11[-1] = aiStackY_50[10];
    piVar11[-2] = (int)piVar10;
    piVar11[-3] = unaff_r6;
    piVar11[-4] = (int)puVar7;
    piVar11[-5] = (int)__this;
    piVar11[-6] = unaff_r11;
    piVar11[-7] = unaff_r10;
    piVar11[-8] = unaff_r8;
    unaff_r10 = 3;
    unaff_r11 = 4;
    while( true ) {
      switch(__this_01->byLoadphase) {
      case 0:
        bVar1 = LoadProcUI(__this_01,__this_01->byLoadMode,pvVar4);
        if (bVar1) {
          __this_01->byLoadphase = 1;
          __this_01->bySubLoadPhase = 0;
        }
        break;
      case 1:
        bVar1 = LoadProDatabase(__this_01,__this_01->byLoadMode,pvVar4);
        if (bVar1) {
          __this_01->byLoadphase = 2;
          __this_01->bySubLoadPhase = 0;
        }
        break;
      case 2:
        bVar1 = LoadProFiles(__this_01,__this_01->byLoadMode,pvVar4);
        if (bVar1) {
          __this_01->byLoadphase = 3;
          __this_01->bySubLoadPhase = 0;
        }
        break;
      case 3:
        bVar1 = LoadProMaterial(__this_01,__this_01->byLoadMode,pvVar4);
        if (bVar1) {
          __this_01->byLoadphase = 4;
          __this_01->bySubLoadPhase = 0;
        }
        break;
      case 4:
        uVar8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        __this_01->byLoadphase = 0;
        __this_01->bySubLoadPhase = 0;
        __this_01->nDataMaxPercent = 0;
        __this_01->nMaterialMaxPercent = 0;
        __this_01->nLoadDataCount = 0;
        __this_01->nLoadMaterialCount = 0;
        __this_01->nLoadMaterialIdx = 0;
        __this_01->nLoadDataIdx = 0;
        __this_01->nCurUIIdx = (short)*(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4)
        ;
        __this_01->nCurFileIdx =
             (short)((uint)*(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4) >> 0x10);
        __this_01->nCurDatabaseIdx =
             (short)*(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        __this_01->nMaterialCount =
             (short)((uint)*(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8) >> 0x10);
        __this_01->nCurMaterialIdx = (short)uVar8;
        __this_01->bLoadUI = (bool)(char)((uint)uVar8 >> 0x10);
        __this_01->bLoadDataTable = (bool)(char)((uint)uVar8 >> 0x18);
        __this_01->bLoadFiles = false;
        return;
      }
      iVar3 = (int)__this_01->nLoadDataCount;
      if (__this_01->nLoadDataCount == 0) {
        iVar3 = 1;
      }
      puVar7 = (undefined *)
               ___divsi3((int)(short)(__this_01->nDataMaxPercent * __this_01->nLoadDataIdx),iVar3);
      if (__this_01->nLoadMaterialCount < 1) {
        cVar2 = '\0';
        pvVar4 = extraout_r2_12;
      }
      else {
        cVar2 = ___divsi3((int)__this_01->nLoadMaterialIdx * (int)__this_01->nMaterialMaxPercent);
        pvVar4 = extraout_r2_13;
      }
      if (__this_01 == (Res2DManager *)0x0) break;
      __this_01->byLoadPercent = cVar2 + (char)puVar7;
      if (__this_01->byLoadMode == 0) {
        return;
      }
    }
    uVar12 = func_0x00e899f0();
    __this_01 = (Res2DManager *)uVar12;
    piVar11[-9] = 0xf2721;
    piVar11[-10] = (int)(piVar11 + -2);
    piVar11[-0xb] = 0;
    SetResUI(__this_01,(int)((ulonglong)uVar12 >> 0x20),method_00);
    __this_01->byLoadMode = 1;
    if (__this_01->bLoadUI == false) {
      uVar8 = 0x1ffff;
    }
    else {
      uVar8 = 0;
    }
    __this_01->nDataMaxPercent = (short)uVar8;
    __this_01->nMaterialMaxPercent = (short)((uint)uVar8 >> 0x10);
    __this_01->byLoadPercent = 0;
    __this_01->byLoadphase = 0;
    __this_01->bySubLoadPhase = 0;
    __this_01->nCurUIIdx = 0;
    __this_01->nCurFileIdx = 0;
    __this_01->nLoadMaterialIdx = 0;
    __this_01->nLoadDataIdx = 0;
    __this_01->nMaterialCount = 0;
    __this_01->nCurMaterialIdx = 0;
    __this_01->nCurFileIdx = 0;
    __this_01->nCurDatabaseIdx = 0;
    __this = (Res2DManager *)piVar11[-0xb];
    piVar10 = (int *)piVar11[-10];
    aiStackY_50[10] = piVar11[-9];
    piVar11 = piVar11 + -8;
    unaff_r8 = 0x4a;
    unaff_r6 = 0x40;
    pvVar4 = extraout_r2_14;
  } while( true );
}



// bool Res2DManager__LoadConfig (Res2DManager_o* __this, const MethodInfo* method);
// RVA 0xee158

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Res2DManager::LoadConfig(Res2DManager *__this,void *method)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  void *pvVar4;
  void *__this_00;
  Res2DManager *__this_01;
  System_String *pSVar5;
  void *in_r2;
  void *extraout_r2;
  void *extraout_r2_00;
  void *extraout_r2_01;
  void *extraout_r2_02;
  void *extraout_r2_03;
  void *extraout_r2_04;
  void *extraout_r2_05;
  void *extraout_r2_06;
  void *extraout_r2_07;
  void *extraout_r2_08;
  void *pvVar6;
  void *extraout_r2_09;
  void *extraout_r2_10;
  void *extraout_r2_11;
  void *extraout_r2_12;
  void *extraout_r2_13;
  void *method_00;
  void *extraout_r2_14;
  undefined *puVar7;
  undefined4 uVar8;
  int unaff_r6;
  undefined4 uVar9;
  int *piVar10;
  int unaff_r8;
  int unaff_r10;
  int unaff_r11;
  int *piVar11;
  undefined8 uVar12;
  int aiStackY_50 [11];
  void *in_stack_ffffffdc;
  undefined4 uStack_20;
  undefined4 *puStack_1c;
  
  piVar10 = aiStackY_50 + 0x12;
  puVar7 = (undefined *)0x141cd78;
  if (cRam0141cd78 == '\x01') {
    pSVar5 = *(System_String **)PTR_DAT_0127d9d8;
  }
  else {
    uVar8 = func_0x00e8e7f8(0x159);
    *(undefined4 *)PTR_DAT_0127d7c8 = uVar8;
    uVar8 = func_0x00e8e7f8(0x15c);
    *(undefined4 *)PTR_DAT_0127d8cc = uVar8;
    uVar8 = func_0x00e8e7f8(0x132);
    *(undefined4 *)PTR_DAT_0127ca38 = uVar8;
    uVar8 = func_0x00e8e7f8(0x15e);
    *(undefined4 *)PTR_DAT_0127d8d4 = uVar8;
    uVar8 = func_0x00e8e7f8(0x160);
    *(undefined4 *)PTR_DAT_0127d8bc = uVar8;
    uVar8 = func_0x00e8e7f8(0x162);
    *(undefined4 *)PTR_DAT_0127d8c4 = uVar8;
    uVar8 = func_0x00e8e7f8(0x34);
    *(undefined4 *)PTR_DAT_0127c37c = uVar8;
    pSVar5 = (System_String *)func_0x00e8f1d0(0x1cf);
    *(System_String **)PTR_DAT_0127d9d8 = pSVar5;
    cRam0141cd78 = '\x01';
    in_r2 = extraout_r2;
  }
  OpenDataInputStream(__this,pSVar5,in_r2);
  if (__this->binReader != (System_IO_BinaryReader *)0x0) {
    func_0x00e97d5c(&uStack_20,0x13);
    unaff_r8 = (*(code *)*puStack_1c)(uStack_20);
    if (__this->binReader != (System_IO_BinaryReader *)0x0) {
      func_0x00e97d5c(&uStack_20,0x12);
      iVar3 = (*(code *)*puStack_1c)(uStack_20);
      __this->nVersion = iVar3;
      puVar7 = PTR_DAT_0127d7c8;
      unaff_r6 = *(int *)PTR_DAT_0127d7c8;
      func_0x00e87108(unaff_r6);
      pvVar4 = (void *)func_0x00e860a0(unaff_r6,unaff_r8 >> 0x18);
      __this->nResPoses = pvVar4;
      if (pvVar4 != (void *)0x0) {
        pvVar4 = LoadData(pvVar4,__this->binReader,*(int *)((int)pvVar4 + 0xc),5,in_stack_ffffffdc);
        pvVar4 = (void *)func_0x000f3138(pvVar4,*(undefined4 *)puVar7);
        __this->nResPoses = pvVar4;
        puVar7 = (undefined *)0x0;
        if (pvVar4 != (void *)0x0) {
          pvVar6 = extraout_r2_00;
          if (*(uint *)((int)pvVar4 + 0xc) < 4) {
            func_0x00e89b48();
            func_0x00e89944();
            pvVar6 = extraout_r2_01;
          }
          if (*(int *)((int)pvVar4 + 0x1c) != 0) {
            puVar7 = __this->nResPoses;
            if (puVar7 == (undefined *)0x0) goto LAB_000f252e;
            if (*(uint *)(puVar7 + 0xc) < 4) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (*(int *)(puVar7 + 0x1c) == 0) goto LAB_000f252e;
            uVar8 = *(undefined4 *)(*(int *)(puVar7 + 0x1c) + 0xc);
            unaff_r6 = *(int *)PTR_DAT_0127d8cc;
            func_0x00e87108(unaff_r6);
            pvVar4 = (void *)func_0x00e860a0(unaff_r6,uVar8);
            __this->vMaterial = pvVar4;
            puVar7 = __this->nResPoses;
            if (puVar7 == (undefined *)0x0) goto LAB_000f252e;
            if (*(uint *)(puVar7 + 0xc) < 4) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (*(int *)(puVar7 + 0x1c) == 0) goto LAB_000f252e;
            uVar8 = *(undefined4 *)(*(int *)(puVar7 + 0x1c) + 0xc);
            unaff_r6 = *(int *)PTR_DAT_0127ca38;
            func_0x00e87108(unaff_r6);
            pvVar4 = (void *)func_0x00e860a0(unaff_r6,uVar8);
            __this->byMDCounts = pvVar4;
            pvVar6 = extraout_r2_02;
          }
          pvVar4 = __this->nResPoses;
          puVar7 = (undefined *)0x0;
          if (pvVar4 != (void *)0x0) {
            if (*(uint *)((int)pvVar4 + 0xc) < 5) {
              func_0x00e89b48();
              func_0x00e89944();
              pvVar6 = extraout_r2_03;
            }
            if (*(int *)((int)pvVar4 + 0x20) != 0) {
              puVar7 = __this->nResPoses;
              if (puVar7 == (undefined *)0x0) goto LAB_000f252e;
              if (*(uint *)(puVar7 + 0xc) < 5) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              if (*(int *)(puVar7 + 0x20) == 0) goto LAB_000f252e;
              uVar8 = *(undefined4 *)(*(int *)(puVar7 + 0x20) + 0xc);
              unaff_r6 = *(int *)PTR_DAT_0127d8d4;
              func_0x00e87108(unaff_r6);
              pvVar4 = (void *)func_0x00e860a0(unaff_r6,uVar8);
              __this->vUI = pvVar4;
              puVar7 = __this->nResPoses;
              if (puVar7 == (undefined *)0x0) goto LAB_000f252e;
              if (*(uint *)(puVar7 + 0xc) < 5) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              if (*(int *)(puVar7 + 0x20) == 0) goto LAB_000f252e;
              uVar8 = *(undefined4 *)(*(int *)(puVar7 + 0x20) + 0xc);
              unaff_r6 = *(int *)PTR_DAT_0127ca38;
              func_0x00e87108(unaff_r6);
              pvVar4 = (void *)func_0x00e860a0(unaff_r6,uVar8);
              __this->byUICounts = pvVar4;
              pvVar6 = extraout_r2_04;
            }
            pvVar4 = __this->nResPoses;
            puVar7 = (undefined *)0x0;
            if (pvVar4 != (void *)0x0) {
              if (*(uint *)((int)pvVar4 + 0xc) < 2) {
                func_0x00e89b48();
                func_0x00e89944();
                pvVar6 = extraout_r2_05;
              }
              if (*(int *)((int)pvVar4 + 0x14) != 0) {
                puVar7 = __this->nResPoses;
                if (puVar7 == (undefined *)0x0) goto LAB_000f252e;
                if (*(uint *)(puVar7 + 0xc) < 2) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                if (*(int *)(puVar7 + 0x14) == 0) goto LAB_000f252e;
                uVar8 = *(undefined4 *)(*(int *)(puVar7 + 0x14) + 0xc);
                unaff_r6 = *(int *)PTR_DAT_0127d8bc;
                func_0x00e87108(unaff_r6);
                pvVar4 = (void *)func_0x00e860a0(unaff_r6,uVar8);
                __this->vDataTable = pvVar4;
                puVar7 = __this->nResPoses;
                if (puVar7 == (undefined *)0x0) goto LAB_000f252e;
                if (*(uint *)(puVar7 + 0xc) < 2) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                if (*(int *)(puVar7 + 0x14) == 0) goto LAB_000f252e;
                uVar8 = *(undefined4 *)(*(int *)(puVar7 + 0x14) + 0xc);
                unaff_r6 = *(int *)PTR_DAT_0127ca38;
                func_0x00e87108(unaff_r6);
                pvVar4 = (void *)func_0x00e860a0(unaff_r6,uVar8);
                __this->byDTCounts = pvVar4;
                pvVar6 = extraout_r2_06;
              }
              pvVar4 = __this->nResPoses;
              puVar7 = (undefined *)0x0;
              if (pvVar4 != (void *)0x0) {
                if (*(uint *)((int)pvVar4 + 0xc) < 3) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  pvVar6 = extraout_r2_07;
                }
                __this_00 = (void *)0x0;
                if (*(int *)((int)pvVar4 + 0x18) == 0) {
LAB_000f24fa:
                  pSVar5 = ReadUncode(__this_00,__this->binReader,pvVar6);
                  pvVar4 = LoadData(pSVar5,__this->binReader,0,0,in_stack_ffffffdc);
                  uVar12 = func_0x000f3138(pvVar4,*(undefined4 *)PTR_DAT_0127c37c);
                  __this->strGameDatas = (void *)uVar12;
                  CloseDataInputStream(__this,(void *)((ulonglong)uVar12 >> 0x20));
                  return;
                }
                puVar7 = __this->nResPoses;
                if (puVar7 != (undefined *)0x0) {
                  if (*(uint *)(puVar7 + 0xc) < 3) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  if (*(int *)(puVar7 + 0x18) != 0) {
                    uVar8 = *(undefined4 *)(*(int *)(puVar7 + 0x18) + 0xc);
                    unaff_r6 = *(int *)PTR_DAT_0127d8c4;
                    func_0x00e87108(unaff_r6);
                    pvVar4 = (void *)func_0x00e860a0(unaff_r6,uVar8);
                    __this->vFile = pvVar4;
                    puVar7 = __this->nResPoses;
                    if (puVar7 != (undefined *)0x0) {
                      if (*(uint *)(puVar7 + 0xc) < 3) {
                        func_0x00e89b48();
                        func_0x00e89944();
                      }
                      if (*(int *)(puVar7 + 0x18) != 0) {
                        uVar8 = *(undefined4 *)(*(int *)(puVar7 + 0x18) + 0xc);
                        uVar9 = *(undefined4 *)PTR_DAT_0127ca38;
                        func_0x00e87108(uVar9);
                        __this_00 = (void *)func_0x00e860a0(uVar9,uVar8);
                        __this->byFDCounts = __this_00;
                        pvVar6 = extraout_r2_08;
                        goto LAB_000f24fa;
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
LAB_000f252e:
  uVar12 = func_0x00e899f0();
  pvVar6 = (void *)((ulonglong)uVar12 >> 0x20);
  __this_01 = (Res2DManager *)uVar12;
  aiStackY_50[10] = 0xf2533;
  pvVar4 = extraout_r2_09;
  if (__this_01->bInit == false) {
    LoadConfig(__this_01,pvVar6);
    __this_01->bInit = true;
    pvVar4 = extraout_r2_10;
  }
  SetResUI(__this_01,(int)pvVar6,pvVar4);
  __this_01->byLoadMode = 1;
  if (__this_01->bLoadUI == false) {
    uVar8 = 0x1ffff;
  }
  else {
    uVar8 = 0;
  }
  __this_01->nDataMaxPercent = (short)uVar8;
  __this_01->nMaterialMaxPercent = (short)((uint)uVar8 >> 0x10);
  __this_01->byLoadPercent = 0;
  __this_01->byLoadphase = 0;
  __this_01->bySubLoadPhase = 0;
  __this_01->nCurUIIdx = 0;
  __this_01->nCurFileIdx = 0;
  __this_01->nLoadMaterialIdx = 0;
  __this_01->nLoadDataIdx = 0;
  __this_01->nMaterialCount = 0;
  __this_01->nCurMaterialIdx = 0;
  __this_01->nCurFileIdx = 0;
  __this_01->nCurDatabaseIdx = 0;
  piVar11 = aiStackY_50 + 0xb;
  pvVar4 = extraout_r2_11;
  do {
    piVar11[-1] = aiStackY_50[10];
    piVar11[-2] = (int)piVar10;
    piVar11[-3] = unaff_r6;
    piVar11[-4] = (int)puVar7;
    piVar11[-5] = (int)__this;
    piVar11[-6] = unaff_r11;
    piVar11[-7] = unaff_r10;
    piVar11[-8] = unaff_r8;
    unaff_r10 = 3;
    unaff_r11 = 4;
    while( true ) {
      switch(__this_01->byLoadphase) {
      case 0:
        bVar1 = LoadProcUI(__this_01,__this_01->byLoadMode,pvVar4);
        if (bVar1) {
          __this_01->byLoadphase = 1;
          __this_01->bySubLoadPhase = 0;
        }
        break;
      case 1:
        bVar1 = LoadProDatabase(__this_01,__this_01->byLoadMode,pvVar4);
        if (bVar1) {
          __this_01->byLoadphase = 2;
          __this_01->bySubLoadPhase = 0;
        }
        break;
      case 2:
        bVar1 = LoadProFiles(__this_01,__this_01->byLoadMode,pvVar4);
        if (bVar1) {
          __this_01->byLoadphase = 3;
          __this_01->bySubLoadPhase = 0;
        }
        break;
      case 3:
        bVar1 = LoadProMaterial(__this_01,__this_01->byLoadMode,pvVar4);
        if (bVar1) {
          __this_01->byLoadphase = 4;
          __this_01->bySubLoadPhase = 0;
        }
        break;
      case 4:
        uVar8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        __this_01->byLoadphase = 0;
        __this_01->bySubLoadPhase = 0;
        __this_01->nDataMaxPercent = 0;
        __this_01->nMaterialMaxPercent = 0;
        __this_01->nLoadDataCount = 0;
        __this_01->nLoadMaterialCount = 0;
        __this_01->nLoadMaterialIdx = 0;
        __this_01->nLoadDataIdx = 0;
        __this_01->nCurUIIdx = (short)*(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4)
        ;
        __this_01->nCurFileIdx =
             (short)((uint)*(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4) >> 0x10);
        __this_01->nCurDatabaseIdx =
             (short)*(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        __this_01->nMaterialCount =
             (short)((uint)*(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8) >> 0x10);
        __this_01->nCurMaterialIdx = (short)uVar8;
        __this_01->bLoadUI = (bool)(char)((uint)uVar8 >> 0x10);
        __this_01->bLoadDataTable = (bool)(char)((uint)uVar8 >> 0x18);
        __this_01->bLoadFiles = false;
        return;
      }
      iVar3 = (int)__this_01->nLoadDataCount;
      if (__this_01->nLoadDataCount == 0) {
        iVar3 = 1;
      }
      puVar7 = (undefined *)
               ___divsi3((int)(short)(__this_01->nDataMaxPercent * __this_01->nLoadDataIdx),iVar3);
      if (__this_01->nLoadMaterialCount < 1) {
        cVar2 = '\0';
        pvVar4 = extraout_r2_12;
      }
      else {
        cVar2 = ___divsi3((int)__this_01->nLoadMaterialIdx * (int)__this_01->nMaterialMaxPercent);
        pvVar4 = extraout_r2_13;
      }
      if (__this_01 == (Res2DManager *)0x0) break;
      __this_01->byLoadPercent = cVar2 + (char)puVar7;
      if (__this_01->byLoadMode == 0) {
        return;
      }
    }
    uVar12 = func_0x00e899f0();
    __this_01 = (Res2DManager *)uVar12;
    piVar11[-9] = 0xf2721;
    piVar11[-10] = (int)(piVar11 + -2);
    piVar11[-0xb] = 0;
    SetResUI(__this_01,(int)((ulonglong)uVar12 >> 0x20),method_00);
    __this_01->byLoadMode = 1;
    if (__this_01->bLoadUI == false) {
      uVar8 = 0x1ffff;
    }
    else {
      uVar8 = 0;
    }
    __this_01->nDataMaxPercent = (short)uVar8;
    __this_01->nMaterialMaxPercent = (short)((uint)uVar8 >> 0x10);
    __this_01->byLoadPercent = 0;
    __this_01->byLoadphase = 0;
    __this_01->bySubLoadPhase = 0;
    __this_01->nCurUIIdx = 0;
    __this_01->nCurFileIdx = 0;
    __this_01->nLoadMaterialIdx = 0;
    __this_01->nLoadDataIdx = 0;
    __this_01->nMaterialCount = 0;
    __this_01->nCurMaterialIdx = 0;
    __this_01->nCurFileIdx = 0;
    __this_01->nCurDatabaseIdx = 0;
    __this = (Res2DManager *)piVar11[-0xb];
    piVar10 = (int *)piVar11[-10];
    aiStackY_50[10] = piVar11[-9];
    piVar11 = piVar11 + -8;
    unaff_r8 = 0x4a;
    unaff_r6 = 0x40;
    pvVar4 = extraout_r2_14;
  } while( true );
}



// void Res2DManager__Init (Res2DManager_o* __this, int32_t UI_index, const MethodInfo* method);
// RVA 0xee534

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Res2DManager::Init(Res2DManager *__this,int UI_index,void *method)

{
  bool bVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  void *extraout_r2;
  void *extraout_r2_00;
  void *method_00;
  void *extraout_r2_01;
  void *extraout_r2_02;
  void *method_01;
  void *extraout_r2_03;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  int unaff_r7;
  undefined4 unaff_r8;
  undefined4 unaff_r10;
  undefined4 unaff_r11;
  undefined4 unaff_lr;
  undefined8 uVar5;
  
  if (__this->bInit == false) {
    LoadConfig(__this,(void *)UI_index);
    __this->bInit = true;
    method = extraout_r2;
  }
  SetResUI(__this,UI_index,method);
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
  method_00 = extraout_r2_00;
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
        bVar1 = LoadProcUI(__this,__this->byLoadMode,method_00);
        if (bVar1) {
          __this->byLoadphase = 1;
          __this->bySubLoadPhase = 0;
        }
        break;
      case 1:
        bVar1 = LoadProDatabase(__this,__this->byLoadMode,method_00);
        if (bVar1) {
          __this->byLoadphase = 2;
          __this->bySubLoadPhase = 0;
        }
        break;
      case 2:
        bVar1 = LoadProFiles(__this,__this->byLoadMode,method_00);
        if (bVar1) {
          __this->byLoadphase = 3;
          __this->bySubLoadPhase = 0;
        }
        break;
      case 3:
        bVar1 = LoadProMaterial(__this,__this->byLoadMode,method_00);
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
        return;
      }
      iVar4 = (int)__this->nLoadDataCount;
      if (__this->nLoadDataCount == 0) {
        iVar4 = 1;
      }
      unaff_r5 = ___divsi3((int)(short)(__this->nDataMaxPercent * __this->nLoadDataIdx),iVar4);
      if (__this->nLoadMaterialCount < 1) {
        cVar2 = '\0';
        method_00 = extraout_r2_01;
      }
      else {
        cVar2 = ___divsi3((int)__this->nLoadMaterialIdx * (int)__this->nMaterialMaxPercent);
        method_00 = extraout_r2_02;
      }
      if (__this == (Res2DManager *)0x0) break;
      __this->byLoadPercent = cVar2 + (char)unaff_r5;
      if (__this->byLoadMode == 0) {
        return;
      }
    }
    uVar5 = func_0x00e899f0();
    __this = (Res2DManager *)uVar5;
    *(undefined4 *)((int)register0x00000054 + -0x24) = 0xf2721;
    *(int *)((int)register0x00000054 + -0x28) = (int)((int)register0x00000054 + -8);
    *(undefined4 *)((int)register0x00000054 + -0x2c) = 0;
    SetResUI(__this,(int)((ulonglong)uVar5 >> 0x20),method_01);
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
    method_00 = extraout_r2_03;
  } while( true );
}



// void Res2DManager__SetResUI (Res2DManager_o* __this, int32_t index, const MethodInfo* method);
// RVA 0xee590

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Res2DManager::SetResUI(Res2DManager *__this,int index,void *method)

{
  undefined2 uVar1;
  short sVar2;
  int iVar3;
  undefined1 extraout_r1;
  int extraout_r2;
  void *pvVar4;
  
  pvVar4 = __this->vUI;
  if (pvVar4 == (void *)0x0) {
LAB_000f25ee:
    iVar3 = func_0x00e899f0();
    *(undefined1 *)(iVar3 + 0x3c) = extraout_r1;
    if (*(char *)(iVar3 + 0x58) == '\0') {
      *(undefined2 *)(iVar3 + 0x46) = 1;
      *(short *)(iVar3 + 0x44) = (short)extraout_r2;
    }
    else {
      uVar1 = (undefined2)((uint)(extraout_r2 - (extraout_r2 >> 0x1f)) >> 1);
      *(undefined2 *)(iVar3 + 0x44) = uVar1;
      *(undefined2 *)(iVar3 + 0x46) = uVar1;
    }
    *(undefined1 *)(iVar3 + 0x48) = 0;
    *(undefined2 *)(iVar3 + 0x3d) = 0;
    *(undefined4 *)(iVar3 + 0x4e) = 0;
    *(undefined4 *)(iVar3 + 0x4a) = 0;
    *(undefined4 *)(iVar3 + 0x54) = 0;
    *(undefined4 *)(iVar3 + 0x50) = 0;
    return;
  }
  if ((int)*(uint *)((int)pvVar4 + 0xc) <= index) {
    return;
  }
  if (*(uint *)((int)pvVar4 + 0xc) <= (uint)index) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  if (*(int *)((int)pvVar4 + index * 4 + 0x10) == 0) {
    sVar2 = __this->nLoadDataCount;
    if (__this->bLoadUI == false) {
      sVar2 = sVar2 + 2;
      __this->nLoadDataCount = sVar2;
    }
    __this->nLoadDataCount = sVar2 + 1;
    __this->bLoadUI = true;
    pvVar4 = __this->byUICounts;
    if (pvVar4 == (void *)0x0) goto LAB_000f25ee;
    if (*(uint *)((int)pvVar4 + 0xc) <= (uint)index) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    *(undefined1 *)((int)pvVar4 + index + 0x10) = 1;
  }
  return;
}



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



// System_IO_Stream_o* Res2DManager__GetInputStream (Res2DManager_o* __this, System_String_o* name, const MethodInfo* method);
// RVA 0xee764

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_IO_Stream *
Res2DManager::GetInputStream(Res2DManager *__this,System_String *name,void *method)

{
  char cVar1;
  undefined4 uVar2;
  System_String *path;
  UnityEngine_Object *__this_00;
  void *pvVar3;
  System_IO_MemoryStream *__this_01;
  System_IO_Stream *pSVar4;
  void *extraout_r2;
  void *extraout_r2_00;
  uint uVar5;
  undefined8 uVar6;
  System_IO_BinaryReader *pSStack_c0;
  Res2DManager *pRStack_bc;
  System_IO_Stream *pSStack_b8;
  undefined1 auStack_b4 [4];
  undefined4 uStack_b0;
  undefined *puStack_9c;
  undefined *puStack_98;
  int **ppiStack_94;
  undefined *puStack_90;
  undefined1 *puStack_8c;
  int *piStack_20;
  int iStack_1c;
  
  if (cRam0141cd60 == '\0') {
    uVar2 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar2;
    uVar2 = func_0x00e8e7f8(0x70);
    *(undefined4 *)PTR_DAT_0127c7f4 = uVar2;
    uVar2 = func_0x00e8e7f8(0x155);
    *(undefined4 *)PTR_DAT_0127d7f0 = uVar2;
    uVar2 = func_0x00e8f1d0(0x1ce);
    cRam0141cd60 = '\x01';
    *(undefined4 *)PTR_DAT_0127d9d4 = uVar2;
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  path = System.String::Concat((void *)0x0,*(System_String **)PTR_DAT_0127d9d4,name,(void *)0x0);
  __this_00 = UnityEngine.Resources::Load((void *)0x0,path,(void *)0x0);
  if (__this_00 != (UnityEngine_Object *)0x0) {
    uVar5 = (uint)*(byte *)(*(int *)PTR_DAT_0127c7f4 + 0xa8);
    if (((uVar5 <= *(byte *)((int)__this_00->klass + 0xa8)) &&
        (*(int *)(*(int *)((int)__this_00->klass + 0x58) + uVar5 * 4 + -4) ==
         *(int *)PTR_DAT_0127c7f4)) && (__this_00 != (UnityEngine_Object *)0x0)) {
      pvVar3 = UnityEngine.TextAsset::get_bytes((UnityEngine_TextAsset *)__this_00,(void *)0x0);
      __this_01 = (System_IO_MemoryStream *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d7f0);
      System.IO.MemoryStream::_ctor(__this_01,pvVar3,(void *)0x0);
      __this->stream = (System_IO_Stream *)__this_01;
      return (System_IO_Stream *)__this_01;
    }
  }
  uVar6 = func_0x00e899f0();
  cVar1 = cRam0141cd64;
  iStack_1c = 0xf287f;
  ppiStack_94 = &piStack_20;
  puStack_8c = (undefined1 *)&pSStack_c0;
  puStack_9c = PTR____gxx_personality_sj0_0127c070;
  puStack_98 = &UNK_012598ec;
  puStack_90 = &UNK_000f29bb;
  piStack_20 = (int *)((int)register0x00000054 + -8);
  __Unwind_SjLj_Register(auStack_b4);
  pvVar3 = extraout_r2;
  if (cVar1 == '\0') {
    uStack_b0 = 0xffffffff;
    uVar2 = func_0x00e8e7f8(0x156);
    *(undefined4 *)PTR_DAT_0127d680 = uVar2;
    uStack_b0 = 0xffffffff;
    uVar2 = func_0x00e8e7f8(0);
    *(undefined4 *)PTR_DAT_0127d808 = uVar2;
    cRam0141cd64 = '\x01';
    pvVar3 = extraout_r2_00;
  }
  uStack_b0 = 1;
  pRStack_bc = (Res2DManager *)uVar6;
  pSStack_b8 = GetInputStream((Res2DManager *)uVar6,(System_String *)((ulonglong)uVar6 >> 0x20),
                              pvVar3);
  uStack_b0 = 2;
  pSStack_c0 = (System_IO_BinaryReader *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d680);
  uStack_b0 = 3;
  System.IO.BinaryReader::_ctor(pSStack_c0,pSStack_b8,(void *)0x0);
  pRStack_bc->binReader = pSStack_c0;
  pSVar4 = (System_IO_Stream *)__Unwind_SjLj_Unregister(auStack_b4);
  return pSVar4;
}



// void Res2DManager__OpenDataInputStream (Res2DManager_o* __this, System_String_o* name, const MethodInfo* method);
// RVA 0xee880

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Res2DManager::OpenDataInputStream(Res2DManager *__this,System_String *name,void *method)

{
  char cVar1;
  undefined4 uVar2;
  void *extraout_r2;
  void *extraout_r2_00;
  void *method_00;
  System_IO_BinaryReader *pSStack_a0;
  Res2DManager *pRStack_9c;
  System_IO_Stream *pSStack_98;
  undefined1 auStack_94 [4];
  undefined4 uStack_90;
  undefined *puStack_7c;
  undefined *puStack_78;
  undefined1 *puStack_74;
  undefined *puStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  cVar1 = cRam0141cd64;
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = (undefined1 *)&pSStack_a0;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_012598ec;
  puStack_70 = &UNK_000f29bb;
  __Unwind_SjLj_Register(auStack_94);
  method_00 = extraout_r2;
  if (cVar1 == '\0') {
    uStack_90 = 0xffffffff;
    uVar2 = func_0x00e8e7f8(0x156);
    *(undefined4 *)PTR_DAT_0127d680 = uVar2;
    uStack_90 = 0xffffffff;
    uVar2 = func_0x00e8e7f8(0);
    *(undefined4 *)PTR_DAT_0127d808 = uVar2;
    cRam0141cd64 = '\x01';
    method_00 = extraout_r2_00;
  }
  uStack_90 = 1;
  pRStack_9c = __this;
  pSStack_98 = GetInputStream(__this,name,method_00);
  uStack_90 = 2;
  pSStack_a0 = (System_IO_BinaryReader *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d680);
  uStack_90 = 3;
  System.IO.BinaryReader::_ctor(pSStack_a0,pSStack_98,(void *)0x0);
  pRStack_9c->binReader = pSStack_a0;
  __Unwind_SjLj_Unregister(auStack_94);
  return;
}



// void Res2DManager__CloseDataInputStream (Res2DManager_o* __this, const MethodInfo* method);
// RVA 0xeea08

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Res2DManager::CloseDataInputStream(Res2DManager *__this,void *method)

{
  char cVar1;
  undefined4 uVar2;
  undefined1 auStack_b0 [8];
  Res2DManager *pRStack_a8;
  undefined4 uStack_a4;
  undefined4 *puStack_a0;
  undefined4 uStack_9c;
  undefined4 *puStack_98;
  undefined1 auStack_94 [4];
  undefined4 uStack_90;
  undefined *puStack_7c;
  undefined *puStack_78;
  undefined1 *puStack_74;
  undefined *puStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  cVar1 = cRam0141cd68;
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = auStack_b0;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_0125990c;
  puStack_70 = &UNK_000f2b35;
  __Unwind_SjLj_Register(auStack_94);
  if (cVar1 == '\0') {
    uStack_90 = 0xffffffff;
    uVar2 = func_0x00e8e7f8(0);
    *(undefined4 *)PTR_DAT_0127d808 = uVar2;
    cRam0141cd68 = '\x01';
  }
  if (__this->binReader != (System_IO_BinaryReader *)0x0) {
    uStack_90 = 1;
    pRStack_a8 = __this;
    func_0x00e97d5c(&uStack_a4,6);
    uStack_90 = 2;
    (*(code *)*puStack_a0)(uStack_a4);
    if (pRStack_a8->stream == (System_IO_Stream *)0x0) {
      uStack_90 = 3;
      func_0x00e899f0();
    }
    uStack_90 = 4;
    func_0x00e97d5c(&uStack_9c,0xc);
    uStack_90 = 5;
    (*(code *)*puStack_98)(uStack_9c);
    pRStack_a8->stream = (System_IO_Stream *)0x0;
    pRStack_a8->binReader = (System_IO_BinaryReader *)0x0;
  }
  __Unwind_SjLj_Unregister(auStack_94);
  return;
}



// Il2CppObject* Res2DManager__LoadData (Il2CppObject* __this, System_IO_BinaryReader_o* br, int32_t nc, int32_t nClass, const MethodInfo* method);
// RVA 0xeeb84

/* WARNING: Possible PIC construction at 0x000f3020: Changing call to branch */
/* WARNING: Possible PIC construction at 0x000f3038: Changing call to branch */
/* WARNING: Possible PIC construction at 0x000f2f96: Changing call to branch */
/* WARNING: Possible PIC construction at 0x000f2fb0: Changing call to branch */
/* WARNING: Possible PIC construction at 0x000f2f08: Changing call to branch */
/* WARNING: Possible PIC construction at 0x000f2f24: Changing call to branch */
/* WARNING: Possible PIC construction at 0x000f2e78: Changing call to branch */
/* WARNING: Possible PIC construction at 0x000f2e94: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x000f2e7c) */
/* WARNING: Removing unreachable block (ram,0x000f2e7e) */
/* WARNING: Removing unreachable block (ram,0x000f2e8e) */
/* WARNING: Removing unreachable block (ram,0x000f2f28) */
/* WARNING: Removing unreachable block (ram,0x000f2f34) */
/* WARNING: Removing unreachable block (ram,0x000f2f0c) */
/* WARNING: Removing unreachable block (ram,0x000f2f0e) */
/* WARNING: Removing unreachable block (ram,0x000f2f1e) */
/* WARNING: Removing unreachable block (ram,0x000f2fb4) */
/* WARNING: Removing unreachable block (ram,0x000f2fc0) */
/* WARNING: Removing unreachable block (ram,0x000f2f9a) */
/* WARNING: Removing unreachable block (ram,0x000f2f9c) */
/* WARNING: Removing unreachable block (ram,0x000f2faa) */
/* WARNING: Removing unreachable block (ram,0x000f303c) */
/* WARNING: Removing unreachable block (ram,0x000f3048) */
/* WARNING: Removing unreachable block (ram,0x000f3024) */
/* WARNING: Removing unreachable block (ram,0x000f3026) */
/* WARNING: Removing unreachable block (ram,0x000f3032) */
/* WARNING: Removing unreachable block (ram,0x000f2e98) */
/* WARNING: Removing unreachable block (ram,0x000f2ea4) */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * Res2DManager::LoadData
                 (void *__this,System_IO_BinaryReader *br,int nc,int nClass,void *method)

{
  bool bVar1;
  undefined4 uVar2;
  System_Text_Encoding *pSVar3;
  void *pvVar4;
  int extraout_r1;
  undefined4 uVar5;
  int *piVar6;
  void *extraout_r2;
  void *extraout_r2_00;
  void *extraout_r2_01;
  void *extraout_r2_02;
  int iVar7;
  System_String *pSVar8;
  int *unaff_r5;
  undefined4 *******pppppppuVar9;
  int *unaff_r10;
  undefined4 **ppuVar10;
  undefined *puVar11;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  undefined8 unaff_d15;
  undefined8 uVar12;
  undefined4 *puStackY_50;
  undefined4 uStackY_4c;
  undefined4 *puStackY_48;
  System_String *pSStackY_44;
  int *piStackY_40;
  int *piStackY_3c;
  undefined4 *******pppppppuStackY_38;
  undefined4 uStackY_34;
  void *in_stack_ffffffd0;
  undefined4 uStack_28;
  undefined4 ******ppppppuStack_24;
  
  pppppppuVar9 = (undefined4 *******)((int)register0x00000054 + -8);
  ppuVar10 = (undefined4 **)((int)register0x00000054 + -0x30);
  pSVar8 = (System_String *)0x141cd6c;
  if (cRam0141cd6c == '\0') {
    uVar2 = func_0x00e8e7f8(0x34);
    *(undefined4 *)PTR_DAT_0127c37c = uVar2;
    uVar2 = func_0x00e8e7f8(0x83);
    *(undefined4 *)PTR_DAT_0127c75c = uVar2;
    uVar2 = func_0x00e8e7f8(0x157);
    *(undefined4 *)PTR_DAT_0127d7c4 = uVar2;
    uVar2 = func_0x00e8e7f8(0x132);
    *(undefined4 *)PTR_DAT_0127ca38 = uVar2;
    uVar2 = func_0x00e8e7f8(0x158);
    *(undefined4 *)PTR_DAT_0127d874 = uVar2;
    uVar2 = func_0x00e8e7f8(0x159);
    *(undefined4 *)PTR_DAT_0127d7c8 = uVar2;
    uVar2 = func_0x00e8e7f8(0x15a);
    *(undefined4 *)PTR_DAT_0127d7c0 = uVar2;
    uVar2 = func_0x00e8e7f8(0x15b);
    *(undefined4 *)PTR_DAT_0127d688 = uVar2;
    cRam0141cd6c = '\x01';
  }
  if (nc < 1) {
    if (br != (System_IO_BinaryReader *)0x0) {
      func_0x00e97d5c(&uStack_28,0x12,br);
      nc = (*(code *)*ppppppuStack_24)(uStack_28);
      if (nc < 1) {
        return (void *)0x0;
      }
      goto LAB_000f2c7c;
    }
  }
  else {
LAB_000f2c7c:
    switch(nClass) {
    case 0:
      uVar2 = *(undefined4 *)PTR_DAT_0127c37c;
      func_0x00e87108(uVar2);
      nClass = func_0x00e860a0(uVar2,nc);
      if (nc < 1) {
        return (int *)nClass;
      }
      unaff_r10 = (int *)(nClass + 0x10);
      unaff_r5 = (int *)0x0;
      piVar6 = (int *)nClass;
      pvVar4 = extraout_r2;
      while (pSVar8 = ReadUncode(piVar6,br,pvVar4), (int *)nClass != (int *)0x0) {
        piVar6 = *(int **)(nClass + 0xc);
        pvVar4 = extraout_r2_00;
        if (piVar6 <= unaff_r5) {
          func_0x00e89b48();
          piVar6 = (int *)func_0x00e89944();
          pvVar4 = extraout_r2_01;
        }
        if ((pSVar8 != (System_String *)0x0) &&
           (piVar6 = (int *)func_0x00e87760(*(undefined4 *)(*(int *)nClass + 0x18),pSVar8->klass),
           pvVar4 = extraout_r2_02, piVar6 == (int *)0x0)) goto code_r0x000f304e;
        unaff_r10[(int)unaff_r5] = (int)pSVar8;
        unaff_r5 = (int *)((int)unaff_r5 + 1);
        if (nc <= (int)unaff_r5) {
          return (int *)nClass;
        }
      }
      break;
    case 1:
      pSVar8 = *(System_String **)PTR_DAT_0127c75c;
      func_0x00e87108(pSVar8);
      nClass = func_0x00e860a0(pSVar8,nc);
      if (nc < 1) {
        return (int *)nClass;
      }
      if (br != (System_IO_BinaryReader *)0x0) {
        unaff_r5 = (int *)(nClass + 0x10);
        unaff_r10 = (int *)0x0;
        while( true ) {
          func_0x00e97d5c(&uStack_28,0x13,br);
          pSVar8 = (System_String *)(*(code *)*ppppppuStack_24)(uStack_28);
          if ((int *)nClass == (int *)0x0) break;
          if (*(int **)(nClass + 0xc) <= unaff_r10) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          unaff_r5[(int)unaff_r10] = (int)pSVar8;
          unaff_r10 = (int *)((int)unaff_r10 + 1);
          if (nc <= (int)unaff_r10) {
            return (int *)nClass;
          }
        }
      }
      break;
    case 2:
      pSVar8 = *(System_String **)PTR_DAT_0127d7c4;
      func_0x00e87108(pSVar8);
      nClass = func_0x00e860a0(pSVar8,nc);
      if (nc < 1) {
        return (int *)nClass;
      }
      if (br != (System_IO_BinaryReader *)0x0) {
        unaff_r5 = (int *)(nClass + 0x10);
        unaff_r10 = (int *)0x0;
        while( true ) {
          func_0x00e97d5c(&uStack_28,0x12,br);
          pSVar8 = (System_String *)(*(code *)*ppppppuStack_24)(uStack_28);
          if ((int *)nClass == (int *)0x0) break;
          if (*(int **)(nClass + 0xc) <= unaff_r10) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          *(short *)((int)unaff_r5 + (int)unaff_r10 * 2) = (short)pSVar8;
          unaff_r10 = (int *)((int)unaff_r10 + 1);
          if (nc <= (int)unaff_r10) {
            return (int *)nClass;
          }
        }
      }
      break;
    case 3:
      pSVar8 = *(System_String **)PTR_DAT_0127ca38;
      func_0x00e87108(pSVar8);
      func_0x00e860a0(pSVar8,nc);
      if (br != (System_IO_BinaryReader *)0x0) {
        func_0x00e97d5c(&uStack_28,0xe,br);
        pvVar4 = (void *)(*(code *)*ppppppuStack_24)(uStack_28,nc);
        return pvVar4;
      }
      break;
    case 4:
      uVar2 = *(undefined4 *)PTR_DAT_0127d874;
      func_0x00e87108(uVar2);
      nClass = func_0x00e860a0(uVar2,nc);
      unaff_r10 = (int *)PTR_DAT_0127c37c;
      if (nc < 1) {
        return (int *)nClass;
      }
      unaff_r5 = (int *)0x0;
      pSVar8 = LoadData(&PTR_DAT_0127c37c,br,0,0,in_stack_ffffffd0);
      if ((int *)nClass == (int *)0x0) break;
      if (*(int *)(nClass + 0xc) == 0) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      uVar12 = CONCAT44(*unaff_r10,pSVar8);
      puVar11 = &UNK_000f2e7d;
      goto SUB_000f3138;
    case 5:
      uVar2 = *(undefined4 *)PTR_DAT_0127d7c8;
      func_0x00e87108(uVar2);
      nClass = func_0x00e860a0(uVar2,nc);
      unaff_r10 = (int *)PTR_DAT_0127c75c;
      if (nc < 1) {
        return (int *)nClass;
      }
      unaff_r5 = (int *)0x0;
      pSVar8 = LoadData(&PTR_DAT_0127c75c,br,0,1,in_stack_ffffffd0);
      if ((int *)nClass != (int *)0x0) {
        if (*(int *)(nClass + 0xc) == 0) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        uVar12 = CONCAT44(*unaff_r10,pSVar8);
        puVar11 = &UNK_000f2f0d;
        ppuVar10 = (undefined4 **)((int)register0x00000054 + -0x30);
        goto SUB_000f3138;
      }
      break;
    case 6:
      uVar2 = *(undefined4 *)PTR_DAT_0127d7c0;
      func_0x00e87108(uVar2);
      nClass = func_0x00e860a0(uVar2,nc);
      unaff_r10 = (int *)PTR_DAT_0127d7c4;
      if (nc < 1) {
        return (int *)nClass;
      }
      unaff_r5 = (int *)0x0;
      pSVar8 = LoadData(&PTR_DAT_0127d7c4,br,0,2,in_stack_ffffffd0);
      if ((int *)nClass != (int *)0x0) {
        if (*(int *)(nClass + 0xc) == 0) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        uVar12 = CONCAT44(*unaff_r10,pSVar8);
        puVar11 = &UNK_000f2f9b;
        ppuVar10 = (undefined4 **)((int)register0x00000054 + -0x30);
        goto SUB_000f3138;
      }
      break;
    case 7:
      uVar2 = *(undefined4 *)PTR_DAT_0127d688;
      func_0x00e87108(uVar2);
      nClass = func_0x00e860a0(uVar2,nc);
      unaff_r10 = (int *)PTR_DAT_0127ca38;
      if (nc < 1) {
        return (int *)nClass;
      }
      unaff_r5 = (int *)0x0;
      pSVar8 = LoadData(&PTR_DAT_0127ca38,br,0,3,in_stack_ffffffd0);
      if ((int *)nClass != (int *)0x0) {
        if (*(int *)(nClass + 0xc) == 0) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        uVar12 = CONCAT44(*unaff_r10,pSVar8);
        puVar11 = &UNK_000f3025;
        ppuVar10 = (undefined4 **)((int)register0x00000054 + -0x30);
        goto SUB_000f3138;
      }
      break;
    default:
      return (void *)0x0;
    }
    func_0x00e899f0();
code_r0x000f304e:
    func_0x00e89c8c();
    func_0x000eea40();
  }
  func_0x00e899f0();
  uStackY_34 = 0xf305b;
  pSStackY_44 = pSVar8;
  piStackY_40 = unaff_r5;
  piStackY_3c = (int *)nClass;
  pppppppuStackY_38 = pppppppuVar9;
  if (cRam0141cd74 == '\0') {
    uVar2 = func_0x00e8e7f8(0x132);
    *(undefined4 *)PTR_DAT_0127ca38 = uVar2;
    uVar2 = func_0x00e8e7f8(0x6c);
    *(undefined4 *)PTR_DAT_0127c6c8 = uVar2;
    cRam0141cd74 = '\x01';
  }
  pSVar8 = (System_String *)0x0;
  unaff_r5 = (int *)0x141cd74;
  if (extraout_r1 != 0) {
    func_0x00e97d5c(&uStackY_4c,0x12,extraout_r1);
    nClass = (*(code *)*puStackY_48)(uStackY_4c);
    uVar2 = *(undefined4 *)PTR_DAT_0127ca38;
    func_0x00e87108(uVar2);
    unaff_r5 = (int *)func_0x00e860a0(uVar2,nClass);
    func_0x00e97d5c(&uStackY_4c,10,extraout_r1);
    pSVar8 = (System_String *)*puStackY_48;
    puStackY_50 = puStackY_48;
    (*(code *)pSVar8)(uStackY_4c,unaff_r5,0,nClass);
    if (((*(byte *)(*(int *)PTR_DAT_0127c6c8 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c6c8 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar3 = System.Text.Encoding::get_Unicode((void *)0x0,(void *)0x0);
    if (pSVar3 != (System_Text_Encoding *)0x0) {
      func_0x00e97d5c(&uStackY_4c,0x16);
      pvVar4 = (void *)(*(code *)*puStackY_48)(uStackY_4c,unaff_r5);
      return pvVar4;
    }
  }
  puVar11 = (undefined *)0xf3139;
  uVar12 = func_0x00e899f0();
  pppppppuVar9 = &pppppppuStackY_38;
  ppuVar10 = &puStackY_50;
SUB_000f3138:
  uVar2 = (undefined4)((ulonglong)uVar12 >> 0x20);
  piVar6 = (int *)uVar12;
  *(undefined **)((int)ppuVar10 + -4) = puVar11;
  *(undefined4 ********)((int)ppuVar10 + -8) = pppppppuVar9;
  *(int *)((int)ppuVar10 + -0xc) = nClass;
  *(int **)((int)ppuVar10 + -0x10) = unaff_r5;
  *(System_String **)((int)ppuVar10 + -0x14) = pSVar8;
  *(int *)((int)ppuVar10 + -0x18) = nc;
  *(int **)((int)ppuVar10 + -0x1c) = unaff_r10;
  *(System_IO_BinaryReader **)((int)ppuVar10 + -0x20) = br;
  *(undefined8 *)((int)ppuVar10 + -0x60) = unaff_d8;
  *(undefined8 *)((int)ppuVar10 + -0x58) = unaff_d9;
  *(undefined8 *)((int)ppuVar10 + -0x50) = unaff_d10;
  *(undefined8 *)((int)ppuVar10 + -0x48) = unaff_d11;
  *(undefined8 *)((int)ppuVar10 + -0x40) = unaff_d12;
  *(undefined8 *)((int)ppuVar10 + -0x38) = unaff_d13;
  *(undefined8 *)((int)ppuVar10 + -0x30) = unaff_d14;
  *(undefined8 *)((int)ppuVar10 + -0x28) = unaff_d15;
  *(undefined **)((int)ppuVar10 + -0x7c) = PTR____gxx_personality_sj0_0127c070;
  *(undefined **)((int)ppuVar10 + -0x78) = &UNK_01259930;
  *(undefined1 **)((int)ppuVar10 + -0x74) = (undefined1 *)((int)ppuVar10 + -8);
  *(undefined1 **)((int)ppuVar10 + -0x6c) = (undefined1 *)((int)ppuVar10 + -0xa0);
  *(undefined **)((int)ppuVar10 + -0x70) = &UNK_000f3217;
  __Unwind_SjLj_Register((undefined1 *)((int)ppuVar10 + -0x94));
  if (piVar6 != (int *)0x0) {
    *(undefined4 *)((int)ppuVar10 + -0x90) = 0xffffffff;
    pvVar4 = (void *)func_0x00e91ac4(piVar6,uVar2);
    if (pvVar4 != (void *)0x0) goto LAB_000f31d4;
    uVar5 = *(undefined4 *)(*piVar6 + 0x18);
    *(undefined4 *)((int)ppuVar10 + -0x90) = 0xffffffff;
    func_0x00e89e94((undefined1 *)((int)ppuVar10 + -0x9c),uVar5,uVar2);
    *(undefined4 *)((int)ppuVar10 + -0x90) = 1;
    func_0x00e89b0c(*(undefined4 *)((int)ppuVar10 + -0x9c));
    *(undefined4 *)((int)ppuVar10 + -0x90) = 2;
    func_0x00e89944();
    puVar11 = (undefined *)(*(int *)((int)ppuVar10 + -0x9c) + -0xc);
    if (puVar11 != PTR___ZNSs4_Rep20_S_empty_rep_storageE_0127c390) {
      piVar6 = (int *)(*(int *)((int)ppuVar10 + -0x9c) + -4);
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar6);
        iVar7 = *piVar6;
        bVar1 = (bool)hasExclusiveAccess(piVar6);
      } while (!bVar1);
      *piVar6 = iVar7 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar7 < 1) {
        __ZNSs4_Rep10_M_destroyERKSaIcE(puVar11,(undefined1 *)((int)ppuVar10 + -0x98));
      }
    }
  }
  pvVar4 = (void *)0x0;
LAB_000f31d4:
  __Unwind_SjLj_Unregister((undefined1 *)((int)ppuVar10 + -0x94));
  return pvVar4;
}



// System_String_o* Res2DManager__ReadUncode (Il2CppObject* __this, System_IO_BinaryReader_o* br, const MethodInfo* method);
// RVA 0xef05c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * Res2DManager::ReadUncode(void *__this,System_IO_BinaryReader *br,void *method)

{
  bool bVar1;
  undefined4 uVar2;
  System_Text_Encoding *pSVar3;
  System_String *pSVar4;
  int *piVar5;
  int iVar6;
  undefined4 uVar7;
  undefined8 uVar8;
  undefined1 auStack_c0 [4];
  int iStack_bc;
  undefined1 auStack_b8 [4];
  undefined1 auStack_b4 [4];
  undefined4 uStack_b0;
  undefined *puStack_9c;
  undefined *puStack_98;
  int **ppiStack_94;
  undefined *puStack_90;
  undefined1 *puStack_8c;
  int *piStack_28;
  undefined4 uStack_24;
  undefined4 *puStack_20;
  undefined4 uStack_1c;
  undefined4 *puStack_18;
  
  if (cRam0141cd74 == '\0') {
    uVar2 = func_0x00e8e7f8(0x132);
    *(undefined4 *)PTR_DAT_0127ca38 = uVar2;
    uVar2 = func_0x00e8e7f8(0x6c);
    *(undefined4 *)PTR_DAT_0127c6c8 = uVar2;
    cRam0141cd74 = '\x01';
  }
  if (br != (System_IO_BinaryReader *)0x0) {
    func_0x00e97d5c(&uStack_1c,0x12,br);
    uVar2 = (*(code *)*puStack_18)(uStack_1c);
    uVar7 = *(undefined4 *)PTR_DAT_0127ca38;
    func_0x00e87108(uVar7);
    uVar7 = func_0x00e860a0(uVar7,uVar2);
    func_0x00e97d5c(&uStack_1c,10,br);
    puStack_20 = puStack_18;
    (*(code *)*puStack_18)(uStack_1c,uVar7,0,uVar2);
    if (((*(byte *)(*(int *)PTR_DAT_0127c6c8 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c6c8 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar3 = System.Text.Encoding::get_Unicode((void *)0x0,(void *)0x0);
    if (pSVar3 != (System_Text_Encoding *)0x0) {
      func_0x00e97d5c(&uStack_1c,0x16);
      pSVar4 = (System_String *)(*(code *)*puStack_18)(uStack_1c,uVar7);
      return pSVar4;
    }
  }
  uVar8 = func_0x00e899f0();
  uVar2 = (undefined4)((ulonglong)uVar8 >> 0x20);
  piVar5 = (int *)uVar8;
  uStack_24 = 0xf3139;
  ppiStack_94 = &piStack_28;
  puStack_8c = auStack_c0;
  puStack_9c = PTR____gxx_personality_sj0_0127c070;
  puStack_98 = &UNK_01259930;
  puStack_90 = &UNK_000f3217;
  piStack_28 = (int *)((int)register0x00000054 + -8);
  __Unwind_SjLj_Register(auStack_b4);
  if (piVar5 != (int *)0x0) {
    uStack_b0 = 0xffffffff;
    pSVar4 = (System_String *)func_0x00e91ac4(piVar5,uVar2);
    if (pSVar4 != (System_String *)0x0) goto LAB_000f31d4;
    uStack_b0 = 0xffffffff;
    func_0x00e89e94(&iStack_bc,*(undefined4 *)(*piVar5 + 0x18),uVar2);
    uStack_b0 = 1;
    func_0x00e89b0c(iStack_bc);
    uStack_b0 = 2;
    func_0x00e89944();
    if ((undefined *)(iStack_bc + -0xc) != PTR___ZNSs4_Rep20_S_empty_rep_storageE_0127c390) {
      piVar5 = (int *)(iStack_bc + -4);
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar5);
        iVar6 = *piVar5;
        bVar1 = (bool)hasExclusiveAccess(piVar5);
      } while (!bVar1);
      *piVar5 = iVar6 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar6 < 1) {
        __ZNSs4_Rep10_M_destroyERKSaIcE((undefined *)(iStack_bc + -0xc),auStack_b8);
      }
    }
  }
  pSVar4 = (System_String *)0x0;
LAB_000f31d4:
  __Unwind_SjLj_Unregister(auStack_b4);
  return pSVar4;
}



// System_String_o* Res2DManager__ReadUTF8 (Il2CppObject* __this, System_IO_BinaryReader_o* br, const MethodInfo* method);
// RVA 0xef274

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * Res2DManager::ReadUTF8(void *__this,System_IO_BinaryReader *br,void *method)

{
  byte bVar1;
  char cVar2;
  undefined4 uVar3;
  System_Text_Encoding *pSVar4;
  System_String *pSVar5;
  UnitUI *__this_00;
  int *piVar6;
  char extraout_r1;
  int iVar7;
  void *pvVar8;
  void *extraout_r1_00;
  int *extraout_r1_01;
  undefined4 *puVar9;
  undefined4 *extraout_r2;
  undefined4 *extraout_r2_00;
  undefined4 *extraout_r2_01;
  undefined4 *extraout_r2_02;
  undefined4 *extraout_r2_03;
  undefined4 *extraout_r2_04;
  int iVar10;
  void *extraout_r3;
  void *extraout_r3_00;
  int extraout_r3_01;
  int extraout_r3_02;
  void *extraout_r3_03;
  void *extraout_r3_04;
  undefined4 uVar11;
  uint uVar12;
  undefined8 uVar13;
  undefined4 *apuStack_100 [2];
  int iStack_f8;
  int *piStack_f4;
  undefined4 *puStack_f0;
  undefined4 *puStack_ec;
  undefined4 *puStack_e8;
  int iStack_e4;
  int iStack_e0;
  uint uStack_dc;
  int iStack_d8;
  undefined4 uStack_d4;
  undefined4 *puStack_d0;
  undefined4 uStack_cc;
  undefined4 *puStack_c8;
  Res2DManager *pRStack_c4;
  char cStack_c0;
  byte bStack_bc;
  byte bStack_b8;
  undefined1 auStack_b4 [4];
  undefined4 uStack_b0;
  undefined *puStack_9c;
  undefined *puStack_98;
  int **ppiStack_94;
  undefined *puStack_90;
  undefined1 *puStack_8c;
  int *piStack_28;
  undefined4 uStack_24;
  undefined4 *puStack_20;
  undefined4 uStack_1c;
  undefined4 *puStack_18;
  
  if (cRam0141cd70 == '\0') {
    uVar3 = func_0x00e8e7f8(0x132);
    *(undefined4 *)PTR_DAT_0127ca38 = uVar3;
    uVar3 = func_0x00e8e7f8(0x6c);
    *(undefined4 *)PTR_DAT_0127c6c8 = uVar3;
    cRam0141cd70 = '\x01';
  }
  if (br != (System_IO_BinaryReader *)0x0) {
    func_0x00e97d5c(&uStack_1c,0x12,br);
    uVar3 = (*(code *)*puStack_18)(uStack_1c);
    uVar11 = *(undefined4 *)PTR_DAT_0127ca38;
    func_0x00e87108(uVar11);
    uVar11 = func_0x00e860a0(uVar11,uVar3);
    func_0x00e97d5c(&uStack_1c,10,br);
    puStack_20 = puStack_18;
    (*(code *)*puStack_18)(uStack_1c,uVar11,0,uVar3);
    if (((*(byte *)(*(int *)PTR_DAT_0127c6c8 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c6c8 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar4 = System.Text.Encoding::get_UTF8((void *)0x0,(void *)0x0);
    if (pSVar4 != (System_Text_Encoding *)0x0) {
      func_0x00e97d5c(&uStack_1c,0x16);
      pSVar5 = (System_String *)(*(code *)*puStack_18)(uStack_1c,uVar11);
      return pSVar5;
    }
  }
  pRStack_c4 = (Res2DManager *)func_0x00e899f0();
  cVar2 = cRam0141cd80;
  uStack_24 = 0xf3351;
  ppiStack_94 = &piStack_28;
  puStack_8c = (undefined1 *)apuStack_100;
  puStack_9c = PTR____gxx_personality_sj0_0127c070;
  puStack_98 = &UNK_01259938;
  puStack_90 = &UNK_000f34a1;
  cStack_c0 = extraout_r1;
  piStack_28 = (int *)((int)register0x00000054 + -8);
  __Unwind_SjLj_Register(auStack_b4);
  if (cVar2 == '\0') {
    uStack_b0 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x15f);
    *(undefined4 *)PTR_DAT_0127d8d8 = uVar3;
    uStack_b0 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0);
    *(undefined4 *)PTR_DAT_0127d808 = uVar3;
    uStack_b0 = 0xffffffff;
    uVar3 = func_0x00e8f1d0(0x1d0);
    *(undefined4 *)PTR_DAT_0127d9dc = uVar3;
    cRam0141cd80 = '\x01';
  }
  pSVar5 = (System_String *)0x1;
  if (pRStack_c4->bLoadUI != false) {
    puStack_e8 = (undefined4 *)PTR_DAT_0127d9dc;
    puStack_f0 = (undefined4 *)PTR_DAT_0127d8d8;
    puVar9 = (undefined4 *)PTR_DAT_0127d9dc;
    do {
      bVar1 = pRStack_c4->bySubLoadPhase;
      if (bVar1 == 0) {
        uStack_b0 = 0xffffffff;
        OpenDataInputStream(pRStack_c4,(System_String *)*puVar9,(void *)0xffffffff);
        pRStack_c4->bySubLoadPhase = 1;
        pRStack_c4->nLoadDataIdx = pRStack_c4->nLoadDataIdx + 1;
      }
      else {
        if (bVar1 == 1) {
          puVar9 = pRStack_c4->vUI;
          if (puVar9 != (undefined4 *)0x0) goto LAB_000f3580;
          pSVar5 = (System_String *)0x1;
          do {
            bStack_b8 = (byte)pSVar5;
            uStack_b0 = 0x2c;
            func_0x00e899f0();
            puVar9 = extraout_r2;
LAB_000f3580:
            pSVar5 = (System_String *)0x1;
            iVar10 = 0;
            iVar7 = (int)pRStack_c4->nCurUIIdx;
            iStack_e4 = iVar7 << 2;
            iStack_e0 = iVar7;
            do {
              bStack_bc = (byte)pSVar5 & 1;
              uStack_dc = iVar7 + iVar10;
              if ((int)puVar9[3] <= (int)uStack_dc) {
                puVar9 = puStack_e8;
                if (bStack_bc == 1) {
                  pRStack_c4->bySubLoadPhase = 2;
                }
                goto LAB_000f3984;
              }
              iStack_d8 = iVar10;
              if ((uint)puVar9[3] <= uStack_dc) {
                uStack_b0 = 1;
                puStack_ec = puVar9;
                func_0x00e89b48();
                uStack_b0 = 2;
                func_0x00e89944();
                puVar9 = puStack_ec;
              }
              if (*(int *)((int)puVar9 + iStack_d8 * 4 + iStack_e4 + 0x10) == 0) {
                puVar9 = pRStack_c4->byUICounts;
                if (puVar9 == (undefined4 *)0x0) {
                  bStack_b8 = bStack_bc;
                  uStack_b0 = 4;
                  func_0x00e899f0();
                  puVar9 = extraout_r2_00;
                }
                if ((uint)puVar9[3] <= uStack_dc) {
                  uStack_b0 = 5;
                  puStack_ec = puVar9;
                  func_0x00e89b48();
                  uStack_b0 = 6;
                  func_0x00e89944();
                  puVar9 = puStack_ec;
                }
                if (*(char *)((int)puVar9 + iStack_d8 + iStack_e0 + 0x10) == '\0')
                goto LAB_000f372c;
                piStack_f4 = pRStack_c4->vUI;
                uStack_b0 = 7;
                puStack_ec = (undefined4 *)func_0x00e919f4(*puStack_f0);
                uStack_b0 = 8;
                System.Object::_ctor(puStack_ec,(void *)0x0);
                piVar6 = piStack_f4;
                puVar9 = puStack_ec;
                if (piStack_f4 == (int *)0x0) {
                  bStack_b8 = bStack_bc;
                  uStack_b0 = 9;
                  piVar6 = (int *)func_0x00e899f0();
                  puVar9 = extraout_r2_01;
                }
                if ((uint)piVar6[3] <= uStack_dc) {
                  uStack_b0 = 10;
                  func_0x00e89b48();
                  uStack_b0 = 0xb;
                  func_0x00e89944();
                  puVar9 = puStack_ec;
                }
                if (puVar9 != (undefined4 *)0x0) {
                  uStack_b0 = 0xc;
                  puStack_ec = puVar9;
                  iVar7 = func_0x00e87760(*(undefined4 *)(*piStack_f4 + 0x18),*puVar9);
                  puVar9 = puStack_ec;
                  if (iVar7 == 0) {
                    bStack_b8 = bStack_bc;
                    uStack_b0 = 0xd;
                    func_0x00e89c8c();
                    bStack_b8 = bStack_bc;
                    uStack_b0 = 0xe;
                    func_0x000eea40();
                    puVar9 = extraout_r2_04;
                  }
                }
                *(undefined4 **)((int)piStack_f4 + iStack_d8 * 4 + iStack_e4 + 0x10) = puVar9;
                puVar9 = pRStack_c4->vUI;
                if (puVar9 == (undefined4 *)0x0) {
                  bStack_b8 = bStack_bc;
                  uStack_b0 = 0xf;
                  func_0x00e899f0();
                  puVar9 = extraout_r2_02;
                }
                if ((uint)puVar9[3] <= uStack_dc) {
                  uStack_b0 = 0x10;
                  puStack_ec = puVar9;
                  func_0x00e89b48();
                  uStack_b0 = 0x11;
                  func_0x00e89944();
                  puVar9 = puStack_ec;
                }
                __this_00 = *(UnitUI **)((int)puVar9 + iStack_d8 * 4 + iStack_e4 + 0x10);
                if (__this_00 == (UnitUI *)0x0) {
                  bStack_b8 = bStack_bc;
                  uStack_b0 = 0x12;
                  __this_00 = (UnitUI *)func_0x00e899f0();
                }
                uStack_b0 = 0x13;
                UnitUI::Load(__this_00,pRStack_c4->binReader,(void *)0x13);
                puVar9 = pRStack_c4->vUI;
                pvVar8 = extraout_r3;
                if (puVar9 == (undefined4 *)0x0) {
                  bStack_b8 = bStack_bc;
                  uStack_b0 = 0x14;
                  func_0x00e899f0();
                  puVar9 = extraout_r2_03;
                  pvVar8 = extraout_r3_03;
                }
                if ((uint)puVar9[3] <= uStack_dc) {
                  uStack_b0 = 0x15;
                  puStack_ec = puVar9;
                  func_0x00e89b48();
                  uStack_b0 = 0x16;
                  func_0x00e89944();
                  puVar9 = puStack_ec;
                  pvVar8 = extraout_r3_00;
                }
                iVar7 = *(int *)((int)puVar9 + iStack_d8 * 4 + iStack_e4 + 0x10);
                if (iVar7 == 0) {
                  bStack_b8 = bStack_bc;
                  uStack_b0 = 0x17;
                  iVar7 = func_0x00e899f0();
                  pvVar8 = extraout_r3_04;
                }
                uStack_b0 = 0x18;
                UpdateMaterialCount(pRStack_c4,*(void **)(iVar7 + 0x14),true,pvVar8);
                pSVar5 = (System_String *)0x0;
                pRStack_c4->nLoadDataIdx = pRStack_c4->nLoadDataIdx + 1;
                pRStack_c4->nCurUIIdx = (short)uStack_dc + 1;
                iVar7 = iStack_e0;
                iVar10 = iStack_d8;
                if (cStack_c0 == '\0') goto LAB_000f399a;
              }
              else {
LAB_000f372c:
                uVar13 = CONCAT44(iStack_e0,pRStack_c4->vUI);
                iVar10 = iStack_d8;
                if (pRStack_c4->vUI == (void *)0x0) {
                  bStack_b8 = bStack_bc;
                  uStack_b0 = 0x19;
                  uVar13 = func_0x00e899f0();
                  iVar10 = extraout_r3_01;
                }
                iVar7 = (int)((ulonglong)uVar13 >> 0x20);
                pSVar5 = (System_String *)(uint)bStack_bc;
                uVar12 = uStack_dc + 1;
                if ((int)uVar12 < *(int *)((int)uVar13 + 0xc)) {
                  iStack_e0 = iVar7;
                  if (pRStack_c4->binReader == (System_IO_BinaryReader *)0x0) {
                    bStack_b8 = bStack_bc;
                    uStack_b0 = 0x1a;
                    func_0x00e899f0();
                    iVar10 = extraout_r3_02;
                  }
                  uStack_b0 = 0x1b;
                  piStack_f4 = (int *)uVar12;
                  iStack_d8 = iVar10;
                  func_0x00e97d5c(&uStack_d4,5);
                  uStack_b0 = 0x1c;
                  iStack_f8 = (*(code *)*puStack_d0)(uStack_d4);
                  pvVar8 = pRStack_c4->nResPoses;
                  if (pvVar8 == (void *)0x0) {
                    bStack_b8 = bStack_bc;
                    uStack_b0 = 0x1d;
                    func_0x00e899f0();
                    pvVar8 = extraout_r1_00;
                  }
                  puStack_ec = pvVar8;
                  if (*(uint *)((int)pvVar8 + 0xc) < 5) {
                    uStack_b0 = 0x1e;
                    func_0x00e89b48();
                    uStack_b0 = 0x1f;
                    func_0x00e89944();
                  }
                  iVar7 = *(int *)((int)puStack_ec + 0x20);
                  if (iVar7 == 0) {
                    bStack_b8 = bStack_bc;
                    uStack_b0 = 0x20;
                    iVar7 = func_0x00e899f0();
                  }
                  if (*(uint *)(iVar7 + 0xc) <= piStack_f4) {
                    uStack_b0 = 0x21;
                    func_0x00e89b48();
                    uStack_b0 = 0x22;
                    func_0x00e89944();
                  }
                  piVar6 = pRStack_c4->nResPoses;
                  if (piVar6 == (int *)0x0) {
                    bStack_b8 = bStack_bc;
                    uStack_b0 = 0x23;
                    func_0x00e899f0();
                    piVar6 = extraout_r1_01;
                  }
                  piStack_f4 = piVar6;
                  if ((uint)piVar6[3] < 5) {
                    uStack_b0 = 0x24;
                    func_0x00e89b48();
                    uStack_b0 = 0x25;
                    func_0x00e89944();
                  }
                  iVar7 = piStack_f4[8];
                  if (iVar7 == 0) {
                    bStack_b8 = bStack_bc;
                    uStack_b0 = 0x26;
                    iVar7 = func_0x00e899f0();
                  }
                  if (*(uint *)(iVar7 + 0xc) <= uStack_dc) {
                    uStack_b0 = 0x27;
                    func_0x00e89b48();
                    uStack_b0 = 0x28;
                    func_0x00e89944();
                  }
                  if (iStack_f8 == 0) {
                    bStack_b8 = bStack_bc;
                    uStack_b0 = 0x29;
                    func_0x00e899f0();
                  }
                  uStack_dc = *(uint *)(piStack_f4[8] + iStack_e4 + iStack_d8 * 4 + 0x10);
                  puStack_ec = *(undefined4 **)
                                (*(int *)((int)puStack_ec + 0x20) + iStack_e4 + iStack_d8 * 4 + 0x14
                                );
                  uStack_b0 = 0x2a;
                  func_0x00e97d5c(&uStack_cc,0x12);
                  uStack_b0 = 0x2b;
                  apuStack_100[0] = puStack_c8;
                  (*(code *)*puStack_c8)
                            (uStack_cc,(int)puStack_ec - uStack_dc,
                             (int)((int)puStack_ec - uStack_dc) >> 0x1f,1);
                  pSVar5 = (System_String *)(uint)bStack_bc;
                  iVar7 = iStack_e0;
                  iVar10 = iStack_d8;
                }
              }
              iVar10 = iVar10 + 1;
              puVar9 = pRStack_c4->vUI;
            } while (puVar9 != (undefined4 *)0x0);
          } while( true );
        }
        if (bVar1 == 2) {
          pRStack_c4->nLoadDataIdx = pRStack_c4->nLoadDataIdx + 1;
          pRStack_c4->bLoadUI = false;
          uStack_b0 = 0xffffffff;
          CloseDataInputStream(pRStack_c4,(void *)0xffffffff);
          pSVar5 = (System_String *)0x1;
          goto LAB_000f399a;
        }
      }
LAB_000f3984:
      cVar2 = '\0';
      if (cStack_c0 != '\0') {
        cVar2 = pRStack_c4->bLoadUI;
      }
    } while (cStack_c0 != '\0' && cVar2 != '\0');
    pSVar5 = (System_String *)0x0;
  }
LAB_000f399a:
  __Unwind_SjLj_Unregister(auStack_b4);
  return pSVar5;
}



// bool Res2DManager__LoadProcUI (Res2DManager_o* __this, uint8_t mode, const MethodInfo* method);
// RVA 0xef350

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Res2DManager::LoadProcUI(Res2DManager *__this,byte mode,void *method)

{
  char cVar1;
  undefined4 uVar2;
  UnitUI *__this_00;
  int *piVar3;
  int iVar4;
  void *pvVar5;
  void *extraout_r1;
  int *extraout_r1_00;
  undefined4 *puVar6;
  undefined4 *extraout_r2;
  undefined4 *extraout_r2_00;
  undefined4 *extraout_r2_01;
  undefined4 *extraout_r2_02;
  undefined4 *extraout_r2_03;
  undefined4 *extraout_r2_04;
  int iVar7;
  void *extraout_r3;
  void *extraout_r3_00;
  int extraout_r3_01;
  int extraout_r3_02;
  void *extraout_r3_03;
  void *extraout_r3_04;
  byte bVar8;
  uint uVar9;
  undefined8 uVar10;
  undefined4 *apuStack_e0 [2];
  int iStack_d8;
  int *piStack_d4;
  undefined4 *puStack_d0;
  undefined4 *puStack_cc;
  undefined4 *puStack_c8;
  int iStack_c4;
  int iStack_c0;
  uint uStack_bc;
  int iStack_b8;
  undefined4 uStack_b4;
  undefined4 *puStack_b0;
  undefined4 uStack_ac;
  undefined4 *puStack_a8;
  Res2DManager *pRStack_a4;
  byte bStack_a0;
  byte bStack_9c;
  byte bStack_98;
  undefined1 auStack_94 [4];
  undefined4 uStack_90;
  undefined *puStack_7c;
  undefined *puStack_78;
  undefined1 *puStack_74;
  undefined *puStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  cVar1 = cRam0141cd80;
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = (undefined1 *)apuStack_e0;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_01259938;
  puStack_70 = &UNK_000f34a1;
  pRStack_a4 = __this;
  bStack_a0 = mode;
  __Unwind_SjLj_Register(auStack_94);
  if (cVar1 == '\0') {
    uStack_90 = 0xffffffff;
    uVar2 = func_0x00e8e7f8(0x15f);
    *(undefined4 *)PTR_DAT_0127d8d8 = uVar2;
    uStack_90 = 0xffffffff;
    uVar2 = func_0x00e8e7f8(0);
    *(undefined4 *)PTR_DAT_0127d808 = uVar2;
    uStack_90 = 0xffffffff;
    uVar2 = func_0x00e8f1d0(0x1d0);
    *(undefined4 *)PTR_DAT_0127d9dc = uVar2;
    cRam0141cd80 = '\x01';
  }
  bVar8 = true;
  if (pRStack_a4->bLoadUI != false) {
    puStack_c8 = (undefined4 *)PTR_DAT_0127d9dc;
    puStack_d0 = (undefined4 *)PTR_DAT_0127d8d8;
    puVar6 = (undefined4 *)PTR_DAT_0127d9dc;
    do {
      bVar8 = pRStack_a4->bySubLoadPhase;
      if (bVar8 == 0) {
        uStack_90 = 0xffffffff;
        OpenDataInputStream(pRStack_a4,(System_String *)*puVar6,(void *)0xffffffff);
        pRStack_a4->bySubLoadPhase = 1;
        pRStack_a4->nLoadDataIdx = pRStack_a4->nLoadDataIdx + 1;
      }
      else {
        if (bVar8 == 1) {
          puVar6 = pRStack_a4->vUI;
          if (puVar6 != (undefined4 *)0x0) goto LAB_000f3580;
          bVar8 = 1;
          do {
            uStack_90 = 0x2c;
            bStack_98 = bVar8;
            func_0x00e899f0();
            puVar6 = extraout_r2;
LAB_000f3580:
            bVar8 = 1;
            iVar7 = 0;
            iVar4 = (int)pRStack_a4->nCurUIIdx;
            iStack_c4 = iVar4 << 2;
            iStack_c0 = iVar4;
            do {
              bStack_9c = bVar8 & 1;
              uStack_bc = iVar4 + iVar7;
              if ((int)puVar6[3] <= (int)uStack_bc) {
                puVar6 = puStack_c8;
                if (bStack_9c == 1) {
                  pRStack_a4->bySubLoadPhase = 2;
                }
                goto LAB_000f3984;
              }
              iStack_b8 = iVar7;
              if ((uint)puVar6[3] <= uStack_bc) {
                uStack_90 = 1;
                puStack_cc = puVar6;
                func_0x00e89b48();
                uStack_90 = 2;
                func_0x00e89944();
                puVar6 = puStack_cc;
              }
              if (*(int *)((int)puVar6 + iStack_b8 * 4 + iStack_c4 + 0x10) == 0) {
                puVar6 = pRStack_a4->byUICounts;
                if (puVar6 == (undefined4 *)0x0) {
                  bStack_98 = bStack_9c;
                  uStack_90 = 4;
                  func_0x00e899f0();
                  puVar6 = extraout_r2_00;
                }
                if ((uint)puVar6[3] <= uStack_bc) {
                  uStack_90 = 5;
                  puStack_cc = puVar6;
                  func_0x00e89b48();
                  uStack_90 = 6;
                  func_0x00e89944();
                  puVar6 = puStack_cc;
                }
                if (*(char *)((int)puVar6 + iStack_b8 + iStack_c0 + 0x10) == '\0')
                goto LAB_000f372c;
                piStack_d4 = pRStack_a4->vUI;
                uStack_90 = 7;
                puStack_cc = (undefined4 *)func_0x00e919f4(*puStack_d0);
                uStack_90 = 8;
                System.Object::_ctor(puStack_cc,(void *)0x0);
                piVar3 = piStack_d4;
                puVar6 = puStack_cc;
                if (piStack_d4 == (int *)0x0) {
                  bStack_98 = bStack_9c;
                  uStack_90 = 9;
                  piVar3 = (int *)func_0x00e899f0();
                  puVar6 = extraout_r2_01;
                }
                if ((uint)piVar3[3] <= uStack_bc) {
                  uStack_90 = 10;
                  func_0x00e89b48();
                  uStack_90 = 0xb;
                  func_0x00e89944();
                  puVar6 = puStack_cc;
                }
                if (puVar6 != (undefined4 *)0x0) {
                  uStack_90 = 0xc;
                  puStack_cc = puVar6;
                  iVar4 = func_0x00e87760(*(undefined4 *)(*piStack_d4 + 0x18),*puVar6);
                  puVar6 = puStack_cc;
                  if (iVar4 == 0) {
                    bStack_98 = bStack_9c;
                    uStack_90 = 0xd;
                    func_0x00e89c8c();
                    bStack_98 = bStack_9c;
                    uStack_90 = 0xe;
                    func_0x000eea40();
                    puVar6 = extraout_r2_04;
                  }
                }
                *(undefined4 **)((int)piStack_d4 + iStack_b8 * 4 + iStack_c4 + 0x10) = puVar6;
                puVar6 = pRStack_a4->vUI;
                if (puVar6 == (undefined4 *)0x0) {
                  bStack_98 = bStack_9c;
                  uStack_90 = 0xf;
                  func_0x00e899f0();
                  puVar6 = extraout_r2_02;
                }
                if ((uint)puVar6[3] <= uStack_bc) {
                  uStack_90 = 0x10;
                  puStack_cc = puVar6;
                  func_0x00e89b48();
                  uStack_90 = 0x11;
                  func_0x00e89944();
                  puVar6 = puStack_cc;
                }
                __this_00 = *(UnitUI **)((int)puVar6 + iStack_b8 * 4 + iStack_c4 + 0x10);
                if (__this_00 == (UnitUI *)0x0) {
                  bStack_98 = bStack_9c;
                  uStack_90 = 0x12;
                  __this_00 = (UnitUI *)func_0x00e899f0();
                }
                uStack_90 = 0x13;
                UnitUI::Load(__this_00,pRStack_a4->binReader,(void *)0x13);
                puVar6 = pRStack_a4->vUI;
                pvVar5 = extraout_r3;
                if (puVar6 == (undefined4 *)0x0) {
                  bStack_98 = bStack_9c;
                  uStack_90 = 0x14;
                  func_0x00e899f0();
                  puVar6 = extraout_r2_03;
                  pvVar5 = extraout_r3_03;
                }
                if ((uint)puVar6[3] <= uStack_bc) {
                  uStack_90 = 0x15;
                  puStack_cc = puVar6;
                  func_0x00e89b48();
                  uStack_90 = 0x16;
                  func_0x00e89944();
                  puVar6 = puStack_cc;
                  pvVar5 = extraout_r3_00;
                }
                iVar4 = *(int *)((int)puVar6 + iStack_b8 * 4 + iStack_c4 + 0x10);
                if (iVar4 == 0) {
                  bStack_98 = bStack_9c;
                  uStack_90 = 0x17;
                  iVar4 = func_0x00e899f0();
                  pvVar5 = extraout_r3_04;
                }
                uStack_90 = 0x18;
                UpdateMaterialCount(pRStack_a4,*(void **)(iVar4 + 0x14),true,pvVar5);
                bVar8 = false;
                pRStack_a4->nLoadDataIdx = pRStack_a4->nLoadDataIdx + 1;
                pRStack_a4->nCurUIIdx = (short)uStack_bc + 1;
                iVar4 = iStack_c0;
                iVar7 = iStack_b8;
                if (bStack_a0 == 0) goto LAB_000f399a;
              }
              else {
LAB_000f372c:
                uVar10 = CONCAT44(iStack_c0,pRStack_a4->vUI);
                iVar7 = iStack_b8;
                if (pRStack_a4->vUI == (void *)0x0) {
                  bStack_98 = bStack_9c;
                  uStack_90 = 0x19;
                  uVar10 = func_0x00e899f0();
                  iVar7 = extraout_r3_01;
                }
                iVar4 = (int)((ulonglong)uVar10 >> 0x20);
                uVar9 = uStack_bc + 1;
                bVar8 = bStack_9c;
                if ((int)uVar9 < *(int *)((int)uVar10 + 0xc)) {
                  iStack_c0 = iVar4;
                  if (pRStack_a4->binReader == (System_IO_BinaryReader *)0x0) {
                    bStack_98 = bStack_9c;
                    uStack_90 = 0x1a;
                    func_0x00e899f0();
                    iVar7 = extraout_r3_02;
                  }
                  uStack_90 = 0x1b;
                  piStack_d4 = (int *)uVar9;
                  iStack_b8 = iVar7;
                  func_0x00e97d5c(&uStack_b4,5);
                  uStack_90 = 0x1c;
                  iStack_d8 = (*(code *)*puStack_b0)(uStack_b4);
                  pvVar5 = pRStack_a4->nResPoses;
                  if (pvVar5 == (void *)0x0) {
                    bStack_98 = bStack_9c;
                    uStack_90 = 0x1d;
                    func_0x00e899f0();
                    pvVar5 = extraout_r1;
                  }
                  puStack_cc = pvVar5;
                  if (*(uint *)((int)pvVar5 + 0xc) < 5) {
                    uStack_90 = 0x1e;
                    func_0x00e89b48();
                    uStack_90 = 0x1f;
                    func_0x00e89944();
                  }
                  iVar4 = *(int *)((int)puStack_cc + 0x20);
                  if (iVar4 == 0) {
                    bStack_98 = bStack_9c;
                    uStack_90 = 0x20;
                    iVar4 = func_0x00e899f0();
                  }
                  if (*(uint *)(iVar4 + 0xc) <= piStack_d4) {
                    uStack_90 = 0x21;
                    func_0x00e89b48();
                    uStack_90 = 0x22;
                    func_0x00e89944();
                  }
                  piVar3 = pRStack_a4->nResPoses;
                  if (piVar3 == (int *)0x0) {
                    bStack_98 = bStack_9c;
                    uStack_90 = 0x23;
                    func_0x00e899f0();
                    piVar3 = extraout_r1_00;
                  }
                  piStack_d4 = piVar3;
                  if ((uint)piVar3[3] < 5) {
                    uStack_90 = 0x24;
                    func_0x00e89b48();
                    uStack_90 = 0x25;
                    func_0x00e89944();
                  }
                  iVar4 = piStack_d4[8];
                  if (iVar4 == 0) {
                    bStack_98 = bStack_9c;
                    uStack_90 = 0x26;
                    iVar4 = func_0x00e899f0();
                  }
                  if (*(uint *)(iVar4 + 0xc) <= uStack_bc) {
                    uStack_90 = 0x27;
                    func_0x00e89b48();
                    uStack_90 = 0x28;
                    func_0x00e89944();
                  }
                  if (iStack_d8 == 0) {
                    bStack_98 = bStack_9c;
                    uStack_90 = 0x29;
                    func_0x00e899f0();
                  }
                  uStack_bc = *(uint *)(piStack_d4[8] + iStack_c4 + iStack_b8 * 4 + 0x10);
                  puStack_cc = *(undefined4 **)
                                (*(int *)((int)puStack_cc + 0x20) + iStack_c4 + iStack_b8 * 4 + 0x14
                                );
                  uStack_90 = 0x2a;
                  func_0x00e97d5c(&uStack_ac,0x12);
                  uStack_90 = 0x2b;
                  apuStack_e0[0] = puStack_a8;
                  (*(code *)*puStack_a8)
                            (uStack_ac,(int)puStack_cc - uStack_bc,
                             (int)((int)puStack_cc - uStack_bc) >> 0x1f,1);
                  iVar4 = iStack_c0;
                  iVar7 = iStack_b8;
                  bVar8 = bStack_9c;
                }
              }
              iVar7 = iVar7 + 1;
              puVar6 = pRStack_a4->vUI;
            } while (puVar6 != (undefined4 *)0x0);
          } while( true );
        }
        if (bVar8 == 2) {
          pRStack_a4->nLoadDataIdx = pRStack_a4->nLoadDataIdx + 1;
          pRStack_a4->bLoadUI = false;
          uStack_90 = 0xffffffff;
          CloseDataInputStream(pRStack_a4,(void *)0xffffffff);
          bVar8 = true;
          goto LAB_000f399a;
        }
      }
LAB_000f3984:
      cVar1 = '\0';
      if (bStack_a0 != 0) {
        cVar1 = pRStack_a4->bLoadUI;
      }
    } while (bStack_a0 != 0 && cVar1 != '\0');
    bVar8 = false;
  }
LAB_000f399a:
  __Unwind_SjLj_Unregister(auStack_94);
  return (bool)bVar8;
}



// void Res2DManager__LoadGoToPhase (Res2DManager_o* __this, uint8_t phase, const MethodInfo* method);
// RVA 0xef9fc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Res2DManager::LoadGoToPhase(Res2DManager *__this,byte phase,void *method)

{
  __this->byLoadphase = phase;
  __this->bySubLoadPhase = 0;
  return;
}



// bool Res2DManager__LoadProDatabase (Res2DManager_o* __this, uint8_t mode, const MethodInfo* method);
// RVA 0xefa08

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Res2DManager::LoadProDatabase(Res2DManager *__this,byte mode,void *method)

{
  char cVar1;
  undefined4 uVar2;
  UnitDataTable *__this_00;
  int *piVar3;
  int iVar4;
  void *pvVar5;
  void *extraout_r1;
  int *extraout_r1_00;
  undefined4 *puVar6;
  undefined4 *extraout_r2;
  undefined4 *extraout_r2_00;
  undefined4 *extraout_r2_01;
  undefined4 *extraout_r2_02;
  undefined4 *extraout_r2_03;
  int iVar7;
  int extraout_r3;
  int extraout_r3_00;
  byte bVar8;
  uint uVar9;
  undefined8 uVar10;
  undefined4 *apuStack_e0 [2];
  int iStack_d8;
  int *piStack_d4;
  undefined4 *puStack_d0;
  undefined4 *puStack_cc;
  undefined4 *puStack_c8;
  int iStack_c4;
  int iStack_c0;
  uint uStack_bc;
  int iStack_b8;
  undefined4 uStack_b4;
  undefined4 *puStack_b0;
  undefined4 uStack_ac;
  undefined4 *puStack_a8;
  Res2DManager *pRStack_a4;
  byte bStack_a0;
  byte bStack_9c;
  byte bStack_98;
  undefined1 auStack_94 [4];
  undefined4 uStack_90;
  undefined *puStack_7c;
  undefined *puStack_78;
  undefined1 *puStack_74;
  undefined *puStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  cVar1 = cRam0141cd84;
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = (undefined1 *)apuStack_e0;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_012599a8;
  puStack_70 = &UNK_000f3b59;
  pRStack_a4 = __this;
  bStack_a0 = mode;
  __Unwind_SjLj_Register(auStack_94);
  if (cVar1 == '\0') {
    uStack_90 = 0xffffffff;
    uVar2 = func_0x00e8e7f8(0x161);
    *(undefined4 *)PTR_DAT_0127d8c0 = uVar2;
    uStack_90 = 0xffffffff;
    uVar2 = func_0x00e8e7f8(0);
    *(undefined4 *)PTR_DAT_0127d808 = uVar2;
    uStack_90 = 0xffffffff;
    uVar2 = func_0x00e8f1d0(0x1d1);
    *(undefined4 *)PTR_DAT_0127d9e0 = uVar2;
    cRam0141cd84 = '\x01';
  }
  bVar8 = true;
  if (pRStack_a4->bLoadDataTable != false) {
    puStack_c8 = (undefined4 *)PTR_DAT_0127d9e0;
    puStack_d0 = (undefined4 *)PTR_DAT_0127d8c0;
    puVar6 = (undefined4 *)PTR_DAT_0127d9e0;
    do {
      bVar8 = pRStack_a4->bySubLoadPhase;
      if (bVar8 == 0) {
        uStack_90 = 0xffffffff;
        OpenDataInputStream(pRStack_a4,(System_String *)*puVar6,(void *)0xffffffff);
        pRStack_a4->bySubLoadPhase = 1;
        pRStack_a4->nLoadDataIdx = pRStack_a4->nLoadDataIdx + 1;
      }
      else {
        if (bVar8 == 1) {
          puVar6 = pRStack_a4->vDataTable;
          if (puVar6 != (undefined4 *)0x0) goto LAB_000f3c2a;
          bVar8 = 1;
          do {
            uStack_90 = 0x27;
            bStack_98 = bVar8;
            func_0x00e899f0();
            puVar6 = extraout_r2;
LAB_000f3c2a:
            bVar8 = 1;
            iVar7 = 0;
            iVar4 = (int)pRStack_a4->nCurDatabaseIdx;
            iStack_c4 = iVar4 << 2;
            iStack_c0 = iVar4;
            do {
              bStack_9c = bVar8 & 1;
              uStack_bc = iVar4 + iVar7;
              if ((int)puVar6[3] <= (int)uStack_bc) {
                puVar6 = puStack_c8;
                if (bStack_9c == 1) {
                  pRStack_a4->bySubLoadPhase = 2;
                }
                goto LAB_000f3fc2;
              }
              iStack_b8 = iVar7;
              if ((uint)puVar6[3] <= uStack_bc) {
                uStack_90 = 1;
                puStack_cc = puVar6;
                func_0x00e89b48();
                uStack_90 = 2;
                func_0x00e89944();
                puVar6 = puStack_cc;
              }
              if (*(int *)((int)puVar6 + iStack_b8 * 4 + iStack_c4 + 0x10) == 0) {
                puVar6 = pRStack_a4->byDTCounts;
                if (puVar6 == (undefined4 *)0x0) {
                  bStack_98 = bStack_9c;
                  uStack_90 = 4;
                  func_0x00e899f0();
                  puVar6 = extraout_r2_00;
                }
                if ((uint)puVar6[3] <= uStack_bc) {
                  uStack_90 = 5;
                  puStack_cc = puVar6;
                  func_0x00e89b48();
                  uStack_90 = 6;
                  func_0x00e89944();
                  puVar6 = puStack_cc;
                }
                if (*(char *)((int)puVar6 + iStack_b8 + iStack_c0 + 0x10) == '\0')
                goto LAB_000f3d8e;
                piStack_d4 = pRStack_a4->vDataTable;
                uStack_90 = 7;
                puStack_cc = (undefined4 *)func_0x00e919f4(*puStack_d0);
                uStack_90 = 8;
                System.Object::_ctor(puStack_cc,(void *)0x0);
                piVar3 = piStack_d4;
                puVar6 = puStack_cc;
                if (piStack_d4 == (int *)0x0) {
                  bStack_98 = bStack_9c;
                  uStack_90 = 9;
                  piVar3 = (int *)func_0x00e899f0();
                  puVar6 = extraout_r2_01;
                }
                if ((uint)piVar3[3] <= uStack_bc) {
                  uStack_90 = 10;
                  func_0x00e89b48();
                  uStack_90 = 0xb;
                  func_0x00e89944();
                  puVar6 = puStack_cc;
                }
                if (puVar6 != (undefined4 *)0x0) {
                  uStack_90 = 0xc;
                  puStack_cc = puVar6;
                  iVar4 = func_0x00e87760(*(undefined4 *)(*piStack_d4 + 0x18),*puVar6);
                  puVar6 = puStack_cc;
                  if (iVar4 == 0) {
                    bStack_98 = bStack_9c;
                    uStack_90 = 0xd;
                    func_0x00e89c8c();
                    bStack_98 = bStack_9c;
                    uStack_90 = 0xe;
                    func_0x000eea40();
                    puVar6 = extraout_r2_03;
                  }
                }
                *(undefined4 **)((int)piStack_d4 + iStack_b8 * 4 + iStack_c4 + 0x10) = puVar6;
                puVar6 = pRStack_a4->vDataTable;
                if (puVar6 == (undefined4 *)0x0) {
                  bStack_98 = bStack_9c;
                  uStack_90 = 0xf;
                  func_0x00e899f0();
                  puVar6 = extraout_r2_02;
                }
                if ((uint)puVar6[3] <= uStack_bc) {
                  uStack_90 = 0x10;
                  puStack_cc = puVar6;
                  func_0x00e89b48();
                  uStack_90 = 0x11;
                  func_0x00e89944();
                  puVar6 = puStack_cc;
                }
                __this_00 = *(UnitDataTable **)((int)puVar6 + iStack_b8 * 4 + iStack_c4 + 0x10);
                if (__this_00 == (UnitDataTable *)0x0) {
                  bStack_98 = bStack_9c;
                  uStack_90 = 0x12;
                  __this_00 = (UnitDataTable *)func_0x00e899f0();
                }
                uStack_90 = 0x13;
                UnitDataTable::Load(__this_00,pRStack_a4->binReader,(void *)0x13);
                bVar8 = false;
                pRStack_a4->nLoadDataIdx = pRStack_a4->nLoadDataIdx + 1;
                pRStack_a4->nCurDatabaseIdx = (short)uStack_bc + 1;
                iVar4 = iStack_c0;
                iVar7 = iStack_b8;
                if (bStack_a0 == 0) goto LAB_000f3fd8;
              }
              else {
LAB_000f3d8e:
                uVar10 = CONCAT44(iStack_c0,pRStack_a4->vDataTable);
                iVar7 = iStack_b8;
                if (pRStack_a4->vDataTable == (void *)0x0) {
                  bStack_98 = bStack_9c;
                  uStack_90 = 0x14;
                  uVar10 = func_0x00e899f0();
                  iVar7 = extraout_r3;
                }
                iVar4 = (int)((ulonglong)uVar10 >> 0x20);
                uVar9 = uStack_bc + 1;
                bVar8 = bStack_9c;
                if ((int)uVar9 < *(int *)((int)uVar10 + 0xc)) {
                  iStack_c0 = iVar4;
                  if (pRStack_a4->binReader == (System_IO_BinaryReader *)0x0) {
                    bStack_98 = bStack_9c;
                    uStack_90 = 0x15;
                    func_0x00e899f0();
                    iVar7 = extraout_r3_00;
                  }
                  uStack_90 = 0x16;
                  piStack_d4 = (int *)uVar9;
                  iStack_b8 = iVar7;
                  func_0x00e97d5c(&uStack_b4,5);
                  uStack_90 = 0x17;
                  iStack_d8 = (*(code *)*puStack_b0)(uStack_b4);
                  pvVar5 = pRStack_a4->nResPoses;
                  if (pvVar5 == (void *)0x0) {
                    bStack_98 = bStack_9c;
                    uStack_90 = 0x18;
                    func_0x00e899f0();
                    pvVar5 = extraout_r1;
                  }
                  puStack_cc = pvVar5;
                  if (*(uint *)((int)pvVar5 + 0xc) < 2) {
                    uStack_90 = 0x19;
                    func_0x00e89b48();
                    uStack_90 = 0x1a;
                    func_0x00e89944();
                  }
                  iVar4 = *(int *)((int)puStack_cc + 0x14);
                  if (iVar4 == 0) {
                    bStack_98 = bStack_9c;
                    uStack_90 = 0x1b;
                    iVar4 = func_0x00e899f0();
                  }
                  if (*(uint *)(iVar4 + 0xc) <= piStack_d4) {
                    uStack_90 = 0x1c;
                    func_0x00e89b48();
                    uStack_90 = 0x1d;
                    func_0x00e89944();
                  }
                  piVar3 = pRStack_a4->nResPoses;
                  if (piVar3 == (int *)0x0) {
                    bStack_98 = bStack_9c;
                    uStack_90 = 0x1e;
                    func_0x00e899f0();
                    piVar3 = extraout_r1_00;
                  }
                  piStack_d4 = piVar3;
                  if ((uint)piVar3[3] < 2) {
                    uStack_90 = 0x1f;
                    func_0x00e89b48();
                    uStack_90 = 0x20;
                    func_0x00e89944();
                  }
                  iVar4 = piStack_d4[5];
                  if (iVar4 == 0) {
                    bStack_98 = bStack_9c;
                    uStack_90 = 0x21;
                    iVar4 = func_0x00e899f0();
                  }
                  if (*(uint *)(iVar4 + 0xc) <= uStack_bc) {
                    uStack_90 = 0x22;
                    func_0x00e89b48();
                    uStack_90 = 0x23;
                    func_0x00e89944();
                  }
                  if (iStack_d8 == 0) {
                    bStack_98 = bStack_9c;
                    uStack_90 = 0x24;
                    func_0x00e899f0();
                  }
                  uStack_bc = *(uint *)(piStack_d4[5] + iStack_c4 + iStack_b8 * 4 + 0x10);
                  puStack_cc = *(undefined4 **)
                                (*(int *)((int)puStack_cc + 0x14) + iStack_c4 + iStack_b8 * 4 + 0x14
                                );
                  uStack_90 = 0x25;
                  func_0x00e97d5c(&uStack_ac,0x12);
                  uStack_90 = 0x26;
                  apuStack_e0[0] = puStack_a8;
                  (*(code *)*puStack_a8)
                            (uStack_ac,(int)puStack_cc - uStack_bc,
                             (int)((int)puStack_cc - uStack_bc) >> 0x1f,1);
                  iVar4 = iStack_c0;
                  iVar7 = iStack_b8;
                  bVar8 = bStack_9c;
                }
              }
              iVar7 = iVar7 + 1;
              puVar6 = pRStack_a4->vDataTable;
            } while (puVar6 != (undefined4 *)0x0);
          } while( true );
        }
        if (bVar8 == 2) {
          pRStack_a4->bLoadDataTable = false;
          uStack_90 = 0xffffffff;
          CloseDataInputStream(pRStack_a4,(void *)0xffffffff);
          bVar8 = true;
          pRStack_a4->nLoadDataIdx = pRStack_a4->nLoadDataIdx + 1;
          goto LAB_000f3fd8;
        }
      }
LAB_000f3fc2:
      cVar1 = '\0';
      if (bStack_a0 != 0) {
        cVar1 = pRStack_a4->bLoadDataTable;
      }
    } while (bStack_a0 != 0 && cVar1 != '\0');
    bVar8 = false;
  }
LAB_000f3fd8:
  __Unwind_SjLj_Unregister(auStack_94);
  return (bool)bVar8;
}



// bool Res2DManager__LoadProFiles (Res2DManager_o* __this, uint8_t mode, const MethodInfo* method);
// RVA 0xf003c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Res2DManager::LoadProFiles(Res2DManager *__this,byte mode,void *method)

{
  char cVar1;
  undefined4 uVar2;
  UnitFile *__this_00;
  int *piVar3;
  int iVar4;
  void *pvVar5;
  void *extraout_r1;
  int *extraout_r1_00;
  undefined4 *puVar6;
  undefined4 *extraout_r2;
  undefined4 *extraout_r2_00;
  undefined4 *extraout_r2_01;
  undefined4 *extraout_r2_02;
  undefined4 *extraout_r2_03;
  int iVar7;
  int extraout_r3;
  int extraout_r3_00;
  byte bVar8;
  uint uVar9;
  undefined8 uVar10;
  undefined4 *apuStack_e0 [2];
  int iStack_d8;
  int *piStack_d4;
  undefined4 *puStack_d0;
  undefined4 *puStack_cc;
  undefined4 *puStack_c8;
  int iStack_c4;
  int iStack_c0;
  uint uStack_bc;
  int iStack_b8;
  undefined4 uStack_b4;
  undefined4 *puStack_b0;
  undefined4 uStack_ac;
  undefined4 *puStack_a8;
  Res2DManager *pRStack_a4;
  byte bStack_a0;
  byte bStack_9c;
  byte bStack_98;
  undefined1 auStack_94 [4];
  undefined4 uStack_90;
  undefined *puStack_7c;
  undefined *puStack_78;
  undefined1 *puStack_74;
  undefined *puStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  cVar1 = cRam0141cd88;
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = (undefined1 *)apuStack_e0;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_01259a0c;
  puStack_70 = &UNK_000f418d;
  pRStack_a4 = __this;
  bStack_a0 = mode;
  __Unwind_SjLj_Register(auStack_94);
  if (cVar1 == '\0') {
    uStack_90 = 0xffffffff;
    uVar2 = func_0x00e8e7f8(0x163);
    *(undefined4 *)PTR_DAT_0127d8c8 = uVar2;
    uStack_90 = 0xffffffff;
    uVar2 = func_0x00e8e7f8(0);
    *(undefined4 *)PTR_DAT_0127d808 = uVar2;
    uStack_90 = 0xffffffff;
    uVar2 = func_0x00e8f1d0(0x1d2);
    *(undefined4 *)PTR_DAT_0127d9e4 = uVar2;
    cRam0141cd88 = '\x01';
  }
  bVar8 = true;
  if (pRStack_a4->bLoadFiles != false) {
    puStack_c8 = (undefined4 *)PTR_DAT_0127d9e4;
    puStack_d0 = (undefined4 *)PTR_DAT_0127d8c8;
    puVar6 = (undefined4 *)PTR_DAT_0127d9e4;
    do {
      bVar8 = pRStack_a4->bySubLoadPhase;
      if (bVar8 == 0) {
        uStack_90 = 0xffffffff;
        OpenDataInputStream(pRStack_a4,(System_String *)*puVar6,(void *)0xffffffff);
        pRStack_a4->bySubLoadPhase = 1;
        pRStack_a4->nLoadDataIdx = pRStack_a4->nLoadDataIdx + 1;
      }
      else {
        if (bVar8 == 1) {
          puVar6 = pRStack_a4->vFile;
          if (puVar6 != (undefined4 *)0x0) goto LAB_000f425e;
          bVar8 = 1;
          do {
            uStack_90 = 0x27;
            bStack_98 = bVar8;
            func_0x00e899f0();
            puVar6 = extraout_r2;
LAB_000f425e:
            bVar8 = 1;
            iVar7 = 0;
            iVar4 = (int)pRStack_a4->nCurFileIdx;
            iStack_c4 = iVar4 << 2;
            iStack_c0 = iVar4;
            do {
              bStack_9c = bVar8 & 1;
              uStack_bc = iVar4 + iVar7;
              if ((int)puVar6[3] <= (int)uStack_bc) {
                puVar6 = puStack_c8;
                if (bStack_9c == 1) {
                  pRStack_a4->bySubLoadPhase = 2;
                }
                goto LAB_000f45f6;
              }
              iStack_b8 = iVar7;
              if ((uint)puVar6[3] <= uStack_bc) {
                uStack_90 = 1;
                puStack_cc = puVar6;
                func_0x00e89b48();
                uStack_90 = 2;
                func_0x00e89944();
                puVar6 = puStack_cc;
              }
              if (*(int *)((int)puVar6 + iStack_b8 * 4 + iStack_c4 + 0x10) == 0) {
                puVar6 = pRStack_a4->byFDCounts;
                if (puVar6 == (undefined4 *)0x0) {
                  bStack_98 = bStack_9c;
                  uStack_90 = 4;
                  func_0x00e899f0();
                  puVar6 = extraout_r2_00;
                }
                if ((uint)puVar6[3] <= uStack_bc) {
                  uStack_90 = 5;
                  puStack_cc = puVar6;
                  func_0x00e89b48();
                  uStack_90 = 6;
                  func_0x00e89944();
                  puVar6 = puStack_cc;
                }
                if (*(char *)((int)puVar6 + iStack_b8 + iStack_c0 + 0x10) == '\0')
                goto LAB_000f43c2;
                piStack_d4 = pRStack_a4->vFile;
                uStack_90 = 7;
                puStack_cc = (undefined4 *)func_0x00e919f4(*puStack_d0);
                uStack_90 = 8;
                System.Object::_ctor(puStack_cc,(void *)0x0);
                piVar3 = piStack_d4;
                puVar6 = puStack_cc;
                if (piStack_d4 == (int *)0x0) {
                  bStack_98 = bStack_9c;
                  uStack_90 = 9;
                  piVar3 = (int *)func_0x00e899f0();
                  puVar6 = extraout_r2_01;
                }
                if ((uint)piVar3[3] <= uStack_bc) {
                  uStack_90 = 10;
                  func_0x00e89b48();
                  uStack_90 = 0xb;
                  func_0x00e89944();
                  puVar6 = puStack_cc;
                }
                if (puVar6 != (undefined4 *)0x0) {
                  uStack_90 = 0xc;
                  puStack_cc = puVar6;
                  iVar4 = func_0x00e87760(*(undefined4 *)(*piStack_d4 + 0x18),*puVar6);
                  puVar6 = puStack_cc;
                  if (iVar4 == 0) {
                    bStack_98 = bStack_9c;
                    uStack_90 = 0xd;
                    func_0x00e89c8c();
                    bStack_98 = bStack_9c;
                    uStack_90 = 0xe;
                    func_0x000eea40();
                    puVar6 = extraout_r2_03;
                  }
                }
                *(undefined4 **)((int)piStack_d4 + iStack_b8 * 4 + iStack_c4 + 0x10) = puVar6;
                puVar6 = pRStack_a4->vFile;
                if (puVar6 == (undefined4 *)0x0) {
                  bStack_98 = bStack_9c;
                  uStack_90 = 0xf;
                  func_0x00e899f0();
                  puVar6 = extraout_r2_02;
                }
                if ((uint)puVar6[3] <= uStack_bc) {
                  uStack_90 = 0x10;
                  puStack_cc = puVar6;
                  func_0x00e89b48();
                  uStack_90 = 0x11;
                  func_0x00e89944();
                  puVar6 = puStack_cc;
                }
                __this_00 = *(UnitFile **)((int)puVar6 + iStack_b8 * 4 + iStack_c4 + 0x10);
                if (__this_00 == (UnitFile *)0x0) {
                  bStack_98 = bStack_9c;
                  uStack_90 = 0x12;
                  __this_00 = (UnitFile *)func_0x00e899f0();
                }
                uStack_90 = 0x13;
                UnitFile::Load(__this_00,pRStack_a4->binReader,(void *)0x13);
                bVar8 = false;
                pRStack_a4->nLoadDataIdx = pRStack_a4->nLoadDataIdx + 1;
                pRStack_a4->nCurFileIdx = (short)uStack_bc + 1;
                iVar4 = iStack_c0;
                iVar7 = iStack_b8;
                if (bStack_a0 == 0) goto LAB_000f460c;
              }
              else {
LAB_000f43c2:
                uVar10 = CONCAT44(iStack_c0,pRStack_a4->vFile);
                iVar7 = iStack_b8;
                if (pRStack_a4->vFile == (void *)0x0) {
                  bStack_98 = bStack_9c;
                  uStack_90 = 0x14;
                  uVar10 = func_0x00e899f0();
                  iVar7 = extraout_r3;
                }
                iVar4 = (int)((ulonglong)uVar10 >> 0x20);
                uVar9 = uStack_bc + 1;
                bVar8 = bStack_9c;
                if ((int)uVar9 < *(int *)((int)uVar10 + 0xc)) {
                  iStack_c0 = iVar4;
                  if (pRStack_a4->binReader == (System_IO_BinaryReader *)0x0) {
                    bStack_98 = bStack_9c;
                    uStack_90 = 0x15;
                    func_0x00e899f0();
                    iVar7 = extraout_r3_00;
                  }
                  uStack_90 = 0x16;
                  piStack_d4 = (int *)uVar9;
                  iStack_b8 = iVar7;
                  func_0x00e97d5c(&uStack_b4,5);
                  uStack_90 = 0x17;
                  iStack_d8 = (*(code *)*puStack_b0)(uStack_b4);
                  pvVar5 = pRStack_a4->nResPoses;
                  if (pvVar5 == (void *)0x0) {
                    bStack_98 = bStack_9c;
                    uStack_90 = 0x18;
                    func_0x00e899f0();
                    pvVar5 = extraout_r1;
                  }
                  puStack_cc = pvVar5;
                  if (*(uint *)((int)pvVar5 + 0xc) < 3) {
                    uStack_90 = 0x19;
                    func_0x00e89b48();
                    uStack_90 = 0x1a;
                    func_0x00e89944();
                  }
                  iVar4 = *(int *)((int)puStack_cc + 0x18);
                  if (iVar4 == 0) {
                    bStack_98 = bStack_9c;
                    uStack_90 = 0x1b;
                    iVar4 = func_0x00e899f0();
                  }
                  if (*(uint *)(iVar4 + 0xc) <= piStack_d4) {
                    uStack_90 = 0x1c;
                    func_0x00e89b48();
                    uStack_90 = 0x1d;
                    func_0x00e89944();
                  }
                  piVar3 = pRStack_a4->nResPoses;
                  if (piVar3 == (int *)0x0) {
                    bStack_98 = bStack_9c;
                    uStack_90 = 0x1e;
                    func_0x00e899f0();
                    piVar3 = extraout_r1_00;
                  }
                  piStack_d4 = piVar3;
                  if ((uint)piVar3[3] < 3) {
                    uStack_90 = 0x1f;
                    func_0x00e89b48();
                    uStack_90 = 0x20;
                    func_0x00e89944();
                  }
                  iVar4 = piStack_d4[6];
                  if (iVar4 == 0) {
                    bStack_98 = bStack_9c;
                    uStack_90 = 0x21;
                    iVar4 = func_0x00e899f0();
                  }
                  if (*(uint *)(iVar4 + 0xc) <= uStack_bc) {
                    uStack_90 = 0x22;
                    func_0x00e89b48();
                    uStack_90 = 0x23;
                    func_0x00e89944();
                  }
                  if (iStack_d8 == 0) {
                    bStack_98 = bStack_9c;
                    uStack_90 = 0x24;
                    func_0x00e899f0();
                  }
                  uStack_bc = *(uint *)(piStack_d4[6] + iStack_c4 + iStack_b8 * 4 + 0x10);
                  puStack_cc = *(undefined4 **)
                                (*(int *)((int)puStack_cc + 0x18) + iStack_c4 + iStack_b8 * 4 + 0x14
                                );
                  uStack_90 = 0x25;
                  func_0x00e97d5c(&uStack_ac,0x12);
                  uStack_90 = 0x26;
                  apuStack_e0[0] = puStack_a8;
                  (*(code *)*puStack_a8)
                            (uStack_ac,(int)puStack_cc - uStack_bc,
                             (int)((int)puStack_cc - uStack_bc) >> 0x1f,1);
                  iVar4 = iStack_c0;
                  iVar7 = iStack_b8;
                  bVar8 = bStack_9c;
                }
              }
              iVar7 = iVar7 + 1;
              puVar6 = pRStack_a4->vFile;
            } while (puVar6 != (undefined4 *)0x0);
          } while( true );
        }
        if (bVar8 == 2) {
          pRStack_a4->bLoadFiles = false;
          uStack_90 = 0xffffffff;
          CloseDataInputStream(pRStack_a4,(void *)0xffffffff);
          bVar8 = true;
          pRStack_a4->nLoadDataIdx = pRStack_a4->nLoadDataIdx + 1;
          goto LAB_000f460c;
        }
      }
LAB_000f45f6:
      cVar1 = '\0';
      if (bStack_a0 != 0) {
        cVar1 = pRStack_a4->bLoadFiles;
      }
    } while (bStack_a0 != 0 && cVar1 != '\0');
    bVar8 = false;
  }
LAB_000f460c:
  __Unwind_SjLj_Unregister(auStack_94);
  return (bool)bVar8;
}



// bool Res2DManager__LoadProMaterial (Res2DManager_o* __this, uint8_t mode, const MethodInfo* method);
// RVA 0xf0670

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Res2DManager::LoadProMaterial(Res2DManager *__this,byte mode,void *method)

{
  char cVar1;
  undefined4 uVar2;
  void *pvVar3;
  System_String *pSVar4;
  int iVar5;
  undefined4 *puVar6;
  int *extraout_r2;
  undefined4 *extraout_r2_00;
  undefined4 *extraout_r2_01;
  int *piVar7;
  int *extraout_r3;
  undefined8 uVar8;
  undefined1 auStack_d0 [8];
  int *piStack_c8;
  undefined4 *puStack_c4;
  uint uStack_c0;
  int *piStack_bc;
  int iStack_b8;
  int iStack_b4;
  uint uStack_b0;
  undefined4 *puStack_ac;
  int iStack_a8;
  Res2DManager *pRStack_a4;
  byte bStack_a0;
  undefined1 uStack_9c;
  byte bStack_98;
  undefined1 auStack_94 [4];
  undefined4 uStack_90;
  undefined *puStack_7c;
  undefined *puStack_78;
  undefined1 *puStack_74;
  undefined *puStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  cVar1 = cRam0141cd7c;
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = auStack_d0;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_01259a70;
  puStack_70 = &UNK_000f4a69;
  pRStack_a4 = __this;
  bStack_a0 = mode;
  __Unwind_SjLj_Register(auStack_94);
  if (cVar1 == '\0') {
    uStack_90 = 0xffffffff;
    uVar2 = func_0x00e8e7f8(0x15d);
    *(undefined4 *)PTR_DAT_0127d8d0 = uVar2;
    uStack_90 = 0xffffffff;
    uVar2 = func_0x00e8e7f8(0x105);
    *(undefined4 *)PTR_DAT_0127ca98 = uVar2;
    uStack_90 = 0xffffffff;
    uVar2 = func_0x00e8e7f8(0);
    *(undefined4 *)PTR_DAT_0127d808 = uVar2;
    cRam0141cd7c = '\x01';
  }
  puStack_c4 = (undefined4 *)PTR_DAT_0127d8d0;
  piStack_c8 = (int *)PTR_DAT_0127ca98;
LAB_000f4738:
  do {
    if (pRStack_a4->bySubLoadPhase == 1) {
      if (0 < pRStack_a4->nMaterialCount) {
        piVar7 = pRStack_a4->vMaterial;
        if (piVar7 != (int *)0x0) goto LAB_000f476c;
        puStack_ac = (undefined4 *)0x1;
        do {
          bStack_98 = (byte)puStack_ac & 1;
          uStack_90 = 0x16;
          func_0x00e899f0();
          piVar7 = extraout_r3;
LAB_000f476c:
          iVar5 = 0;
          iStack_b4 = (int)pRStack_a4->nCurMaterialIdx;
          iStack_b8 = iStack_b4 * 4 + 0x10;
          puStack_ac = (undefined4 *)0x1;
          do {
            uStack_b0 = iStack_b4 + iVar5;
            if (piVar7[3] <= (int)uStack_b0) {
              if (!(bStack_a0 != 0 && ((uint)puStack_ac & 1) == 0)) goto LAB_000f4ae4;
              goto LAB_000f4738;
            }
            iStack_a8 = iVar5;
            if ((uint)piVar7[3] <= uStack_b0) {
              uStack_c0 = (uint)puStack_ac & 1;
              uStack_9c = (undefined1)uStack_c0;
              uStack_90 = 1;
              piStack_bc = piVar7;
              func_0x00e89b48();
              uStack_9c = (undefined1)uStack_c0;
              uStack_90 = 2;
              func_0x00e89944();
              piVar7 = piStack_bc;
            }
            if (*(int *)((int)piVar7 + iStack_a8 * 4 + iStack_b8) == 0) {
              piVar7 = pRStack_a4->byMDCounts;
              if (piVar7 == (int *)0x0) {
                bStack_98 = (byte)puStack_ac & 1;
                uStack_90 = 4;
                func_0x00e899f0();
                piVar7 = extraout_r2;
              }
              if ((uint)piVar7[3] <= uStack_b0) {
                uStack_c0 = (uint)puStack_ac & 1;
                uStack_9c = (undefined1)uStack_c0;
                uStack_90 = 5;
                piStack_bc = piVar7;
                func_0x00e89b48();
                uStack_9c = (undefined1)uStack_c0;
                uStack_90 = 6;
                func_0x00e89944();
                piVar7 = piStack_bc;
              }
              if (*(char *)((int)piVar7 + iStack_a8 + iStack_b4 + 0x10) != '\0') {
                piStack_bc = pRStack_a4->vMaterial;
                uStack_9c = 0;
                uStack_90 = 7;
                puStack_ac = (undefined4 *)func_0x00e919f4(*puStack_c4);
                uStack_9c = 0;
                uStack_90 = 8;
                System.Object::_ctor(puStack_ac,(void *)0x0);
                piVar7 = piStack_bc;
                puVar6 = puStack_ac;
                if (piStack_bc == (int *)0x0) {
                  bStack_98 = 0;
                  uStack_90 = 9;
                  piVar7 = (int *)func_0x00e899f0();
                  puVar6 = extraout_r2_00;
                }
                if ((uint)piVar7[3] <= uStack_b0) {
                  uStack_9c = 0;
                  uStack_90 = 10;
                  func_0x00e89b48();
                  uStack_9c = 0;
                  uStack_90 = 0xb;
                  func_0x00e89944();
                  puVar6 = puStack_ac;
                }
                if (puVar6 != (undefined4 *)0x0) {
                  uStack_9c = 0;
                  uStack_90 = 0xc;
                  puStack_ac = puVar6;
                  iVar5 = func_0x00e87760(*(undefined4 *)(*piStack_bc + 0x18),*puVar6);
                  puVar6 = puStack_ac;
                  if (iVar5 == 0) {
                    bStack_98 = 0;
                    uStack_90 = 0xd;
                    func_0x00e89c8c();
                    bStack_98 = 0;
                    uStack_90 = 0xe;
                    func_0x000eea40();
                    puVar6 = extraout_r2_01;
                  }
                }
                *(undefined4 **)((int)piStack_bc + iStack_a8 * 4 + iStack_b8) = puVar6;
                pvVar3 = pRStack_a4->vMaterial;
                if (pvVar3 == (void *)0x0) {
                  bStack_98 = 0;
                  uStack_90 = 0xf;
                  pvVar3 = (void *)func_0x00e899f0();
                }
                puStack_ac = pvVar3;
                if (*(uint *)((int)pvVar3 + 0xc) <= uStack_b0) {
                  uStack_9c = 0;
                  uStack_90 = 0x10;
                  func_0x00e89b48();
                  uStack_9c = 0;
                  uStack_90 = 0x11;
                  func_0x00e89944();
                }
                if (((*(byte *)(*piStack_c8 + 0xad) & 1) != 0) &&
                   (*(int *)(*piStack_c8 + 0x60) == 0)) {
                  uStack_9c = 0;
                  uStack_90 = 0x12;
                  func_0x00e97f1c();
                }
                uStack_9c = 0;
                uStack_90 = 0x13;
                pSVar4 = System.Convert::ToString((void *)0x0,uStack_b0,(void *)0x0);
                iVar5 = *(int *)((int)puStack_ac + iStack_a8 * 4 + iStack_b8);
                uVar8 = CONCAT44(pSVar4,iVar5);
                if (iVar5 == 0) {
                  bStack_98 = 0;
                  uStack_90 = 0x14;
                  uVar8 = func_0x00e899f0();
                }
                uStack_9c = 0;
                uStack_90 = 0x15;
                UnitMaterial::Load((UnitMaterial *)uVar8,(System_String *)((ulonglong)uVar8 >> 0x20)
                                   ,(void *)0x15);
                pRStack_a4->nMaterialCount = pRStack_a4->nMaterialCount + -1;
                pRStack_a4->nLoadMaterialIdx = pRStack_a4->nLoadMaterialIdx + 1;
                pRStack_a4->nCurMaterialIdx = (short)uStack_b0 + 1;
                puStack_ac = (undefined4 *)0x0;
                if (bStack_a0 == 0) goto LAB_000f4ae4;
              }
            }
            iVar5 = iStack_a8 + 1;
            piVar7 = pRStack_a4->vMaterial;
          } while (piVar7 != (int *)0x0);
        } while( true );
      }
      puStack_ac = (undefined4 *)0x1;
      goto LAB_000f4ae4;
    }
    if (pRStack_a4->bySubLoadPhase == 0) {
      uStack_90 = 0xffffffff;
      CalcMaterial(pRStack_a4,(void *)0xffffffff);
      pRStack_a4->bySubLoadPhase = 1;
    }
  } while (bStack_a0 != 0);
  puStack_ac = (undefined4 *)0x0;
LAB_000f4ae4:
  __Unwind_SjLj_Unregister(auStack_94);
  return (bool)((byte)puStack_ac & 1);
}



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



// void Res2DManager__CalcMaterial (Res2DManager_o* __this, const MethodInfo* method);
// RVA 0xf0b3c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Res2DManager::CalcMaterial(Res2DManager *__this,void *method)

{
  UnitMaterial *__this_00;
  void *extraout_r1;
  void *extraout_r1_00;
  void *extraout_r1_01;
  void *extraout_r1_02;
  void *extraout_r1_03;
  void *extraout_r1_04;
  void *pvVar1;
  uint uVar2;
  
  __this->nMaterialCount = 0;
  pvVar1 = __this->byMDCounts;
  if (pvVar1 != (void *)0x0) {
    uVar2 = 0;
    do {
      if ((int)*(uint *)((int)pvVar1 + 0xc) <= (int)uVar2) goto LAB_000f4bf4;
      if (*(uint *)((int)pvVar1 + 0xc) <= uVar2) {
        func_0x00e89b48();
        func_0x00e89944();
        method = extraout_r1;
      }
      if (*(char *)((int)pvVar1 + uVar2 + 0x10) == '\0') {
        pvVar1 = __this->vMaterial;
        if (pvVar1 == (void *)0x0) break;
        if (*(uint *)((int)pvVar1 + 0xc) <= uVar2) {
          func_0x00e89b48();
          func_0x00e89944();
          method = extraout_r1_00;
        }
        if (*(int *)((int)pvVar1 + uVar2 * 4 + 0x10) == 0) goto LAB_000f4bc2;
        pvVar1 = __this->vMaterial;
        if (pvVar1 == (void *)0x0) break;
        if (*(uint *)((int)pvVar1 + 0xc) <= uVar2) {
          func_0x00e89b48();
          func_0x00e89944();
          method = extraout_r1_01;
        }
        __this_00 = *(UnitMaterial **)((int)pvVar1 + uVar2 * 4 + 0x10);
        if (__this_00 == (UnitMaterial *)0x0) break;
        UnitMaterial::Free(__this_00,method);
        pvVar1 = __this->vMaterial;
        if (pvVar1 == (void *)0x0) break;
        method = extraout_r1_02;
        if (*(uint *)((int)pvVar1 + 0xc) <= uVar2) {
          func_0x00e89b48();
          func_0x00e89944();
          method = extraout_r1_03;
        }
        *(undefined4 *)((int)pvVar1 + uVar2 * 4 + 0x10) = 0;
      }
      else {
LAB_000f4bc2:
        pvVar1 = __this->vMaterial;
        if (pvVar1 == (void *)0x0) break;
        if (*(uint *)((int)pvVar1 + 0xc) <= uVar2) {
          func_0x00e89b48();
          func_0x00e89944();
          method = extraout_r1_04;
        }
        if (*(int *)((int)pvVar1 + uVar2 * 4 + 0x10) == 0) {
          __this->nMaterialCount = __this->nMaterialCount + 1;
        }
      }
      pvVar1 = __this->byMDCounts;
      uVar2 = uVar2 + 1;
    } while (pvVar1 != (void *)0x0);
  }
  func_0x00e899f0();
LAB_000f4bf4:
  __this->nLoadMaterialCount = __this->nMaterialCount;
  return;
}



// void Res2DManager__UpdateMaterialCount (Res2DManager_o* __this, System_Int16_array* ni, bool isload, const MethodInfo* method);
// RVA 0xf0d0c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Res2DManager::UpdateMaterialCount(Res2DManager *__this,void *ni,bool isload,void *method)

{
  undefined *puVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  char cVar5;
  uint uVar6;
  uint uVar7;
  void *pvVar8;
  
  if (ni != (void *)0x0) {
    uVar7 = 0;
    while( true ) {
      if ((int)*(uint *)((int)ni + 0xc) <= (int)uVar7) break;
      if (*(uint *)((int)ni + 0xc) <= uVar7) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      uVar6 = (uint)*(short *)((int)ni + uVar7 * 2 + 0x10);
      if (-1 < (int)uVar6) {
        if (__this->vMaterial == (void *)0x0) {
LAB_000f4d98:
          iVar2 = func_0x00e899f0();
          if (cRam0141cef8 == '\0') {
            uVar3 = func_0x00e8e7f8(1);
            cRam0141cef8 = '\x01';
            *(undefined4 *)PTR_DAT_0127c380 = uVar3;
          }
          puVar1 = PTR_DAT_0127c380;
          *(undefined4 *)(iVar2 + 0xc) = 0;
          iVar4 = *(int *)puVar1;
          if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar4 = *(int *)puVar1;
          }
          *(undefined4 *)(iVar2 + 8) = **(undefined4 **)(iVar4 + 0x50);
          return;
        }
        if ((int)uVar6 < *(int *)((int)__this->vMaterial + 0xc)) {
          pvVar8 = __this->byMDCounts;
          if (pvVar8 == (void *)0x0) goto LAB_000f4d98;
          if (isload) {
            if (*(uint *)((int)pvVar8 + 0xc) <= uVar6) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            cVar5 = *(char *)((int)pvVar8 + uVar6 + 0x10) + '\x01';
          }
          else {
            if (*(uint *)((int)pvVar8 + 0xc) <= uVar6) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            cVar5 = *(char *)((int)pvVar8 + uVar6 + 0x10) + -1;
          }
          *(char *)((int)pvVar8 + uVar6 + 0x10) = cVar5;
        }
      }
      uVar7 = uVar7 + 1;
    }
  }
  return;
}



// void Res2DManager__UpdateMaterial (Res2DManager_o* __this, const MethodInfo* method);
// RVA 0xf0df8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Res2DManager::UpdateMaterial(Res2DManager *__this,void *method)

{
  UnitMaterial *__this_00;
  void *extraout_r1;
  void *extraout_r1_00;
  void *extraout_r1_01;
  void *extraout_r1_02;
  void *extraout_r1_03;
  void *pvVar1;
  uint uVar2;
  
  pvVar1 = __this->byMDCounts;
  if (pvVar1 != (void *)0x0) {
    uVar2 = 0;
    do {
      if ((int)*(uint *)((int)pvVar1 + 0xc) <= (int)uVar2) {
        return;
      }
      if (*(uint *)((int)pvVar1 + 0xc) <= uVar2) {
        func_0x00e89b48();
        func_0x00e89944();
        method = extraout_r1;
      }
      if (*(char *)((int)pvVar1 + uVar2 + 0x10) == '\0') {
        pvVar1 = __this->vMaterial;
        if (pvVar1 == (void *)0x0) break;
        if (*(uint *)((int)pvVar1 + 0xc) <= uVar2) {
          func_0x00e89b48();
          func_0x00e89944();
          method = extraout_r1_00;
        }
        if (*(int *)((int)pvVar1 + uVar2 * 4 + 0x10) != 0) {
          pvVar1 = __this->vMaterial;
          if (pvVar1 == (void *)0x0) break;
          if (*(uint *)((int)pvVar1 + 0xc) <= uVar2) {
            func_0x00e89b48();
            func_0x00e89944();
            method = extraout_r1_01;
          }
          __this_00 = *(UnitMaterial **)((int)pvVar1 + uVar2 * 4 + 0x10);
          if (__this_00 == (UnitMaterial *)0x0) break;
          UnitMaterial::Free(__this_00,method);
          pvVar1 = __this->vMaterial;
          if (pvVar1 == (void *)0x0) break;
          method = extraout_r1_02;
          if (*(uint *)((int)pvVar1 + 0xc) <= uVar2) {
            func_0x00e89b48();
            func_0x00e89944();
            method = extraout_r1_03;
          }
          *(undefined4 *)((int)pvVar1 + uVar2 * 4 + 0x10) = 0;
        }
      }
      pvVar1 = __this->byMDCounts;
      uVar2 = uVar2 + 1;
    } while (pvVar1 != (void *)0x0);
  }
  func_0x00e899f0();
  return;
}



// System_Byte_array* Res2DManager__GetMaterialCounts (Res2DManager_o* __this, const MethodInfo* method);
// RVA 0xf0e88

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * Res2DManager::GetMaterialCounts(Res2DManager *__this,void *method)

{
  return __this->byMDCounts;
}



// void Res2DManager__SetResUI (Res2DManager_o* __this, int32_t begin, int32_t end, const MethodInfo* method);
// RVA 0xf0f08

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Res2DManager::SetResUI(Res2DManager *__this,int begin,int end,void *method)

{
  bool bVar1;
  void *method_00;
  void *extraout_r2;
  
  method_00 = (void *)end;
  if (end < begin) {
    return;
  }
  do {
    SetResUI(__this,begin,method_00);
    bVar1 = begin < end;
    method_00 = extraout_r2;
    begin = begin + 1;
  } while (bVar1);
  return;
}



// void Res2DManager__FreeUI (Res2DManager_o* __this, int32_t index, bool bFreeMaterial, const MethodInfo* method);
// RVA 0xf0f2c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Res2DManager::FreeUI(Res2DManager *__this,int index,bool bFreeMaterial,void *method)

{
  undefined *puVar1;
  int iVar2;
  UnitUI *__this_00;
  int iVar3;
  undefined4 uVar4;
  void *extraout_r1;
  void *extraout_r1_00;
  int iVar5;
  void *extraout_r3;
  void *extraout_r3_00;
  void *pvVar6;
  void *pvVar7;
  undefined4 uStack_34;
  undefined4 *puStack_30;
  int iStack_2c;
  Res2DManager *pRStack_28;
  void *pvStack_24;
  int iStack_20;
  undefined4 uStack_1c;
  
  pvVar7 = __this->vUI;
  if (pvVar7 != (void *)0x0) {
    if (*(uint *)((int)pvVar7 + 0xc) <= (uint)index) {
      func_0x00e89b48();
      func_0x00e89944();
      method = extraout_r3;
    }
    if (*(int *)((int)pvVar7 + index * 4 + 0x10) != 0) {
      pvVar7 = __this->vUI;
      if (pvVar7 != (void *)0x0) {
        if (*(uint *)((int)pvVar7 + 0xc) <= (uint)index) {
          func_0x00e89b48();
          func_0x00e89944();
          method = extraout_r3_00;
        }
        iVar2 = *(int *)((int)pvVar7 + index * 4 + 0x10);
        if (iVar2 != 0) {
          UpdateMaterialCount(__this,*(void **)(iVar2 + 0x14),false,method);
          pvVar7 = __this->vUI;
          if (pvVar7 != (void *)0x0) {
            pvVar6 = extraout_r1;
            if (*(uint *)((int)pvVar7 + 0xc) <= (uint)index) {
              func_0x00e89b48();
              func_0x00e89944();
              pvVar6 = extraout_r1_00;
            }
            __this_00 = *(UnitUI **)((int)pvVar7 + index * 4 + 0x10);
            if (__this_00 != (UnitUI *)0x0) {
              UnitUI::Free(__this_00,pvVar6);
              pvVar7 = __this->vUI;
              if (pvVar7 != (void *)0x0) {
                if (*(uint *)((int)pvVar7 + 0xc) <= (uint)index) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                *(undefined4 *)((int)pvVar7 + index * 4 + 0x10) = 0;
                if (bFreeMaterial) {
                  UpdateMaterial(__this,(void *)0x0);
                }
                pvVar6 = __this->byUICounts;
                __this = (Res2DManager *)0x0;
                if (pvVar6 != (void *)0x0) {
                  if (*(uint *)((int)pvVar6 + 0xc) <= (uint)index) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  *(undefined1 *)((int)pvVar6 + index + 0x10) = 0;
                  return;
                }
              }
            }
          }
        }
      }
      iVar3 = func_0x00e899f0();
      uStack_1c = 0xf4fe7;
      iVar2 = 0x141cf0c;
      iStack_2c = index;
      pRStack_28 = __this;
      pvStack_24 = pvVar7;
      iStack_20 = (int)register0x00000054 + -8;
      if (cRam0141cf0c == '\0') {
        uVar4 = func_0x00e8e7f8(0x179);
        *(undefined4 *)PTR_DAT_0127d7b4 = uVar4;
        cRam0141cf0c = '\x01';
      }
      if (*(int *)(iVar3 + 8) != 0) {
        *(undefined4 *)(*(int *)(iVar3 + 8) + 8) = 0;
        iVar5 = *(int *)(iVar3 + 0xc);
        if (iVar5 != 0) {
          *(undefined4 *)(iVar5 + 8) = 0;
          *(undefined4 *)(iVar5 + 0x10) = 0;
          iVar2 = *(int *)(iVar3 + 0x10);
        }
        if (iVar5 != 0 && iVar2 != 0) {
          if (*(int *)(iVar2 + 0xc) == 0) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          puVar1 = PTR_DAT_0127d7b4;
          if (*(int *)(iVar2 + 0x10) != 0) {
            func_0x00e97d9c(&uStack_34,1,*(undefined4 *)PTR_DAT_0127d7b4);
            (*(code *)*puStack_30)(uStack_34);
            iVar2 = *(int *)(iVar3 + 0x10);
            if (iVar2 != 0) {
              if (*(uint *)(iVar2 + 0xc) < 2) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              if (*(int *)(iVar2 + 0x14) != 0) {
                func_0x00e97d9c(&uStack_34,1,*(undefined4 *)puVar1);
                (*(code *)*puStack_30)(uStack_34);
                iVar2 = *(int *)(iVar3 + 0x10);
                if (iVar2 != 0) {
                  if (*(uint *)(iVar2 + 0xc) < 3) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  if (*(int *)(iVar2 + 0x18) != 0) {
                    func_0x00e97d9c(&uStack_34,1,*(undefined4 *)puVar1);
                    (*(code *)*puStack_30)(uStack_34);
                    iVar2 = *(int *)(iVar3 + 0x10);
                    if (iVar2 != 0) {
                      if (*(uint *)(iVar2 + 0xc) < 4) {
                        func_0x00e89b48();
                        func_0x00e89944();
                      }
                      if (*(int *)(iVar2 + 0x1c) != 0) {
                        func_0x00e97d9c(&uStack_34,1,*(undefined4 *)puVar1);
                        (*(code *)*puStack_30)(uStack_34);
                        *(undefined4 *)(iVar3 + 0x14) = 0;
                        return;
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
      func_0x00e899f0();
      return;
    }
  }
  return;
}



// void Res2DManager__SetResData (Res2DManager_o* __this, int32_t start, int32_t end, const MethodInfo* method);
// RVA 0xf1330

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Res2DManager::SetResData(Res2DManager *__this,int start,int end,void *method)

{
  bool bVar1;
  void *method_00;
  void *extraout_r2;
  
  method_00 = (void *)end;
  if (end < start) {
    return;
  }
  do {
    SetResData(__this,start,method_00);
    bVar1 = start < end;
    method_00 = extraout_r2;
    start = start + 1;
  } while (bVar1);
  return;
}



// void Res2DManager__SetResData (Res2DManager_o* __this, int32_t index, const MethodInfo* method);
// RVA 0xf1354

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Res2DManager::SetResData(Res2DManager *__this,int index,void *method)

{
  short sVar1;
  uint uVar2;
  int iVar3;
  void *pvVar4;
  int iVar5;
  int iVar6;
  undefined8 uVar7;
  
  pvVar4 = __this->vDataTable;
  if (pvVar4 != (void *)0x0) {
    if ((int)*(uint *)((int)pvVar4 + 0xc) <= index) {
      return;
    }
    if (*(uint *)((int)pvVar4 + 0xc) <= (uint)index) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)((int)pvVar4 + index * 4 + 0x10) != 0) {
      return;
    }
    sVar1 = __this->nLoadDataCount;
    if (__this->bLoadDataTable == false) {
      sVar1 = sVar1 + 2;
      __this->nLoadDataCount = sVar1;
    }
    __this->nLoadDataCount = sVar1 + 1;
    __this->bLoadDataTable = true;
    pvVar4 = __this->byDTCounts;
    if (pvVar4 != (void *)0x0) {
      if (*(uint *)((int)pvVar4 + 0xc) <= (uint)index) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      *(undefined1 *)((int)pvVar4 + index + 0x10) = 1;
      return;
    }
  }
  uVar7 = func_0x00e899f0();
  uVar2 = (uint)((ulonglong)uVar7 >> 0x20);
  iVar3 = (int)uVar7;
  iVar5 = *(int *)(iVar3 + 0x24);
  if (iVar5 == 0) {
    return;
  }
  if (*(uint *)(iVar5 + 0xc) <= uVar2) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  if (*(int *)(iVar5 + uVar2 * 4 + 0x10) == 0) {
    return;
  }
  iVar5 = *(int *)(iVar3 + 0x24);
  if (iVar5 != 0) {
    if (*(uint *)(iVar5 + 0xc) <= uVar2) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar5 = *(int *)(iVar5 + uVar2 * 4 + 0x10);
    *(undefined4 *)(iVar5 + 0xc) = 0;
    *(undefined4 *)(iVar5 + 0x10) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    *(undefined4 *)(iVar5 + 0x14) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    *(undefined4 *)(iVar5 + 0x18) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    iVar6 = *(int *)(iVar3 + 0x24);
    if ((undefined4 *)(iVar5 + 0xc) != (undefined4 *)0x0 && iVar6 != 0) {
      if (*(uint *)(iVar6 + 0xc) <= uVar2) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      *(undefined4 *)(iVar6 + uVar2 * 4 + 0x10) = 0;
      iVar3 = *(int *)(iVar3 + 0x28);
      if (iVar3 != 0) {
        if (*(uint *)(iVar3 + 0xc) <= uVar2) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        *(undefined1 *)(iVar3 + uVar2 + 0x10) = 0;
        return;
      }
    }
  }
  iVar3 = func_0x00e899f0();
  *(undefined4 *)(iVar3 + 0xc) = 0;
  *(undefined4 *)(iVar3 + 0x10) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  *(undefined4 *)(iVar3 + 0x14) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  *(undefined4 *)(iVar3 + 0x18) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  return;
}



// void Res2DManager__FreeDataTable (Res2DManager_o* __this, int32_t index, const MethodInfo* method);
// RVA 0xf13b8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Res2DManager::FreeDataTable(Res2DManager *__this,int index,void *method)

{
  int iVar1;
  void *pvVar2;
  
  pvVar2 = __this->vDataTable;
  if (pvVar2 == (void *)0x0) {
    return;
  }
  if (*(uint *)((int)pvVar2 + 0xc) <= (uint)index) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  if (*(int *)((int)pvVar2 + index * 4 + 0x10) == 0) {
    return;
  }
  pvVar2 = __this->vDataTable;
  if (pvVar2 != (void *)0x0) {
    if (*(uint *)((int)pvVar2 + 0xc) <= (uint)index) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar1 = *(int *)((int)pvVar2 + index * 4 + 0x10);
    *(undefined4 *)(iVar1 + 0xc) = 0;
    *(undefined4 *)(iVar1 + 0x10) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    *(undefined4 *)(iVar1 + 0x14) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    *(undefined4 *)(iVar1 + 0x18) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    pvVar2 = __this->vDataTable;
    if ((undefined4 *)(iVar1 + 0xc) != (undefined4 *)0x0 && pvVar2 != (void *)0x0) {
      if (*(uint *)((int)pvVar2 + 0xc) <= (uint)index) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      *(undefined4 *)((int)pvVar2 + index * 4 + 0x10) = 0;
      pvVar2 = __this->byDTCounts;
      if (pvVar2 != (void *)0x0) {
        if (*(uint *)((int)pvVar2 + 0xc) <= (uint)index) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        *(undefined1 *)((int)pvVar2 + index + 0x10) = 0;
        return;
      }
    }
  }
  iVar1 = func_0x00e899f0();
  *(undefined4 *)(iVar1 + 0xc) = 0;
  *(undefined4 *)(iVar1 + 0x10) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  *(undefined4 *)(iVar1 + 0x14) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  *(undefined4 *)(iVar1 + 0x18) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  return;
}



// void Res2DManager__SetResFile (Res2DManager_o* __this, int32_t start, int32_t end, const MethodInfo* method);
// RVA 0xf14b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Res2DManager::SetResFile(Res2DManager *__this,int start,int end,void *method)

{
  bool bVar1;
  void *method_00;
  void *extraout_r2;
  
  method_00 = (void *)end;
  if (end < start) {
    return;
  }
  do {
    SetResFile(__this,start,method_00);
    bVar1 = start < end;
    method_00 = extraout_r2;
    start = start + 1;
  } while (bVar1);
  return;
}



// void Res2DManager__SetResFile (Res2DManager_o* __this, int32_t index, const MethodInfo* method);
// RVA 0xf14d4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Res2DManager::SetResFile(Res2DManager *__this,int index,void *method)

{
  short sVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  void *pvVar5;
  int iVar6;
  undefined8 uVar7;
  
  pvVar5 = __this->vFile;
  if (pvVar5 != (void *)0x0) {
    if ((int)*(uint *)((int)pvVar5 + 0xc) <= index) {
      return;
    }
    if (*(uint *)((int)pvVar5 + 0xc) <= (uint)index) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)((int)pvVar5 + index * 4 + 0x10) != 0) {
      return;
    }
    sVar1 = __this->nLoadDataCount;
    if (__this->bLoadFiles == false) {
      sVar1 = sVar1 + 2;
      __this->nLoadDataCount = sVar1;
    }
    __this->nLoadDataCount = sVar1 + 1;
    __this->bLoadFiles = true;
    pvVar5 = __this->byFDCounts;
    if (pvVar5 != (void *)0x0) {
      if (*(uint *)((int)pvVar5 + 0xc) <= (uint)index) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      *(undefined1 *)((int)pvVar5 + index + 0x10) = 1;
      return;
    }
  }
  uVar7 = func_0x00e899f0();
  uVar3 = (uint)((ulonglong)uVar7 >> 0x20);
  iVar4 = (int)uVar7;
  iVar6 = *(int *)(iVar4 + 0x2c);
  if (iVar6 == 0) {
    return;
  }
  if (*(uint *)(iVar6 + 0xc) <= uVar3) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  if (*(int *)(iVar6 + uVar3 * 4 + 0x10) == 0) {
    return;
  }
  iVar6 = *(int *)(iVar4 + 0x2c);
  if (iVar6 != 0) {
    if (*(uint *)(iVar6 + 0xc) <= uVar3) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar2 = *(int *)(iVar6 + uVar3 * 4 + 0x10);
    if (iVar2 != 0) {
      *(undefined4 *)(iVar2 + 8) = 0;
      iVar6 = *(int *)(iVar4 + 0x2c);
    }
    if (iVar2 != 0 && iVar6 != 0) {
      if (*(uint *)(iVar6 + 0xc) <= uVar3) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      *(undefined4 *)(iVar6 + uVar3 * 4 + 0x10) = 0;
      iVar4 = *(int *)(iVar4 + 0x30);
      if (iVar4 != 0) {
        if (*(uint *)(iVar4 + 0xc) <= uVar3) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        *(undefined1 *)(iVar4 + uVar3 + 0x10) = 0;
        return;
      }
    }
  }
  iVar4 = func_0x00e899f0();
  *(undefined4 *)(iVar4 + 8) = 0;
  return;
}



// void Res2DManager__FreeFile (Res2DManager_o* __this, int32_t index, const MethodInfo* method);
// RVA 0xf1538

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Res2DManager::FreeFile(Res2DManager *__this,int index,void *method)

{
  int iVar1;
  void *pvVar2;
  
  pvVar2 = __this->vFile;
  if (pvVar2 == (void *)0x0) {
    return;
  }
  if (*(uint *)((int)pvVar2 + 0xc) <= (uint)index) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  if (*(int *)((int)pvVar2 + index * 4 + 0x10) == 0) {
    return;
  }
  pvVar2 = __this->vFile;
  if (pvVar2 != (void *)0x0) {
    if (*(uint *)((int)pvVar2 + 0xc) <= (uint)index) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar1 = *(int *)((int)pvVar2 + index * 4 + 0x10);
    if (iVar1 != 0) {
      *(undefined4 *)(iVar1 + 8) = 0;
      pvVar2 = __this->vFile;
    }
    if (iVar1 != 0 && pvVar2 != (void *)0x0) {
      if (*(uint *)((int)pvVar2 + 0xc) <= (uint)index) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      *(undefined4 *)((int)pvVar2 + index * 4 + 0x10) = 0;
      pvVar2 = __this->byFDCounts;
      if (pvVar2 != (void *)0x0) {
        if (*(uint *)((int)pvVar2 + 0xc) <= (uint)index) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        *(undefined1 *)((int)pvVar2 + index + 0x10) = 0;
        return;
      }
    }
  }
  iVar1 = func_0x00e899f0();
  *(undefined4 *)(iVar1 + 8) = 0;
  return;
}



// System_String_array* Res2DManager__GetGameText (Res2DManager_o* __this, const MethodInfo* method);
// RVA 0xf15c4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * Res2DManager::GetGameText(Res2DManager *__this,void *method)

{
  return __this->strGameDatas;
}



// System_String_array* Res2DManager__SplitString (Res2DManager_o* __this, System_String_o* str, const MethodInfo* method);
// RVA 0xf15c8

/* WARNING: Possible PIC construction at 0x000f5612: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0052b9f6: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00e6e9dc: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00e6e8d8: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00e6e906: Changing call to branch */
/* WARNING: Possible PIC construction at 0x000f5694: Changing call to branch */
/* WARNING: Possible PIC construction at 0x000f5714: Changing call to branch */
/* WARNING: Possible PIC construction at 0x000f5732: Changing call to branch */
/* WARNING: Possible PIC construction at 0x000f5974: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x000f5736) */
/* WARNING: Removing unreachable block (ram,0x000f57c0) */
/* WARNING: Removing unreachable block (ram,0x000f57c4) */
/* WARNING: Removing unreachable block (ram,0x000f57cc) */
/* WARNING: Removing unreachable block (ram,0x000f57ea) */
/* WARNING: Removing unreachable block (ram,0x000f57f0) */
/* WARNING: Removing unreachable block (ram,0x000f57f8) */
/* WARNING: Removing unreachable block (ram,0x000f5816) */
/* WARNING: Removing unreachable block (ram,0x000f581c) */
/* WARNING: Removing unreachable block (ram,0x000f5824) */
/* WARNING: Removing unreachable block (ram,0x000f5840) */
/* WARNING: Removing unreachable block (ram,0x000f5846) */
/* WARNING: Removing unreachable block (ram,0x000f584e) */
/* WARNING: Removing unreachable block (ram,0x000f5870) */
/* WARNING: Removing unreachable block (ram,0x000f5874) */
/* WARNING: Removing unreachable block (ram,0x000f587c) */
/* WARNING: Removing unreachable block (ram,0x000f5898) */
/* WARNING: Removing unreachable block (ram,0x000f589e) */
/* WARNING: Removing unreachable block (ram,0x000f58a6) */
/* WARNING: Removing unreachable block (ram,0x000f58c0) */
/* WARNING: Removing unreachable block (ram,0x000f58c6) */
/* WARNING: Removing unreachable block (ram,0x000f58ce) */
/* WARNING: Removing unreachable block (ram,0x000f5916) */
/* WARNING: Removing unreachable block (ram,0x000f592e) */
/* WARNING: Removing unreachable block (ram,0x000f595c) */
/* WARNING: Removing unreachable block (ram,0x000f58e8) */
/* WARNING: Removing unreachable block (ram,0x000f58ee) */
/* WARNING: Removing unreachable block (ram,0x000f58f6) */
/* WARNING: Removing unreachable block (ram,0x000f5718) */
/* WARNING: Removing unreachable block (ram,0x000f5698) */
/* WARNING: Removing unreachable block (ram,0x000f569c) */
/* WARNING: Removing unreachable block (ram,0x000f56a0) */
/* WARNING: Removing unreachable block (ram,0x000f56a8) */
/* WARNING: Removing unreachable block (ram,0x000f56b0) */
/* WARNING: Removing unreachable block (ram,0x000f56b2) */
/* WARNING: Removing unreachable block (ram,0x000f56b4) */
/* WARNING: Removing unreachable block (ram,0x000f56b6) */
/* WARNING: Removing unreachable block (ram,0x000f56ba) */
/* WARNING: Removing unreachable block (ram,0x000f56bc) */
/* WARNING: Removing unreachable block (ram,0x000f56c0) */
/* WARNING: Removing unreachable block (ram,0x000f56c4) */
/* WARNING: Removing unreachable block (ram,0x000f56f0) */
/* WARNING: Removing unreachable block (ram,0x000f56e0) */
/* WARNING: Removing unreachable block (ram,0x000f570a) */
/* WARNING: Removing unreachable block (ram,0x00e6e90a) */
/* WARNING: Removing unreachable block (ram,0x00e6e910) */
/* WARNING: Removing unreachable block (ram,0x00e6e918) */
/* WARNING: Removing unreachable block (ram,0x00e6e92c) */
/* WARNING: Removing unreachable block (ram,0x00e6e932) */
/* WARNING: Removing unreachable block (ram,0x00e6e93c) */
/* WARNING: Removing unreachable block (ram,0x00e6e958) */
/* WARNING: Removing unreachable block (ram,0x00e6e95e) */
/* WARNING: Removing unreachable block (ram,0x00e6e968) */
/* WARNING: Removing unreachable block (ram,0x00e6e9f6) */
/* WARNING: Removing unreachable block (ram,0x00e6ea00) */
/* WARNING: Removing unreachable block (ram,0x00e6ea08) */
/* WARNING: Removing unreachable block (ram,0x00e6ea0a) */
/* WARNING: Removing unreachable block (ram,0x00e6ea12) */
/* WARNING: Removing unreachable block (ram,0x00e6ea2a) */
/* WARNING: Removing unreachable block (ram,0x00e6ea34) */
/* WARNING: Removing unreachable block (ram,0x00e6ea22) */
/* WARNING: Removing unreachable block (ram,0x00e6ea28) */
/* WARNING: Removing unreachable block (ram,0x00e6ea3e) */
/* WARNING: Removing unreachable block (ram,0x00e6ea40) */
/* WARNING: Removing unreachable block (ram,0x00e6ea42) */
/* WARNING: Removing unreachable block (ram,0x00e6ea54) */
/* WARNING: Removing unreachable block (ram,0x00e6ea48) */
/* WARNING: Removing unreachable block (ram,0x00e6ea58) */
/* WARNING: Removing unreachable block (ram,0x00e6ea5c) */
/* WARNING: Removing unreachable block (ram,0x00e6ea68) */
/* WARNING: Removing unreachable block (ram,0x00e6ea80) */
/* WARNING: Removing unreachable block (ram,0x00e6ea86) */
/* WARNING: Removing unreachable block (ram,0x00e6ea78) */
/* WARNING: Removing unreachable block (ram,0x00e6ea7e) */
/* WARNING: Removing unreachable block (ram,0x00e6ea8a) */
/* WARNING: Removing unreachable block (ram,0x00e6ea8c) */
/* WARNING: Removing unreachable block (ram,0x00e6ea50) */
/* WARNING: Removing unreachable block (ram,0x00e6ea8e) */
/* WARNING: Removing unreachable block (ram,0x00e6e962) */
/* WARNING: Removing unreachable block (ram,0x00e6e9a0) */
/* WARNING: Removing unreachable block (ram,0x00e6e94c) */
/* WARNING: Removing unreachable block (ram,0x00e6e952) */
/* WARNING: Removing unreachable block (ram,0x00e6e9a6) */
/* WARNING: Removing unreachable block (ram,0x00e6e9b0) */
/* WARNING: Removing unreachable block (ram,0x00e6e9b2) */
/* WARNING: Removing unreachable block (ram,0x00e6e9b4) */
/* WARNING: Removing unreachable block (ram,0x00e6e8dc) */
/* WARNING: Removing unreachable block (ram,0x00e6e9e0) */
/* WARNING: Removing unreachable block (ram,0x00e6e9ec) */
/* WARNING: Removing unreachable block (ram,0x0052b9fa) */
/* WARNING: Removing unreachable block (ram,0x0052ba00) */
/* WARNING: Removing unreachable block (ram,0x0052ba04) */
/* WARNING: Removing unreachable block (ram,0x0052ba0c) */
/* WARNING: Removing unreachable block (ram,0x0052ba12) */
/* WARNING: Removing unreachable block (ram,0x0052ba22) */
/* WARNING: Removing unreachable block (ram,0x000f5616) */
/* WARNING: Removing unreachable block (ram,0x000f561a) */
/* WARNING: Removing unreachable block (ram,0x000f561e) */
/* WARNING: Removing unreachable block (ram,0x000f5626) */
/* WARNING: Removing unreachable block (ram,0x000f562e) */
/* WARNING: Removing unreachable block (ram,0x000f5630) */
/* WARNING: Removing unreachable block (ram,0x000f5632) */
/* WARNING: Removing unreachable block (ram,0x000f5634) */
/* WARNING: Removing unreachable block (ram,0x000f5638) */
/* WARNING: Removing unreachable block (ram,0x000f563e) */
/* WARNING: Removing unreachable block (ram,0x000f5670) */
/* WARNING: Removing unreachable block (ram,0x000f5660) */
/* WARNING: Removing unreachable block (ram,0x000f568a) */
/* WARNING: Removing unreachable block (ram,0x000f563a) */
/* WARNING: Removing unreachable block (ram,0x0052b924) */
/* WARNING: Removing unreachable block (ram,0x0052b92c) */
/* WARNING: Removing unreachable block (ram,0x0052b948) */
/* WARNING: Removing unreachable block (ram,0x0052b9a4) */
/* WARNING: Removing unreachable block (ram,0x0052b9a8) */
/* WARNING: Removing unreachable block (ram,0x0052b9aa) */
/* WARNING: Removing unreachable block (ram,0x0052b9ac) */
/* WARNING: Removing unreachable block (ram,0x0052b9ae) */
/* WARNING: Removing unreachable block (ram,0x0052b9c6) */
/* WARNING: Removing unreachable block (ram,0x0052b9ca) */
/* WARNING: Removing unreachable block (ram,0x0052b9d0) */
/* WARNING: Removing unreachable block (ram,0x0052b9d4) */
/* WARNING: Removing unreachable block (ram,0x0052ba68) */
/* WARNING: Removing unreachable block (ram,0x0052ba98) */
/* WARNING: Removing unreachable block (ram,0x0052ba9c) */
/* WARNING: Removing unreachable block (ram,0x0052b9da) */
/* WARNING: Removing unreachable block (ram,0x0052ba2e) */
/* WARNING: Removing unreachable block (ram,0x0052ba54) */
/* WARNING: Removing unreachable block (ram,0x00e6e6e8) */
/* WARNING: Removing unreachable block (ram,0x00e6e726) */
/* WARNING: Removing unreachable block (ram,0x00e6e740) */
/* WARNING: Removing unreachable block (ram,0x00e6e7de) */
/* WARNING: Removing unreachable block (ram,0x00e6e7e4) */
/* WARNING: Removing unreachable block (ram,0x00e6e7ec) */
/* WARNING: Removing unreachable block (ram,0x00e6e7f2) */
/* WARNING: Removing unreachable block (ram,0x00e6e7fa) */
/* WARNING: Removing unreachable block (ram,0x00e6e802) */
/* WARNING: Removing unreachable block (ram,0x00e6e81c) */
/* WARNING: Removing unreachable block (ram,0x00e6e812) */
/* WARNING: Removing unreachable block (ram,0x00e6e818) */
/* WARNING: Removing unreachable block (ram,0x00e6e81e) */
/* WARNING: Removing unreachable block (ram,0x00e6e822) */
/* WARNING: Removing unreachable block (ram,0x00e6e82a) */
/* WARNING: Removing unreachable block (ram,0x00e6e744) */
/* WARNING: Removing unreachable block (ram,0x00e6e74e) */
/* WARNING: Removing unreachable block (ram,0x00e6e752) */
/* WARNING: Removing unreachable block (ram,0x00e6e762) */
/* WARNING: Removing unreachable block (ram,0x00e6e76a) */
/* WARNING: Removing unreachable block (ram,0x00e6e772) */
/* WARNING: Removing unreachable block (ram,0x00e6e790) */
/* WARNING: Removing unreachable block (ram,0x00e6e782) */
/* WARNING: Removing unreachable block (ram,0x00e6e788) */
/* WARNING: Removing unreachable block (ram,0x00e6e798) */
/* WARNING: Removing unreachable block (ram,0x00e6e7a4) */
/* WARNING: Removing unreachable block (ram,0x00e6e7a6) */
/* WARNING: Removing unreachable block (ram,0x00e6e78c) */
/* WARNING: Removing unreachable block (ram,0x00e6e7ac) */
/* WARNING: Removing unreachable block (ram,0x00e6e7b2) */
/* WARNING: Removing unreachable block (ram,0x00e6e7b8) */
/* WARNING: Removing unreachable block (ram,0x00e6e830) */
/* WARNING: Removing unreachable block (ram,0x00e6e902) */
/* WARNING: Removing unreachable block (ram,0x00e6e83e) */
/* WARNING: Removing unreachable block (ram,0x00e6e844) */
/* WARNING: Removing unreachable block (ram,0x00e6e846) */
/* WARNING: Removing unreachable block (ram,0x00e6e848) */
/* WARNING: Removing unreachable block (ram,0x00e6e8d4) */
/* WARNING: Removing unreachable block (ram,0x00e6e84a) */
/* WARNING: Removing unreachable block (ram,0x00e6e8ec) */
/* WARNING: Removing unreachable block (ram,0x00e6e84e) */
/* WARNING: Removing unreachable block (ram,0x00e6e854) */
/* WARNING: Removing unreachable block (ram,0x00e6e85a) */
/* WARNING: Removing unreachable block (ram,0x00e6e872) */
/* WARNING: Removing unreachable block (ram,0x00e6e87a) */
/* WARNING: Removing unreachable block (ram,0x00e6e86a) */
/* WARNING: Removing unreachable block (ram,0x00e6e870) */
/* WARNING: Removing unreachable block (ram,0x00e6e880) */
/* WARNING: Removing unreachable block (ram,0x00e6e9b8) */
/* WARNING: Removing unreachable block (ram,0x00e6e88a) */
/* WARNING: Removing unreachable block (ram,0x00e6e894) */
/* WARNING: Removing unreachable block (ram,0x00e6ea3a) */
/* WARNING: Removing unreachable block (ram,0x00e6e89c) */
/* WARNING: Removing unreachable block (ram,0x00e6e8a8) */
/* WARNING: Removing unreachable block (ram,0x00e6e8c0) */
/* WARNING: Removing unreachable block (ram,0x00e6e8d2) */
/* WARNING: Removing unreachable block (ram,0x00e6e8f0) */
/* WARNING: Removing unreachable block (ram,0x00e6e8b8) */
/* WARNING: Removing unreachable block (ram,0x00e6e8be) */
/* WARNING: Removing unreachable block (ram,0x00e6e8f4) */
/* WARNING: Removing unreachable block (ram,0x00e6e9c4) */
/* WARNING: Removing unreachable block (ram,0x00e6e7c2) */
/* WARNING: Removing unreachable block (ram,0x0052ba30) */
/* WARNING: Removing unreachable block (ram,0x0052b9de) */
/* WARNING: Removing unreachable block (ram,0x000f5978) */
/* WARNING: Removing unreachable block (ram,0x000f5994) */
/* WARNING: Removing unreachable block (ram,0x000f59a0) */
/* WARNING: Removing unreachable block (ram,0x000f5998) */
/* WARNING: Removing unreachable block (ram,0x000f59b6) */
/* WARNING: Removing unreachable block (ram,0x000f59be) */
/* WARNING: Removing unreachable block (ram,0x000f59cc) */
/* WARNING: Removing unreachable block (ram,0x000f59d4) */
/* WARNING: Removing unreachable block (ram,0x000f59f2) */
/* WARNING: Removing unreachable block (ram,0x000f59da) */
/* WARNING: Removing unreachable block (ram,0x000f59f8) */
/* WARNING: Removing unreachable block (ram,0x000f5a00) */
/* WARNING: Removing unreachable block (ram,0x000f5a0e) */
/* WARNING: Removing unreachable block (ram,0x000f5a16) */
/* WARNING: Removing unreachable block (ram,0x000f5a1c) */
/* WARNING: Removing unreachable block (ram,0x000f59f0) */
/* WARNING: Removing unreachable block (ram,0x000f5a32) */
/* WARNING: Removing unreachable block (ram,0x000f5a36) */
/* WARNING: Removing unreachable block (ram,0x000f5a3c) */
/* WARNING: Removing unreachable block (ram,0x000f5a42) */
/* WARNING: Removing unreachable block (ram,0x000f5a4a) */
/* WARNING: Removing unreachable block (ram,0x00e860b6) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * Res2DManager::SplitString(Res2DManager *__this,System_String *str,void *method)

{
  int iVar1;
  int iVar2;
  void *pvVar3;
  int iVar4;
  
  if (cRam0141cd8c == '\x01') {
    iVar4 = *(int *)PTR_DAT_0127c63c;
  }
  else {
    iVar4 = func_0x00e8e7f8(0x6d);
    *(int *)PTR_DAT_0127c63c = iVar4;
    cRam0141cd8c = '\x01';
  }
  func_0x00e87108(iVar4);
  func_0x00e87108();
  iVar1 = func_0x00e657a0(iVar4);
  iVar2 = iVar1 + 0x10;
  if ((*(byte *)(iVar4 + 0xac) & 0x10) == 0) {
    pvVar3 = (void *)func_0x00e91940(iVar2,iVar4);
    *(undefined4 *)((int)pvVar3 + 8) = 0;
    _memset((undefined4 *)((int)pvVar3 + 8),0,iVar1 + 8);
  }
  else if (*(int *)(iVar4 + 4) == 0) {
    pvVar3 = (void *)func_0x00e91918(iVar2,iVar4);
  }
  else {
    pvVar3 = (void *)func_0x00e9196c(iVar2,iVar4);
  }
  *(undefined4 *)((int)pvVar3 + 0xc) = 1;
  if ((*PTR_DAT_012871f0 & 0x80) != 0) {
    func_0x00e92364(pvVar3,iVar4);
  }
  return pvVar3;
}



// System_String_array* Res2DManager__SplitString (Res2DManager_o* __this, System_String_o* str, uint16_t sn, const MethodInfo* method);
// RVA 0xf1644

/* WARNING: Possible PIC construction at 0x000f5694: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0052b9f6: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00e6e9dc: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00e6e8d8: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00e6e906: Changing call to branch */
/* WARNING: Possible PIC construction at 0x000f5714: Changing call to branch */
/* WARNING: Possible PIC construction at 0x000f5732: Changing call to branch */
/* WARNING: Possible PIC construction at 0x000f5974: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x000f5736) */
/* WARNING: Removing unreachable block (ram,0x000f57c0) */
/* WARNING: Removing unreachable block (ram,0x000f57c4) */
/* WARNING: Removing unreachable block (ram,0x000f57cc) */
/* WARNING: Removing unreachable block (ram,0x000f57ea) */
/* WARNING: Removing unreachable block (ram,0x000f57f0) */
/* WARNING: Removing unreachable block (ram,0x000f57f8) */
/* WARNING: Removing unreachable block (ram,0x000f5816) */
/* WARNING: Removing unreachable block (ram,0x000f581c) */
/* WARNING: Removing unreachable block (ram,0x000f5824) */
/* WARNING: Removing unreachable block (ram,0x000f5840) */
/* WARNING: Removing unreachable block (ram,0x000f5846) */
/* WARNING: Removing unreachable block (ram,0x000f584e) */
/* WARNING: Removing unreachable block (ram,0x000f5870) */
/* WARNING: Removing unreachable block (ram,0x000f5874) */
/* WARNING: Removing unreachable block (ram,0x000f587c) */
/* WARNING: Removing unreachable block (ram,0x000f5898) */
/* WARNING: Removing unreachable block (ram,0x000f589e) */
/* WARNING: Removing unreachable block (ram,0x000f58a6) */
/* WARNING: Removing unreachable block (ram,0x000f58c0) */
/* WARNING: Removing unreachable block (ram,0x000f58c6) */
/* WARNING: Removing unreachable block (ram,0x000f58ce) */
/* WARNING: Removing unreachable block (ram,0x000f5916) */
/* WARNING: Removing unreachable block (ram,0x000f592e) */
/* WARNING: Removing unreachable block (ram,0x000f595c) */
/* WARNING: Removing unreachable block (ram,0x000f58e8) */
/* WARNING: Removing unreachable block (ram,0x000f58ee) */
/* WARNING: Removing unreachable block (ram,0x000f58f6) */
/* WARNING: Removing unreachable block (ram,0x000f5718) */
/* WARNING: Removing unreachable block (ram,0x00e6e90a) */
/* WARNING: Removing unreachable block (ram,0x00e6e910) */
/* WARNING: Removing unreachable block (ram,0x00e6e918) */
/* WARNING: Removing unreachable block (ram,0x00e6e92c) */
/* WARNING: Removing unreachable block (ram,0x00e6e932) */
/* WARNING: Removing unreachable block (ram,0x00e6e93c) */
/* WARNING: Removing unreachable block (ram,0x00e6e958) */
/* WARNING: Removing unreachable block (ram,0x00e6e95e) */
/* WARNING: Removing unreachable block (ram,0x00e6e968) */
/* WARNING: Removing unreachable block (ram,0x00e6e9f6) */
/* WARNING: Removing unreachable block (ram,0x00e6ea00) */
/* WARNING: Removing unreachable block (ram,0x00e6ea08) */
/* WARNING: Removing unreachable block (ram,0x00e6ea0a) */
/* WARNING: Removing unreachable block (ram,0x00e6ea12) */
/* WARNING: Removing unreachable block (ram,0x00e6ea2a) */
/* WARNING: Removing unreachable block (ram,0x00e6ea34) */
/* WARNING: Removing unreachable block (ram,0x00e6ea22) */
/* WARNING: Removing unreachable block (ram,0x00e6ea28) */
/* WARNING: Removing unreachable block (ram,0x00e6ea3e) */
/* WARNING: Removing unreachable block (ram,0x00e6ea40) */
/* WARNING: Removing unreachable block (ram,0x00e6ea42) */
/* WARNING: Removing unreachable block (ram,0x00e6ea54) */
/* WARNING: Removing unreachable block (ram,0x00e6ea48) */
/* WARNING: Removing unreachable block (ram,0x00e6ea58) */
/* WARNING: Removing unreachable block (ram,0x00e6ea5c) */
/* WARNING: Removing unreachable block (ram,0x00e6ea68) */
/* WARNING: Removing unreachable block (ram,0x00e6ea80) */
/* WARNING: Removing unreachable block (ram,0x00e6ea86) */
/* WARNING: Removing unreachable block (ram,0x00e6ea78) */
/* WARNING: Removing unreachable block (ram,0x00e6ea7e) */
/* WARNING: Removing unreachable block (ram,0x00e6ea8a) */
/* WARNING: Removing unreachable block (ram,0x00e6ea8c) */
/* WARNING: Removing unreachable block (ram,0x00e6ea50) */
/* WARNING: Removing unreachable block (ram,0x00e6ea8e) */
/* WARNING: Removing unreachable block (ram,0x00e6e962) */
/* WARNING: Removing unreachable block (ram,0x00e6e9a0) */
/* WARNING: Removing unreachable block (ram,0x00e6e94c) */
/* WARNING: Removing unreachable block (ram,0x00e6e952) */
/* WARNING: Removing unreachable block (ram,0x00e6e9a6) */
/* WARNING: Removing unreachable block (ram,0x00e6e9b0) */
/* WARNING: Removing unreachable block (ram,0x00e6e9b2) */
/* WARNING: Removing unreachable block (ram,0x00e6e9b4) */
/* WARNING: Removing unreachable block (ram,0x00e6e8dc) */
/* WARNING: Removing unreachable block (ram,0x00e6e9e0) */
/* WARNING: Removing unreachable block (ram,0x00e6e9ec) */
/* WARNING: Removing unreachable block (ram,0x0052b9fa) */
/* WARNING: Removing unreachable block (ram,0x0052ba00) */
/* WARNING: Removing unreachable block (ram,0x0052ba04) */
/* WARNING: Removing unreachable block (ram,0x0052ba0c) */
/* WARNING: Removing unreachable block (ram,0x0052ba12) */
/* WARNING: Removing unreachable block (ram,0x0052ba22) */
/* WARNING: Removing unreachable block (ram,0x000f5698) */
/* WARNING: Removing unreachable block (ram,0x000f569c) */
/* WARNING: Removing unreachable block (ram,0x000f56a0) */
/* WARNING: Removing unreachable block (ram,0x000f56a8) */
/* WARNING: Removing unreachable block (ram,0x000f56b0) */
/* WARNING: Removing unreachable block (ram,0x000f56b2) */
/* WARNING: Removing unreachable block (ram,0x000f56b4) */
/* WARNING: Removing unreachable block (ram,0x000f56b6) */
/* WARNING: Removing unreachable block (ram,0x000f56ba) */
/* WARNING: Removing unreachable block (ram,0x000f56bc) */
/* WARNING: Removing unreachable block (ram,0x000f56c0) */
/* WARNING: Removing unreachable block (ram,0x000f56c4) */
/* WARNING: Removing unreachable block (ram,0x000f56f0) */
/* WARNING: Removing unreachable block (ram,0x000f56e0) */
/* WARNING: Removing unreachable block (ram,0x000f570a) */
/* WARNING: Removing unreachable block (ram,0x0052b924) */
/* WARNING: Removing unreachable block (ram,0x0052b92c) */
/* WARNING: Removing unreachable block (ram,0x0052b948) */
/* WARNING: Removing unreachable block (ram,0x0052b9a4) */
/* WARNING: Removing unreachable block (ram,0x0052b9a8) */
/* WARNING: Removing unreachable block (ram,0x0052b9aa) */
/* WARNING: Removing unreachable block (ram,0x0052b9ac) */
/* WARNING: Removing unreachable block (ram,0x0052b9ae) */
/* WARNING: Removing unreachable block (ram,0x0052b9c6) */
/* WARNING: Removing unreachable block (ram,0x0052b9ca) */
/* WARNING: Removing unreachable block (ram,0x0052b9d0) */
/* WARNING: Removing unreachable block (ram,0x0052b9d4) */
/* WARNING: Removing unreachable block (ram,0x0052ba68) */
/* WARNING: Removing unreachable block (ram,0x0052ba98) */
/* WARNING: Removing unreachable block (ram,0x0052ba9c) */
/* WARNING: Removing unreachable block (ram,0x0052b9da) */
/* WARNING: Removing unreachable block (ram,0x0052ba2e) */
/* WARNING: Removing unreachable block (ram,0x0052ba54) */
/* WARNING: Removing unreachable block (ram,0x00e6e6e8) */
/* WARNING: Removing unreachable block (ram,0x00e6e726) */
/* WARNING: Removing unreachable block (ram,0x00e6e740) */
/* WARNING: Removing unreachable block (ram,0x00e6e7de) */
/* WARNING: Removing unreachable block (ram,0x00e6e7e4) */
/* WARNING: Removing unreachable block (ram,0x00e6e7ec) */
/* WARNING: Removing unreachable block (ram,0x00e6e7f2) */
/* WARNING: Removing unreachable block (ram,0x00e6e7fa) */
/* WARNING: Removing unreachable block (ram,0x00e6e802) */
/* WARNING: Removing unreachable block (ram,0x00e6e81c) */
/* WARNING: Removing unreachable block (ram,0x00e6e812) */
/* WARNING: Removing unreachable block (ram,0x00e6e818) */
/* WARNING: Removing unreachable block (ram,0x00e6e81e) */
/* WARNING: Removing unreachable block (ram,0x00e6e822) */
/* WARNING: Removing unreachable block (ram,0x00e6e82a) */
/* WARNING: Removing unreachable block (ram,0x00e6e744) */
/* WARNING: Removing unreachable block (ram,0x00e6e74e) */
/* WARNING: Removing unreachable block (ram,0x00e6e752) */
/* WARNING: Removing unreachable block (ram,0x00e6e762) */
/* WARNING: Removing unreachable block (ram,0x00e6e76a) */
/* WARNING: Removing unreachable block (ram,0x00e6e772) */
/* WARNING: Removing unreachable block (ram,0x00e6e790) */
/* WARNING: Removing unreachable block (ram,0x00e6e782) */
/* WARNING: Removing unreachable block (ram,0x00e6e788) */
/* WARNING: Removing unreachable block (ram,0x00e6e798) */
/* WARNING: Removing unreachable block (ram,0x00e6e7a4) */
/* WARNING: Removing unreachable block (ram,0x00e6e7a6) */
/* WARNING: Removing unreachable block (ram,0x00e6e78c) */
/* WARNING: Removing unreachable block (ram,0x00e6e7ac) */
/* WARNING: Removing unreachable block (ram,0x00e6e7b2) */
/* WARNING: Removing unreachable block (ram,0x00e6e7b8) */
/* WARNING: Removing unreachable block (ram,0x00e6e830) */
/* WARNING: Removing unreachable block (ram,0x00e6e902) */
/* WARNING: Removing unreachable block (ram,0x00e6e83e) */
/* WARNING: Removing unreachable block (ram,0x00e6e844) */
/* WARNING: Removing unreachable block (ram,0x00e6e846) */
/* WARNING: Removing unreachable block (ram,0x00e6e848) */
/* WARNING: Removing unreachable block (ram,0x00e6e8d4) */
/* WARNING: Removing unreachable block (ram,0x00e6e84a) */
/* WARNING: Removing unreachable block (ram,0x00e6e8ec) */
/* WARNING: Removing unreachable block (ram,0x00e6e84e) */
/* WARNING: Removing unreachable block (ram,0x00e6e854) */
/* WARNING: Removing unreachable block (ram,0x00e6e85a) */
/* WARNING: Removing unreachable block (ram,0x00e6e872) */
/* WARNING: Removing unreachable block (ram,0x00e6e87a) */
/* WARNING: Removing unreachable block (ram,0x00e6e86a) */
/* WARNING: Removing unreachable block (ram,0x00e6e870) */
/* WARNING: Removing unreachable block (ram,0x00e6e880) */
/* WARNING: Removing unreachable block (ram,0x00e6e9b8) */
/* WARNING: Removing unreachable block (ram,0x00e6e88a) */
/* WARNING: Removing unreachable block (ram,0x00e6e894) */
/* WARNING: Removing unreachable block (ram,0x00e6ea3a) */
/* WARNING: Removing unreachable block (ram,0x00e6e89c) */
/* WARNING: Removing unreachable block (ram,0x00e6e8a8) */
/* WARNING: Removing unreachable block (ram,0x00e6e8c0) */
/* WARNING: Removing unreachable block (ram,0x00e6e8d2) */
/* WARNING: Removing unreachable block (ram,0x00e6e8f0) */
/* WARNING: Removing unreachable block (ram,0x00e6e8b8) */
/* WARNING: Removing unreachable block (ram,0x00e6e8be) */
/* WARNING: Removing unreachable block (ram,0x00e6e8f4) */
/* WARNING: Removing unreachable block (ram,0x00e6e9c4) */
/* WARNING: Removing unreachable block (ram,0x00e6e7c2) */
/* WARNING: Removing unreachable block (ram,0x0052ba30) */
/* WARNING: Removing unreachable block (ram,0x0052b9de) */
/* WARNING: Removing unreachable block (ram,0x000f5978) */
/* WARNING: Removing unreachable block (ram,0x000f5994) */
/* WARNING: Removing unreachable block (ram,0x000f59a0) */
/* WARNING: Removing unreachable block (ram,0x000f5998) */
/* WARNING: Removing unreachable block (ram,0x000f59b6) */
/* WARNING: Removing unreachable block (ram,0x000f59be) */
/* WARNING: Removing unreachable block (ram,0x000f59cc) */
/* WARNING: Removing unreachable block (ram,0x000f59d4) */
/* WARNING: Removing unreachable block (ram,0x000f59f2) */
/* WARNING: Removing unreachable block (ram,0x000f59da) */
/* WARNING: Removing unreachable block (ram,0x000f59f8) */
/* WARNING: Removing unreachable block (ram,0x000f5a00) */
/* WARNING: Removing unreachable block (ram,0x000f5a0e) */
/* WARNING: Removing unreachable block (ram,0x000f5a16) */
/* WARNING: Removing unreachable block (ram,0x000f5a1c) */
/* WARNING: Removing unreachable block (ram,0x000f59f0) */
/* WARNING: Removing unreachable block (ram,0x000f5a32) */
/* WARNING: Removing unreachable block (ram,0x000f5a36) */
/* WARNING: Removing unreachable block (ram,0x000f5a3c) */
/* WARNING: Removing unreachable block (ram,0x000f5a42) */
/* WARNING: Removing unreachable block (ram,0x000f5a4a) */
/* WARNING: Removing unreachable block (ram,0x00e860b6) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * Res2DManager::SplitString(Res2DManager *__this,System_String *str,ushort sn,void *method)

{
  int iVar1;
  int iVar2;
  void *pvVar3;
  int iVar4;
  
  if (cRam0141cd90 == '\x01') {
    iVar4 = *(int *)PTR_DAT_0127c63c;
  }
  else {
    iVar4 = func_0x00e8e7f8(0x6d);
    *(int *)PTR_DAT_0127c63c = iVar4;
    cRam0141cd90 = '\x01';
  }
  func_0x00e87108(iVar4);
  func_0x00e87108();
  iVar1 = func_0x00e657a0(iVar4);
  iVar2 = iVar1 + 0x10;
  if ((*(byte *)(iVar4 + 0xac) & 0x10) == 0) {
    pvVar3 = (void *)func_0x00e91940(iVar2,iVar4);
    *(undefined4 *)((int)pvVar3 + 8) = 0;
    _memset((undefined4 *)((int)pvVar3 + 8),0,iVar1 + 8);
  }
  else if (*(int *)(iVar4 + 4) == 0) {
    pvVar3 = (void *)func_0x00e91918(iVar2,iVar4);
  }
  else {
    pvVar3 = (void *)func_0x00e9196c(iVar2,iVar4);
  }
  *(undefined4 *)((int)pvVar3 + 0xc) = 1;
  if ((*PTR_DAT_012871f0 & 0x80) != 0) {
    func_0x00e92364(pvVar3,iVar4);
  }
  return pvVar3;
}



