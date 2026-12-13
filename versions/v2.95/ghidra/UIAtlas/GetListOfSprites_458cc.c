// UIAtlas - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// BetterList_string__o* UIAtlas__GetListOfSprites (UIAtlas_o* __this, System_String_o* match, const MethodInfo* method);
// RVA 0x458cc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * UIAtlas::GetListOfSprites(UIAtlas *__this,System_String *match,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  bool bVar3;
  UIAtlas *pUVar4;
  void *pvVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  void *separator;
  int *piVar9;
  uint uVar10;
  UnityEngine_Object *x;
  int iVar11;
  uint uVar12;
  UnityEngine_Object *y;
  uint uVar13;
  System_String *pSVar14;
  undefined8 uVar15;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  do {
    pUVar4 = __this;
    if (cRam0141c190 == '\0') {
      uVar8 = func_0x00e8e7f8(1);
      *(undefined4 *)PTR_DAT_0127c380 = uVar8;
      uVar8 = func_0x00e8e7f8(0x9d);
      *(undefined4 *)PTR_DAT_0127ca18 = uVar8;
      uVar8 = func_0x00e8e7f8(0x6d);
      *(undefined4 *)PTR_DAT_0127c63c = uVar8;
      uVar8 = func_0x00e8e864(0x800000d0);
      *(undefined4 *)PTR_DAT_0127c9f8 = uVar8;
      uVar8 = func_0x00e8e864(0x800000d1);
      cRam0141c190 = '\x01';
      *(undefined4 *)PTR_DAT_0127c9b8 = uVar8;
    }
    bVar3 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)pUVar4->mReplacement,
                       (UnityEngine_Object *)0x0,(void *)0x0);
    if (!bVar3) goto LAB_0004998c;
    __this = pUVar4->mReplacement;
  } while (pUVar4->mReplacement != (UIAtlas *)0x0);
  func_0x00e899f0();
