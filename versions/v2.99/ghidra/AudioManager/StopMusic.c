// AudioManager - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void AudioManager__StopMusic (AudioManager_o* __this, const MethodInfo* method);
// RVA 0x3fa904

/* WARNING: Removing unreachable block (ram,0x0040bb58) */
/* WARNING: Removing unreachable block (ram,0x0040c0ac) */
/* WARNING: Removing unreachable block (ram,0x0040c0b4) */
/* WARNING: Removing unreachable block (ram,0x0040bb60) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AudioManager::StopMusic(AudioManager *__this,void *method)

{
  System_RuntimeTypeHandle SVar1;
  bool bVar2;
  bool bVar3;
  int *piVar4;
  System_Collections_ArrayList *__this_00;
  UnityEngine_Transform *__this_01;
  int iVar5;
  undefined4 *puVar6;
  UnityEngine_Object *pUVar7;
  void *pvVar8;
  undefined4 uVar9;
  System_String *pSVar10;
  UnityEngine_GameObject *pUVar11;
  System_Type *pSVar12;
  UnityEngine_AudioSource *pUVar13;
  int unaff_r4;
  UnityEngine_AudioSource *pUVar14;
  ushort uVar15;
  int iVar16;
  int *unaff_r10;
  undefined4 uStack00000000;
  undefined4 uStack_20;
  undefined4 auStack_1c [2];
  undefined4 *puStack_14;
  undefined4 uStack_4;
  
  uStack_4 = 0x40a90a;
  piVar4 = (int *)(unaff_r4 >> 0x20);
  if (piVar4 == (int *)0x0) {
    if (cRam00e72d2e == '\0') {
      func_0x00b9583c(0x5e8);
      cRam00e72d2e = '\x01';
    }
    uRam00000058 = SUB41(method,0);
    __this_00 = (System_Collections_ArrayList *)func_0x00bcd2dc(_DAT_00e635d0);
    System.Collections.ArrayList::_ctor(__this_00,(void *)0x0);
    __this_01 = UnityEngine.Component::get_transform((UnityEngine_Component *)0x4c,(void *)0x0);
    if (__this_01 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    piVar4 = UnityEngine.Transform::GetEnumerator(__this_01,(void *)0x0);
LAB_0040b8b8:
    if (piVar4 == (int *)0x0) {
      func_0x00bbf674();
    }
    iVar5 = *piVar4;
    if (*(ushort *)(iVar5 + 0xaa) != 0) {
      uVar15 = 0;
      do {
        if (*(int *)(*(int *)(iVar5 + 0x4c) + (uint)uVar15 * 8) == _DAT_00e63654) {
          puVar6 = (undefined4 *)
                   (iVar5 + *(int *)(*(int *)(iVar5 + 0x4c) + (uint)uVar15 * 8 + 4) * 8 + 0xbc);
          goto LAB_0040b920;
        }
        uVar15 = uVar15 + 1;
      } while (uVar15 < *(ushort *)(iVar5 + 0xaa));
    }
    puVar6 = (undefined4 *)func_0x00b8bcb4(piVar4,_DAT_00e63654,1);
LAB_0040b920:
    iVar5 = (*(code *)*puVar6)(piVar4,puVar6[1]);
    if (iVar5 != 0) {
      if (piVar4 == (int *)0x0) {
        func_0x00bbf674();
      }
      iVar5 = *piVar4;
      if (*(ushort *)(iVar5 + 0xaa) != 0) {
        uVar15 = 0;
        do {
          if (*(int *)(*(int *)(iVar5 + 0x4c) + (uint)uVar15 * 8) == _DAT_00e63654) {
            puVar6 = (undefined4 *)
                     (iVar5 + *(int *)(*(int *)(iVar5 + 0x4c) + (uint)uVar15 * 8 + 4) * 8 + 0xb4);
            goto LAB_0040b9a0;
          }
          uVar15 = uVar15 + 1;
        } while (uVar15 < *(ushort *)(iVar5 + 0xaa));
      }
      puVar6 = (undefined4 *)func_0x00b8bcb4(piVar4,_DAT_00e63654,0);
LAB_0040b9a0:
      pUVar7 = (UnityEngine_Object *)(*(code *)*puVar6)(piVar4,puVar6[1]);
      if (pUVar7 == (UnityEngine_Object *)0x0) {
LAB_0040ba14:
        func_0x00bbf674();
        pUVar7 = (UnityEngine_Object *)0x0;
        bVar3 = true;
      }
      else {
        pvVar8 = pUVar7->klass;
        if (((uint)*(byte *)((int)pvVar8 + 0xac) < (uint)*(byte *)(_DAT_00e650a0 + 0xac)) ||
           (bVar3 = false,
           *(int *)(*(int *)((int)pvVar8 + 0x58) + (uint)*(byte *)(_DAT_00e650a0 + 0xac) * 4 + -4)
           != _DAT_00e650a0)) {
          func_0x00bec858(&uStack_20,*(undefined4 *)((int)pvVar8 + 0x18));
          uVar9 = func_0x00bc0478(uStack_20);
          func_0x00bbf534(uVar9,0);
          func_0x00bf260c(&uStack_20);
          goto LAB_0040ba14;
        }
      }
      pSVar10 = UnityEngine.Object::get_name(pUVar7,(void *)0x0);
      if (pSVar10 == (System_String *)0x0) {
        func_0x00bbf674();
      }
      bVar2 = System.String::StartsWith(pSVar10,_DAT_00e70cb0,(void *)0x0);
      if (bVar2) {
        if (bVar3) {
          func_0x00bbf674();
        }
        pUVar11 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar7,(void *)0x0)
        ;
        if (__this_00 == (System_Collections_ArrayList *)0x0) {
          func_0x00bbf674();
        }
        (**(code **)((int)__this_00->klass + 0x1a4))
                  (__this_00,pUVar11,*(undefined4 *)((int)__this_00->klass + 0x1a8));
      }
      goto LAB_0040b8b8;
    }
    piVar4 = (int *)func_0x00bcd4d4(piVar4,_DAT_00e6365c);
    if (piVar4 != (int *)0x0) {
      iVar5 = *piVar4;
      if (*(ushort *)(iVar5 + 0xaa) != 0) {
        uVar15 = 0;
        do {
          if (*(int *)(*(int *)(iVar5 + 0x4c) + (uint)uVar15 * 8) == _DAT_00e6365c) {
            puVar6 = (undefined4 *)
                     (iVar5 + *(int *)(*(int *)(iVar5 + 0x4c) + (uint)uVar15 * 8 + 4) * 8 + 0xb4);
            goto LAB_0040bb44;
          }
          uVar15 = uVar15 + 1;
        } while (uVar15 < *(ushort *)(iVar5 + 0xaa));
      }
      puVar6 = (undefined4 *)func_0x00b8bcb4(piVar4,_DAT_00e6365c,0);
LAB_0040bb44:
      (*(code *)*puVar6)(piVar4,puVar6[1]);
    }
    if (__this_00 == (System_Collections_ArrayList *)0x0) {
      func_0x00bbf674();
    }
    iVar5 = (**(code **)((int)__this_00->klass + 0x16c))
                      (__this_00,*(undefined4 *)((int)__this_00->klass + 0x170));
    if (0 < iVar5) {
      iVar16 = 0;
      do {
        if (__this_00 == (System_Collections_ArrayList *)0x0) {
          func_0x00bbf674();
        }
        pUVar11 = (UnityEngine_GameObject *)
                  (**(code **)((int)__this_00->klass + 0x15c))
                            (__this_00,iVar16,*(undefined4 *)((int)__this_00->klass + 0x160));
        if (pUVar11 == (UnityEngine_GameObject *)0x0) {
LAB_0040bc34:
          pUVar11 = (UnityEngine_GameObject *)0x0;
        }
        else if (pUVar11->klass != _DAT_00e64608) {
          func_0x00bec858(auStack_1c,*(undefined4 *)((int)pUVar11->klass + 0x18));
          uVar9 = func_0x00bc0478(auStack_1c[0]);
          func_0x00bbf534(uVar9,0);
          func_0x00bf260c(auStack_1c);
          goto LAB_0040bc34;
        }
        SVar1.value = _DAT_00e63358;
        if (((*(byte *)(_DAT_00e635e4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e635e4 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        pSVar12 = System.Type::GetTypeFromHandle((void *)0x0,SVar1,(void *)0x0);
        if (pUVar11 == (UnityEngine_GameObject *)0x0) {
          func_0x00bbf674();
        }
        pUVar13 = (UnityEngine_AudioSource *)
                  UnityEngine.GameObject::GetComponent(pUVar11,pSVar12,(void *)0x0);
        pUVar14 = (UnityEngine_AudioSource *)0x0;
        if (((pUVar13 == (UnityEngine_AudioSource *)0x0) || (pUVar13->klass != _DAT_00e6509c)) ||
           (pUVar14 = pUVar13, pUVar13 == (UnityEngine_AudioSource *)0x0)) {
          func_0x00bbf674();
        }
        UnityEngine.AudioSource::set_mute(pUVar14,SUB41(method,0),(void *)0x0);
        iVar16 = iVar16 + 1;
      } while (iVar16 < iVar5);
    }
    return;
  }
LAB_0040be0c:
  if (piVar4 == (int *)0x0) {
    func_0x00bbf674();
  }
  iVar5 = *piVar4;
  if (*(ushort *)(iVar5 + 0xaa) != 0) {
    uVar15 = 0;
    do {
      if (*(int *)(*(int *)(iVar5 + 0x4c) + (uint)uVar15 * 8) == _DAT_00e63654) {
        puVar6 = (undefined4 *)
                 (iVar5 + *(int *)(*(int *)(iVar5 + 0x4c) + (uint)uVar15 * 8 + 4) * 8 + 0xbc);
        goto LAB_0040be74;
      }
      uVar15 = uVar15 + 1;
    } while (uVar15 < *(ushort *)(iVar5 + 0xaa));
  }
  puVar6 = (undefined4 *)func_0x00b8bcb4(piVar4,_DAT_00e63654,1);
LAB_0040be74:
  iVar5 = (*(code *)*puVar6)(piVar4,puVar6[1]);
  if (iVar5 != 0) {
    if (piVar4 == (int *)0x0) {
      func_0x00bbf674();
    }
    iVar5 = *piVar4;
    if (*(ushort *)(iVar5 + 0xaa) != 0) {
      uVar15 = 0;
      do {
        if (*(int *)(*(int *)(iVar5 + 0x4c) + (uint)uVar15 * 8) == _DAT_00e63654) {
          puVar6 = (undefined4 *)
                   (iVar5 + *(int *)(*(int *)(iVar5 + 0x4c) + (uint)uVar15 * 8 + 4) * 8 + 0xb4);
          goto LAB_0040bef4;
        }
        uVar15 = uVar15 + 1;
      } while (uVar15 < *(ushort *)(iVar5 + 0xaa));
    }
    puVar6 = (undefined4 *)func_0x00b8bcb4(piVar4,_DAT_00e63654,0);
LAB_0040bef4:
    pUVar7 = (UnityEngine_Object *)(*(code *)*puVar6)(piVar4,puVar6[1]);
    if (pUVar7 == (UnityEngine_Object *)0x0) {
LAB_0040bf68:
      func_0x00bbf674();
      pUVar7 = (UnityEngine_Object *)0x0;
      bVar3 = true;
    }
    else {
      pvVar8 = pUVar7->klass;
      if (((uint)*(byte *)((int)pvVar8 + 0xac) < (uint)*(byte *)(_DAT_00e650a0 + 0xac)) ||
         (bVar3 = false,
         *(int *)(*(int *)((int)pvVar8 + 0x58) + (uint)*(byte *)(_DAT_00e650a0 + 0xac) * 4 + -4) !=
         _DAT_00e650a0)) {
        func_0x00bec858(&uStack_4,*(undefined4 *)((int)pvVar8 + 0x18));
        uVar9 = func_0x00bc0478(uStack_4);
        func_0x00bbf534(uVar9,0);
        func_0x00bf260c(&uStack_4);
        goto LAB_0040bf68;
      }
    }
    pSVar10 = UnityEngine.Object::get_name(pUVar7,(void *)0x0);
    if (pSVar10 == (System_String *)0x0) {
      func_0x00bbf674();
    }
    bVar2 = System.String::StartsWith(pSVar10,_DAT_00e70cac,(void *)0x0);
    if (bVar2) {
      if (bVar3) {
        func_0x00bbf674();
      }
      UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar7,(void *)0x0);
      if (unaff_r10 == (int *)0x0) {
        func_0x00bbf674();
      }
      (**(code **)(*unaff_r10 + 0x1a4))();
    }
    goto LAB_0040be0c;
  }
  piVar4 = (int *)func_0x00bcd4d4(piVar4,_DAT_00e6365c);
  if (piVar4 != (int *)0x0) {
    iVar5 = *piVar4;
    if (*(ushort *)(iVar5 + 0xaa) != 0) {
      uVar15 = 0;
      do {
        if (*(int *)(*(int *)(iVar5 + 0x4c) + (uint)uVar15 * 8) == _DAT_00e6365c) {
          puVar6 = (undefined4 *)
                   (iVar5 + *(int *)(*(int *)(iVar5 + 0x4c) + (uint)uVar15 * 8 + 4) * 8 + 0xb4);
          goto LAB_0040c098;
        }
        uVar15 = uVar15 + 1;
      } while (uVar15 < *(ushort *)(iVar5 + 0xaa));
    }
    puVar6 = (undefined4 *)func_0x00b8bcb4(piVar4,_DAT_00e6365c,0);
LAB_0040c098:
    (*(code *)*puVar6)(piVar4,puVar6[1]);
  }
  pUVar11 = UnityEngine.GameObject::Find((void *)0x0,_DAT_00e70cb4,(void *)0x0);
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar3 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)pUVar11,(UnityEngine_Object *)0x0,(void *)0x0
                    );
  SVar1.value = _DAT_00e63358;
  if (bVar3) {
    if (((*(byte *)(_DAT_00e635e4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e635e4 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pSVar12 = System.Type::GetTypeFromHandle((void *)0x0,SVar1,(void *)0x0);
    if (pUVar11 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    pUVar13 = (UnityEngine_AudioSource *)
              UnityEngine.GameObject::GetComponent(pUVar11,pSVar12,(void *)0x0);
    pUVar14 = (UnityEngine_AudioSource *)0x0;
    if (((pUVar13 == (UnityEngine_AudioSource *)0x0) || (pUVar13->klass != _DAT_00e6509c)) ||
       (pUVar14 = pUVar13, pUVar13 == (UnityEngine_AudioSource *)0x0)) {
      func_0x00bbf674();
    }
    UnityEngine.AudioSource::set_mute(pUVar14,false,(void *)0x0);
  }
  if (unaff_r10 == (int *)0x0) {
    func_0x00bbf674();
  }
  iVar5 = (**(code **)(*unaff_r10 + 0x16c))();
  if (0 < iVar5) {
    iVar16 = 0;
    puStack_14 = (undefined4 *)&DAT_00e6509c;
    do {
      if (unaff_r10 == (int *)0x0) {
        func_0x00bbf674();
      }
      pUVar11 = (UnityEngine_GameObject *)(**(code **)(*unaff_r10 + 0x15c))();
      if (pUVar11 == (UnityEngine_GameObject *)0x0) {
LAB_0040c290:
        pUVar11 = (UnityEngine_GameObject *)0x0;
      }
      else if (pUVar11->klass != _DAT_00e64608) {
        func_0x00bec858(&uStack00000000,*(undefined4 *)((int)pUVar11->klass + 0x18));
        uVar9 = func_0x00bc0478(uStack00000000);
        func_0x00bbf534(uVar9,0);
        func_0x00bf260c(&uStack00000000);
        goto LAB_0040c290;
      }
      SVar1.value = _DAT_00e63358;
      if (((*(byte *)(_DAT_00e635e4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e635e4 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pSVar12 = System.Type::GetTypeFromHandle((void *)0x0,SVar1,(void *)0x0);
      if (pUVar11 == (UnityEngine_GameObject *)0x0) {
        func_0x00bbf674();
      }
      pUVar13 = (UnityEngine_AudioSource *)
                UnityEngine.GameObject::GetComponent(pUVar11,pSVar12,(void *)0x0);
      pUVar14 = (UnityEngine_AudioSource *)0x0;
      if (((pUVar13 == (UnityEngine_AudioSource *)0x0) || (pUVar13->klass != (void *)*puStack_14))
         || (pUVar14 = pUVar13, pUVar13 == (UnityEngine_AudioSource *)0x0)) {
        func_0x00bbf674();
      }
      UnityEngine.AudioSource::set_mute(pUVar14,false,(void *)0x0);
      iVar16 = iVar16 + 1;
    } while (iVar16 < iVar5);
  }
  return;
}
