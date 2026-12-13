// UserState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UserState__SetPlayMusic (UserState_o* __this, bool isPlay, const MethodInfo* method);
// RVA 0x2bc654

/* WARNING: Removing unreachable block (ram,0x0040c0ac) */
/* WARNING: Removing unreachable block (ram,0x0040c0b4) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::SetPlayMusic(UserState *__this,bool isPlay,void *method)

{
  System_RuntimeTypeHandle SVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  AudioManager *pAVar5;
  System_Collections_ArrayList *__this_00;
  UnityEngine_Transform *__this_01;
  int *piVar6;
  int iVar7;
  undefined4 *puVar8;
  UnityEngine_Object *__this_02;
  void *pvVar9;
  undefined4 uVar10;
  System_String *__this_03;
  UnityEngine_GameObject *pUVar11;
  System_Type *pSVar12;
  UnityEngine_AudioSource *pUVar13;
  UnityEngine_AudioSource *pUVar14;
  ushort uVar15;
  int iVar16;
  undefined4 uStack_2c;
  undefined4 auStack_28 [3];
  
  if (cRam00e72881 == '\0') {
    func_0x00b9583c(0x3032);
    cRam00e72881 = '\x01';
  }
  __this->bPlayMusic = isPlay;
  pAVar5 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar2 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)pAVar5,(UnityEngine_Object *)0x0,(void *)0x0)
  ;
  if (!bVar2) {
    return;
  }
  pAVar5 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
  bVar2 = __this->bPlayMusic;
  if (pAVar5 == (AudioManager *)0x0) {
    func_0x00bbf674();
  }
  bVar2 = bVar2 == false;
  if (cRam00e72d2f == '\0') {
    func_0x00b9583c(0x5e6,bVar2,0);
    cRam00e72d2f = '\x01';
  }
  pAVar5->bMuteMusic = bVar2;
  __this_00 = (System_Collections_ArrayList *)func_0x00bcd2dc(_DAT_00e635d0);
  System.Collections.ArrayList::_ctor(__this_00,(void *)0x0);
  __this_01 = UnityEngine.Component::get_transform((UnityEngine_Component *)pAVar5,(void *)0x0);
  if (__this_01 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  piVar6 = UnityEngine.Transform::GetEnumerator(__this_01,(void *)0x0);
LAB_0040be0c:
  if (piVar6 == (int *)0x0) {
    func_0x00bbf674();
  }
  iVar7 = *piVar6;
  if (*(ushort *)(iVar7 + 0xaa) != 0) {
    uVar15 = 0;
    do {
      if (*(int *)(*(int *)(iVar7 + 0x4c) + (uint)uVar15 * 8) == _DAT_00e63654) {
        puVar8 = (undefined4 *)
                 (iVar7 + *(int *)(*(int *)(iVar7 + 0x4c) + (uint)uVar15 * 8 + 4) * 8 + 0xbc);
        goto LAB_0040be74;
      }
      uVar15 = uVar15 + 1;
    } while (uVar15 < *(ushort *)(iVar7 + 0xaa));
  }
  puVar8 = (undefined4 *)func_0x00b8bcb4(piVar6,_DAT_00e63654,1);
LAB_0040be74:
  iVar7 = (*(code *)*puVar8)(piVar6,puVar8[1]);
  if (iVar7 != 0) {
    if (piVar6 == (int *)0x0) {
      func_0x00bbf674();
    }
    iVar7 = *piVar6;
    if (*(ushort *)(iVar7 + 0xaa) != 0) {
      uVar15 = 0;
      do {
        if (*(int *)(*(int *)(iVar7 + 0x4c) + (uint)uVar15 * 8) == _DAT_00e63654) {
          puVar8 = (undefined4 *)
                   (iVar7 + *(int *)(*(int *)(iVar7 + 0x4c) + (uint)uVar15 * 8 + 4) * 8 + 0xb4);
          goto LAB_0040bef4;
        }
        uVar15 = uVar15 + 1;
      } while (uVar15 < *(ushort *)(iVar7 + 0xaa));
    }
    puVar8 = (undefined4 *)func_0x00b8bcb4(piVar6,_DAT_00e63654,0);
LAB_0040bef4:
    __this_02 = (UnityEngine_Object *)(*(code *)*puVar8)(piVar6,puVar8[1]);
    if (__this_02 == (UnityEngine_Object *)0x0) {
LAB_0040bf68:
      func_0x00bbf674();
      __this_02 = (UnityEngine_Object *)0x0;
      bVar4 = true;
    }
    else {
      pvVar9 = __this_02->klass;
      if (((uint)*(byte *)((int)pvVar9 + 0xac) < (uint)*(byte *)(_DAT_00e650a0 + 0xac)) ||
         (bVar4 = false,
         *(int *)(*(int *)((int)pvVar9 + 0x58) + (uint)*(byte *)(_DAT_00e650a0 + 0xac) * 4 + -4) !=
         _DAT_00e650a0)) {
        func_0x00bec858(&uStack_2c,*(undefined4 *)((int)pvVar9 + 0x18));
        uVar10 = func_0x00bc0478(uStack_2c);
        func_0x00bbf534(uVar10,0);
        func_0x00bf260c(&uStack_2c);
        goto LAB_0040bf68;
      }
    }
    __this_03 = UnityEngine.Object::get_name(__this_02,(void *)0x0);
    if (__this_03 == (System_String *)0x0) {
      func_0x00bbf674();
    }
    bVar3 = System.String::StartsWith(__this_03,_DAT_00e70cac,(void *)0x0);
    if (bVar3) {
      if (bVar4) {
        func_0x00bbf674();
      }
      pUVar11 = UnityEngine.Component::get_gameObject
                          ((UnityEngine_Component *)__this_02,(void *)0x0);
      if (__this_00 == (System_Collections_ArrayList *)0x0) {
        func_0x00bbf674();
      }
      (**(code **)((int)__this_00->klass + 0x1a4))
                (__this_00,pUVar11,*(undefined4 *)((int)__this_00->klass + 0x1a8));
    }
    goto LAB_0040be0c;
  }
  piVar6 = (int *)func_0x00bcd4d4(piVar6,_DAT_00e6365c);
  if (piVar6 != (int *)0x0) {
    iVar7 = *piVar6;
    if (*(ushort *)(iVar7 + 0xaa) != 0) {
      uVar15 = 0;
      do {
        if (*(int *)(*(int *)(iVar7 + 0x4c) + (uint)uVar15 * 8) == _DAT_00e6365c) {
          puVar8 = (undefined4 *)
                   (iVar7 + *(int *)(*(int *)(iVar7 + 0x4c) + (uint)uVar15 * 8 + 4) * 8 + 0xb4);
          goto LAB_0040c098;
        }
        uVar15 = uVar15 + 1;
      } while (uVar15 < *(ushort *)(iVar7 + 0xaa));
    }
    puVar8 = (undefined4 *)func_0x00b8bcb4(piVar6,_DAT_00e6365c,0);
LAB_0040c098:
    (*(code *)*puVar8)(piVar6,puVar8[1]);
  }
  pUVar11 = UnityEngine.GameObject::Find((void *)0x0,_DAT_00e70cb4,(void *)0x0);
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar4 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)pUVar11,(UnityEngine_Object *)0x0,(void *)0x0
                    );
  SVar1.value = _DAT_00e63358;
  if (bVar4) {
    if (((*(byte *)(_DAT_00e635e4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e635e4 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pSVar12 = System.Type::GetTypeFromHandle((void *)0x0,SVar1,(void *)0x0);
    if (pUVar11 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    pUVar13 = (UnityEngine_AudioSource *)
              UnityEngine.GameObject::GetComponent(pUVar11,pSVar12,(void *)0x0);
    pUVar14 = (UnityEngine_AudioSource *)0x0;
    if (((pUVar13 == (UnityEngine_AudioSource *)0x0) || (pUVar13->klass != _DAT_00e6509c)) ||
       (pUVar14 = pUVar13, pUVar13 == (UnityEngine_AudioSource *)0x0)) {
      func_0x00bbf674();
    }
    UnityEngine.AudioSource::set_mute(pUVar14,bVar2,(void *)0x0);
  }
  if (__this_00 == (System_Collections_ArrayList *)0x0) {
    func_0x00bbf674();
  }
  iVar7 = (**(code **)((int)__this_00->klass + 0x16c))
                    (__this_00,*(undefined4 *)((int)__this_00->klass + 0x170));
  if (0 < iVar7) {
    iVar16 = 0;
    do {
      if (__this_00 == (System_Collections_ArrayList *)0x0) {
        func_0x00bbf674();
      }
      pUVar11 = (UnityEngine_GameObject *)
                (**(code **)((int)__this_00->klass + 0x15c))
                          (__this_00,iVar16,*(undefined4 *)((int)__this_00->klass + 0x160));
      if (pUVar11 == (UnityEngine_GameObject *)0x0) {
LAB_0040c290:
        pUVar11 = (UnityEngine_GameObject *)0x0;
      }
      else if (pUVar11->klass != _DAT_00e64608) {
        func_0x00bec858(auStack_28,*(undefined4 *)((int)pUVar11->klass + 0x18));
        uVar10 = func_0x00bc0478(auStack_28[0]);
        func_0x00bbf534(uVar10,0);
        func_0x00bf260c(auStack_28);
        goto LAB_0040c290;
      }
      SVar1.value = _DAT_00e63358;
      if (((*(byte *)(_DAT_00e635e4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e635e4 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pSVar12 = System.Type::GetTypeFromHandle((void *)0x0,SVar1,(void *)0x0);
      if (pUVar11 == (UnityEngine_GameObject *)0x0) {
        func_0x00bbf674();
      }
      pUVar13 = (UnityEngine_AudioSource *)
                UnityEngine.GameObject::GetComponent(pUVar11,pSVar12,(void *)0x0);
      pUVar14 = (UnityEngine_AudioSource *)0x0;
      if (((pUVar13 == (UnityEngine_AudioSource *)0x0) || (pUVar13->klass != _DAT_00e6509c)) ||
         (pUVar14 = pUVar13, pUVar13 == (UnityEngine_AudioSource *)0x0)) {
        func_0x00bbf674();
      }
      UnityEngine.AudioSource::set_mute(pUVar14,bVar2,(void *)0x0);
      iVar16 = iVar16 + 1;
    } while (iVar16 < iVar7);
  }
  return;
}
