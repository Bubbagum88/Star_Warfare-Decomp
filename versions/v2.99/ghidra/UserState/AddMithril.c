// UserState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UserState__AddMithril (UserState_o* __this, int32_t _mithrilGot, const MethodInfo* method);
// RVA 0x2bbb74

/* WARNING: Removing unreachable block (ram,0x0040bb58) */
/* WARNING: Removing unreachable block (ram,0x0040bb60) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::AddMithril(UserState *__this,int _mithrilGot,void *method)

{
  char cVar1;
  byte bVar2;
  bool bVar3;
  System_RuntimeTypeHandle handle;
  bool bVar4;
  bool bVar5;
  AudioManager *__this_00;
  System_Collections_ArrayList *__this_01;
  UnityEngine_Transform *__this_02;
  int *piVar6;
  int iVar7;
  undefined4 *puVar8;
  UnityEngine_Object *__this_03;
  void *pvVar9;
  undefined4 uVar10;
  System_String *__this_04;
  UnityEngine_GameObject *pUVar11;
  System_Type *type;
  UnityEngine_AudioSource *pUVar12;
  int in_r3;
  UnityEngine_AudioSource *__this_05;
  ushort uVar13;
  int iVar14;
  undefined4 uStack_48;
  undefined4 uStack_44;
  void *pvStack_40;
  undefined1 auStack_3c [4];
  
  bVar2 = *(byte *)((int)method + 0x1f);
  *(UserState **)(in_r3 + 4) = __this;
  if (((__this->field_0xb2 & 1) != 0) && (__this->musicVolume == 0.0)) {
    func_0x00ba83b8(__this,0,auStack_3c + 0x10);
  }
  bVar4 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)0xe150000a,(UnityEngine_Object *)0x0,
                     (void *)0x0);
  if (!bVar4) {
    return;
  }
  __this_00 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
  cVar1 = *(char *)(bVar2 + 0x5d);
  if (__this_00 == (AudioManager *)0x0) {
    func_0x00bbf674();
  }
  bVar4 = cVar1 == '\0';
  pvStack_40 = method;
  if (cRam00e72d2e == '\0') {
    func_0x00b9583c(0x5e8,bVar4,0);
    cRam00e72d2e = '\x01';
  }
  __this_00->bMuteSound = bVar4;
  __this_01 = (System_Collections_ArrayList *)func_0x00bcd2dc(_DAT_00e635d0);
  System.Collections.ArrayList::_ctor(__this_01,(void *)0x0);
  __this_02 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this_00,(void *)0x0);
  if (__this_02 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  piVar6 = UnityEngine.Transform::GetEnumerator(__this_02,(void *)0x0);
LAB_0040b8b8:
  if (piVar6 == (int *)0x0) {
    func_0x00bbf674();
  }
  iVar7 = *piVar6;
  if (*(ushort *)(iVar7 + 0xaa) != 0) {
    uVar13 = 0;
    do {
      if (*(int *)(*(int *)(iVar7 + 0x4c) + (uint)uVar13 * 8) == _DAT_00e63654) {
        puVar8 = (undefined4 *)
                 (iVar7 + *(int *)(*(int *)(iVar7 + 0x4c) + (uint)uVar13 * 8 + 4) * 8 + 0xbc);
        goto LAB_0040b920;
      }
      uVar13 = uVar13 + 1;
    } while (uVar13 < *(ushort *)(iVar7 + 0xaa));
  }
  puVar8 = (undefined4 *)func_0x00b8bcb4(piVar6,_DAT_00e63654,1);
LAB_0040b920:
  iVar7 = (*(code *)*puVar8)(piVar6,puVar8[1]);
  if (iVar7 != 0) {
    if (piVar6 == (int *)0x0) {
      func_0x00bbf674();
    }
    iVar7 = *piVar6;
    if (*(ushort *)(iVar7 + 0xaa) != 0) {
      uVar13 = 0;
      do {
        if (*(int *)(*(int *)(iVar7 + 0x4c) + (uint)uVar13 * 8) == _DAT_00e63654) {
          puVar8 = (undefined4 *)
                   (iVar7 + *(int *)(*(int *)(iVar7 + 0x4c) + (uint)uVar13 * 8 + 4) * 8 + 0xb4);
          goto LAB_0040b9a0;
        }
        uVar13 = uVar13 + 1;
      } while (uVar13 < *(ushort *)(iVar7 + 0xaa));
    }
    puVar8 = (undefined4 *)func_0x00b8bcb4(piVar6,_DAT_00e63654,0);
LAB_0040b9a0:
    __this_03 = (UnityEngine_Object *)(*(code *)*puVar8)(piVar6,puVar8[1]);
    if (__this_03 == (UnityEngine_Object *)0x0) {
LAB_0040ba14:
      func_0x00bbf674();
      __this_03 = (UnityEngine_Object *)0x0;
      bVar3 = true;
    }
    else {
      pvVar9 = __this_03->klass;
      if (((uint)*(byte *)((int)pvVar9 + 0xac) < (uint)*(byte *)(_DAT_00e650a0 + 0xac)) ||
         (bVar3 = false,
         *(int *)(*(int *)((int)pvVar9 + 0x58) + (uint)*(byte *)(_DAT_00e650a0 + 0xac) * 4 + -4) !=
         _DAT_00e650a0)) {
        func_0x00bec858(&uStack_48,*(undefined4 *)((int)pvVar9 + 0x18));
        uVar10 = func_0x00bc0478(uStack_48);
        func_0x00bbf534(uVar10,0);
        func_0x00bf260c(&uStack_48);
        goto LAB_0040ba14;
      }
    }
    __this_04 = UnityEngine.Object::get_name(__this_03,(void *)0x0);
    if (__this_04 == (System_String *)0x0) {
      func_0x00bbf674();
    }
    bVar5 = System.String::StartsWith(__this_04,_DAT_00e70cb0,(void *)0x0);
    if (bVar5) {
      if (bVar3) {
        func_0x00bbf674();
      }
      pUVar11 = UnityEngine.Component::get_gameObject
                          ((UnityEngine_Component *)__this_03,(void *)0x0);
      if (__this_01 == (System_Collections_ArrayList *)0x0) {
        func_0x00bbf674();
      }
      (**(code **)((int)__this_01->klass + 0x1a4))
                (__this_01,pUVar11,*(undefined4 *)((int)__this_01->klass + 0x1a8));
    }
    goto LAB_0040b8b8;
  }
  piVar6 = (int *)func_0x00bcd4d4(piVar6,_DAT_00e6365c);
  if (piVar6 != (int *)0x0) {
    iVar7 = *piVar6;
    if (*(ushort *)(iVar7 + 0xaa) != 0) {
      uVar13 = 0;
      do {
        if (*(int *)(*(int *)(iVar7 + 0x4c) + (uint)uVar13 * 8) == _DAT_00e6365c) {
          puVar8 = (undefined4 *)
                   (iVar7 + *(int *)(*(int *)(iVar7 + 0x4c) + (uint)uVar13 * 8 + 4) * 8 + 0xb4);
          goto LAB_0040bb44;
        }
        uVar13 = uVar13 + 1;
      } while (uVar13 < *(ushort *)(iVar7 + 0xaa));
    }
    puVar8 = (undefined4 *)func_0x00b8bcb4(piVar6,_DAT_00e6365c,0);
LAB_0040bb44:
    (*(code *)*puVar8)(piVar6,puVar8[1]);
  }
  if (__this_01 == (System_Collections_ArrayList *)0x0) {
    func_0x00bbf674();
  }
  iVar7 = (**(code **)((int)__this_01->klass + 0x16c))
                    (__this_01,*(undefined4 *)((int)__this_01->klass + 0x170));
  if (0 < iVar7) {
    iVar14 = 0;
    do {
      if (__this_01 == (System_Collections_ArrayList *)0x0) {
        func_0x00bbf674();
      }
      pUVar11 = (UnityEngine_GameObject *)
                (**(code **)((int)__this_01->klass + 0x15c))
                          (__this_01,iVar14,*(undefined4 *)((int)__this_01->klass + 0x160));
      if (pUVar11 == (UnityEngine_GameObject *)0x0) {
LAB_0040bc34:
        pUVar11 = (UnityEngine_GameObject *)0x0;
      }
      else if (pUVar11->klass != _DAT_00e64608) {
        func_0x00bec858(&uStack_44,*(undefined4 *)((int)pUVar11->klass + 0x18));
        uVar10 = func_0x00bc0478(uStack_44);
        func_0x00bbf534(uVar10,0);
        func_0x00bf260c(&uStack_44);
        goto LAB_0040bc34;
      }
      handle.value = _DAT_00e63358;
      if (((*(byte *)(_DAT_00e635e4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e635e4 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      type = System.Type::GetTypeFromHandle((void *)0x0,handle,(void *)0x0);
      if (pUVar11 == (UnityEngine_GameObject *)0x0) {
        func_0x00bbf674();
      }
      pUVar12 = (UnityEngine_AudioSource *)
                UnityEngine.GameObject::GetComponent(pUVar11,type,(void *)0x0);
      __this_05 = (UnityEngine_AudioSource *)0x0;
      if (((pUVar12 == (UnityEngine_AudioSource *)0x0) || (pUVar12->klass != _DAT_00e6509c)) ||
         (__this_05 = pUVar12, pUVar12 == (UnityEngine_AudioSource *)0x0)) {
        func_0x00bbf674();
      }
      UnityEngine.AudioSource::set_mute(__this_05,bVar4,(void *)0x0);
      iVar14 = iVar14 + 1;
    } while (iVar14 < iVar7);
  }
  return;
}
