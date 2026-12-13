// AudioManager - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void AudioManager__StopSound (AudioManager_o* __this, const MethodInfo* method);
// RVA 0x3fadc4

/* WARNING: Removing unreachable block (ram,0x0040bb58) */
/* WARNING: Removing unreachable block (ram,0x0040bb60) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AudioManager::StopSound(AudioManager *__this,void *method)

{
  bool bVar1;
  System_RuntimeTypeHandle handle;
  bool bVar2;
  System_Collections_ArrayList *__this_00;
  UnityEngine_Transform *__this_01;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  UnityEngine_Object *__this_02;
  void *pvVar6;
  undefined4 uVar7;
  System_String *__this_03;
  UnityEngine_GameObject *pUVar8;
  System_Type *type;
  UnityEngine_AudioSource *pUVar9;
  UnityEngine_AudioSource *__this_04;
  ushort uVar10;
  int iVar11;
  undefined4 uStack_20;
  undefined4 auStack_1c [3];
  
  if (cRam00e72d2e == '\0') {
    func_0x00b9583c(0x5e8);
    cRam00e72d2e = '\x01';
  }
  *(bool *)(((uint)__this >> 8) + 0x58) = SUB41(method,0);
  __this_00 = (System_Collections_ArrayList *)func_0x00bcd2dc(_DAT_00e635d0);
  System.Collections.ArrayList::_ctor(__this_00,(void *)0x0);
  __this_01 = UnityEngine.Component::get_transform
                        ((UnityEngine_Component *)(((uint)__this >> 8) + 0x4c),(void *)0x0);
  if (__this_01 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  piVar3 = UnityEngine.Transform::GetEnumerator(__this_01,(void *)0x0);
LAB_0040b8b8:
  if (piVar3 == (int *)0x0) {
    func_0x00bbf674();
  }
  iVar4 = *piVar3;
  if (*(ushort *)(iVar4 + 0xaa) != 0) {
    uVar10 = 0;
    do {
      if (*(int *)(*(int *)(iVar4 + 0x4c) + (uint)uVar10 * 8) == _DAT_00e63654) {
        puVar5 = (undefined4 *)
                 (iVar4 + *(int *)(*(int *)(iVar4 + 0x4c) + (uint)uVar10 * 8 + 4) * 8 + 0xbc);
        goto LAB_0040b920;
      }
      uVar10 = uVar10 + 1;
    } while (uVar10 < *(ushort *)(iVar4 + 0xaa));
  }
  puVar5 = (undefined4 *)func_0x00b8bcb4(piVar3,_DAT_00e63654,1);
LAB_0040b920:
  iVar4 = (*(code *)*puVar5)(piVar3,puVar5[1]);
  if (iVar4 != 0) {
    if (piVar3 == (int *)0x0) {
      func_0x00bbf674();
    }
    iVar4 = *piVar3;
    if (*(ushort *)(iVar4 + 0xaa) != 0) {
      uVar10 = 0;
      do {
        if (*(int *)(*(int *)(iVar4 + 0x4c) + (uint)uVar10 * 8) == _DAT_00e63654) {
          puVar5 = (undefined4 *)
                   (iVar4 + *(int *)(*(int *)(iVar4 + 0x4c) + (uint)uVar10 * 8 + 4) * 8 + 0xb4);
          goto LAB_0040b9a0;
        }
        uVar10 = uVar10 + 1;
      } while (uVar10 < *(ushort *)(iVar4 + 0xaa));
    }
    puVar5 = (undefined4 *)func_0x00b8bcb4(piVar3,_DAT_00e63654,0);
LAB_0040b9a0:
    __this_02 = (UnityEngine_Object *)(*(code *)*puVar5)(piVar3,puVar5[1]);
    if (__this_02 == (UnityEngine_Object *)0x0) {
LAB_0040ba14:
      func_0x00bbf674();
      __this_02 = (UnityEngine_Object *)0x0;
      bVar1 = true;
    }
    else {
      pvVar6 = __this_02->klass;
      if (((uint)*(byte *)((int)pvVar6 + 0xac) < (uint)*(byte *)(_DAT_00e650a0 + 0xac)) ||
         (bVar1 = false,
         *(int *)(*(int *)((int)pvVar6 + 0x58) + (uint)*(byte *)(_DAT_00e650a0 + 0xac) * 4 + -4) !=
         _DAT_00e650a0)) {
        func_0x00bec858(&uStack_20,*(undefined4 *)((int)pvVar6 + 0x18));
        uVar7 = func_0x00bc0478(uStack_20);
        func_0x00bbf534(uVar7,0);
        func_0x00bf260c(&uStack_20);
        goto LAB_0040ba14;
      }
    }
    __this_03 = UnityEngine.Object::get_name(__this_02,(void *)0x0);
    if (__this_03 == (System_String *)0x0) {
      func_0x00bbf674();
    }
    bVar2 = System.String::StartsWith(__this_03,_DAT_00e70cb0,(void *)0x0);
    if (bVar2) {
      if (bVar1) {
        func_0x00bbf674();
      }
      pUVar8 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this_02,(void *)0x0)
      ;
      if (__this_00 == (System_Collections_ArrayList *)0x0) {
        func_0x00bbf674();
      }
      (**(code **)((int)__this_00->klass + 0x1a4))
                (__this_00,pUVar8,*(undefined4 *)((int)__this_00->klass + 0x1a8));
    }
    goto LAB_0040b8b8;
  }
  piVar3 = (int *)func_0x00bcd4d4(piVar3,_DAT_00e6365c);
  if (piVar3 != (int *)0x0) {
    iVar4 = *piVar3;
    if (*(ushort *)(iVar4 + 0xaa) != 0) {
      uVar10 = 0;
      do {
        if (*(int *)(*(int *)(iVar4 + 0x4c) + (uint)uVar10 * 8) == _DAT_00e6365c) {
          puVar5 = (undefined4 *)
                   (iVar4 + *(int *)(*(int *)(iVar4 + 0x4c) + (uint)uVar10 * 8 + 4) * 8 + 0xb4);
          goto LAB_0040bb44;
        }
        uVar10 = uVar10 + 1;
      } while (uVar10 < *(ushort *)(iVar4 + 0xaa));
    }
    puVar5 = (undefined4 *)func_0x00b8bcb4(piVar3,_DAT_00e6365c,0);
LAB_0040bb44:
    (*(code *)*puVar5)(piVar3,puVar5[1]);
  }
  if (__this_00 == (System_Collections_ArrayList *)0x0) {
    func_0x00bbf674();
  }
  iVar4 = (**(code **)((int)__this_00->klass + 0x16c))
                    (__this_00,*(undefined4 *)((int)__this_00->klass + 0x170));
  if (0 < iVar4) {
    iVar11 = 0;
    do {
      if (__this_00 == (System_Collections_ArrayList *)0x0) {
        func_0x00bbf674();
      }
      pUVar8 = (UnityEngine_GameObject *)
               (**(code **)((int)__this_00->klass + 0x15c))
                         (__this_00,iVar11,*(undefined4 *)((int)__this_00->klass + 0x160));
      if (pUVar8 == (UnityEngine_GameObject *)0x0) {
LAB_0040bc34:
        pUVar8 = (UnityEngine_GameObject *)0x0;
      }
      else if (pUVar8->klass != _DAT_00e64608) {
        func_0x00bec858(auStack_1c,*(undefined4 *)((int)pUVar8->klass + 0x18));
        uVar7 = func_0x00bc0478(auStack_1c[0]);
        func_0x00bbf534(uVar7,0);
        func_0x00bf260c(auStack_1c);
        goto LAB_0040bc34;
      }
      handle.value = _DAT_00e63358;
      if (((*(byte *)(_DAT_00e635e4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e635e4 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      type = System.Type::GetTypeFromHandle((void *)0x0,handle,(void *)0x0);
      if (pUVar8 == (UnityEngine_GameObject *)0x0) {
        func_0x00bbf674();
      }
      pUVar9 = (UnityEngine_AudioSource *)
               UnityEngine.GameObject::GetComponent(pUVar8,type,(void *)0x0);
      __this_04 = (UnityEngine_AudioSource *)0x0;
      if (((pUVar9 == (UnityEngine_AudioSource *)0x0) || (pUVar9->klass != _DAT_00e6509c)) ||
         (__this_04 = pUVar9, pUVar9 == (UnityEngine_AudioSource *)0x0)) {
        func_0x00bbf674();
      }
      UnityEngine.AudioSource::set_mute(__this_04,SUB41(method,0),(void *)0x0);
      iVar11 = iVar11 + 1;
    } while (iVar11 < iVar4);
  }
  return;
}
