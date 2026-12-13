// UserState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UserState__SetMusicVolume (UserState_o* __this, float volume, const MethodInfo* method);
// RVA 0x2bc82c

/* WARNING: Removing unreachable block (ram,0x0040cc88) */
/* WARNING: Removing unreachable block (ram,0x0040cc90) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::SetMusicVolume(UserState *__this,float volume,void *method)

{
  System_RuntimeTypeHandle SVar1;
  bool bVar2;
  bool bVar3;
  AudioManager *pAVar4;
  System_Collections_ArrayList *__this_00;
  UnityEngine_Transform *__this_01;
  int *piVar5;
  int iVar6;
  undefined4 *puVar7;
  UnityEngine_Object *__this_02;
  void *pvVar8;
  undefined4 uVar9;
  System_String *__this_03;
  UnityEngine_GameObject *pUVar10;
  System_Type *pSVar11;
  UnityEngine_AudioSource *pUVar12;
  UnityEngine_AudioSource *pUVar13;
  ushort uVar14;
  int iVar15;
  float extraout_s0;
  float fVar16;
  float extraout_s0_00;
  undefined4 uStack_38;
  undefined4 auStack_34 [6];
  
  if (cRam00e72883 == '\0') {
    func_0x00b9583c(0x3031);
    cRam00e72883 = '\x01';
  }
  __this->musicVolume = (float)method;
  pAVar4 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar2 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)pAVar4,(UnityEngine_Object *)0x0,(void *)0x0)
  ;
  if (!bVar2) {
    return;
  }
  pAVar4 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
  if (pAVar4 == (AudioManager *)0x0) {
    func_0x00bbf674();
  }
  if (cRam00e72d31 == '\0') {
    func_0x00b9583c(0x5e7,method,0);
    cRam00e72d31 = '\x01';
  }
  pAVar4->musicVolume = (float)method;
  __this_00 = (System_Collections_ArrayList *)func_0x00bcd2dc(_DAT_00e635d0);
  System.Collections.ArrayList::_ctor(__this_00,(void *)0x0);
  __this_01 = UnityEngine.Component::get_transform((UnityEngine_Component *)pAVar4,(void *)0x0);
  if (__this_01 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  piVar5 = UnityEngine.Transform::GetEnumerator(__this_01,(void *)0x0);
LAB_0040c9e8:
  if (piVar5 == (int *)0x0) {
    func_0x00bbf674();
  }
  iVar6 = *piVar5;
  if (*(ushort *)(iVar6 + 0xaa) != 0) {
    uVar14 = 0;
    do {
      if (*(int *)(*(int *)(iVar6 + 0x4c) + (uint)uVar14 * 8) == _DAT_00e63654) {
        puVar7 = (undefined4 *)
                 (iVar6 + *(int *)(*(int *)(iVar6 + 0x4c) + (uint)uVar14 * 8 + 4) * 8 + 0xbc);
        goto LAB_0040ca50;
      }
      uVar14 = uVar14 + 1;
    } while (uVar14 < *(ushort *)(iVar6 + 0xaa));
  }
  puVar7 = (undefined4 *)func_0x00b8bcb4(piVar5,_DAT_00e63654,1);
LAB_0040ca50:
  iVar6 = (*(code *)*puVar7)(piVar5,puVar7[1]);
  if (iVar6 != 0) {
    if (piVar5 == (int *)0x0) {
      func_0x00bbf674();
    }
    iVar6 = *piVar5;
    if (*(ushort *)(iVar6 + 0xaa) != 0) {
      uVar14 = 0;
      do {
        if (*(int *)(*(int *)(iVar6 + 0x4c) + (uint)uVar14 * 8) == _DAT_00e63654) {
          puVar7 = (undefined4 *)
                   (iVar6 + *(int *)(*(int *)(iVar6 + 0x4c) + (uint)uVar14 * 8 + 4) * 8 + 0xb4);
          goto LAB_0040cad0;
        }
        uVar14 = uVar14 + 1;
      } while (uVar14 < *(ushort *)(iVar6 + 0xaa));
    }
    puVar7 = (undefined4 *)func_0x00b8bcb4(piVar5,_DAT_00e63654,0);
LAB_0040cad0:
    __this_02 = (UnityEngine_Object *)(*(code *)*puVar7)(piVar5,puVar7[1]);
    if (__this_02 == (UnityEngine_Object *)0x0) {
LAB_0040cb44:
      func_0x00bbf674();
      __this_02 = (UnityEngine_Object *)0x0;
      bVar2 = true;
    }
    else {
      pvVar8 = __this_02->klass;
      if (((uint)*(byte *)((int)pvVar8 + 0xac) < (uint)*(byte *)(_DAT_00e650a0 + 0xac)) ||
         (bVar2 = false,
         *(int *)(*(int *)((int)pvVar8 + 0x58) + (uint)*(byte *)(_DAT_00e650a0 + 0xac) * 4 + -4) !=
         _DAT_00e650a0)) {
        func_0x00bec858(&uStack_38,*(undefined4 *)((int)pvVar8 + 0x18));
        uVar9 = func_0x00bc0478(uStack_38);
        func_0x00bbf534(uVar9,0);
        func_0x00bf260c(&uStack_38);
        goto LAB_0040cb44;
      }
    }
    __this_03 = UnityEngine.Object::get_name(__this_02,(void *)0x0);
    if (__this_03 == (System_String *)0x0) {
      func_0x00bbf674();
    }
    bVar3 = System.String::StartsWith(__this_03,_DAT_00e70cac,(void *)0x0);
    if (bVar3) {
      if (bVar2) {
        func_0x00bbf674();
      }
      pUVar10 = UnityEngine.Component::get_gameObject
                          ((UnityEngine_Component *)__this_02,(void *)0x0);
      if (__this_00 == (System_Collections_ArrayList *)0x0) {
        func_0x00bbf674();
      }
      (**(code **)((int)__this_00->klass + 0x1a4))
                (__this_00,pUVar10,*(undefined4 *)((int)__this_00->klass + 0x1a8));
    }
    goto LAB_0040c9e8;
  }
  piVar5 = (int *)func_0x00bcd4d4(piVar5,_DAT_00e6365c);
  if (piVar5 != (int *)0x0) {
    iVar6 = *piVar5;
    if (*(ushort *)(iVar6 + 0xaa) != 0) {
      uVar14 = 0;
      do {
        if (*(int *)(*(int *)(iVar6 + 0x4c) + (uint)uVar14 * 8) == _DAT_00e6365c) {
          puVar7 = (undefined4 *)
                   (iVar6 + *(int *)(*(int *)(iVar6 + 0x4c) + (uint)uVar14 * 8 + 4) * 8 + 0xb4);
          goto LAB_0040cc74;
        }
        uVar14 = uVar14 + 1;
      } while (uVar14 < *(ushort *)(iVar6 + 0xaa));
    }
    puVar7 = (undefined4 *)func_0x00b8bcb4(piVar5,_DAT_00e6365c,0);
LAB_0040cc74:
    (*(code *)*puVar7)(piVar5,puVar7[1]);
  }
  pUVar10 = UnityEngine.GameObject::Find((void *)0x0,_DAT_00e70cb4,(void *)0x0);
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar2 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)pUVar10,(UnityEngine_Object *)0x0,(void *)0x0
                    );
  SVar1.value = _DAT_00e63358;
  if (bVar2) {
    if (((*(byte *)(_DAT_00e635e4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e635e4 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pSVar11 = System.Type::GetTypeFromHandle((void *)0x0,SVar1,(void *)0x0);
    if (pUVar10 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    pUVar12 = (UnityEngine_AudioSource *)
              UnityEngine.GameObject::GetComponent(pUVar10,pSVar11,(void *)0x0);
    pUVar13 = (UnityEngine_AudioSource *)0x0;
    if (((pUVar12 == (UnityEngine_AudioSource *)0x0) || (pUVar12->klass != _DAT_00e6509c)) ||
       (pUVar13 = pUVar12, fVar16 = extraout_s0, pUVar12 == (UnityEngine_AudioSource *)0x0)) {
      fVar16 = (float)func_0x00bbf674();
    }
    UnityEngine.AudioSource::set_volume(pUVar13,fVar16,method);
  }
  if (__this_00 == (System_Collections_ArrayList *)0x0) {
    func_0x00bbf674();
  }
  iVar6 = (**(code **)((int)__this_00->klass + 0x16c))
                    (__this_00,*(undefined4 *)((int)__this_00->klass + 0x170));
  if (0 < iVar6) {
    iVar15 = 0;
    do {
      if (__this_00 == (System_Collections_ArrayList *)0x0) {
        func_0x00bbf674();
      }
      pUVar10 = (UnityEngine_GameObject *)
                (**(code **)((int)__this_00->klass + 0x15c))
                          (__this_00,iVar15,*(undefined4 *)((int)__this_00->klass + 0x160));
      if (pUVar10 == (UnityEngine_GameObject *)0x0) {
LAB_0040ce6c:
        pUVar10 = (UnityEngine_GameObject *)0x0;
      }
      else if (pUVar10->klass != _DAT_00e64608) {
        func_0x00bec858(auStack_34,*(undefined4 *)((int)pUVar10->klass + 0x18));
        uVar9 = func_0x00bc0478(auStack_34[0]);
        func_0x00bbf534(uVar9,0);
        func_0x00bf260c(auStack_34);
        goto LAB_0040ce6c;
      }
      SVar1.value = _DAT_00e63358;
      if (((*(byte *)(_DAT_00e635e4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e635e4 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pSVar11 = System.Type::GetTypeFromHandle((void *)0x0,SVar1,(void *)0x0);
      if (pUVar10 == (UnityEngine_GameObject *)0x0) {
        func_0x00bbf674();
      }
      pUVar12 = (UnityEngine_AudioSource *)
                UnityEngine.GameObject::GetComponent(pUVar10,pSVar11,(void *)0x0);
      pUVar13 = (UnityEngine_AudioSource *)0x0;
      if (((pUVar12 == (UnityEngine_AudioSource *)0x0) || (pUVar12->klass != _DAT_00e6509c)) ||
         (pUVar13 = pUVar12, fVar16 = extraout_s0_00, pUVar12 == (UnityEngine_AudioSource *)0x0)) {
        fVar16 = (float)func_0x00bbf674();
      }
      UnityEngine.AudioSource::set_volume(pUVar13,fVar16,method);
      iVar15 = iVar15 + 1;
    } while (iVar15 < iVar6);
  }
  return;
}
