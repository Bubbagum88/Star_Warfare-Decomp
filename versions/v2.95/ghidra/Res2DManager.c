// Res2DManager - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void Res2DManager___ctor (Res2DManager_o* __this, const MethodInfo* method);
// RVA 0xee0e0

void Res2DManager::_ctor(void)

{
  return;
}



// Res2DManager_o* Res2DManager__GetInstance (Il2CppObject* __this, const MethodInfo* method);
// RVA 0xee0e8

int Res2DManager::GetInstance(void)

{
  undefined *puVar1;
  int iVar2;
  undefined4 uVar3;
  
  if (cRam0141cd5c == '\x01') {
    iVar2 = *(int *)PTR_DAT_0127d818;
  }
  else {
    iVar2 = func_0x00e8e7f8(0x154);
    *(int *)PTR_DAT_0127d818 = iVar2;
    cRam0141cd5c = '\x01';
  }
  iVar2 = **(int **)(iVar2 + 0x50);
  if (iVar2 == 0) {
    uVar3 = func_0x00e919f4();
    System.Object::_ctor(uVar3,0);
    puVar1 = PTR_DAT_0127d818;
    **(undefined4 **)(*(int *)PTR_DAT_0127d818 + 0x50) = uVar3;
    iVar2 = **(int **)(*(int *)puVar1 + 0x50);
  }
  return iVar2;
}



// void Res2DManager__Init (Res2DManager_o* __this, const MethodInfo* method);
// RVA 0xee154

