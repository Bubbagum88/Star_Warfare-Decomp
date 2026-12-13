// ActiveAnimation - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void ActiveAnimation__Reset (ActiveAnimation_o* __this, const MethodInfo* method);
// RVA 0x3ce1bc

/* WARNING: Removing unreachable block (ram,0x003de4ec) */
/* WARNING: Removing unreachable block (ram,0x003de4f4) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ActiveAnimation::Reset(ActiveAnimation *__this,void *method)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  UnityEngine_AnimationState *__this_00;
  undefined4 uVar5;
  void *method_00;
  UnityEngine_Object *x;
  UnityEngine_Animation *__this_01;
  ushort uVar6;
  float extraout_s0;
  float fVar7;
  undefined4 uStack_28;
  
  if (cRam00e72c88 == '\0') {
    func_0x00b9583c(0x57);
    cRam00e72c88 = '\x01';
  }
  x = (UnityEngine_Object *)__this->mAnim;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar1 = UnityEngine.Object::op_Inequality((void *)0x0,x,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar1) {
    __this_01 = __this->mAnim;
    if (__this_01 == (UnityEngine_Animation *)0x0) {
      func_0x00bbf674();
    }
    piVar2 = UnityEngine.Animation::GetEnumerator(__this_01,(void *)0x0);
LAB_003de280:
    if (piVar2 == (int *)0x0) {
      func_0x00bbf674();
    }
    iVar3 = *piVar2;
    if (*(ushort *)(iVar3 + 0xaa) != 0) {
      uVar6 = 0;
      do {
        if (*(int *)(*(int *)(iVar3 + 0x4c) + (uint)uVar6 * 8) == _DAT_00e63654) {
          puVar4 = (undefined4 *)
                   (iVar3 + *(int *)(*(int *)(iVar3 + 0x4c) + (uint)uVar6 * 8 + 4) * 8 + 0xbc);
          goto LAB_003de2e8;
        }
        uVar6 = uVar6 + 1;
      } while (uVar6 < *(ushort *)(iVar3 + 0xaa));
    }
    puVar4 = (undefined4 *)func_0x00b8bcb4(piVar2,_DAT_00e63654,1);
LAB_003de2e8:
    iVar3 = (*(code *)*puVar4)(piVar2,puVar4[1]);
    if (iVar3 != 0) {
      if (piVar2 == (int *)0x0) {
        func_0x00bbf674();
      }
      iVar3 = *piVar2;
      if (*(ushort *)(iVar3 + 0xaa) != 0) {
        uVar6 = 0;
        do {
          if (*(int *)(*(int *)(iVar3 + 0x4c) + (uint)uVar6 * 8) == _DAT_00e63654) {
            puVar4 = (undefined4 *)
                     (iVar3 + *(int *)(*(int *)(iVar3 + 0x4c) + (uint)uVar6 * 8 + 4) * 8 + 0xb4);
            goto LAB_003de368;
          }
          uVar6 = uVar6 + 1;
        } while (uVar6 < *(ushort *)(iVar3 + 0xaa));
      }
      puVar4 = (undefined4 *)func_0x00b8bcb4(piVar2,_DAT_00e63654,0);
LAB_003de368:
      __this_00 = (UnityEngine_AnimationState *)(*(code *)*puVar4)(piVar2,puVar4[1]);
      fVar7 = extraout_s0;
      if (__this_00 == (UnityEngine_AnimationState *)0x0) {
LAB_003de3bc:
        __this_00 = (UnityEngine_AnimationState *)0x0;
      }
      else if (__this_00->klass != _DAT_00e64fd0) {
        func_0x00bec858(&uStack_28,*(undefined4 *)((int)__this_00->klass + 0x18));
        uVar5 = func_0x00bc0478(uStack_28);
        func_0x00bbf534(uVar5,0);
        fVar7 = (float)func_0x00bf260c(&uStack_28);
        goto LAB_003de3bc;
      }
      if (__this->mLastDirection == -1) {
        if (__this_00 == (UnityEngine_AnimationState *)0x0) {
          func_0x00bbf674();
        }
        fVar7 = UnityEngine.AnimationState::get_length(__this_00,(void *)0x0);
        if (__this_00 == (UnityEngine_AnimationState *)0x0) {
          fVar7 = (float)func_0x00bbf674();
        }
        UnityEngine.AnimationState::set_time(__this_00,fVar7,method_00);
      }
      else if (__this->mLastDirection == 1) {
        if (__this_00 == (UnityEngine_AnimationState *)0x0) {
          fVar7 = (float)func_0x00bbf674();
        }
        UnityEngine.AnimationState::set_time(__this_00,fVar7,(void *)0x0);
      }
      goto LAB_003de280;
    }
    piVar2 = (int *)func_0x00bcd4d4(piVar2,_DAT_00e6365c);
    if (piVar2 != (int *)0x0) {
      iVar3 = *piVar2;
      if (*(ushort *)(iVar3 + 0xaa) != 0) {
        uVar6 = 0;
        do {
          if (*(int *)(*(int *)(iVar3 + 0x4c) + (uint)uVar6 * 8) == _DAT_00e6365c) {
            puVar4 = (undefined4 *)
                     (iVar3 + *(int *)(*(int *)(iVar3 + 0x4c) + (uint)uVar6 * 8 + 4) * 8 + 0xb4);
            goto LAB_003de4d8;
          }
          uVar6 = uVar6 + 1;
        } while (uVar6 < *(ushort *)(iVar3 + 0xaa));
      }
      puVar4 = (undefined4 *)func_0x00b8bcb4(piVar2,_DAT_00e6365c,0);
LAB_003de4d8:
      (*(code *)*puVar4)(piVar2,puVar4[1]);
    }
  }
  return;
}
