// AudioManager - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void AudioManager__StopSound (AudioManager_o* __this, const MethodInfo* method);
// RVA 0x3fadc4

/* WARNING: Removing unreachable block (ram,0x0040b11c) */
/* WARNING: Removing unreachable block (ram,0x0040b124) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AudioManager::StopSound(AudioManager *__this,void *method)

{
  bool bVar1;
  bool bVar2;
  System_Collections_ArrayList *__this_00;
  UnityEngine_Transform *__this_01;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  UnityEngine_Object *pUVar6;
  void *pvVar7;
  undefined4 uVar8;
  System_String *__this_02;
  UnityEngine_GameObject *pUVar9;
  int iVar10;
  ushort uVar11;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  
  if (cRam00e72d2b == '\0') {
    func_0x00b9583c(0x5ed);
    method = (void *)0x1;
    cRam00e72d2b = '\x01';
  }
  __this_00 = (System_Collections_ArrayList *)func_0x00bcd2dc(_DAT_00e635d0,method);
  System.Collections.ArrayList::_ctor(__this_00,(void *)0x0);
  __this_01 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
  if (__this_01 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  piVar3 = UnityEngine.Transform::GetEnumerator(__this_01,(void *)0x0);
LAB_0040ae78:
  if (piVar3 == (int *)0x0) {
    func_0x00bbf674();
  }
  iVar4 = *piVar3;
  if (*(ushort *)(iVar4 + 0xaa) != 0) {
    uVar11 = 0;
    do {
      if (*(int *)(*(int *)(iVar4 + 0x4c) + (uint)uVar11 * 8) == _DAT_00e63654) {
        puVar5 = (undefined4 *)
                 (iVar4 + *(int *)(*(int *)(iVar4 + 0x4c) + (uint)uVar11 * 8 + 4) * 8 + 0xbc);
        goto LAB_0040aee0;
      }
      uVar11 = uVar11 + 1;
    } while (uVar11 < *(ushort *)(iVar4 + 0xaa));
  }
  puVar5 = (undefined4 *)func_0x00b8bcb4(piVar3,_DAT_00e63654,1);
LAB_0040aee0:
  iVar4 = (*(code *)*puVar5)(piVar3,puVar5[1]);
  if (iVar4 != 0) {
    if (piVar3 == (int *)0x0) {
      func_0x00bbf674();
    }
    iVar4 = *piVar3;
    if (*(ushort *)(iVar4 + 0xaa) != 0) {
      uVar11 = 0;
      do {
        if (*(int *)(*(int *)(iVar4 + 0x4c) + (uint)uVar11 * 8) == _DAT_00e63654) {
          puVar5 = (undefined4 *)
                   (iVar4 + *(int *)(*(int *)(iVar4 + 0x4c) + (uint)uVar11 * 8 + 4) * 8 + 0xb4);
          goto LAB_0040af64;
        }
        uVar11 = uVar11 + 1;
      } while (uVar11 < *(ushort *)(iVar4 + 0xaa));
    }
    puVar5 = (undefined4 *)func_0x00b8bcb4(piVar3,_DAT_00e63654,0);
LAB_0040af64:
    pUVar6 = (UnityEngine_Object *)(*(code *)*puVar5)(piVar3,puVar5[1]);
    if (pUVar6 == (UnityEngine_Object *)0x0) {
LAB_0040afd8:
      func_0x00bbf674();
      pUVar6 = (UnityEngine_Object *)0x0;
      bVar1 = true;
    }
    else {
      pvVar7 = pUVar6->klass;
      if (((uint)*(byte *)((int)pvVar7 + 0xac) < (uint)*(byte *)(_DAT_00e650a0 + 0xac)) ||
         (bVar1 = false,
         *(int *)(*(int *)((int)pvVar7 + 0x58) + (uint)*(byte *)(_DAT_00e650a0 + 0xac) * 4 + -4) !=
         _DAT_00e650a0)) {
        func_0x00bec858(&uStack_2c,*(undefined4 *)((int)pvVar7 + 0x18));
        uVar8 = func_0x00bc0478(uStack_2c);
        func_0x00bbf534(uVar8,0);
        func_0x00bf260c(&uStack_2c);
        goto LAB_0040afd8;
      }
    }
    __this_02 = UnityEngine.Object::get_name(pUVar6,(void *)0x0);
    if (__this_02 == (System_String *)0x0) {
      func_0x00bbf674();
    }
    bVar2 = System.String::StartsWith(__this_02,_DAT_00e70cb0,(void *)0x0);
    if (bVar2) {
      if (bVar1) {
        func_0x00bbf674();
      }
      pUVar9 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar6,(void *)0x0);
      if (__this_00 == (System_Collections_ArrayList *)0x0) {
        func_0x00bbf674();
      }
      (**(code **)((int)__this_00->klass + 0x1a4))
                (__this_00,pUVar9,*(undefined4 *)((int)__this_00->klass + 0x1a8));
    }
    goto LAB_0040ae78;
  }
  piVar3 = (int *)func_0x00bcd4d4(piVar3,_DAT_00e6365c);
  if (piVar3 != (int *)0x0) {
    iVar4 = *piVar3;
    if (*(ushort *)(iVar4 + 0xaa) != 0) {
      uVar11 = 0;
      do {
        if (*(int *)(*(int *)(iVar4 + 0x4c) + (uint)uVar11 * 8) == _DAT_00e6365c) {
          puVar5 = (undefined4 *)
                   (iVar4 + *(int *)(*(int *)(iVar4 + 0x4c) + (uint)uVar11 * 8 + 4) * 8 + 0xb4);
          goto LAB_0040b108;
        }
        uVar11 = uVar11 + 1;
      } while (uVar11 < *(ushort *)(iVar4 + 0xaa));
    }
    puVar5 = (undefined4 *)func_0x00b8bcb4(piVar3,_DAT_00e6365c,0);
LAB_0040b108:
    (*(code *)*puVar5)(piVar3,puVar5[1]);
  }
  if (__this_00 == (System_Collections_ArrayList *)0x0) {
    func_0x00bbf674();
  }
  iVar4 = (**(code **)((int)__this_00->klass + 0x16c))
                    (__this_00,*(undefined4 *)((int)__this_00->klass + 0x170));
  if (0 < iVar4) {
    iVar10 = 0;
    do {
      if (__this_00 == (System_Collections_ArrayList *)0x0) {
        func_0x00bbf674();
      }
      pUVar6 = (UnityEngine_Object *)
               (**(code **)((int)__this_00->klass + 0x15c))
                         (__this_00,iVar10,*(undefined4 *)((int)__this_00->klass + 0x160));
      if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      if (pUVar6 == (UnityEngine_Object *)0x0) {
LAB_0040b1f8:
        pUVar6 = (UnityEngine_Object *)0x0;
      }
      else if (pUVar6->klass != _DAT_00e64608) {
        func_0x00bec858(&uStack_28,*(undefined4 *)((int)pUVar6->klass + 0x18));
        uVar8 = func_0x00bc0478(uStack_28);
        func_0x00bbf534(uVar8,0);
        func_0x00bf260c(&uStack_28);
        goto LAB_0040b1f8;
      }
      UnityEngine.Object::Destroy((void *)0x0,pUVar6,(void *)0x0);
      iVar10 = iVar10 + 1;
    } while (iVar10 < iVar4);
  }
  return;
}
