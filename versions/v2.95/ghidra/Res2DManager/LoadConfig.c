// Res2DManager - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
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
