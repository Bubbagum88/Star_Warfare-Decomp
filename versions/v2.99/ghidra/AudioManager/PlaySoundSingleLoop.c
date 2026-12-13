// AudioManager - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void AudioManager__PlaySoundSingleLoop (AudioManager_o* __this, System_String_o* name, const MethodInfo* method);
// RVA 0x3dd31c

/* WARNING: Removing unreachable block (ram,0x003ed6b4) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AudioManager::PlaySoundSingleLoop(AudioManager *__this,System_String *name,void *method)

{
  bool bVar1;
  AudioManager *__this_00;
  UnityEngine_AudioClip *__this_01;
  UnityEngine_Transform *__this_02;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  UnityEngine_Object *__this_03;
  void *pvVar5;
  undefined4 uVar6;
  System_String *__this_04;
  System_String *pSVar7;
  void *extraout_r2;
  void *extraout_r2_00;
  void *extraout_r2_01;
  ushort uVar8;
  int iVar9;
  undefined4 uStack_28;
  
  __this_00 = (AudioManager *)(uint)bRam00e72d21;
  if (__this_00 == (AudioManager *)0x0) {
    func_0x00b9583c(0x5e5);
    __this_00 = (AudioManager *)&UNK_00a859bd;
    bRam00e72d21 = 1;
    method = extraout_r2;
  }
  __this_01 = LoadMusic(__this_00,name,method);
  __this_02 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
  if (__this_02 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  piVar2 = UnityEngine.Transform::GetEnumerator(__this_02,(void *)0x0);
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
          goto LAB_003ed44c;
        }
        uVar8 = uVar8 + 1;
      } while (uVar8 < *(ushort *)(iVar3 + 0xaa));
    }
    puVar4 = (undefined4 *)func_0x00b8bcb4(piVar2,_DAT_00e63654,1);
LAB_003ed44c:
    iVar3 = (*(code *)*puVar4)(piVar2,puVar4[1]);
    iVar9 = 0x6e;
    if (iVar3 == 0) break;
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
          goto LAB_003ed4d4;
        }
        uVar8 = uVar8 + 1;
      } while (uVar8 < *(ushort *)(iVar3 + 0xaa));
    }
    puVar4 = (undefined4 *)func_0x00b8bcb4(piVar2,_DAT_00e63654,0);
LAB_003ed4d4:
    __this_03 = (UnityEngine_Object *)(*(code *)*puVar4)(piVar2,puVar4[1]);
    if (__this_03 == (UnityEngine_Object *)0x0) {
LAB_003ed544:
      __this_03 = (UnityEngine_Object *)0x0;
      func_0x00bbf674();
    }
    else {
      pvVar5 = __this_03->klass;
      if (((uint)*(byte *)((int)pvVar5 + 0xac) < (uint)*(byte *)(_DAT_00e650a0 + 0xac)) ||
         (*(int *)(*(int *)((int)pvVar5 + 0x58) + (uint)*(byte *)(_DAT_00e650a0 + 0xac) * 4 + -4) !=
          _DAT_00e650a0)) {
        func_0x00bec858(&uStack_28,*(undefined4 *)((int)pvVar5 + 0x18));
        uVar6 = func_0x00bc0478(uStack_28);
        func_0x00bbf534(uVar6,0);
        func_0x00bf260c(&uStack_28);
        goto LAB_003ed544;
      }
    }
    __this_04 = UnityEngine.Object::get_name(__this_03,(void *)0x0);
    if (__this_01 == (UnityEngine_AudioClip *)0x0) {
      func_0x00bbf674();
    }
    pSVar7 = UnityEngine.Object::get_name((UnityEngine_Object *)__this_01,(void *)0x0);
    if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pSVar7 = System.String::Concat((void *)0x0,_DAT_00e70cb0,pSVar7,(void *)0x0);
    if (__this_04 == (System_String *)0x0) {
      func_0x00bbf674();
    }
    bVar1 = System.String::Equals(__this_04,pSVar7,(void *)0x0);
    iVar9 = 0x75;
  } while (!bVar1);
  piVar2 = (int *)func_0x00bcd4d4(piVar2,_DAT_00e6365c);
  pvVar5 = extraout_r2_00;
  if (piVar2 != (int *)0x0) {
    iVar3 = *piVar2;
    if (*(ushort *)(iVar3 + 0xaa) != 0) {
      uVar8 = 0;
      do {
        if (*(int *)(*(int *)(iVar3 + 0x4c) + (uint)uVar8 * 8) == _DAT_00e6365c) {
          puVar4 = (undefined4 *)
                   (iVar3 + *(int *)(*(int *)(iVar3 + 0x4c) + (uint)uVar8 * 8 + 4) * 8 + 0xb4);
          goto LAB_003ed68c;
        }
        uVar8 = uVar8 + 1;
      } while (uVar8 < *(ushort *)(iVar3 + 0xaa));
    }
    puVar4 = (undefined4 *)func_0x00b8bcb4(piVar2,_DAT_00e6365c,0);
LAB_003ed68c:
    (*(code *)*puVar4)(piVar2,puVar4[1]);
    pvVar5 = extraout_r2_01;
  }
  if ((iVar9 == 0x6e) || (iVar9 != 0x75)) {
    PlaySoundLoop(__this,name,pvVar5);
  }
  return;
}
