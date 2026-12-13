// WayPoint - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// float WayPoint__GetDistanceTo (WayPoint_o* __this, WayPoint_o* point, const MethodInfo* method);
// RVA 0x2cfa18

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float WayPoint::GetDistanceTo(WayPoint *__this,WayPoint *point,void *method)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined4 uVar4;
  System_ArgumentNullException *__this_00;
  uint extraout_r1;
  ushort uVar5;
  int iVar6;
  uint uVar7;
  void *pvVar8;
  int *piVar9;
  uint unaff_r10;
  float extraout_s0;
  float fVar10;
  undefined4 uStack_44;
  System_ArgumentNullException *pSStack_40;
  uint uStack_3c;
  undefined1 *puStack_38;
  undefined4 uStack_34;
  void *pvStack_30;
  int iStack_2c;
  WayPoint *pWStack_28;
  undefined1 auStack_24 [8];
  
  if (cRam00e728fb == '\0') {
    func_0x00b9583c(0x3157);
    cRam00e728fb = '\x01';
  }
  pvVar8 = __this->distances;
  if (pvVar8 == (void *)0x0) {
    func_0x00bbf674();
  }
  iStack_2c = _DAT_00e699f0;
  pvStack_30 = pvVar8;
  pWStack_28 = point;
  if (cRam00e754c1 == '\0') {
    func_0x00b9583c(0xcff);
    cRam00e754c1 = '\x01';
  }
  if (pWStack_28 == (WayPoint *)0x0) {
    __this_00 = (System_ArgumentNullException *)func_0x00bcd2dc(_DAT_00e63664);
    System.ArgumentNullException::_ctor(__this_00,_DAT_00e6c224,(void *)0x0);
  }
  else {
    piVar9 = *(int **)((int)pvVar8 + 0x28);
    if (piVar9 == (int *)0x0) {
      func_0x00bbf674();
    }
    iVar6 = *(int *)(*(int *)(*(int *)(iStack_2c + 0xc) + 0x54) + 0x7c);
    func_0x00b89484(iVar6);
    iVar1 = *piVar9;
    if (*(ushort *)(iVar1 + 0xaa) != 0) {
      uVar5 = 0;
      do {
        if (*(int *)(*(int *)(iVar1 + 0x4c) + (uint)uVar5 * 8) == iVar6) {
          puVar2 = (undefined4 *)
                   (iVar1 + *(int *)(*(int *)(iVar1 + 0x4c) + (uint)uVar5 * 8 + 4) * 8 + 0xbc);
          goto LAB_009eeae4;
        }
        uVar5 = uVar5 + 1;
      } while (uVar5 < *(ushort *)(iVar1 + 0xaa));
    }
    puVar2 = (undefined4 *)func_0x00b8bcb4(piVar9,iVar6,1);
LAB_009eeae4:
    uVar3 = (*(code *)*puVar2)(piVar9,pWStack_28,puVar2[1]);
    iVar1 = *(int *)((int)pvVar8 + 8);
    if (iVar1 == 0) {
      func_0x00bbf674();
      func_0x00bbf674();
    }
    uVar7 = *(uint *)(iVar1 + 0xc);
    func_0x00112ae4(uVar3 & 0x7fffffff,uVar7);
    if (uVar7 <= extraout_r1) {
      uVar4 = func_0x00bc04b4();
      func_0x00bbf534(uVar4,0);
    }
    iVar1 = *(int *)(iVar1 + extraout_r1 * 4 + 0x10);
    if (iVar1 != 0) {
      unaff_r10 = uVar3 | 0x80000000;
      uVar3 = iVar1 - 1;
      do {
        iVar1 = *(int *)((int)pvVar8 + 0xc);
        if (iVar1 == 0) {
          func_0x00bbf674();
        }
        if (*(uint *)(iVar1 + 0xc) <= uVar3) {
          uVar4 = func_0x00bc04b4();
          func_0x00bbf534(uVar4,0);
        }
        if (*(uint *)(iVar1 + uVar3 * 8 + 0x10) == unaff_r10) {
          iVar1 = *(int *)((int)pvVar8 + 0x10);
          piVar9 = *(int **)((int)pvVar8 + 0x28);
          if (iVar1 == 0) {
            func_0x00bbf674();
          }
          if (*(uint *)(iVar1 + 0xc) <= uVar3) {
            uVar4 = func_0x00bc04b4();
            func_0x00bbf534(uVar4,0);
          }
          uVar4 = *(undefined4 *)(iVar1 + uVar3 * 4 + 0x10);
          if (piVar9 == (int *)0x0) {
            func_0x00bbf674();
          }
          iVar6 = *(int *)(*(int *)(*(int *)(iStack_2c + 0xc) + 0x54) + 0x7c);
          func_0x00b89484(iVar6);
          iVar1 = *piVar9;
          if (*(ushort *)(iVar1 + 0xaa) != 0) {
            uVar5 = 0;
            do {
              if (*(int *)(*(int *)(iVar1 + 0x4c) + (uint)uVar5 * 8) == iVar6) {
                puVar2 = (undefined4 *)
                         (iVar1 + *(int *)(*(int *)(iVar1 + 0x4c) + (uint)uVar5 * 8 + 4) * 8 + 0xb4)
                ;
                goto LAB_009eec40;
              }
              uVar5 = uVar5 + 1;
            } while (uVar5 < *(ushort *)(iVar1 + 0xaa));
          }
          puVar2 = (undefined4 *)func_0x00b8bcb4(piVar9,iVar6,0);
LAB_009eec40:
          iVar1 = (*(code *)*puVar2)(piVar9,uVar4,pWStack_28,puVar2[1]);
          pvVar8 = pvStack_30;
          if (iVar1 == 1) {
            iVar1 = *(int *)((int)pvStack_30 + 0x14);
            fVar10 = extraout_s0;
            if (iVar1 == 0) {
              fVar10 = (float)func_0x00bbf674();
            }
            if (*(uint *)(iVar1 + 0xc) <= uVar3) {
              uVar4 = func_0x00bc04b4();
              fVar10 = (float)func_0x00bbf534(uVar4,0);
            }
            return fVar10;
          }
        }
        iVar1 = *(int *)((int)pvVar8 + 0xc);
        if (iVar1 == 0) {
          func_0x00bbf674();
        }
        if (*(uint *)(iVar1 + 0xc) <= uVar3) {
          uVar4 = func_0x00bc04b4();
          func_0x00bbf534(uVar4,0);
        }
        uVar3 = *(uint *)(iVar1 + uVar3 * 8 + 0x14);
      } while (uVar3 != 0xffffffff);
    }
    __this_00 = (System_ArgumentNullException *)func_0x00bcd2dc(_DAT_00e65e78);
    System.Collections.Generic.KeyNotFoundException::_ctor
              ((System_Collections_Generic_KeyNotFoundException *)__this_00,(void *)0x0);
  }
  puVar2 = (undefined4 *)func_0x00bbf534(__this_00,_DAT_00e6af80);
  uStack_34 = 0x9eecd4;
  pSStack_40 = __this_00;
  uStack_3c = unaff_r10;
  puStack_38 = auStack_24 + 0x1c;
  fVar10 = (float)func_0x00111f0c(&uStack_44,0);
  *puVar2 = uStack_44;
  return fVar10;
}
