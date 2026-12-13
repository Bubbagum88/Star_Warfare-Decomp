// WayPoint - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void WayPoint__AddWayPointDistance (WayPoint_o* __this, WayPoint_o* targetPoint, float distance, const MethodInfo* method);
// RVA 0x2d0148

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WayPoint::AddWayPointDistance
               (WayPoint *__this,WayPoint *targetPoint,float distance,void *method)

{
  bool bVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined4 uVar4;
  System_ArgumentException *__this_00;
  uint *puVar5;
  uint extraout_r1;
  uint extraout_r1_00;
  uint extraout_r1_01;
  ushort uVar6;
  int extraout_r3;
  uint uVar7;
  System_Array *pSVar8;
  int iVar9;
  void *pvVar10;
  int *piVar11;
  void *pvVar12;
  uint uVar13;
  int iVar14;
  undefined6 uVar15;
  uint uStack_5c;
  System_ArgumentException *pSStack_58;
  void *pvStack_54;
  int iStack_50;
  undefined4 uStack_4c;
  uint uStack_48;
  void *pvStack_44;
  uint uStack_40;
  void *pvStack_3c;
  int iStack_38;
  WayPoint *pWStack_34;
  
  if (cRam00e728fe == '\0') {
    distance = (float)func_0x00b9583c(0x3156);
    cRam00e728fe = '\x01';
  }
  pvVar10 = __this->distances;
  if (pvVar10 == (void *)0x0) {
    func_0x00bbf674(distance);
  }
  bVar1 = System.Collections.Generic.Dictionary<object,_float>::ContainsKey
                    (pvVar10,targetPoint,_DAT_00e699f8);
  if (bVar1) {
    return;
  }
  pvVar10 = __this->distances;
  if (pvVar10 == (void *)0x0) {
    func_0x00bbf674();
  }
  iStack_38 = _DAT_00e69a00;
  iVar14 = (int)register0x00000054 + -8;
  pvStack_3c = pvVar10;
  pWStack_34 = targetPoint;
  if (cRam00e754c7 == '\0') {
    func_0x00b9583c(0xcb3);
    cRam00e754c7 = '\x01';
  }
  iStack_50 = iVar14;
  if (pWStack_34 == (WayPoint *)0x0) {
    __this_00 = (System_ArgumentException *)func_0x00bcd2dc(_DAT_00e63664);
    System.ArgumentNullException::_ctor
              ((System_ArgumentNullException *)__this_00,_DAT_00e6c224,(void *)0x0);
LAB_009f02fc:
    puVar5 = (uint *)func_0x00bbf534(__this_00,_DAT_00e6af90);
    uStack_4c = 0x9f0310;
    pSStack_58 = __this_00;
    pvStack_54 = pvVar10;
    func_0x00111f0c(&uStack_5c,0);
    *puVar5 = uStack_5c;
    return;
  }
  piVar11 = *(int **)((int)pvVar10 + 0x28);
  if (piVar11 == (int *)0x0) {
    func_0x00bbf674();
  }
  iVar9 = *(int *)(*(int *)(*(int *)(iStack_38 + 0xc) + 0x54) + 0x7c);
  func_0x00b89484(iVar9);
  iVar14 = *piVar11;
  if (*(ushort *)(iVar14 + 0xaa) != 0) {
    uVar6 = 0;
    do {
      if (*(int *)(*(int *)(iVar14 + 0x4c) + (uint)uVar6 * 8) == iVar9) {
        puVar2 = (undefined4 *)
                 (iVar14 + *(int *)(*(int *)(iVar14 + 0x4c) + (uint)uVar6 * 8 + 4) * 8 + 0xbc);
        goto LAB_009efed0;
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 < *(ushort *)(iVar14 + 0xaa));
  }
  puVar2 = (undefined4 *)func_0x00b8bcb4(piVar11,iVar9,1);
LAB_009efed0:
  uVar3 = (*(code *)*puVar2)(piVar11,pWStack_34,puVar2[1]);
  iVar14 = *(int *)((int)pvVar10 + 8);
  if (iVar14 == 0) {
    func_0x00bbf674();
    func_0x00112ae4((undefined2 *)(uVar3 & 0x7fffffff),uRam0000000c);
    iVar14 = *(int *)((int)pvVar10 + 8);
    bVar1 = iVar14 == 0;
    uStack_40 = extraout_r1_00;
    if (bVar1) {
      uVar15 = func_0x00bbf674();
      iVar14 = (int)uVar15;
      pSStack_58 = (System_ArgumentException *)0x0;
      uStack_5c = extraout_r1_00;
      if (bVar1) {
        *(short *)piVar11 = (short)extraout_r1_00;
        *(undefined2 *)(uVar3 & 0x7fffffff) = (short)((uint6)uVar15 >> 0x20);
        uStack_5c = ((int)piVar11 - 99U) + extraout_r3 * -0x2000;
        pSStack_58 = (System_ArgumentException *)(uStack_5c - ((int)piVar11 - 99U >> 1));
      }
      uStack_4c = 0x9f034c;
      *(undefined4 *)(iVar14 + 0x20) = 0;
      pSVar8 = *(System_Array **)(iVar14 + 8);
      pvStack_54 = pvVar10;
      if (pSVar8 == (System_Array *)0x0) {
        func_0x00bbf674();
      }
      System.Array::Clear((void *)0x0,pSVar8,0,(int)pSVar8[1].monitor,(void *)0x0);
      pSVar8 = *(System_Array **)(iVar14 + 0x10);
      if (pSVar8 == (System_Array *)0x0) {
        func_0x00bbf674();
      }
      System.Array::Clear((void *)0x0,pSVar8,0,(int)pSVar8[1].monitor,(void *)0x0);
      pSVar8 = *(System_Array **)(iVar14 + 0x14);
      if (pSVar8 == (System_Array *)0x0) {
        func_0x00bbf674();
      }
      System.Array::Clear((void *)0x0,pSVar8,0,(int)pSVar8[1].monitor,(void *)0x0);
      pSVar8 = *(System_Array **)(iVar14 + 0xc);
      if (pSVar8 == (System_Array *)0x0) {
        func_0x00bbf674();
      }
      System.Array::Clear((void *)0x0,pSVar8,0,(int)pSVar8[1].monitor,(void *)0x0);
      *(undefined4 *)(iVar14 + 0x1c) = 0xffffffff;
      *(undefined4 *)(iVar14 + 0x18) = 0;
      *(int *)(iVar14 + 0x30) = *(int *)(iVar14 + 0x30) + 1;
      return;
    }
  }
  else {
    func_0x00112ae4(uVar3 & 0x7fffffff,*(undefined4 *)(iVar14 + 0xc));
    uStack_40 = extraout_r1;
  }
  uStack_48 = uVar3 & 0x7fffffff;
  pvStack_44 = method;
  if (*(uint *)(iVar14 + 0xc) <= uStack_40) {
    uVar4 = func_0x00bc04b4();
    func_0x00bbf534(uVar4,0);
  }
  iVar14 = *(int *)(iVar14 + uStack_40 * 4 + 0x10);
  if (iVar14 != 0) {
    uVar13 = iVar14 - 1;
    do {
      iVar14 = *(int *)((int)pvVar10 + 0xc);
      if (iVar14 == 0) {
        func_0x00bbf674();
      }
      if (*(uint *)(iVar14 + 0xc) <= uVar13) {
        uVar4 = func_0x00bc04b4();
        func_0x00bbf534(uVar4,0);
      }
      if (*(uint *)(iVar14 + uVar13 * 8 + 0x10) == (uVar3 | 0x80000000)) {
        iVar14 = *(int *)((int)pvVar10 + 0x10);
        piVar11 = *(int **)((int)pvVar10 + 0x28);
        if (iVar14 == 0) {
          func_0x00bbf674();
        }
        if (*(uint *)(iVar14 + 0xc) <= uVar13) {
          uVar4 = func_0x00bc04b4();
          func_0x00bbf534(uVar4,0);
        }
        uVar4 = *(undefined4 *)(iVar14 + uVar13 * 4 + 0x10);
        if (piVar11 == (int *)0x0) {
          func_0x00bbf674();
        }
        iVar9 = *(int *)(*(int *)(*(int *)(iStack_38 + 0xc) + 0x54) + 0x7c);
        func_0x00b89484(iVar9);
        iVar14 = *piVar11;
        if (*(ushort *)(iVar14 + 0xaa) != 0) {
          uVar6 = 0;
          do {
            if (*(int *)(*(int *)(iVar14 + 0x4c) + (uint)uVar6 * 8) == iVar9) {
              puVar2 = (undefined4 *)
                       (iVar14 + *(int *)(*(int *)(iVar14 + 0x4c) + (uint)uVar6 * 8 + 4) * 8 + 0xb4)
              ;
              goto LAB_009f0060;
            }
            uVar6 = uVar6 + 1;
          } while (uVar6 < *(ushort *)(iVar14 + 0xaa));
        }
        puVar2 = (undefined4 *)func_0x00b8bcb4(piVar11,iVar9,0);
LAB_009f0060:
        iVar14 = (*(code *)*puVar2)(piVar11,uVar4,pWStack_34,puVar2[1]);
        pvVar10 = pvStack_3c;
        if (iVar14 == 1) {
          __this_00 = (System_ArgumentException *)func_0x00bcd2dc(_DAT_00e63628);
          System.ArgumentException::_ctor(__this_00,_DAT_00e72278,(void *)0x0);
          goto LAB_009f02fc;
        }
      }
      iVar14 = *(int *)((int)pvVar10 + 0xc);
      if (iVar14 == 0) {
        func_0x00bbf674();
      }
      if (*(uint *)(iVar14 + 0xc) <= uVar13) {
        uVar4 = func_0x00bc04b4();
        func_0x00bbf534(uVar4,0);
      }
      uVar13 = *(uint *)(iVar14 + uVar13 * 8 + 0x14);
    } while (uVar13 != 0xffffffff);
  }
  iVar14 = *(int *)((int)pvVar10 + 0x20) + 1;
  *(int *)((int)pvVar10 + 0x20) = iVar14;
  uVar13 = uStack_40;
  if (*(int *)((int)pvVar10 + 0x24) < iVar14) {
    (*(code *)**(undefined4 **)(*(int *)(*(int *)(iStack_38 + 0xc) + 0x54) + 0x80))(pvVar10);
    iVar14 = *(int *)((int)pvVar10 + 8);
    if (iVar14 == 0) {
      func_0x00bbf674();
    }
    func_0x00112ae4(uStack_48,*(undefined4 *)(iVar14 + 0xc));
    uVar13 = extraout_r1_01;
  }
  uVar7 = *(uint *)((int)pvVar10 + 0x1c);
  if (uVar7 == 0xffffffff) {
    uVar7 = *(uint *)((int)pvVar10 + 0x18);
    *(uint *)((int)pvVar10 + 0x18) = uVar7 + 1;
    pvVar12 = pvStack_44;
  }
  else {
    iVar14 = *(int *)((int)pvVar10 + 0xc);
    if (iVar14 == 0) {
      func_0x00bbf674();
    }
    pvVar12 = pvStack_44;
    if (*(uint *)(iVar14 + 0xc) <= uVar7) {
      uVar4 = func_0x00bc04b4();
      func_0x00bbf534(uVar4,0);
    }
    *(undefined4 *)((int)pvVar10 + 0x1c) = *(undefined4 *)(iVar14 + uVar7 * 8 + 0x14);
  }
  iVar14 = *(int *)((int)pvVar10 + 0xc);
  if (iVar14 == 0) {
    func_0x00bbf674();
  }
  if (*(uint *)(iVar14 + 0xc) <= uVar7) {
    uVar4 = func_0x00bc04b4();
    func_0x00bbf534(uVar4,0);
  }
  *(uint *)(iVar14 + uVar7 * 8 + 0x10) = uVar3 | 0x80000000;
  iVar14 = *(int *)((int)pvVar10 + 0xc);
  if (iVar14 == 0) {
    func_0x00bbf674();
  }
  iVar9 = *(int *)((int)pvVar10 + 8);
  if (iVar9 == 0) {
    func_0x00bbf674();
  }
  if (*(uint *)(iVar9 + 0xc) <= uVar13) {
    uVar4 = func_0x00bc04b4();
    func_0x00bbf534(uVar4,0);
  }
  iVar9 = *(int *)(iVar9 + uVar13 * 4 + 0x10);
  if (*(uint *)(iVar14 + 0xc) <= uVar7) {
    uVar4 = func_0x00bc04b4();
    func_0x00bbf534(uVar4,0);
  }
  *(int *)(iVar14 + uVar7 * 8 + 0x14) = iVar9 + -1;
  iVar14 = *(int *)((int)pvVar10 + 8);
  if (iVar14 == 0) {
    func_0x00bbf674();
  }
  if (*(uint *)(iVar14 + 0xc) <= uVar13) {
    uVar4 = func_0x00bc04b4();
    func_0x00bbf534(uVar4,0);
  }
  *(uint *)(iVar14 + uVar13 * 4 + 0x10) = uVar7 + 1;
  iVar14 = *(int *)((int)pvVar10 + 0x10);
  if (iVar14 == 0) {
    func_0x00bbf674();
  }
  if (*(uint *)(iVar14 + 0xc) <= uVar7) {
    uVar4 = func_0x00bc04b4();
    func_0x00bbf534(uVar4,0);
  }
  *(WayPoint **)(iVar14 + uVar7 * 4 + 0x10) = pWStack_34;
  iVar14 = *(int *)((int)pvVar10 + 0x14);
  if (iVar14 == 0) {
    func_0x00bbf674();
  }
  if (*(uint *)(iVar14 + 0xc) <= uVar7) {
    uVar4 = func_0x00bc04b4();
    func_0x00bbf534(uVar4,0);
  }
  *(void **)(iVar14 + uVar7 * 4 + 0x10) = pvVar12;
  *(int *)((int)pvVar10 + 0x30) = *(int *)((int)pvVar10 + 0x30) + 1;
  return;
}
