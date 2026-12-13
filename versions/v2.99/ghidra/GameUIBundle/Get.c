// GameUIBundle - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Il2CppObject* GameUIBundle__Get (GameUIBundle_o* __this, System_String_o* key, const MethodInfo* method);
// RVA 0x1568d0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * GameUIBundle::Get(GameUIBundle *__this,System_String *key,void *method)

{
  bool bVar1;
  System_String *message;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  undefined4 uVar5;
  System_ArgumentNullException *__this_00;
  uint extraout_r1;
  ushort uVar6;
  int iVar7;
  uint uVar8;
  void *pvVar9;
  int *piVar10;
  uint unaff_r10;
  undefined4 uStackY_44;
  System_ArgumentNullException *pSStackY_40;
  uint uStackY_3c;
  undefined1 *puStackY_38;
  undefined4 uStackY_34;
  void *pvStackY_30;
  int iStackY_2c;
  System_String *pSStackY_28;
  undefined1 auStackY_24 [4];
  
  if (cRam00e6300e == '\0') {
    func_0x00b9583c(0x12ea);
    cRam00e6300e = '\x01';
  }
  pvVar9 = __this->mDictionary;
  if (pvVar9 == (void *)0x0) {
    func_0x00bbf674();
  }
  bVar1 = System.Collections.Generic.Dictionary<string,_object>::ContainsKey
                    (pvVar9,key,_DAT_00e687ec);
  if (!bVar1) {
    if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    message = System.String::Concat((void *)0x0,_DAT_00e713a8,key,_DAT_00e713ac,(void *)0x0);
    if (((*(byte *)(_DAT_00e64360 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64360 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UnityEngine.Debug::LogError((void *)0x0,message,(void *)0x0);
    return (void *)0x0;
  }
  pvVar9 = __this->mDictionary;
  if (pvVar9 == (void *)0x0) {
    func_0x00bbf674();
  }
  iStackY_2c = _DAT_00e68d3c;
  pvStackY_30 = pvVar9;
  pSStackY_28 = key;
  if (cRam00e754b1 == '\0') {
    func_0x00b9583c(0xd00);
    cRam00e754b1 = '\x01';
  }
  if (pSStackY_28 == (System_String *)0x0) {
    __this_00 = (System_ArgumentNullException *)func_0x00bcd2dc(_DAT_00e63664);
    System.ArgumentNullException::_ctor(__this_00,_DAT_00e6c224,(void *)0x0);
  }
  else {
    piVar10 = *(int **)((int)pvVar9 + 0x28);
    if (piVar10 == (int *)0x0) {
      func_0x00bbf674();
    }
    iVar7 = *(int *)(*(int *)(*(int *)(iStackY_2c + 0xc) + 0x54) + 0x7c);
    func_0x00b89484(iVar7);
    iVar2 = *piVar10;
    if (*(ushort *)(iVar2 + 0xaa) != 0) {
      uVar6 = 0;
      do {
        if (*(int *)(*(int *)(iVar2 + 0x4c) + (uint)uVar6 * 8) == iVar7) {
          puVar3 = (undefined4 *)
                   (iVar2 + *(int *)(*(int *)(iVar2 + 0x4c) + (uint)uVar6 * 8 + 4) * 8 + 0xbc);
          goto LAB_009eab1c;
        }
        uVar6 = uVar6 + 1;
      } while (uVar6 < *(ushort *)(iVar2 + 0xaa));
    }
    puVar3 = (undefined4 *)func_0x00b8bcb4(piVar10,iVar7,1);
LAB_009eab1c:
    uVar4 = (*(code *)*puVar3)(piVar10,pSStackY_28,puVar3[1]);
    iVar2 = *(int *)((int)pvVar9 + 8);
    if (iVar2 == 0) {
      func_0x00bbf674();
      func_0x00bbf674();
    }
    uVar8 = *(uint *)(iVar2 + 0xc);
    func_0x00112ae4(uVar4 & 0x7fffffff,uVar8);
    if (uVar8 <= extraout_r1) {
      uVar5 = func_0x00bc04b4();
      func_0x00bbf534(uVar5,0);
    }
    iVar2 = *(int *)(iVar2 + extraout_r1 * 4 + 0x10);
    if (iVar2 != 0) {
      unaff_r10 = uVar4 | 0x80000000;
      uVar4 = iVar2 - 1;
      do {
        iVar2 = *(int *)((int)pvVar9 + 0xc);
        if (iVar2 == 0) {
          func_0x00bbf674();
        }
        if (*(uint *)(iVar2 + 0xc) <= uVar4) {
          uVar5 = func_0x00bc04b4();
          func_0x00bbf534(uVar5,0);
        }
        if (*(uint *)(iVar2 + uVar4 * 8 + 0x10) == unaff_r10) {
          iVar2 = *(int *)((int)pvVar9 + 0x10);
          piVar10 = *(int **)((int)pvVar9 + 0x28);
          if (iVar2 == 0) {
            func_0x00bbf674();
          }
          if (*(uint *)(iVar2 + 0xc) <= uVar4) {
            uVar5 = func_0x00bc04b4();
            func_0x00bbf534(uVar5,0);
          }
          uVar5 = *(undefined4 *)(iVar2 + uVar4 * 4 + 0x10);
          if (piVar10 == (int *)0x0) {
            func_0x00bbf674();
          }
          iVar7 = *(int *)(*(int *)(*(int *)(iStackY_2c + 0xc) + 0x54) + 0x7c);
          func_0x00b89484(iVar7);
          iVar2 = *piVar10;
          if (*(ushort *)(iVar2 + 0xaa) != 0) {
            uVar6 = 0;
            do {
              if (*(int *)(*(int *)(iVar2 + 0x4c) + (uint)uVar6 * 8) == iVar7) {
                puVar3 = (undefined4 *)
                         (iVar2 + *(int *)(*(int *)(iVar2 + 0x4c) + (uint)uVar6 * 8 + 4) * 8 + 0xb4)
                ;
                goto LAB_009eac78;
              }
              uVar6 = uVar6 + 1;
            } while (uVar6 < *(ushort *)(iVar2 + 0xaa));
          }
          puVar3 = (undefined4 *)func_0x00b8bcb4(piVar10,iVar7,0);
LAB_009eac78:
          iVar2 = (*(code *)*puVar3)(piVar10,uVar5,pSStackY_28,puVar3[1]);
          pvVar9 = pvStackY_30;
          if (iVar2 == 1) {
            iVar2 = *(int *)((int)pvStackY_30 + 0x14);
            if (iVar2 == 0) {
              func_0x00bbf674();
            }
            if (*(uint *)(iVar2 + 0xc) <= uVar4) {
              uVar5 = func_0x00bc04b4();
              func_0x00bbf534(uVar5,0);
            }
            return *(void **)(iVar2 + uVar4 * 4 + 0x10);
          }
        }
        iVar2 = *(int *)((int)pvVar9 + 0xc);
        if (iVar2 == 0) {
          func_0x00bbf674();
        }
        if (*(uint *)(iVar2 + 0xc) <= uVar4) {
          uVar5 = func_0x00bc04b4();
          func_0x00bbf534(uVar5,0);
        }
        uVar4 = *(uint *)(iVar2 + uVar4 * 8 + 0x14);
      } while (uVar4 != 0xffffffff);
    }
    __this_00 = (System_ArgumentNullException *)func_0x00bcd2dc(_DAT_00e65e78);
    System.Collections.Generic.KeyNotFoundException::_ctor
              ((System_Collections_Generic_KeyNotFoundException *)__this_00,(void *)0x0);
  }
  puVar3 = (undefined4 *)func_0x00bbf534(__this_00,_DAT_00e6af50);
  uStackY_34 = 0x9ead0c;
  pSStackY_40 = __this_00;
  uStackY_3c = unaff_r10;
  puStackY_38 = auStackY_24 + 0x1c;
  func_0x00111f0c(&uStackY_44,0);
  *puVar3 = uStackY_44;
  return puVar3;
}
