// AdvancedMachineGun - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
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
