// AdvancedShotGun - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void AdvancedShotGun__PlayBlankShootSound (AdvancedShotGun_o* __this, const MethodInfo* method);
// RVA 0x3dedc8

/* WARNING: Removing unreachable block (ram,0x003eacdc) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AdvancedShotGun::PlayBlankShootSound(AdvancedShotGun *__this,void *method)

{
  System_String *name;
  bool bVar1;
  AudioManager *__this_00;
  UnityEngine_AudioClip *__this_01;
  UnityEngine_Transform *__this_02;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  UnityEngine_Object *__this_03;
  undefined4 uVar5;
  System_String *__this_04;
  System_String *pSVar6;
  void *pvVar7;
  AudioManager *__this_05;
  void *extraout_r2;
  void *extraout_r2_00;
  void *extraout_r2_01;
  void *extraout_r2_02;
  void *extraout_r2_03;
  ushort uVar8;
  int iVar9;
  undefined4 auStack_28 [2];
  
  pvVar7 = (void *)(uint)bRam00e72cb5;
  if (pvVar7 == (void *)0x0) {
    func_0x00b9583c(0x82);
    pvVar7 = (void *)0xa83eb1;
    method = (void *)0x1;
    bRam00e72cb5 = 1;
  }
  __this_05 = AudioManager::GetInstance(pvVar7,method);
  pvVar7 = extraout_r2_02;
  if (__this_05 == (AudioManager *)0x0) {
    func_0x00bbf674();
    pvVar7 = extraout_r2_03;
  }
  name = _DAT_00e70a8c;
  __this_00 = (AudioManager *)(uint)bRam00e72d1f;
  if (__this_00 == (AudioManager *)0x0) {
    func_0x00b9583c(0x5e1);
    __this_00 = (AudioManager *)0xa88393;
    bRam00e72d1f = 1;
    pvVar7 = extraout_r2;
  }
  __this_01 = AudioManager::LoadMusic(__this_00,name,pvVar7);
  __this_02 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this_05,(void *)0x0);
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
          goto LAB_003eaa74;
        }
        uVar8 = uVar8 + 1;
      } while (uVar8 < *(ushort *)(iVar3 + 0xaa));
    }
    puVar4 = (undefined4 *)func_0x00b8bcb4(piVar2,_DAT_00e63654,1);
LAB_003eaa74:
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
          goto LAB_003eaafc;
        }
        uVar8 = uVar8 + 1;
      } while (uVar8 < *(ushort *)(iVar3 + 0xaa));
    }
    puVar4 = (undefined4 *)func_0x00b8bcb4(piVar2,_DAT_00e63654,0);
LAB_003eaafc:
    __this_03 = (UnityEngine_Object *)(*(code *)*puVar4)(piVar2,puVar4[1]);
    if (__this_03 == (UnityEngine_Object *)0x0) {
LAB_003eab6c:
      __this_03 = (UnityEngine_Object *)0x0;
      func_0x00bbf674();
    }
    else {
      pvVar7 = __this_03->klass;
      if (((uint)*(byte *)((int)pvVar7 + 0xac) < (uint)*(byte *)(_DAT_00e650a0 + 0xac)) ||
         (*(int *)(*(int *)((int)pvVar7 + 0x58) + (uint)*(byte *)(_DAT_00e650a0 + 0xac) * 4 + -4) !=
          _DAT_00e650a0)) {
        func_0x00bec858(auStack_28,*(undefined4 *)((int)pvVar7 + 0x18));
        uVar5 = func_0x00bc0478(auStack_28[0]);
        func_0x00bbf534(uVar5,0);
        func_0x00bf260c(auStack_28);
        goto LAB_003eab6c;
      }
    }
    __this_04 = UnityEngine.Object::get_name(__this_03,(void *)0x0);
    if (__this_01 == (UnityEngine_AudioClip *)0x0) {
      func_0x00bbf674();
    }
    pSVar6 = UnityEngine.Object::get_name((UnityEngine_Object *)__this_01,(void *)0x0);
    if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pSVar6 = System.String::Concat((void *)0x0,_DAT_00e70cb0,pSVar6,(void *)0x0);
    if (__this_04 == (System_String *)0x0) {
      func_0x00bbf674();
    }
    bVar1 = System.String::Equals(__this_04,pSVar6,(void *)0x0);
    iVar9 = 0x75;
  } while (!bVar1);
  piVar2 = (int *)func_0x00bcd4d4(piVar2,_DAT_00e6365c);
  pvVar7 = extraout_r2_00;
  if (piVar2 != (int *)0x0) {
    iVar3 = *piVar2;
    if (*(ushort *)(iVar3 + 0xaa) != 0) {
      uVar8 = 0;
      do {
        if (*(int *)(*(int *)(iVar3 + 0x4c) + (uint)uVar8 * 8) == _DAT_00e6365c) {
          puVar4 = (undefined4 *)
                   (iVar3 + *(int *)(*(int *)(iVar3 + 0x4c) + (uint)uVar8 * 8 + 4) * 8 + 0xb4);
          goto LAB_003eacb4;
        }
        uVar8 = uVar8 + 1;
      } while (uVar8 < *(ushort *)(iVar3 + 0xaa));
    }
    puVar4 = (undefined4 *)func_0x00b8bcb4(piVar2,_DAT_00e6365c,0);
LAB_003eacb4:
    (*(code *)*puVar4)(piVar2,puVar4[1]);
    pvVar7 = extraout_r2_01;
  }
  if ((iVar9 == 0x6e) || (iVar9 != 0x75)) {
    AudioManager::PlaySound(__this_05,name,pvVar7);
  }
  return;
}
