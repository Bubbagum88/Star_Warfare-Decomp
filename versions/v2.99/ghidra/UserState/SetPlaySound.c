// UserState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UserState__SetPlaySound (UserState_o* __this, bool isPlay, const MethodInfo* method);
// RVA 0x2bc740

/* WARNING: Removing unreachable block (ram,0x0040bb58) */
/* WARNING: Removing unreachable block (ram,0x0040bb60) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::SetPlaySound(UserState *__this,bool isPlay,void *method)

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
  System_Type *type;
  UnityEngine_AudioSource *pUVar11;
  UnityEngine_AudioSource *__this_04;
  ushort uVar12;
  int iVar13;
  undefined4 uStack_2c;
  undefined4 auStack_28 [3];
  
  if (cRam00e72882 == '\0') {
    func_0x00b9583c(0x3033);
    cRam00e72882 = '\x01';
  }
  __this->bPlaySound = isPlay;
  pAVar4 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar2 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)pAVar4,(UnityEngine_Object *)0x0,(void *)0x0)
  ;
  if (!bVar2) {
    return;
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
    uVar12 = 0;
    do {
      if (*(int *)(*(int *)(iVar6 + 0x4c) + (uint)uVar12 * 8) == _DAT_00e63654) {
        puVar7 = (undefined4 *)
                 (iVar6 + *(int *)(*(int *)(iVar6 + 0x4c) + (uint)uVar12 * 8 + 4) * 8 + 0xbc);
        goto LAB_0040b920;
      }
      uVar12 = uVar12 + 1;
    } while (uVar12 < *(ushort *)(iVar6 + 0xaa));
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
      uVar12 = 0;
      do {
        if (*(int *)(*(int *)(iVar6 + 0x4c) + (uint)uVar12 * 8) == _DAT_00e63654) {
          puVar7 = (undefined4 *)
                   (iVar6 + *(int *)(*(int *)(iVar6 + 0x4c) + (uint)uVar12 * 8 + 4) * 8 + 0xb4);
          goto LAB_0040b9a0;
        }
        uVar12 = uVar12 + 1;
      } while (uVar12 < *(ushort *)(iVar6 + 0xaa));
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
        func_0x00bec858(&uStack_2c,*(undefined4 *)((int)pvVar8 + 0x18));
        uVar9 = func_0x00bc0478(uStack_2c);
        func_0x00bbf534(uVar9,0);
        func_0x00bf260c(&uStack_2c);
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
      uVar12 = 0;
      do {
        if (*(int *)(*(int *)(iVar6 + 0x4c) + (uint)uVar12 * 8) == _DAT_00e6365c) {
          puVar7 = (undefined4 *)
                   (iVar6 + *(int *)(*(int *)(iVar6 + 0x4c) + (uint)uVar12 * 8 + 4) * 8 + 0xb4);
          goto LAB_0040bb44;
        }
        uVar12 = uVar12 + 1;
      } while (uVar12 < *(ushort *)(iVar6 + 0xaa));
    }
    puVar7 = (undefined4 *)func_0x00b8bcb4(piVar5,_DAT_00e6365c,0);
LAB_0040bb44:
    (*(code *)*puVar7)(piVar5,puVar7[1]);
  }
  if (__this_00 == (System_Collections_ArrayList *)0x0) {
    func_0x00bbf674();
  }
  iVar6 = (**(code **)((int)__this_00->klass + 0x16c))
                    (__this_00,*(undefined4 *)((int)__this_00->klass + 0x170));
  if (0 < iVar6) {
    iVar13 = 0;
    do {
      if (__this_00 == (System_Collections_ArrayList *)0x0) {
        func_0x00bbf674();
      }
      pUVar10 = (UnityEngine_GameObject *)
                (**(code **)((int)__this_00->klass + 0x15c))
                          (__this_00,iVar13,*(undefined4 *)((int)__this_00->klass + 0x160));
      if (pUVar10 == (UnityEngine_GameObject *)0x0) {
LAB_0040bc34:
        pUVar10 = (UnityEngine_GameObject *)0x0;
      }
      else if (pUVar10->klass != _DAT_00e64608) {
        func_0x00bec858(auStack_28,*(undefined4 *)((int)pUVar10->klass + 0x18));
        uVar9 = func_0x00bc0478(auStack_28[0]);
        func_0x00bbf534(uVar9,0);
        func_0x00bf260c(auStack_28);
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
      pUVar11 = (UnityEngine_AudioSource *)
                UnityEngine.GameObject::GetComponent(pUVar10,type,(void *)0x0);
      __this_04 = (UnityEngine_AudioSource *)0x0;
      if (((pUVar11 == (UnityEngine_AudioSource *)0x0) || (pUVar11->klass != _DAT_00e6509c)) ||
         (__this_04 = pUVar11, pUVar11 == (UnityEngine_AudioSource *)0x0)) {
        func_0x00bbf674();
      }
      UnityEngine.AudioSource::set_mute(__this_04,bVar2,(void *)0x0);
      iVar13 = iVar13 + 1;
    } while (iVar13 < iVar6);
  }
  return;
}
