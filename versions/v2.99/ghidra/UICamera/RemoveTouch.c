// UICamera - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UICamera__RemoveTouch (Il2CppObject* __this, int32_t id, const MethodInfo* method);
// RVA 0x1add74

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UICamera::RemoveTouch(void *__this,int id,void *method)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uVar6;
  uint extraout_r1;
  uint extraout_r1_00;
  uint extraout_r1_01;
  undefined4 *extraout_r2;
  ushort uVar7;
  uint extraout_r3;
  int iVar8;
  int iVar9;
  int iVar10;
  int *piVar11;
  uint uVar12;
  int *piVar13;
  int *piVar14;
  int extraout_r12;
  bool bVar15;
  undefined8 uVar16;
  
  if (cRam00e723c9 == '\0') {
    func_0x00b9583c(0x2c03);
    cRam00e723c9 = '\x01';
  }
  if (((*(byte *)(_DAT_00e65258 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65258 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  iVar8 = *(int *)(*(int *)(_DAT_00e65258 + 0x50) + 0x74);
  if (iVar8 == 0) {
    func_0x00bbf674();
  }
  iVar10 = _DAT_00e694c4;
  if (cRam00e7531f == '\0') {
    func_0x00b9583c(0xd37);
    cRam00e7531f = '\x01';
  }
  piVar13 = *(int **)(iVar8 + 0x28);
  if (piVar13 == (int *)0x0) {
    func_0x00bbf674();
  }
  iVar9 = *(int *)(*(int *)(*(int *)(iVar10 + 0xc) + 0x54) + 0x7c);
  func_0x00b89484(iVar9);
  iVar1 = *piVar13;
  if (*(ushort *)(iVar1 + 0xaa) != 0) {
    uVar7 = 0;
    do {
      if (*(int *)(*(int *)(iVar1 + 0x4c) + (uint)uVar7 * 8) == iVar9) {
        puVar2 = (undefined4 *)
                 (iVar1 + *(int *)(*(int *)(iVar1 + 0x4c) + (uint)uVar7 * 8 + 4) * 8 + 0xbc);
        goto LAB_009b21ec;
      }
      uVar7 = uVar7 + 1;
    } while (uVar7 < *(ushort *)(iVar1 + 0xaa));
  }
  puVar2 = (undefined4 *)func_0x00b8bcb4(piVar13,iVar9,1);
LAB_009b21ec:
  uVar3 = (*(code *)*puVar2)(piVar13,id,puVar2[1]);
  iVar1 = *(int *)(iVar8 + 8);
  if (iVar1 == 0) {
    func_0x00bbf674();
    func_0x00112ae4(uVar3 & 0x7fffffff,uRam0000000c);
    iVar1 = *(int *)(iVar8 + 8);
    uVar6 = extraout_r1_00;
    if (iVar1 == 0) {
LAB_009b25bc:
      bVar15 = true;
      uVar16 = func_0x00bbf674();
      uVar4 = (undefined4)((ulonglong)uVar16 >> 0x20);
      iVar8 = (int)uVar16;
      uVar3 = extraout_r3;
      if (bVar15) {
        uVar3 = extraout_r12 - (extraout_r3 >> 3 | extraout_r3 << 0x1d);
        *(short *)((int)piVar13 * -0x3fffffff) = (short)uVar3;
      }
      if (cRam00e75320 == '\0') {
        func_0x00b9583c(0xd98);
        cRam00e75320 = '\x01';
      }
      piVar13 = *(int **)(iVar8 + 0x28);
      if (piVar13 == (int *)0x0) {
        func_0x00bbf674();
      }
      iVar1 = *(int *)(*(int *)(*(int *)(uVar3 + 0xc) + 0x54) + 0x7c);
      func_0x00b89484(iVar1);
      iVar10 = *piVar13;
      if (*(ushort *)(iVar10 + 0xaa) != 0) {
        uVar7 = 0;
        do {
          if (*(int *)(*(int *)(iVar10 + 0x4c) + (uint)uVar7 * 8) == iVar1) {
            puVar2 = (undefined4 *)
                     (iVar10 + *(int *)(*(int *)(iVar10 + 0x4c) + (uint)uVar7 * 8 + 4) * 8 + 0xbc);
            goto LAB_009b269c;
          }
          uVar7 = uVar7 + 1;
        } while (uVar7 < *(ushort *)(iVar10 + 0xaa));
      }
      puVar2 = (undefined4 *)func_0x00b8bcb4(piVar13,iVar1,1);
LAB_009b269c:
      uVar6 = (*(code *)*puVar2)(piVar13,uVar4,puVar2[1]);
      iVar10 = *(int *)(iVar8 + 8);
      if (iVar10 == 0) {
        func_0x00bbf674();
        func_0x00bbf674();
      }
      uVar12 = *(uint *)(iVar10 + 0xc);
      func_0x00112ae4(uVar6 & 0x7fffffff,uVar12);
      if (uVar12 <= extraout_r1_01) {
        uVar5 = func_0x00bc04b4();
        func_0x00bbf534(uVar5,0);
      }
      iVar10 = *(int *)(iVar10 + extraout_r1_01 * 4 + 0x10);
      if (iVar10 != 0) {
        uVar12 = iVar10 - 1;
        do {
          iVar10 = *(int *)(iVar8 + 0xc);
          if (iVar10 == 0) {
            func_0x00bbf674();
          }
          if (*(uint *)(iVar10 + 0xc) <= uVar12) {
            uVar5 = func_0x00bc04b4();
            func_0x00bbf534(uVar5,0);
          }
          if (*(uint *)(iVar10 + uVar12 * 8 + 0x10) == (uVar6 | 0x80000000)) {
            iVar10 = *(int *)(iVar8 + 0x10);
            piVar13 = *(int **)(iVar8 + 0x28);
            if (iVar10 == 0) {
              func_0x00bbf674();
            }
            if (*(uint *)(iVar10 + 0xc) <= uVar12) {
              uVar5 = func_0x00bc04b4();
              func_0x00bbf534(uVar5,0);
            }
            uVar5 = *(undefined4 *)(iVar10 + uVar12 * 4 + 0x10);
            if (piVar13 == (int *)0x0) {
              func_0x00bbf674();
            }
            iVar1 = *(int *)(*(int *)(*(int *)(uVar3 + 0xc) + 0x54) + 0x7c);
            func_0x00b89484(iVar1);
            iVar10 = *piVar13;
            if (*(ushort *)(iVar10 + 0xaa) != 0) {
              uVar7 = 0;
              do {
                if (*(int *)(*(int *)(iVar10 + 0x4c) + (uint)uVar7 * 8) == iVar1) {
                  puVar2 = (undefined4 *)
                           (iVar10 + *(int *)(*(int *)(iVar10 + 0x4c) + (uint)uVar7 * 8 + 4) * 8 +
                           0xb4);
                  goto LAB_009b27fc;
                }
                uVar7 = uVar7 + 1;
              } while (uVar7 < *(ushort *)(iVar10 + 0xaa));
            }
            puVar2 = (undefined4 *)func_0x00b8bcb4(piVar13,iVar1,0);
LAB_009b27fc:
            iVar10 = (*(code *)*puVar2)(piVar13,uVar5,uVar4,puVar2[1]);
            if (iVar10 == 1) {
              iVar8 = *(int *)(iVar8 + 0x14);
              if (iVar8 == 0) {
                func_0x00bbf674();
              }
              if (*(uint *)(iVar8 + 0xc) <= uVar12) {
                uVar4 = func_0x00bc04b4();
                func_0x00bbf534(uVar4,0);
              }
              *extraout_r2 = *(undefined4 *)(iVar8 + uVar12 * 4 + 0x10);
              return;
            }
          }
          iVar10 = *(int *)(iVar8 + 0xc);
          if (iVar10 == 0) {
            func_0x00bbf674();
          }
          if (*(uint *)(iVar10 + 0xc) <= uVar12) {
            uVar5 = func_0x00bc04b4();
            func_0x00bbf534(uVar5,0);
          }
          uVar12 = *(uint *)(iVar10 + uVar12 * 8 + 0x14);
        } while (uVar12 != 0xffffffff);
      }
      *extraout_r2 = 0;
      return;
    }
  }
  else {
    func_0x00112ae4(uVar3 & 0x7fffffff,*(undefined4 *)(iVar1 + 0xc));
    uVar6 = extraout_r1;
  }
  if (*(uint *)(iVar1 + 0xc) <= uVar6) {
    uVar4 = func_0x00bc04b4();
    func_0x00bbf534(uVar4,0);
  }
  iVar1 = *(int *)(iVar1 + uVar6 * 4 + 0x10);
  if (iVar1 != 0) {
    piVar11 = (int *)(iVar1 + -1);
    piVar14 = (int *)0xffffffff;
    do {
      piVar13 = piVar11;
      iVar1 = *(int *)(iVar8 + 0xc);
      if (iVar1 == 0) {
        func_0x00bbf674(0);
      }
      if (*(int **)(iVar1 + 0xc) <= piVar13) {
        uVar4 = func_0x00bc04b4();
        func_0x00bbf534(uVar4,0);
      }
      if (*(uint *)(iVar1 + (int)piVar13 * 8 + 0x10) == (uVar3 | 0x80000000)) {
        iVar1 = *(int *)(iVar8 + 0x10);
        piVar11 = *(int **)(iVar8 + 0x28);
        if (iVar1 == 0) {
          func_0x00bbf674();
        }
        if (*(int **)(iVar1 + 0xc) <= piVar13) {
          uVar4 = func_0x00bc04b4();
          func_0x00bbf534(uVar4,0);
        }
        uVar4 = *(undefined4 *)(iVar1 + (int)piVar13 * 4 + 0x10);
        if (piVar11 == (int *)0x0) {
          func_0x00bbf674();
        }
        iVar9 = *(int *)(*(int *)(*(int *)(iVar10 + 0xc) + 0x54) + 0x7c);
        func_0x00b89484(iVar9);
        iVar1 = *piVar11;
        if (*(ushort *)(iVar1 + 0xaa) != 0) {
          uVar7 = 0;
          do {
            if (*(int *)(*(int *)(iVar1 + 0x4c) + (uint)uVar7 * 8) == iVar9) {
              puVar2 = (undefined4 *)
                       (iVar1 + *(int *)(*(int *)(iVar1 + 0x4c) + (uint)uVar7 * 8 + 4) * 8 + 0xb4);
              goto LAB_009b2378;
            }
            uVar7 = uVar7 + 1;
          } while (uVar7 < *(ushort *)(iVar1 + 0xaa));
        }
        puVar2 = (undefined4 *)func_0x00b8bcb4(piVar11,iVar9,0);
LAB_009b2378:
        iVar1 = (*(code *)*puVar2)(piVar11,uVar4,id,puVar2[1]);
        if (iVar1 != 0) {
          if (piVar13 == (int *)0xffffffff) {
            return;
          }
          *(int *)(iVar8 + 0x20) = *(int *)(iVar8 + 0x20) + -1;
          if (piVar14 == (int *)0xffffffff) {
            iVar1 = *(int *)(iVar8 + 0xc);
            iVar10 = *(int *)(iVar8 + 8);
            if (iVar1 == 0) {
              func_0x00bbf674();
            }
            if (*(int **)(iVar1 + 0xc) <= piVar13) {
              uVar4 = func_0x00bc04b4();
              func_0x00bbf534(uVar4,0);
            }
            iVar1 = *(int *)(iVar1 + (int)piVar13 * 8 + 0x14);
            if (iVar10 == 0) {
              func_0x00bbf674();
            }
            if (*(uint *)(iVar10 + 0xc) <= uVar6) {
              uVar4 = func_0x00bc04b4();
              func_0x00bbf534(uVar4,0);
            }
            *(int *)(iVar10 + uVar6 * 4 + 0x10) = iVar1 + 1;
          }
          else {
            iVar1 = *(int *)(iVar8 + 0xc);
            iVar10 = iVar1;
            if (iVar1 == 0) {
              func_0x00bbf674();
              iVar10 = *(int *)(iVar8 + 0xc);
              if (iVar10 == 0) goto LAB_009b25bc;
            }
            if (*(int **)(iVar10 + 0xc) <= piVar13) {
              uVar4 = func_0x00bc04b4();
              func_0x00bbf534(uVar4,0);
            }
            uVar4 = *(undefined4 *)(iVar10 + (int)piVar13 * 8 + 0x14);
            if (*(int **)(iVar1 + 0xc) <= piVar14) {
              uVar5 = func_0x00bc04b4();
              func_0x00bbf534(uVar5,0);
            }
            *(undefined4 *)(iVar1 + (int)piVar14 * 8 + 0x14) = uVar4;
          }
          iVar10 = *(int *)(iVar8 + 0xc);
          if (iVar10 == 0) {
            func_0x00bbf674();
          }
          uVar4 = *(undefined4 *)(iVar8 + 0x1c);
          if (*(int **)(iVar10 + 0xc) <= piVar13) {
            uVar5 = func_0x00bc04b4();
            func_0x00bbf534(uVar5,0);
          }
          *(undefined4 *)(iVar10 + (int)piVar13 * 8 + 0x14) = uVar4;
          *(int **)(iVar8 + 0x1c) = piVar13;
          iVar10 = *(int *)(iVar8 + 0xc);
          if (iVar10 == 0) {
            func_0x00bbf674();
          }
          if (*(int **)(iVar10 + 0xc) <= piVar13) {
            uVar4 = func_0x00bc04b4();
            func_0x00bbf534(uVar4,0);
          }
          *(undefined4 *)(iVar10 + (int)piVar13 * 8 + 0x10) = 0;
          iVar10 = *(int *)(iVar8 + 0x10);
          if (iVar10 == 0) {
            func_0x00bbf674();
          }
          if (*(int **)(iVar10 + 0xc) <= piVar13) {
            uVar4 = func_0x00bc04b4();
            func_0x00bbf534(uVar4,0);
          }
          *(undefined4 *)(iVar10 + (int)piVar13 * 4 + 0x10) = 0;
          iVar10 = *(int *)(iVar8 + 0x14);
          if (iVar10 == 0) {
            func_0x00bbf674();
          }
          if (*(int **)(iVar10 + 0xc) <= piVar13) {
            uVar4 = func_0x00bc04b4();
            func_0x00bbf534(uVar4,0);
          }
          *(undefined4 *)(iVar10 + (int)piVar13 * 4 + 0x10) = 0;
          *(int *)(iVar8 + 0x30) = *(int *)(iVar8 + 0x30) + 1;
          return;
        }
      }
      iVar1 = *(int *)(iVar8 + 0xc);
      if (iVar1 == 0) {
        func_0x00bbf674();
      }
      if (*(int **)(iVar1 + 0xc) <= piVar13) {
        uVar4 = func_0x00bc04b4();
        func_0x00bbf534(uVar4,0);
      }
      piVar11 = *(int **)(iVar1 + (int)piVar13 * 8 + 0x14);
      piVar14 = piVar13;
    } while (piVar11 != (int *)0xffffffff);
  }
  return;
}
