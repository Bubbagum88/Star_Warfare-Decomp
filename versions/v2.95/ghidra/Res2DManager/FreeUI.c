// Res2DManager - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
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
