// AudioName - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void AudioName___ctor (AudioName_o* __this, const MethodInfo* method);
// RVA 0x3fcfa4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AudioName::_ctor(AudioName *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void AudioName___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x3fcfac

/* WARNING: Removing unreachable block (ram,0x0040cc88) */
/* WARNING: Removing unreachable block (ram,0x0040cc90) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AudioName::_cctor(void *__this,void *method)

{
  System_RuntimeTypeHandle SVar1;
  bool bVar2;
  bool bVar3;
  int iVar4;
  undefined4 *puVar5;
  void *pvVar6;
  undefined4 uVar7;
  System_String *__this_00;
  int *piVar8;
  UnityEngine_GameObject *pUVar9;
  System_Type *pSVar10;
  UnityEngine_AudioSource *pUVar11;
  uint uVar12;
  UnityEngine_Object *unaff_r4;
  UnityEngine_AudioSource *pUVar13;
  int *unaff_r6;
  ushort uVar14;
  int iVar15;
  int *unaff_r8;
  int *unaff_r9;
  int *unaff_r10;
  float extraout_s0;
  float fVar16;
  float extraout_s0_00;
  undefined4 *puStack00000000;
  int *in_stack_00000004;
  undefined4 *in_stack_00000008;
  void *in_stack_0000000c;
  undefined4 uStack00000010;
  undefined4 uStack00000014;
  
  piVar8 = (int *)((int)unaff_r6 << 4);
  do {
    pvVar6 = unaff_r4->klass;
    uVar12 = (uint)*(byte *)(*piVar8 + 0xac);
    if ((uVar12 <= *(byte *)((int)pvVar6 + 0xac)) &&
       (bVar3 = false, *(int *)(*(int *)((int)pvVar6 + 0x58) + uVar12 * 4 + -4) == *piVar8))
    goto LAB_0040cb50;
    func_0x00bec858(&uStack00000010,*(undefined4 *)((int)pvVar6 + 0x18));
    uVar7 = func_0x00bc0478(uStack00000010);
    func_0x00bbf534(uVar7,0);
    func_0x00bf260c(&uStack00000010);
    do {
      func_0x00bbf674();
      unaff_r4 = (UnityEngine_Object *)0x0;
      bVar3 = true;
LAB_0040cb50:
      __this_00 = UnityEngine.Object::get_name(unaff_r4,(void *)0x0);
      if (__this_00 == (System_String *)0x0) {
        func_0x00bbf674();
      }
      bVar2 = System.String::StartsWith(__this_00,(System_String *)*in_stack_00000008,(void *)0x0);
      if (bVar2) {
        if (bVar3) {
          func_0x00bbf674();
        }
        UnityEngine.Component::get_gameObject((UnityEngine_Component *)unaff_r4,(void *)0x0);
        if (unaff_r10 == (int *)0x0) {
          func_0x00bbf674();
        }
        (**(code **)(*unaff_r10 + 0x1a4))();
      }
      if (unaff_r6 == (int *)0x0) {
        func_0x00bbf674();
      }
      iVar4 = *unaff_r6;
      if (*(ushort *)(iVar4 + 0xaa) != 0) {
        uVar14 = 0;
        do {
          if (*(int *)(*(int *)(iVar4 + 0x4c) + (uint)uVar14 * 8) == *unaff_r8) {
            puVar5 = (undefined4 *)
                     (iVar4 + *(int *)(*(int *)(iVar4 + 0x4c) + (uint)uVar14 * 8 + 4) * 8 + 0xbc);
            goto LAB_0040ca50;
          }
          uVar14 = uVar14 + 1;
        } while (uVar14 < *(ushort *)(iVar4 + 0xaa));
      }
      puVar5 = (undefined4 *)func_0x00b8bcb4();
LAB_0040ca50:
      iVar4 = (*(code *)*puVar5)();
      if (iVar4 == 0) {
        piVar8 = (int *)func_0x00bcd4d4();
        if (piVar8 == (int *)0x0) goto LAB_0040cc84;
        iVar4 = *piVar8;
        if (*(ushort *)(iVar4 + 0xaa) == 0) goto LAB_0040cc54;
        uVar14 = 0;
        goto LAB_0040cc34;
      }
      if (unaff_r6 == (int *)0x0) {
        func_0x00bbf674();
      }
      iVar4 = *unaff_r6;
      if (*(ushort *)(iVar4 + 0xaa) != 0) {
        uVar14 = 0;
        do {
          if (*(int *)(*(int *)(iVar4 + 0x4c) + (uint)uVar14 * 8) == *unaff_r9) {
            puVar5 = (undefined4 *)
                     (iVar4 + *(int *)(*(int *)(iVar4 + 0x4c) + (uint)uVar14 * 8 + 4) * 8 + 0xb4);
            goto LAB_0040cad0;
          }
          uVar14 = uVar14 + 1;
        } while (uVar14 < *(ushort *)(iVar4 + 0xaa));
      }
      puVar5 = (undefined4 *)func_0x00b8bcb4();
LAB_0040cad0:
      unaff_r4 = (UnityEngine_Object *)(*(code *)*puVar5)();
    } while (unaff_r4 == (UnityEngine_Object *)0x0);
    piVar8 = in_stack_00000004;
  } while( true );
  while( true ) {
    uVar14 = uVar14 + 1;
    if (*(ushort *)(iVar4 + 0xaa) <= uVar14) break;
LAB_0040cc34:
    if (*(int *)(*(int *)(iVar4 + 0x4c) + (uint)uVar14 * 8) == _DAT_00e6365c) {
      puVar5 = (undefined4 *)
               (iVar4 + *(int *)(*(int *)(iVar4 + 0x4c) + (uint)uVar14 * 8 + 4) * 8 + 0xb4);
      goto LAB_0040cc74;
    }
  }
LAB_0040cc54:
  puVar5 = (undefined4 *)func_0x00b8bcb4(piVar8,_DAT_00e6365c,0);
LAB_0040cc74:
  (*(code *)*puVar5)(piVar8,puVar5[1]);
LAB_0040cc84:
  pUVar9 = UnityEngine.GameObject::Find((void *)0x0,_DAT_00e70cb4,(void *)0x0);
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar3 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)pUVar9,(UnityEngine_Object *)0x0,(void *)0x0)
  ;
  SVar1.value = _DAT_00e63358;
  if (bVar3) {
    if (((*(byte *)(_DAT_00e635e4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e635e4 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pSVar10 = System.Type::GetTypeFromHandle((void *)0x0,SVar1,(void *)0x0);
    if (pUVar9 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    pUVar11 = (UnityEngine_AudioSource *)
              UnityEngine.GameObject::GetComponent(pUVar9,pSVar10,(void *)0x0);
    pUVar13 = (UnityEngine_AudioSource *)0x0;
    if (((pUVar11 == (UnityEngine_AudioSource *)0x0) || (pUVar11->klass != _DAT_00e6509c)) ||
       (pUVar13 = pUVar11, fVar16 = extraout_s0, pUVar11 == (UnityEngine_AudioSource *)0x0)) {
      fVar16 = (float)func_0x00bbf674();
    }
    UnityEngine.AudioSource::set_volume(pUVar13,fVar16,in_stack_0000000c);
  }
  if (unaff_r10 == (int *)0x0) {
    func_0x00bbf674();
  }
  iVar4 = (**(code **)(*unaff_r10 + 0x16c))();
  if (0 < iVar4) {
    iVar15 = 0;
    puStack00000000 = (undefined4 *)&DAT_00e6509c;
    do {
      if (unaff_r10 == (int *)0x0) {
        func_0x00bbf674();
      }
      pUVar9 = (UnityEngine_GameObject *)(**(code **)(*unaff_r10 + 0x15c))();
      if (pUVar9 == (UnityEngine_GameObject *)0x0) {
LAB_0040ce6c:
        pUVar9 = (UnityEngine_GameObject *)0x0;
      }
      else if (pUVar9->klass != _DAT_00e64608) {
        func_0x00bec858(&uStack00000014,*(undefined4 *)((int)pUVar9->klass + 0x18));
        uVar7 = func_0x00bc0478(uStack00000014);
        func_0x00bbf534(uVar7,0);
        func_0x00bf260c(&uStack00000014);
        goto LAB_0040ce6c;
      }
      SVar1.value = _DAT_00e63358;
      if (((*(byte *)(_DAT_00e635e4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e635e4 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pSVar10 = System.Type::GetTypeFromHandle((void *)0x0,SVar1,(void *)0x0);
      if (pUVar9 == (UnityEngine_GameObject *)0x0) {
        func_0x00bbf674();
      }
      pUVar11 = (UnityEngine_AudioSource *)
                UnityEngine.GameObject::GetComponent(pUVar9,pSVar10,(void *)0x0);
      pUVar13 = (UnityEngine_AudioSource *)0x0;
      if (((pUVar11 == (UnityEngine_AudioSource *)0x0) ||
          (pUVar11->klass != (void *)*puStack00000000)) ||
         (pUVar13 = pUVar11, fVar16 = extraout_s0_00, pUVar11 == (UnityEngine_AudioSource *)0x0)) {
        fVar16 = (float)func_0x00bbf674();
      }
      UnityEngine.AudioSource::set_volume(pUVar13,fVar16,in_stack_0000000c);
      iVar15 = iVar15 + 1;
    } while (iVar15 < iVar4);
  }
  return;
}



