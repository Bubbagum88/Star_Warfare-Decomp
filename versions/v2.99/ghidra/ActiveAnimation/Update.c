// ActiveAnimation - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void ActiveAnimation__Update (ActiveAnimation_o* __this, const MethodInfo* method);
// RVA 0x3ce550

/* WARNING: Removing unreachable block (ram,0x003de9f4) */
/* WARNING: Removing unreachable block (ram,0x003de9fc) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ActiveAnimation::Update(ActiveAnimation *__this,void *method)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  float extraout_r0;
  int *piVar5;
  int iVar6;
  undefined4 *puVar7;
  UnityEngine_AnimationState *__this_00;
  undefined4 uVar8;
  System_String *pSVar9;
  float extraout_r0_00;
  float extraout_r0_01;
  float extraout_r0_02;
  float extraout_r0_03;
  float extraout_r0_04;
  void *method_00;
  code *pcVar10;
  UnityEngine_Animation *pUVar11;
  UnityEngine_GameObject *pUVar12;
  UnityEngine_Object *pUVar13;
  ushort uVar14;
  float fVar15;
  undefined4 uStack_3c;
  
  if (cRam00e72c89 == '\0') {
    func_0x00b9583c(0x59);
    cRam00e72c89 = '\x01';
  }
  IgnoreTimeScale::UpdateRealTimeDelta((IgnoreTimeScale *)__this,(void *)0x0);
  if (extraout_r0 != 0.0) {
    pUVar13 = (UnityEngine_Object *)__this->mAnim;
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar3 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,pUVar13,(UnityEngine_Object *)0x0,(void *)0x0);
    if (!bVar3) {
      if (pcRam00e74c7c == (code *)0x0) {
        pcVar10 = (code *)func_0x00bebd04(&UNK_00c4556c);
        if (pcVar10 == (code *)0x0) {
          uVar8 = func_0x00bc07f0(&UNK_00c4556c);
          func_0x00bbf534(uVar8,0);
        }
        pcRam00e74c7c = pcVar10;
      }
                    /* WARNING: Could not recover jumptable at 0x00919858. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*pcRam00e74c7c)(__this,0);
      return;
    }
    pUVar11 = __this->mAnim;
    if (pUVar11 == (UnityEngine_Animation *)0x0) {
      func_0x00bbf674();
    }
    piVar5 = UnityEngine.Animation::GetEnumerator(pUVar11,(void *)0x0);
    bVar3 = false;
LAB_003de644:
    bVar2 = bVar3;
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
          goto LAB_003de6ac;
        }
        uVar14 = uVar14 + 1;
      } while (uVar14 < *(ushort *)(iVar6 + 0xaa));
    }
    puVar7 = (undefined4 *)func_0x00b8bcb4(piVar5,_DAT_00e63654,1);
LAB_003de6ac:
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
            goto LAB_003de730;
          }
          uVar14 = uVar14 + 1;
        } while (uVar14 < *(ushort *)(iVar6 + 0xaa));
      }
      puVar7 = (undefined4 *)func_0x00b8bcb4(piVar5,_DAT_00e63654,0);
LAB_003de730:
      __this_00 = (UnityEngine_AnimationState *)(*(code *)*puVar7)(piVar5,puVar7[1]);
      if (__this_00 == (UnityEngine_AnimationState *)0x0) {
LAB_003de784:
        pUVar11 = __this->mAnim;
        func_0x00bbf674();
        __this_00 = (UnityEngine_AnimationState *)0x0;
        bVar1 = true;
      }
      else {
        if (__this_00->klass != _DAT_00e64fd0) {
          func_0x00bec858(&uStack_3c,*(undefined4 *)((int)__this_00->klass + 0x18));
          uVar8 = func_0x00bc0478(uStack_3c);
          func_0x00bbf534(uVar8,0);
          func_0x00bf260c(&uStack_3c);
          goto LAB_003de784;
        }
        bVar1 = false;
        pUVar11 = __this->mAnim;
      }
      pSVar9 = UnityEngine.AnimationState::get_name(__this_00,(void *)0x0);
      if (pUVar11 == (UnityEngine_Animation *)0x0) {
        func_0x00bbf674();
      }
      bVar4 = UnityEngine.Animation::IsPlaying(pUVar11,pSVar9,(void *)0x0);
      bVar3 = bVar2;
      if (bVar4) {
        if (bVar1) {
          func_0x00bbf674();
        }
        UnityEngine.AnimationState::get_speed(__this_00,(void *)0x0);
        if (bVar1) {
          func_0x00bbf674();
        }
        UnityEngine.AnimationState::get_time(__this_00,(void *)0x0);
        if (bVar1) {
          func_0x00bbf674();
        }
        fVar15 = extraout_r0 * extraout_r0_00 + extraout_r0_01;
        UnityEngine.AnimationState::set_time(__this_00,fVar15,(void *)fVar15);
        if (extraout_r0 * extraout_r0_00 < 0.0) {
          if (bVar1) {
            func_0x00bbf674();
          }
          UnityEngine.AnimationState::get_time(__this_00,(void *)0x0);
          bVar3 = true;
          if (extraout_r0_02 <= 0.0) {
            fVar15 = extraout_r0_02;
            if (bVar1) {
              fVar15 = (float)func_0x00bbf674();
            }
            UnityEngine.AnimationState::set_time(__this_00,fVar15,(void *)0x0);
            bVar3 = bVar2;
          }
        }
        else {
          if (bVar1) {
            func_0x00bbf674();
          }
          UnityEngine.AnimationState::get_time(__this_00,(void *)0x0);
          if (bVar1) {
            func_0x00bbf674();
          }
          UnityEngine.AnimationState::get_length(__this_00,(void *)0x0);
          bVar3 = true;
          if (extraout_r0_04 <= extraout_r0_03) {
            if (bVar1) {
              func_0x00bbf674();
            }
            fVar15 = UnityEngine.AnimationState::get_length(__this_00,(void *)0x0);
            if (bVar1) {
              fVar15 = (float)func_0x00bbf674();
            }
            UnityEngine.AnimationState::set_time(__this_00,fVar15,method_00);
            bVar3 = bVar2;
          }
        }
      }
      goto LAB_003de644;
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
            goto LAB_003de9e0;
          }
          uVar14 = uVar14 + 1;
        } while (uVar14 < *(ushort *)(iVar6 + 0xaa));
      }
      puVar7 = (undefined4 *)func_0x00b8bcb4(piVar5,_DAT_00e6365c,0);
LAB_003de9e0:
      (*(code *)*puVar7)(piVar5,puVar7[1]);
    }
    pUVar11 = __this->mAnim;
    if (pUVar11 == (UnityEngine_Animation *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Animation::Sample(pUVar11,(void *)0x0);
    if ((!bVar2) &&
       (UnityEngine.Behaviour::set_enabled((UnityEngine_Behaviour *)__this,false,(void *)0x0),
       __this->mNotify != false)) {
      __this->mNotify = false;
      if (__this->onFinished != (ActiveAnimation_OnFinished *)0x0) {
        ActiveAnimation.OnFinished::Invoke(__this->onFinished,__this,(void *)0x0);
      }
      pUVar13 = (UnityEngine_Object *)__this->eventReceiver;
      if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      bVar3 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,pUVar13,(UnityEngine_Object *)0x0,(void *)0x0);
      if (bVar3) {
        pSVar9 = __this->callWhenFinished;
        if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        bVar3 = System.String::IsNullOrEmpty((void *)0x0,pSVar9,(void *)0x0);
        if (!bVar3) {
          pUVar12 = __this->eventReceiver;
          pSVar9 = __this->callWhenFinished;
          if (pUVar12 == (UnityEngine_GameObject *)0x0) {
            func_0x00bbf674();
          }
          UnityEngine.GameObject::SendMessage(pUVar12,pSVar9,__this,1,(void *)0x0);
        }
      }
      if ((__this->mDisableDirection != 0) && (__this->mLastDirection == __this->mDisableDirection))
      {
        pUVar12 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0)
        ;
        if (((*(byte *)(_DAT_00e64fd4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fd4 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        NGUITools::SetActive((void *)0x0,pUVar12,false,(void *)0x0);
      }
    }
  }
  return;
}
