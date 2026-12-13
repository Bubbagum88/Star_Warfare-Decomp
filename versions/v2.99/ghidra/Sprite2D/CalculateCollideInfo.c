// Sprite2D - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Sprite2D__CalculateCollideInfo (Sprite2D_o* __this, const MethodInfo* method);
// RVA 0x10d634

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Sprite2D::CalculateCollideInfo(Sprite2D *__this,void *method)

{
  float extraout_r0;
  float fVar1;
  float fVar2;
  int iVar3;
  void *pvVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint uVar7;
  void *method_00;
  void *pvVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  void **ppvVar12;
  uint uVar13;
  UnityEngine_Vector2 v;
  undefined1 in_q0 [12];
  undefined8 extraout_var;
  undefined8 extraout_var_00;
  UnitUI *pUVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fStack_84;
  float fStack_80;
  undefined1 auStack_78 [8];
  UnitUI *pUStack_70;
  UnitUI *pUStack_6c;
  
  if (cRam00e62f31 == '\0') {
    in_q0._0_4_ = func_0x00b9583c(0x26cf);
    in_q0._4_8_ = extraout_var;
    cRam00e62f31 = '\x01';
  }
  if (__this->m_LocalCollideType == 0) {
    __this->m_GlobalCollideType = 0;
    __this->m_GlobalCollidePointers = (void *)0x0;
  }
  else {
    if (((*(byte *)(_DAT_00e6449c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6449c + 0x60) == 0)) {
      in_q0._0_4_ = func_0x00ba83b8();
      in_q0._4_8_ = extraout_var_00;
    }
    UnityEngine.Vector2::op_Division(&pUStack_70,in_q0._0_8_,in_q0._8_4_,(void *)0x0);
    v = get_WorldPosition((Sprite2D *)auStack_78,__this);
    UnityEngine.Vector2::op_Implicit(&fStack_84,v,(void *)0x0);
    get_WorldRotation(__this,method_00);
    if (extraout_r0 == 0.0) {
      if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      fVar1 = (float)func_0x00112a00(extraout_r0);
      fVar2 = (float)func_0x00112e58(extraout_r0);
    }
    else {
      fVar1 = 0.0;
      fVar2 = 1.0;
    }
    iVar3 = __this->m_LocalCollideType;
    if (iVar3 == 3) {
      __this->m_GlobalCollideType = 3;
      pvVar4 = __this->m_LocalCollidePointers;
      if (pvVar4 == (void *)0x0) {
        func_0x00bbf674();
      }
      uVar5 = _DAT_00e63cb8;
      iVar3 = *(int *)((int)pvVar4 + 0xc);
      func_0x00b89484(_DAT_00e63cb8);
      pvVar4 = (void *)func_0x00bd28a4(uVar5,iVar3 - (iVar3 >> 0x1f) & 0xfffffffe);
      __this->m_GlobalCollidePointers = pvVar4;
      if (extraout_r0 == 0.0) {
        if (1 < iVar3) {
          iVar11 = 0;
          iVar10 = 0x10;
          uVar13 = 1;
          while( true ) {
            pvVar8 = __this->m_LocalCollidePointers;
            if (pvVar8 == (void *)0x0) {
              func_0x00bbf674();
            }
            if (*(uint *)((int)pvVar8 + 0xc) <= uVar13 - 1) {
              uVar5 = func_0x00bc04b4();
              func_0x00bbf534(uVar5,0);
            }
            fVar1 = *(float *)((int)pvVar8 + iVar10);
            if (pvVar4 == (void *)0x0) {
              func_0x00bbf674();
            }
            if (*(uint *)((int)pvVar4 + 0xc) <= uVar13 - 1) {
              uVar5 = func_0x00bc04b4();
              func_0x00bbf534(uVar5,0);
            }
            *(float *)((int)pvVar4 + iVar10) = fStack_84 + (float)pUStack_70 * fVar1;
            pvVar4 = __this->m_LocalCollidePointers;
            pvVar8 = __this->m_GlobalCollidePointers;
            if (pvVar4 == (void *)0x0) {
              func_0x00bbf674();
            }
            if (*(uint *)((int)pvVar4 + 0xc) <= uVar13) {
              uVar5 = func_0x00bc04b4();
              func_0x00bbf534(uVar5,0);
            }
            fVar1 = *(float *)((int)pvVar4 + iVar10 + 4);
            if (pvVar8 == (void *)0x0) {
              func_0x00bbf674();
            }
            if (*(uint *)((int)pvVar8 + 0xc) <= uVar13) {
              uVar5 = func_0x00bc04b4();
              func_0x00bbf534(uVar5,0);
            }
            iVar11 = iVar11 + 1;
            *(float *)((int)pvVar8 + iVar10 + 4) = fStack_80 + (float)pUStack_6c * fVar1;
            if (iVar3 / 2 <= iVar11) break;
            uVar13 = uVar13 + 2;
            iVar10 = iVar10 + 8;
            pvVar4 = __this->m_GlobalCollidePointers;
          }
        }
      }
      else if (1 < iVar3) {
        iVar10 = 0;
        uVar13 = 1;
        iVar11 = 0x10;
        do {
          pvVar4 = __this->m_LocalCollidePointers;
          if (pvVar4 == (void *)0x0) {
            func_0x00bbf674();
          }
          uVar7 = uVar13 - 1;
          if (*(uint *)((int)pvVar4 + 0xc) <= uVar7) {
            uVar5 = func_0x00bc04b4();
            func_0x00bbf534(uVar5,0);
          }
          pvVar8 = __this->m_LocalCollidePointers;
          fVar15 = *(float *)((int)pvVar4 + iVar11);
          if (pvVar8 == (void *)0x0) {
            func_0x00bbf674();
          }
          if (*(uint *)((int)pvVar8 + 0xc) <= uVar13) {
            uVar5 = func_0x00bc04b4();
            func_0x00bbf534(uVar5,0);
          }
          pvVar4 = __this->m_LocalCollidePointers;
          fVar17 = *(float *)((int)pvVar8 + iVar11 + 4);
          if (pvVar4 == (void *)0x0) {
            func_0x00bbf674();
          }
          if (*(uint *)((int)pvVar4 + 0xc) <= uVar7) {
            uVar5 = func_0x00bc04b4();
            func_0x00bbf534(uVar5,0);
          }
          pvVar8 = __this->m_LocalCollidePointers;
          fVar16 = *(float *)((int)pvVar4 + iVar11);
          if (pvVar8 == (void *)0x0) {
            func_0x00bbf674();
          }
          if (*(uint *)((int)pvVar8 + 0xc) <= uVar13) {
            uVar5 = func_0x00bc04b4();
            func_0x00bbf534(uVar5,0);
          }
          pvVar4 = __this->m_GlobalCollidePointers;
          fVar18 = *(float *)((int)pvVar8 + iVar11 + 4);
          if (pvVar4 == (void *)0x0) {
            func_0x00bbf674();
          }
          if (*(uint *)((int)pvVar4 + 0xc) <= uVar7) {
            uVar5 = func_0x00bc04b4();
            func_0x00bbf534(uVar5,0);
          }
          *(float *)((int)pvVar4 + iVar11) =
               fStack_84 + (float)pUStack_70 * (fVar2 * fVar15 - fVar1 * fVar17);
          pvVar4 = __this->m_GlobalCollidePointers;
          if (pvVar4 == (void *)0x0) {
            func_0x00bbf674();
          }
          if (*(uint *)((int)pvVar4 + 0xc) <= uVar13) {
            uVar5 = func_0x00bc04b4();
            func_0x00bbf534(uVar5,0);
          }
          uVar13 = uVar13 + 2;
          iVar10 = iVar10 + 1;
          *(float *)((int)pvVar4 + iVar11 + 4) =
               fStack_80 + (float)pUStack_6c * (fVar1 * fVar16 + fVar2 * fVar18);
          iVar11 = iVar11 + 8;
        } while (iVar10 < iVar3 / 2);
      }
    }
    else if (iVar3 == 2) {
      __this->m_GlobalCollideType = 2;
      uVar5 = _DAT_00e63cb8;
      func_0x00b89484(_DAT_00e63cb8);
      if (extraout_r0 == 0.0) {
        pvVar4 = (void *)func_0x00bd28a4(uVar5,4);
        __this->m_GlobalCollidePointers = pvVar4;
        pvVar8 = __this->m_LocalCollidePointers;
        if (pvVar8 == (void *)0x0) {
          func_0x00bbf674();
        }
        if (*(int *)((int)pvVar8 + 0xc) == 0) {
          uVar5 = func_0x00bc04b4();
          func_0x00bbf534(uVar5,0);
        }
        fVar1 = *(float *)((int)pvVar8 + 0x10);
        if (pvVar4 == (void *)0x0) {
          func_0x00bbf674();
        }
        if (*(int *)((int)pvVar4 + 0xc) == 0) {
          uVar5 = func_0x00bc04b4();
          func_0x00bbf534(uVar5,0);
        }
        *(float *)((int)pvVar4 + 0x10) = fStack_84 + (float)pUStack_70 * fVar1;
        pvVar4 = __this->m_LocalCollidePointers;
        pvVar8 = __this->m_GlobalCollidePointers;
        if (pvVar4 == (void *)0x0) {
          func_0x00bbf674();
        }
        if (*(uint *)((int)pvVar4 + 0xc) < 2) {
          uVar5 = func_0x00bc04b4();
          func_0x00bbf534(uVar5,0);
        }
        fVar1 = *(float *)((int)pvVar4 + 0x14);
        if (pvVar8 == (void *)0x0) {
          func_0x00bbf674();
        }
        if (*(uint *)((int)pvVar8 + 0xc) < 2) {
          uVar5 = func_0x00bc04b4();
          func_0x00bbf534(uVar5,0);
        }
        *(float *)((int)pvVar8 + 0x14) = fStack_80 + (float)pUStack_6c * fVar1;
        pvVar8 = __this->m_LocalCollidePointers;
        pvVar4 = __this->m_GlobalCollidePointers;
        if (pvVar8 == (void *)0x0) {
          func_0x00bbf674();
        }
        if (*(uint *)((int)pvVar8 + 0xc) < 3) {
          uVar5 = func_0x00bc04b4();
          func_0x00bbf534(uVar5,0);
        }
        fVar1 = *(float *)((int)pvVar8 + 0x18);
        if (pvVar4 == (void *)0x0) {
          func_0x00bbf674();
        }
        if (*(uint *)((int)pvVar4 + 0xc) < 3) {
          uVar5 = func_0x00bc04b4();
          func_0x00bbf534(uVar5,0);
        }
        *(float *)((int)pvVar4 + 0x18) = fStack_84 + (float)pUStack_70 * fVar1;
        pvVar8 = __this->m_LocalCollidePointers;
        pvVar4 = __this->m_GlobalCollidePointers;
        if (pvVar8 == (void *)0x0) {
          func_0x00bbf674();
        }
        if (*(uint *)((int)pvVar8 + 0xc) < 4) {
          uVar5 = func_0x00bc04b4();
          func_0x00bbf534(uVar5,0);
        }
        fVar1 = *(float *)((int)pvVar8 + 0x1c);
        if (pvVar4 == (void *)0x0) {
          func_0x00bbf674();
        }
        if (*(uint *)((int)pvVar4 + 0xc) < 4) {
          uVar5 = func_0x00bc04b4();
          func_0x00bbf534(uVar5,0);
        }
        *(float *)((int)pvVar4 + 0x1c) = fStack_80 + (float)pUStack_6c * fVar1;
      }
      else {
        iVar3 = func_0x00bd28a4(uVar5,8);
        pvVar4 = __this->m_LocalCollidePointers;
        if (pvVar4 == (void *)0x0) {
          func_0x00bbf674();
        }
        if (*(int *)((int)pvVar4 + 0xc) == 0) {
          uVar5 = func_0x00bc04b4();
          func_0x00bbf534(uVar5,0);
        }
        uVar5 = *(undefined4 *)((int)pvVar4 + 0x10);
        if (iVar3 == 0) {
          func_0x00bbf674();
        }
        if (*(int *)(iVar3 + 0xc) == 0) {
          uVar6 = func_0x00bc04b4();
          func_0x00bbf534(uVar6,0);
        }
        *(undefined4 *)(iVar3 + 0x10) = uVar5;
        pvVar4 = __this->m_LocalCollidePointers;
        if (pvVar4 == (void *)0x0) {
          func_0x00bbf674();
        }
        if (*(uint *)((int)pvVar4 + 0xc) < 2) {
          uVar5 = func_0x00bc04b4();
          func_0x00bbf534(uVar5,0);
        }
        uVar5 = *(undefined4 *)((int)pvVar4 + 0x14);
        if (iVar3 == 0) {
          func_0x00bbf674();
        }
        if (*(uint *)(iVar3 + 0xc) < 2) {
          uVar6 = func_0x00bc04b4();
          func_0x00bbf534(uVar6,0);
        }
        *(undefined4 *)(iVar3 + 0x14) = uVar5;
        pvVar4 = __this->m_LocalCollidePointers;
        if (pvVar4 == (void *)0x0) {
          func_0x00bbf674();
        }
        if (*(uint *)((int)pvVar4 + 0xc) < 3) {
          uVar5 = func_0x00bc04b4();
          func_0x00bbf534(uVar5,0);
        }
        uVar5 = *(undefined4 *)((int)pvVar4 + 0x18);
        if (iVar3 == 0) {
          func_0x00bbf674();
        }
        if (*(uint *)(iVar3 + 0xc) < 3) {
          uVar6 = func_0x00bc04b4();
          func_0x00bbf534(uVar6,0);
        }
        *(undefined4 *)(iVar3 + 0x18) = uVar5;
        pvVar4 = __this->m_LocalCollidePointers;
        if (pvVar4 == (void *)0x0) {
          func_0x00bbf674();
        }
        if (*(uint *)((int)pvVar4 + 0xc) < 2) {
          uVar5 = func_0x00bc04b4();
          func_0x00bbf534(uVar5,0);
        }
        uVar5 = *(undefined4 *)((int)pvVar4 + 0x14);
        if (iVar3 == 0) {
          func_0x00bbf674();
        }
        if (*(uint *)(iVar3 + 0xc) < 4) {
          uVar6 = func_0x00bc04b4();
          func_0x00bbf534(uVar6,0);
        }
        *(undefined4 *)(iVar3 + 0x1c) = uVar5;
        pvVar4 = __this->m_LocalCollidePointers;
        if (pvVar4 == (void *)0x0) {
          func_0x00bbf674();
        }
        if (*(uint *)((int)pvVar4 + 0xc) < 3) {
          uVar5 = func_0x00bc04b4();
          func_0x00bbf534(uVar5,0);
        }
        uVar5 = *(undefined4 *)((int)pvVar4 + 0x18);
        if (iVar3 == 0) {
          func_0x00bbf674();
        }
        if (*(uint *)(iVar3 + 0xc) < 5) {
          uVar6 = func_0x00bc04b4();
          func_0x00bbf534(uVar6,0);
        }
        *(undefined4 *)(iVar3 + 0x20) = uVar5;
        pvVar4 = __this->m_LocalCollidePointers;
        if (pvVar4 == (void *)0x0) {
          func_0x00bbf674();
        }
        if (*(uint *)((int)pvVar4 + 0xc) < 4) {
          uVar5 = func_0x00bc04b4();
          func_0x00bbf534(uVar5,0);
        }
        uVar5 = *(undefined4 *)((int)pvVar4 + 0x1c);
        if (iVar3 == 0) {
          func_0x00bbf674();
        }
        if (*(uint *)(iVar3 + 0xc) < 6) {
          uVar6 = func_0x00bc04b4();
          func_0x00bbf534(uVar6,0);
        }
        *(undefined4 *)(iVar3 + 0x24) = uVar5;
        pvVar4 = __this->m_LocalCollidePointers;
        if (pvVar4 == (void *)0x0) {
          func_0x00bbf674();
        }
        if (*(int *)((int)pvVar4 + 0xc) == 0) {
          uVar5 = func_0x00bc04b4();
          func_0x00bbf534(uVar5,0);
        }
        uVar5 = *(undefined4 *)((int)pvVar4 + 0x10);
        if (iVar3 == 0) {
          func_0x00bbf674();
        }
        if (*(uint *)(iVar3 + 0xc) < 7) {
          uVar6 = func_0x00bc04b4();
          func_0x00bbf534(uVar6,0);
        }
        *(undefined4 *)(iVar3 + 0x28) = uVar5;
        pvVar4 = __this->m_LocalCollidePointers;
        if (pvVar4 == (void *)0x0) {
          func_0x00bbf674();
        }
        if (*(uint *)((int)pvVar4 + 0xc) < 4) {
          uVar5 = func_0x00bc04b4();
          func_0x00bbf534(uVar5,0);
        }
        uVar5 = *(undefined4 *)((int)pvVar4 + 0x1c);
        if (iVar3 == 0) {
          func_0x00bbf674();
        }
        if (*(uint *)(iVar3 + 0xc) < 8) {
          uVar6 = func_0x00bc04b4();
          func_0x00bbf534(uVar6,0);
        }
        uVar13 = 0;
        *(undefined4 *)(iVar3 + 0x2c) = uVar5;
        iVar11 = 0;
        do {
          if (iVar3 == 0) {
            func_0x00bbf674();
          }
          uVar7 = *(uint *)(iVar3 + 0xc);
          if (uVar7 <= uVar13) {
            uVar5 = func_0x00bc04b4();
            func_0x00bbf534(uVar5,0);
            uVar7 = *(uint *)(iVar3 + 0xc);
          }
          iVar10 = iVar3 + iVar11;
          uVar9 = uVar13 + 1;
          fVar15 = *(float *)(iVar10 + 0x10);
          if (uVar7 <= uVar9) {
            uVar5 = func_0x00bc04b4();
            func_0x00bbf534(uVar5,0);
            uVar7 = *(uint *)(iVar3 + 0xc);
          }
          fVar17 = *(float *)(iVar10 + 0x14);
          if (uVar7 <= uVar13) {
            uVar5 = func_0x00bc04b4();
            func_0x00bbf534(uVar5,0);
            uVar7 = *(uint *)(iVar3 + 0xc);
          }
          fVar16 = *(float *)(iVar10 + 0x10);
          if (uVar7 <= uVar9) {
            uVar5 = func_0x00bc04b4();
            func_0x00bbf534(uVar5,0);
          }
          fVar18 = *(float *)(iVar10 + 0x14);
          pvVar4 = __this->m_GlobalCollidePointers;
          if (pvVar4 == (void *)0x0) {
            func_0x00bbf674();
          }
          if (*(uint *)((int)pvVar4 + 0xc) <= uVar13) {
            uVar5 = func_0x00bc04b4();
            func_0x00bbf534(uVar5,0);
          }
          *(float *)((int)pvVar4 + iVar11 + 0x10) =
               fStack_84 + (float)pUStack_70 * (fVar2 * fVar15 - fVar1 * fVar17);
          pvVar4 = __this->m_GlobalCollidePointers;
          if (pvVar4 == (void *)0x0) {
            func_0x00bbf674();
          }
          if (*(uint *)((int)pvVar4 + 0xc) <= uVar9) {
            uVar5 = func_0x00bc04b4();
            func_0x00bbf534(uVar5,0);
          }
          uVar13 = uVar13 + 2;
          *(float *)((int)pvVar4 + iVar11 + 0x14) =
               fStack_80 + (float)pUStack_6c * (fVar1 * fVar16 + fVar2 * fVar18);
          iVar11 = iVar11 + 8;
        } while (uVar13 != 8);
      }
    }
    else if (iVar3 == 1) {
      __this->m_GlobalCollideType = 1;
      uVar5 = _DAT_00e63cb8;
      if (extraout_r0 == 0.0) {
        func_0x00b89484(_DAT_00e63cb8);
        pvVar4 = (void *)func_0x00bd28a4(uVar5,3);
        __this->m_GlobalCollidePointers = pvVar4;
        pvVar8 = __this->m_LocalCollidePointers;
        if (pvVar8 == (void *)0x0) {
          func_0x00bbf674();
        }
        if (*(int *)((int)pvVar8 + 0xc) == 0) {
          uVar5 = func_0x00bc04b4();
          func_0x00bbf534(uVar5,0);
        }
        fVar1 = *(float *)((int)pvVar8 + 0x10);
        if (pvVar4 == (void *)0x0) {
          func_0x00bbf674();
        }
        if (*(int *)((int)pvVar4 + 0xc) == 0) {
          uVar5 = func_0x00bc04b4();
          func_0x00bbf534(uVar5,0);
        }
        *(float *)((int)pvVar4 + 0x10) = fStack_84 + (float)pUStack_70 * fVar1;
        pvVar4 = __this->m_LocalCollidePointers;
        pvVar8 = __this->m_GlobalCollidePointers;
        if (pvVar4 == (void *)0x0) {
          func_0x00bbf674();
        }
        if (*(uint *)((int)pvVar4 + 0xc) < 2) {
          uVar5 = func_0x00bc04b4();
          func_0x00bbf534(uVar5,0);
        }
        fVar1 = *(float *)((int)pvVar4 + 0x14);
        if (pvVar8 == (void *)0x0) {
          func_0x00bbf674();
        }
        if (*(uint *)((int)pvVar8 + 0xc) < 2) {
          uVar5 = func_0x00bc04b4();
          func_0x00bbf534(uVar5,0);
        }
        *(float *)((int)pvVar8 + 0x14) = fStack_80 + (float)pUStack_6c * fVar1;
      }
      else {
        ppvVar12 = &__this->m_LocalCollidePointers;
        pvVar4 = *ppvVar12;
        if (pvVar4 == (void *)0x0) {
          func_0x00bbf674();
        }
        if (*(int *)((int)pvVar4 + 0xc) == 0) {
          uVar5 = func_0x00bc04b4();
          func_0x00bbf534(uVar5,0);
        }
        pvVar8 = *ppvVar12;
        fVar15 = *(float *)((int)pvVar4 + 0x10);
        if (pvVar8 == (void *)0x0) {
          func_0x00bbf674();
        }
        if (*(uint *)((int)pvVar8 + 0xc) < 2) {
          uVar5 = func_0x00bc04b4();
          func_0x00bbf534(uVar5,0);
        }
        pvVar4 = *ppvVar12;
        fVar17 = *(float *)((int)pvVar8 + 0x14);
        if (pvVar4 == (void *)0x0) {
          func_0x00bbf674();
        }
        if (*(int *)((int)pvVar4 + 0xc) == 0) {
          uVar5 = func_0x00bc04b4();
          func_0x00bbf534(uVar5,0);
        }
        pvVar8 = *ppvVar12;
        fVar16 = *(float *)((int)pvVar4 + 0x10);
        if (pvVar8 == (void *)0x0) {
          func_0x00bbf674();
        }
        if (*(uint *)((int)pvVar8 + 0xc) < 2) {
          uVar5 = func_0x00bc04b4();
          func_0x00bbf534(uVar5,0);
        }
        uVar5 = _DAT_00e63cb8;
        fVar18 = *(float *)((int)pvVar8 + 0x14);
        func_0x00b89484(_DAT_00e63cb8);
        pvVar4 = (void *)func_0x00bd28a4(uVar5,3);
        __this->m_GlobalCollidePointers = pvVar4;
        if (pvVar4 == (void *)0x0) {
          func_0x00bbf674();
        }
        if (*(int *)((int)pvVar4 + 0xc) == 0) {
          uVar5 = func_0x00bc04b4();
          func_0x00bbf534(uVar5,0);
        }
        *(float *)((int)pvVar4 + 0x10) =
             fStack_84 + (float)pUStack_70 * (fVar2 * fVar15 - fVar1 * fVar17);
        pvVar4 = __this->m_GlobalCollidePointers;
        if (pvVar4 == (void *)0x0) {
          func_0x00bbf674();
        }
        if (*(uint *)((int)pvVar4 + 0xc) < 2) {
          uVar5 = func_0x00bc04b4();
          func_0x00bbf534(uVar5,0);
        }
        *(float *)((int)pvVar4 + 0x14) =
             fStack_80 + (float)pUStack_6c * (fVar1 * fVar16 + fVar2 * fVar18);
      }
      pvVar8 = __this->m_LocalCollidePointers;
      pvVar4 = __this->m_GlobalCollidePointers;
      if (pvVar8 == (void *)0x0) {
        func_0x00bbf674();
      }
      if (*(uint *)((int)pvVar8 + 0xc) < 3) {
        uVar5 = func_0x00bc04b4();
        func_0x00bbf534(uVar5,0);
      }
      fVar1 = *(float *)((int)pvVar8 + 0x18);
      pUVar14 = pUStack_6c;
      if ((float)pUStack_70 <= (float)pUStack_6c) {
        pUVar14 = pUStack_70;
      }
      if (pvVar4 == (void *)0x0) {
        func_0x00bbf674();
      }
      if (*(uint *)((int)pvVar4 + 0xc) < 3) {
        uVar5 = func_0x00bc04b4();
        func_0x00bbf534(uVar5,0);
      }
      *(float *)((int)pvVar4 + 0x18) = (float)pUVar14 * fVar1;
    }
  }
  __this->m_UpdateCollideInfo = false;
  return;
}
