// UIAtlas - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// BetterList_string__o* UIAtlas__GetListOfSprites (UIAtlas_o* __this, System_String_o* match, const MethodInfo* method);
// RVA 0x1a2c2c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * UIAtlas::GetListOfSprites(UIAtlas *__this,System_String *match,void *method)

{
  uint uVar1;
  bool bVar2;
  void *pvVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  uint uVar7;
  void *pvVar8;
  UpdateManager_DestroyEntry *pUVar9;
  System_String *pSVar10;
  UIAtlas *pUVar11;
  int iVar12;
  uint uVar13;
  System_String *value;
  uint uVar14;
  
  while( true ) {
    if (cRam00e7237e == '\0') {
      func_0x00b9583c(0x2baa);
      cRam00e7237e = '\x01';
    }
    pUVar11 = __this->mReplacement;
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar2 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)pUVar11,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (!bVar2) break;
    __this = __this->mReplacement;
    if (__this == (UIAtlas *)0x0) {
      func_0x00bbf674();
      __this = (UIAtlas *)0x0;
    }
  }
  if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar2 = System.String::IsNullOrEmpty((void *)0x0,match,(void *)0x0);
  if (!bVar2) {
    pvVar3 = (void *)func_0x00bcd2dc(_DAT_00e65bdc);
    BetterList<UpdateManager.DestroyEntry>::_ctor(pvVar3,_DAT_00e6945c);
    pvVar8 = __this->sprites;
    if (pvVar8 == (void *)0x0) {
      func_0x00bbf674();
    }
    iVar4 = System.Collections.Generic.List<IEventSystemHandler>::get_Count(pvVar8,_DAT_00e69454);
    if (0 < iVar4) {
      iVar12 = 0;
      do {
        pvVar8 = __this->sprites;
        if (pvVar8 == (void *)0x0) {
          func_0x00bbf674();
        }
        pvVar8 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                           (pvVar8,iVar12,_DAT_00e69458);
        if (pvVar8 != (void *)0x0) {
          pSVar10 = *(System_String **)((int)pvVar8 + 8);
          if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          bVar2 = System.String::IsNullOrEmpty((void *)0x0,pSVar10,(void *)0x0);
          if (!bVar2) {
            pSVar10 = *(System_String **)((int)pvVar8 + 8);
            if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) &&
               (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
              func_0x00ba83b8();
            }
            bVar2 = System.String::Equals((void *)0x0,match,pSVar10,5,(void *)0x0);
            if (bVar2) {
              pUVar9 = *(UpdateManager_DestroyEntry **)((int)pvVar8 + 8);
              if (pvVar3 == (void *)0x0) {
                func_0x00bbf674();
              }
              BetterList<UpdateManager.DestroyEntry>::Add(pvVar3,pUVar9,_DAT_00e69460);
              return pvVar3;
            }
          }
        }
        iVar12 = iVar12 + 1;
      } while (iVar12 < iVar4);
    }
    uVar5 = _DAT_00e635cc;
    func_0x00b89484(_DAT_00e635cc);
    pvVar8 = (void *)func_0x00bd28a4(uVar5,1);
    if (pvVar8 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(int *)((int)pvVar8 + 0xc) == 0) {
      uVar5 = func_0x00bc04b4();
      func_0x00bbf534(uVar5,0);
    }
    *(undefined2 *)((int)pvVar8 + 0x10) = 0x20;
    if (match == (System_String *)0x0) {
      func_0x00bbf674();
    }
    uVar13 = 0;
    piVar6 = System.String::Split(match,pvVar8,1,(void *)0x0);
    while( true ) {
      if (piVar6 == (int *)0x0) {
        func_0x00bbf674();
      }
      if (piVar6[3] <= (int)uVar13) break;
      if ((uint)piVar6[3] <= uVar13) {
        uVar5 = func_0x00bc04b4();
        func_0x00bbf534(uVar5,0);
      }
      pSVar10 = (System_String *)piVar6[uVar13 + 4];
      if (pSVar10 == (System_String *)0x0) {
        func_0x00bbf674();
      }
      pSVar10 = System.String::ToLower(pSVar10,(void *)0x0);
      if ((pSVar10 != (System_String *)0x0) &&
         (iVar4 = func_0x00bcd4d4(pSVar10,*(undefined4 *)(*piVar6 + 0x18)), iVar4 == 0)) {
        uVar5 = func_0x00bc061c();
        func_0x00bbf534(uVar5,0);
      }
      if ((uint)piVar6[3] <= uVar13) {
        uVar5 = func_0x00bc04b4();
        func_0x00bbf534(uVar5,0);
      }
      piVar6[uVar13 + 4] = (int)pSVar10;
      uVar13 = uVar13 + 1;
    }
    pvVar8 = __this->sprites;
    if (pvVar8 == (void *)0x0) {
      func_0x00bbf674();
    }
    iVar4 = System.Collections.Generic.List<IEventSystemHandler>::get_Count(pvVar8,_DAT_00e69454);
    if (0 < iVar4) {
      iVar12 = 0;
      do {
        pvVar8 = __this->sprites;
        if (pvVar8 == (void *)0x0) {
          func_0x00bbf674();
        }
        pvVar8 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                           (pvVar8,iVar12,_DAT_00e69458);
        if (pvVar8 != (void *)0x0) {
          pSVar10 = *(System_String **)((int)pvVar8 + 8);
          if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          bVar2 = System.String::IsNullOrEmpty((void *)0x0,pSVar10,(void *)0x0);
          if (!bVar2) {
            pSVar10 = *(System_String **)((int)pvVar8 + 8);
            if (pSVar10 == (System_String *)0x0) {
              func_0x00bbf674();
            }
            uVar14 = 0;
            pSVar10 = System.String::ToLower(pSVar10,(void *)0x0);
            uVar13 = 0;
            while( true ) {
              if (piVar6 == (int *)0x0) {
                func_0x00bbf674();
                uVar1 = uRam0000000c;
                func_0x00bbf674();
                uVar7 = uRam0000000c;
              }
              else {
                uVar7 = piVar6[3];
                uVar1 = uVar7;
              }
              if ((int)uVar1 <= (int)uVar14) break;
              if (uVar7 <= uVar14) {
                uVar5 = func_0x00bc04b4();
                func_0x00bbf534(uVar5,0);
              }
              value = (System_String *)piVar6[uVar14 + 4];
              if (pSVar10 == (System_String *)0x0) {
                func_0x00bbf674();
              }
              bVar2 = System.String::Contains(pSVar10,value,(void *)0x0);
              uVar14 = uVar14 + 1;
              if (bVar2) {
                uVar13 = uVar13 + 1;
              }
            }
            if (uVar13 == uVar7) {
              pUVar9 = *(UpdateManager_DestroyEntry **)((int)pvVar8 + 8);
              if (pvVar3 == (void *)0x0) {
                func_0x00bbf674();
              }
              BetterList<UpdateManager.DestroyEntry>::Add(pvVar3,pUVar9,_DAT_00e69460);
            }
          }
        }
        iVar12 = iVar12 + 1;
      } while (iVar12 != iVar4);
    }
    return pvVar3;
  }
  while( true ) {
    if (cRam00e7237d == '\0') {
      func_0x00b9583c(0x2bab);
      cRam00e7237d = '\x01';
    }
    pUVar11 = __this->mReplacement;
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar2 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)pUVar11,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (!bVar2) break;
    __this = __this->mReplacement;
    if (__this == (UIAtlas *)0x0) {
      func_0x00bbf674();
      __this = (UIAtlas *)0x0;
    }
  }
  pvVar3 = (void *)func_0x00bcd2dc(_DAT_00e65bdc);
  BetterList<UpdateManager.DestroyEntry>::_ctor(pvVar3,_DAT_00e6945c);
  pvVar8 = __this->sprites;
  if (pvVar8 == (void *)0x0) {
    func_0x00bbf674();
  }
  iVar4 = System.Collections.Generic.List<IEventSystemHandler>::get_Count(pvVar8,_DAT_00e69454);
  if (0 < iVar4) {
    iVar12 = 0;
    do {
      pvVar8 = __this->sprites;
      if (pvVar8 == (void *)0x0) {
        func_0x00bbf674();
      }
      pvVar8 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                         (pvVar8,iVar12,_DAT_00e69458);
      if (pvVar8 != (void *)0x0) {
        pSVar10 = *(System_String **)((int)pvVar8 + 8);
        if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        bVar2 = System.String::IsNullOrEmpty((void *)0x0,pSVar10,(void *)0x0);
        if (!bVar2) {
          pUVar9 = *(UpdateManager_DestroyEntry **)((int)pvVar8 + 8);
          if (pvVar3 == (void *)0x0) {
            func_0x00bbf674();
          }
          BetterList<UpdateManager.DestroyEntry>::Add(pvVar3,pUVar9,_DAT_00e69460);
        }
      }
      iVar12 = iVar12 + 1;
    } while (iVar4 != iVar12);
  }
  return pvVar3;
}
