// AdvancedMachineGun - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void AdvancedMachineGun___ctor (AdvancedMachineGun_o* __this, const MethodInfo* method);
// RVA 0x3d8304

/* WARNING: Instruction at (ram,0x003ea47c) overlaps instruction at (ram,0x003ea47a)
    */
/* WARNING: Removing unreachable block (ram,0x003ea418) */
/* WARNING: Removing unreachable block (ram,0x003ea420) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AdvancedMachineGun::_ctor(AdvancedMachineGun *__this,void *method)

{
  bool bVar1;
  bool bVar2;
  uint uVar3;
  undefined4 *puVar4;
  UnityEngine_Object *pUVar5;
  void *pvVar6;
  undefined4 uVar7;
  System_String *pSVar8;
  System_String *value;
  int *piVar9;
  int iVar10;
  undefined1 *puVar11;
  int unaff_r4;
  int iVar12;
  ushort uVar13;
  uint uVar14;
  int *unaff_r8;
  int *unaff_r9;
  uint *unaff_r10;
  undefined4 *in_r12;
  undefined4 in_cr0;
  undefined4 in_cr8;
  System_String SStack00000000;
  undefined4 uStack00000010;
  int in_stack_000000f0;
  undefined1 uStack00000180;
  
  coprocessor_function(0,0,0,in_cr0,in_cr8,in_cr0);
  *(char *)&__this->klass = (char)((int)__this >> 0x1f);
  uVar3 = (uint)*(ushort *)(in_stack_000000f0 + 0x12);
  iVar10 = (unaff_r4 >> 1) + 0xb4;
  puVar11 = &uStack00000180;
  do {
    uVar14 = 0;
    do {
      if (*(int *)(*(int *)(uVar3 + 0x4c) + (uVar14 & 0xffff) * 8) == iVar10) {
        puVar4 = (undefined4 *)
                 (uVar3 + *(int *)(*(int *)(uVar3 + 0x4c) + (uVar14 & 0xffff) * 8 + 4) * 8 + 0xb4);
        goto LAB_003ea1d8;
      }
      uVar14 = uVar14 + 1;
    } while ((undefined1 *)(uVar14 & 0xffff) < puVar11);
    do {
      puVar4 = (undefined4 *)func_0x00b8bcb4();
LAB_003ea1d8:
      pUVar5 = (UnityEngine_Object *)(*(code *)*puVar4)();
      if (pUVar5 == (UnityEngine_Object *)0x0) {
LAB_003ea24c:
        func_0x00bbf674();
        pUVar5 = (UnityEngine_Object *)0x0;
        bVar1 = true;
      }
      else {
        pvVar6 = pUVar5->klass;
        uVar3 = (uint)*(byte *)(*(int *)SStack00000000.klass + 0xac);
        if ((*(byte *)((int)pvVar6 + 0xac) < uVar3) ||
           (bVar1 = false,
           *(int *)(*(int *)((int)pvVar6 + 0x58) + uVar3 * 4 + -4) != *(int *)SStack00000000.klass))
        {
          func_0x00bec858((undefined4 *)((int)register0x00000054 + 0xc),
                          *(undefined4 *)((int)pvVar6 + 0x18));
          uVar7 = func_0x00bc0478(stack0x0000000c);
          func_0x00bbf534(uVar7,0);
          func_0x00bf260c((undefined4 *)((int)register0x00000054 + 0xc));
          goto LAB_003ea24c;
        }
      }
      pSVar8 = UnityEngine.Object::get_name(pUVar5,(void *)0x0);
      if (pSVar8 == (System_String *)0x0) {
        func_0x00bbf674();
      }
      bVar2 = System.String::StartsWith
                        (pSVar8,*(System_String **)SStack00000000.monitor,(void *)0x0);
      if (bVar2) {
        if (bVar1) {
          func_0x00bbf674();
        }
        pSVar8 = UnityEngine.Object::get_name(pUVar5,(void *)0x0);
        if (((*(byte *)(AutoDestructEffect + 0xb2) & 1) != 0) &&
           (*(int *)(AutoDestructEffect + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        value = System.String::Concat
                          ((void *)0x0,(System_String *)*in_r12,&SStack00000000,(void *)0x0);
        if (pSVar8 == (System_String *)0x0) {
          func_0x00bbf674();
        }
        bVar2 = System.String::Equals(pSVar8,value,(void *)0x0);
        if (bVar2) {
          if (bVar1) {
            func_0x00bbf674();
          }
          UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar5,(void *)0x0);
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
            puVar4 = (undefined4 *)
                     (uVar3 + *(int *)(*(int *)(uVar3 + 0x4c) + (uint)uVar13 * 8 + 4) * 8 + 0xbc);
            goto LAB_003ea154;
          }
          uVar13 = uVar13 + 1;
        } while (uVar13 < *(ushort *)(uVar3 + 0xaa));
      }
      puVar4 = (undefined4 *)func_0x00b8bcb4();
LAB_003ea154:
      iVar10 = (*(code *)*puVar4)();
      if (iVar10 == 0) {
        piVar9 = (int *)func_0x00bcd4d4();
        if (piVar9 == (int *)0x0) goto LAB_003ea414;
        iVar10 = *piVar9;
        if (*(ushort *)(iVar10 + 0xaa) == 0) goto LAB_003ea3e0;
        uVar13 = 0;
        goto LAB_003ea3c0;
      }
      if (unaff_r10 == (uint *)0x0) {
        func_0x00bbf674();
      }
      uVar3 = *unaff_r10;
      iVar10 = *(int *)SStack00000000.length;
      puVar11 = (undefined1 *)(uint)*(ushort *)(uVar3 + 0xaa);
    } while (puVar11 == (undefined1 *)0x0);
  } while( true );
  while( true ) {
    uVar13 = uVar13 + 1;
    if (*(ushort *)(iVar10 + 0xaa) <= uVar13) break;
LAB_003ea3c0:
    if (*(int *)(*(int *)(iVar10 + 0x4c) + (uint)uVar13 * 8) == _DAT_00e6365c) {
      puVar4 = (undefined4 *)
               (iVar10 + *(int *)(*(int *)(iVar10 + 0x4c) + (uint)uVar13 * 8 + 4) * 8 + 0xb4);
      goto LAB_003ea400;
    }
  }
LAB_003ea3e0:
  puVar4 = (undefined4 *)func_0x00b8bcb4(piVar9,_DAT_00e6365c,0);
LAB_003ea400:
  (*(code *)*puVar4)(piVar9,puVar4[1]);
LAB_003ea414:
  if (unaff_r9 == (int *)0x0) {
    func_0x00bbf674();
  }
  iVar10 = (**(code **)(*unaff_r9 + 0x16c))();
  if (0 < iVar10) {
    iVar12 = 0;
    do {
      if (unaff_r9 == (int *)0x0) {
        func_0x00bbf674();
      }
      pUVar5 = (UnityEngine_Object *)(**(code **)(*unaff_r9 + 0x15c))();
      if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      if (pUVar5 == (UnityEngine_Object *)0x0) {
LAB_003ea4f4:
        pUVar5 = (UnityEngine_Object *)0x0;
      }
      else if (pUVar5->klass != _DAT_00e64608) {
        func_0x00bec858(&uStack00000010,*(undefined4 *)((int)pUVar5->klass + 0x18));
        uVar7 = func_0x00bc0478(uStack00000010);
        func_0x00bbf534(uVar7,0);
        func_0x00bf260c(&uStack00000010);
        goto LAB_003ea4f4;
      }
      UnityEngine.Object::Destroy((void *)0x0,pUVar5,(void *)0x0);
      iVar12 = iVar12 + 1;
    } while (iVar12 < iVar10);
  }
  return;
}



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



// System_String_o* AdvancedMachineGun__GetAnimationSuffix (AdvancedMachineGun_o* __this, const MethodInfo* method);
// RVA 0x3d8334

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * AdvancedMachineGun::GetAnimationSuffix(AdvancedMachineGun *__this,void *method)

{
  __this->klass = __this;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// System_String_o* AdvancedMachineGun__GetAnimationSuffixAlter (AdvancedMachineGun_o* __this, const MethodInfo* method);
// RVA 0x3d8390

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * AdvancedMachineGun::GetAnimationSuffixAlter(AdvancedMachineGun *__this,void *method)

{
  uint unaff_r10;
  int unaff_pc;
  char in_OV;
  
  while (in_OV == '\0') {
    in_OV = SCARRY4(unaff_pc,unaff_r10 >> 6);
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void AdvancedMachineGun__Init (AdvancedMachineGun_o* __this, Player_o* player, const MethodInfo* method);
// RVA 0x3d83ec

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AdvancedMachineGun::Init(AdvancedMachineGun *__this,Player *player,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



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



// float AdvancedMachineGun__GetDamageAfterBoothByArmor (AdvancedMachineGun_o* __this, PlayerSkill_o* skill, const MethodInfo* method);
// RVA 0x3d87e4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float AdvancedMachineGun::GetDamageAfterBoothByArmor
                (AdvancedMachineGun *__this,PlayerSkill *skill,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void AdvancedMachineGun__Loop (AdvancedMachineGun_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0x3d883c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AdvancedMachineGun::Loop(AdvancedMachineGun *__this,float deltaTime,void *method)

{
  undefined4 unaff_pc;
  undefined4 in_cr0;
  
  coprocessor_load(0,in_cr0,unaff_pc);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void AdvancedMachineGun__MeleeAttack (AdvancedMachineGun_o* __this, const MethodInfo* method);
// RVA 0x3d8890

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AdvancedMachineGun::MeleeAttack(AdvancedMachineGun *__this,void *method)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int in_r2;
  int in_r3;
  int unaff_r5;
  int iVar5;
  UnityEngine_Object *obj;
  int unaff_r8;
  int *unaff_r9;
  int *unaff_r10;
  int unaff_lr;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr4;
  undefined4 in_cr5;
  float fVar6;
  undefined1 auStack_18 [8];
  
  iVar5 = 0;
  fVar6 = __this[2].lastHitPosition.z;
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_movefromRt(0xf,7,4,in_cr1,in_cr5);
  uVar1 = (uint)__this >> 8;
  uVar4 = uVar1 & unaff_r5 << 6;
  *(ushort *)((uint)*(ushort *)(in_r3 + -0x1a700000) + in_r2) = *(ushort *)(in_r3 + -0x1a700000);
  if (*(short *)(unaff_lr + (unaff_r8 >> 0x14) + 0x22) != 0) {
    func_0x006d0e5c(fVar6,0);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  obj = (UnityEngine_Object *)0xeaffffc1;
  iVar2 = 0;
  do {
    if (uVar4 == 0) {
      func_0x00ba83b8(iVar2);
    }
    do {
      if (obj == (UnityEngine_Object *)0x0) {
LAB_003ea4f4:
        obj = (UnityEngine_Object *)0x0;
      }
      else if (obj->klass != (void *)*unaff_r10) {
        func_0x00bec858();
        uVar3 = func_0x00bc0478(auStack_18);
        func_0x00bbf534(uVar3,0);
        func_0x00bf260c();
        goto LAB_003ea4f4;
      }
      UnityEngine.Object::Destroy((void *)0x0,obj,(void *)0x0);
      iVar5 = iVar5 + 1;
      if ((int)(uVar1 * 4) <= iVar5) {
        return;
      }
      if (unaff_r9 == (int *)0x0) {
        func_0x00bbf674();
      }
      obj = (UnityEngine_Object *)(**(code **)(*unaff_r9 + 0x15c))();
      iVar2 = *(int *)(uVar1 << 4);
    } while ((*(byte *)(iVar2 + 0xb2) & 1) == 0);
    uVar4 = *(uint *)(iVar2 + 0x60);
  } while( true );
}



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



// void AdvancedMachineGun__StopFire (AdvancedMachineGun_o* __this, const MethodInfo* method);
// RVA 0x3d9ca4

/* WARNING: Removing unreachable block (ram,0x003ea418) */
/* WARNING: Removing unreachable block (ram,0x003ea420) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AdvancedMachineGun::StopFire(AdvancedMachineGun *__this,void *method)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  undefined4 *puVar4;
  UnityEngine_Object *pUVar5;
  void *pvVar6;
  undefined4 uVar7;
  System_String *pSVar8;
  System_String *value;
  int *piVar9;
  uint uVar10;
  int in_r3;
  uint unaff_r6;
  int iVar11;
  ushort uVar12;
  int *unaff_r8;
  int *unaff_r9;
  int *unaff_r10;
  undefined4 *in_r12;
  System_String SStack00000000;
  undefined4 uStack00000010;
  
  iVar3 = -0x1a700000;
LAB_003ea1c8:
  puVar4 = (undefined4 *)(iVar3 + *(int *)(in_r3 + unaff_r6 * 8 + 4) * 8 + 0xb4);
  do {
    pUVar5 = (UnityEngine_Object *)(*(code *)*puVar4)();
    if (pUVar5 == (UnityEngine_Object *)0x0) {
LAB_003ea24c:
      func_0x00bbf674();
      pUVar5 = (UnityEngine_Object *)0x0;
      bVar1 = true;
    }
    else {
      pvVar6 = pUVar5->klass;
      uVar10 = (uint)*(byte *)(*(int *)SStack00000000.klass + 0xac);
      if ((*(byte *)((int)pvVar6 + 0xac) < uVar10) ||
         (bVar1 = false,
         *(int *)(*(int *)((int)pvVar6 + 0x58) + uVar10 * 4 + -4) != *(int *)SStack00000000.klass))
      {
        func_0x00bec858((undefined4 *)((int)register0x00000054 + 0xc),
                        *(undefined4 *)((int)pvVar6 + 0x18));
        uVar7 = func_0x00bc0478(stack0x0000000c);
        func_0x00bbf534(uVar7,0);
        func_0x00bf260c((undefined4 *)((int)register0x00000054 + 0xc));
        goto LAB_003ea24c;
      }
    }
    pSVar8 = UnityEngine.Object::get_name(pUVar5,(void *)0x0);
    if (pSVar8 == (System_String *)0x0) {
      func_0x00bbf674();
    }
    bVar2 = System.String::StartsWith(pSVar8,*(System_String **)SStack00000000.monitor,(void *)0x0);
    if (bVar2) {
      if (bVar1) {
        func_0x00bbf674();
      }
      pSVar8 = UnityEngine.Object::get_name(pUVar5,(void *)0x0);
      if (((*(byte *)(StopFire + 0xb2) & 1) != 0) && (*(int *)(StopFire + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      value = System.String::Concat
                        ((void *)0x0,(System_String *)*in_r12,&SStack00000000,(void *)0x0);
      if (pSVar8 == (System_String *)0x0) {
        func_0x00bbf674();
      }
      bVar2 = System.String::Equals(pSVar8,value,(void *)0x0);
      if (bVar2) {
        if (bVar1) {
          func_0x00bbf674();
        }
        UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar5,(void *)0x0);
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
      uVar12 = 0;
      do {
        if (*(int *)(*(int *)(iVar3 + 0x4c) + (uint)uVar12 * 8) == *unaff_r8) {
          puVar4 = (undefined4 *)
                   (iVar3 + *(int *)(*(int *)(iVar3 + 0x4c) + (uint)uVar12 * 8 + 4) * 8 + 0xbc);
          goto LAB_003ea154;
        }
        uVar12 = uVar12 + 1;
      } while (uVar12 < *(ushort *)(iVar3 + 0xaa));
    }
    puVar4 = (undefined4 *)func_0x00b8bcb4();
LAB_003ea154:
    iVar3 = (*(code *)*puVar4)();
    if (iVar3 == 0) {
      piVar9 = (int *)func_0x00bcd4d4();
      if (piVar9 == (int *)0x0) goto LAB_003ea414;
      iVar3 = *piVar9;
      if (*(ushort *)(iVar3 + 0xaa) == 0) goto LAB_003ea3e0;
      uVar12 = 0;
      break;
    }
    if (unaff_r10 == (int *)0x0) {
      func_0x00bbf674();
    }
    iVar3 = *unaff_r10;
    if (*(ushort *)(iVar3 + 0xaa) != 0) {
      in_r3 = *(int *)(iVar3 + 0x4c);
      uVar12 = 0;
      do {
        unaff_r6 = (uint)uVar12;
        if (*(int *)(in_r3 + unaff_r6 * 8) == *(int *)SStack00000000.length) goto LAB_003ea1c8;
        uVar12 = uVar12 + 1;
      } while (uVar12 < *(ushort *)(iVar3 + 0xaa));
    }
    puVar4 = (undefined4 *)func_0x00b8bcb4();
  } while( true );
  while( true ) {
    uVar12 = uVar12 + 1;
    if (*(ushort *)(iVar3 + 0xaa) <= uVar12) break;
    if (*(int *)(*(int *)(iVar3 + 0x4c) + (uint)uVar12 * 8) == _DAT_00e6365c) {
      puVar4 = (undefined4 *)
               (iVar3 + *(int *)(*(int *)(iVar3 + 0x4c) + (uint)uVar12 * 8 + 4) * 8 + 0xb4);
      goto LAB_003ea400;
    }
  }
LAB_003ea3e0:
  puVar4 = (undefined4 *)func_0x00b8bcb4(piVar9,_DAT_00e6365c,0);
LAB_003ea400:
  (*(code *)*puVar4)(piVar9,puVar4[1]);
LAB_003ea414:
  if (unaff_r9 == (int *)0x0) {
    func_0x00bbf674();
  }
  iVar3 = (**(code **)(*unaff_r9 + 0x16c))();
  if (0 < iVar3) {
    iVar11 = 0;
    do {
      if (unaff_r9 == (int *)0x0) {
        func_0x00bbf674();
      }
      pUVar5 = (UnityEngine_Object *)(**(code **)(*unaff_r9 + 0x15c))();
      if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      if (pUVar5 == (UnityEngine_Object *)0x0) {
LAB_003ea4f4:
        pUVar5 = (UnityEngine_Object *)0x0;
      }
      else if (pUVar5->klass != _DAT_00e64608) {
        func_0x00bec858(&uStack00000010,*(undefined4 *)((int)pUVar5->klass + 0x18));
        uVar7 = func_0x00bc0478(uStack00000010);
        func_0x00bbf534(uVar7,0);
        func_0x00bf260c(&uStack00000010);
        goto LAB_003ea4f4;
      }
      UnityEngine.Object::Destroy((void *)0x0,pUVar5,(void *)0x0);
      iVar11 = iVar11 + 1;
    } while (iVar11 < iVar3);
  }
  return;
}



// void AdvancedMachineGun__GunOn (AdvancedMachineGun_o* __this, const MethodInfo* method);
// RVA 0x3dad38

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AdvancedMachineGun::GunOn(AdvancedMachineGun *__this,void *method)

{
  bool bVar1;
  byte bVar2;
  UnityEngine_GameObject *__this_00;
  System_String *pSVar3;
  GameApp *pGVar4;
  GameWorld *__this_01;
  Enemy *__this_02;
  EnemyState *pEVar5;
  DamageProperty *__this_03;
  int iVar6;
  GameMode *pGVar7;
  PlayerHitPlayerRequest *__this_04;
  NetworkManager *__this_05;
  float extraout_r0;
  void *method_00;
  void *extraout_r1;
  float fVar8;
  void *extraout_r1_00;
  void *extraout_r1_01;
  void *extraout_r1_02;
  void *extraout_r1_03;
  void *extraout_r1_04;
  float fVar9;
  int unaff_r4;
  AdvancedMachineGun *unaff_r9;
  int unaff_r11;
  int unaff_pc;
  undefined8 extraout_var;
  UnityEngine_Vector3 a;
  undefined8 extraout_var_00;
  float extraout_s3;
  float extraout_s3_00;
  undefined4 uStack00000040;
  float in_stack_00000044;
  float in_stack_00000048;
  
  __this_00 = Enemy::GetEnemyByCollider
                        ((void *)(unaff_pc + -0x15ffffc9),
                         (UnityEngine_Collider *)
                         (unaff_r11 +
                         ((uint)(unaff_pc + unaff_r4) >> 0xe | (unaff_pc + unaff_r4) * 0x40000)),
                         (void *)0x0);
  if (__this_00 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pSVar3 = UnityEngine.Object::get_name((UnityEngine_Object *)__this_00,(void *)0x0);
  if (pSVar3 == (System_String *)0x0) {
    func_0x00bbf674();
  }
  bVar1 = System.String::StartsWith(pSVar3,_DAT_00e70a18,(void *)0x0);
  if (bVar1) {
    if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar4 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    __this_01 = GameApp::GetGameWorld(pGVar4,(void *)0x0);
    if (__this_00 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    pSVar3 = UnityEngine.Object::get_name((UnityEngine_Object *)__this_00,(void *)0x0);
    if (__this_01 == (GameWorld *)0x0) {
      func_0x00bbf674();
    }
    __this_02 = GameWorld::GetEnemyByID(__this_01,pSVar3,(void *)0x0);
    if (__this_02 == (Enemy *)0x0) {
      func_0x00bbf674();
    }
    pEVar5 = Enemy::GetState(__this_02,(void *)0x0);
    method_00 = (void *)(uint)*(byte *)(_DAT_00e64ff8 + 0xb2);
    if (((*(byte *)(_DAT_00e64ff8 + 0xb2) & 1) != 0) &&
       (method_00 = *(void **)(_DAT_00e64ff8 + 0x60), method_00 == (void *)0x0)) {
      func_0x00ba83b8();
      method_00 = extraout_r1;
    }
    if (pEVar5 != *(EnemyState **)(*(int *)(_DAT_00e64ff8 + 0x50) + 0x14)) {
      __this_03 = (DamageProperty *)func_0x00bcd2dc(_DAT_00e64ffc);
      DamageProperty::_ctor(__this_03,(void *)0x0);
      a.x = (float)func_0x00ae5b14(&uStack00000040,unaff_r11 + -0x58,0);
      a.y = (float)(int)extraout_var;
      a.z = (float)(int)((ulonglong)extraout_var >> 0x20);
      fVar8 = extraout_s3;
      if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
        a.x = (float)func_0x00ba83b8();
        a.y = (float)(int)extraout_var_00;
        a.z = (float)(int)((ulonglong)extraout_var_00 >> 0x20);
        fVar8 = extraout_s3_00;
      }
      UnityEngine.Vector3::op_Multiply((void *)(unaff_r11 + -0xf4),a,fVar8,(void *)0x0);
      if (__this_03 == (DamageProperty *)0x0) {
        func_0x00bbf674();
      }
      fVar8 = *(float *)(unaff_r11 + -0xf0);
      fVar9 = *(float *)(unaff_r11 + -0xec);
      (__this_03->hitForce).x = *(float *)(unaff_r11 + -0xf4);
      (__this_03->hitForce).y = fVar8;
      (__this_03->hitForce).z = fVar9;
      fVar8 = unaff_r9->damage;
      if (__this_03 == (DamageProperty *)0x0) {
        func_0x00bbf674();
      }
      __this_03->damage = (int)fVar8;
      iVar6 = UnityEngine.Random::Range((void *)0x0,0,100,(void *)0x0);
      if (__this_03 == (DamageProperty *)0x0) {
        func_0x00bbf674();
      }
      __this_03->criticalAttack = iVar6 < 0x28;
      func_0x00b85d28(&uStack00000040,unaff_r11 + -0x98,0);
      if (__this_03 == (DamageProperty *)0x0) {
        func_0x00bbf674();
      }
      (__this_03->hitpoint).x = uStack00000040;
      (__this_03->hitpoint).y = in_stack_00000044;
      (__this_03->hitpoint).z = in_stack_00000048;
      if (__this_03 == (DamageProperty *)0x0) {
        func_0x00bbf674();
        uRam00000029 = 1;
        func_0x00bbf674();
      }
      else {
        __this_03->isLocal = true;
      }
      __this_03->wType = 0x15;
      if (__this_02 == (Enemy *)0x0) {
        func_0x00bbf674();
      }
      Enemy::HitEnemy(__this_02,__this_03,(void *)0x0);
      method_00 = extraout_r1_04;
    }
    goto LAB_003ed278;
  }
  if (__this_00 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  iVar6 = UnityEngine.GameObject::get_layer(__this_00,(void *)0x0);
  if (((*(byte *)(_DAT_00e64ff4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff4 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  if (iVar6 == *(int *)(*(int *)(_DAT_00e64ff4 + 0x50) + 0x24)) {
    if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar4 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    pGVar7 = GameApp::GetGameMode(pGVar4,(void *)0x0);
    if (pGVar7 == (GameMode *)0x0) {
      func_0x00bbf674();
    }
    bVar1 = GameMode::IsVSMode(pGVar7,(void *)0x0);
    method_00 = extraout_r1_00;
    if (!bVar1) goto LAB_003ed278;
    fVar8 = unaff_r9->damage;
    if (__this_00 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    pSVar3 = UnityEngine.Object::get_name((UnityEngine_Object *)__this_00,(void *)0x0);
    iVar6 = System.Int32::Parse((void *)0x0,pSVar3,(void *)0x0);
    bVar2 = (**(code **)((int)unaff_r9->klass + 0xe4))();
    __this_04 = (PlayerHitPlayerRequest *)func_0x00bcd2dc(_DAT_00e65000);
    PlayerHitPlayerRequest::_ctor(__this_04,(short)(int)fVar8,iVar6,false,bVar2,(void *)0x0);
  }
  else {
    if (__this_00 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    iVar6 = UnityEngine.GameObject::get_layer(__this_00,(void *)0x0);
    method_00 = (void *)(uint)*(byte *)(_DAT_00e64ff4 + 0xb2);
    if (((*(byte *)(_DAT_00e64ff4 + 0xb2) & 1) != 0) &&
       (method_00 = *(void **)(_DAT_00e64ff4 + 0x60), method_00 == (void *)0x0)) {
      func_0x00ba83b8();
      method_00 = extraout_r1_01;
    }
    if (iVar6 != *(int *)(*(int *)(_DAT_00e64ff4 + 0x50) + 0x40)) goto LAB_003ed278;
    if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar4 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    pGVar7 = GameApp::GetGameMode(pGVar4,(void *)0x0);
    if (pGVar7 == (GameMode *)0x0) {
      func_0x00bbf674();
    }
    iVar6 = GameMode::get_ModePlay(pGVar7,(void *)0x0);
    method_00 = extraout_r1_02;
    if (iVar6 != 9) goto LAB_003ed278;
    if (__this_00 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    pSVar3 = UnityEngine.Object::get_name((UnityEngine_Object *)__this_00,(void *)0x0);
    iVar6 = CMIGift::GetIdByName((void *)0x0,pSVar3,(void *)0x0);
    fVar8 = unaff_r9->damage;
    bVar2 = (**(code **)((int)unaff_r9->klass + 0xe4))();
    __this_04 = (PlayerHitPlayerRequest *)func_0x00bcd2dc(_DAT_00e65004);
    PlayerHitItemRequest::_ctor
              ((PlayerHitItemRequest *)__this_04,(short)(int)fVar8,iVar6,false,bVar2,(void *)0x0);
  }
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar4 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  __this_05 = GameApp::GetNetworkManager(pGVar4,(void *)0x0);
  if (__this_05 == (NetworkManager *)0x0) {
    func_0x00bbf674();
  }
  NetworkManager::SendRequest(__this_05,__this_04,(void *)0x0);
  method_00 = extraout_r1_03;
LAB_003ed278:
  LaunchRPG(unaff_r9,method_00);
  unaff_r9->attacked = false;
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  unaff_r9->lastAttackTime = extraout_r0;
  Weapon::SetLastAttackTimeShared((Weapon *)unaff_r9,(void *)0x0);
  return;
}



// void AdvancedMachineGun__GunOff (AdvancedMachineGun_o* __this, const MethodInfo* method);
// RVA 0x3dad8c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AdvancedMachineGun::GunOff(AdvancedMachineGun *__this,void *method)

{
  int iVar1;
  int extraout_r1;
  int extraout_r2;
  int extraout_r3;
  int *unaff_r4;
  ushort *unaff_r6;
  int unaff_r7;
  
  iVar1 = func_0x002828e8(0xe51b2078);
  *(int **)((int)unaff_r4 + iVar1) = unaff_r4;
  func_0x006b6ec4(0);
  *(int *)((int)unaff_r4 + extraout_r2) = unaff_r7;
  *unaff_r4 = extraout_r2;
  iVar1 = (iVar1 >> 0x20) << 3;
  *(undefined1 *)((iVar1 >> 0x20) + 0xb) = 0;
  *(short *)(extraout_r3 * 0x10000000 + 0x36) = (short)(iVar1 >> 0x1f);
  uRam0000003a = *unaff_r6;
  uRam0000003c = (uint)uRam0000003a;
  *(uint *)(unaff_r7 + 0x3c) = uRam0000003c;
  *(short *)(extraout_r1 + 0x3a) = (short)uRam00000074;
  unaff_r6[0x1c] = (ushort)*(undefined4 *)(extraout_r2 + 0x74);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void AdvancedMachineGun__CreateTrajectory (AdvancedMachineGun_o* __this, const MethodInfo* method);
// RVA 0x3dade8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AdvancedMachineGun::CreateTrajectory(AdvancedMachineGun *__this,void *method)

{
  int iVar1;
  int extraout_r1;
  int extraout_r2;
  int extraout_r3;
  int *unaff_r4;
  ushort *unaff_r6;
  
  func_0x006b6ec4(0);
  *(undefined4 *)((int)unaff_r4 + extraout_r2) = 0xeb1befa5;
  *unaff_r4 = extraout_r2;
  iVar1 = ((int)__this >> 0x20) << 3;
  *(undefined1 *)((iVar1 >> 0x20) + 0xb) = 0;
  *(short *)(extraout_r3 * 0x10000000 + 0x36) = (short)(iVar1 >> 0x1f);
  uRam0000003a = *unaff_r6;
  uRam0000003c = (uint)uRam0000003a;
  uRameb1befe1 = uRam0000003c;
  *(short *)(extraout_r1 + 0x3a) = (short)uRam00000074;
  unaff_r6[0x1c] = (ushort)*(undefined4 *)(extraout_r2 + 0x74);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void AdvancedMachineGun__Attack (AdvancedMachineGun_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0x3db648

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AdvancedMachineGun::Attack(AdvancedMachineGun *__this,float deltaTime,void *method)

{
  uint uVar1;
  int *in_r2;
  uint unaff_r5;
  int unaff_r6;
  int in_r12;
  int unaff_pc;
  
  uVar1 = (uint)__this >> 0xd;
  do {
    *(uint *)(unaff_r5 * 2) = uVar1 ^ unaff_r5;
    *in_r2 = unaff_pc + unaff_r6;
    unaff_r5 = 0xeb14c3d4;
    uVar1 = unaff_pc + in_r12 + 7;
    in_r2 = (int *)((unaff_pc + unaff_r6 >> 0x20) + -7);
  } while( true );
}



// void AdvancedMachineGun__LaunchRPG (AdvancedMachineGun_o* __this, const MethodInfo* method);
// RVA 0x3dd710

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AdvancedMachineGun::LaunchRPG(AdvancedMachineGun *__this,void *method)

{
  UnityEngine_Ray ray;
  bool bVar1;
  int iVar2;
  float *pfVar3;
  float *pfVar4;
  UnityEngine_Object *pUVar5;
  UnityEngine_GameObject *pUVar6;
  ProjectileScript *__this_00;
  GameApp *pGVar7;
  UserState *__this_01;
  GameMode *__this_02;
  PlayerFireRocketRequest *__this_03;
  NetworkManager *__this_04;
  UnityEngine_Camera *method_00;
  float fVar8;
  ThirdPersonStandardCameraScript *pTVar9;
  UnityEngine_Transform *pUVar10;
  uint in_fpscr;
  float fVar11;
  float fVar12;
  undefined4 extraout_s0;
  UnityEngine_Vector3 UVar13;
  float extraout_s1;
  undefined1 extraout_var [12];
  undefined1 auVar14 [16];
  undefined1 extraout_var_00 [12];
  undefined1 auVar15 [16];
  undefined4 extraout_s3;
  undefined1 auVar16 [16];
  float extraout_s1_00;
  float extraout_s1_01;
  undefined1 extraout_var_01 [12];
  float extraout_s2;
  float extraout_s2_00;
  float extraout_s2_01;
  float d;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined1 auVar17 [16];
  undefined1 extraout_var_02 [12];
  undefined1 extraout_var_03 [12];
  undefined1 auVar18 [16];
  UnityEngine_Quaternion UVar19;
  undefined1 extraout_var_04 [12];
  undefined1 extraout_var_05 [12];
  undefined1 auVar20 [16];
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  undefined4 extraout_s4_03;
  undefined4 extraout_s4_04;
  undefined4 extraout_s4_05;
  undefined4 extraout_s4_06;
  float extraout_s5;
  float extraout_s5_00;
  float extraout_s5_01;
  float extraout_s5_02;
  float extraout_s5_03;
  undefined4 extraout_s5_04;
  undefined4 extraout_s5_05;
  float extraout_s5_06;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  undefined4 uVar21;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 dir;
  UnityEngine_Quaternion rotation;
  void *pvVar22;
  void *pvVar23;
  void *pvVar24;
  void *pvVar25;
  undefined4 uVar26;
  undefined4 uVar27;
  UnityEngine_Transform UStack_118;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined1 auStack_fc [12];
  UnityEngine_Transform UStack_f0;
  UnityEngine_Transform UStack_e4;
  float fStack_d8;
  float fStack_d4;
  float fStack_d0;
  UnityEngine_Transform UStack_c8;
  UnityEngine_Camera UStack_bc;
  undefined1 auStack_b0 [4];
  void *pvStack_ac;
  void *apvStack_a8 [2];
  void *pvStack_a0;
  void *pvStack_9c;
  void *pvStack_98;
  UnityEngine_RaycastHit UStack_90;
  float fStack_60;
  float fStack_5c;
  float fStack_58;
  float fStack_50;
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  float fStack_40;
  UnityEngine_Transform *pUStack_3c;
  
  if (cRam00e72cac == '\0') {
    func_0x00b9583c(0x78);
    cRam00e72cac = '\x01';
  }
  func_0x00112de0(&fStack_50,0x18);
  fStack_58 = 0.0;
  fStack_5c = 0.0;
  fStack_60 = 0.0;
  func_0x00112de0(&UStack_90,0x2c);
  pvStack_98 = (void *)0x0;
  pvStack_9c = (void *)0x0;
  pvStack_a0 = (void *)0x0;
  fVar11 = __this->shotCount + 1.0;
  in_fpscr = in_fpscr & 0xfffffff;
  __this->shotCount = fVar11;
  if (5.0 <= fVar11) {
    __this->shotCount = 0.0;
    iVar2 = UnityEngine.Random::Range((void *)0x0,0,10,(void *)0x0);
    if (6 < iVar2) {
      func_0x00112de0(&fStack_50,0x18);
      pTVar9 = __this->gameCamera;
      method_00 = __this->cameraComponent;
      if (pTVar9 == (ThirdPersonStandardCameraScript *)0x0) {
        func_0x00bbf674();
      }
      ThirdPersonStandardCameraScript::get_ReticlePosition
                ((ThirdPersonStandardCameraScript *)apvStack_a8,pTVar9);
      iVar2 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
      pTVar9 = __this->gameCamera;
      if (pTVar9 == (ThirdPersonStandardCameraScript *)0x0) {
        func_0x00bbf674();
      }
      ThirdPersonStandardCameraScript::get_ReticlePosition
                ((ThirdPersonStandardCameraScript *)auStack_b0,pTVar9);
      fVar11 = (float)VectorSignedToFloat(iVar2,(byte)(in_fpscr >> 0x16) & 3);
      UStack_118.m_CachedPtr = (void *)0x0;
      UStack_118.monitor = (void *)0x0;
      UStack_118.klass = (void *)0x0;
      auVar14._0_4_ =
           func_0x00ae7d38(&UStack_118,apvStack_a8[0],fVar11 - (float)pvStack_ac,0x42480000,0);
      auVar14._4_12_ = extraout_var;
      UVar13 = auVar14._0_12_;
      if (method_00 == (UnityEngine_Camera *)0x0) {
        auVar15._0_4_ = func_0x00bbf674();
        auVar15._4_12_ = extraout_var_00;
        UVar13 = auVar15._0_12_;
      }
      UnityEngine.Camera::ScreenToWorldPoint(&UStack_bc,UVar13,method_00);
      pvVar22 = UStack_bc.m_CachedPtr;
      pUVar10 = __this->cameraTransform;
      if (pUVar10 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      auVar16._0_12_ = UnityEngine.Transform::get_position(&UStack_c8,pUVar10);
      auVar16._12_4_ = extraout_s3;
      uVar27 = extraout_s4;
      fVar11 = extraout_s5;
      if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
        auVar16._0_4_ = func_0x00ba83b8();
        auVar16._4_12_ = extraout_var_01;
        uVar27 = extraout_s4_00;
        fVar11 = extraout_s5_00;
      }
      uVar26 = 0;
      UVar13.x = auVar16._12_4_;
      UVar13.y = (float)uVar27;
      UVar13.z = fVar11;
      pvVar23 = UStack_c8.klass;
      pvVar24 = UStack_c8.monitor;
      pvVar25 = UStack_c8.m_CachedPtr;
      UnityEngine.Vector3::op_Subtraction(&fStack_d8,auVar16._0_12_,UVar13,(void *)0x0);
      fStack_60 = fStack_d8;
      fStack_5c = fStack_d4;
      fStack_58 = fStack_d0;
      func_0x00ae8d14(&UStack_e4,&fStack_60,0,fStack_d4,pvVar22,pvVar23,pvVar24,pvVar25,uVar26);
      pvVar22 = UStack_e4.klass;
      pUVar10 = __this->cameraTransform;
      if (pUVar10 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      UVar13 = UnityEngine.Transform::get_position(&UStack_f0,pUVar10);
      UVar13 = UnityEngine.Vector3::op_Multiply(auStack_fc,UVar13,d,(void *)0x0);
      uVar27 = 0;
      b.y = (float)extraout_s4_01;
      b.x = (float)extraout_s3_00;
      b.z = extraout_s5_01;
      UnityEngine.Vector3::op_Addition(&uStack_108,UVar13,b,(void *)0x0);
      fVar12 = (float)func_0x00ae8cd0(&fStack_50,uStack_108,uStack_104,uStack_100,pvVar22,
                                      UStack_e4.monitor,UStack_e4.m_CachedPtr,0,uVar27);
      ray.m_Origin.y = fStack_4c;
      ray.m_Origin.x = fStack_50;
      ray.m_Origin.z = fStack_48;
      fVar11 = extraout_s1;
      fVar8 = extraout_s2;
      if (((*(byte *)(_DAT_00e64ff4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff4 + 0x60) == 0)) {
        fVar12 = (float)func_0x00ba83b8();
        fVar11 = extraout_s1_00;
        fVar8 = extraout_s2_00;
      }
      iVar2 = *(int *)(_DAT_00e64ff4 + 0x50);
      ray.m_Direction.y = fStack_40;
      ray.m_Direction.x = fStack_44;
      ray.m_Direction.z = (float)pUStack_3c;
      bVar1 = UnityEngine.Physics::Raycast
                        ((void *)0x0,ray,&UStack_90,fVar12,0x447a0000,
                         (void *)(1 << (*(uint *)(iVar2 + 4) & 0x1f) |
                                  1 << (*(uint *)(iVar2 + 0xc) & 0x1f) |
                                  1 << (*(uint *)(iVar2 + 0x10) & 0x1f) |
                                  1 << (*(uint *)(iVar2 + 8) & 0x1f) |
                                 1 << (*(uint *)(iVar2 + 0x24) & 0x1f)));
      if (bVar1) {
        func_0x00b85d28(&UStack_118,&UStack_90,0);
      }
      else {
        pUVar10 = __this->cameraTransform;
        if (pUVar10 == (UnityEngine_Transform *)0x0) {
          fVar12 = (float)func_0x00bbf674();
          fVar11 = extraout_s1_01;
          fVar8 = extraout_s2_01;
        }
        UnityEngine.Transform::TransformPoint(&UStack_118,fVar12,fVar11,fVar8,pUVar10);
      }
      pvVar22 = UStack_118.m_CachedPtr;
      (__this->aimTarget).x = (float)UStack_118.klass;
      pfVar3 = &(__this->aimTarget).y;
      *pfVar3 = (float)UStack_118.monitor;
      pfVar4 = &(__this->aimTarget).z;
      *pfVar4 = (float)UStack_118.m_CachedPtr;
      pUVar10 = __this->gunfire;
      if (pUVar10 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      auVar17._0_12_ =
           UnityEngine.Transform::get_position((UnityEngine_Transform *)&UStack_bc,pUVar10);
      auVar17._12_4_ = extraout_s3_01;
      uVar27 = extraout_s4_02;
      fVar11 = extraout_s5_02;
      if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
        auVar17._0_4_ = func_0x00ba83b8();
        auVar17._4_12_ = extraout_var_02;
        uVar27 = extraout_s4_03;
        fVar11 = extraout_s5_03;
      }
      uVar26 = 0;
      b_00.x = auVar17._12_4_;
      b_00.y = (float)uVar27;
      b_00.z = fVar11;
      UnityEngine.Vector3::op_Subtraction(&UStack_c8,auVar17._0_12_,b_00,(void *)0x0);
      pvStack_a0 = UStack_c8.klass;
      pvStack_9c = UStack_c8.monitor;
      pvStack_98 = UStack_c8.m_CachedPtr;
      func_0x00ae8d14(&fStack_d8,&pvStack_a0,0,UStack_c8.monitor,pvVar22,UStack_bc.klass,
                      UStack_bc.monitor,UStack_bc.m_CachedPtr,uVar26);
      pUVar5 = UnityEngine.Resources::Load((void *)0x0,_DAT_00e70a68,(void *)0x0);
      pUVar6 = (UnityEngine_GameObject *)0x0;
      if (pUVar5 != (UnityEngine_Object *)0x0) {
        if (pUVar5->klass != _DAT_00e64608) {
          pUVar5 = (UnityEngine_Object *)0x0;
        }
        pUVar6 = (UnityEngine_GameObject *)pUVar5;
      }
      pUVar10 = __this->gunfire;
      if (pUVar10 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      UVar13 = UnityEngine.Transform::get_position(&UStack_e4,pUVar10);
      if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
        auVar18._0_4_ = func_0x00ba83b8();
        auVar18._4_12_ = extraout_var_03;
        UVar13 = auVar18._0_12_;
      }
      UVar19 = UnityEngine.Quaternion::LookRotation(&UStack_118,UVar13,(void *)0x0);
      uVar27 = extraout_s4_04;
      uVar26 = extraout_s5_04;
      uVar21 = extraout_s6;
      if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
        UVar19.x = (float)func_0x00ba83b8();
        UVar19.y = (float)extraout_var_04._0_4_;
        UVar19.z = (float)extraout_var_04._4_4_;
        UVar19.w = (float)extraout_var_04._8_4_;
        uVar27 = extraout_s4_05;
        uVar26 = extraout_s5_05;
        uVar21 = extraout_s6_00;
      }
      rotation.x = UVar19.w;
      rotation.y = (float)uVar27;
      rotation.w = (float)uVar21;
      rotation.z = (float)uVar26;
      pUVar6 = UnityEngine.Object::Instantiate<GameObject>
                         ((void *)0x0,pUVar6,UVar19._0_12_,rotation,UStack_e4.klass);
      if (pUVar6 == (UnityEngine_GameObject *)0x0) {
        func_0x00bbf674();
      }
      __this_00 = (ProjectileScript *)
                  UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar6,_DAT_00e68944);
      if (__this_00 == (ProjectileScript *)0x0) {
        func_0x00bbf674();
        fRam00000044 = fStack_d8;
        fRam00000048 = fStack_d4;
        fRam0000004c = fStack_d0;
        func_0x00bbf674();
        uRam00000058 = 0x41800000;
        func_0x00bbf674();
        uRam00000054 = 0x40400000;
        fVar11 = __this->hitForce;
        func_0x00bbf674();
        fRam00000050 = fVar11;
        func_0x00bbf674();
        uRam00000068 = 0x41000000;
        fVar11 = __this->damage;
        func_0x00bbf674();
        iRam0000006c = (int)(fVar11 * 3.0);
        func_0x00bbf674();
      }
      else {
        (__this_00->dir).x = fStack_d8;
        (__this_00->dir).y = fStack_d4;
        (__this_00->dir).z = fStack_d0;
        __this_00->flySpeed = 16.0;
        __this_00->explodeRadius = 3.0;
        __this_00->hitForce = __this->hitForce;
        __this_00->life = 8.0;
        __this_00->damage = (int)(__this->damage * 3.0);
      }
      ProjectileScript::set_GunType(__this_00,0x15,(void *)0x0);
      fVar8 = *pfVar4;
      fVar12 = *pfVar3;
      fVar11 = (__this->aimTarget).x;
      if (__this_00 == (ProjectileScript *)0x0) {
        func_0x00bbf674();
      }
      (__this_00->targetPos).x = fVar11;
      (__this_00->targetPos).y = fVar12;
      (__this_00->targetPos).z = fVar8;
      if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar7 == (GameApp *)0x0) {
        func_0x00bbf674();
      }
      __this_01 = GameApp::GetUserState(pGVar7,(void *)0x0);
      if (__this_01 == (UserState *)0x0) {
        func_0x00bbf674();
      }
      iVar2 = UserState::GetWeaponBagIndex(__this_01,(Weapon *)__this,(void *)0x0);
      if (__this_00 == (ProjectileScript *)0x0) {
        func_0x00bbf674();
        bRam00000071 = (byte)iVar2;
        func_0x00bbf674();
      }
      else {
        __this_00->bagIndex = (byte)iVar2;
      }
      __this_00->weapon = (Weapon *)__this;
      pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar7 == (GameApp *)0x0) {
        func_0x00bbf674();
      }
      __this_02 = GameApp::GetGameMode(pGVar7,(void *)0x0);
      if (__this_02 == (GameMode *)0x0) {
        func_0x00bbf674();
      }
      bVar1 = GameMode::IsMultiPlayer(__this_02,(void *)0x0);
      if (bVar1) {
        pUVar10 = __this->gunfire;
        if (pUVar10 == (UnityEngine_Transform *)0x0) {
          func_0x00bbf674();
        }
        UnityEngine.Transform::get_position(&UStack_118,pUVar10);
        __this_03 = (PlayerFireRocketRequest *)func_0x00bcd2dc(_DAT_00e65010);
        auVar20._4_12_ = extraout_var_05;
        auVar20._0_4_ = extraout_s0;
        dir.x = extraout_var_05._8_4_;
        dir.y = (float)extraout_s4_06;
        dir.z = extraout_s5_06;
        PlayerFireRocketRequest::_ctor(__this_03,0x15,auVar20._0_12_,dir,UStack_118.klass);
        if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar7 == (GameApp *)0x0) {
          func_0x00bbf674();
        }
        __this_04 = GameApp::GetNetworkManager(pGVar7,(void *)0x0);
        if (__this_04 == (NetworkManager *)0x0) {
          func_0x00bbf674();
        }
        NetworkManager::SendRequest(__this_04,__this_03,(void *)0x0);
      }
    }
  }
  return;
}



// float AdvancedMachineGun__GetHorizontalAbsAngle (AdvancedMachineGun_o* __this, UnityEngine_Transform_o* src, UnityEngine_Transform_o* tar, const MethodInfo* method);
// RVA 0x3de030

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float AdvancedMachineGun::GetHorizontalAbsAngle
                (AdvancedMachineGun *__this,UnityEngine_Transform *src,UnityEngine_Transform *tar,
                void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



