// AdvancedMachineGun - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void AdvancedMachineGun__AutoDestructEffect (AdvancedMachineGun_o* __this, const MethodInfo* method);
// RVA 0x3d9c6c

/* WARNING: Removing unreachable block (ram,0x003ea418) */
/* WARNING: Removing unreachable block (ram,0x003ea420) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AdvancedMachineGun::AutoDestructEffect(AdvancedMachineGun *__this,void *method)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  undefined4 *puVar4;
  float *pfVar5;
  UnityEngine_Object *pUVar6;
  void *pvVar7;
  undefined4 uVar8;
  System_String *pSVar9;
  System_String *value;
  int *piVar10;
  uint in_r2;
  float fVar11;
  int iVar12;
  ushort uVar13;
  uint uVar14;
  int *unaff_r8;
  int *unaff_r9;
  int *unaff_r10;
  undefined4 *in_r12;
  System_String SStack00000000;
  undefined4 uStack00000010;
  
  do {
    fVar11 = (__this->aimTarget).z;
    uVar14 = 0;
    do {
      if (*(void **)((int)fVar11 + (uVar14 & 0xffff) * 8) == method) {
        pfVar5 = &(__this->lastHitPosition).z +
                 *(int *)((int)fVar11 + (uVar14 & 0xffff) * 8 + 4) * 2;
        goto LAB_003ea1d8;
      }
      uVar14 = uVar14 + 1;
    } while ((uVar14 & 0xffff) < in_r2);
    do {
      pfVar5 = (float *)func_0x00b8bcb4();
LAB_003ea1d8:
      pUVar6 = (UnityEngine_Object *)(*(code *)*pfVar5)();
      if (pUVar6 == (UnityEngine_Object *)0x0) {
LAB_003ea24c:
        func_0x00bbf674();
        pUVar6 = (UnityEngine_Object *)0x0;
        bVar1 = true;
      }
      else {
        pvVar7 = pUVar6->klass;
        uVar14 = (uint)*(byte *)(*(int *)SStack00000000.klass + 0xac);
        if ((*(byte *)((int)pvVar7 + 0xac) < uVar14) ||
           (bVar1 = false,
           *(int *)(*(int *)((int)pvVar7 + 0x58) + uVar14 * 4 + -4) != *(int *)SStack00000000.klass)
           ) {
          func_0x00bec858((undefined4 *)((int)register0x00000054 + 0xc),
                          *(undefined4 *)((int)pvVar7 + 0x18));
          uVar8 = func_0x00bc0478(stack0x0000000c);
          func_0x00bbf534(uVar8,0);
          func_0x00bf260c((undefined4 *)((int)register0x00000054 + 0xc));
          goto LAB_003ea24c;
        }
      }
      pSVar9 = UnityEngine.Object::get_name(pUVar6,(void *)0x0);
      if (pSVar9 == (System_String *)0x0) {
        func_0x00bbf674();
      }
      bVar2 = System.String::StartsWith
                        (pSVar9,*(System_String **)SStack00000000.monitor,(void *)0x0);
      if (bVar2) {
        if (bVar1) {
          func_0x00bbf674();
        }
        pSVar9 = UnityEngine.Object::get_name(pUVar6,(void *)0x0);
        if (((*(byte *)(AutoDestructEffect + 0xb2) & 1) != 0) &&
           (*(int *)(AutoDestructEffect + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        value = System.String::Concat
                          ((void *)0x0,(System_String *)*in_r12,&SStack00000000,(void *)0x0);
        if (pSVar9 == (System_String *)0x0) {
          func_0x00bbf674();
        }
        bVar2 = System.String::Equals(pSVar9,value,(void *)0x0);
        if (bVar2) {
          if (bVar1) {
            func_0x00bbf674();
          }
          UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar6,(void *)0x0);
          if (unaff_r9 == (int *)0x0) {
            func_0x00bbf674();
          }
          (**(code **)(*unaff_r9 + 0x1a4))();
        }
      }
      if (unaff_r10 == (int *)0x0) {
        func_0x00bbf674();
      }
      iVar3 = *unaff_r10;
      if (*(ushort *)(iVar3 + 0xaa) != 0) {
        uVar13 = 0;
        do {
          if (*(int *)(*(int *)(iVar3 + 0x4c) + (uint)uVar13 * 8) == *unaff_r8) {
            puVar4 = (undefined4 *)
                     (iVar3 + *(int *)(*(int *)(iVar3 + 0x4c) + (uint)uVar13 * 8 + 4) * 8 + 0xbc);
            goto LAB_003ea154;
          }
          uVar13 = uVar13 + 1;
        } while (uVar13 < *(ushort *)(iVar3 + 0xaa));
      }
      puVar4 = (undefined4 *)func_0x00b8bcb4();
LAB_003ea154:
      iVar3 = (*(code *)*puVar4)();
      if (iVar3 == 0) {
        piVar10 = (int *)func_0x00bcd4d4();
        if (piVar10 == (int *)0x0) goto LAB_003ea414;
        iVar3 = *piVar10;
        if (*(ushort *)(iVar3 + 0xaa) == 0) goto LAB_003ea3e0;
        uVar13 = 0;
        goto LAB_003ea3c0;
      }
      if (unaff_r10 == (int *)0x0) {
        func_0x00bbf674();
      }
      __this = (AdvancedMachineGun *)*unaff_r10;
      method = *(void **)SStack00000000.length;
      in_r2 = (uint)*(ushort *)((int)&__this->speedDrag + 2);
    } while (in_r2 == 0);
  } while( true );
  while( true ) {
    uVar13 = uVar13 + 1;
    if (*(ushort *)(iVar3 + 0xaa) <= uVar13) break;
LAB_003ea3c0:
    if (*(int *)(*(int *)(iVar3 + 0x4c) + (uint)uVar13 * 8) == _DAT_00e6365c) {
      puVar4 = (undefined4 *)
               (iVar3 + *(int *)(*(int *)(iVar3 + 0x4c) + (uint)uVar13 * 8 + 4) * 8 + 0xb4);
      goto LAB_003ea400;
    }
  }
LAB_003ea3e0:
  puVar4 = (undefined4 *)func_0x00b8bcb4(piVar10,_DAT_00e6365c,0);
LAB_003ea400:
  (*(code *)*puVar4)(piVar10,puVar4[1]);
LAB_003ea414:
  if (unaff_r9 == (int *)0x0) {
    func_0x00bbf674();
  }
  iVar3 = (**(code **)(*unaff_r9 + 0x16c))();
  if (0 < iVar3) {
    iVar12 = 0;
    do {
      if (unaff_r9 == (int *)0x0) {
        func_0x00bbf674();
      }
      pUVar6 = (UnityEngine_Object *)(**(code **)(*unaff_r9 + 0x15c))();
      if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      if (pUVar6 == (UnityEngine_Object *)0x0) {
LAB_003ea4f4:
        pUVar6 = (UnityEngine_Object *)0x0;
      }
      else if (pUVar6->klass != _DAT_00e64608) {
        func_0x00bec858(&uStack00000010,*(undefined4 *)((int)pUVar6->klass + 0x18));
        uVar8 = func_0x00bc0478(uStack00000010);
        func_0x00bbf534(uVar8,0);
        func_0x00bf260c(&uStack00000010);
        goto LAB_003ea4f4;
      }
      UnityEngine.Object::Destroy((void *)0x0,pUVar6,(void *)0x0);
      iVar12 = iVar12 + 1;
    } while (iVar12 < iVar3);
  }
  return;
}
