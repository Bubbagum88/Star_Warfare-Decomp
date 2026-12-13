// AdvancedMachineGun - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void AdvancedMachineGun__DamageBoothByArmor (AdvancedMachineGun_o* __this, const MethodInfo* method);
// RVA 0x3d876c

/* WARNING: Instruction at (ram,0x003ea47c) overlaps instruction at (ram,0x003ea47a)
    */
/* WARNING: Removing unreachable block (ram,0x003ea418) */
/* WARNING: Removing unreachable block (ram,0x003ea420) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AdvancedMachineGun::DamageBoothByArmor(AdvancedMachineGun *__this,void *method)

{
  bool bVar1;
  bool bVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  UnityEngine_Object *pUVar6;
  void *pvVar7;
  undefined4 uVar8;
  System_String *pSVar9;
  System_String *value;
  int *piVar10;
  undefined1 *puVar11;
  int *in_r3;
  int iVar12;
  ushort uVar13;
  uint uVar14;
  int *unaff_r8;
  int *unaff_r9;
  uint *unaff_r10;
  undefined4 *in_r12;
  int unaff_pc;
  undefined4 in_cr0;
  undefined4 in_cr8;
  undefined4 uStack00000000;
  int in_stack_000000e0;
  undefined1 uStack00000170;
  int *piStack_10;
  undefined4 *puStack_c;
  undefined4 uStack_4;
  
  uStack_4 = 0x3e8772;
  coprocessor_function(0,0,0,in_cr0,in_cr8,in_cr0);
  *(char *)(unaff_pc + (int)unaff_r9) = (char)method;
  uVar3 = (uint)*(ushort *)(in_stack_000000e0 + 0x12);
  puVar11 = &uStack00000170;
  iVar4 = (((int)method << 1) >> 1) + 0xb4;
  piStack_10 = in_r3;
  puStack_c = in_r12;
  do {
    uVar14 = 0;
    do {
      if (*(int *)(*(int *)(uVar3 + 0x4c) + (uVar14 & 0xffff) * 8) == iVar4) {
        puVar5 = (undefined4 *)
                 (uVar3 + *(int *)(*(int *)(uVar3 + 0x4c) + (uVar14 & 0xffff) * 8 + 4) * 8 + 0xb4);
        goto LAB_003ea1d8;
      }
      uVar14 = uVar14 + 1;
    } while ((undefined1 *)(uVar14 & 0xffff) < puVar11);
    do {
      puVar5 = (undefined4 *)func_0x00b8bcb4();
LAB_003ea1d8:
      pUVar6 = (UnityEngine_Object *)(*(code *)*puVar5)();
      if (pUVar6 == (UnityEngine_Object *)0x0) {
LAB_003ea24c:
        func_0x00bbf674();
        pUVar6 = (UnityEngine_Object *)0x0;
        bVar1 = true;
      }
      else {
        pvVar7 = pUVar6->klass;
        uVar3 = (uint)*(byte *)(*piStack_10 + 0xac);
        if ((*(byte *)((int)pvVar7 + 0xac) < uVar3) ||
           (bVar1 = false, *(int *)(*(int *)((int)pvVar7 + 0x58) + uVar3 * 4 + -4) != *piStack_10))
        {
          func_0x00bec858(&uStack_4,*(undefined4 *)((int)pvVar7 + 0x18));
          uVar8 = func_0x00bc0478(uStack_4);
          func_0x00bbf534(uVar8,0);
          func_0x00bf260c(&uStack_4);
          goto LAB_003ea24c;
        }
      }
      pSVar9 = UnityEngine.Object::get_name(pUVar6,(void *)0x0);
      if (pSVar9 == (System_String *)0x0) {
        func_0x00bbf674();
      }
      bVar2 = System.String::StartsWith(pSVar9,(System_String *)*puStack_c,(void *)0x0);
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
                          ((void *)0x0,(System_String *)*in_r12,(System_String *)&piStack_10,
                           (void *)0x0);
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
      if (unaff_r10 == (uint *)0x0) {
        func_0x00bbf674();
      }
      uVar3 = *unaff_r10;
      if (*(ushort *)(uVar3 + 0xaa) != 0) {
        uVar13 = 0;
        do {
          if (*(int *)(*(int *)(uVar3 + 0x4c) + (uint)uVar13 * 8) == *unaff_r8) {
            puVar5 = (undefined4 *)
                     (uVar3 + *(int *)(*(int *)(uVar3 + 0x4c) + (uint)uVar13 * 8 + 4) * 8 + 0xbc);
            goto LAB_003ea154;
          }
          uVar13 = uVar13 + 1;
        } while (uVar13 < *(ushort *)(uVar3 + 0xaa));
      }
      puVar5 = (undefined4 *)func_0x00b8bcb4();
LAB_003ea154:
      iVar4 = (*(code *)*puVar5)();
      if (iVar4 == 0) {
        piVar10 = (int *)func_0x00bcd4d4();
        if (piVar10 == (int *)0x0) goto LAB_003ea414;
        iVar4 = *piVar10;
        if (*(ushort *)(iVar4 + 0xaa) == 0) goto LAB_003ea3e0;
        uVar13 = 0;
        goto LAB_003ea3c0;
      }
      if (unaff_r10 == (uint *)0x0) {
        func_0x00bbf674();
      }
      uVar3 = *unaff_r10;
      puVar11 = (undefined1 *)(uint)*(ushort *)(uVar3 + 0xaa);
      iVar4 = uStack00000000;
    } while (puVar11 == (undefined1 *)0x0);
  } while( true );
  while( true ) {
    uVar13 = uVar13 + 1;
    if (*(ushort *)(iVar4 + 0xaa) <= uVar13) break;
LAB_003ea3c0:
    if (*(int *)(*(int *)(iVar4 + 0x4c) + (uint)uVar13 * 8) == _DAT_00e6365c) {
      puVar5 = (undefined4 *)
               (iVar4 + *(int *)(*(int *)(iVar4 + 0x4c) + (uint)uVar13 * 8 + 4) * 8 + 0xb4);
      goto LAB_003ea400;
    }
  }
LAB_003ea3e0:
  puVar5 = (undefined4 *)func_0x00b8bcb4(piVar10,_DAT_00e6365c,0);
LAB_003ea400:
  (*(code *)*puVar5)(piVar10,puVar5[1]);
LAB_003ea414:
  if (unaff_r9 == (int *)0x0) {
    func_0x00bbf674();
  }
  iVar4 = (**(code **)(*unaff_r9 + 0x16c))();
  if (0 < iVar4) {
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
        func_0x00bec858(&uStack00000000,*(undefined4 *)((int)pUVar6->klass + 0x18));
        uVar8 = func_0x00bc0478(uStack00000000);
        func_0x00bbf534(uVar8,0);
        func_0x00bf260c(&uStack00000000);
        goto LAB_003ea4f4;
      }
      UnityEngine.Object::Destroy((void *)0x0,pUVar6,(void *)0x0);
      iVar12 = iVar12 + 1;
    } while (iVar12 < iVar4);
  }
  return;
}
