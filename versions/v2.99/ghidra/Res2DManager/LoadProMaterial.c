// Res2DManager - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool Res2DManager__LoadProMaterial (Res2DManager_o* __this, uint8_t mode, const MethodInfo* method);
// RVA 0x398c10

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Res2DManager::LoadProMaterial(Res2DManager *__this,byte mode,void *method)

{
  undefined4 uVar1;
  UnitMaterial *pUVar2;
  int iVar3;
  System_String *name;
  void *pvVar4;
  void *pvVar5;
  void *extraout_r1;
  void *extraout_r1_00;
  void *extraout_r1_01;
  void *extraout_r1_02;
  void *extraout_r1_03;
  void *extraout_r1_04;
  void *pvVar6;
  int *piVar7;
  uint value;
  bool bVar8;
  
  pvVar4 = (void *)(uint)mode;
  pvVar5 = pvVar4;
  if (cRam00e72bbd == '\0') {
    func_0x00b9583c(0x229c);
    pvVar5 = (void *)0x1;
    cRam00e72bbd = '\x01';
  }
  do {
    if (__this->bySubLoadPhase == 1) {
      iVar3._0_2_ = __this->nMaterialCount;
      iVar3._2_2_ = __this->nCurMaterialIdx;
      pvVar5 = (void *)(int)(short)(undefined2)iVar3;
      if ((int)pvVar5 < 1) {
        return true;
      }
      value = iVar3 >> 0x10;
      bVar8 = true;
      while( true ) {
        pvVar6 = __this->vMaterial;
        if (pvVar6 == (void *)0x0) {
          func_0x00bbf674();
          pvVar5 = extraout_r1_00;
        }
        if (*(int *)((int)pvVar6 + 0xc) <= (int)value) break;
        pvVar6 = __this->vMaterial;
        if (pvVar6 == (void *)0x0) {
          func_0x00bbf674();
          pvVar5 = extraout_r1_01;
        }
        if (*(uint *)((int)pvVar6 + 0xc) <= value) {
          uVar1 = func_0x00bc04b4();
          func_0x00bbf534(uVar1,0);
          pvVar5 = extraout_r1_02;
        }
        if (*(int *)((int)pvVar6 + value * 4 + 0x10) == 0) {
          pvVar6 = __this->byMDCounts;
          if (pvVar6 == (void *)0x0) {
            func_0x00bbf674();
            pvVar5 = extraout_r1_03;
          }
          if (*(uint *)((int)pvVar6 + 0xc) <= value) {
            uVar1 = func_0x00bc04b4();
            func_0x00bbf534(uVar1,0);
            pvVar5 = extraout_r1_04;
          }
          if (*(char *)((int)pvVar6 + value + 0x10) != '\0') {
            piVar7 = __this->vMaterial;
            pUVar2 = (UnitMaterial *)func_0x00bcd2dc(_DAT_00e6593c);
            UnitMaterial::_ctor(pUVar2,(void *)0x0);
            if (piVar7 == (int *)0x0) {
              func_0x00bbf674();
            }
            if ((pUVar2 != (UnitMaterial *)0x0) &&
               (iVar3 = func_0x00bcd4d4(pUVar2,*(undefined4 *)(*piVar7 + 0x18)), iVar3 == 0)) {
              uVar1 = func_0x00bc061c();
              func_0x00bbf534(uVar1,0);
            }
            if ((uint)piVar7[3] <= value) {
              uVar1 = func_0x00bc04b4();
              func_0x00bbf534(uVar1,0);
            }
            piVar7[value + 4] = (int)pUVar2;
            pvVar5 = __this->vMaterial;
            if (pvVar5 == (void *)0x0) {
              func_0x00bbf674();
            }
            if (*(uint *)((int)pvVar5 + 0xc) <= value) {
              uVar1 = func_0x00bc04b4();
              func_0x00bbf534(uVar1,0);
            }
            pUVar2 = *(UnitMaterial **)((int)pvVar5 + value * 4 + 0x10);
            if (((*(byte *)(_DAT_00e63674 + 0xb2) & 1) != 0) &&
               (*(int *)(_DAT_00e63674 + 0x60) == 0)) {
              func_0x00ba83b8();
            }
            name = System.Convert::ToString((void *)0x0,value,(void *)0x0);
            if (pUVar2 == (UnitMaterial *)0x0) {
              func_0x00bbf674();
            }
            UnitMaterial::Load(pUVar2,name,(void *)0x0);
            pvVar5 = (void *)0xffff;
            bVar8 = false;
            __this->nMaterialCount = __this->nMaterialCount + -1;
            __this->nLoadMaterialIdx = __this->nLoadMaterialIdx + 1;
            __this->nCurMaterialIdx = (short)value + 1;
            if (pvVar4 == (void *)0x0) {
              return false;
            }
          }
        }
        value = value + 1;
      }
      if (bVar8) {
        return true;
      }
    }
    else if (__this->bySubLoadPhase == 0) {
      CalcMaterial(__this,pvVar5);
      __this->bySubLoadPhase = 1;
      pvVar5 = extraout_r1;
    }
    if (pvVar4 == (void *)0x0) {
      return false;
    }
  } while( true );
}