LAB_0004998c:
  puVar1 = PTR_DAT_0127c380;
  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  bVar3 = System.String::IsNullOrEmpty((void *)0x0,match,(void *)0x0);
  if (bVar3) {
    while( true ) {
      if (cRam0141c18c == '\0') {
        uVar8 = func_0x00e8e7f8(0x9d);
        *(undefined4 *)PTR_DAT_0127ca18 = uVar8;
        uVar8 = func_0x00e8e7f8(1);
        *(undefined4 *)PTR_DAT_0127c380 = uVar8;
        uVar8 = func_0x00e8e864(0x800000d0);
        *(undefined4 *)PTR_DAT_0127c9f8 = uVar8;
        uVar8 = func_0x00e8e864(0x800000d1);
        cRam0141c18c = '\x01';
        *(undefined4 *)PTR_DAT_0127c9b8 = uVar8;
      }
      bVar3 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)pUVar4->mReplacement,
                         (UnityEngine_Object *)0x0,(void *)0x0);
      if (!bVar3) goto LAB_00049802;
      if (pUVar4->mReplacement == (UIAtlas *)0x0) break;
      pUVar4 = pUVar4->mReplacement;
    }
    do {
      do {
        func_0x00e899f0();
LAB_00049802:
        pvVar5 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ca18);
        BetterList<UINode>::_ctor(pvVar5,*(void **)PTR_DAT_0127c9f8);
      } while (pUVar4->sprites == (void *)0x0);
      func_0x00e97d5c(&uStack_28,0x14);
      iVar6 = (*(code *)*puStack_24)(uStack_28);
      puVar2 = PTR_DAT_0127c9b8;
      puVar1 = PTR_DAT_0127c380;
      if (iVar6 < 1) {
        return pvVar5;
      }
      iVar11 = 0;
      while (pUVar4->sprites != (void *)0x0) {
        func_0x00e97d5c(&uStack_28,0x1f);
        iVar7 = (*(code *)*puStack_24)(uStack_28,iVar11);
        if (iVar7 != 0) {
          pSVar14 = *(System_String **)(iVar7 + 8);
          if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          bVar3 = System.String::IsNullOrEmpty((void *)0x0,pSVar14,(void *)0x0);
          if (!bVar3) {
            if (pvVar5 == (void *)0x0) break;
            BetterList<UINode>::Add(pvVar5,*(UINode **)(iVar7 + 8),*(void **)puVar2);
          }
        }
        iVar11 = iVar11 + 1;
        if (iVar6 <= iVar11) {
          return pvVar5;
        }
      }
    } while( true );
  }
  pvVar5 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ca18);
  BetterList<UINode>::_ctor(pvVar5,*(void **)PTR_DAT_0127c9f8);
  if (pUVar4->sprites != (void *)0x0) {
    func_0x00e97d5c(&uStack_28,0x14);
    iVar6 = (*(code *)*puStack_24)(uStack_28);
    if (0 < iVar6) {
      iVar11 = 0;
      do {
        if (pUVar4->sprites == (void *)0x0) goto LAB_00049c56;
        func_0x00e97d5c(&uStack_28,0x1f);
        iVar7 = (*(code *)*puStack_24)(uStack_28,iVar11);
        if (iVar7 != 0) {
          pSVar14 = *(System_String **)(iVar7 + 8);
          if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          bVar3 = System.String::IsNullOrEmpty((void *)0x0,pSVar14,(void *)0x0);
          if (!bVar3) {
            pSVar14 = *(System_String **)(iVar7 + 8);
            if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            bVar3 = System.String::Equals((void *)0x0,match,pSVar14,5,(void *)0x0);
            if (bVar3) {
              if (pvVar5 != (void *)0x0) {
                BetterList<UINode>::Add(pvVar5,*(UINode **)(iVar7 + 8),*(void **)PTR_DAT_0127c9b8);
                return pvVar5;
              }
              goto LAB_00049c56;
            }
          }
        }
        iVar11 = iVar11 + 1;
      } while (iVar11 < iVar6);
    }
    uVar8 = *(undefined4 *)PTR_DAT_0127c63c;
    func_0x00e87108(uVar8);
    separator = (void *)func_0x00e860a0(uVar8,1);
    if (separator != (void *)0x0) {
      if (*(int *)((int)separator + 0xc) == 0) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      *(undefined2 *)((int)separator + 0x10) = 0x20;
      if (match != (System_String *)0x0) {
        piVar9 = System.String::Split(match,separator,1,(void *)0x0);
        if (piVar9 != (int *)0x0) {
          for (uVar12 = 0; (int)uVar12 < piVar9[3]; uVar12 = uVar12 + 1) {
            if ((uint)piVar9[3] <= uVar12) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if ((System_String *)piVar9[uVar12 + 4] == (System_String *)0x0) goto LAB_00049c56;
            pSVar14 = System.String::ToLower((System_String *)piVar9[uVar12 + 4],(void *)0x0);
            if ((uint)piVar9[3] <= uVar12) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if ((pSVar14 != (System_String *)0x0) &&
               (iVar6 = func_0x00e87760(*(undefined4 *)(*piVar9 + 0x18),pSVar14->klass), iVar6 == 0)
               ) {
              func_0x00e89c8c();
              func_0x00047c54();
              break;
            }
            piVar9[uVar12 + 4] = (int)pSVar14;
          }
          if (pUVar4->sprites != (void *)0x0) {
            func_0x00e97d5c(&uStack_28,0x14);
            iVar6 = (*(code *)*puStack_24)(uStack_28);
            puVar2 = PTR_DAT_0127c9b8;
            if (0 < iVar6) {
              iVar11 = 0;
              do {
                if (pUVar4->sprites == (void *)0x0) goto LAB_00049c52;
                func_0x00e97d5c(&uStack_28,0x1f);
                iVar7 = (*(code *)*puStack_24)(uStack_28,iVar11);
                if (iVar7 != 0) {
                  pSVar14 = *(System_String **)(iVar7 + 8);
                  if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  bVar3 = System.String::IsNullOrEmpty((void *)0x0,pSVar14,(void *)0x0);
                  if (!bVar3) {
                    if (*(System_String **)(iVar7 + 8) == (System_String *)0x0) goto LAB_00049c52;
                    uVar12 = 0;
                    pSVar14 = System.String::ToLower(*(System_String **)(iVar7 + 8),(void *)0x0);
                    uVar13 = 0;
                    while( true ) {
                      uVar10 = piVar9[3];
                      if ((int)uVar10 <= (int)uVar13) break;
                      if (uVar10 <= uVar13) {
                        func_0x00e89b48();
                        func_0x00e89944();
                      }
                      if (pSVar14 == (System_String *)0x0) goto LAB_00049c52;
                      bVar3 = System.String::Contains
                                        (pSVar14,(System_String *)piVar9[uVar13 + 4],(void *)0x0);
                      uVar13 = uVar13 + 1;
                      if (bVar3) {
                        uVar12 = uVar12 + 1;
                      }
                    }
                    if (uVar12 == uVar10) {
                      if (pvVar5 == (void *)0x0) goto LAB_00049c52;
                      BetterList<UINode>::Add(pvVar5,*(UINode **)(iVar7 + 8),*(void **)puVar2);
                    }
                  }
                }
                iVar11 = iVar11 + 1;
              } while (iVar11 < iVar6);
            }
            return pvVar5;
          }
        }
LAB_00049c52:
        func_0x00e899f0();
      }
    }
  }
LAB_00049c56:
  uVar15 = func_0x00e899f0();
  x = (UnityEngine_Object *)((ulonglong)uVar15 >> 0x20);
  y = (UnityEngine_Object *)uVar15;
  do {
    bVar3 = UnityEngine.Object::op_Equality((void *)0x0,x,(UnityEngine_Object *)0x0,(void *)0x0);
    if (bVar3) {
      return (void *)0x0;
    }
    bVar3 = UnityEngine.Object::op_Equality((void *)0x0,x,y,(void *)0x0);
    if (bVar3) {
      return (void *)0x1;
    }
    bVar3 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,y[2].klass,(UnityEngine_Object *)0x0,(void *)0x0);
    if (!bVar3) {
      return (void *)0x0;
    }
    y = y[2].klass;
  } while (y != (UnityEngine_Object *)0x0);
  func_0x00e899f0();
  return (void *)0x1;
}
