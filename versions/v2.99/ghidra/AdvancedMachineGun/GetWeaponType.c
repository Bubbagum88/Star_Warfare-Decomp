// AdvancedMachineGun - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// int32_t AdvancedMachineGun__GetWeaponType (AdvancedMachineGun_o* __this, const MethodInfo* method);
// RVA 0x3d832c

/* WARNING: Instruction at (ram,0x003ea47c) overlaps instruction at (ram,0x003ea47a)
    */
/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x003ea418) */
/* WARNING: Removing unreachable block (ram,0x003ea420) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int AdvancedMachineGun::GetWeaponType(AdvancedMachineGun *__this,void *method)

{
  bool bVar1;
  bool bVar2;
  AdvancedMachineGun *pAVar3;
  uint uVar4;
  int iVar5;
  undefined4 *puVar6;
  UnityEngine_Object *pUVar7;
  void *pvVar8;
  undefined4 uVar9;
  System_String *pSVar10;
  System_String *value;
  int *piVar11;
  int iVar12;
  int extraout_r0;
  undefined1 *puVar13;
  uint unaff_r4;
  int unaff_r6;
  int iVar14;
  ushort uVar15;
  int unaff_r7;
  uint uVar16;
  int *unaff_r8;
  int *unaff_r9;
  uint *unaff_r10;
  undefined4 *in_r12;
  int unaff_pc;
  char in_OV;
  undefined4 in_cr0;
  undefined4 in_cr8;
  undefined4 uStack00000000;
  int in_stack_000000e0;
  undefined1 uStack00000170;
  int aiStack_7ffffffc [536870907];
  int *piStack_10;
  undefined4 *puStack_c;
  undefined4 uStack_4;
  
  *(uint *)unaff_r4 = unaff_r4;
  while( true ) {
    pAVar3 = __this;
    if ((unaff_r4 & 0x3fffffff) != 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    *(char *)(unaff_r6 + 0x16) = (char)pAVar3;
    piStack_10 = (int *)((int)register0x00000054 + 0x220);
    bVar1 = (unaff_r4 & 0x4000000) == 0;
    coprocessor_storelong(0,in_cr0,&pAVar3[-3].waitForAttackAnimationStop);
    if ((int)(unaff_r4 << 6) < 0 == (bool)in_OV) break;
    in_OV = SBORROW4(unaff_r6,(int)pAVar3) != SBORROW4(unaff_r6 - (int)pAVar3,(uint)bVar1);
    unaff_r6 = (unaff_r6 - (int)pAVar3) - (uint)bVar1;
    __this = (AdvancedMachineGun *)((int)piStack_10 * 0x80);
    method = pAVar3;
    unaff_r4 = unaff_r4 << 4;
  }
  *(AdvancedMachineGun **)(unaff_r7 + 0x78) = pAVar3;
  *(char *)(unaff_r7 + 0x11) = (char)(unaff_r4 << 6);
  uStack_4 = 0x3e8772;
  coprocessor_function(0,0,0,in_cr0,in_cr8,in_cr0);
  *(char *)(unaff_pc + (int)unaff_r9) = (char)method;
  uVar4 = (uint)*(ushort *)(in_stack_000000e0 + 0x12);
  puVar13 = &uStack00000170;
  iVar5 = (((int)method << 1) >> 1) + 0xb4;
  puStack_c = in_r12;
  do {
    uVar16 = 0;
    do {
      if (*(int *)(*(int *)(uVar4 + 0x4c) + (uVar16 & 0xffff) * 8) == iVar5) {
        puVar6 = (undefined4 *)
                 (uVar4 + *(int *)(*(int *)(uVar4 + 0x4c) + (uVar16 & 0xffff) * 8 + 4) * 8 + 0xb4);
        goto LAB_003ea1d8;
      }
      uVar16 = uVar16 + 1;
    } while ((undefined1 *)(uVar16 & 0xffff) < puVar13);
    do {
      puVar6 = (undefined4 *)func_0x00b8bcb4();
LAB_003ea1d8:
      pUVar7 = (UnityEngine_Object *)(*(code *)*puVar6)();
      if (pUVar7 == (UnityEngine_Object *)0x0) {
LAB_003ea24c:
        func_0x00bbf674();
        pUVar7 = (UnityEngine_Object *)0x0;
        bVar1 = true;
      }
      else {
        pvVar8 = pUVar7->klass;
        uVar4 = (uint)*(byte *)(*piStack_10 + 0xac);
        if ((*(byte *)((int)pvVar8 + 0xac) < uVar4) ||
           (bVar1 = false, *(int *)(*(int *)((int)pvVar8 + 0x58) + uVar4 * 4 + -4) != *piStack_10))
        {
          func_0x00bec858(&uStack_4,*(undefined4 *)((int)pvVar8 + 0x18));
          uVar9 = func_0x00bc0478(uStack_4);
          func_0x00bbf534(uVar9,0);
          func_0x00bf260c(&uStack_4);
          goto LAB_003ea24c;
        }
      }
      pSVar10 = UnityEngine.Object::get_name(pUVar7,(void *)0x0);
      if (pSVar10 == (System_String *)0x0) {
        func_0x00bbf674();
      }
      bVar2 = System.String::StartsWith(pSVar10,(System_String *)*puStack_c,(void *)0x0);
      if (bVar2) {
        if (bVar1) {
          func_0x00bbf674();
        }
        pSVar10 = UnityEngine.Object::get_name(pUVar7,(void *)0x0);
        if (((*(byte *)(AutoDestructEffect + 0xb2) & 1) != 0) &&
           (*(int *)(AutoDestructEffect + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        value = System.String::Concat
                          ((void *)0x0,(System_String *)*in_r12,(System_String *)&piStack_10,
                           (void *)0x0);
        if (pSVar10 == (System_String *)0x0) {
          func_0x00bbf674();
        }
        bVar2 = System.String::Equals(pSVar10,value,(void *)0x0);
        if (bVar2) {
          if (bVar1) {
            func_0x00bbf674();
          }
          UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar7,(void *)0x0);
          if (unaff_r9 == (int *)0x0) {
            func_0x00bbf674();
          }
          (**(code **)(*unaff_r9 + 0x1a4))();
        }
      }
      if (unaff_r10 == (uint *)0x0) {
        func_0x00bbf674();
      }
      uVar4 = *unaff_r10;
      if (*(ushort *)(uVar4 + 0xaa) != 0) {
        uVar15 = 0;
        do {
          if (*(int *)(*(int *)(uVar4 + 0x4c) + (uint)uVar15 * 8) == *unaff_r8) {
            puVar6 = (undefined4 *)
                     (uVar4 + *(int *)(*(int *)(uVar4 + 0x4c) + (uint)uVar15 * 8 + 4) * 8 + 0xbc);
            goto LAB_003ea154;
          }
          uVar15 = uVar15 + 1;
        } while (uVar15 < *(ushort *)(uVar4 + 0xaa));
      }
      puVar6 = (undefined4 *)func_0x00b8bcb4();
LAB_003ea154:
      iVar5 = (*(code *)*puVar6)();
      if (iVar5 == 0) {
        piVar11 = (int *)func_0x00bcd4d4();
        if (piVar11 == (int *)0x0) goto LAB_003ea414;
        iVar5 = *piVar11;
        if (*(ushort *)(iVar5 + 0xaa) == 0) goto LAB_003ea3e0;
        uVar15 = 0;
        goto LAB_003ea3c0;
      }
      if (unaff_r10 == (uint *)0x0) {
        func_0x00bbf674();
      }
      uVar4 = *unaff_r10;
      puVar13 = (undefined1 *)(uint)*(ushort *)(uVar4 + 0xaa);
      iVar5 = uStack00000000;
    } while (puVar13 == (undefined1 *)0x0);
  } while( true );
  while( true ) {
    uVar15 = uVar15 + 1;
    if (*(ushort *)(iVar5 + 0xaa) <= uVar15) break;
LAB_003ea3c0:
    if (*(int *)(*(int *)(iVar5 + 0x4c) + (uint)uVar15 * 8) == _DAT_00e6365c) {
      puVar6 = (undefined4 *)
               (iVar5 + *(int *)(*(int *)(iVar5 + 0x4c) + (uint)uVar15 * 8 + 4) * 8 + 0xb4);
      goto LAB_003ea400;
    }
  }
LAB_003ea3e0:
  puVar6 = (undefined4 *)func_0x00b8bcb4(piVar11,_DAT_00e6365c,0);
LAB_003ea400:
  (*(code *)*puVar6)(piVar11,puVar6[1]);
LAB_003ea414:
  if (unaff_r9 == (int *)0x0) {
    func_0x00bbf674();
  }
  iVar12 = (**(code **)(*unaff_r9 + 0x16c))();
  iVar5 = iVar12;
  if (0 < iVar12) {
    iVar14 = 0;
    do {
      if (unaff_r9 == (int *)0x0) {
        func_0x00bbf674();
      }
      pUVar7 = (UnityEngine_Object *)(**(code **)(*unaff_r9 + 0x15c))();
      if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      if (pUVar7 == (UnityEngine_Object *)0x0) {
LAB_003ea4f4:
        pUVar7 = (UnityEngine_Object *)0x0;
      }
      else if (pUVar7->klass != _DAT_00e64608) {
        func_0x00bec858(&uStack00000000,*(undefined4 *)((int)pUVar7->klass + 0x18));
        uVar9 = func_0x00bc0478(uStack00000000);
        func_0x00bbf534(uVar9,0);
        func_0x00bf260c(&uStack00000000);
        goto LAB_003ea4f4;
      }
      UnityEngine.Object::Destroy((void *)0x0,pUVar7,(void *)0x0);
      iVar14 = iVar14 + 1;
      iVar5 = extraout_r0;
    } while (iVar14 < iVar12);
  }
  return iVar5;
}
