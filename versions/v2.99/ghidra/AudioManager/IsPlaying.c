// AudioManager - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool AudioManager__IsPlaying (AudioManager_o* __this, System_String_o* name, const MethodInfo* method);
// RVA 0x3da588

/* WARNING: Removing unreachable block (ram,0x003ea8dc) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool AudioManager::IsPlaying(AudioManager *__this,System_String *name,void *method)

{
  bool bVar1;
  UnityEngine_Transform *__this_00;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  UnityEngine_Object *__this_01;
  void *pvVar5;
  undefined4 uVar6;
  System_String *__this_02;
  System_String *value;
  int iVar7;
  ushort uVar8;
  undefined4 uStack_28;
  
  if (cRam00e72d22 == '\0') {
    func_0x00b9583c(0x5d7);
    cRam00e72d22 = '\x01';
  }
  __this_00 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
  if (__this_00 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  piVar2 = UnityEngine.Transform::GetEnumerator(__this_00,(void *)0x0);
  do {
    if (piVar2 == (int *)0x0) {
      func_0x00bbf674();
    }
    iVar3 = *piVar2;
    if (*(ushort *)(iVar3 + 0xaa) != 0) {
      uVar8 = 0;
      do {
        if (*(int *)(*(int *)(iVar3 + 0x4c) + (uint)uVar8 * 8) == _DAT_00e63654) {
          puVar4 = (undefined4 *)
                   (iVar3 + *(int *)(*(int *)(iVar3 + 0x4c) + (uint)uVar8 * 8 + 4) * 8 + 0xbc);
          goto LAB_003ea690;
        }
        uVar8 = uVar8 + 1;
      } while (uVar8 < *(ushort *)(iVar3 + 0xaa));
    }
    puVar4 = (undefined4 *)func_0x00b8bcb4(piVar2,_DAT_00e63654,1);
LAB_003ea690:
    iVar3 = (*(code *)*puVar4)(piVar2,puVar4[1]);
    if (iVar3 == 0) {
      iVar3 = 99;
      bVar1 = false;
      goto LAB_003ea830;
    }
    if (piVar2 == (int *)0x0) {
      func_0x00bbf674();
    }
    iVar3 = *piVar2;
    if (*(ushort *)(iVar3 + 0xaa) != 0) {
      uVar8 = 0;
      do {
        if (*(int *)(*(int *)(iVar3 + 0x4c) + (uint)uVar8 * 8) == _DAT_00e63654) {
          puVar4 = (undefined4 *)
                   (iVar3 + *(int *)(*(int *)(iVar3 + 0x4c) + (uint)uVar8 * 8 + 4) * 8 + 0xb4);
          goto LAB_003ea710;
        }
        uVar8 = uVar8 + 1;
      } while (uVar8 < *(ushort *)(iVar3 + 0xaa));
    }
    puVar4 = (undefined4 *)func_0x00b8bcb4(piVar2,_DAT_00e63654,0);
LAB_003ea710:
    __this_01 = (UnityEngine_Object *)(*(code *)*puVar4)(piVar2,puVar4[1]);
    if (__this_01 == (UnityEngine_Object *)0x0) {
LAB_003ea780:
      __this_01 = (UnityEngine_Object *)0x0;
      func_0x00bbf674();
    }
    else {
      pvVar5 = __this_01->klass;
      if (((uint)*(byte *)((int)pvVar5 + 0xac) < (uint)*(byte *)(_DAT_00e650a0 + 0xac)) ||
         (*(int *)(*(int *)((int)pvVar5 + 0x58) + (uint)*(byte *)(_DAT_00e650a0 + 0xac) * 4 + -4) !=
          _DAT_00e650a0)) {
        func_0x00bec858(&uStack_28,*(undefined4 *)((int)pvVar5 + 0x18));
        uVar6 = func_0x00bc0478(uStack_28);
        func_0x00bbf534(uVar6,0);
        func_0x00bf260c(&uStack_28);
        goto LAB_003ea780;
      }
    }
    __this_02 = UnityEngine.Object::get_name(__this_01,(void *)0x0);
    if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    value = System.String::Concat((void *)0x0,_DAT_00e70cb0,name,(void *)0x0);
    if (__this_02 == (System_String *)0x0) {
      func_0x00bbf674();
    }
    bVar1 = System.String::Equals(__this_02,value,(void *)0x0);
  } while (!bVar1);
  bVar1 = true;
  iVar3 = 0x65;
LAB_003ea830:
  piVar2 = (int *)func_0x00bcd4d4(piVar2,_DAT_00e6365c);
  if (piVar2 != (int *)0x0) {
    iVar7 = *piVar2;
    if (*(ushort *)(iVar7 + 0xaa) != 0) {
      uVar8 = 0;
      do {
        if (*(int *)(*(int *)(iVar7 + 0x4c) + (uint)uVar8 * 8) == _DAT_00e6365c) {
          puVar4 = (undefined4 *)
                   (iVar7 + *(int *)(*(int *)(iVar7 + 0x4c) + (uint)uVar8 * 8 + 4) * 8 + 0xb4);
          goto LAB_003ea8b4;
        }
        uVar8 = uVar8 + 1;
      } while (uVar8 < *(ushort *)(iVar7 + 0xaa));
    }
    puVar4 = (undefined4 *)func_0x00b8bcb4(piVar2,_DAT_00e6365c,0);
LAB_003ea8b4:
    (*(code *)*puVar4)(piVar2,puVar4[1]);
  }
  if ((iVar3 == 99) || (iVar3 != 0x65)) {
    bVar1 = false;
  }
  return bVar1;
}