undefined4 Res2DManager::Init(int param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined *puVar5;
  undefined4 unaff_r6;
  undefined4 uVar6;
  undefined1 *puVar7;
  int unaff_r8;
  undefined4 unaff_r10;
  undefined4 unaff_r11;
  undefined1 *puVar8;
  undefined8 uVar9;
  int aiStack_50 [11];
  undefined1 auStack_24 [4];
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  puVar7 = auStack_24 + 0x1c;
  puVar5 = (undefined *)0x141cd78;
  if (cRam0141cd78 == '\x01') {
    uVar3 = *(undefined4 *)PTR_DAT_0127d9d8;
  }
  else {
    uVar3 = func_0x00e8e7f8(0x159);
    *(undefined4 *)PTR_DAT_0127d7c8 = uVar3;
    uVar3 = func_0x00e8e7f8(0x15c);
    *(undefined4 *)PTR_DAT_0127d8cc = uVar3;
    uVar3 = func_0x00e8e7f8(0x132);
    *(undefined4 *)PTR_DAT_0127ca38 = uVar3;
    uVar3 = func_0x00e8e7f8(0x15e);
    *(undefined4 *)PTR_DAT_0127d8d4 = uVar3;
    uVar3 = func_0x00e8e7f8(0x160);
    *(undefined4 *)PTR_DAT_0127d8bc = uVar3;
    uVar3 = func_0x00e8e7f8(0x162);
    *(undefined4 *)PTR_DAT_0127d8c4 = uVar3;
    uVar3 = func_0x00e8e7f8(0x34);
    *(undefined4 *)PTR_DAT_0127c37c = uVar3;
    uVar3 = func_0x00e8f1d0(0x1cf);
    *(undefined4 *)PTR_DAT_0127d9d8 = uVar3;
    cRam0141cd78 = '\x01';
  }
  OpenDataInputStream(param_1,uVar3);
  if (*(int *)(param_1 + 0x10) != 0) {
    func_0x00e97d5c(&uStack_20,0x13);
    unaff_r8 = (*(code *)*uStack_1c)(uStack_20);
    if (*(int *)(param_1 + 0x10) != 0) {
      func_0x00e97d5c(&uStack_20,0x12);
      uVar3 = (*(code *)*uStack_1c)(uStack_20);
      *(undefined4 *)(param_1 + 8) = uVar3;
      puVar5 = PTR_DAT_0127d7c8;
      unaff_r6 = *(undefined4 *)PTR_DAT_0127d7c8;
      func_0x00e87108(unaff_r6);
      iVar2 = func_0x00e860a0(unaff_r6,unaff_r8 >> 0x18);
      *(int *)(param_1 + 0x14) = iVar2;
      if (iVar2 != 0) {
        uVar3 = LoadData(iVar2,*(undefined4 *)(param_1 + 0x10),*(undefined4 *)(iVar2 + 0xc),5);
        iVar2 = func_0x000f3138(uVar3,*(undefined4 *)puVar5);
        *(int *)(param_1 + 0x14) = iVar2;
        puVar5 = (undefined *)0x0;
        if (iVar2 != 0) {
          if (*(uint *)(iVar2 + 0xc) < 4) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)(iVar2 + 0x1c) != 0) {
            puVar5 = *(undefined **)(param_1 + 0x14);
            if (puVar5 == (undefined *)0x0) goto LAB_000f252e;
            if (*(uint *)(puVar5 + 0xc) < 4) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (*(int *)(puVar5 + 0x1c) == 0) goto LAB_000f252e;
            uVar3 = *(undefined4 *)(*(int *)(puVar5 + 0x1c) + 0xc);
            unaff_r6 = *(undefined4 *)PTR_DAT_0127d8cc;
            func_0x00e87108(unaff_r6);
            uVar3 = func_0x00e860a0(unaff_r6,uVar3);
            *(undefined4 *)(param_1 + 0x34) = uVar3;
            puVar5 = *(undefined **)(param_1 + 0x14);
            if (puVar5 == (undefined *)0x0) goto LAB_000f252e;
            if (*(uint *)(puVar5 + 0xc) < 4) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (*(int *)(puVar5 + 0x1c) == 0) goto LAB_000f252e;
            uVar3 = *(undefined4 *)(*(int *)(puVar5 + 0x1c) + 0xc);
            unaff_r6 = *(undefined4 *)PTR_DAT_0127ca38;
            func_0x00e87108(unaff_r6);
            uVar3 = func_0x00e860a0(unaff_r6,uVar3);
            *(undefined4 *)(param_1 + 0x38) = uVar3;
          }
          iVar2 = *(int *)(param_1 + 0x14);
          puVar5 = (undefined *)0x0;
          if (iVar2 != 0) {
            if (*(uint *)(iVar2 + 0xc) < 5) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (*(int *)(iVar2 + 0x20) != 0) {
              puVar5 = *(undefined **)(param_1 + 0x14);
              if (puVar5 == (undefined *)0x0) goto LAB_000f252e;
              if (*(uint *)(puVar5 + 0xc) < 5) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              if (*(int *)(puVar5 + 0x20) == 0) goto LAB_000f252e;
              uVar3 = *(undefined4 *)(*(int *)(puVar5 + 0x20) + 0xc);
              unaff_r6 = *(undefined4 *)PTR_DAT_0127d8d4;
              func_0x00e87108(unaff_r6);
              uVar3 = func_0x00e860a0(unaff_r6,uVar3);
              *(undefined4 *)(param_1 + 0x1c) = uVar3;
              puVar5 = *(undefined **)(param_1 + 0x14);
              if (puVar5 == (undefined *)0x0) goto LAB_000f252e;
              if (*(uint *)(puVar5 + 0xc) < 5) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              if (*(int *)(puVar5 + 0x20) == 0) goto LAB_000f252e;
              uVar3 = *(undefined4 *)(*(int *)(puVar5 + 0x20) + 0xc);
              unaff_r6 = *(undefined4 *)PTR_DAT_0127ca38;
              func_0x00e87108(unaff_r6);
              uVar3 = func_0x00e860a0(unaff_r6,uVar3);
              *(undefined4 *)(param_1 + 0x20) = uVar3;
            }
            iVar2 = *(int *)(param_1 + 0x14);
            puVar5 = (undefined *)0x0;
            if (iVar2 != 0) {
              if (*(uint *)(iVar2 + 0xc) < 2) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              if (*(int *)(iVar2 + 0x14) != 0) {
                puVar5 = *(undefined **)(param_1 + 0x14);
                if (puVar5 == (undefined *)0x0) goto LAB_000f252e;
                if (*(uint *)(puVar5 + 0xc) < 2) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                if (*(int *)(puVar5 + 0x14) == 0) goto LAB_000f252e;
                uVar3 = *(undefined4 *)(*(int *)(puVar5 + 0x14) + 0xc);
                unaff_r6 = *(undefined4 *)PTR_DAT_0127d8bc;
                func_0x00e87108(unaff_r6);
                uVar3 = func_0x00e860a0(unaff_r6,uVar3);
                *(undefined4 *)(param_1 + 0x24) = uVar3;
                puVar5 = *(undefined **)(param_1 + 0x14);
                if (puVar5 == (undefined *)0x0) goto LAB_000f252e;
                if (*(uint *)(puVar5 + 0xc) < 2) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                if (*(int *)(puVar5 + 0x14) == 0) goto LAB_000f252e;
                uVar3 = *(undefined4 *)(*(int *)(puVar5 + 0x14) + 0xc);
                unaff_r6 = *(undefined4 *)PTR_DAT_0127ca38;
                func_0x00e87108(unaff_r6);
                uVar3 = func_0x00e860a0(unaff_r6,uVar3);
                *(undefined4 *)(param_1 + 0x28) = uVar3;
              }
              iVar2 = *(int *)(param_1 + 0x14);
              puVar5 = (undefined *)0x0;
              if (iVar2 != 0) {
                if (*(uint *)(iVar2 + 0xc) < 3) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                uVar3 = 0;
                if (*(int *)(iVar2 + 0x18) == 0) {
LAB_000f24fa:
                  uVar3 = ReadUncode(uVar3,*(undefined4 *)(param_1 + 0x10));
                  uVar3 = LoadData(uVar3,*(undefined4 *)(param_1 + 0x10),0,0);
                  uVar3 = func_0x000f3138(uVar3,*(undefined4 *)PTR_DAT_0127c37c);
                  *(undefined4 *)(param_1 + 0x18) = uVar3;
                  CloseDataInputStream(param_1);
                  return 1;
                }
                puVar5 = *(undefined **)(param_1 + 0x14);
                if (puVar5 != (undefined *)0x0) {
                  if (*(uint *)(puVar5 + 0xc) < 3) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  if (*(int *)(puVar5 + 0x18) != 0) {
                    uVar3 = *(undefined4 *)(*(int *)(puVar5 + 0x18) + 0xc);
                    unaff_r6 = *(undefined4 *)PTR_DAT_0127d8c4;
                    func_0x00e87108(unaff_r6);
                    uVar3 = func_0x00e860a0(unaff_r6,uVar3);
                    *(undefined4 *)(param_1 + 0x2c) = uVar3;
                    puVar5 = *(undefined **)(param_1 + 0x14);
                    if (puVar5 != (undefined *)0x0) {
                      if (*(uint *)(puVar5 + 0xc) < 3) {
                        func_0x00e89b48();
                        func_0x00e89944();
                      }
                      if (*(int *)(puVar5 + 0x18) != 0) {
                        uVar3 = *(undefined4 *)(*(int *)(puVar5 + 0x18) + 0xc);
                        uVar6 = *(undefined4 *)PTR_DAT_0127ca38;
                        func_0x00e87108(uVar6);
                        uVar3 = func_0x00e860a0(uVar6,uVar3);
                        *(undefined4 *)(param_1 + 0x30) = uVar3;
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
  uVar9 = func_0x00e899f0();
  iVar2 = (int)uVar9;
  aiStack_50[10] = 0xf2533;
  if (*(char *)(iVar2 + 0x5b) == '\0') {
    LoadConfig(iVar2);
    *(undefined1 *)(iVar2 + 0x5b) = 1;
  }
  SetResUI(iVar2,(int)((ulonglong)uVar9 >> 0x20));
  *(undefined1 *)(iVar2 + 0x3c) = 1;
  if (*(char *)(iVar2 + 0x58) == '\0') {
    uVar3 = 0x1ffff;
  }
  else {
    uVar3 = 0;
  }
  *(undefined4 *)(iVar2 + 0x44) = uVar3;
  *(undefined1 *)(iVar2 + 0x48) = 0;
  *(undefined2 *)(iVar2 + 0x3d) = 0;
  *(undefined4 *)(iVar2 + 0x4e) = 0;
  *(undefined4 *)(iVar2 + 0x4a) = 0;
  *(undefined4 *)(iVar2 + 0x54) = 0;
  *(undefined4 *)(iVar2 + 0x50) = 0;
  puVar8 = auStack_24;
  do {
    *(int *)(puVar8 + -4) = aiStack_50[10];
    *(undefined1 **)(puVar8 + -8) = puVar7;
    *(undefined4 *)(puVar8 + -0xc) = unaff_r6;
    *(undefined **)(puVar8 + -0x10) = puVar5;
    *(int *)(puVar8 + -0x14) = param_1;
    *(undefined4 *)(puVar8 + -0x18) = unaff_r11;
    *(undefined4 *)(puVar8 + -0x1c) = unaff_r10;
    *(int *)(puVar8 + -0x20) = unaff_r8;
    unaff_r10 = 3;
    unaff_r11 = 4;
    while( true ) {
      switch(*(undefined1 *)(iVar2 + 0x3d)) {
      case 0:
        iVar4 = LoadProcUI(iVar2,*(undefined1 *)(iVar2 + 0x3c));
        if (iVar4 == 1) {
          *(undefined2 *)(iVar2 + 0x3d) = 1;
        }
        break;
      case 1:
        iVar4 = LoadProDatabase(iVar2,*(undefined1 *)(iVar2 + 0x3c));
        if (iVar4 == 1) {
          *(undefined2 *)(iVar2 + 0x3d) = 2;
        }
        break;
      case 2:
        iVar4 = LoadProFiles(iVar2,*(undefined1 *)(iVar2 + 0x3c));
        if (iVar4 == 1) {
          *(undefined2 *)(iVar2 + 0x3d) = 3;
        }
        break;
      case 3:
        iVar4 = LoadProMaterial(iVar2,*(undefined1 *)(iVar2 + 0x3c));
        if (iVar4 == 1) {
          *(undefined2 *)(iVar2 + 0x3d) = 4;
        }
        break;
      case 4:
        *(undefined1 *)(iVar2 + 0x3d) = 0;
        *(undefined1 *)(iVar2 + 0x3e) = 0;
        *(undefined4 *)(iVar2 + 0x44) = 0;
        *(undefined4 *)(iVar2 + 0x40) = 0;
        *(undefined4 *)(iVar2 + 0x4a) = 0;
        *(undefined4 *)(iVar2 + 0x4e) =
             *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        *(undefined4 *)(iVar2 + 0x52) =
             *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        *(undefined4 *)(iVar2 + 0x56) =
             *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        *(undefined1 *)(iVar2 + 0x5a) = 0;
        return 1;
      }
      iVar4 = (int)*(short *)(iVar2 + 0x40);
      if (*(short *)(iVar2 + 0x40) == 0) {
        iVar4 = 1;
      }
      puVar5 = (undefined *)
               ___divsi3((int)(short)(*(short *)(iVar2 + 0x44) * *(short *)(iVar2 + 0x4c)),iVar4);
      if (*(short *)(iVar2 + 0x42) < 1) {
        cVar1 = '\0';
      }
      else {
        cVar1 = ___divsi3((int)*(short *)(iVar2 + 0x4a) * (int)*(short *)(iVar2 + 0x46));
      }
      if (iVar2 == 0) break;
      *(char *)(iVar2 + 0x48) = cVar1 + (char)puVar5;
      if (*(char *)(iVar2 + 0x3c) == '\0') {
        return 0;
      }
    }
    iVar2 = func_0x00e899f0();
    *(undefined4 *)(puVar8 + -0x24) = 0xf2721;
    *(undefined1 **)(puVar8 + -0x28) = puVar8 + -8;
    *(int *)(puVar8 + -0x2c) = 0;
    SetResUI();
    *(undefined1 *)(iVar2 + 0x3c) = 1;
    if (*(char *)(iVar2 + 0x58) == '\0') {
      uVar3 = 0x1ffff;
    }
    else {
      uVar3 = 0;
    }
    *(undefined4 *)(iVar2 + 0x44) = uVar3;
    *(undefined1 *)(iVar2 + 0x48) = 0;
    *(undefined2 *)(iVar2 + 0x3d) = 0;
    *(undefined4 *)(iVar2 + 0x4e) = 0;
    *(undefined4 *)(iVar2 + 0x4a) = 0;
    *(undefined4 *)(iVar2 + 0x54) = 0;
    *(undefined4 *)(iVar2 + 0x50) = 0;
    param_1 = *(int *)(puVar8 + -0x2c);
    puVar7 = *(undefined1 **)(puVar8 + -0x28);
    aiStack_50[10] = *(int *)(puVar8 + -0x24);
    puVar8 = puVar8 + -0x20;
    unaff_r8 = 0x4a;
    unaff_r6 = 0x40;
  } while( true );
}



// bool Res2DManager__LoadConfig (Res2DManager_o* __this, const MethodInfo* method);
// RVA 0xee158

undefined4 Res2DManager::LoadConfig(int param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined *puVar5;
  undefined4 unaff_r6;
  undefined4 uVar6;
  undefined1 *puVar7;
  int unaff_r8;
  undefined4 unaff_r10;
  undefined4 unaff_r11;
  undefined1 *puVar8;
  undefined8 uVar9;
  int aiStack_50 [11];
  undefined1 auStack_24 [4];
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  puVar7 = auStack_24 + 0x1c;
  puVar5 = (undefined *)0x141cd78;
  if (cRam0141cd78 == '\x01') {
    uVar3 = *(undefined4 *)PTR_DAT_0127d9d8;
  }
  else {
    uVar3 = func_0x00e8e7f8(0x159);
    *(undefined4 *)PTR_DAT_0127d7c8 = uVar3;
    uVar3 = func_0x00e8e7f8(0x15c);
    *(undefined4 *)PTR_DAT_0127d8cc = uVar3;
    uVar3 = func_0x00e8e7f8(0x132);
    *(undefined4 *)PTR_DAT_0127ca38 = uVar3;
    uVar3 = func_0x00e8e7f8(0x15e);
    *(undefined4 *)PTR_DAT_0127d8d4 = uVar3;
    uVar3 = func_0x00e8e7f8(0x160);
    *(undefined4 *)PTR_DAT_0127d8bc = uVar3;
    uVar3 = func_0x00e8e7f8(0x162);
    *(undefined4 *)PTR_DAT_0127d8c4 = uVar3;
    uVar3 = func_0x00e8e7f8(0x34);
    *(undefined4 *)PTR_DAT_0127c37c = uVar3;
    uVar3 = func_0x00e8f1d0(0x1cf);
    *(undefined4 *)PTR_DAT_0127d9d8 = uVar3;
    cRam0141cd78 = '\x01';
  }
  OpenDataInputStream(param_1,uVar3);
  if (*(int *)(param_1 + 0x10) != 0) {
    func_0x00e97d5c(&uStack_20,0x13);
    unaff_r8 = (*(code *)*uStack_1c)(uStack_20);
    if (*(int *)(param_1 + 0x10) != 0) {
      func_0x00e97d5c(&uStack_20,0x12);
      uVar3 = (*(code *)*uStack_1c)(uStack_20);
      *(undefined4 *)(param_1 + 8) = uVar3;
      puVar5 = PTR_DAT_0127d7c8;
      unaff_r6 = *(undefined4 *)PTR_DAT_0127d7c8;
      func_0x00e87108(unaff_r6);
      iVar2 = func_0x00e860a0(unaff_r6,unaff_r8 >> 0x18);
      *(int *)(param_1 + 0x14) = iVar2;
      if (iVar2 != 0) {
        uVar3 = LoadData(iVar2,*(undefined4 *)(param_1 + 0x10),*(undefined4 *)(iVar2 + 0xc),5);
        iVar2 = func_0x000f3138(uVar3,*(undefined4 *)puVar5);
        *(int *)(param_1 + 0x14) = iVar2;
        puVar5 = (undefined *)0x0;
        if (iVar2 != 0) {
          if (*(uint *)(iVar2 + 0xc) < 4) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)(iVar2 + 0x1c) != 0) {
            puVar5 = *(undefined **)(param_1 + 0x14);
            if (puVar5 == (undefined *)0x0) goto LAB_000f252e;
            if (*(uint *)(puVar5 + 0xc) < 4) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (*(int *)(puVar5 + 0x1c) == 0) goto LAB_000f252e;
            uVar3 = *(undefined4 *)(*(int *)(puVar5 + 0x1c) + 0xc);
            unaff_r6 = *(undefined4 *)PTR_DAT_0127d8cc;
            func_0x00e87108(unaff_r6);
            uVar3 = func_0x00e860a0(unaff_r6,uVar3);
            *(undefined4 *)(param_1 + 0x34) = uVar3;
            puVar5 = *(undefined **)(param_1 + 0x14);
            if (puVar5 == (undefined *)0x0) goto LAB_000f252e;
            if (*(uint *)(puVar5 + 0xc) < 4) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (*(int *)(puVar5 + 0x1c) == 0) goto LAB_000f252e;
            uVar3 = *(undefined4 *)(*(int *)(puVar5 + 0x1c) + 0xc);
            unaff_r6 = *(undefined4 *)PTR_DAT_0127ca38;
            func_0x00e87108(unaff_r6);
            uVar3 = func_0x00e860a0(unaff_r6,uVar3);
            *(undefined4 *)(param_1 + 0x38) = uVar3;
          }
          iVar2 = *(int *)(param_1 + 0x14);
          puVar5 = (undefined *)0x0;
          if (iVar2 != 0) {
            if (*(uint *)(iVar2 + 0xc) < 5) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (*(int *)(iVar2 + 0x20) != 0) {
              puVar5 = *(undefined **)(param_1 + 0x14);
              if (puVar5 == (undefined *)0x0) goto LAB_000f252e;
              if (*(uint *)(puVar5 + 0xc) < 5) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              if (*(int *)(puVar5 + 0x20) == 0) goto LAB_000f252e;
              uVar3 = *(undefined4 *)(*(int *)(puVar5 + 0x20) + 0xc);
              unaff_r6 = *(undefined4 *)PTR_DAT_0127d8d4;
              func_0x00e87108(unaff_r6);
              uVar3 = func_0x00e860a0(unaff_r6,uVar3);
              *(undefined4 *)(param_1 + 0x1c) = uVar3;
              puVar5 = *(undefined **)(param_1 + 0x14);
              if (puVar5 == (undefined *)0x0) goto LAB_000f252e;
              if (*(uint *)(puVar5 + 0xc) < 5) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              if (*(int *)(puVar5 + 0x20) == 0) goto LAB_000f252e;
              uVar3 = *(undefined4 *)(*(int *)(puVar5 + 0x20) + 0xc);
              unaff_r6 = *(undefined4 *)PTR_DAT_0127ca38;
              func_0x00e87108(unaff_r6);
              uVar3 = func_0x00e860a0(unaff_r6,uVar3);
              *(undefined4 *)(param_1 + 0x20) = uVar3;
            }
            iVar2 = *(int *)(param_1 + 0x14);
            puVar5 = (undefined *)0x0;
            if (iVar2 != 0) {
              if (*(uint *)(iVar2 + 0xc) < 2) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              if (*(int *)(iVar2 + 0x14) != 0) {
                puVar5 = *(undefined **)(param_1 + 0x14);
                if (puVar5 == (undefined *)0x0) goto LAB_000f252e;
                if (*(uint *)(puVar5 + 0xc) < 2) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                if (*(int *)(puVar5 + 0x14) == 0) goto LAB_000f252e;
                uVar3 = *(undefined4 *)(*(int *)(puVar5 + 0x14) + 0xc);
                unaff_r6 = *(undefined4 *)PTR_DAT_0127d8bc;
                func_0x00e87108(unaff_r6);
                uVar3 = func_0x00e860a0(unaff_r6,uVar3);
                *(undefined4 *)(param_1 + 0x24) = uVar3;
                puVar5 = *(undefined **)(param_1 + 0x14);
                if (puVar5 == (undefined *)0x0) goto LAB_000f252e;
                if (*(uint *)(puVar5 + 0xc) < 2) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                if (*(int *)(puVar5 + 0x14) == 0) goto LAB_000f252e;
                uVar3 = *(undefined4 *)(*(int *)(puVar5 + 0x14) + 0xc);
                unaff_r6 = *(undefined4 *)PTR_DAT_0127ca38;
                func_0x00e87108(unaff_r6);
                uVar3 = func_0x00e860a0(unaff_r6,uVar3);
                *(undefined4 *)(param_1 + 0x28) = uVar3;
              }
              iVar2 = *(int *)(param_1 + 0x14);
              puVar5 = (undefined *)0x0;
              if (iVar2 != 0) {
                if (*(uint *)(iVar2 + 0xc) < 3) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                uVar3 = 0;
                if (*(int *)(iVar2 + 0x18) == 0) {
LAB_000f24fa:
                  uVar3 = ReadUncode(uVar3,*(undefined4 *)(param_1 + 0x10));
                  uVar3 = LoadData(uVar3,*(undefined4 *)(param_1 + 0x10),0,0);
                  uVar3 = func_0x000f3138(uVar3,*(undefined4 *)PTR_DAT_0127c37c);
                  *(undefined4 *)(param_1 + 0x18) = uVar3;
                  CloseDataInputStream(param_1);
                  return 1;
                }
                puVar5 = *(undefined **)(param_1 + 0x14);
                if (puVar5 != (undefined *)0x0) {
                  if (*(uint *)(puVar5 + 0xc) < 3) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  if (*(int *)(puVar5 + 0x18) != 0) {
                    uVar3 = *(undefined4 *)(*(int *)(puVar5 + 0x18) + 0xc);
                    unaff_r6 = *(undefined4 *)PTR_DAT_0127d8c4;
                    func_0x00e87108(unaff_r6);
                    uVar3 = func_0x00e860a0(unaff_r6,uVar3);
                    *(undefined4 *)(param_1 + 0x2c) = uVar3;
                    puVar5 = *(undefined **)(param_1 + 0x14);
                    if (puVar5 != (undefined *)0x0) {
                      if (*(uint *)(puVar5 + 0xc) < 3) {
                        func_0x00e89b48();
                        func_0x00e89944();
                      }
                      if (*(int *)(puVar5 + 0x18) != 0) {
                        uVar3 = *(undefined4 *)(*(int *)(puVar5 + 0x18) + 0xc);
                        uVar6 = *(undefined4 *)PTR_DAT_0127ca38;
                        func_0x00e87108(uVar6);
                        uVar3 = func_0x00e860a0(uVar6,uVar3);
                        *(undefined4 *)(param_1 + 0x30) = uVar3;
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
  uVar9 = func_0x00e899f0();
  iVar2 = (int)uVar9;
  aiStack_50[10] = 0xf2533;
  if (*(char *)(iVar2 + 0x5b) == '\0') {
    LoadConfig(iVar2);
    *(undefined1 *)(iVar2 + 0x5b) = 1;
  }
  SetResUI(iVar2,(int)((ulonglong)uVar9 >> 0x20));
  *(undefined1 *)(iVar2 + 0x3c) = 1;
  if (*(char *)(iVar2 + 0x58) == '\0') {
    uVar3 = 0x1ffff;
  }
  else {
    uVar3 = 0;
  }
  *(undefined4 *)(iVar2 + 0x44) = uVar3;
  *(undefined1 *)(iVar2 + 0x48) = 0;
  *(undefined2 *)(iVar2 + 0x3d) = 0;
  *(undefined4 *)(iVar2 + 0x4e) = 0;
  *(undefined4 *)(iVar2 + 0x4a) = 0;
  *(undefined4 *)(iVar2 + 0x54) = 0;
  *(undefined4 *)(iVar2 + 0x50) = 0;
  puVar8 = auStack_24;
  do {
    *(int *)(puVar8 + -4) = aiStack_50[10];
    *(undefined1 **)(puVar8 + -8) = puVar7;
    *(undefined4 *)(puVar8 + -0xc) = unaff_r6;
    *(undefined **)(puVar8 + -0x10) = puVar5;
    *(int *)(puVar8 + -0x14) = param_1;
    *(undefined4 *)(puVar8 + -0x18) = unaff_r11;
    *(undefined4 *)(puVar8 + -0x1c) = unaff_r10;
    *(int *)(puVar8 + -0x20) = unaff_r8;
    unaff_r10 = 3;
    unaff_r11 = 4;
    while( true ) {
      switch(*(undefined1 *)(iVar2 + 0x3d)) {
      case 0:
        iVar4 = LoadProcUI(iVar2,*(undefined1 *)(iVar2 + 0x3c));
        if (iVar4 == 1) {
          *(undefined2 *)(iVar2 + 0x3d) = 1;
        }
        break;
      case 1:
        iVar4 = LoadProDatabase(iVar2,*(undefined1 *)(iVar2 + 0x3c));
        if (iVar4 == 1) {
          *(undefined2 *)(iVar2 + 0x3d) = 2;
        }
        break;
      case 2:
        iVar4 = LoadProFiles(iVar2,*(undefined1 *)(iVar2 + 0x3c));
        if (iVar4 == 1) {
          *(undefined2 *)(iVar2 + 0x3d) = 3;
        }
        break;
      case 3:
        iVar4 = LoadProMaterial(iVar2,*(undefined1 *)(iVar2 + 0x3c));
        if (iVar4 == 1) {
          *(undefined2 *)(iVar2 + 0x3d) = 4;
        }
        break;
      case 4:
        *(undefined1 *)(iVar2 + 0x3d) = 0;
        *(undefined1 *)(iVar2 + 0x3e) = 0;
        *(undefined4 *)(iVar2 + 0x44) = 0;
        *(undefined4 *)(iVar2 + 0x40) = 0;
        *(undefined4 *)(iVar2 + 0x4a) = 0;
        *(undefined4 *)(iVar2 + 0x4e) =
             *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        *(undefined4 *)(iVar2 + 0x52) =
             *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        *(undefined4 *)(iVar2 + 0x56) =
             *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        *(undefined1 *)(iVar2 + 0x5a) = 0;
        return 1;
      }
      iVar4 = (int)*(short *)(iVar2 + 0x40);
      if (*(short *)(iVar2 + 0x40) == 0) {
        iVar4 = 1;
      }
      puVar5 = (undefined *)
               ___divsi3((int)(short)(*(short *)(iVar2 + 0x44) * *(short *)(iVar2 + 0x4c)),iVar4);
      if (*(short *)(iVar2 + 0x42) < 1) {
        cVar1 = '\0';
      }
      else {
        cVar1 = ___divsi3((int)*(short *)(iVar2 + 0x4a) * (int)*(short *)(iVar2 + 0x46));
      }
      if (iVar2 == 0) break;
      *(char *)(iVar2 + 0x48) = cVar1 + (char)puVar5;
      if (*(char *)(iVar2 + 0x3c) == '\0') {
        return 0;
      }
    }
    iVar2 = func_0x00e899f0();
    *(undefined4 *)(puVar8 + -0x24) = 0xf2721;
    *(undefined1 **)(puVar8 + -0x28) = puVar8 + -8;
    *(int *)(puVar8 + -0x2c) = 0;
    SetResUI();
    *(undefined1 *)(iVar2 + 0x3c) = 1;
    if (*(char *)(iVar2 + 0x58) == '\0') {
      uVar3 = 0x1ffff;
    }
    else {
      uVar3 = 0;
    }
    *(undefined4 *)(iVar2 + 0x44) = uVar3;
    *(undefined1 *)(iVar2 + 0x48) = 0;
    *(undefined2 *)(iVar2 + 0x3d) = 0;
    *(undefined4 *)(iVar2 + 0x4e) = 0;
    *(undefined4 *)(iVar2 + 0x4a) = 0;
    *(undefined4 *)(iVar2 + 0x54) = 0;
    *(undefined4 *)(iVar2 + 0x50) = 0;
    param_1 = *(int *)(puVar8 + -0x2c);
    puVar7 = *(undefined1 **)(puVar8 + -0x28);
    aiStack_50[10] = *(int *)(puVar8 + -0x24);
    puVar8 = puVar8 + -0x20;
    unaff_r8 = 0x4a;
    unaff_r6 = 0x40;
  } while( true );
}



// void Res2DManager__Init (Res2DManager_o* __this, int32_t UI_index, const MethodInfo* method);
// RVA 0xee534

undefined4 Res2DManager::Init(int param_1,undefined4 param_2)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  int unaff_r7;
  undefined4 unaff_r8;
  undefined4 unaff_r10;
  undefined4 unaff_r11;
  undefined4 unaff_lr;
  
  if (*(char *)(param_1 + 0x5b) == '\0') {
    LoadConfig(param_1);
    *(undefined1 *)(param_1 + 0x5b) = 1;
  }
  SetResUI(param_1,param_2);
  *(undefined1 *)(param_1 + 0x3c) = 1;
  if (*(char *)(param_1 + 0x58) == '\0') {
    uVar2 = 0x1ffff;
  }
  else {
    uVar2 = 0;
  }
  *(undefined4 *)(param_1 + 0x44) = uVar2;
  *(undefined1 *)(param_1 + 0x48) = 0;
  *(undefined2 *)(param_1 + 0x3d) = 0;
  *(undefined4 *)(param_1 + 0x4e) = 0;
  *(undefined4 *)(param_1 + 0x4a) = 0;
  *(undefined4 *)(param_1 + 0x54) = 0;
  *(undefined4 *)(param_1 + 0x50) = 0;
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
      switch(*(undefined1 *)(param_1 + 0x3d)) {
      case 0:
        iVar3 = LoadProcUI(param_1,*(undefined1 *)(param_1 + 0x3c));
        if (iVar3 == 1) {
          *(undefined2 *)(param_1 + 0x3d) = 1;
        }
        break;
      case 1:
        iVar3 = LoadProDatabase(param_1,*(undefined1 *)(param_1 + 0x3c));
        if (iVar3 == 1) {
          *(undefined2 *)(param_1 + 0x3d) = 2;
        }
        break;
      case 2:
        iVar3 = LoadProFiles(param_1,*(undefined1 *)(param_1 + 0x3c));
        if (iVar3 == 1) {
          *(undefined2 *)(param_1 + 0x3d) = 3;
        }
        break;
      case 3:
        iVar3 = LoadProMaterial(param_1,*(undefined1 *)(param_1 + 0x3c));
        if (iVar3 == 1) {
          *(undefined2 *)(param_1 + 0x3d) = 4;
        }
        break;
      case 4:
        *(undefined1 *)(param_1 + 0x3d) = 0;
        *(undefined1 *)(param_1 + 0x3e) = 0;
        *(undefined4 *)(param_1 + 0x44) = 0;
        *(undefined4 *)(param_1 + 0x40) = 0;
        *(undefined4 *)(param_1 + 0x4a) = 0;
        *(undefined4 *)(param_1 + 0x4e) =
             *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        *(undefined4 *)(param_1 + 0x52) =
             *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        *(undefined4 *)(param_1 + 0x56) =
             *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        *(undefined1 *)(param_1 + 0x5a) = 0;
        return 1;
      }
      iVar3 = (int)*(short *)(param_1 + 0x40);
      if (*(short *)(param_1 + 0x40) == 0) {
        iVar3 = 1;
      }
      unaff_r5 = ___divsi3((int)(short)(*(short *)(param_1 + 0x44) * *(short *)(param_1 + 0x4c)),
                           iVar3);
      if (*(short *)(param_1 + 0x42) < 1) {
        cVar1 = '\0';
      }
      else {
        cVar1 = ___divsi3((int)*(short *)(param_1 + 0x4a) * (int)*(short *)(param_1 + 0x46));
      }
      if (param_1 == 0) break;
      *(char *)(param_1 + 0x48) = cVar1 + (char)unaff_r5;
      if (*(char *)(param_1 + 0x3c) == '\0') {
        return 0;
      }
    }
    param_1 = func_0x00e899f0();
    *(undefined4 *)((int)register0x00000054 + -0x24) = 0xf2721;
    *(int *)((int)register0x00000054 + -0x28) = (int)((int)register0x00000054 + -8);
    *(undefined4 *)((int)register0x00000054 + -0x2c) = 0;
    SetResUI();
    *(undefined1 *)(param_1 + 0x3c) = 1;
    if (*(char *)(param_1 + 0x58) == '\0') {
      uVar2 = 0x1ffff;
    }
    else {
      uVar2 = 0;
    }
    *(undefined4 *)(param_1 + 0x44) = uVar2;
    *(undefined1 *)(param_1 + 0x48) = 0;
    *(undefined2 *)(param_1 + 0x3d) = 0;
    *(undefined4 *)(param_1 + 0x4e) = 0;
    *(undefined4 *)(param_1 + 0x4a) = 0;
    *(undefined4 *)(param_1 + 0x54) = 0;
    *(undefined4 *)(param_1 + 0x50) = 0;
    unaff_r4 = *(undefined4 *)((int)register0x00000054 + -0x2c);
    unaff_r7 = *(int *)((int)register0x00000054 + -0x28);
    unaff_lr = *(undefined4 *)((int)register0x00000054 + -0x24);
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x20);
    unaff_r8 = 0x4a;
    unaff_r6 = 0x40;
  } while( true );
}



// void Res2DManager__SetResUI (Res2DManager_o* __this, int32_t index, const MethodInfo* method);
// RVA 0xee590

void Res2DManager::SetResUI(int param_1,uint param_2)

{
  undefined2 uVar1;
  short sVar2;
  undefined1 extraout_r1;
  int extraout_r2;
  int iVar3;
  
  iVar3 = *(int *)(param_1 + 0x1c);
  if (iVar3 == 0) {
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
  if ((int)*(uint *)(iVar3 + 0xc) <= (int)param_2) {
    return;
  }
  if (*(uint *)(iVar3 + 0xc) <= param_2) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  if (*(int *)(iVar3 + param_2 * 4 + 0x10) == 0) {
    sVar2 = *(short *)(param_1 + 0x40);
    if (*(char *)(param_1 + 0x58) == '\0') {
      sVar2 = sVar2 + 2;
      *(short *)(param_1 + 0x40) = sVar2;
    }
    *(short *)(param_1 + 0x40) = sVar2 + 1;
    *(undefined1 *)(param_1 + 0x58) = 1;
    iVar3 = *(int *)(param_1 + 0x20);
    if (iVar3 == 0) goto LAB_000f25ee;
    if (*(uint *)(iVar3 + 0xc) <= param_2) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    *(undefined1 *)(iVar3 + param_2 + 0x10) = 1;
  }
  return;
}



// void Res2DManager__LoadResInit (Res2DManager_o* __this, uint8_t mode, int32_t nMax, const MethodInfo* method);
// RVA 0xee5f4

void Res2DManager::LoadResInit(int param_1,undefined1 param_2,int param_3)

{
  undefined2 uVar1;
  
  *(undefined1 *)(param_1 + 0x3c) = param_2;
  if (*(char *)(param_1 + 0x58) == '\0') {
    *(undefined2 *)(param_1 + 0x46) = 1;
    *(short *)(param_1 + 0x44) = (short)param_3;
  }
  else {
    uVar1 = (undefined2)((uint)(param_3 - (param_3 >> 0x1f)) >> 1);
    *(undefined2 *)(param_1 + 0x44) = uVar1;
    *(undefined2 *)(param_1 + 0x46) = uVar1;
  }
  *(undefined1 *)(param_1 + 0x48) = 0;
  *(undefined2 *)(param_1 + 0x3d) = 0;
  *(undefined4 *)(param_1 + 0x4e) = 0;
  *(undefined4 *)(param_1 + 0x4a) = 0;
  *(undefined4 *)(param_1 + 0x54) = 0;
  *(undefined4 *)(param_1 + 0x50) = 0;
  return;
}



// bool Res2DManager__LoadResPro (Res2DManager_o* __this, const MethodInfo* method);
// RVA 0xee630

undefined4 Res2DManager::LoadResPro(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  int unaff_r7;
  undefined4 unaff_r8;
  undefined4 unaff_r10;
  undefined4 unaff_r11;
  undefined4 unaff_lr;
  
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
      switch(*(undefined1 *)(param_1 + 0x3d)) {
      case 0:
        iVar3 = LoadProcUI(param_1,*(undefined1 *)(param_1 + 0x3c));
        if (iVar3 == 1) {
          *(undefined2 *)(param_1 + 0x3d) = 1;
        }
        break;
      case 1:
        iVar3 = LoadProDatabase(param_1,*(undefined1 *)(param_1 + 0x3c));
        if (iVar3 == 1) {
          *(undefined2 *)(param_1 + 0x3d) = 2;
        }
        break;
      case 2:
        iVar3 = LoadProFiles(param_1,*(undefined1 *)(param_1 + 0x3c));
        if (iVar3 == 1) {
          *(undefined2 *)(param_1 + 0x3d) = 3;
        }
        break;
      case 3:
        iVar3 = LoadProMaterial(param_1,*(undefined1 *)(param_1 + 0x3c));
        if (iVar3 == 1) {
          *(undefined2 *)(param_1 + 0x3d) = 4;
        }
        break;
      case 4:
        *(undefined1 *)(param_1 + 0x3d) = 0;
        *(undefined1 *)(param_1 + 0x3e) = 0;
        *(undefined4 *)(param_1 + 0x44) = 0;
        *(undefined4 *)(param_1 + 0x40) = 0;
        *(undefined4 *)(param_1 + 0x4a) = 0;
        *(undefined4 *)(param_1 + 0x4e) =
             *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        *(undefined4 *)(param_1 + 0x52) =
             *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        *(undefined4 *)(param_1 + 0x56) =
             *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        *(undefined1 *)(param_1 + 0x5a) = 0;
        return 1;
      }
      iVar3 = (int)*(short *)(param_1 + 0x40);
      if (*(short *)(param_1 + 0x40) == 0) {
        iVar3 = 1;
      }
      unaff_r5 = ___divsi3((int)(short)(*(short *)(param_1 + 0x44) * *(short *)(param_1 + 0x4c)),
                           iVar3);
      if (*(short *)(param_1 + 0x42) < 1) {
        cVar1 = '\0';
      }
      else {
        cVar1 = ___divsi3((int)*(short *)(param_1 + 0x4a) * (int)*(short *)(param_1 + 0x46));
      }
      if (param_1 == 0) break;
      *(char *)(param_1 + 0x48) = cVar1 + (char)unaff_r5;
      if (*(char *)(param_1 + 0x3c) == '\0') {
        return 0;
      }
    }
    param_1 = func_0x00e899f0();
    *(undefined4 *)((int)register0x00000054 + -0x24) = 0xf2721;
    *(int *)((int)register0x00000054 + -0x28) = (int)((int)register0x00000054 + -8);
    *(undefined4 *)((int)register0x00000054 + -0x2c) = 0;
    SetResUI();
    *(undefined1 *)(param_1 + 0x3c) = 1;
    if (*(char *)(param_1 + 0x58) == '\0') {
      uVar2 = 0x1ffff;
    }
    else {
      uVar2 = 0;
    }
    *(undefined4 *)(param_1 + 0x44) = uVar2;
    *(undefined1 *)(param_1 + 0x48) = 0;
    *(undefined2 *)(param_1 + 0x3d) = 0;
    *(undefined4 *)(param_1 + 0x4e) = 0;
    *(undefined4 *)(param_1 + 0x4a) = 0;
    *(undefined4 *)(param_1 + 0x54) = 0;
    *(undefined4 *)(param_1 + 0x50) = 0;
    unaff_r4 = *(undefined4 *)((int)register0x00000054 + -0x2c);
    unaff_r7 = *(int *)((int)register0x00000054 + -0x28);
    unaff_lr = *(undefined4 *)((int)register0x00000054 + -0x24);
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x20);
    unaff_r8 = 0x4a;
    unaff_r6 = 0x40;
  } while( true );
}



// void Res2DManager__LoadImmediately (Res2DManager_o* __this, int32_t UI_index, const MethodInfo* method);
// RVA 0xee720

undefined4 Res2DManager::LoadImmediately(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  undefined4 *unaff_r7;
  undefined4 unaff_r8;
  undefined4 unaff_r10;
  undefined4 unaff_r11;
  undefined4 unaff_lr;
  undefined4 *puVar4;
  
  do {
    *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
    puVar4 = (undefined4 *)((int)register0x00000054 + -8);
    *puVar4 = unaff_r7;
    *(undefined4 *)((int)register0x00000054 + -0xc) = unaff_r4;
    SetResUI();
    *(undefined1 *)(param_1 + 0x3c) = 1;
    if (*(char *)(param_1 + 0x58) == '\0') {
      uVar2 = 0x1ffff;
    }
    else {
      uVar2 = 0;
    }
    *(undefined4 *)(param_1 + 0x44) = uVar2;
    *(undefined1 *)(param_1 + 0x48) = 0;
    *(undefined2 *)(param_1 + 0x3d) = 0;
    *(undefined4 *)(param_1 + 0x4e) = 0;
    *(undefined4 *)(param_1 + 0x4a) = 0;
    *(undefined4 *)(param_1 + 0x54) = 0;
    *(undefined4 *)(param_1 + 0x50) = 0;
    uVar2 = *(undefined4 *)((int)register0x00000054 + -0xc);
    *(undefined4 *)((int)register0x00000054 + -4) = *(undefined4 *)((int)register0x00000054 + -4);
    *puVar4 = *puVar4;
    *(undefined4 *)((int)register0x00000054 + -0xc) = unaff_r6;
    *(undefined4 *)((int)register0x00000054 + -0x10) = unaff_r5;
    *(undefined4 *)((int)register0x00000054 + -0x14) = uVar2;
    *(undefined4 *)((int)register0x00000054 + -0x18) = unaff_r11;
    *(undefined4 *)((int)register0x00000054 + -0x1c) = unaff_r10;
    *(undefined4 *)((int)register0x00000054 + -0x20) = unaff_r8;
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x20);
    unaff_r10 = 3;
    unaff_r11 = 4;
    while( true ) {
      switch(*(undefined1 *)(param_1 + 0x3d)) {
      case 0:
        iVar3 = LoadProcUI(param_1,*(undefined1 *)(param_1 + 0x3c));
        if (iVar3 == 1) {
          *(undefined2 *)(param_1 + 0x3d) = 1;
        }
        break;
      case 1:
        iVar3 = LoadProDatabase(param_1,*(undefined1 *)(param_1 + 0x3c));
        if (iVar3 == 1) {
          *(undefined2 *)(param_1 + 0x3d) = 2;
        }
        break;
      case 2:
        iVar3 = LoadProFiles(param_1,*(undefined1 *)(param_1 + 0x3c));
        if (iVar3 == 1) {
          *(undefined2 *)(param_1 + 0x3d) = 3;
        }
        break;
      case 3:
        iVar3 = LoadProMaterial(param_1,*(undefined1 *)(param_1 + 0x3c));
        if (iVar3 == 1) {
          *(undefined2 *)(param_1 + 0x3d) = 4;
        }
        break;
      case 4:
        *(undefined1 *)(param_1 + 0x3d) = 0;
        *(undefined1 *)(param_1 + 0x3e) = 0;
        *(undefined4 *)(param_1 + 0x44) = 0;
        *(undefined4 *)(param_1 + 0x40) = 0;
        *(undefined4 *)(param_1 + 0x4a) = 0;
        *(undefined4 *)(param_1 + 0x4e) =
             *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        *(undefined4 *)(param_1 + 0x52) =
             *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        *(undefined4 *)(param_1 + 0x56) =
             *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        *(undefined1 *)(param_1 + 0x5a) = 0;
        return 1;
      }
      iVar3 = (int)*(short *)(param_1 + 0x40);
      if (*(short *)(param_1 + 0x40) == 0) {
        iVar3 = 1;
      }
      unaff_r5 = ___divsi3((int)(short)(*(short *)(param_1 + 0x44) * *(short *)(param_1 + 0x4c)),
                           iVar3);
      if (*(short *)(param_1 + 0x42) < 1) {
        cVar1 = '\0';
      }
      else {
        cVar1 = ___divsi3((int)*(short *)(param_1 + 0x4a) * (int)*(short *)(param_1 + 0x46));
      }
      if (param_1 == 0) break;
      *(char *)(param_1 + 0x48) = cVar1 + (char)unaff_r5;
      if (*(char *)(param_1 + 0x3c) == '\0') {
        return 0;
      }
    }
    unaff_lr = 0xf2721;
    param_1 = func_0x00e899f0();
    unaff_r4 = 0;
    unaff_r8 = 0x4a;
    unaff_r6 = 0x40;
    unaff_r7 = puVar4;
  } while( true );
}



// System_IO_Stream_o* Res2DManager__GetInputStream (Res2DManager_o* __this, System_String_o* name, const MethodInfo* method);
// RVA 0xee764

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 Res2DManager::GetInputStream(int param_1,undefined4 param_2)

{
  char cVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined8 uVar6;
  undefined4 uStack_c0;
  int iStack_bc;
  undefined4 uStack_b8;
  undefined1 auStack_b4 [4];
  undefined4 uStack_b0;
  undefined *puStack_9c;
  int iStack_98;
  int **ppiStack_94;
  int iStack_90;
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
  uVar2 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127d9d4,param_2,0);
  piVar3 = (int *)UnityEngine.Resources::Load(0,uVar2,0);
  if (piVar3 != (int *)0x0) {
    uVar5 = (uint)*(byte *)(*(int *)PTR_DAT_0127c7f4 + 0xa8);
    if (((uVar5 <= *(byte *)(*piVar3 + 0xa8)) &&
        (*(int *)(*(int *)(*piVar3 + 0x58) + uVar5 * 4 + -4) == *(int *)PTR_DAT_0127c7f4)) &&
       (piVar3 != (int *)0x0)) {
      uVar2 = UnityEngine.TextAsset::get_bytes(piVar3,0);
      uVar4 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d7f0);
      System.IO.MemoryStream::_ctor(uVar4,uVar2,0);
      *(undefined4 *)(param_1 + 0xc) = uVar4;
      return uVar4;
    }
  }
  uVar6 = func_0x00e899f0();
  cVar1 = cRam0141cd64;
  iStack_1c = 0xf287f;
  ppiStack_94 = &piStack_20;
  puStack_8c = (undefined1 *)&uStack_c0;
  iStack_98 = _DAT_000f2a00 + 0xf28ba;
  puStack_9c = PTR____gxx_personality_sj0_0127c070;
  iStack_90 = (_DAT_000f2a04 | 1) + 0xf28d4;
  piStack_20 = (int *)((int)register0x00000054 + -8);
  __Unwind_SjLj_Register(auStack_b4);
  if (cVar1 == '\0') {
    uStack_b0 = 0xffffffff;
    uVar2 = func_0x00e8e7f8(0x156);
    *(undefined4 *)PTR_DAT_0127d680 = uVar2;
    uStack_b0 = 0xffffffff;
    uVar2 = func_0x00e8e7f8(0);
    *(undefined4 *)PTR_DAT_0127d808 = uVar2;
    cRam0141cd64 = '\x01';
  }
  uStack_b0 = 1;
  iStack_bc = (int)uVar6;
  uStack_b8 = GetInputStream((int)uVar6,(int)((ulonglong)uVar6 >> 0x20));
  uStack_b0 = 2;
  uStack_c0 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d680);
  uStack_b0 = 3;
  System.IO.BinaryReader::_ctor(uStack_c0,uStack_b8,0);
  *(undefined4 *)(iStack_bc + 0x10) = uStack_c0;
  uVar2 = __Unwind_SjLj_Unregister(auStack_b4);
  return uVar2;
}



// void Res2DManager__OpenDataInputStream (Res2DManager_o* __this, System_String_o* name, const MethodInfo* method);
// RVA 0xee880

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Res2DManager::OpenDataInputStream(int param_1,undefined4 param_2)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 uStack_a0;
  int iStack_9c;
  undefined4 uStack_98;
  undefined1 auStack_94 [4];
  undefined4 uStack_90;
  undefined *puStack_7c;
  int iStack_78;
  undefined1 *puStack_74;
  int iStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  cVar1 = cRam0141cd64;
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = (undefined1 *)&uStack_a0;
  iStack_78 = _DAT_000f2a00 + 0xf28ba;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  iStack_70 = (_DAT_000f2a04 | 1) + 0xf28d4;
  __Unwind_SjLj_Register(auStack_94);
  if (cVar1 == '\0') {
    uStack_90 = 0xffffffff;
    uVar2 = func_0x00e8e7f8(0x156);
    *(undefined4 *)PTR_DAT_0127d680 = uVar2;
    uStack_90 = 0xffffffff;
    uVar2 = func_0x00e8e7f8(0);
    *(undefined4 *)PTR_DAT_0127d808 = uVar2;
    cRam0141cd64 = '\x01';
  }
  uStack_90 = 1;
  iStack_9c = param_1;
  uStack_98 = GetInputStream(param_1,param_2);
  uStack_90 = 2;
  uStack_a0 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d680);
  uStack_90 = 3;
  System.IO.BinaryReader::_ctor(uStack_a0,uStack_98,0);
  *(undefined4 *)(iStack_9c + 0x10) = uStack_a0;
  __Unwind_SjLj_Unregister(auStack_94);
  return;
}



// void Res2DManager__CloseDataInputStream (Res2DManager_o* __this, const MethodInfo* method);
// RVA 0xeea08

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Res2DManager::CloseDataInputStream(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  undefined1 auStack_b0 [8];
  int iStack_a8;
  undefined4 uStack_a4;
  undefined4 *puStack_a0;
  undefined4 uStack_9c;
  undefined4 *puStack_98;
  undefined1 auStack_94 [4];
  undefined4 uStack_90;
  undefined *puStack_7c;
  int iStack_78;
  undefined1 *puStack_74;
  int iStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  cVar1 = cRam0141cd68;
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = auStack_b0;
  iStack_78 = _DAT_000f2b7c + 0xf2a40;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  iStack_70 = (_DAT_000f2b80 | 1) + 0xf2a58;
  __Unwind_SjLj_Register(auStack_94);
  if (cVar1 == '\0') {
    uStack_90 = 0xffffffff;
    uVar2 = func_0x00e8e7f8(0);
    *(undefined4 *)PTR_DAT_0127d808 = uVar2;
    cRam0141cd68 = '\x01';
  }
  if (*(int *)(param_1 + 0x10) != 0) {
    uStack_90 = 1;
    iStack_a8 = param_1;
    func_0x00e97d5c(&uStack_a4,6);
    uStack_90 = 2;
    (*(code *)*puStack_a0)(uStack_a4);
    if (*(int *)(iStack_a8 + 0xc) == 0) {
      uStack_90 = 3;
      func_0x00e899f0();
    }
    uStack_90 = 4;
    func_0x00e97d5c(&uStack_9c,0xc);
    uStack_90 = 5;
    (*(code *)*puStack_98)(uStack_9c);
    *(undefined8 *)(iStack_a8 + 0xc) = 0;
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
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * Res2DManager::LoadData(undefined4 param_1,int param_2,int param_3,int *param_4)

{
  bool bVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int extraout_r1;
  undefined4 uVar7;
  code *pcVar8;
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
  undefined4 *puStack_50;
  undefined4 uStack_4c;
  undefined4 *puStack_48;
  code *pcStack_44;
  int *piStack_40;
  int *piStack_3c;
  undefined4 *******pppppppuStack_38;
  undefined4 uStack_34;
  undefined1 auStack_30 [4];
  int *piStack_2c;
  undefined4 uStack_28;
  undefined4 ******ppppppuStack_24;
  
  pppppppuVar9 = (undefined4 *******)(auStack_30 + 0x28);
  ppuVar10 = (undefined4 **)auStack_30;
  pcVar8 = (code *)0x141cd6c;
  if (cRam0141cd6c == '\0') {
    uVar3 = func_0x00e8e7f8(0x34);
    *(undefined4 *)PTR_DAT_0127c37c = uVar3;
    uVar3 = func_0x00e8e7f8(0x83);
    *(undefined4 *)PTR_DAT_0127c75c = uVar3;
    uVar3 = func_0x00e8e7f8(0x157);
    *(undefined4 *)PTR_DAT_0127d7c4 = uVar3;
    uVar3 = func_0x00e8e7f8(0x132);
    *(undefined4 *)PTR_DAT_0127ca38 = uVar3;
    uVar3 = func_0x00e8e7f8(0x158);
    *(undefined4 *)PTR_DAT_0127d874 = uVar3;
    uVar3 = func_0x00e8e7f8(0x159);
    *(undefined4 *)PTR_DAT_0127d7c8 = uVar3;
    uVar3 = func_0x00e8e7f8(0x15a);
    *(undefined4 *)PTR_DAT_0127d7c0 = uVar3;
    uVar3 = func_0x00e8e7f8(0x15b);
    *(undefined4 *)PTR_DAT_0127d688 = uVar3;
    cRam0141cd6c = '\x01';
  }
  if (param_3 < 1) {
    if (param_2 != 0) {
      func_0x00e97d5c(&uStack_28,0x12,param_2);
      param_3 = (*(code *)*ppppppuStack_24)(uStack_28);
      if (param_3 < 1) {
        return (int *)0x0;
      }
      goto LAB_000f2c7c;
    }
  }
  else {
LAB_000f2c7c:
    switch(param_4) {
    case (int *)0x0:
      uVar3 = *(undefined4 *)PTR_DAT_0127c37c;
      func_0x00e87108(uVar3);
      param_4 = (int *)func_0x00e860a0(uVar3,param_3);
      if (param_3 < 1) {
        return param_4;
      }
      unaff_r10 = param_4 + 4;
      unaff_r5 = (int *)0x0;
      piVar5 = param_4;
      while (pcVar8 = (code *)ReadUncode(piVar5,param_2), param_4 != (int *)0x0) {
        piVar5 = (int *)param_4[3];
        if (piVar5 <= unaff_r5) {
          func_0x00e89b48();
          piVar5 = (int *)func_0x00e89944();
        }
        if ((pcVar8 != (code *)0x0) &&
           (piVar5 = (int *)func_0x00e87760(*(undefined4 *)(*param_4 + 0x18),*(undefined4 *)pcVar8),
           piVar5 == (int *)0x0)) goto code_r0x000f304e;
        unaff_r10[(int)unaff_r5] = (int)pcVar8;
        unaff_r5 = (int *)((int)unaff_r5 + 1);
        if (param_3 <= (int)unaff_r5) {
          return param_4;
        }
      }
      break;
    case (int *)0x1:
      pcVar8 = *(code **)PTR_DAT_0127c75c;
      func_0x00e87108(pcVar8);
      param_4 = (int *)func_0x00e860a0(pcVar8,param_3);
      if (param_3 < 1) {
        return param_4;
      }
      if (param_2 != 0) {
        unaff_r5 = param_4 + 4;
        unaff_r10 = (int *)0x0;
        while( true ) {
          func_0x00e97d5c(&uStack_28,0x13,param_2);
          pcVar8 = (code *)(*(code *)*ppppppuStack_24)(uStack_28);
          if (param_4 == (int *)0x0) break;
          if ((int *)param_4[3] <= unaff_r10) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          unaff_r5[(int)unaff_r10] = (int)pcVar8;
          unaff_r10 = (int *)((int)unaff_r10 + 1);
          if (param_3 <= (int)unaff_r10) {
            return param_4;
          }
        }
      }
      break;
    case (int *)0x2:
      pcVar8 = *(code **)PTR_DAT_0127d7c4;
      func_0x00e87108(pcVar8);
      param_4 = (int *)func_0x00e860a0(pcVar8,param_3);
      if (param_3 < 1) {
        return param_4;
      }
      if (param_2 != 0) {
        unaff_r5 = param_4 + 4;
        unaff_r10 = (int *)0x0;
        while( true ) {
          func_0x00e97d5c(&uStack_28,0x12,param_2);
          pcVar8 = (code *)(*(code *)*ppppppuStack_24)(uStack_28);
          if (param_4 == (int *)0x0) break;
          if ((int *)param_4[3] <= unaff_r10) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          *(short *)((int)unaff_r5 + (int)unaff_r10 * 2) = (short)pcVar8;
          unaff_r10 = (int *)((int)unaff_r10 + 1);
          if (param_3 <= (int)unaff_r10) {
            return param_4;
          }
        }
      }
      break;
    case (int *)0x3:
      pcVar8 = *(code **)PTR_DAT_0127ca38;
      func_0x00e87108(pcVar8);
      func_0x00e860a0(pcVar8,param_3);
      if (param_2 != 0) {
        func_0x00e97d5c(&uStack_28,0xe,param_2);
        piVar5 = (int *)(*(code *)*ppppppuStack_24)(uStack_28,param_3);
        return piVar5;
      }
      break;
    case (int *)0x4:
      uVar3 = *(undefined4 *)PTR_DAT_0127d874;
      func_0x00e87108(uVar3);
      param_4 = (int *)func_0x00e860a0(uVar3,param_3);
      unaff_r10 = (int *)PTR_DAT_0127c37c;
      if (param_3 < 1) {
        return param_4;
      }
      piStack_2c = param_4 + 4;
      unaff_r5 = (int *)0x0;
      pcVar8 = (code *)LoadData(&PTR_DAT_0127c37c,param_2,0,0);
      if (param_4 == (int *)0x0) break;
      if (param_4[3] == 0) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      uVar12 = CONCAT44(*unaff_r10,pcVar8);
      puVar11 = &UNK_000f2e7d;
      goto SUB_000f3138;
    case (int *)0x5:
      uVar3 = *(undefined4 *)PTR_DAT_0127d7c8;
      func_0x00e87108(uVar3);
      param_4 = (int *)func_0x00e860a0(uVar3,param_3);
      unaff_r10 = (int *)PTR_DAT_0127c75c;
      if (param_3 < 1) {
        return param_4;
      }
      piStack_2c = param_4 + 4;
      unaff_r5 = (int *)0x0;
      pcVar8 = (code *)LoadData(&PTR_DAT_0127c75c,param_2,0,1);
      if (param_4 != (int *)0x0) {
        if (param_4[3] == 0) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        uVar12 = CONCAT44(*unaff_r10,pcVar8);
        puVar11 = &UNK_000f2f0d;
        ppuVar10 = (undefined4 **)auStack_30;
        goto SUB_000f3138;
      }
      break;
    case (int *)0x6:
      uVar3 = *(undefined4 *)PTR_DAT_0127d7c0;
      func_0x00e87108(uVar3);
      param_4 = (int *)func_0x00e860a0(uVar3,param_3);
      unaff_r10 = (int *)PTR_DAT_0127d7c4;
      if (param_3 < 1) {
        return param_4;
      }
      piStack_2c = param_4 + 4;
      unaff_r5 = (int *)0x0;
      pcVar8 = (code *)LoadData(&PTR_DAT_0127d7c4,param_2,0,2);
      if (param_4 != (int *)0x0) {
        if (param_4[3] == 0) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        uVar12 = CONCAT44(*unaff_r10,pcVar8);
        puVar11 = &UNK_000f2f9b;
        ppuVar10 = (undefined4 **)auStack_30;
        goto SUB_000f3138;
      }
      break;
    case (int *)0x7:
      uVar3 = *(undefined4 *)PTR_DAT_0127d688;
      func_0x00e87108(uVar3);
      param_4 = (int *)func_0x00e860a0(uVar3,param_3);
      unaff_r10 = (int *)PTR_DAT_0127ca38;
      if (param_3 < 1) {
        return param_4;
      }
      piStack_2c = param_4 + 4;
      unaff_r5 = (int *)0x0;
      pcVar8 = (code *)LoadData(&PTR_DAT_0127ca38,param_2,0,3);
      if (param_4 != (int *)0x0) {
        if (param_4[3] == 0) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        uVar12 = CONCAT44(*unaff_r10,pcVar8);
        puVar11 = &UNK_000f3025;
        ppuVar10 = (undefined4 **)auStack_30;
        goto SUB_000f3138;
      }
      break;
    default:
      return (int *)0x0;
    }
    func_0x00e899f0();
code_r0x000f304e:
    func_0x00e89c8c();
    func_0x000eea40();
  }
  func_0x00e899f0();
  uStack_34 = 0xf305b;
  pcStack_44 = pcVar8;
  piStack_40 = unaff_r5;
  piStack_3c = param_4;
  pppppppuStack_38 = pppppppuVar9;
  if (cRam0141cd74 == '\0') {
    uVar3 = func_0x00e8e7f8(0x132);
    *(undefined4 *)PTR_DAT_0127ca38 = uVar3;
    uVar3 = func_0x00e8e7f8(0x6c);
    *(undefined4 *)PTR_DAT_0127c6c8 = uVar3;
    cRam0141cd74 = '\x01';
  }
  pcVar8 = (code *)0x0;
  unaff_r5 = (int *)0x141cd74;
  if (extraout_r1 != 0) {
    func_0x00e97d5c(&uStack_4c,0x12,extraout_r1);
    param_4 = (int *)(*(code *)*puStack_48)(uStack_4c);
    uVar3 = *(undefined4 *)PTR_DAT_0127ca38;
    func_0x00e87108(uVar3);
    unaff_r5 = (int *)func_0x00e860a0(uVar3,param_4);
    func_0x00e97d5c(&uStack_4c,10,extraout_r1);
    pcVar8 = (code *)*puStack_48;
    puStack_50 = puStack_48;
    (*pcVar8)(uStack_4c,unaff_r5,0,param_4);
    if (((*(byte *)(*(int *)PTR_DAT_0127c6c8 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c6c8 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar4 = System.Text.Encoding::get_Unicode(0,0);
    if (iVar4 != 0) {
      func_0x00e97d5c(&uStack_4c,0x16);
      piVar5 = (int *)(*(code *)*puStack_48)(uStack_4c,unaff_r5);
      return piVar5;
    }
  }
  puVar11 = (undefined *)0xf3139;
  uVar12 = func_0x00e899f0();
  pppppppuVar9 = &pppppppuStack_38;
  ppuVar10 = &puStack_50;
SUB_000f3138:
  uVar3 = (undefined4)((ulonglong)uVar12 >> 0x20);
  piVar5 = (int *)uVar12;
  *(undefined **)((int)ppuVar10 + -4) = puVar11;
  *(undefined4 ********)((int)ppuVar10 + -8) = pppppppuVar9;
  *(int **)((int)ppuVar10 + -0xc) = param_4;
  *(int **)((int)ppuVar10 + -0x10) = unaff_r5;
  *(code **)((int)ppuVar10 + -0x14) = pcVar8;
  *(int *)((int)ppuVar10 + -0x18) = param_3;
  *(int **)((int)ppuVar10 + -0x1c) = unaff_r10;
  *(int *)((int)ppuVar10 + -0x20) = param_2;
  *(undefined8 *)((int)ppuVar10 + -0x60) = unaff_d8;
  *(undefined8 *)((int)ppuVar10 + -0x58) = unaff_d9;
  *(undefined8 *)((int)ppuVar10 + -0x50) = unaff_d10;
  *(undefined8 *)((int)ppuVar10 + -0x48) = unaff_d11;
  *(undefined8 *)((int)ppuVar10 + -0x40) = unaff_d12;
  *(undefined8 *)((int)ppuVar10 + -0x38) = unaff_d13;
  *(undefined8 *)((int)ppuVar10 + -0x30) = unaff_d14;
  *(undefined8 *)((int)ppuVar10 + -0x28) = unaff_d15;
  iVar4 = _DAT_000f326c + 0xf316a;
  *(undefined **)((int)ppuVar10 + -0x7c) = PTR____gxx_personality_sj0_0127c070;
  *(int *)((int)ppuVar10 + -0x78) = iVar4;
  uVar2 = _DAT_000f3270;
  *(undefined1 **)((int)ppuVar10 + -0x74) = (undefined1 *)((int)ppuVar10 + -8);
  *(undefined1 **)((int)ppuVar10 + -0x6c) = (undefined1 *)((int)ppuVar10 + -0xa0);
  *(uint *)((int)ppuVar10 + -0x70) = (uVar2 | 1) + 0xf317e;
  __Unwind_SjLj_Register((undefined1 *)((int)ppuVar10 + -0x94));
  if (piVar5 != (int *)0x0) {
    *(undefined4 *)((int)ppuVar10 + -0x90) = 0xffffffff;
    piVar6 = (int *)func_0x00e91ac4(piVar5,uVar3);
    if (piVar6 != (int *)0x0) goto LAB_000f31d4;
    uVar7 = *(undefined4 *)(*piVar5 + 0x18);
    *(undefined4 *)((int)ppuVar10 + -0x90) = 0xffffffff;
    func_0x00e89e94((undefined1 *)((int)ppuVar10 + -0x9c),uVar7,uVar3);
    *(undefined4 *)((int)ppuVar10 + -0x90) = 1;
    func_0x00e89b0c(*(undefined4 *)((int)ppuVar10 + -0x9c));
    *(undefined4 *)((int)ppuVar10 + -0x90) = 2;
    func_0x00e89944();
    puVar11 = (undefined *)(*(int *)((int)ppuVar10 + -0x9c) + -0xc);
    if (puVar11 != PTR___ZNSs4_Rep20_S_empty_rep_storageE_0127c390) {
      piVar5 = (int *)(*(int *)((int)ppuVar10 + -0x9c) + -4);
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar5);
        iVar4 = *piVar5;
        bVar1 = (bool)hasExclusiveAccess(piVar5);
      } while (!bVar1);
      *piVar5 = iVar4 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar4 < 1) {
        __ZNSs4_Rep10_M_destroyERKSaIcE(puVar11,(undefined1 *)((int)ppuVar10 + -0x98));
      }
    }
  }
  piVar6 = (int *)0x0;
LAB_000f31d4:
  __Unwind_SjLj_Unregister((undefined1 *)((int)ppuVar10 + -0x94));
  return piVar6;
}



// System_String_o* Res2DManager__ReadUncode (Il2CppObject* __this, System_IO_BinaryReader_o* br, const MethodInfo* method);
// RVA 0xef05c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int Res2DManager::ReadUncode(undefined4 param_1,int param_2)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  undefined1 auStack_c0 [4];
  int iStack_bc;
  undefined1 auStack_b8 [4];
  undefined1 auStack_b4 [4];
  undefined4 uStack_b0;
  undefined *puStack_9c;
  int iStack_98;
  int **ppiStack_94;
  int iStack_90;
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
  if (param_2 != 0) {
    func_0x00e97d5c(&uStack_1c,0x12,param_2);
    uVar2 = (*(code *)*puStack_18)(uStack_1c);
    uVar5 = *(undefined4 *)PTR_DAT_0127ca38;
    func_0x00e87108(uVar5);
    uVar5 = func_0x00e860a0(uVar5,uVar2);
    func_0x00e97d5c(&uStack_1c,10,param_2);
    puStack_20 = puStack_18;
    (*(code *)*puStack_18)(uStack_1c,uVar5,0,uVar2);
    if (((*(byte *)(*(int *)PTR_DAT_0127c6c8 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c6c8 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar3 = System.Text.Encoding::get_Unicode(0,0);
    if (iVar3 != 0) {
      func_0x00e97d5c(&uStack_1c,0x16);
      iVar3 = (*(code *)*puStack_18)(uStack_1c,uVar5);
      return iVar3;
    }
  }
  uVar6 = func_0x00e899f0();
  uVar2 = (undefined4)((ulonglong)uVar6 >> 0x20);
  piVar4 = (int *)uVar6;
  uStack_24 = 0xf3139;
  ppiStack_94 = &piStack_28;
  puStack_8c = auStack_c0;
  iStack_98 = _DAT_000f326c + 0xf316a;
  puStack_9c = PTR____gxx_personality_sj0_0127c070;
  iStack_90 = (_DAT_000f3270 | 1) + 0xf317e;
  piStack_28 = (int *)((int)register0x00000054 + -8);
  __Unwind_SjLj_Register(auStack_b4);
  if (piVar4 != (int *)0x0) {
    uStack_b0 = 0xffffffff;
    iVar3 = func_0x00e91ac4(piVar4,uVar2);
    if (iVar3 != 0) goto LAB_000f31d4;
    uStack_b0 = 0xffffffff;
    func_0x00e89e94(&iStack_bc,*(undefined4 *)(*piVar4 + 0x18),uVar2);
    uStack_b0 = 1;
    func_0x00e89b0c(iStack_bc);
    uStack_b0 = 2;
    func_0x00e89944();
    if ((undefined *)(iStack_bc + -0xc) != PTR___ZNSs4_Rep20_S_empty_rep_storageE_0127c390) {
      piVar4 = (int *)(iStack_bc + -4);
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar4);
        iVar3 = *piVar4;
        bVar1 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar1);
      *piVar4 = iVar3 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar3 < 1) {
        __ZNSs4_Rep10_M_destroyERKSaIcE((undefined *)(iStack_bc + -0xc),auStack_b8);
      }
    }
  }
  iVar3 = 0;
LAB_000f31d4:
  __Unwind_SjLj_Unregister(auStack_b4);
  return iVar3;
}



// System_String_o* Res2DManager__ReadUTF8 (Il2CppObject* __this, System_IO_BinaryReader_o* br, const MethodInfo* method);
// RVA 0xef274

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint Res2DManager::ReadUTF8(undefined4 param_1,int param_2)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  char extraout_r1;
  int extraout_r1_00;
  int *extraout_r1_01;
  undefined4 *puVar6;
  undefined4 *extraout_r2;
  undefined4 *extraout_r2_00;
  undefined4 *extraout_r2_01;
  undefined4 *extraout_r2_02;
  undefined4 *extraout_r2_03;
  undefined4 *extraout_r2_04;
  int iVar7;
  int extraout_r3;
  int extraout_r3_00;
  undefined4 uVar8;
  uint uVar9;
  undefined8 uVar10;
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
  int iStack_c4;
  char cStack_c0;
  byte bStack_bc;
  byte bStack_b8;
  undefined1 auStack_b4 [4];
  undefined4 uStack_b0;
  undefined *puStack_9c;
  int iStack_98;
  int **ppiStack_94;
  int iStack_90;
  undefined1 *puStack_8c;
  int *piStack_28;
  undefined4 uStack_24;
  undefined4 *puStack_20;
  undefined4 uStack_1c;
  undefined4 *puStack_18;
  
  if (cRam0141cd70 == '\0') {
    uVar2 = func_0x00e8e7f8(0x132);
    *(undefined4 *)PTR_DAT_0127ca38 = uVar2;
    uVar2 = func_0x00e8e7f8(0x6c);
    *(undefined4 *)PTR_DAT_0127c6c8 = uVar2;
    cRam0141cd70 = '\x01';
  }
  if (param_2 != 0) {
    func_0x00e97d5c(&uStack_1c,0x12,param_2);
    uVar2 = (*(code *)*puStack_18)(uStack_1c);
    uVar8 = *(undefined4 *)PTR_DAT_0127ca38;
    func_0x00e87108(uVar8);
    uVar8 = func_0x00e860a0(uVar8,uVar2);
    func_0x00e97d5c(&uStack_1c,10,param_2);
    puStack_20 = puStack_18;
    (*(code *)*puStack_18)(uStack_1c,uVar8,0,uVar2);
    if (((*(byte *)(*(int *)PTR_DAT_0127c6c8 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c6c8 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar3 = System.Text.Encoding::get_UTF8(0,0);
    if (iVar3 != 0) {
      func_0x00e97d5c(&uStack_1c,0x16);
      uVar4 = (*(code *)*puStack_18)(uStack_1c,uVar8);
      return uVar4;
    }
  }
  iStack_c4 = func_0x00e899f0();
  cVar1 = cRam0141cd80;
  uStack_24 = 0xf3351;
  ppiStack_94 = &piStack_28;
  puStack_8c = (undefined1 *)apuStack_100;
  iStack_98 = _DAT_000f39f4 + 0xf338e;
  puStack_9c = PTR____gxx_personality_sj0_0127c070;
  iStack_90 = (_DAT_000f39f8 | 1) + 0xf33a2;
  cStack_c0 = extraout_r1;
  piStack_28 = (int *)((int)register0x00000054 + -8);
  __Unwind_SjLj_Register(auStack_b4);
  if (cVar1 == '\0') {
    uStack_b0 = 0xffffffff;
    uVar2 = func_0x00e8e7f8(0x15f);
    *(undefined4 *)PTR_DAT_0127d8d8 = uVar2;
    uStack_b0 = 0xffffffff;
    uVar2 = func_0x00e8e7f8(0);
    *(undefined4 *)PTR_DAT_0127d808 = uVar2;
    uStack_b0 = 0xffffffff;
    uVar2 = func_0x00e8f1d0(0x1d0);
    *(undefined4 *)PTR_DAT_0127d9dc = uVar2;
    cRam0141cd80 = '\x01';
  }
  uVar4 = 1;
  if (*(char *)(iStack_c4 + 0x58) != '\0') {
    puStack_e8 = (undefined4 *)PTR_DAT_0127d9dc;
    puStack_f0 = (undefined4 *)PTR_DAT_0127d8d8;
    puVar6 = (undefined4 *)PTR_DAT_0127d9dc;
    do {
      cVar1 = *(char *)(iStack_c4 + 0x3e);
      if (cVar1 == '\0') {
        uStack_b0 = 0xffffffff;
        OpenDataInputStream(iStack_c4,*puVar6);
        *(undefined1 *)(iStack_c4 + 0x3e) = 1;
        *(short *)(iStack_c4 + 0x4c) = *(short *)(iStack_c4 + 0x4c) + 1;
      }
      else {
        if (cVar1 == '\x01') {
          puVar6 = *(undefined4 **)(iStack_c4 + 0x1c);
          if (puVar6 != (undefined4 *)0x0) goto LAB_000f3580;
          uVar4 = 1;
          do {
            bStack_b8 = (byte)uVar4;
            uStack_b0 = 0x2c;
            func_0x00e899f0();
            puVar6 = extraout_r2;
LAB_000f3580:
            uVar4 = 1;
            iVar7 = 0;
            iVar3 = (int)*(short *)(iStack_c4 + 0x4e);
            iStack_e4 = iVar3 << 2;
            iStack_e0 = iVar3;
            do {
              bStack_bc = (byte)uVar4 & 1;
              uStack_dc = iVar3 + iVar7;
              if ((int)puVar6[3] <= (int)uStack_dc) {
                puVar6 = puStack_e8;
                if (bStack_bc == 1) {
                  *(undefined1 *)(iStack_c4 + 0x3e) = 2;
                }
                goto LAB_000f3984;
              }
              iStack_d8 = iVar7;
              if ((uint)puVar6[3] <= uStack_dc) {
                uStack_b0 = 1;
                puStack_ec = puVar6;
                func_0x00e89b48();
                uStack_b0 = 2;
                func_0x00e89944();
                puVar6 = puStack_ec;
              }
              if (*(int *)((int)puVar6 + iStack_d8 * 4 + iStack_e4 + 0x10) == 0) {
                puVar6 = *(undefined4 **)(iStack_c4 + 0x20);
                if (puVar6 == (undefined4 *)0x0) {
                  bStack_b8 = bStack_bc;
                  uStack_b0 = 4;
                  func_0x00e899f0();
                  puVar6 = extraout_r2_00;
                }
                if ((uint)puVar6[3] <= uStack_dc) {
                  uStack_b0 = 5;
                  puStack_ec = puVar6;
                  func_0x00e89b48();
                  uStack_b0 = 6;
                  func_0x00e89944();
                  puVar6 = puStack_ec;
                }
                if (*(char *)((int)puVar6 + iStack_d8 + iStack_e0 + 0x10) == '\0')
                goto LAB_000f372c;
                piStack_f4 = *(int **)(iStack_c4 + 0x1c);
                uStack_b0 = 7;
                puStack_ec = (undefined4 *)func_0x00e919f4(*puStack_f0);
                uStack_b0 = 8;
                System.Object::_ctor(puStack_ec,0);
                piVar5 = piStack_f4;
                puVar6 = puStack_ec;
                if (piStack_f4 == (int *)0x0) {
                  bStack_b8 = bStack_bc;
                  uStack_b0 = 9;
                  piVar5 = (int *)func_0x00e899f0();
                  puVar6 = extraout_r2_01;
                }
                if ((uint)piVar5[3] <= uStack_dc) {
                  uStack_b0 = 10;
                  func_0x00e89b48();
                  uStack_b0 = 0xb;
                  func_0x00e89944();
                  puVar6 = puStack_ec;
                }
                if (puVar6 != (undefined4 *)0x0) {
                  uStack_b0 = 0xc;
                  puStack_ec = puVar6;
                  iVar3 = func_0x00e87760(*(undefined4 *)(*piStack_f4 + 0x18),*puVar6);
                  puVar6 = puStack_ec;
                  if (iVar3 == 0) {
                    bStack_b8 = bStack_bc;
                    uStack_b0 = 0xd;
                    func_0x00e89c8c();
                    bStack_b8 = bStack_bc;
                    uStack_b0 = 0xe;
                    func_0x000eea40();
                    puVar6 = extraout_r2_04;
                  }
                }
                *(undefined4 **)((int)piStack_f4 + iStack_d8 * 4 + iStack_e4 + 0x10) = puVar6;
                puVar6 = *(undefined4 **)(iStack_c4 + 0x1c);
                if (puVar6 == (undefined4 *)0x0) {
                  bStack_b8 = bStack_bc;
                  uStack_b0 = 0xf;
                  func_0x00e899f0();
                  puVar6 = extraout_r2_02;
                }
                if ((uint)puVar6[3] <= uStack_dc) {
                  uStack_b0 = 0x10;
                  puStack_ec = puVar6;
                  func_0x00e89b48();
                  uStack_b0 = 0x11;
                  func_0x00e89944();
                  puVar6 = puStack_ec;
                }
                iVar3 = *(int *)((int)puVar6 + iStack_d8 * 4 + iStack_e4 + 0x10);
                if (iVar3 == 0) {
                  bStack_b8 = bStack_bc;
                  uStack_b0 = 0x12;
                  iVar3 = func_0x00e899f0();
                }
                uStack_b0 = 0x13;
                UnitUI::Load(iVar3,*(undefined4 *)(iStack_c4 + 0x10));
                puVar6 = *(undefined4 **)(iStack_c4 + 0x1c);
                if (puVar6 == (undefined4 *)0x0) {
                  bStack_b8 = bStack_bc;
                  uStack_b0 = 0x14;
                  func_0x00e899f0();
                  puVar6 = extraout_r2_03;
                }
                if ((uint)puVar6[3] <= uStack_dc) {
                  uStack_b0 = 0x15;
                  puStack_ec = puVar6;
                  func_0x00e89b48();
                  uStack_b0 = 0x16;
                  func_0x00e89944();
                  puVar6 = puStack_ec;
                }
                iVar3 = *(int *)((int)puVar6 + iStack_d8 * 4 + iStack_e4 + 0x10);
                if (iVar3 == 0) {
                  bStack_b8 = bStack_bc;
                  uStack_b0 = 0x17;
                  iVar3 = func_0x00e899f0();
                }
                uStack_b0 = 0x18;
                UpdateMaterialCount(iStack_c4,*(undefined4 *)(iVar3 + 0x14),1);
                uVar4 = 0;
                *(short *)(iStack_c4 + 0x4c) = *(short *)(iStack_c4 + 0x4c) + 1;
                *(short *)(iStack_c4 + 0x4e) = (short)uStack_dc + 1;
                iVar3 = iStack_e0;
                iVar7 = iStack_d8;
                if (cStack_c0 == '\0') goto LAB_000f399a;
              }
              else {
LAB_000f372c:
                uVar10 = CONCAT44(iStack_e0,*(int *)(iStack_c4 + 0x1c));
                iVar7 = iStack_d8;
                if (*(int *)(iStack_c4 + 0x1c) == 0) {
                  bStack_b8 = bStack_bc;
                  uStack_b0 = 0x19;
                  uVar10 = func_0x00e899f0();
                  iVar7 = extraout_r3;
                }
                iVar3 = (int)((ulonglong)uVar10 >> 0x20);
                uVar4 = (uint)bStack_bc;
                uVar9 = uStack_dc + 1;
                if ((int)uVar9 < *(int *)((int)uVar10 + 0xc)) {
                  iStack_e0 = iVar3;
                  if (*(int *)(iStack_c4 + 0x10) == 0) {
                    bStack_b8 = bStack_bc;
                    uStack_b0 = 0x1a;
                    func_0x00e899f0();
                    iVar7 = extraout_r3_00;
                  }
                  uStack_b0 = 0x1b;
                  piStack_f4 = (int *)uVar9;
                  iStack_d8 = iVar7;
                  func_0x00e97d5c(&uStack_d4,5);
                  uStack_b0 = 0x1c;
                  iStack_f8 = (*(code *)*puStack_d0)(uStack_d4);
                  iVar3 = *(int *)(iStack_c4 + 0x14);
                  if (iVar3 == 0) {
                    bStack_b8 = bStack_bc;
                    uStack_b0 = 0x1d;
                    func_0x00e899f0();
                    iVar3 = extraout_r1_00;
                  }
                  puStack_ec = (undefined4 *)iVar3;
                  if (*(uint *)(iVar3 + 0xc) < 5) {
                    uStack_b0 = 0x1e;
                    func_0x00e89b48();
                    uStack_b0 = 0x1f;
                    func_0x00e89944();
                  }
                  iVar3 = *(int *)((int)puStack_ec + 0x20);
                  if (iVar3 == 0) {
                    bStack_b8 = bStack_bc;
                    uStack_b0 = 0x20;
                    iVar3 = func_0x00e899f0();
                  }
                  if (*(uint *)(iVar3 + 0xc) <= piStack_f4) {
                    uStack_b0 = 0x21;
                    func_0x00e89b48();
                    uStack_b0 = 0x22;
                    func_0x00e89944();
                  }
                  piVar5 = *(int **)(iStack_c4 + 0x14);
                  if (piVar5 == (int *)0x0) {
                    bStack_b8 = bStack_bc;
                    uStack_b0 = 0x23;
                    func_0x00e899f0();
                    piVar5 = extraout_r1_01;
                  }
                  piStack_f4 = piVar5;
                  if ((uint)piVar5[3] < 5) {
                    uStack_b0 = 0x24;
                    func_0x00e89b48();
                    uStack_b0 = 0x25;
                    func_0x00e89944();
                  }
                  iVar3 = piStack_f4[8];
                  if (iVar3 == 0) {
                    bStack_b8 = bStack_bc;
                    uStack_b0 = 0x26;
                    iVar3 = func_0x00e899f0();
                  }
                  if (*(uint *)(iVar3 + 0xc) <= uStack_dc) {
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
                  uVar4 = (uint)bStack_bc;
                  iVar3 = iStack_e0;
                  iVar7 = iStack_d8;
                }
              }
              iVar7 = iVar7 + 1;
              puVar6 = *(undefined4 **)(iStack_c4 + 0x1c);
            } while (puVar6 != (undefined4 *)0x0);
          } while( true );
        }
        if (cVar1 == '\x02') {
          *(short *)(iStack_c4 + 0x4c) = *(short *)(iStack_c4 + 0x4c) + 1;
          *(undefined1 *)(iStack_c4 + 0x58) = 0;
          uStack_b0 = 0xffffffff;
          CloseDataInputStream(iStack_c4);
          uVar4 = 1;
          goto LAB_000f399a;
        }
      }
LAB_000f3984:
      cVar1 = '\0';
      if (cStack_c0 != '\0') {
        cVar1 = *(char *)(iStack_c4 + 0x58);
      }
    } while (cStack_c0 != '\0' && cVar1 != '\0');
    uVar4 = 0;
  }
LAB_000f399a:
  __Unwind_SjLj_Unregister(auStack_b4);
  return uVar4;
}



// bool Res2DManager__LoadProcUI (Res2DManager_o* __this, uint8_t mode, const MethodInfo* method);
// RVA 0xef350

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

byte Res2DManager::LoadProcUI(int param_1,char param_2)

{
  char cVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  int extraout_r1;
  int *extraout_r1_00;
  undefined4 *puVar5;
  undefined4 *extraout_r2;
  undefined4 *extraout_r2_00;
  undefined4 *extraout_r2_01;
  undefined4 *extraout_r2_02;
  undefined4 *extraout_r2_03;
  undefined4 *extraout_r2_04;
  int iVar6;
  int extraout_r3;
  int extraout_r3_00;
  byte bVar7;
  uint uVar8;
  undefined8 uVar9;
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
  int iStack_a4;
  char cStack_a0;
  byte bStack_9c;
  byte bStack_98;
  undefined1 auStack_94 [4];
  undefined4 uStack_90;
  undefined *puStack_7c;
  int iStack_78;
  undefined1 *puStack_74;
  int iStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  cVar1 = cRam0141cd80;
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = (undefined1 *)apuStack_e0;
  iStack_78 = _DAT_000f39f4 + 0xf338e;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  iStack_70 = (_DAT_000f39f8 | 1) + 0xf33a2;
  iStack_a4 = param_1;
  cStack_a0 = param_2;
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
  bVar7 = 1;
  if (*(char *)(iStack_a4 + 0x58) != '\0') {
    puStack_c8 = (undefined4 *)PTR_DAT_0127d9dc;
    puStack_d0 = (undefined4 *)PTR_DAT_0127d8d8;
    puVar5 = (undefined4 *)PTR_DAT_0127d9dc;
    do {
      cVar1 = *(char *)(iStack_a4 + 0x3e);
      if (cVar1 == '\0') {
        uStack_90 = 0xffffffff;
        OpenDataInputStream(iStack_a4,*puVar5);
        *(undefined1 *)(iStack_a4 + 0x3e) = 1;
        *(short *)(iStack_a4 + 0x4c) = *(short *)(iStack_a4 + 0x4c) + 1;
      }
      else {
        if (cVar1 == '\x01') {
          puVar5 = *(undefined4 **)(iStack_a4 + 0x1c);
          if (puVar5 != (undefined4 *)0x0) goto LAB_000f3580;
          bVar7 = 1;
          do {
            bStack_98 = bVar7;
            uStack_90 = 0x2c;
            func_0x00e899f0();
            puVar5 = extraout_r2;
LAB_000f3580:
            bVar7 = 1;
            iVar6 = 0;
            iVar4 = (int)*(short *)(iStack_a4 + 0x4e);
            iStack_c4 = iVar4 << 2;
            iStack_c0 = iVar4;
            do {
              bStack_9c = bVar7 & 1;
              uStack_bc = iVar4 + iVar6;
              if ((int)puVar5[3] <= (int)uStack_bc) {
                puVar5 = puStack_c8;
                if (bStack_9c == 1) {
                  *(undefined1 *)(iStack_a4 + 0x3e) = 2;
                }
                goto LAB_000f3984;
              }
              iStack_b8 = iVar6;
              if ((uint)puVar5[3] <= uStack_bc) {
                uStack_90 = 1;
                puStack_cc = puVar5;
                func_0x00e89b48();
                uStack_90 = 2;
                func_0x00e89944();
                puVar5 = puStack_cc;
              }
              if (*(int *)((int)puVar5 + iStack_b8 * 4 + iStack_c4 + 0x10) == 0) {
                puVar5 = *(undefined4 **)(iStack_a4 + 0x20);
                if (puVar5 == (undefined4 *)0x0) {
                  bStack_98 = bStack_9c;
                  uStack_90 = 4;
                  func_0x00e899f0();
                  puVar5 = extraout_r2_00;
                }
                if ((uint)puVar5[3] <= uStack_bc) {
                  uStack_90 = 5;
                  puStack_cc = puVar5;
                  func_0x00e89b48();
                  uStack_90 = 6;
                  func_0x00e89944();
                  puVar5 = puStack_cc;
                }
                if (*(char *)((int)puVar5 + iStack_b8 + iStack_c0 + 0x10) == '\0')
                goto LAB_000f372c;
                piStack_d4 = *(int **)(iStack_a4 + 0x1c);
                uStack_90 = 7;
                puStack_cc = (undefined4 *)func_0x00e919f4(*puStack_d0);
                uStack_90 = 8;
                System.Object::_ctor(puStack_cc,0);
                piVar3 = piStack_d4;
                puVar5 = puStack_cc;
                if (piStack_d4 == (int *)0x0) {
                  bStack_98 = bStack_9c;
                  uStack_90 = 9;
                  piVar3 = (int *)func_0x00e899f0();
                  puVar5 = extraout_r2_01;
                }
                if ((uint)piVar3[3] <= uStack_bc) {
                  uStack_90 = 10;
                  func_0x00e89b48();
                  uStack_90 = 0xb;
                  func_0x00e89944();
                  puVar5 = puStack_cc;
                }
                if (puVar5 != (undefined4 *)0x0) {
                  uStack_90 = 0xc;
                  puStack_cc = puVar5;
                  iVar4 = func_0x00e87760(*(undefined4 *)(*piStack_d4 + 0x18),*puVar5);
                  puVar5 = puStack_cc;
                  if (iVar4 == 0) {
                    bStack_98 = bStack_9c;
                    uStack_90 = 0xd;
                    func_0x00e89c8c();
                    bStack_98 = bStack_9c;
                    uStack_90 = 0xe;
                    func_0x000eea40();
                    puVar5 = extraout_r2_04;
                  }
                }
                *(undefined4 **)((int)piStack_d4 + iStack_b8 * 4 + iStack_c4 + 0x10) = puVar5;
                puVar5 = *(undefined4 **)(iStack_a4 + 0x1c);
                if (puVar5 == (undefined4 *)0x0) {
                  bStack_98 = bStack_9c;
                  uStack_90 = 0xf;
                  func_0x00e899f0();
                  puVar5 = extraout_r2_02;
                }
                if ((uint)puVar5[3] <= uStack_bc) {
                  uStack_90 = 0x10;
                  puStack_cc = puVar5;
                  func_0x00e89b48();
                  uStack_90 = 0x11;
                  func_0x00e89944();
                  puVar5 = puStack_cc;
                }
                iVar4 = *(int *)((int)puVar5 + iStack_b8 * 4 + iStack_c4 + 0x10);
                if (iVar4 == 0) {
                  bStack_98 = bStack_9c;
                  uStack_90 = 0x12;
                  iVar4 = func_0x00e899f0();
                }
                uStack_90 = 0x13;
                UnitUI::Load(iVar4,*(undefined4 *)(iStack_a4 + 0x10));
                puVar5 = *(undefined4 **)(iStack_a4 + 0x1c);
                if (puVar5 == (undefined4 *)0x0) {
                  bStack_98 = bStack_9c;
                  uStack_90 = 0x14;
                  func_0x00e899f0();
                  puVar5 = extraout_r2_03;
                }
                if ((uint)puVar5[3] <= uStack_bc) {
                  uStack_90 = 0x15;
                  puStack_cc = puVar5;
                  func_0x00e89b48();
                  uStack_90 = 0x16;
                  func_0x00e89944();
                  puVar5 = puStack_cc;
                }
                iVar4 = *(int *)((int)puVar5 + iStack_b8 * 4 + iStack_c4 + 0x10);
                if (iVar4 == 0) {
                  bStack_98 = bStack_9c;
                  uStack_90 = 0x17;
                  iVar4 = func_0x00e899f0();
                }
                uStack_90 = 0x18;
                UpdateMaterialCount(iStack_a4,*(undefined4 *)(iVar4 + 0x14),1);
                bVar7 = 0;
                *(short *)(iStack_a4 + 0x4c) = *(short *)(iStack_a4 + 0x4c) + 1;
                *(short *)(iStack_a4 + 0x4e) = (short)uStack_bc + 1;
                iVar4 = iStack_c0;
                iVar6 = iStack_b8;
                if (cStack_a0 == '\0') goto LAB_000f399a;
              }
              else {
LAB_000f372c:
                uVar9 = CONCAT44(iStack_c0,*(int *)(iStack_a4 + 0x1c));
                iVar6 = iStack_b8;
                if (*(int *)(iStack_a4 + 0x1c) == 0) {
                  bStack_98 = bStack_9c;
                  uStack_90 = 0x19;
                  uVar9 = func_0x00e899f0();
                  iVar6 = extraout_r3;
                }
                iVar4 = (int)((ulonglong)uVar9 >> 0x20);
                uVar8 = uStack_bc + 1;
                bVar7 = bStack_9c;
                if ((int)uVar8 < *(int *)((int)uVar9 + 0xc)) {
                  iStack_c0 = iVar4;
                  if (*(int *)(iStack_a4 + 0x10) == 0) {
                    bStack_98 = bStack_9c;
                    uStack_90 = 0x1a;
                    func_0x00e899f0();
                    iVar6 = extraout_r3_00;
                  }
                  uStack_90 = 0x1b;
                  piStack_d4 = (int *)uVar8;
                  iStack_b8 = iVar6;
                  func_0x00e97d5c(&uStack_b4,5);
                  uStack_90 = 0x1c;
                  iStack_d8 = (*(code *)*puStack_b0)(uStack_b4);
                  iVar4 = *(int *)(iStack_a4 + 0x14);
                  if (iVar4 == 0) {
                    bStack_98 = bStack_9c;
                    uStack_90 = 0x1d;
                    func_0x00e899f0();
                    iVar4 = extraout_r1;
                  }
                  puStack_cc = (undefined4 *)iVar4;
                  if (*(uint *)(iVar4 + 0xc) < 5) {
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
                  piVar3 = *(int **)(iStack_a4 + 0x14);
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
                  iVar6 = iStack_b8;
                  bVar7 = bStack_9c;
                }
              }
              iVar6 = iVar6 + 1;
              puVar5 = *(undefined4 **)(iStack_a4 + 0x1c);
            } while (puVar5 != (undefined4 *)0x0);
          } while( true );
        }
        if (cVar1 == '\x02') {
          *(short *)(iStack_a4 + 0x4c) = *(short *)(iStack_a4 + 0x4c) + 1;
          *(undefined1 *)(iStack_a4 + 0x58) = 0;
          uStack_90 = 0xffffffff;
          CloseDataInputStream(iStack_a4);
          bVar7 = 1;
          goto LAB_000f399a;
        }
      }
LAB_000f3984:
      cVar1 = '\0';
      if (cStack_a0 != '\0') {
        cVar1 = *(char *)(iStack_a4 + 0x58);
      }
    } while (cStack_a0 != '\0' && cVar1 != '\0');
    bVar7 = 0;
  }
LAB_000f399a:
  __Unwind_SjLj_Unregister(auStack_94);
  return bVar7;
}



// void Res2DManager__LoadGoToPhase (Res2DManager_o* __this, uint8_t phase, const MethodInfo* method);
// RVA 0xef9fc

void Res2DManager::LoadGoToPhase(int param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 0x3d) = param_2;
  *(undefined1 *)(param_1 + 0x3e) = 0;
  return;
}



// bool Res2DManager__LoadProDatabase (Res2DManager_o* __this, uint8_t mode, const MethodInfo* method);
// RVA 0xefa08

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

byte Res2DManager::LoadProDatabase(int param_1,char param_2)

{
  char cVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  int extraout_r1;
  int *extraout_r1_00;
  undefined4 *puVar5;
  undefined4 *extraout_r2;
  undefined4 *extraout_r2_00;
  undefined4 *extraout_r2_01;
  undefined4 *extraout_r2_02;
  undefined4 *extraout_r2_03;
  int iVar6;
  int extraout_r3;
  int extraout_r3_00;
  byte bVar7;
  uint uVar8;
  undefined8 uVar9;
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
  int iStack_a4;
  char cStack_a0;
  byte bStack_9c;
  byte bStack_98;
  undefined1 auStack_94 [4];
  undefined4 uStack_90;
  undefined *puStack_7c;
  int iStack_78;
  undefined1 *puStack_74;
  int iStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  cVar1 = cRam0141cd84;
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = (undefined1 *)apuStack_e0;
  iStack_78 = _DAT_000f4034 + 0xf3a46;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  iStack_70 = (_DAT_000f4038 | 1) + 0xf3a5a;
  iStack_a4 = param_1;
  cStack_a0 = param_2;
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
  bVar7 = 1;
  if (*(char *)(iStack_a4 + 0x59) != '\0') {
    puStack_c8 = (undefined4 *)PTR_DAT_0127d9e0;
    puStack_d0 = (undefined4 *)PTR_DAT_0127d8c0;
    puVar5 = (undefined4 *)PTR_DAT_0127d9e0;
    do {
      cVar1 = *(char *)(iStack_a4 + 0x3e);
      if (cVar1 == '\0') {
        uStack_90 = 0xffffffff;
        OpenDataInputStream(iStack_a4,*puVar5);
        *(undefined1 *)(iStack_a4 + 0x3e) = 1;
        *(short *)(iStack_a4 + 0x4c) = *(short *)(iStack_a4 + 0x4c) + 1;
      }
      else {
        if (cVar1 == '\x01') {
          puVar5 = *(undefined4 **)(iStack_a4 + 0x24);
          if (puVar5 != (undefined4 *)0x0) goto LAB_000f3c2a;
          bVar7 = 1;
          do {
            bStack_98 = bVar7;
            uStack_90 = 0x27;
            func_0x00e899f0();
            puVar5 = extraout_r2;
LAB_000f3c2a:
            bVar7 = 1;
            iVar6 = 0;
            iVar4 = (int)*(short *)(iStack_a4 + 0x52);
            iStack_c4 = iVar4 << 2;
            iStack_c0 = iVar4;
            do {
              bStack_9c = bVar7 & 1;
              uStack_bc = iVar4 + iVar6;
              if ((int)puVar5[3] <= (int)uStack_bc) {
                puVar5 = puStack_c8;
                if (bStack_9c == 1) {
                  *(undefined1 *)(iStack_a4 + 0x3e) = 2;
                }
                goto LAB_000f3fc2;
              }
              iStack_b8 = iVar6;
              if ((uint)puVar5[3] <= uStack_bc) {
                uStack_90 = 1;
                puStack_cc = puVar5;
                func_0x00e89b48();
                uStack_90 = 2;
                func_0x00e89944();
                puVar5 = puStack_cc;
              }
              if (*(int *)((int)puVar5 + iStack_b8 * 4 + iStack_c4 + 0x10) == 0) {
                puVar5 = *(undefined4 **)(iStack_a4 + 0x28);
                if (puVar5 == (undefined4 *)0x0) {
                  bStack_98 = bStack_9c;
                  uStack_90 = 4;
                  func_0x00e899f0();
                  puVar5 = extraout_r2_00;
                }
                if ((uint)puVar5[3] <= uStack_bc) {
                  uStack_90 = 5;
                  puStack_cc = puVar5;
                  func_0x00e89b48();
                  uStack_90 = 6;
                  func_0x00e89944();
                  puVar5 = puStack_cc;
                }
                if (*(char *)((int)puVar5 + iStack_b8 + iStack_c0 + 0x10) == '\0')
                goto LAB_000f3d8e;
                piStack_d4 = *(int **)(iStack_a4 + 0x24);
                uStack_90 = 7;
                puStack_cc = (undefined4 *)func_0x00e919f4(*puStack_d0);
                uStack_90 = 8;
                System.Object::_ctor(puStack_cc,0);
                piVar3 = piStack_d4;
                puVar5 = puStack_cc;
                if (piStack_d4 == (int *)0x0) {
                  bStack_98 = bStack_9c;
                  uStack_90 = 9;
                  piVar3 = (int *)func_0x00e899f0();
                  puVar5 = extraout_r2_01;
                }
                if ((uint)piVar3[3] <= uStack_bc) {
                  uStack_90 = 10;
                  func_0x00e89b48();
                  uStack_90 = 0xb;
                  func_0x00e89944();
                  puVar5 = puStack_cc;
                }
                if (puVar5 != (undefined4 *)0x0) {
                  uStack_90 = 0xc;
                  puStack_cc = puVar5;
                  iVar4 = func_0x00e87760(*(undefined4 *)(*piStack_d4 + 0x18),*puVar5);
                  puVar5 = puStack_cc;
                  if (iVar4 == 0) {
                    bStack_98 = bStack_9c;
                    uStack_90 = 0xd;
                    func_0x00e89c8c();
                    bStack_98 = bStack_9c;
                    uStack_90 = 0xe;
                    func_0x000eea40();
                    puVar5 = extraout_r2_03;
                  }
                }
                *(undefined4 **)((int)piStack_d4 + iStack_b8 * 4 + iStack_c4 + 0x10) = puVar5;
                puVar5 = *(undefined4 **)(iStack_a4 + 0x24);
                if (puVar5 == (undefined4 *)0x0) {
                  bStack_98 = bStack_9c;
                  uStack_90 = 0xf;
                  func_0x00e899f0();
                  puVar5 = extraout_r2_02;
                }
                if ((uint)puVar5[3] <= uStack_bc) {
                  uStack_90 = 0x10;
                  puStack_cc = puVar5;
                  func_0x00e89b48();
                  uStack_90 = 0x11;
                  func_0x00e89944();
                  puVar5 = puStack_cc;
                }
                iVar4 = *(int *)((int)puVar5 + iStack_b8 * 4 + iStack_c4 + 0x10);
                if (iVar4 == 0) {
                  bStack_98 = bStack_9c;
                  uStack_90 = 0x12;
                  iVar4 = func_0x00e899f0();
                }
                uStack_90 = 0x13;
                UnitDataTable::Load(iVar4,*(undefined4 *)(iStack_a4 + 0x10));
                bVar7 = 0;
                *(short *)(iStack_a4 + 0x4c) = *(short *)(iStack_a4 + 0x4c) + 1;
                *(short *)(iStack_a4 + 0x52) = (short)uStack_bc + 1;
                iVar4 = iStack_c0;
                iVar6 = iStack_b8;
                if (cStack_a0 == '\0') goto LAB_000f3fd8;
              }
              else {
LAB_000f3d8e:
                uVar9 = CONCAT44(iStack_c0,*(int *)(iStack_a4 + 0x24));
                iVar6 = iStack_b8;
                if (*(int *)(iStack_a4 + 0x24) == 0) {
                  bStack_98 = bStack_9c;
                  uStack_90 = 0x14;
                  uVar9 = func_0x00e899f0();
                  iVar6 = extraout_r3;
                }
                iVar4 = (int)((ulonglong)uVar9 >> 0x20);
                uVar8 = uStack_bc + 1;
                bVar7 = bStack_9c;
                if ((int)uVar8 < *(int *)((int)uVar9 + 0xc)) {
                  iStack_c0 = iVar4;
                  if (*(int *)(iStack_a4 + 0x10) == 0) {
                    bStack_98 = bStack_9c;
                    uStack_90 = 0x15;
                    func_0x00e899f0();
                    iVar6 = extraout_r3_00;
                  }
                  uStack_90 = 0x16;
                  piStack_d4 = (int *)uVar8;
                  iStack_b8 = iVar6;
                  func_0x00e97d5c(&uStack_b4,5);
                  uStack_90 = 0x17;
                  iStack_d8 = (*(code *)*puStack_b0)(uStack_b4);
                  iVar4 = *(int *)(iStack_a4 + 0x14);
                  if (iVar4 == 0) {
                    bStack_98 = bStack_9c;
                    uStack_90 = 0x18;
                    func_0x00e899f0();
                    iVar4 = extraout_r1;
                  }
                  puStack_cc = (undefined4 *)iVar4;
                  if (*(uint *)(iVar4 + 0xc) < 2) {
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
                  piVar3 = *(int **)(iStack_a4 + 0x14);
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
                  iVar6 = iStack_b8;
                  bVar7 = bStack_9c;
                }
              }
              iVar6 = iVar6 + 1;
              puVar5 = *(undefined4 **)(iStack_a4 + 0x24);
            } while (puVar5 != (undefined4 *)0x0);
          } while( true );
        }
        if (cVar1 == '\x02') {
          *(undefined1 *)(iStack_a4 + 0x59) = 0;
          uStack_90 = 0xffffffff;
          CloseDataInputStream(iStack_a4);
          bVar7 = 1;
          *(short *)(iStack_a4 + 0x4c) = *(short *)(iStack_a4 + 0x4c) + 1;
          goto LAB_000f3fd8;
        }
      }
LAB_000f3fc2:
      cVar1 = '\0';
      if (cStack_a0 != '\0') {
        cVar1 = *(char *)(iStack_a4 + 0x59);
      }
    } while (cStack_a0 != '\0' && cVar1 != '\0');
    bVar7 = 0;
  }
LAB_000f3fd8:
  __Unwind_SjLj_Unregister(auStack_94);
  return bVar7;
}



// bool Res2DManager__LoadProFiles (Res2DManager_o* __this, uint8_t mode, const MethodInfo* method);
// RVA 0xf003c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

byte Res2DManager::LoadProFiles(int param_1,char param_2)

{
  char cVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  int extraout_r1;
  int *extraout_r1_00;
  undefined4 *puVar5;
  undefined4 *extraout_r2;
  undefined4 *extraout_r2_00;
  undefined4 *extraout_r2_01;
  undefined4 *extraout_r2_02;
  undefined4 *extraout_r2_03;
  int iVar6;
  int extraout_r3;
  int extraout_r3_00;
  byte bVar7;
  uint uVar8;
  undefined8 uVar9;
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
  int iStack_a4;
  char cStack_a0;
  byte bStack_9c;
  byte bStack_98;
  undefined1 auStack_94 [4];
  undefined4 uStack_90;
  undefined *puStack_7c;
  int iStack_78;
  undefined1 *puStack_74;
  int iStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  cVar1 = cRam0141cd88;
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = (undefined1 *)apuStack_e0;
  iStack_78 = _DAT_000f4668 + 0xf407a;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  iStack_70 = (_DAT_000f466c | 1) + 0xf408e;
  iStack_a4 = param_1;
  cStack_a0 = param_2;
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
  bVar7 = 1;
  if (*(char *)(iStack_a4 + 0x5a) != '\0') {
    puStack_c8 = (undefined4 *)PTR_DAT_0127d9e4;
    puStack_d0 = (undefined4 *)PTR_DAT_0127d8c8;
    puVar5 = (undefined4 *)PTR_DAT_0127d9e4;
    do {
      cVar1 = *(char *)(iStack_a4 + 0x3e);
      if (cVar1 == '\0') {
        uStack_90 = 0xffffffff;
        OpenDataInputStream(iStack_a4,*puVar5);
        *(undefined1 *)(iStack_a4 + 0x3e) = 1;
        *(short *)(iStack_a4 + 0x4c) = *(short *)(iStack_a4 + 0x4c) + 1;
      }
      else {
        if (cVar1 == '\x01') {
          puVar5 = *(undefined4 **)(iStack_a4 + 0x2c);
          if (puVar5 != (undefined4 *)0x0) goto LAB_000f425e;
          bVar7 = 1;
          do {
            bStack_98 = bVar7;
            uStack_90 = 0x27;
            func_0x00e899f0();
            puVar5 = extraout_r2;
LAB_000f425e:
            bVar7 = 1;
            iVar6 = 0;
            iVar4 = (int)*(short *)(iStack_a4 + 0x50);
            iStack_c4 = iVar4 << 2;
            iStack_c0 = iVar4;
            do {
              bStack_9c = bVar7 & 1;
              uStack_bc = iVar4 + iVar6;
              if ((int)puVar5[3] <= (int)uStack_bc) {
                puVar5 = puStack_c8;
                if (bStack_9c == 1) {
                  *(undefined1 *)(iStack_a4 + 0x3e) = 2;
                }
                goto LAB_000f45f6;
              }
              iStack_b8 = iVar6;
              if ((uint)puVar5[3] <= uStack_bc) {
                uStack_90 = 1;
                puStack_cc = puVar5;
                func_0x00e89b48();
                uStack_90 = 2;
                func_0x00e89944();
                puVar5 = puStack_cc;
              }
              if (*(int *)((int)puVar5 + iStack_b8 * 4 + iStack_c4 + 0x10) == 0) {
                puVar5 = *(undefined4 **)(iStack_a4 + 0x30);
                if (puVar5 == (undefined4 *)0x0) {
                  bStack_98 = bStack_9c;
                  uStack_90 = 4;
                  func_0x00e899f0();
                  puVar5 = extraout_r2_00;
                }
                if ((uint)puVar5[3] <= uStack_bc) {
                  uStack_90 = 5;
                  puStack_cc = puVar5;
                  func_0x00e89b48();
                  uStack_90 = 6;
                  func_0x00e89944();
                  puVar5 = puStack_cc;
                }
                if (*(char *)((int)puVar5 + iStack_b8 + iStack_c0 + 0x10) == '\0')
                goto LAB_000f43c2;
                piStack_d4 = *(int **)(iStack_a4 + 0x2c);
                uStack_90 = 7;
                puStack_cc = (undefined4 *)func_0x00e919f4(*puStack_d0);
                uStack_90 = 8;
                System.Object::_ctor(puStack_cc,0);
                piVar3 = piStack_d4;
                puVar5 = puStack_cc;
                if (piStack_d4 == (int *)0x0) {
                  bStack_98 = bStack_9c;
                  uStack_90 = 9;
                  piVar3 = (int *)func_0x00e899f0();
                  puVar5 = extraout_r2_01;
                }
                if ((uint)piVar3[3] <= uStack_bc) {
                  uStack_90 = 10;
                  func_0x00e89b48();
                  uStack_90 = 0xb;
                  func_0x00e89944();
                  puVar5 = puStack_cc;
                }
                if (puVar5 != (undefined4 *)0x0) {
                  uStack_90 = 0xc;
                  puStack_cc = puVar5;
                  iVar4 = func_0x00e87760(*(undefined4 *)(*piStack_d4 + 0x18),*puVar5);
                  puVar5 = puStack_cc;
                  if (iVar4 == 0) {
                    bStack_98 = bStack_9c;
                    uStack_90 = 0xd;
                    func_0x00e89c8c();
                    bStack_98 = bStack_9c;
                    uStack_90 = 0xe;
                    func_0x000eea40();
                    puVar5 = extraout_r2_03;
                  }
                }
                *(undefined4 **)((int)piStack_d4 + iStack_b8 * 4 + iStack_c4 + 0x10) = puVar5;
                puVar5 = *(undefined4 **)(iStack_a4 + 0x2c);
                if (puVar5 == (undefined4 *)0x0) {
                  bStack_98 = bStack_9c;
                  uStack_90 = 0xf;
                  func_0x00e899f0();
                  puVar5 = extraout_r2_02;
                }
                if ((uint)puVar5[3] <= uStack_bc) {
                  uStack_90 = 0x10;
                  puStack_cc = puVar5;
                  func_0x00e89b48();
                  uStack_90 = 0x11;
                  func_0x00e89944();
                  puVar5 = puStack_cc;
                }
                iVar4 = *(int *)((int)puVar5 + iStack_b8 * 4 + iStack_c4 + 0x10);
                if (iVar4 == 0) {
                  bStack_98 = bStack_9c;
                  uStack_90 = 0x12;
                  iVar4 = func_0x00e899f0();
                }
                uStack_90 = 0x13;
                UnitFile::Load(iVar4,*(undefined4 *)(iStack_a4 + 0x10));
                bVar7 = 0;
                *(short *)(iStack_a4 + 0x4c) = *(short *)(iStack_a4 + 0x4c) + 1;
                *(short *)(iStack_a4 + 0x50) = (short)uStack_bc + 1;
                iVar4 = iStack_c0;
                iVar6 = iStack_b8;
                if (cStack_a0 == '\0') goto LAB_000f460c;
              }
              else {
LAB_000f43c2:
                uVar9 = CONCAT44(iStack_c0,*(int *)(iStack_a4 + 0x2c));
                iVar6 = iStack_b8;
                if (*(int *)(iStack_a4 + 0x2c) == 0) {
                  bStack_98 = bStack_9c;
                  uStack_90 = 0x14;
                  uVar9 = func_0x00e899f0();
                  iVar6 = extraout_r3;
                }
                iVar4 = (int)((ulonglong)uVar9 >> 0x20);
                uVar8 = uStack_bc + 1;
                bVar7 = bStack_9c;
                if ((int)uVar8 < *(int *)((int)uVar9 + 0xc)) {
                  iStack_c0 = iVar4;
                  if (*(int *)(iStack_a4 + 0x10) == 0) {
                    bStack_98 = bStack_9c;
                    uStack_90 = 0x15;
                    func_0x00e899f0();
                    iVar6 = extraout_r3_00;
                  }
                  uStack_90 = 0x16;
                  piStack_d4 = (int *)uVar8;
                  iStack_b8 = iVar6;
                  func_0x00e97d5c(&uStack_b4,5);
                  uStack_90 = 0x17;
                  iStack_d8 = (*(code *)*puStack_b0)(uStack_b4);
                  iVar4 = *(int *)(iStack_a4 + 0x14);
                  if (iVar4 == 0) {
                    bStack_98 = bStack_9c;
                    uStack_90 = 0x18;
                    func_0x00e899f0();
                    iVar4 = extraout_r1;
                  }
                  puStack_cc = (undefined4 *)iVar4;
                  if (*(uint *)(iVar4 + 0xc) < 3) {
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
                  piVar3 = *(int **)(iStack_a4 + 0x14);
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
                  iVar6 = iStack_b8;
                  bVar7 = bStack_9c;
                }
              }
              iVar6 = iVar6 + 1;
              puVar5 = *(undefined4 **)(iStack_a4 + 0x2c);
            } while (puVar5 != (undefined4 *)0x0);
          } while( true );
        }
        if (cVar1 == '\x02') {
          *(undefined1 *)(iStack_a4 + 0x5a) = 0;
          uStack_90 = 0xffffffff;
          CloseDataInputStream(iStack_a4);
          bVar7 = 1;
          *(short *)(iStack_a4 + 0x4c) = *(short *)(iStack_a4 + 0x4c) + 1;
          goto LAB_000f460c;
        }
      }
LAB_000f45f6:
      cVar1 = '\0';
      if (cStack_a0 != '\0') {
        cVar1 = *(char *)(iStack_a4 + 0x5a);
      }
    } while (cStack_a0 != '\0' && cVar1 != '\0');
    bVar7 = 0;
  }
LAB_000f460c:
  __Unwind_SjLj_Unregister(auStack_94);
  return bVar7;
}



// bool Res2DManager__LoadProMaterial (Res2DManager_o* __this, uint8_t mode, const MethodInfo* method);
// RVA 0xf0670

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint Res2DManager::LoadProMaterial(int param_1,char param_2)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  int *extraout_r2;
  undefined4 *extraout_r2_00;
  undefined4 *extraout_r2_01;
  int *piVar5;
  int *extraout_r3;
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
  int iStack_a4;
  char cStack_a0;
  undefined1 uStack_9c;
  byte bStack_98;
  undefined1 auStack_94 [4];
  undefined4 uStack_90;
  undefined *puStack_7c;
  int iStack_78;
  undefined1 *puStack_74;
  int iStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  cVar1 = cRam0141cd7c;
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = auStack_d0;
  iStack_78 = _DAT_000f4b14 + 0xf46ae;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  iStack_70 = (_DAT_000f4b18 | 1) + 0xf46c2;
  iStack_a4 = param_1;
  cStack_a0 = param_2;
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
    if (*(char *)(iStack_a4 + 0x3e) == '\x01') {
      if (0 < *(short *)(iStack_a4 + 0x54)) {
        piVar5 = *(int **)(iStack_a4 + 0x34);
        if (piVar5 != (int *)0x0) goto LAB_000f476c;
        puStack_ac = (undefined4 *)0x1;
        do {
          bStack_98 = (byte)puStack_ac & 1;
          uStack_90 = 0x16;
          func_0x00e899f0();
          piVar5 = extraout_r3;
LAB_000f476c:
          iVar3 = 0;
          iStack_b4 = (int)*(short *)(iStack_a4 + 0x56);
          iStack_b8 = iStack_b4 * 4 + 0x10;
          puStack_ac = (undefined4 *)0x1;
          do {
            uStack_b0 = iStack_b4 + iVar3;
            if (piVar5[3] <= (int)uStack_b0) {
              if (!(cStack_a0 != '\0' && ((uint)puStack_ac & 1) == 0)) goto LAB_000f4ae4;
              goto LAB_000f4738;
            }
            iStack_a8 = iVar3;
            if ((uint)piVar5[3] <= uStack_b0) {
              uStack_c0 = (uint)puStack_ac & 1;
              uStack_9c = (undefined1)uStack_c0;
              uStack_90 = 1;
              piStack_bc = piVar5;
              func_0x00e89b48();
              uStack_9c = (undefined1)uStack_c0;
              uStack_90 = 2;
              func_0x00e89944();
              piVar5 = piStack_bc;
            }
            if (*(int *)((int)piVar5 + iStack_a8 * 4 + iStack_b8) == 0) {
              piVar5 = *(int **)(iStack_a4 + 0x38);
              if (piVar5 == (int *)0x0) {
                bStack_98 = (byte)puStack_ac & 1;
                uStack_90 = 4;
                func_0x00e899f0();
                piVar5 = extraout_r2;
              }
              if ((uint)piVar5[3] <= uStack_b0) {
                uStack_c0 = (uint)puStack_ac & 1;
                uStack_9c = (undefined1)uStack_c0;
                uStack_90 = 5;
                piStack_bc = piVar5;
                func_0x00e89b48();
                uStack_9c = (undefined1)uStack_c0;
                uStack_90 = 6;
                func_0x00e89944();
                piVar5 = piStack_bc;
              }
              if (*(char *)((int)piVar5 + iStack_a8 + iStack_b4 + 0x10) != '\0') {
                piStack_bc = *(int **)(iStack_a4 + 0x34);
                uStack_9c = 0;
                uStack_90 = 7;
                puStack_ac = (undefined4 *)func_0x00e919f4(*puStack_c4);
                uStack_9c = 0;
                uStack_90 = 8;
                System.Object::_ctor(puStack_ac,0);
                piVar5 = piStack_bc;
                puVar4 = puStack_ac;
                if (piStack_bc == (int *)0x0) {
                  bStack_98 = 0;
                  uStack_90 = 9;
                  piVar5 = (int *)func_0x00e899f0();
                  puVar4 = extraout_r2_00;
                }
                if ((uint)piVar5[3] <= uStack_b0) {
                  uStack_9c = 0;
                  uStack_90 = 10;
                  func_0x00e89b48();
                  uStack_9c = 0;
                  uStack_90 = 0xb;
                  func_0x00e89944();
                  puVar4 = puStack_ac;
                }
                if (puVar4 != (undefined4 *)0x0) {
                  uStack_9c = 0;
                  uStack_90 = 0xc;
                  puStack_ac = puVar4;
                  iVar3 = func_0x00e87760(*(undefined4 *)(*piStack_bc + 0x18),*puVar4);
                  puVar4 = puStack_ac;
                  if (iVar3 == 0) {
                    bStack_98 = 0;
                    uStack_90 = 0xd;
                    func_0x00e89c8c();
                    bStack_98 = 0;
                    uStack_90 = 0xe;
                    func_0x000eea40();
                    puVar4 = extraout_r2_01;
                  }
                }
                *(undefined4 **)((int)piStack_bc + iStack_a8 * 4 + iStack_b8) = puVar4;
                iVar3 = *(int *)(iStack_a4 + 0x34);
                if (iVar3 == 0) {
                  bStack_98 = 0;
                  uStack_90 = 0xf;
                  iVar3 = func_0x00e899f0();
                }
                puStack_ac = (undefined4 *)iVar3;
                if (*(uint *)(iVar3 + 0xc) <= uStack_b0) {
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
                uVar2 = System.Convert::ToString(0,uStack_b0,0);
                if (*(int *)(iStack_b8 + (int)puStack_ac + iStack_a8 * 4) == 0) {
                  bStack_98 = 0;
                  uStack_90 = 0x14;
                  func_0x00e899f0(0x14,uVar2);
                }
                uStack_9c = 0;
                uStack_90 = 0x15;
                UnitMaterial::Load();
                *(short *)(iStack_a4 + 0x54) = *(short *)(iStack_a4 + 0x54) + -1;
                *(short *)(iStack_a4 + 0x4a) = *(short *)(iStack_a4 + 0x4a) + 1;
                *(short *)(iStack_a4 + 0x56) = (short)uStack_b0 + 1;
                puStack_ac = (undefined4 *)0x0;
                if (cStack_a0 == '\0') goto LAB_000f4ae4;
              }
            }
            iVar3 = iStack_a8 + 1;
            piVar5 = *(int **)(iStack_a4 + 0x34);
          } while (piVar5 != (int *)0x0);
        } while( true );
      }
      puStack_ac = (undefined4 *)0x1;
      goto LAB_000f4ae4;
    }
    if (*(char *)(iStack_a4 + 0x3e) == '\0') {
      uStack_90 = 0xffffffff;
      CalcMaterial(iStack_a4);
      *(undefined1 *)(iStack_a4 + 0x3e) = 1;
    }
  } while (cStack_a0 != '\0');
  puStack_ac = (undefined4 *)0x0;
LAB_000f4ae4:
  __Unwind_SjLj_Unregister(auStack_94);
  return (uint)puStack_ac & 1;
}



// void Res2DManager__LoadResClose (Res2DManager_o* __this, const MethodInfo* method);
// RVA 0xf0b1c

void Res2DManager::LoadResClose(int param_1)

{
  *(undefined1 *)(param_1 + 0x3d) = 0;
  *(undefined1 *)(param_1 + 0x3e) = 0;
  *(undefined4 *)(param_1 + 0x44) = 0;
  *(undefined4 *)(param_1 + 0x40) = 0;
  *(undefined4 *)(param_1 + 0x4a) = 0;
  *(undefined4 *)(param_1 + 0x4e) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  *(undefined4 *)(param_1 + 0x52) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  *(undefined4 *)(param_1 + 0x56) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  *(undefined1 *)(param_1 + 0x5a) = 0;
  return;
}



// void Res2DManager__CalcMaterial (Res2DManager_o* __this, const MethodInfo* method);
// RVA 0xf0b3c

void Res2DManager::CalcMaterial(int param_1)

{
  int iVar1;
  uint uVar2;
  
  *(undefined2 *)(param_1 + 0x54) = 0;
  iVar1 = *(int *)(param_1 + 0x38);
  if (iVar1 != 0) {
    uVar2 = 0;
    do {
      if ((int)*(uint *)(iVar1 + 0xc) <= (int)uVar2) goto LAB_000f4bf4;
      if (*(uint *)(iVar1 + 0xc) <= uVar2) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (*(char *)(iVar1 + uVar2 + 0x10) == '\0') {
        iVar1 = *(int *)(param_1 + 0x34);
        if (iVar1 == 0) break;
        if (*(uint *)(iVar1 + 0xc) <= uVar2) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (*(int *)(iVar1 + uVar2 * 4 + 0x10) == 0) goto LAB_000f4bc2;
        iVar1 = *(int *)(param_1 + 0x34);
        if (iVar1 == 0) break;
        if (*(uint *)(iVar1 + 0xc) <= uVar2) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (*(int *)(iVar1 + uVar2 * 4 + 0x10) == 0) break;
        UnitMaterial::Free();
        iVar1 = *(int *)(param_1 + 0x34);
        if (iVar1 == 0) break;
        if (*(uint *)(iVar1 + 0xc) <= uVar2) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        *(undefined4 *)(iVar1 + uVar2 * 4 + 0x10) = 0;
      }
      else {
LAB_000f4bc2:
        iVar1 = *(int *)(param_1 + 0x34);
        if (iVar1 == 0) break;
        if (*(uint *)(iVar1 + 0xc) <= uVar2) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (*(int *)(iVar1 + uVar2 * 4 + 0x10) == 0) {
          *(short *)(param_1 + 0x54) = *(short *)(param_1 + 0x54) + 1;
        }
      }
      iVar1 = *(int *)(param_1 + 0x38);
      uVar2 = uVar2 + 1;
    } while (iVar1 != 0);
  }
  func_0x00e899f0();
LAB_000f4bf4:
  *(undefined2 *)(param_1 + 0x42) = *(undefined2 *)(param_1 + 0x54);
  return;
}



// void Res2DManager__UpdateMaterialCount (Res2DManager_o* __this, System_Int16_array* ni, bool isload, const MethodInfo* method);
// RVA 0xf0d0c

void Res2DManager::UpdateMaterialCount(int param_1,int param_2,int param_3)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  char cVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  
  if (param_2 != 0) {
    uVar6 = 0;
    while( true ) {
      if ((int)*(uint *)(param_2 + 0xc) <= (int)uVar6) break;
      if (*(uint *)(param_2 + 0xc) <= uVar6) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      uVar5 = (uint)*(short *)(param_2 + 0x10 + uVar6 * 2);
      if (-1 < (int)uVar5) {
        if (*(int *)(param_1 + 0x34) == 0) {
LAB_000f4d98:
          iVar7 = func_0x00e899f0();
          if (cRam0141cef8 == '\0') {
            uVar2 = func_0x00e8e7f8(1);
            cRam0141cef8 = '\x01';
            *(undefined4 *)PTR_DAT_0127c380 = uVar2;
          }
          puVar1 = PTR_DAT_0127c380;
          *(undefined4 *)(iVar7 + 0xc) = 0;
          iVar3 = *(int *)puVar1;
          if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar3 = *(int *)puVar1;
          }
          *(undefined4 *)(iVar7 + 8) = **(undefined4 **)(iVar3 + 0x50);
          return;
        }
        if ((int)uVar5 < *(int *)(*(int *)(param_1 + 0x34) + 0xc)) {
          iVar7 = *(int *)(param_1 + 0x38);
          if (iVar7 == 0) goto LAB_000f4d98;
          if (param_3 == 1) {
            if (*(uint *)(iVar7 + 0xc) <= uVar5) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            cVar4 = *(char *)(iVar7 + uVar5 + 0x10) + '\x01';
          }
          else {
            if (*(uint *)(iVar7 + 0xc) <= uVar5) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            cVar4 = *(char *)(iVar7 + uVar5 + 0x10) + -1;
          }
          *(char *)(iVar7 + uVar5 + 0x10) = cVar4;
        }
      }
      uVar6 = uVar6 + 1;
    }
  }
  return;
}



// void Res2DManager__UpdateMaterial (Res2DManager_o* __this, const MethodInfo* method);
// RVA 0xf0df8

void Res2DManager::UpdateMaterial(int param_1)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = *(int *)(param_1 + 0x38);
  if (iVar1 != 0) {
    uVar2 = 0;
    do {
      if ((int)*(uint *)(iVar1 + 0xc) <= (int)uVar2) {
        return;
      }
      if (*(uint *)(iVar1 + 0xc) <= uVar2) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (*(char *)(iVar1 + uVar2 + 0x10) == '\0') {
        iVar1 = *(int *)(param_1 + 0x34);
        if (iVar1 == 0) break;
        if (*(uint *)(iVar1 + 0xc) <= uVar2) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (*(int *)(iVar1 + uVar2 * 4 + 0x10) != 0) {
          iVar1 = *(int *)(param_1 + 0x34);
          if (iVar1 == 0) break;
          if (*(uint *)(iVar1 + 0xc) <= uVar2) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)(iVar1 + uVar2 * 4 + 0x10) == 0) break;
          UnitMaterial::Free();
          iVar1 = *(int *)(param_1 + 0x34);
          if (iVar1 == 0) break;
          if (*(uint *)(iVar1 + 0xc) <= uVar2) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          *(undefined4 *)(iVar1 + uVar2 * 4 + 0x10) = 0;
        }
      }
      iVar1 = *(int *)(param_1 + 0x38);
      uVar2 = uVar2 + 1;
    } while (iVar1 != 0);
  }
  func_0x00e899f0();
  return;
}



// System_Byte_array* Res2DManager__GetMaterialCounts (Res2DManager_o* __this, const MethodInfo* method);
// RVA 0xf0e88

undefined4 Res2DManager::GetMaterialCounts(int param_1)

{
  return *(undefined4 *)(param_1 + 0x38);
}



// void Res2DManager__SetResUI (Res2DManager_o* __this, int32_t begin, int32_t end, const MethodInfo* method);
// RVA 0xf0f08

void Res2DManager::SetResUI(undefined4 param_1,int param_2,int param_3)

{
  bool bVar1;
  
  if (param_3 < param_2) {
    return;
  }
  do {
    SetResUI(param_1,param_2);
    bVar1 = param_2 < param_3;
    param_2 = param_2 + 1;
  } while (bVar1);
  return;
}



// void Res2DManager__FreeUI (Res2DManager_o* __this, int32_t index, bool bFreeMaterial, const MethodInfo* method);
// RVA 0xf0f2c

void Res2DManager::FreeUI(int param_1,uint param_2,int param_3)

{
  undefined *puVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uStack_34;
  undefined4 *puStack_30;
  uint uStack_2c;
  int iStack_28;
  int iStack_24;
  int iStack_20;
  undefined4 uStack_1c;
  
  iVar5 = *(int *)(param_1 + 0x1c);
  if (iVar5 != 0) {
    if (*(uint *)(iVar5 + 0xc) <= param_2) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)(iVar5 + param_2 * 4 + 0x10) != 0) {
      iVar5 = *(int *)(param_1 + 0x1c);
      if (iVar5 != 0) {
        if (*(uint *)(iVar5 + 0xc) <= param_2) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar2 = *(int *)(iVar5 + param_2 * 4 + 0x10);
        if (iVar2 != 0) {
          UpdateMaterialCount(param_1,*(undefined4 *)(iVar2 + 0x14),0);
          iVar5 = *(int *)(param_1 + 0x1c);
          if (iVar5 != 0) {
            if (*(uint *)(iVar5 + 0xc) <= param_2) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (*(int *)(iVar5 + param_2 * 4 + 0x10) != 0) {
              UnitUI::Free();
              iVar5 = *(int *)(param_1 + 0x1c);
              if (iVar5 != 0) {
                if (*(uint *)(iVar5 + 0xc) <= param_2) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                *(undefined4 *)(iVar5 + param_2 * 4 + 0x10) = 0;
                if (param_3 == 1) {
                  UpdateMaterial(param_1);
                }
                iVar2 = *(int *)(param_1 + 0x20);
                param_1 = 0;
                if (iVar2 != 0) {
                  if (*(uint *)(iVar2 + 0xc) <= param_2) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  *(undefined1 *)(iVar2 + param_2 + 0x10) = 0;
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
      uStack_2c = param_2;
      iStack_28 = param_1;
      iStack_24 = iVar5;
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
            iVar5 = *(int *)(iVar3 + 0x10);
            if (iVar5 != 0) {
              if (*(uint *)(iVar5 + 0xc) < 2) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              if (*(int *)(iVar5 + 0x14) != 0) {
                func_0x00e97d9c(&uStack_34,1,*(undefined4 *)puVar1);
                (*(code *)*puStack_30)(uStack_34);
                iVar5 = *(int *)(iVar3 + 0x10);
                if (iVar5 != 0) {
                  if (*(uint *)(iVar5 + 0xc) < 3) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  if (*(int *)(iVar5 + 0x18) != 0) {
                    func_0x00e97d9c(&uStack_34,1,*(undefined4 *)puVar1);
                    (*(code *)*puStack_30)(uStack_34);
                    iVar5 = *(int *)(iVar3 + 0x10);
                    if (iVar5 != 0) {
                      if (*(uint *)(iVar5 + 0xc) < 4) {
                        func_0x00e89b48();
                        func_0x00e89944();
                      }
                      if (*(int *)(iVar5 + 0x1c) != 0) {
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

void Res2DManager::SetResData(undefined4 param_1,int param_2,int param_3)

{
  bool bVar1;
  
  if (param_3 < param_2) {
    return;
  }
  do {
    SetResData(param_1,param_2);
    bVar1 = param_2 < param_3;
    param_2 = param_2 + 1;
  } while (bVar1);
  return;
}



// void Res2DManager__SetResData (Res2DManager_o* __this, int32_t index, const MethodInfo* method);
// RVA 0xf1354

void Res2DManager::SetResData(int param_1,uint param_2)

{
  short sVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined8 uVar6;
  
  iVar3 = *(int *)(param_1 + 0x24);
  if (iVar3 != 0) {
    if ((int)*(uint *)(iVar3 + 0xc) <= (int)param_2) {
      return;
    }
    if (*(uint *)(iVar3 + 0xc) <= param_2) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)(iVar3 + param_2 * 4 + 0x10) != 0) {
      return;
    }
    sVar1 = *(short *)(param_1 + 0x40);
    if (*(char *)(param_1 + 0x59) == '\0') {
      sVar1 = sVar1 + 2;
      *(short *)(param_1 + 0x40) = sVar1;
    }
    *(short *)(param_1 + 0x40) = sVar1 + 1;
    *(undefined1 *)(param_1 + 0x59) = 1;
    iVar3 = *(int *)(param_1 + 0x28);
    if (iVar3 != 0) {
      if (*(uint *)(iVar3 + 0xc) <= param_2) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      *(undefined1 *)(iVar3 + param_2 + 0x10) = 1;
      return;
    }
  }
  uVar6 = func_0x00e899f0();
  uVar2 = (uint)((ulonglong)uVar6 >> 0x20);
  iVar3 = (int)uVar6;
  iVar4 = *(int *)(iVar3 + 0x24);
  if (iVar4 == 0) {
    return;
  }
  if (*(uint *)(iVar4 + 0xc) <= uVar2) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  if (*(int *)(iVar4 + uVar2 * 4 + 0x10) == 0) {
    return;
  }
  iVar4 = *(int *)(iVar3 + 0x24);
  if (iVar4 != 0) {
    if (*(uint *)(iVar4 + 0xc) <= uVar2) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar4 = *(int *)(iVar4 + uVar2 * 4 + 0x10);
    *(undefined4 *)(iVar4 + 0xc) = 0;
    *(undefined4 *)(iVar4 + 0x10) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    *(undefined4 *)(iVar4 + 0x14) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    *(undefined4 *)(iVar4 + 0x18) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    iVar5 = *(int *)(iVar3 + 0x24);
    if ((undefined4 *)(iVar4 + 0xc) != (undefined4 *)0x0 && iVar5 != 0) {
      if (*(uint *)(iVar5 + 0xc) <= uVar2) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      *(undefined4 *)(iVar5 + uVar2 * 4 + 0x10) = 0;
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

void Res2DManager::FreeDataTable(int param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_1 + 0x24);
  if (iVar1 == 0) {
    return;
  }
  if (*(uint *)(iVar1 + 0xc) <= param_2) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  if (*(int *)(iVar1 + param_2 * 4 + 0x10) == 0) {
    return;
  }
  iVar1 = *(int *)(param_1 + 0x24);
  if (iVar1 != 0) {
    if (*(uint *)(iVar1 + 0xc) <= param_2) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar1 = *(int *)(iVar1 + param_2 * 4 + 0x10);
    *(undefined4 *)(iVar1 + 0xc) = 0;
    *(undefined4 *)(iVar1 + 0x10) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    *(undefined4 *)(iVar1 + 0x14) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    *(undefined4 *)(iVar1 + 0x18) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    iVar2 = *(int *)(param_1 + 0x24);
    if ((undefined4 *)(iVar1 + 0xc) != (undefined4 *)0x0 && iVar2 != 0) {
      if (*(uint *)(iVar2 + 0xc) <= param_2) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      *(undefined4 *)(iVar2 + param_2 * 4 + 0x10) = 0;
      iVar1 = *(int *)(param_1 + 0x28);
      if (iVar1 != 0) {
        if (*(uint *)(iVar1 + 0xc) <= param_2) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        *(undefined1 *)(iVar1 + param_2 + 0x10) = 0;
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

void Res2DManager::SetResFile(undefined4 param_1,int param_2,int param_3)

{
  bool bVar1;
  
  if (param_3 < param_2) {
    return;
  }
  do {
    SetResFile(param_1,param_2);
    bVar1 = param_2 < param_3;
    param_2 = param_2 + 1;
  } while (bVar1);
  return;
}



// void Res2DManager__SetResFile (Res2DManager_o* __this, int32_t index, const MethodInfo* method);
// RVA 0xf14d4

void Res2DManager::SetResFile(int param_1,uint param_2)

{
  short sVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined8 uVar6;
  
  iVar4 = *(int *)(param_1 + 0x2c);
  if (iVar4 != 0) {
    if ((int)*(uint *)(iVar4 + 0xc) <= (int)param_2) {
      return;
    }
    if (*(uint *)(iVar4 + 0xc) <= param_2) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)(iVar4 + param_2 * 4 + 0x10) != 0) {
      return;
    }
    sVar1 = *(short *)(param_1 + 0x40);
    if (*(char *)(param_1 + 0x5a) == '\0') {
      sVar1 = sVar1 + 2;
      *(short *)(param_1 + 0x40) = sVar1;
    }
    *(short *)(param_1 + 0x40) = sVar1 + 1;
    *(undefined1 *)(param_1 + 0x5a) = 1;
    iVar4 = *(int *)(param_1 + 0x30);
    if (iVar4 != 0) {
      if (*(uint *)(iVar4 + 0xc) <= param_2) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      *(undefined1 *)(iVar4 + param_2 + 0x10) = 1;
      return;
    }
  }
  uVar6 = func_0x00e899f0();
  uVar3 = (uint)((ulonglong)uVar6 >> 0x20);
  iVar4 = (int)uVar6;
  iVar5 = *(int *)(iVar4 + 0x2c);
  if (iVar5 == 0) {
    return;
  }
  if (*(uint *)(iVar5 + 0xc) <= uVar3) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  if (*(int *)(iVar5 + uVar3 * 4 + 0x10) == 0) {
    return;
  }
  iVar5 = *(int *)(iVar4 + 0x2c);
  if (iVar5 != 0) {
    if (*(uint *)(iVar5 + 0xc) <= uVar3) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar2 = *(int *)(iVar5 + uVar3 * 4 + 0x10);
    if (iVar2 != 0) {
      *(undefined4 *)(iVar2 + 8) = 0;
      iVar5 = *(int *)(iVar4 + 0x2c);
    }
    if (iVar2 != 0 && iVar5 != 0) {
      if (*(uint *)(iVar5 + 0xc) <= uVar3) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      *(undefined4 *)(iVar5 + uVar3 * 4 + 0x10) = 0;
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

void Res2DManager::FreeFile(int param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x2c);
  if (iVar2 == 0) {
    return;
  }
  if (*(uint *)(iVar2 + 0xc) <= param_2) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  if (*(int *)(iVar2 + param_2 * 4 + 0x10) == 0) {
    return;
  }
  iVar2 = *(int *)(param_1 + 0x2c);
  if (iVar2 != 0) {
    if (*(uint *)(iVar2 + 0xc) <= param_2) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar1 = *(int *)(iVar2 + param_2 * 4 + 0x10);
    if (iVar1 != 0) {
      *(undefined4 *)(iVar1 + 8) = 0;
      iVar2 = *(int *)(param_1 + 0x2c);
    }
    if (iVar1 != 0 && iVar2 != 0) {
      if (*(uint *)(iVar2 + 0xc) <= param_2) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      *(undefined4 *)(iVar2 + param_2 * 4 + 0x10) = 0;
      iVar2 = *(int *)(param_1 + 0x30);
      if (iVar2 != 0) {
        if (*(uint *)(iVar2 + 0xc) <= param_2) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        *(undefined1 *)(iVar2 + param_2 + 0x10) = 0;
        return;
      }
    }
  }
  iVar2 = func_0x00e899f0();
  *(undefined4 *)(iVar2 + 8) = 0;
  return;
}



// System_String_array* Res2DManager__GetGameText (Res2DManager_o* __this, const MethodInfo* method);
// RVA 0xf15c4

undefined4 Res2DManager::GetGameText(int param_1)

{
  return *(undefined4 *)(param_1 + 0x18);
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

int Res2DManager::SplitString(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (cRam0141cd8c == '\x01') {
    iVar3 = *(int *)PTR_DAT_0127c63c;
  }
  else {
    iVar3 = func_0x00e8e7f8(0x6d);
    *(int *)PTR_DAT_0127c63c = iVar3;
    cRam0141cd8c = '\x01';
  }
  func_0x00e87108(iVar3);
  func_0x00e87108();
  iVar1 = func_0x00e657a0(iVar3);
  iVar2 = iVar1 + 0x10;
  if ((*(byte *)(iVar3 + 0xac) & 0x10) == 0) {
    iVar2 = func_0x00e91940(iVar2,iVar3);
    *(undefined4 *)(iVar2 + 8) = 0;
    _memset((undefined4 *)(iVar2 + 8),0,iVar1 + 8);
  }
  else if (*(int *)(iVar3 + 4) == 0) {
    iVar2 = func_0x00e91918(iVar2,iVar3);
  }
  else {
    iVar2 = func_0x00e9196c(iVar2,iVar3);
  }
  *(undefined4 *)(iVar2 + 0xc) = 1;
  if ((*PTR_DAT_012871f0 & 0x80) != 0) {
    func_0x00e92364(iVar2,iVar3);
  }
  return iVar2;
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

int Res2DManager::SplitString(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined4 extraout_r3;
  int iVar3;
  undefined1 auStackY_b0 [128];
  undefined4 uVar4;
  int iVar5;
  undefined1 *puVar6;
  undefined4 uVar7;
  
  puVar6 = auStackY_b0 + 0xa8;
  if (cRam0141cd90 == '\x01') {
    iVar3 = *(int *)PTR_DAT_0127c63c;
  }
  else {
    iVar3 = func_0x00e8e7f8(0x6d);
    *(int *)PTR_DAT_0127c63c = iVar3;
    cRam0141cd90 = '\x01';
  }
  func_0x00e87108(iVar3);
  uVar7 = 0xf5699;
  uVar4 = 0x141cd90;
  iVar5 = iVar3;
  func_0x00e87108();
  iVar1 = func_0x00e657a0(iVar3);
  iVar2 = iVar1 + 0x10;
  if ((*(byte *)(iVar3 + 0xac) & 0x10) == 0) {
    iVar2 = func_0x00e91940(iVar2,iVar3);
    *(undefined4 *)(iVar2 + 8) = 0;
    _memset((undefined4 *)(iVar2 + 8),0,iVar1 + 8,extraout_r3,param_3,param_2,uVar4,iVar5,puVar6,
            uVar7);
  }
  else if (*(int *)(iVar3 + 4) == 0) {
    iVar2 = func_0x00e91918(iVar2,iVar3);
  }
  else {
    iVar2 = func_0x00e9196c(iVar2,iVar3);
  }
  *(undefined4 *)(iVar2 + 0xc) = 1;
  if ((*PTR_DAT_012871f0 & 0x80) != 0) {
    func_0x00e92364(iVar2,iVar3);
  }
  return iVar2;
}



