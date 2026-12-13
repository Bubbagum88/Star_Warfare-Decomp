// AudioManager - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void AudioManager__PlaySoundAt (AudioManager_o* __this, System_String_o* name, UnityEngine_Vector3_o pos, System_String_o* prefix, const MethodInfo* method);
// RVA 0x3fa568

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0040b80a) overlaps instruction at (ram,0x0040b808)
    */
/* WARNING: Removing unreachable block (ram,0x0040c0ac) */
/* WARNING: Removing unreachable block (ram,0x0040bb58) */
/* WARNING: Removing unreachable block (ram,0x0040bb60) */
/* WARNING: Removing unreachable block (ram,0x0040c0b4) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AudioManager::PlaySoundAt
               (AudioManager *__this,System_String *name,UnityEngine_Vector3 pos,
               System_String *prefix,void *method)

{
  System_RuntimeTypeHandle SVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  undefined1 *puVar5;
  uint uVar6;
  System_Collections_ArrayList *__this_00;
  UnityEngine_Transform *__this_01;
  int *piVar7;
  int iVar8;
  undefined4 *puVar9;
  UnityEngine_Object *pUVar10;
  void *pvVar11;
  undefined4 uVar12;
  System_String *pSVar13;
  UnityEngine_GameObject *pUVar14;
  System_Type *pSVar15;
  UnityEngine_AudioSource *pUVar16;
  uint uVar17;
  int *unaff_r4;
  int unaff_r5;
  UnityEngine_AudioSource *pUVar18;
  int *unaff_r6;
  ushort uVar19;
  int iVar20;
  int *unaff_r8;
  int *unaff_r9;
  int *unaff_r10;
  undefined4 *in_r12;
  int unaff_lr;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr4;
  undefined4 in_cr12;
  float fVar21;
  undefined4 uStack00000000;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  System_String *pSStack_18;
  undefined4 *puStack_14;
  undefined4 uStack_4;
  
  fVar21 = pos.x;
  uStack_4 = 0x40a56e;
  *(byte *)(unaff_lr + (int)method) =
       (byte)(byte *)(unaff_lr + (int)method) & (byte)((int)unaff_r6 << 6);
  puVar5 = (undefined1 *)(unaff_lr + (int)method);
  uVar17 = (uint)puVar5 & (int)unaff_r6 << 6;
  *puVar5 = (char)puVar5;
  coprocessor_function2(0,7,5,in_cr0,in_cr12,in_cr1);
  coprocessor_function2(0,7,5,in_cr0,in_cr4,in_cr1);
  pSStack_18 = prefix;
  puStack_14 = method;
  if (!SCARRY4(unaff_lr,(int)method)) {
    iVar8 = 0;
    do {
      func_0x00bbf674(iVar8);
      do {
        iVar8 = *unaff_r6;
        if (*(ushort *)(iVar8 + 0xaa) != 0) {
          uVar19 = 0;
          do {
            if (*(int *)(*(int *)(iVar8 + 0x4c) + (uint)uVar19 * 8) == *unaff_r9) {
              puVar9 = (undefined4 *)
                       (iVar8 + *(int *)(*(int *)(iVar8 + 0x4c) + (uint)uVar19 * 8 + 4) * 8 + 0xb4);
              goto LAB_0040bef4;
            }
            uVar19 = uVar19 + 1;
          } while (uVar19 < *(ushort *)(iVar8 + 0xaa));
        }
        puVar9 = (undefined4 *)func_0x00b8bcb4();
LAB_0040bef4:
        pUVar10 = (UnityEngine_Object *)(*(code *)*puVar9)();
        if (pUVar10 == (UnityEngine_Object *)0x0) {
LAB_0040bf68:
          func_0x00bbf674();
          pUVar10 = (UnityEngine_Object *)0x0;
          bVar4 = true;
        }
        else {
          pvVar11 = pUVar10->klass;
          uVar17 = (uint)*(byte *)(*unaff_r4 + 0xac);
          if ((*(byte *)((int)pvVar11 + 0xac) < uVar17) ||
             (bVar4 = false, *(int *)(*(int *)((int)pvVar11 + 0x58) + uVar17 * 4 + -4) != *unaff_r4)
             ) {
            func_0x00bec858(&uStack_4,*(undefined4 *)((int)pvVar11 + 0x18));
            uVar12 = func_0x00bc0478(uStack_4);
            func_0x00bbf534(uVar12,0);
            func_0x00bf260c(&uStack_4);
            goto LAB_0040bf68;
          }
        }
        pSVar13 = UnityEngine.Object::get_name(pUVar10,(void *)0x0);
        if (pSVar13 == (System_String *)0x0) {
          func_0x00bbf674();
        }
        bVar3 = System.String::StartsWith(pSVar13,(System_String *)*in_r12,(void *)0x0);
        if (bVar3) {
          if (bVar4) {
            func_0x00bbf674();
          }
          UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar10,(void *)0x0);
          if (unaff_r10 == (int *)0x0) {
            func_0x00bbf674();
          }
          (**(code **)(*unaff_r10 + 0x1a4))();
        }
        if (unaff_r6 == (int *)0x0) {
          func_0x00bbf674();
        }
        iVar8 = *unaff_r6;
        if (*(ushort *)(iVar8 + 0xaa) != 0) {
          uVar19 = 0;
          do {
            if (*(int *)(*(int *)(iVar8 + 0x4c) + (uint)uVar19 * 8) == *unaff_r8) {
              puVar9 = (undefined4 *)
                       (iVar8 + *(int *)(*(int *)(iVar8 + 0x4c) + (uint)uVar19 * 8 + 4) * 8 + 0xbc);
              goto LAB_0040be74;
            }
            uVar19 = uVar19 + 1;
          } while (uVar19 < *(ushort *)(iVar8 + 0xaa));
        }
        puVar9 = (undefined4 *)func_0x00b8bcb4();
LAB_0040be74:
        iVar8 = (*(code *)*puVar9)();
        if (iVar8 == 0) {
          piVar7 = (int *)func_0x00bcd4d4();
          if (piVar7 == (int *)0x0) goto LAB_0040c0a8;
          iVar8 = *piVar7;
          if (*(ushort *)(iVar8 + 0xaa) == 0) goto LAB_0040c078;
          uVar19 = 0;
          goto LAB_0040c058;
        }
      } while (unaff_r6 != (int *)0x0);
    } while( true );
  }
  *(short *)((int)unaff_r6 + 0x1e) = (short)unaff_r4;
  if (puVar5 != (undefined1 *)0x0) {
    if (unaff_r4 == (int *)0x0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  uVar6 = (uint)((int)in_r12 + unaff_r5) >> 8;
  if (cRam00e72d2e == '\0') {
    fVar21 = (float)func_0x00b9583c(0x5e8,uVar17,(int)unaff_r4 << 2,(int)unaff_r4 << 2);
    cRam00e72d2e = '\x01';
  }
  bVar4 = SUB41(uVar17,0);
  *(bool *)(uVar6 + 0x58) = bVar4;
  __this_00 = (System_Collections_ArrayList *)func_0x00bcd2dc(fVar21,_DAT_00e635d0);
  System.Collections.ArrayList::_ctor(__this_00,(void *)0x0);
  __this_01 = UnityEngine.Component::get_transform
                        ((UnityEngine_Component *)(uVar6 + 0x4c),(void *)0x0);
  if (__this_01 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  piVar7 = UnityEngine.Transform::GetEnumerator(__this_01,(void *)0x0);
LAB_0040b8b8:
  if (piVar7 == (int *)0x0) {
    func_0x00bbf674();
  }
  iVar8 = *piVar7;
  if (*(ushort *)(iVar8 + 0xaa) != 0) {
    uVar19 = 0;
    do {
      if (*(int *)(*(int *)(iVar8 + 0x4c) + (uint)uVar19 * 8) == _DAT_00e63654) {
        puVar9 = (undefined4 *)
                 (iVar8 + *(int *)(*(int *)(iVar8 + 0x4c) + (uint)uVar19 * 8 + 4) * 8 + 0xbc);
        goto LAB_0040b920;
      }
      uVar19 = uVar19 + 1;
    } while (uVar19 < *(ushort *)(iVar8 + 0xaa));
  }
  puVar9 = (undefined4 *)func_0x00b8bcb4(piVar7,_DAT_00e63654,1);
LAB_0040b920:
  iVar8 = (*(code *)*puVar9)(piVar7,puVar9[1]);
  if (iVar8 != 0) {
    if (piVar7 == (int *)0x0) {
      func_0x00bbf674();
    }
    iVar8 = *piVar7;
    if (*(ushort *)(iVar8 + 0xaa) != 0) {
      uVar19 = 0;
      do {
        if (*(int *)(*(int *)(iVar8 + 0x4c) + (uint)uVar19 * 8) == _DAT_00e63654) {
          puVar9 = (undefined4 *)
                   (iVar8 + *(int *)(*(int *)(iVar8 + 0x4c) + (uint)uVar19 * 8 + 4) * 8 + 0xb4);
          goto LAB_0040b9a0;
        }
        uVar19 = uVar19 + 1;
      } while (uVar19 < *(ushort *)(iVar8 + 0xaa));
    }
    puVar9 = (undefined4 *)func_0x00b8bcb4(piVar7,_DAT_00e63654,0);
LAB_0040b9a0:
    pUVar10 = (UnityEngine_Object *)(*(code *)*puVar9)(piVar7,puVar9[1]);
    if (pUVar10 == (UnityEngine_Object *)0x0) {
LAB_0040ba14:
      func_0x00bbf674();
      pUVar10 = (UnityEngine_Object *)0x0;
      bVar3 = true;
    }
    else {
      pvVar11 = pUVar10->klass;
      if (((uint)*(byte *)((int)pvVar11 + 0xac) < (uint)*(byte *)(_DAT_00e650a0 + 0xac)) ||
         (bVar3 = false,
         *(int *)(*(int *)((int)pvVar11 + 0x58) + (uint)*(byte *)(_DAT_00e650a0 + 0xac) * 4 + -4) !=
         _DAT_00e650a0)) {
        func_0x00bec858(&uStack_20,*(undefined4 *)((int)pvVar11 + 0x18));
        uVar12 = func_0x00bc0478(uStack_20);
        func_0x00bbf534(uVar12,0);
        func_0x00bf260c(&uStack_20);
        goto LAB_0040ba14;
      }
    }
    pSVar13 = UnityEngine.Object::get_name(pUVar10,(void *)0x0);
    if (pSVar13 == (System_String *)0x0) {
      func_0x00bbf674();
    }
    bVar2 = System.String::StartsWith(pSVar13,_DAT_00e70cb0,(void *)0x0);
    if (bVar2) {
      if (bVar3) {
        func_0x00bbf674();
      }
      pUVar14 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar10,(void *)0x0);
      if (__this_00 == (System_Collections_ArrayList *)0x0) {
        func_0x00bbf674();
      }
      (**(code **)((int)__this_00->klass + 0x1a4))
                (__this_00,pUVar14,*(undefined4 *)((int)__this_00->klass + 0x1a8));
    }
    goto LAB_0040b8b8;
  }
  piVar7 = (int *)func_0x00bcd4d4(piVar7,_DAT_00e6365c);
  if (piVar7 != (int *)0x0) {
    iVar8 = *piVar7;
    if (*(ushort *)(iVar8 + 0xaa) != 0) {
      uVar19 = 0;
      do {
        if (*(int *)(*(int *)(iVar8 + 0x4c) + (uint)uVar19 * 8) == _DAT_00e6365c) {
          puVar9 = (undefined4 *)
                   (iVar8 + *(int *)(*(int *)(iVar8 + 0x4c) + (uint)uVar19 * 8 + 4) * 8 + 0xb4);
          goto LAB_0040bb44;
        }
        uVar19 = uVar19 + 1;
      } while (uVar19 < *(ushort *)(iVar8 + 0xaa));
    }
    puVar9 = (undefined4 *)func_0x00b8bcb4(piVar7,_DAT_00e6365c,0);
LAB_0040bb44:
    (*(code *)*puVar9)(piVar7,puVar9[1]);
  }
  if (__this_00 == (System_Collections_ArrayList *)0x0) {
    func_0x00bbf674();
  }
  iVar8 = (**(code **)((int)__this_00->klass + 0x16c))
                    (__this_00,*(undefined4 *)((int)__this_00->klass + 0x170));
  if (0 < iVar8) {
    iVar20 = 0;
    do {
      if (__this_00 == (System_Collections_ArrayList *)0x0) {
        func_0x00bbf674();
      }
      pUVar14 = (UnityEngine_GameObject *)
                (**(code **)((int)__this_00->klass + 0x15c))
                          (__this_00,iVar20,*(undefined4 *)((int)__this_00->klass + 0x160));
      if (pUVar14 == (UnityEngine_GameObject *)0x0) {
LAB_0040bc34:
        pUVar14 = (UnityEngine_GameObject *)0x0;
      }
      else if (pUVar14->klass != _DAT_00e64608) {
        func_0x00bec858(&uStack_1c,*(undefined4 *)((int)pUVar14->klass + 0x18));
        uVar12 = func_0x00bc0478(uStack_1c);
        func_0x00bbf534(uVar12,0);
        func_0x00bf260c(&uStack_1c);
        goto LAB_0040bc34;
      }
      SVar1.value = _DAT_00e63358;
      if (((*(byte *)(_DAT_00e635e4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e635e4 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pSVar15 = System.Type::GetTypeFromHandle((void *)0x0,SVar1,(void *)0x0);
      if (pUVar14 == (UnityEngine_GameObject *)0x0) {
        func_0x00bbf674();
      }
      pUVar16 = (UnityEngine_AudioSource *)
                UnityEngine.GameObject::GetComponent(pUVar14,pSVar15,(void *)0x0);
      pUVar18 = (UnityEngine_AudioSource *)0x0;
      if (((pUVar16 == (UnityEngine_AudioSource *)0x0) || (pUVar16->klass != _DAT_00e6509c)) ||
         (pUVar18 = pUVar16, pUVar16 == (UnityEngine_AudioSource *)0x0)) {
        func_0x00bbf674();
      }
      UnityEngine.AudioSource::set_mute(pUVar18,bVar4,(void *)0x0);
      iVar20 = iVar20 + 1;
    } while (iVar20 < iVar8);
  }
  return;
  while( true ) {
    uVar19 = uVar19 + 1;
    if (*(ushort *)(iVar8 + 0xaa) <= uVar19) break;
LAB_0040c058:
    if (*(int *)(*(int *)(iVar8 + 0x4c) + (uint)uVar19 * 8) == _DAT_00e6365c) {
      puVar9 = (undefined4 *)
               (iVar8 + *(int *)(*(int *)(iVar8 + 0x4c) + (uint)uVar19 * 8 + 4) * 8 + 0xb4);
      goto LAB_0040c098;
    }
  }
LAB_0040c078:
  puVar9 = (undefined4 *)func_0x00b8bcb4(piVar7,_DAT_00e6365c,0);
LAB_0040c098:
  (*(code *)*puVar9)(piVar7,puVar9[1]);
LAB_0040c0a8:
  pUVar14 = UnityEngine.GameObject::Find((void *)0x0,_DAT_00e70cb4,(void *)0x0);
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar4 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)pUVar14,(UnityEngine_Object *)0x0,(void *)0x0
                    );
  SVar1.value = _DAT_00e63358;
  if (bVar4) {
    if (((*(byte *)(_DAT_00e635e4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e635e4 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pSVar15 = System.Type::GetTypeFromHandle((void *)0x0,SVar1,(void *)0x0);
    if (pUVar14 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    pUVar16 = (UnityEngine_AudioSource *)
              UnityEngine.GameObject::GetComponent(pUVar14,pSVar15,(void *)0x0);
    pUVar18 = (UnityEngine_AudioSource *)0x0;
    if (((pUVar16 == (UnityEngine_AudioSource *)0x0) || (pUVar16->klass != _DAT_00e6509c)) ||
       (pUVar18 = pUVar16, pUVar16 == (UnityEngine_AudioSource *)0x0)) {
      func_0x00bbf674();
    }
    UnityEngine.AudioSource::set_mute(pUVar18,false,(void *)0x0);
  }
  if (unaff_r10 == (int *)0x0) {
    func_0x00bbf674();
  }
  iVar8 = (**(code **)(*unaff_r10 + 0x16c))();
  if (0 < iVar8) {
    iVar20 = 0;
    puStack_14 = (undefined4 *)&DAT_00e6509c;
    do {
      if (unaff_r10 == (int *)0x0) {
        func_0x00bbf674();
      }
      pUVar14 = (UnityEngine_GameObject *)(**(code **)(*unaff_r10 + 0x15c))();
      if (pUVar14 == (UnityEngine_GameObject *)0x0) {
LAB_0040c290:
        pUVar14 = (UnityEngine_GameObject *)0x0;
      }
      else if (pUVar14->klass != _DAT_00e64608) {
        func_0x00bec858(&uStack00000000,*(undefined4 *)((int)pUVar14->klass + 0x18));
        uVar12 = func_0x00bc0478(uStack00000000);
        func_0x00bbf534(uVar12,0);
        func_0x00bf260c(&uStack00000000);
        goto LAB_0040c290;
      }
      SVar1.value = _DAT_00e63358;
      if (((*(byte *)(_DAT_00e635e4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e635e4 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pSVar15 = System.Type::GetTypeFromHandle((void *)0x0,SVar1,(void *)0x0);
      if (pUVar14 == (UnityEngine_GameObject *)0x0) {
        func_0x00bbf674();
      }
      pUVar16 = (UnityEngine_AudioSource *)
                UnityEngine.GameObject::GetComponent(pUVar14,pSVar15,(void *)0x0);
      pUVar18 = (UnityEngine_AudioSource *)0x0;
      if (((pUVar16 == (UnityEngine_AudioSource *)0x0) || (pUVar16->klass != (void *)*puStack_14))
         || (pUVar18 = pUVar16, pUVar16 == (UnityEngine_AudioSource *)0x0)) {
        func_0x00bbf674();
      }
      UnityEngine.AudioSource::set_mute(pUVar18,false,(void *)0x0);
      iVar20 = iVar20 + 1;
    } while (iVar20 < iVar8);
  }
  return;
}
