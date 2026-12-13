// UserState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UserState__SetAvatar (UserState_o* __this, int32_t bodyType, int32_t avatarID, const MethodInfo* method);
// RVA 0x2bbcbc

/* WARNING: Removing unreachable block (ram,0x0040bb58) */
/* WARNING: Removing unreachable block (ram,0x0040bb60) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::SetAvatar(UserState *__this,int bodyType,int avatarID,void *method)

{
  bool bVar1;
  System_RuntimeTypeHandle handle;
  char cVar2;
  bool bVar3;
  AudioManager *__this_00;
  System_Collections_ArrayList *__this_01;
  UnityEngine_Transform *__this_02;
  int *piVar4;
  int iVar5;
  undefined4 *puVar6;
  UnityEngine_Object *__this_03;
  void *pvVar7;
  undefined4 uVar8;
  System_String *__this_04;
  UnityEngine_GameObject *pUVar9;
  System_Type *type;
  UnityEngine_AudioSource *pUVar10;
  UnityEngine_AudioSource *__this_05;
  ushort uVar11;
  int iVar12;
  bool value;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  __this_00 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
  cVar2 = cRame5954081;
  if (__this_00 == (AudioManager *)0x0) {
    func_0x00bbf674();
  }
  value = cVar2 == '\0';
  uStack_24 = 0xe5954024;
  if (cRam00e72d2e == '\0') {
    func_0x00b9583c(0x5e8,value,0);
    cRam00e72d2e = '\x01';
  }
  __this_00->bMuteSound = value;
  __this_01 = (System_Collections_ArrayList *)func_0x00bcd2dc(_DAT_00e635d0);
  System.Collections.ArrayList::_ctor(__this_01,(void *)0x0);
  __this_02 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this_00,(void *)0x0);
  if (__this_02 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  piVar4 = UnityEngine.Transform::GetEnumerator(__this_02,(void *)0x0);
LAB_0040b8b8:
  if (piVar4 == (int *)0x0) {
    func_0x00bbf674();
  }
  iVar5 = *piVar4;
  if (*(ushort *)(iVar5 + 0xaa) != 0) {
    uVar11 = 0;
    do {
      if (*(int *)(*(int *)(iVar5 + 0x4c) + (uint)uVar11 * 8) == _DAT_00e63654) {
        puVar6 = (undefined4 *)
                 (iVar5 + *(int *)(*(int *)(iVar5 + 0x4c) + (uint)uVar11 * 8 + 4) * 8 + 0xbc);
        goto LAB_0040b920;
      }
      uVar11 = uVar11 + 1;
    } while (uVar11 < *(ushort *)(iVar5 + 0xaa));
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
      uVar11 = 0;
      do {
        if (*(int *)(*(int *)(iVar5 + 0x4c) + (uint)uVar11 * 8) == _DAT_00e63654) {
          puVar6 = (undefined4 *)
                   (iVar5 + *(int *)(*(int *)(iVar5 + 0x4c) + (uint)uVar11 * 8 + 4) * 8 + 0xb4);
          goto LAB_0040b9a0;
        }
        uVar11 = uVar11 + 1;
      } while (uVar11 < *(ushort *)(iVar5 + 0xaa));
    }
    puVar6 = (undefined4 *)func_0x00b8bcb4(piVar4,_DAT_00e63654,0);
LAB_0040b9a0:
    __this_03 = (UnityEngine_Object *)(*(code *)*puVar6)(piVar4,puVar6[1]);
    if (__this_03 == (UnityEngine_Object *)0x0) {
LAB_0040ba14:
      func_0x00bbf674();
      __this_03 = (UnityEngine_Object *)0x0;
      bVar1 = true;
    }
    else {
      pvVar7 = __this_03->klass;
      if (((uint)*(byte *)((int)pvVar7 + 0xac) < (uint)*(byte *)(_DAT_00e650a0 + 0xac)) ||
         (bVar1 = false,
         *(int *)(*(int *)((int)pvVar7 + 0x58) + (uint)*(byte *)(_DAT_00e650a0 + 0xac) * 4 + -4) !=
         _DAT_00e650a0)) {
        func_0x00bec858(&uStack_2c,*(undefined4 *)((int)pvVar7 + 0x18));
        uVar8 = func_0x00bc0478(uStack_2c);
        func_0x00bbf534(uVar8,0);
        func_0x00bf260c(&uStack_2c);
        goto LAB_0040ba14;
      }
    }
    __this_04 = UnityEngine.Object::get_name(__this_03,(void *)0x0);
    if (__this_04 == (System_String *)0x0) {
      func_0x00bbf674();
    }
    bVar3 = System.String::StartsWith(__this_04,_DAT_00e70cb0,(void *)0x0);
    if (bVar3) {
      if (bVar1) {
        func_0x00bbf674();
      }
      pUVar9 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this_03,(void *)0x0)
      ;
      if (__this_01 == (System_Collections_ArrayList *)0x0) {
        func_0x00bbf674();
      }
      (**(code **)((int)__this_01->klass + 0x1a4))
                (__this_01,pUVar9,*(undefined4 *)((int)__this_01->klass + 0x1a8));
    }
    goto LAB_0040b8b8;
  }
  piVar4 = (int *)func_0x00bcd4d4(piVar4,_DAT_00e6365c);
  if (piVar4 != (int *)0x0) {
    iVar5 = *piVar4;
    if (*(ushort *)(iVar5 + 0xaa) != 0) {
      uVar11 = 0;
      do {
        if (*(int *)(*(int *)(iVar5 + 0x4c) + (uint)uVar11 * 8) == _DAT_00e6365c) {
          puVar6 = (undefined4 *)
                   (iVar5 + *(int *)(*(int *)(iVar5 + 0x4c) + (uint)uVar11 * 8 + 4) * 8 + 0xb4);
          goto LAB_0040bb44;
        }
        uVar11 = uVar11 + 1;
      } while (uVar11 < *(ushort *)(iVar5 + 0xaa));
    }
    puVar6 = (undefined4 *)func_0x00b8bcb4(piVar4,_DAT_00e6365c,0);
LAB_0040bb44:
    (*(code *)*puVar6)(piVar4,puVar6[1]);
  }
  if (__this_01 == (System_Collections_ArrayList *)0x0) {
    func_0x00bbf674();
  }
  iVar5 = (**(code **)((int)__this_01->klass + 0x16c))
                    (__this_01,*(undefined4 *)((int)__this_01->klass + 0x170));
  if (0 < iVar5) {
    iVar12 = 0;
    do {
      if (__this_01 == (System_Collections_ArrayList *)0x0) {
        func_0x00bbf674();
      }
      pUVar9 = (UnityEngine_GameObject *)
               (**(code **)((int)__this_01->klass + 0x15c))
                         (__this_01,iVar12,*(undefined4 *)((int)__this_01->klass + 0x160));
      if (pUVar9 == (UnityEngine_GameObject *)0x0) {
LAB_0040bc34:
        pUVar9 = (UnityEngine_GameObject *)0x0;
      }
      else if (pUVar9->klass != _DAT_00e64608) {
        func_0x00bec858(&uStack_28,*(undefined4 *)((int)pUVar9->klass + 0x18));
        uVar8 = func_0x00bc0478(uStack_28);
        func_0x00bbf534(uVar8,0);
        func_0x00bf260c(&uStack_28);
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
      pUVar10 = (UnityEngine_AudioSource *)
                UnityEngine.GameObject::GetComponent(pUVar9,type,(void *)0x0);
      __this_05 = (UnityEngine_AudioSource *)0x0;
      if (((pUVar10 == (UnityEngine_AudioSource *)0x0) || (pUVar10->klass != _DAT_00e6509c)) ||
         (__this_05 = pUVar10, pUVar10 == (UnityEngine_AudioSource *)0x0)) {
        func_0x00bbf674();
      }
      UnityEngine.AudioSource::set_mute(__this_05,value,(void *)0x0);
      iVar12 = iVar12 + 1;
    } while (iVar12 < iVar5);
  }
  return;
}
