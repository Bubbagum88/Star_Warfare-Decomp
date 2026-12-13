// AudioManager - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void AudioManager__SetMusicVolume (AudioManager_o* __this, float volume, const MethodInfo* method);
// RVA 0x3fc924

/* WARNING: Removing unreachable block (ram,0x0040cc88) */
/* WARNING: Removing unreachable block (ram,0x0040cc90) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AudioManager::SetMusicVolume(AudioManager *__this,float volume,void *method)

{
  System_RuntimeTypeHandle SVar1;
  bool bVar2;
  bool bVar3;
  System_Collections_ArrayList *__this_00;
  UnityEngine_Transform *__this_01;
  int *piVar4;
  int iVar5;
  undefined4 *puVar6;
  UnityEngine_Object *__this_02;
  void *pvVar7;
  undefined4 uVar8;
  System_String *__this_03;
  UnityEngine_GameObject *pUVar9;
  System_Type *pSVar10;
  UnityEngine_AudioSource *pUVar11;
  UnityEngine_AudioSource *pUVar12;
  ushort uVar13;
  int iVar14;
  float extraout_s0;
  float fVar15;
  float extraout_s0_00;
  undefined4 uStack_38;
  undefined4 uStack_34;
  
  if (cRam00e72d31 == '\0') {
    volume = (float)func_0x00b9583c(0x5e7);
    cRam00e72d31 = '\x01';
  }
  __this->musicVolume = (float)method;
  __this_00 = (System_Collections_ArrayList *)func_0x00bcd2dc(volume,_DAT_00e635d0);
  System.Collections.ArrayList::_ctor(__this_00,(void *)0x0);
  __this_01 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
  if (__this_01 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  piVar4 = UnityEngine.Transform::GetEnumerator(__this_01,(void *)0x0);
LAB_0040c9e8:
  if (piVar4 == (int *)0x0) {
    func_0x00bbf674();
  }
  iVar5 = *piVar4;
  if (*(ushort *)(iVar5 + 0xaa) != 0) {
    uVar13 = 0;
    do {
      if (*(int *)(*(int *)(iVar5 + 0x4c) + (uint)uVar13 * 8) == _DAT_00e63654) {
        puVar6 = (undefined4 *)
                 (iVar5 + *(int *)(*(int *)(iVar5 + 0x4c) + (uint)uVar13 * 8 + 4) * 8 + 0xbc);
        goto LAB_0040ca50;
      }
      uVar13 = uVar13 + 1;
    } while (uVar13 < *(ushort *)(iVar5 + 0xaa));
  }
  puVar6 = (undefined4 *)func_0x00b8bcb4(piVar4,_DAT_00e63654,1);
LAB_0040ca50:
  iVar5 = (*(code *)*puVar6)(piVar4,puVar6[1]);
  if (iVar5 != 0) {
    if (piVar4 == (int *)0x0) {
      func_0x00bbf674();
    }
    iVar5 = *piVar4;
    if (*(ushort *)(iVar5 + 0xaa) != 0) {
      uVar13 = 0;
      do {
        if (*(int *)(*(int *)(iVar5 + 0x4c) + (uint)uVar13 * 8) == _DAT_00e63654) {
          puVar6 = (undefined4 *)
                   (iVar5 + *(int *)(*(int *)(iVar5 + 0x4c) + (uint)uVar13 * 8 + 4) * 8 + 0xb4);
          goto LAB_0040cad0;
        }
        uVar13 = uVar13 + 1;
      } while (uVar13 < *(ushort *)(iVar5 + 0xaa));
    }
    puVar6 = (undefined4 *)func_0x00b8bcb4(piVar4,_DAT_00e63654,0);
LAB_0040cad0:
    __this_02 = (UnityEngine_Object *)(*(code *)*puVar6)(piVar4,puVar6[1]);
    if (__this_02 == (UnityEngine_Object *)0x0) {
LAB_0040cb44:
      func_0x00bbf674();
      __this_02 = (UnityEngine_Object *)0x0;
      bVar3 = true;
    }
    else {
      pvVar7 = __this_02->klass;
      if (((uint)*(byte *)((int)pvVar7 + 0xac) < (uint)*(byte *)(_DAT_00e650a0 + 0xac)) ||
         (bVar3 = false,
         *(int *)(*(int *)((int)pvVar7 + 0x58) + (uint)*(byte *)(_DAT_00e650a0 + 0xac) * 4 + -4) !=
         _DAT_00e650a0)) {
        func_0x00bec858(&uStack_38,*(undefined4 *)((int)pvVar7 + 0x18));
        uVar8 = func_0x00bc0478(uStack_38);
        func_0x00bbf534(uVar8,0);
        func_0x00bf260c(&uStack_38);
        goto LAB_0040cb44;
      }
    }
    __this_03 = UnityEngine.Object::get_name(__this_02,(void *)0x0);
    if (__this_03 == (System_String *)0x0) {
      func_0x00bbf674();
    }
    bVar2 = System.String::StartsWith(__this_03,_DAT_00e70cac,(void *)0x0);
    if (bVar2) {
      if (bVar3) {
        func_0x00bbf674();
      }
      pUVar9 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this_02,(void *)0x0)
      ;
      if (__this_00 == (System_Collections_ArrayList *)0x0) {
        func_0x00bbf674();
      }
      (**(code **)((int)__this_00->klass + 0x1a4))
                (__this_00,pUVar9,*(undefined4 *)((int)__this_00->klass + 0x1a8));
    }
    goto LAB_0040c9e8;
  }
  piVar4 = (int *)func_0x00bcd4d4(piVar4,_DAT_00e6365c);
  if (piVar4 != (int *)0x0) {
    iVar5 = *piVar4;
    if (*(ushort *)(iVar5 + 0xaa) != 0) {
      uVar13 = 0;
      do {
        if (*(int *)(*(int *)(iVar5 + 0x4c) + (uint)uVar13 * 8) == _DAT_00e6365c) {
          puVar6 = (undefined4 *)
                   (iVar5 + *(int *)(*(int *)(iVar5 + 0x4c) + (uint)uVar13 * 8 + 4) * 8 + 0xb4);
          goto LAB_0040cc74;
        }
        uVar13 = uVar13 + 1;
      } while (uVar13 < *(ushort *)(iVar5 + 0xaa));
    }
    puVar6 = (undefined4 *)func_0x00b8bcb4(piVar4,_DAT_00e6365c,0);
LAB_0040cc74:
    (*(code *)*puVar6)(piVar4,puVar6[1]);
  }
  pUVar9 = UnityEngine.GameObject::Find((void *)0x0,_DAT_00e70cb4,(void *)0x0);
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar3 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)pUVar9,(UnityEngine_Object *)0x0,(void *)0x0)
  ;
  SVar1.value = _DAT_00e63358;
  if (bVar3) {
    if (((*(byte *)(_DAT_00e635e4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e635e4 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pSVar10 = System.Type::GetTypeFromHandle((void *)0x0,SVar1,(void *)0x0);
    if (pUVar9 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    pUVar11 = (UnityEngine_AudioSource *)
              UnityEngine.GameObject::GetComponent(pUVar9,pSVar10,(void *)0x0);
    pUVar12 = (UnityEngine_AudioSource *)0x0;
    if (((pUVar11 == (UnityEngine_AudioSource *)0x0) || (pUVar11->klass != _DAT_00e6509c)) ||
       (pUVar12 = pUVar11, fVar15 = extraout_s0, pUVar11 == (UnityEngine_AudioSource *)0x0)) {
      fVar15 = (float)func_0x00bbf674();
    }
    UnityEngine.AudioSource::set_volume(pUVar12,fVar15,method);
  }
  if (__this_00 == (System_Collections_ArrayList *)0x0) {
    func_0x00bbf674();
  }
  iVar5 = (**(code **)((int)__this_00->klass + 0x16c))
                    (__this_00,*(undefined4 *)((int)__this_00->klass + 0x170));
  if (0 < iVar5) {
    iVar14 = 0;
    do {
      if (__this_00 == (System_Collections_ArrayList *)0x0) {
        func_0x00bbf674();
      }
      pUVar9 = (UnityEngine_GameObject *)
               (**(code **)((int)__this_00->klass + 0x15c))
                         (__this_00,iVar14,*(undefined4 *)((int)__this_00->klass + 0x160));
      if (pUVar9 == (UnityEngine_GameObject *)0x0) {
LAB_0040ce6c:
        pUVar9 = (UnityEngine_GameObject *)0x0;
      }
      else if (pUVar9->klass != _DAT_00e64608) {
        func_0x00bec858(&uStack_34,*(undefined4 *)((int)pUVar9->klass + 0x18));
        uVar8 = func_0x00bc0478(uStack_34);
        func_0x00bbf534(uVar8,0);
        func_0x00bf260c(&uStack_34);
        goto LAB_0040ce6c;
      }
      SVar1.value = _DAT_00e63358;
      if (((*(byte *)(_DAT_00e635e4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e635e4 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pSVar10 = System.Type::GetTypeFromHandle((void *)0x0,SVar1,(void *)0x0);
      if (pUVar9 == (UnityEngine_GameObject *)0x0) {
        func_0x00bbf674();
      }
      pUVar11 = (UnityEngine_AudioSource *)
                UnityEngine.GameObject::GetComponent(pUVar9,pSVar10,(void *)0x0);
      pUVar12 = (UnityEngine_AudioSource *)0x0;
      if (((pUVar11 == (UnityEngine_AudioSource *)0x0) || (pUVar11->klass != _DAT_00e6509c)) ||
         (pUVar12 = pUVar11, fVar15 = extraout_s0_00, pUVar11 == (UnityEngine_AudioSource *)0x0)) {
        fVar15 = (float)func_0x00bbf674();
      }
      UnityEngine.AudioSource::set_volume(pUVar12,fVar15,method);
      iVar14 = iVar14 + 1;
    } while (iVar14 < iVar5);
  }
  return;
}
