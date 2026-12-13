// AdvancedMachineGun - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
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
