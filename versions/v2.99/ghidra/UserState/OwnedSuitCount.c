// UserState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// int32_t UserState__OwnedSuitCount (UserState_o* __this, const MethodInfo* method);
// RVA 0x2bc21c

/* WARNING: Removing unreachable block (ram,0x0040bb58) */
/* WARNING: Removing unreachable block (ram,0x0040bb60) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int UserState::OwnedSuitCount(UserState *__this,void *method)

{
  bool bVar1;
  System_RuntimeTypeHandle handle;
  bool bVar2;
  bool bVar3;
  AudioManager *pAVar4;
  System_Collections_ArrayList *__this_00;
  UnityEngine_Transform *__this_01;
  int *piVar5;
  int iVar6;
  undefined4 *puVar7;
  UnityEngine_Object *__this_02;
  void *pvVar8;
  undefined4 uVar9;
  System_String *__this_03;
  UnityEngine_GameObject *pUVar10;
  int iVar11;
  System_Type *type;
  UnityEngine_AudioSource *pUVar12;
  int extraout_r0;
  UnityEngine_AudioSource *__this_04;
  ushort uVar13;
  int iVar14;
  undefined4 uStack_44;
  undefined4 auStack_40 [3];
  
  if (cRam00e72882 == '\0') {
    func_0x00b9583c(0x3033);
    cRam00e72882 = '\x01';
  }
  __this->bPlaySound = SUB41(method,0);
  pAVar4 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar2 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)pAVar4,(UnityEngine_Object *)0x0,(void *)0x0)
  ;
  if (bVar2 != 1) {
    return (uint)bVar2;
  }
  pAVar4 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
  bVar2 = __this->bPlaySound;
  if (pAVar4 == (AudioManager *)0x0) {
    func_0x00bbf674();
  }
  bVar2 = bVar2 == false;
  if (cRam00e72d2e == '\0') {
    func_0x00b9583c(0x5e8,bVar2,0);
    cRam00e72d2e = '\x01';
  }
  pAVar4->bMuteSound = bVar2;
  __this_00 = (System_Collections_ArrayList *)func_0x00bcd2dc(_DAT_00e635d0);
  System.Collections.ArrayList::_ctor(__this_00,(void *)0x0);
  __this_01 = UnityEngine.Component::get_transform((UnityEngine_Component *)pAVar4,(void *)0x0);
  if (__this_01 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  piVar5 = UnityEngine.Transform::GetEnumerator(__this_01,(void *)0x0);
LAB_0040b8b8:
  if (piVar5 == (int *)0x0) {
    func_0x00bbf674();
  }
  iVar6 = *piVar5;
  if (*(ushort *)(iVar6 + 0xaa) != 0) {
    uVar13 = 0;
    do {
      if (*(int *)(*(int *)(iVar6 + 0x4c) + (uint)uVar13 * 8) == _DAT_00e63654) {
        puVar7 = (undefined4 *)
                 (iVar6 + *(int *)(*(int *)(iVar6 + 0x4c) + (uint)uVar13 * 8 + 4) * 8 + 0xbc);
        goto LAB_0040b920;
      }
      uVar13 = uVar13 + 1;
    } while (uVar13 < *(ushort *)(iVar6 + 0xaa));
  }
  puVar7 = (undefined4 *)func_0x00b8bcb4(piVar5,_DAT_00e63654,1);
LAB_0040b920:
  iVar6 = (*(code *)*puVar7)(piVar5,puVar7[1]);
  if (iVar6 != 0) {
    if (piVar5 == (int *)0x0) {
      func_0x00bbf674();
    }
    iVar6 = *piVar5;
    if (*(ushort *)(iVar6 + 0xaa) != 0) {
      uVar13 = 0;
      do {
        if (*(int *)(*(int *)(iVar6 + 0x4c) + (uint)uVar13 * 8) == _DAT_00e63654) {
          puVar7 = (undefined4 *)
                   (iVar6 + *(int *)(*(int *)(iVar6 + 0x4c) + (uint)uVar13 * 8 + 4) * 8 + 0xb4);
          goto LAB_0040b9a0;
        }
        uVar13 = uVar13 + 1;
      } while (uVar13 < *(ushort *)(iVar6 + 0xaa));
    }
    puVar7 = (undefined4 *)func_0x00b8bcb4(piVar5,_DAT_00e63654,0);
LAB_0040b9a0:
    __this_02 = (UnityEngine_Object *)(*(code *)*puVar7)(piVar5,puVar7[1]);
    if (__this_02 == (UnityEngine_Object *)0x0) {
LAB_0040ba14:
      func_0x00bbf674();
      __this_02 = (UnityEngine_Object *)0x0;
      bVar1 = true;
    }
    else {
      pvVar8 = __this_02->klass;
      if (((uint)*(byte *)((int)pvVar8 + 0xac) < (uint)*(byte *)(_DAT_00e650a0 + 0xac)) ||
         (bVar1 = false,
         *(int *)(*(int *)((int)pvVar8 + 0x58) + (uint)*(byte *)(_DAT_00e650a0 + 0xac) * 4 + -4) !=
         _DAT_00e650a0)) {
        func_0x00bec858(&uStack_44,*(undefined4 *)((int)pvVar8 + 0x18));
        uVar9 = func_0x00bc0478(uStack_44);
        func_0x00bbf534(uVar9,0);
        func_0x00bf260c(&uStack_44);
        goto LAB_0040ba14;
      }
    }
    __this_03 = UnityEngine.Object::get_name(__this_02,(void *)0x0);
    if (__this_03 == (System_String *)0x0) {
      func_0x00bbf674();
    }
    bVar3 = System.String::StartsWith(__this_03,_DAT_00e70cb0,(void *)0x0);
    if (bVar3) {
      if (bVar1) {
        func_0x00bbf674();
      }
      pUVar10 = UnityEngine.Component::get_gameObject
                          ((UnityEngine_Component *)__this_02,(void *)0x0);
      if (__this_00 == (System_Collections_ArrayList *)0x0) {
        func_0x00bbf674();
      }
      (**(code **)((int)__this_00->klass + 0x1a4))
                (__this_00,pUVar10,*(undefined4 *)((int)__this_00->klass + 0x1a8));
    }
    goto LAB_0040b8b8;
  }
  piVar5 = (int *)func_0x00bcd4d4(piVar5,_DAT_00e6365c);
  if (piVar5 != (int *)0x0) {
    iVar6 = *piVar5;
    if (*(ushort *)(iVar6 + 0xaa) != 0) {
      uVar13 = 0;
      do {
        if (*(int *)(*(int *)(iVar6 + 0x4c) + (uint)uVar13 * 8) == _DAT_00e6365c) {
          puVar7 = (undefined4 *)
                   (iVar6 + *(int *)(*(int *)(iVar6 + 0x4c) + (uint)uVar13 * 8 + 4) * 8 + 0xb4);
          goto LAB_0040bb44;
        }
        uVar13 = uVar13 + 1;
      } while (uVar13 < *(ushort *)(iVar6 + 0xaa));
    }
    puVar7 = (undefined4 *)func_0x00b8bcb4(piVar5,_DAT_00e6365c,0);
LAB_0040bb44:
    (*(code *)*puVar7)(piVar5,puVar7[1]);
  }
  if (__this_00 == (System_Collections_ArrayList *)0x0) {
    func_0x00bbf674();
  }
  iVar11 = (**(code **)((int)__this_00->klass + 0x16c))
                     (__this_00,*(undefined4 *)((int)__this_00->klass + 0x170));
  iVar6 = iVar11;
  if (0 < iVar11) {
    iVar14 = 0;
    do {
      if (__this_00 == (System_Collections_ArrayList *)0x0) {
        func_0x00bbf674();
      }
      pUVar10 = (UnityEngine_GameObject *)
                (**(code **)((int)__this_00->klass + 0x15c))
                          (__this_00,iVar14,*(undefined4 *)((int)__this_00->klass + 0x160));
      if (pUVar10 == (UnityEngine_GameObject *)0x0) {
LAB_0040bc34:
        pUVar10 = (UnityEngine_GameObject *)0x0;
      }
      else if (pUVar10->klass != _DAT_00e64608) {
        func_0x00bec858(auStack_40,*(undefined4 *)((int)pUVar10->klass + 0x18));
        uVar9 = func_0x00bc0478(auStack_40[0]);
        func_0x00bbf534(uVar9,0);
        func_0x00bf260c(auStack_40);
        goto LAB_0040bc34;
      }
      handle.value = _DAT_00e63358;
      if (((*(byte *)(_DAT_00e635e4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e635e4 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      type = System.Type::GetTypeFromHandle((void *)0x0,handle,(void *)0x0);
      if (pUVar10 == (UnityEngine_GameObject *)0x0) {
        func_0x00bbf674();
      }
      pUVar12 = (UnityEngine_AudioSource *)
                UnityEngine.GameObject::GetComponent(pUVar10,type,(void *)0x0);
      __this_04 = (UnityEngine_AudioSource *)0x0;
      if (((pUVar12 == (UnityEngine_AudioSource *)0x0) || (pUVar12->klass != _DAT_00e6509c)) ||
         (__this_04 = pUVar12, pUVar12 == (UnityEngine_AudioSource *)0x0)) {
        func_0x00bbf674();
      }
      UnityEngine.AudioSource::set_mute(__this_04,bVar2,(void *)0x0);
      iVar14 = iVar14 + 1;
      iVar6 = extraout_r0;
    } while (iVar14 < iVar11);
  }
  return iVar6;
}
