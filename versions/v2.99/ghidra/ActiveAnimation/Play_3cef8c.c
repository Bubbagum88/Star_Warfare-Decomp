// ActiveAnimation - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void ActiveAnimation__Play (ActiveAnimation_o* __this, System_String_o* clipName, int32_t playDirection, const MethodInfo* method);
// RVA 0x3cef8c

/* WARNING: Removing unreachable block (ram,0x003df58c) */
/* WARNING: Removing unreachable block (ram,0x003df594) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ActiveAnimation::Play
               (ActiveAnimation *__this,System_String *clipName,int playDirection,void *method)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  UnityEngine_AnimationState *__this_00;
  undefined4 uVar5;
  System_String *a;
  float extraout_r0;
  float extraout_r0_00;
  void *method_00;
  float extraout_r0_01;
  float extraout_r0_02;
  UnityEngine_Object *x;
  UnityEngine_Behaviour *__this_01;
  UnityEngine_Animation *pUVar6;
  ushort uVar7;
  uint in_fpscr;
  float fVar8;
  float fVar9;
  undefined4 uStack_34;
  
  if (cRam00e72c8a == '\0') {
    func_0x00b9583c(0x55);
    cRam00e72c8a = '\x01';
  }
  x = (UnityEngine_Object *)__this->mAnim;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar1 = UnityEngine.Object::op_Inequality((void *)0x0,x,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar1) {
    UnityEngine.Behaviour::set_enabled((UnityEngine_Behaviour *)__this,true,(void *)0x0);
    __this_01 = (UnityEngine_Behaviour *)__this->mAnim;
    if (__this_01 == (UnityEngine_Behaviour *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Behaviour::set_enabled(__this_01,false,(void *)0x0);
    if ((playDirection == 0) && (playDirection = 1, __this->mLastDirection == 1)) {
      playDirection = -1;
    }
    if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar1 = System.String::IsNullOrEmpty((void *)0x0,clipName,(void *)0x0);
    pUVar6 = __this->mAnim;
    if (pUVar6 == (UnityEngine_Animation *)0x0) {
      func_0x00bbf674();
    }
    if (bVar1) {
      bVar1 = UnityEngine.Animation::get_isPlaying(pUVar6,(void *)0x0);
      if (!bVar1) {
        pUVar6 = __this->mAnim;
        if (pUVar6 == (UnityEngine_Animation *)0x0) {
          func_0x00bbf674();
        }
        bVar1 = UnityEngine.Animation::Play(pUVar6,(void *)0x0);
      }
    }
    else {
      bVar1 = UnityEngine.Animation::IsPlaying(pUVar6,clipName,(void *)0x0);
      if (!bVar1) {
        pUVar6 = __this->mAnim;
        if (pUVar6 == (UnityEngine_Animation *)0x0) {
          func_0x00bbf674();
        }
        bVar1 = UnityEngine.Animation::Play(pUVar6,clipName,(void *)0x0);
      }
    }
    pUVar6 = __this->mAnim;
    if (pUVar6 == (UnityEngine_Animation *)0x0) {
      func_0x00bbf674(bVar1);
    }
    piVar2 = UnityEngine.Animation::GetEnumerator(pUVar6,(void *)0x0);
    fVar9 = (float)VectorSignedToFloat(playDirection,(byte)(in_fpscr >> 0x16) & 3);
LAB_003df198:
    if (piVar2 == (int *)0x0) {
      func_0x00bbf674();
    }
    iVar3 = *piVar2;
    if (*(ushort *)(iVar3 + 0xaa) != 0) {
      uVar7 = 0;
      do {
        if (*(int *)(*(int *)(iVar3 + 0x4c) + (uint)uVar7 * 8) == _DAT_00e63654) {
          puVar4 = (undefined4 *)
                   (iVar3 + *(int *)(*(int *)(iVar3 + 0x4c) + (uint)uVar7 * 8 + 4) * 8 + 0xbc);
          goto LAB_003df204;
        }
        uVar7 = uVar7 + 1;
      } while (uVar7 < *(ushort *)(iVar3 + 0xaa));
    }
    puVar4 = (undefined4 *)func_0x00b8bcb4(piVar2,_DAT_00e63654,1);
LAB_003df204:
    iVar3 = (*(code *)*puVar4)(piVar2,puVar4[1]);
    if (iVar3 != 0) {
      if (piVar2 == (int *)0x0) {
        func_0x00bbf674();
      }
      iVar3 = *piVar2;
      if (*(ushort *)(iVar3 + 0xaa) != 0) {
        uVar7 = 0;
        do {
          if (*(int *)(*(int *)(iVar3 + 0x4c) + (uint)uVar7 * 8) == _DAT_00e63654) {
            puVar4 = (undefined4 *)
                     (iVar3 + *(int *)(*(int *)(iVar3 + 0x4c) + (uint)uVar7 * 8 + 4) * 8 + 0xb4);
            goto LAB_003df288;
          }
          uVar7 = uVar7 + 1;
        } while (uVar7 < *(ushort *)(iVar3 + 0xaa));
      }
      puVar4 = (undefined4 *)func_0x00b8bcb4(piVar2,_DAT_00e63654,0);
LAB_003df288:
      __this_00 = (UnityEngine_AnimationState *)(*(code *)*puVar4)(piVar2,puVar4[1]);
      if (__this_00 == (UnityEngine_AnimationState *)0x0) {
LAB_003df2dc:
        __this_00 = (UnityEngine_AnimationState *)0x0;
      }
      else if (__this_00->klass != _DAT_00e64fd0) {
        func_0x00bec858(&uStack_34,*(undefined4 *)((int)__this_00->klass + 0x18));
        uVar5 = func_0x00bc0478(uStack_34);
        func_0x00bbf534(uVar5,0);
        func_0x00bf260c(&uStack_34);
        goto LAB_003df2dc;
      }
      if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      bVar1 = System.String::IsNullOrEmpty((void *)0x0,clipName,(void *)0x0);
      if (!bVar1) goto code_r0x003df31c;
      goto LAB_003df378;
    }
    piVar2 = (int *)func_0x00bcd4d4(piVar2,_DAT_00e6365c);
    if (piVar2 != (int *)0x0) {
      iVar3 = *piVar2;
      if (*(ushort *)(iVar3 + 0xaa) != 0) {
        uVar7 = 0;
        do {
          if (*(int *)(*(int *)(iVar3 + 0x4c) + (uint)uVar7 * 8) == _DAT_00e6365c) {
            puVar4 = (undefined4 *)
                     (iVar3 + *(int *)(*(int *)(iVar3 + 0x4c) + (uint)uVar7 * 8 + 4) * 8 + 0xb4);
            goto LAB_003df574;
          }
          uVar7 = uVar7 + 1;
        } while (uVar7 < *(ushort *)(iVar3 + 0xaa));
      }
      puVar4 = (undefined4 *)func_0x00b8bcb4(piVar2,_DAT_00e6365c,0);
LAB_003df574:
      (*(code *)*puVar4)(piVar2,puVar4[1]);
    }
    __this->mLastDirection = playDirection;
    __this->mNotify = true;
    pUVar6 = __this->mAnim;
    if (pUVar6 == (UnityEngine_Animation *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Animation::Sample(pUVar6,(void *)0x0);
  }
  return;
code_r0x003df31c:
  if (__this_00 == (UnityEngine_AnimationState *)0x0) {
    func_0x00bbf674();
  }
  a = UnityEngine.AnimationState::get_name(__this_00,(void *)0x0);
  if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar1 = System.String::op_Equality((void *)0x0,a,clipName,(void *)0x0);
  if (bVar1) {
LAB_003df378:
    if (__this_00 == (UnityEngine_AnimationState *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.AnimationState::get_speed(__this_00,(void *)0x0);
    if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    if (__this_00 == (UnityEngine_AnimationState *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.AnimationState::set_speed
              (__this_00,fVar9 * ABS(extraout_r0),(void *)(fVar9 * ABS(extraout_r0)));
    if (playDirection == 1) {
      if (__this_00 == (UnityEngine_AnimationState *)0x0) {
        func_0x00bbf674();
      }
      UnityEngine.AnimationState::get_time(__this_00,(void *)0x0);
      if (__this_00 == (UnityEngine_AnimationState *)0x0) {
        func_0x00bbf674();
      }
      UnityEngine.AnimationState::get_length(__this_00,(void *)0x0);
      if (extraout_r0_01 == extraout_r0_02) {
        fVar8 = extraout_r0_01;
        if (__this_00 == (UnityEngine_AnimationState *)0x0) {
          fVar8 = (float)func_0x00bbf674();
        }
        UnityEngine.AnimationState::set_time(__this_00,fVar8,(void *)0x0);
      }
    }
    else if (playDirection == -1) {
      if (__this_00 == (UnityEngine_AnimationState *)0x0) {
        func_0x00bbf674();
      }
      UnityEngine.AnimationState::get_time(__this_00,(void *)0x0);
      if (extraout_r0_00 == 0.0) {
        if (__this_00 == (UnityEngine_AnimationState *)0x0) {
          func_0x00bbf674();
        }
        fVar8 = UnityEngine.AnimationState::get_length(__this_00,(void *)0x0);
        if (__this_00 == (UnityEngine_AnimationState *)0x0) {
          fVar8 = (float)func_0x00bbf674();
        }
        UnityEngine.AnimationState::set_time(__this_00,fVar8,method_00);
      }
    }
  }
  goto LAB_003df198;
}
