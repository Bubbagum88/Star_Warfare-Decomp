// UserState - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UserState__InitArmors (UserState_o* __this, System_Byte_array* ownedHeads, System_Byte_array* ownedBodies, System_Byte_array* ownedArms, System_Byte_array* ownedFeet, System_Byte_array* ownedBag, const MethodInfo* method);
// RVA 0x164108

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::InitArmors
               (UserState *__this,void *ownedHeads,void *ownedBodies,void *ownedArms,void *ownedFeet
               ,void *ownedBag,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  void *pvVar4;
  Armor *pAVar5;
  int iVar6;
  int *piVar7;
  undefined1 extraout_r1;
  undefined1 uVar8;
  undefined *puVar9;
  System_Array *pSVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  bool bVar14;
  undefined8 uVar15;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  puVar9 = ownedHeads;
  if (cRam0141d9b0 == '\0') {
    uVar3 = func_0x00e8e7f8(0x2a7);
    *(undefined4 *)PTR_DAT_0127e2fc = uVar3;
    uVar3 = func_0x00e8e7f8(0x2a8);
    *(undefined4 *)PTR_DAT_0127e1cc = uVar3;
    uVar3 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar3;
    uVar3 = func_0x00e8e864(0x80000185);
    puVar9 = PTR_DAT_0127e2e0;
    *(undefined4 *)PTR_DAT_0127e2e0 = uVar3;
    cRam0141d9b0 = '\x01';
  }
  ClearArmors(__this,puVar9);
  puVar2 = PTR_DAT_0127e2fc;
  pvVar4 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e2fc);
  puVar1 = PTR_DAT_0127e2e0;
  System.Collections.Generic.List<Cookie>::_ctor(pvVar4,*(void **)PTR_DAT_0127e2e0);
  puVar9 = PTR_DAT_0127e1cc;
  if (ownedHeads != (void *)0x0) {
    iVar11 = 0;
    for (uVar13 = 0; (int)uVar13 < *(int *)((int)ownedHeads + 0xc); uVar13 = uVar13 + 1) {
      pAVar5 = (Armor *)func_0x00e919f4(*(undefined4 *)puVar9);
      Armor::_ctor(pAVar5,0,uVar13,(void *)0x0);
      if (*(uint *)((int)ownedHeads + 0xc) <= uVar13) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (pAVar5 == (Armor *)0x0) goto LAB_0016859e;
      Armor::LoadConfig(pAVar5,*(byte *)((int)ownedHeads + uVar13 + 0x10),iVar11,(void *)0x0);
      if (*(uint *)((int)ownedHeads + 0xc) <= uVar13) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      Armor::set_Level(pAVar5,*(byte *)((int)ownedHeads + uVar13 + 0x10),(void *)0x0);
      if (pvVar4 == (void *)0x0) goto LAB_0016859e;
      func_0x00e97d5c(&uStack_28,0x16,pvVar4);
      (*(code *)*puStack_24)(uStack_28,pAVar5);
      iVar11 = iVar11 + 4;
    }
    if (__this->armorList != (void *)0x0) {
      func_0x00e97d5c(&uStack_28,0x16);
      (*(code *)*puStack_24)(uStack_28,pvVar4);
      pvVar4 = (void *)func_0x00e919f4(*(undefined4 *)puVar2);
      System.Collections.Generic.List<Cookie>::_ctor(pvVar4,*(void **)puVar1);
      if (ownedBodies != (void *)0x0) {
        iVar11 = 1;
        for (uVar13 = 0; (int)uVar13 < *(int *)((int)ownedBodies + 0xc); uVar13 = uVar13 + 1) {
          pAVar5 = (Armor *)func_0x00e919f4(*(undefined4 *)puVar9);
          Armor::_ctor(pAVar5,1,uVar13,(void *)0x0);
          if (*(uint *)((int)ownedBodies + 0xc) <= uVar13) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (pAVar5 == (Armor *)0x0) goto LAB_0016859e;
          Armor::LoadConfig(pAVar5,*(byte *)((int)ownedBodies + uVar13 + 0x10),iVar11,(void *)0x0);
          if (*(uint *)((int)ownedBodies + 0xc) <= uVar13) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          Armor::set_Level(pAVar5,*(byte *)((int)ownedBodies + uVar13 + 0x10),(void *)0x0);
          if (pvVar4 == (void *)0x0) goto LAB_0016859e;
          func_0x00e97d5c(&uStack_28,0x16,pvVar4);
          (*(code *)*puStack_24)(uStack_28,pAVar5);
          iVar11 = iVar11 + 4;
        }
        if (__this->armorList != (void *)0x0) {
          func_0x00e97d5c(&uStack_28,0x16);
          (*(code *)*puStack_24)(uStack_28,pvVar4);
          pvVar4 = (void *)func_0x00e919f4(*(undefined4 *)puVar2);
          System.Collections.Generic.List<Cookie>::_ctor(pvVar4,*(void **)puVar1);
          if (ownedArms != (void *)0x0) {
            iVar11 = 2;
            for (uVar13 = 0; (int)uVar13 < *(int *)((int)ownedArms + 0xc); uVar13 = uVar13 + 1) {
              pAVar5 = (Armor *)func_0x00e919f4(*(undefined4 *)puVar9);
              Armor::_ctor(pAVar5,2,uVar13,(void *)0x0);
              if (*(uint *)((int)ownedArms + 0xc) <= uVar13) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              if (pAVar5 == (Armor *)0x0) goto LAB_0016859e;
              Armor::LoadConfig(pAVar5,*(byte *)((int)ownedArms + uVar13 + 0x10),iVar11,(void *)0x0)
              ;
              if (*(uint *)((int)ownedArms + 0xc) <= uVar13) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              Armor::set_Level(pAVar5,*(byte *)((int)ownedArms + uVar13 + 0x10),(void *)0x0);
              if (pvVar4 == (void *)0x0) goto LAB_0016859e;
              func_0x00e97d5c(&uStack_28,0x16,pvVar4);
              (*(code *)*puStack_24)(uStack_28,pAVar5);
              iVar11 = iVar11 + 4;
            }
            if (__this->armorList != (void *)0x0) {
              func_0x00e97d5c(&uStack_28,0x16);
              (*(code *)*puStack_24)(uStack_28,pvVar4);
              pvVar4 = (void *)func_0x00e919f4(*(undefined4 *)puVar2);
              System.Collections.Generic.List<Cookie>::_ctor(pvVar4,*(void **)puVar1);
              if (ownedFeet != (void *)0x0) {
                iVar11 = 3;
                for (uVar13 = 0; (int)uVar13 < *(int *)((int)ownedFeet + 0xc); uVar13 = uVar13 + 1)
                {
                  pAVar5 = (Armor *)func_0x00e919f4(*(undefined4 *)puVar9);
                  Armor::_ctor(pAVar5,3,uVar13,(void *)0x0);
                  if (*(uint *)((int)ownedFeet + 0xc) <= uVar13) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  if (pAVar5 == (Armor *)0x0) goto LAB_0016859e;
                  Armor::LoadConfig(pAVar5,*(byte *)((int)ownedFeet + uVar13 + 0x10),iVar11,
                                    (void *)0x0);
                  if (*(uint *)((int)ownedFeet + 0xc) <= uVar13) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  Armor::set_Level(pAVar5,*(byte *)((int)ownedFeet + uVar13 + 0x10),(void *)0x0);
                  if (pvVar4 == (void *)0x0) goto LAB_0016859e;
                  func_0x00e97d5c(&uStack_28,0x16,pvVar4);
                  (*(code *)*puStack_24)(uStack_28,pAVar5);
                  iVar11 = iVar11 + 4;
                }
                if (__this->armorList != (void *)0x0) {
                  func_0x00e97d5c(&uStack_28,0x16);
                  (*(code *)*puStack_24)(uStack_28,pvVar4);
                  pvVar4 = (void *)func_0x00e919f4(*(undefined4 *)puVar2);
                  System.Collections.Generic.List<Cookie>::_ctor(pvVar4,*(void **)puVar1);
                  puVar1 = PTR_DAT_0127cb44;
                  if (ownedBag != (void *)0x0) {
                    for (uVar13 = 0; (int)uVar13 < *(int *)((int)ownedBag + 0xc);
                        uVar13 = uVar13 + 1) {
                      pAVar5 = (Armor *)func_0x00e919f4(*(undefined4 *)puVar9);
                      Armor::_ctor(pAVar5,4,uVar13,(void *)0x0);
                      iVar11 = *(int *)puVar1;
                      if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
                        func_0x00e97f1c();
                        iVar11 = *(int *)puVar1;
                      }
                      iVar11 = *(int *)(*(int *)(iVar11 + 0x50) + 0x30);
                      if (*(uint *)((int)ownedBag + 0xc) <= uVar13) {
                        func_0x00e89b48();
                        func_0x00e89944();
                      }
                      if (pAVar5 == (Armor *)0x0) goto LAB_0016859e;
                      Armor::LoadConfig(pAVar5,*(byte *)((int)ownedBag + uVar13 + 0x10),
                                        uVar13 + iVar11 * 4,(void *)0x0);
                      if (*(uint *)((int)ownedBag + 0xc) <= uVar13) {
                        func_0x00e89b48();
                        func_0x00e89944();
                      }
                      Armor::set_Level(pAVar5,*(byte *)((int)ownedBag + uVar13 + 0x10),(void *)0x0);
                      if (pvVar4 == (void *)0x0) goto LAB_0016859e;
                      func_0x00e97d5c(&uStack_28,0x16,pvVar4);
                      (*(code *)*puStack_24)(uStack_28,pAVar5);
                    }
                    if (__this->armorList != (void *)0x0) {
                      func_0x00e97d5c(&uStack_28,0x16);
                      (*(code *)*puStack_24)(uStack_28,pvVar4);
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
  }
LAB_0016859e:
  uVar15 = func_0x00e899f0();
  pSVar10 = (System_Array *)((ulonglong)uVar15 >> 0x20);
  if (pSVar10 != (System_Array *)0x0) {
    iVar11 = 0;
    do {
      iVar12 = 0;
      iVar6 = System.Array::GetLength(pSVar10,0,(void *)0x0);
      if (iVar6 <= iVar11) {
        return;
      }
      for (; iVar6 = System.Array::GetLength(pSVar10,1,(void *)0x0), iVar12 < iVar6;
          iVar12 = iVar12 + 1) {
        piVar7 = *(int **)((int)uVar15 + 0x4c);
        if (piVar7 == (int *)0x0) {
          func_0x00e899f0();
          return;
        }
        *(undefined1 *)
         ((int)piVar7 +
         (iVar11 * *(int *)(piVar7[2] + 8) + iVar12) * *(int *)(*piVar7 + 0x80) + 0x10) =
             *(undefined1 *)
              ((int)&pSVar10[2].klass +
              (iVar11 * *(int *)((int)pSVar10[1].klass + 8) + iVar12) *
              *(int *)((int)pSVar10->klass + 0x80));
      }
      iVar11 = iVar11 + 1;
    } while( true );
  }
  uVar15 = func_0x00e899f0();
  pSVar10 = (System_Array *)((ulonglong)uVar15 >> 0x20);
  if (pSVar10 == (System_Array *)0x0) {
LAB_001686aa:
    func_0x00e899f0();
  }
  else {
    for (iVar11 = 0; iVar6 = System.Array::GetLength(pSVar10,0,(void *)0x0), iVar11 < iVar6;
        iVar11 = iVar11 + 1) {
      piVar7 = *(int **)((int)uVar15 + 0x60);
      bVar14 = piVar7 != (int *)0x0;
      uVar8 = extraout_r1;
      if (bVar14) {
        piVar7 = (int *)(iVar11 * *(int *)(*piVar7 + 0x80) * *(int *)(piVar7[2] + 8) + (int)piVar7);
        uVar8 = *(undefined1 *)
                 ((int)&pSVar10[2].klass +
                 iVar11 * *(int *)((int)pSVar10[1].klass + 8) * *(int *)((int)pSVar10->klass + 0x80)
                 );
      }
      if (bVar14) {
        *(undefined1 *)(piVar7 + 4) = uVar8;
        piVar7 = *(int **)((int)uVar15 + 0x60);
      }
      if (!bVar14 || piVar7 == (int *)0x0) goto LAB_001686aa;
      *(undefined1 *)
       ((int)piVar7 + (iVar11 * *(int *)(piVar7[2] + 8) + 1) * *(int *)(*piVar7 + 0x80) + 0x10) =
           *(undefined1 *)
            ((int)&pSVar10[2].klass +
            (iVar11 * *(int *)((int)pSVar10[1].klass + 8) + 1) *
            *(int *)((int)pSVar10->klass + 0x80));
    }
  }
  return;
}
