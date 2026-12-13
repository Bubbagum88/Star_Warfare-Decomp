// AudioManager - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// UnityEngine_AudioClip_o* AudioManager__LoadSound (AudioManager_o* __this, System_String_o* name, const MethodInfo* method);
// RVA 0x3f8bb0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0040bb58) */
/* WARNING: Removing unreachable block (ram,0x0040bb60) */
/* WARNING: Removing unreachable block (ram,0x0040b14c) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_AudioClip *
AudioManager::LoadSound(AudioManager *__this,System_String *name,void *method)

{
  bool bVar1;
  System_RuntimeTypeHandle handle;
  bool bVar2;
  uint uVar3;
  System_Collections_ArrayList *__this_00;
  UnityEngine_Transform *__this_01;
  int *piVar4;
  int iVar5;
  undefined4 *puVar6;
  UnityEngine_Object *__this_02;
  void *pvVar7;
  undefined4 uVar8;
  System_String *__this_03;
  UnityEngine_GameObject *pUVar9;
  UnityEngine_AudioClip *pUVar10;
  System_Type *type;
  UnityEngine_AudioSource *pUVar11;
  UnityEngine_AudioClip *extraout_r0;
  UnityEngine_AudioClip *pUVar12;
  int unaff_r5;
  UnityEngine_AudioSource *__this_04;
  ushort uVar13;
  int in_r12;
  int unaff_lr;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  
  uStack_10 = 0xeb146b24;
  *(undefined2 *)((int)&__this[1].monitor + 2) = 0x6b24;
  if (unaff_lr * 2 + unaff_r5 != 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  uVar3 = (uint)(in_r12 + unaff_r5) >> 8;
  if (cRam00e72d2e == '\0') {
    func_0x00b9583c(0x5e8,name,0xac51ac90,0xac51ac90);
    cRam00e72d2e = '\x01';
  }
  *(bool *)(uVar3 + 0x58) = SUB41(name,0);
  __this_00 = (System_Collections_ArrayList *)func_0x00bcd2dc(_DAT_00e635d0);
  System.Collections.ArrayList::_ctor(__this_00,(void *)0x0);
  __this_01 = UnityEngine.Component::get_transform
                        ((UnityEngine_Component *)(uVar3 + 0x4c),(void *)0x0);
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
    uVar13 = 0;
    do {
      if (*(int *)(*(int *)(iVar5 + 0x4c) + (uint)uVar13 * 8) == _DAT_00e63654) {
        puVar6 = (undefined4 *)
                 (iVar5 + *(int *)(*(int *)(iVar5 + 0x4c) + (uint)uVar13 * 8 + 4) * 8 + 0xbc);
        goto LAB_0040b920;
      }
      uVar13 = uVar13 + 1;
    } while (uVar13 < *(ushort *)(iVar5 + 0xaa));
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
      uVar13 = 0;
      do {
        if (*(int *)(*(int *)(iVar5 + 0x4c) + (uint)uVar13 * 8) == _DAT_00e63654) {
          puVar6 = (undefined4 *)
                   (iVar5 + *(int *)(*(int *)(iVar5 + 0x4c) + (uint)uVar13 * 8 + 4) * 8 + 0xb4);
          goto LAB_0040b9a0;
        }
        uVar13 = uVar13 + 1;
      } while (uVar13 < *(ushort *)(iVar5 + 0xaa));
    }
    puVar6 = (undefined4 *)func_0x00b8bcb4(piVar4,_DAT_00e63654,0);
LAB_0040b9a0:
    __this_02 = (UnityEngine_Object *)(*(code *)*puVar6)(piVar4,puVar6[1]);
    if (__this_02 == (UnityEngine_Object *)0x0) {
LAB_0040ba14:
      func_0x00bbf674();
      __this_02 = (UnityEngine_Object *)0x0;
      bVar1 = true;
    }
    else {
      pvVar7 = __this_02->klass;
      if (((uint)*(byte *)((int)pvVar7 + 0xac) < (uint)*(byte *)(_DAT_00e650a0 + 0xac)) ||
         (bVar1 = false,
         *(int *)(*(int *)((int)pvVar7 + 0x58) + (uint)*(byte *)(_DAT_00e650a0 + 0xac) * 4 + -4) !=
         _DAT_00e650a0)) {
        func_0x00bec858(&uStack_18,*(undefined4 *)((int)pvVar7 + 0x18));
        uVar8 = func_0x00bc0478(uStack_18);
        func_0x00bbf534(uVar8,0);
        func_0x00bf260c(&uStack_18);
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
      pUVar9 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this_02,(void *)0x0)
      ;
      if (__this_00 == (System_Collections_ArrayList *)0x0) {
        func_0x00bbf674();
      }
      (**(code **)((int)__this_00->klass + 0x1a4))
                (__this_00,pUVar9,*(undefined4 *)((int)__this_00->klass + 0x1a8));
    }
    goto LAB_0040b8b8;
  }
  piVar4 = (int *)func_0x00bcd4d4(piVar4,_DAT_00e6365c);
  if (piVar4 != (int *)0x0) {
    iVar5 = *piVar4;
    if (*(ushort *)(iVar5 + 0xaa) != 0) {
      uVar13 = 0;
      do {
        if (*(int *)(*(int *)(iVar5 + 0x4c) + (uint)uVar13 * 8) == _DAT_00e6365c) {
          puVar6 = (undefined4 *)
                   (iVar5 + *(int *)(*(int *)(iVar5 + 0x4c) + (uint)uVar13 * 8 + 4) * 8 + 0xb4);
          goto LAB_0040bb44;
        }
        uVar13 = uVar13 + 1;
      } while (uVar13 < *(ushort *)(iVar5 + 0xaa));
    }
    puVar6 = (undefined4 *)func_0x00b8bcb4(piVar4,_DAT_00e6365c,0);
LAB_0040bb44:
    (*(code *)*puVar6)(piVar4,puVar6[1]);
  }
  if (__this_00 == (System_Collections_ArrayList *)0x0) {
    func_0x00bbf674();
  }
  pUVar10 = (UnityEngine_AudioClip *)
            (**(code **)((int)__this_00->klass + 0x16c))
                      (__this_00,*(undefined4 *)((int)__this_00->klass + 0x170));
  pUVar12 = pUVar10;
  if (0 < (int)pUVar10) {
    iVar5 = 0;
    do {
      if (__this_00 == (System_Collections_ArrayList *)0x0) {
        func_0x00bbf674();
      }
      pUVar9 = (UnityEngine_GameObject *)
               (**(code **)((int)__this_00->klass + 0x15c))
                         (__this_00,iVar5,*(undefined4 *)((int)__this_00->klass + 0x160));
      if (pUVar9 == (UnityEngine_GameObject *)0x0) {
LAB_0040bc34:
        pUVar9 = (UnityEngine_GameObject *)0x0;
      }
      else if (pUVar9->klass != _DAT_00e64608) {
        func_0x00bec858(&uStack_14,*(undefined4 *)((int)pUVar9->klass + 0x18));
        uVar8 = func_0x00bc0478(uStack_14);
        func_0x00bbf534(uVar8,0);
        func_0x00bf260c(&uStack_14);
        goto LAB_0040bc34;
      }
      handle.value = _DAT_00e63358;
      if (((*(byte *)(_DAT_00e635e4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e635e4 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      type = System.Type::GetTypeFromHandle((void *)0x0,handle,(void *)0x0);
      if (pUVar9 == (UnityEngine_GameObject *)0x0) {
        func_0x00bbf674();
      }
      pUVar11 = (UnityEngine_AudioSource *)
                UnityEngine.GameObject::GetComponent(pUVar9,type,(void *)0x0);
      __this_04 = (UnityEngine_AudioSource *)0x0;
      if (((pUVar11 == (UnityEngine_AudioSource *)0x0) || (pUVar11->klass != _DAT_00e6509c)) ||
         (__this_04 = pUVar11, pUVar11 == (UnityEngine_AudioSource *)0x0)) {
        func_0x00bbf674();
      }
      UnityEngine.AudioSource::set_mute(__this_04,SUB41(name,0),(void *)0x0);
      iVar5 = iVar5 + 1;
      pUVar12 = extraout_r0;
    } while (iVar5 < (int)pUVar10);
  }
  return pUVar12;
}
