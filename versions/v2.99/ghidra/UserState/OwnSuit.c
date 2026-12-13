// UserState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool UserState__OwnSuit (UserState_o* __this, int32_t suitID, const MethodInfo* method);
// RVA 0x2bc464

/* WARNING: Removing unreachable block (ram,0x0040c724) */
/* WARNING: Removing unreachable block (ram,0x0040c72c) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UserState::OwnSuit(UserState *__this,int suitID,void *method)

{
  System_RuntimeTypeHandle handle;
  bool bVar1;
  bool bVar2;
  AudioManager *__this_00;
  System_Collections_ArrayList *__this_01;
  UnityEngine_Transform *__this_02;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  UnityEngine_Object *__this_03;
  void *pvVar6;
  undefined4 uVar7;
  System_String *__this_04;
  UnityEngine_GameObject *pUVar8;
  int iVar9;
  System_Type *type;
  UnityEngine_AudioSource *pUVar10;
  int extraout_r0;
  undefined4 in_r3;
  void *unaff_r4;
  UnityEngine_Object *unaff_r5;
  UnityEngine_AudioSource *__this_05;
  ushort uVar11;
  int iVar12;
  float extraout_s0;
  float value;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined8 uStack_30;
  
  if (((suitID & 1U) != 0) && (__this->musicVolume == 0.0)) {
    func_0x00ba83b8();
  }
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,unaff_r5,(UnityEngine_Object *)0x0,(void *)0x0);
  if (!bVar1) {
    return false;
  }
  __this_00 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
  if (__this_00 == (AudioManager *)0x0) {
    func_0x00bbf674();
  }
  uStack_30 = CONCAT44(in_r3,method);
  if (cRam00e72d30 == '\0') {
    func_0x00b9583c(0x5e9);
    cRam00e72d30 = '\x01';
  }
  __this_00->soundVolume = (float)unaff_r4;
  __this_01 = (System_Collections_ArrayList *)func_0x00bcd2dc(_DAT_00e635d0);
  System.Collections.ArrayList::_ctor(__this_01,(void *)0x0);
  __this_02 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this_00,(void *)0x0);
  if (__this_02 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  piVar3 = UnityEngine.Transform::GetEnumerator(__this_02,(void *)0x0);
LAB_0040c484:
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
        goto LAB_0040c4ec;
      }
      uVar11 = uVar11 + 1;
    } while (uVar11 < *(ushort *)(iVar4 + 0xaa));
  }
  puVar5 = (undefined4 *)func_0x00b8bcb4(piVar3,_DAT_00e63654,1);
LAB_0040c4ec:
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
          goto LAB_0040c56c;
        }
        uVar11 = uVar11 + 1;
      } while (uVar11 < *(ushort *)(iVar4 + 0xaa));
    }
    puVar5 = (undefined4 *)func_0x00b8bcb4(piVar3,_DAT_00e63654,0);
LAB_0040c56c:
    __this_03 = (UnityEngine_Object *)(*(code *)*puVar5)(piVar3,puVar5[1]);
    if (__this_03 == (UnityEngine_Object *)0x0) {
LAB_0040c5e0:
      func_0x00bbf674();
      __this_03 = (UnityEngine_Object *)0x0;
      bVar1 = true;
    }
    else {
      pvVar6 = __this_03->klass;
      if (((uint)*(byte *)((int)pvVar6 + 0xac) < (uint)*(byte *)(_DAT_00e650a0 + 0xac)) ||
         (bVar1 = false,
         *(int *)(*(int *)((int)pvVar6 + 0x58) + (uint)*(byte *)(_DAT_00e650a0 + 0xac) * 4 + -4) !=
         _DAT_00e650a0)) {
        func_0x00bec858(&uStack_38,*(undefined4 *)((int)pvVar6 + 0x18));
        uVar7 = func_0x00bc0478(uStack_38);
        func_0x00bbf534(uVar7,0);
        func_0x00bf260c(&uStack_38);
        goto LAB_0040c5e0;
      }
    }
    __this_04 = UnityEngine.Object::get_name(__this_03,(void *)0x0);
    if (__this_04 == (System_String *)0x0) {
      func_0x00bbf674();
    }
    bVar2 = System.String::StartsWith(__this_04,_DAT_00e70cb0,(void *)0x0);
    if (bVar2) {
      if (bVar1) {
        func_0x00bbf674();
      }
      pUVar8 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this_03,(void *)0x0)
      ;
      if (__this_01 == (System_Collections_ArrayList *)0x0) {
        func_0x00bbf674();
      }
      (**(code **)((int)__this_01->klass + 0x1a4))
                (__this_01,pUVar8,*(undefined4 *)((int)__this_01->klass + 0x1a8));
    }
    goto LAB_0040c484;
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
          goto LAB_0040c710;
        }
        uVar11 = uVar11 + 1;
      } while (uVar11 < *(ushort *)(iVar4 + 0xaa));
    }
    puVar5 = (undefined4 *)func_0x00b8bcb4(piVar3,_DAT_00e6365c,0);
LAB_0040c710:
    (*(code *)*puVar5)(piVar3,puVar5[1]);
  }
  if (__this_01 == (System_Collections_ArrayList *)0x0) {
    func_0x00bbf674();
  }
  iVar9 = (**(code **)((int)__this_01->klass + 0x16c))
                    (__this_01,*(undefined4 *)((int)__this_01->klass + 0x170));
  iVar4 = iVar9;
  if (0 < iVar9) {
    iVar12 = 0;
    do {
      if (__this_01 == (System_Collections_ArrayList *)0x0) {
        func_0x00bbf674();
      }
      pUVar8 = (UnityEngine_GameObject *)
               (**(code **)((int)__this_01->klass + 0x15c))
                         (__this_01,iVar12,*(undefined4 *)((int)__this_01->klass + 0x160));
      if (pUVar8 == (UnityEngine_GameObject *)0x0) {
LAB_0040c800:
        pUVar8 = (UnityEngine_GameObject *)0x0;
      }
      else if (pUVar8->klass != _DAT_00e64608) {
        func_0x00bec858(&uStack_34,*(undefined4 *)((int)pUVar8->klass + 0x18));
        uVar7 = func_0x00bc0478(uStack_34);
        func_0x00bbf534(uVar7,0);
        func_0x00bf260c(&uStack_34);
        goto LAB_0040c800;
      }
      handle.value = _DAT_00e63358;
      if (((*(byte *)(_DAT_00e635e4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e635e4 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      type = System.Type::GetTypeFromHandle((void *)0x0,handle,(void *)0x0);
      if (pUVar8 == (UnityEngine_GameObject *)0x0) {
        func_0x00bbf674();
      }
      pUVar10 = (UnityEngine_AudioSource *)
                UnityEngine.GameObject::GetComponent(pUVar8,type,(void *)0x0);
      __this_05 = (UnityEngine_AudioSource *)0x0;
      if (((pUVar10 == (UnityEngine_AudioSource *)0x0) || (pUVar10->klass != _DAT_00e6509c)) ||
         (__this_05 = pUVar10, value = extraout_s0, pUVar10 == (UnityEngine_AudioSource *)0x0)) {
        value = (float)func_0x00bbf674();
      }
      UnityEngine.AudioSource::set_volume(__this_05,value,unaff_r4);
      iVar12 = iVar12 + 1;
      iVar4 = extraout_r0;
    } while (iVar12 < iVar9);
  }
  return SUB41(iVar4,0);
}
