// PlayIdleAnimations - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void PlayIdleAnimations__Start (PlayIdleAnimations_o* __this, const MethodInfo* method);
// RVA 0x31abb8

/* WARNING: Removing unreachable block (ram,0x0032b190) */
/* WARNING: Removing unreachable block (ram,0x0032b198) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayIdleAnimations::Start(PlayIdleAnimations *__this,void *method)

{
  bool bVar1;
  bool bVar2;
  UIOrthoCamera *x;
  UnityEngine_GameObject *obj;
  System_String *pSVar3;
  int *piVar4;
  int iVar5;
  undefined4 *puVar6;
  UnityEngine_AnimationState *__this_00;
  UnityEngine_AnimationClip *pUVar7;
  code *pcVar8;
  undefined4 uVar9;
  UnityEngine_Animation *pUVar10;
  void *pvVar11;
  ushort uVar12;
  undefined4 uStack_28;
  
  if (cRam00e72a54 == '\0') {
    func_0x00b9583c(0x1f90);
    cRam00e72a54 = '\x01';
  }
  x = UnityEngine.Component::GetComponentInChildren<UIOrthoCamera>
                ((UnityEngine_Component *)__this,_DAT_00e69208);
  __this->mAnim = (UnityEngine_Animation *)x;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar1 = UnityEngine.Object::op_Equality
                    ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar1) {
    obj = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0);
    if (((*(byte *)(_DAT_00e64fd4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fd4 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pSVar3 = NGUITools::GetHierarchy((void *)0x0,obj,(void *)0x0);
    if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pSVar3 = System.String::Concat((void *)0x0,pSVar3,_DAT_00e71914,(void *)0x0);
    if (((*(byte *)(_DAT_00e64360 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64360 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UnityEngine.Debug::LogWarning((void *)0x0,pSVar3,(void *)0x0);
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    if (cRam00e75c10 == '\0') {
      func_0x00b9583c(0x1db8,__this,0);
      cRam00e75c10 = '\x01';
    }
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    if (pcRam00e75c0c == (code *)0x0) {
      pcVar8 = (code *)func_0x00bebd04(&UNK_00c4989d);
      if (pcVar8 == (code *)0x0) {
        uVar9 = func_0x00bc07f0(&UNK_00c4989d);
        func_0x00bbf534(uVar9,0);
      }
      pcRam00e75c0c = pcVar8;
    }
                    /* WARNING: Could not recover jumptable at 0x00ae4a7c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam00e75c0c)(__this,0);
    return;
  }
  pUVar10 = __this->mAnim;
  if (pUVar10 == (UnityEngine_Animation *)0x0) {
    func_0x00bbf674();
  }
  piVar4 = UnityEngine.Animation::GetEnumerator(pUVar10,(void *)0x0);
LAB_0032add4:
  if (piVar4 == (int *)0x0) {
    func_0x00bbf674();
  }
  iVar5 = *piVar4;
  if (*(ushort *)(iVar5 + 0xaa) != 0) {
    uVar12 = 0;
    do {
      if (*(int *)(*(int *)(iVar5 + 0x4c) + (uint)uVar12 * 8) == _DAT_00e63654) {
        puVar6 = (undefined4 *)
                 (iVar5 + *(int *)(*(int *)(iVar5 + 0x4c) + (uint)uVar12 * 8 + 4) * 8 + 0xbc);
        goto LAB_0032ae3c;
      }
      uVar12 = uVar12 + 1;
    } while (uVar12 < *(ushort *)(iVar5 + 0xaa));
  }
  puVar6 = (undefined4 *)func_0x00b8bcb4(piVar4,_DAT_00e63654,1);
LAB_0032ae3c:
  iVar5 = (*(code *)*puVar6)(piVar4,puVar6[1]);
  if (iVar5 != 0) {
    if (piVar4 == (int *)0x0) {
      func_0x00bbf674();
    }
    iVar5 = *piVar4;
    if (*(ushort *)(iVar5 + 0xaa) != 0) {
      uVar12 = 0;
      do {
        if (*(int *)(*(int *)(iVar5 + 0x4c) + (uint)uVar12 * 8) == _DAT_00e63654) {
          puVar6 = (undefined4 *)
                   (iVar5 + *(int *)(*(int *)(iVar5 + 0x4c) + (uint)uVar12 * 8 + 4) * 8 + 0xb4);
          goto LAB_0032aec0;
        }
        uVar12 = uVar12 + 1;
      } while (uVar12 < *(ushort *)(iVar5 + 0xaa));
    }
    puVar6 = (undefined4 *)func_0x00b8bcb4(piVar4,_DAT_00e63654,0);
LAB_0032aec0:
    __this_00 = (UnityEngine_AnimationState *)(*(code *)*puVar6)(piVar4,puVar6[1]);
    if (__this_00 == (UnityEngine_AnimationState *)0x0) {
LAB_0032af14:
      func_0x00bbf674();
      __this_00 = (UnityEngine_AnimationState *)0x0;
      bVar1 = true;
    }
    else {
      if (__this_00->klass != _DAT_00e64fd0) {
        func_0x00bec858(&uStack_28,*(undefined4 *)((int)__this_00->klass + 0x18));
        uVar9 = func_0x00bc0478(uStack_28);
        func_0x00bbf534(uVar9,0);
        func_0x00bf260c(&uStack_28);
        goto LAB_0032af14;
      }
      bVar1 = false;
    }
    pUVar7 = UnityEngine.AnimationState::get_clip(__this_00,(void *)0x0);
    if (pUVar7 == (UnityEngine_AnimationClip *)0x0) {
      func_0x00bbf674();
    }
    pSVar3 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar7,(void *)0x0);
    if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar2 = System.String::op_Equality((void *)0x0,pSVar3,_DAT_00e70a34,(void *)0x0);
    if (bVar2) {
      if (bVar1) {
        func_0x00bbf674();
      }
      UnityEngine.AnimationState::set_layer(__this_00,0,(void *)0x0);
      if (bVar1) {
        func_0x00bbf674();
      }
      pUVar7 = UnityEngine.AnimationState::get_clip(__this_00,(void *)0x0);
      __this->mIdle = pUVar7;
      pUVar10 = __this->mAnim;
      if (pUVar7 == (UnityEngine_AnimationClip *)0x0) {
        func_0x00bbf674();
      }
      pSVar3 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar7,(void *)0x0);
      if (pUVar10 == (UnityEngine_Animation *)0x0) {
        func_0x00bbf674();
      }
      UnityEngine.Animation::Play(pUVar10,pSVar3,(void *)0x0);
    }
    else {
      if (bVar1) {
        func_0x00bbf674();
      }
      pUVar7 = UnityEngine.AnimationState::get_clip(__this_00,(void *)0x0);
      if (pUVar7 == (UnityEngine_AnimationClip *)0x0) {
        func_0x00bbf674();
      }
      pSVar3 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar7,(void *)0x0);
      if (pSVar3 == (System_String *)0x0) {
        func_0x00bbf674();
      }
      bVar2 = System.String::StartsWith(pSVar3,_DAT_00e70a34,(void *)0x0);
      if (bVar2) {
        if (bVar1) {
          func_0x00bbf674();
        }
        UnityEngine.AnimationState::set_layer(__this_00,1,(void *)0x0);
        pvVar11 = __this->mBreaks;
        if (bVar1) {
          func_0x00bbf674();
        }
        pUVar7 = UnityEngine.AnimationState::get_clip(__this_00,(void *)0x0);
        if (pvVar11 == (void *)0x0) {
          func_0x00bbf674();
        }
        System.Collections.Generic.List<Renderer>::Add
                  (pvVar11,(UnityEngine_Renderer *)pUVar7,_DAT_00e6920c);
      }
    }
    goto LAB_0032add4;
  }
  piVar4 = (int *)func_0x00bcd4d4(piVar4,_DAT_00e6365c);
  if (piVar4 != (int *)0x0) {
    iVar5 = *piVar4;
    if (*(ushort *)(iVar5 + 0xaa) != 0) {
      uVar12 = 0;
      do {
        if (*(int *)(*(int *)(iVar5 + 0x4c) + (uint)uVar12 * 8) == _DAT_00e6365c) {
          puVar6 = (undefined4 *)
                   (iVar5 + *(int *)(*(int *)(iVar5 + 0x4c) + (uint)uVar12 * 8 + 4) * 8 + 0xb4);
          goto LAB_0032b17c;
        }
        uVar12 = uVar12 + 1;
      } while (uVar12 < *(ushort *)(iVar5 + 0xaa));
    }
    puVar6 = (undefined4 *)func_0x00b8bcb4(piVar4,_DAT_00e6365c,0);
LAB_0032b17c:
    (*(code *)*puVar6)(piVar4,puVar6[1]);
  }
  pvVar11 = __this->mBreaks;
  if (pvVar11 == (void *)0x0) {
    func_0x00bbf674();
  }
  iVar5 = System.Collections.Generic.List<IEventSystemHandler>::get_Count(pvVar11,_DAT_00e69210);
  if (iVar5 == 0) {
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UnityEngine.Object::Destroy((void *)0x0,(UnityEngine_Object *)__this,(void *)0x0);
  }
  return;
}
