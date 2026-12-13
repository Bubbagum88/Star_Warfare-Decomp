// Weapon - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// int32_t Weapon__get_GunID (Weapon_o* __this, const MethodInfo* method);
// RVA 0x2bbd08

/* WARNING: Removing unreachable block (ram,0x0040bb58) */
/* WARNING: Removing unreachable block (ram,0x0040bb60) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int Weapon::get_GunID(Weapon *__this,void *method)

{
  char cVar1;
  byte bVar2;
  bool bVar3;
  System_RuntimeTypeHandle handle;
  bool bVar4;
  bool bVar5;
  int iVar6;
  AudioManager *__this_00;
  System_Collections_ArrayList *__this_01;
  UnityEngine_Transform *__this_02;
  int *piVar7;
  undefined4 *puVar8;
  UnityEngine_Object *__this_03;
  void *pvVar9;
  undefined4 uVar10;
  System_String *__this_04;
  UnityEngine_GameObject *pUVar11;
  int iVar12;
  System_Type *type;
  UnityEngine_AudioSource *pUVar13;
  int extraout_r0;
  int in_r2;
  int in_r3;
  UnityEngine_AudioSource *__this_05;
  int unaff_r6;
  ushort uVar14;
  int iVar15;
  undefined4 uStack_48;
  undefined4 auStack_44 [3];
  int iStack_38;
  undefined *puStack_34;
  
  iVar6 = in_r2 * 2;
  bVar2 = *(byte *)(in_r2 + 0x1f);
  *(int *)(in_r3 + 4) = iVar6;
  if (((*(byte *)(iVar6 + 0xb2) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
    func_0x00ba83b8(iVar6,0,auStack_44 + 6);
  }
  bVar4 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)0xe150000a,(UnityEngine_Object *)0x0,
                     (void *)0x0);
  if (bVar4 != 1) {
    return (uint)bVar4;
  }
  __this_00 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
  cVar1 = *(char *)(bVar2 + 0x5d);
  if (__this_00 == (AudioManager *)0x0) {
    func_0x00bbf674();
  }
  bVar4 = cVar1 == '\0';
  puStack_34 = &UNK_00b69918;
  iStack_38 = unaff_r6 << 2;
  if (cRam00e72d2e == '\0') {
    func_0x00b9583c(0x5e8,bVar4,0);
    cRam00e72d2e = '\x01';
  }
  __this_00->bMuteSound = bVar4;
  __this_01 = (System_Collections_ArrayList *)func_0x00bcd2dc(_DAT_00e635d0);
  System.Collections.ArrayList::_ctor(__this_01,(void *)0x0);
  __this_02 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this_00,(void *)0x0);
  if (__this_02 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  piVar7 = UnityEngine.Transform::GetEnumerator(__this_02,(void *)0x0);
LAB_0040b8b8:
  if (piVar7 == (int *)0x0) {
    func_0x00bbf674();
  }
  iVar6 = *piVar7;
  if (*(ushort *)(iVar6 + 0xaa) != 0) {
    uVar14 = 0;
    do {
      if (*(int *)(*(int *)(iVar6 + 0x4c) + (uint)uVar14 * 8) == _DAT_00e63654) {
        puVar8 = (undefined4 *)
                 (iVar6 + *(int *)(*(int *)(iVar6 + 0x4c) + (uint)uVar14 * 8 + 4) * 8 + 0xbc);
        goto LAB_0040b920;
      }
      uVar14 = uVar14 + 1;
    } while (uVar14 < *(ushort *)(iVar6 + 0xaa));
  }
  puVar8 = (undefined4 *)func_0x00b8bcb4(piVar7,_DAT_00e63654,1);
LAB_0040b920:
  iVar6 = (*(code *)*puVar8)(piVar7,puVar8[1]);
  if (iVar6 != 0) {
    if (piVar7 == (int *)0x0) {
      func_0x00bbf674();
    }
    iVar6 = *piVar7;
    if (*(ushort *)(iVar6 + 0xaa) != 0) {
      uVar14 = 0;
      do {
        if (*(int *)(*(int *)(iVar6 + 0x4c) + (uint)uVar14 * 8) == _DAT_00e63654) {
          puVar8 = (undefined4 *)
                   (iVar6 + *(int *)(*(int *)(iVar6 + 0x4c) + (uint)uVar14 * 8 + 4) * 8 + 0xb4);
          goto LAB_0040b9a0;
        }
        uVar14 = uVar14 + 1;
      } while (uVar14 < *(ushort *)(iVar6 + 0xaa));
    }
    puVar8 = (undefined4 *)func_0x00b8bcb4(piVar7,_DAT_00e63654,0);
LAB_0040b9a0:
    __this_03 = (UnityEngine_Object *)(*(code *)*puVar8)(piVar7,puVar8[1]);
    if (__this_03 == (UnityEngine_Object *)0x0) {
LAB_0040ba14:
      func_0x00bbf674();
      __this_03 = (UnityEngine_Object *)0x0;
      bVar3 = true;
    }
    else {
      pvVar9 = __this_03->klass;
      if (((uint)*(byte *)((int)pvVar9 + 0xac) < (uint)*(byte *)(_DAT_00e650a0 + 0xac)) ||
         (bVar3 = false,
         *(int *)(*(int *)((int)pvVar9 + 0x58) + (uint)*(byte *)(_DAT_00e650a0 + 0xac) * 4 + -4) !=
         _DAT_00e650a0)) {
        func_0x00bec858(&uStack_48,*(undefined4 *)((int)pvVar9 + 0x18));
        uVar10 = func_0x00bc0478(uStack_48);
        func_0x00bbf534(uVar10,0);
        func_0x00bf260c(&uStack_48);
        goto LAB_0040ba14;
      }
    }
    __this_04 = UnityEngine.Object::get_name(__this_03,(void *)0x0);
    if (__this_04 == (System_String *)0x0) {
      func_0x00bbf674();
    }
    bVar5 = System.String::StartsWith(__this_04,_DAT_00e70cb0,(void *)0x0);
    if (bVar5) {
      if (bVar3) {
        func_0x00bbf674();
      }
      pUVar11 = UnityEngine.Component::get_gameObject
                          ((UnityEngine_Component *)__this_03,(void *)0x0);
      if (__this_01 == (System_Collections_ArrayList *)0x0) {
        func_0x00bbf674();
      }
      (**(code **)((int)__this_01->klass + 0x1a4))
                (__this_01,pUVar11,*(undefined4 *)((int)__this_01->klass + 0x1a8));
    }
    goto LAB_0040b8b8;
  }
  piVar7 = (int *)func_0x00bcd4d4(piVar7,_DAT_00e6365c);
  if (piVar7 != (int *)0x0) {
    iVar6 = *piVar7;
    if (*(ushort *)(iVar6 + 0xaa) != 0) {
      uVar14 = 0;
      do {
        if (*(int *)(*(int *)(iVar6 + 0x4c) + (uint)uVar14 * 8) == _DAT_00e6365c) {
          puVar8 = (undefined4 *)
                   (iVar6 + *(int *)(*(int *)(iVar6 + 0x4c) + (uint)uVar14 * 8 + 4) * 8 + 0xb4);
          goto LAB_0040bb44;
        }
        uVar14 = uVar14 + 1;
      } while (uVar14 < *(ushort *)(iVar6 + 0xaa));
    }
    puVar8 = (undefined4 *)func_0x00b8bcb4(piVar7,_DAT_00e6365c,0);
LAB_0040bb44:
    (*(code *)*puVar8)(piVar7,puVar8[1]);
  }
  if (__this_01 == (System_Collections_ArrayList *)0x0) {
    func_0x00bbf674();
  }
  iVar12 = (**(code **)((int)__this_01->klass + 0x16c))
                     (__this_01,*(undefined4 *)((int)__this_01->klass + 0x170));
  iVar6 = iVar12;
  if (0 < iVar12) {
    iVar15 = 0;
    do {
      if (__this_01 == (System_Collections_ArrayList *)0x0) {
        func_0x00bbf674();
      }
      pUVar11 = (UnityEngine_GameObject *)
                (**(code **)((int)__this_01->klass + 0x15c))
                          (__this_01,iVar15,*(undefined4 *)((int)__this_01->klass + 0x160));
      if (pUVar11 == (UnityEngine_GameObject *)0x0) {
LAB_0040bc34:
        pUVar11 = (UnityEngine_GameObject *)0x0;
      }
      else if (pUVar11->klass != _DAT_00e64608) {
        func_0x00bec858(auStack_44,*(undefined4 *)((int)pUVar11->klass + 0x18));
        uVar10 = func_0x00bc0478(auStack_44[0]);
        func_0x00bbf534(uVar10,0);
        func_0x00bf260c(auStack_44);
        goto LAB_0040bc34;
      }
      handle.value = _DAT_00e63358;
      if (((*(byte *)(_DAT_00e635e4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e635e4 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      type = System.Type::GetTypeFromHandle((void *)0x0,handle,(void *)0x0);
      if (pUVar11 == (UnityEngine_GameObject *)0x0) {
        func_0x00bbf674();
      }
      pUVar13 = (UnityEngine_AudioSource *)
                UnityEngine.GameObject::GetComponent(pUVar11,type,(void *)0x0);
      __this_05 = (UnityEngine_AudioSource *)0x0;
      if (((pUVar13 == (UnityEngine_AudioSource *)0x0) || (pUVar13->klass != _DAT_00e6509c)) ||
         (__this_05 = pUVar13, pUVar13 == (UnityEngine_AudioSource *)0x0)) {
        func_0x00bbf674();
      }
      UnityEngine.AudioSource::set_mute(__this_05,bVar4,(void *)0x0);
      iVar15 = iVar15 + 1;
      iVar6 = extraout_r0;
    } while (iVar15 < iVar12);
  }
  return iVar6;
}
