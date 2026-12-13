// AudioManager - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void AudioManager__PlaySoundSingle (AudioManager_o* __this, System_String_o* name, System_String_o* prefix, const MethodInfo* method);
// RVA 0x3f9668

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0040bb58) */
/* WARNING: Removing unreachable block (ram,0x00409b82) */
/* WARNING: Removing unreachable block (ram,0x00409622) */
/* WARNING: Removing unreachable block (ram,0x00409b86) */
/* WARNING: Removing unreachable block (ram,0x0040bb60) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AudioManager::PlaySoundSingle
               (AudioManager *__this,System_String *name,System_String *prefix,void *method)

{
  bool bVar1;
  System_RuntimeTypeHandle handle;
  bool bVar2;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  UnityEngine_Object *__this_00;
  void *pvVar6;
  undefined4 uVar7;
  System_String *__this_01;
  UnityEngine_GameObject *__this_02;
  System_Type *type;
  UnityEngine_AudioSource *pUVar8;
  int iVar9;
  int extraout_r3;
  int unaff_r4;
  uint unaff_r5;
  UnityEngine_AudioSource *__this_03;
  ushort uVar10;
  int *unaff_r10;
  undefined4 uStack00000000;
  undefined4 uStack_4;
  
  uStack_4 = 0x40966e;
  if ((int)__this >> 0x20 != 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *(char *)((int)method + 0xe) = (char)unaff_r4;
  if ((unaff_r5 & 0x2000000) != 0) {
    *(uint *)((unaff_r5 >> 0xb) * 2) = unaff_r5 >> 0xb;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  piVar3 = UnityEngine.Transform::GetEnumerator
                     ((UnityEngine_Transform *)(unaff_r4 + 0x30000000),(void *)0x0);
LAB_0040b8b8:
  if (piVar3 == (int *)0x0) {
    func_0x00bbf674();
  }
  iVar4 = *piVar3;
  if (*(ushort *)(iVar4 + 0xaa) != 0) {
    iVar9 = *(int *)(iVar4 + 0x4c);
    uVar10 = 0;
    do {
      if (*(int *)(iVar9 + (uint)uVar10 * 8) == _DAT_00e63654) {
        puVar5 = (undefined4 *)(iVar4 + *(int *)(iVar9 + (uint)uVar10 * 8 + 4) * 8 + 0xbc);
        goto LAB_0040b920;
      }
      uVar10 = uVar10 + 1;
    } while (uVar10 < *(ushort *)(iVar4 + 0xaa));
  }
  puVar5 = (undefined4 *)func_0x00b8bcb4(piVar3,_DAT_00e63654,1);
  iVar9 = extraout_r3;
LAB_0040b920:
  iVar4 = (*(code *)*puVar5)(piVar3,puVar5[1],(code *)*puVar5,iVar9,prefix,method);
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
    __this_00 = (UnityEngine_Object *)(*(code *)*puVar5)(piVar3,puVar5[1]);
    if (__this_00 == (UnityEngine_Object *)0x0) {
LAB_0040ba14:
      func_0x00bbf674();
      __this_00 = (UnityEngine_Object *)0x0;
      bVar1 = true;
    }
    else {
      pvVar6 = __this_00->klass;
      if (((uint)*(byte *)((int)pvVar6 + 0xac) < (uint)*(byte *)(_DAT_00e650a0 + 0xac)) ||
         (bVar1 = false,
         *(int *)(*(int *)((int)pvVar6 + 0x58) + (uint)*(byte *)(_DAT_00e650a0 + 0xac) * 4 + -4) !=
         _DAT_00e650a0)) {
        func_0x00bec858(&uStack_4,*(undefined4 *)((int)pvVar6 + 0x18));
        uVar7 = func_0x00bc0478(uStack_4);
        func_0x00bbf534(uVar7,0);
        func_0x00bf260c(&uStack_4);
        goto LAB_0040ba14;
      }
    }
    __this_01 = UnityEngine.Object::get_name(__this_00,(void *)0x0);
    if (__this_01 == (System_String *)0x0) {
      func_0x00bbf674();
    }
    bVar2 = System.String::StartsWith(__this_01,_DAT_00e70cb0,(void *)0x0);
    if (bVar2) {
      if (bVar1) {
        func_0x00bbf674();
      }
      UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this_00,(void *)0x0);
      if (unaff_r10 == (int *)0x0) {
        func_0x00bbf674();
      }
      (**(code **)(*unaff_r10 + 0x1a4))();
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
  if (unaff_r10 == (int *)0x0) {
    func_0x00bbf674();
  }
  iVar4 = (**(code **)(*unaff_r10 + 0x16c))();
  if (0 < iVar4) {
    iVar9 = 0;
    puVar5 = (undefined4 *)&DAT_00e6509c;
    do {
      if (unaff_r10 == (int *)0x0) {
        func_0x00bbf674();
      }
      __this_02 = (UnityEngine_GameObject *)(**(code **)(*unaff_r10 + 0x15c))();
      if (__this_02 == (UnityEngine_GameObject *)0x0) {
LAB_0040bc34:
        __this_02 = (UnityEngine_GameObject *)0x0;
      }
      else if (__this_02->klass != _DAT_00e64608) {
        func_0x00bec858(&uStack00000000,*(undefined4 *)((int)__this_02->klass + 0x18));
        uVar7 = func_0x00bc0478(uStack00000000);
        func_0x00bbf534(uVar7,0);
        func_0x00bf260c(&uStack00000000);
        goto LAB_0040bc34;
      }
      handle.value = _DAT_00e63358;
      if (((*(byte *)(_DAT_00e635e4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e635e4 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      type = System.Type::GetTypeFromHandle((void *)0x0,handle,(void *)0x0);
      if (__this_02 == (UnityEngine_GameObject *)0x0) {
        func_0x00bbf674();
      }
      pUVar8 = (UnityEngine_AudioSource *)
               UnityEngine.GameObject::GetComponent(__this_02,type,(void *)0x0);
      __this_03 = (UnityEngine_AudioSource *)0x0;
      if (((pUVar8 == (UnityEngine_AudioSource *)0x0) || (pUVar8->klass != (void *)*puVar5)) ||
         (__this_03 = pUVar8, pUVar8 == (UnityEngine_AudioSource *)0x0)) {
        func_0x00bbf674();
      }
      UnityEngine.AudioSource::set_mute(__this_03,false,(void *)0x0);
      iVar9 = iVar9 + 1;
    } while (iVar9 < iVar4);
  }
  return;
}
