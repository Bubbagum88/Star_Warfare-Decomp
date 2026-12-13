// FrAssetBundleManager - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// FrAssetBundleConfig_o* FrAssetBundleManager__GetConfig (FrAssetBundleManager_o* __this, System_String_o* path, const MethodInfo* method);
// RVA 0x244d28

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

FrAssetBundleConfig *
FrAssetBundleManager::GetConfig(FrAssetBundleManager *__this,System_String *path,void *method)

{
  int iVar1;
  System_String *pSVar2;
  undefined4 *puVar3;
  uint uVar4;
  undefined4 uVar5;
  System_ArgumentNullException *__this_00;
  FrAssetBundleConfig *pFVar6;
  uint extraout_r1;
  ushort uVar7;
  void *pvVar8;
  int iVar9;
  uint uVar10;
  System_String *pSVar11;
  int *piVar12;
  uint unaff_r10;
  void *pvStackY_44;
  System_ArgumentNullException *pSStackY_40;
  uint uStackY_3c;
  undefined1 *puStackY_38;
  undefined4 uStackY_34;
  void *pvStackY_30;
  int iStackY_2c;
  System_String *pSStackY_28;
  undefined1 auStackY_24 [4];
  
  if (cRam00e7267c == '\0') {
    func_0x00b9583c(0x1256);
    cRam00e7267c = '\x01';
  }
  if (path == (System_String *)0x0) {
    func_0x00bbf674();
    iVar1 = System.String::LastIndexOf((System_String *)0x0,0x2f,(void *)0x0);
    func_0x00bbf674();
  }
  else {
    iVar1 = System.String::LastIndexOf(path,0x2f,(void *)0x0);
  }
  pSVar2 = System.String::Substring(path,0,iVar1 + 1,(void *)0x0);
  if (((*(byte *)(_DAT_00e653bc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e653bc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pSVar11 = *(System_String **)(*(int *)(_DAT_00e653bc + 0x50) + 8);
  if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pSVar2 = System.String::Concat((void *)0x0,_DAT_00e71298,pSVar2,pSVar11,(void *)0x0);
  pSVar11 = System.String::Concat((void *)0x0,_DAT_00e7129c,pSVar2,(void *)0x0);
  if (((*(byte *)(_DAT_00e64360 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64360 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UnityEngine.Debug::Log((void *)0x0,pSVar11,(void *)0x0);
  pvVar8 = __this->AssetbundleConfigs;
  if (pvVar8 == (void *)0x0) {
    func_0x00bbf674();
  }
  iStackY_2c = _DAT_00e68c9c;
  pvStackY_30 = pvVar8;
  pSStackY_28 = pSVar2;
  if (cRam00e754b1 == '\0') {
    func_0x00b9583c(0xd00);
    cRam00e754b1 = '\x01';
  }
  if (pSStackY_28 == (System_String *)0x0) {
    __this_00 = (System_ArgumentNullException *)func_0x00bcd2dc(_DAT_00e63664);
    System.ArgumentNullException::_ctor(__this_00,_DAT_00e6c224,(void *)0x0);
  }
  else {
    piVar12 = *(int **)((int)pvVar8 + 0x28);
    if (piVar12 == (int *)0x0) {
      func_0x00bbf674();
    }
    iVar9 = *(int *)(*(int *)(*(int *)(iStackY_2c + 0xc) + 0x54) + 0x7c);
    func_0x00b89484(iVar9);
    iVar1 = *piVar12;
    if (*(ushort *)(iVar1 + 0xaa) != 0) {
      uVar7 = 0;
      do {
        if (*(int *)(*(int *)(iVar1 + 0x4c) + (uint)uVar7 * 8) == iVar9) {
          puVar3 = (undefined4 *)
                   (iVar1 + *(int *)(*(int *)(iVar1 + 0x4c) + (uint)uVar7 * 8 + 4) * 8 + 0xbc);
          goto LAB_009eab1c;
        }
        uVar7 = uVar7 + 1;
      } while (uVar7 < *(ushort *)(iVar1 + 0xaa));
    }
    puVar3 = (undefined4 *)func_0x00b8bcb4(piVar12,iVar9,1);
LAB_009eab1c:
    uVar4 = (*(code *)*puVar3)(piVar12,pSStackY_28,puVar3[1]);
    iVar1 = *(int *)((int)pvVar8 + 8);
    if (iVar1 == 0) {
      func_0x00bbf674();
      func_0x00bbf674();
    }
    uVar10 = *(uint *)(iVar1 + 0xc);
    func_0x00112ae4(uVar4 & 0x7fffffff,uVar10);
    if (uVar10 <= extraout_r1) {
      uVar5 = func_0x00bc04b4();
      func_0x00bbf534(uVar5,0);
    }
    iVar1 = *(int *)(iVar1 + extraout_r1 * 4 + 0x10);
    if (iVar1 != 0) {
      unaff_r10 = uVar4 | 0x80000000;
      uVar4 = iVar1 - 1;
      do {
        iVar1 = *(int *)((int)pvVar8 + 0xc);
        if (iVar1 == 0) {
          func_0x00bbf674();
        }
        if (*(uint *)(iVar1 + 0xc) <= uVar4) {
          uVar5 = func_0x00bc04b4();
          func_0x00bbf534(uVar5,0);
        }
        if (*(uint *)(iVar1 + uVar4 * 8 + 0x10) == unaff_r10) {
          iVar1 = *(int *)((int)pvVar8 + 0x10);
          piVar12 = *(int **)((int)pvVar8 + 0x28);
          if (iVar1 == 0) {
            func_0x00bbf674();
          }
          if (*(uint *)(iVar1 + 0xc) <= uVar4) {
            uVar5 = func_0x00bc04b4();
            func_0x00bbf534(uVar5,0);
          }
          uVar5 = *(undefined4 *)(iVar1 + uVar4 * 4 + 0x10);
          if (piVar12 == (int *)0x0) {
            func_0x00bbf674();
          }
          iVar9 = *(int *)(*(int *)(*(int *)(iStackY_2c + 0xc) + 0x54) + 0x7c);
          func_0x00b89484(iVar9);
          iVar1 = *piVar12;
          if (*(ushort *)(iVar1 + 0xaa) != 0) {
            uVar7 = 0;
            do {
              if (*(int *)(*(int *)(iVar1 + 0x4c) + (uint)uVar7 * 8) == iVar9) {
                puVar3 = (undefined4 *)
                         (iVar1 + *(int *)(*(int *)(iVar1 + 0x4c) + (uint)uVar7 * 8 + 4) * 8 + 0xb4)
                ;
                goto LAB_009eac78;
              }
              uVar7 = uVar7 + 1;
            } while (uVar7 < *(ushort *)(iVar1 + 0xaa));
          }
          puVar3 = (undefined4 *)func_0x00b8bcb4(piVar12,iVar9,0);
LAB_009eac78:
          iVar1 = (*(code *)*puVar3)(piVar12,uVar5,pSStackY_28,puVar3[1]);
          pvVar8 = pvStackY_30;
          if (iVar1 == 1) {
            iVar1 = *(int *)((int)pvStackY_30 + 0x14);
            if (iVar1 == 0) {
              func_0x00bbf674();
            }
            if (*(uint *)(iVar1 + 0xc) <= uVar4) {
              uVar5 = func_0x00bc04b4();
              func_0x00bbf534(uVar5,0);
            }
            return *(FrAssetBundleConfig **)(iVar1 + uVar4 * 4 + 0x10);
          }
        }
        iVar1 = *(int *)((int)pvVar8 + 0xc);
        if (iVar1 == 0) {
          func_0x00bbf674();
        }
        if (*(uint *)(iVar1 + 0xc) <= uVar4) {
          uVar5 = func_0x00bc04b4();
          func_0x00bbf534(uVar5,0);
        }
        uVar4 = *(uint *)(iVar1 + uVar4 * 8 + 0x14);
      } while (uVar4 != 0xffffffff);
    }
    __this_00 = (System_ArgumentNullException *)func_0x00bcd2dc(_DAT_00e65e78);
    System.Collections.Generic.KeyNotFoundException::_ctor
              ((System_Collections_Generic_KeyNotFoundException *)__this_00,(void *)0x0);
  }
  pFVar6 = (FrAssetBundleConfig *)func_0x00bbf534(__this_00,_DAT_00e6af50);
  uStackY_34 = 0x9ead0c;
  pSStackY_40 = __this_00;
  uStackY_3c = unaff_r10;
  puStackY_38 = auStackY_24 + 0x1c;
  func_0x00111f0c(&pvStackY_44,0);
  pFVar6->klass = pvStackY_44;
  return pFVar6;
}
