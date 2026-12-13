// ActiveAnimation - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool ActiveAnimation__get_isPlaying (ActiveAnimation_o* __this, const MethodInfo* method);
// RVA 0x3cdd60

/* WARNING: Removing unreachable block (ram,0x003de14c) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool ActiveAnimation::get_isPlaying(ActiveAnimation *__this,void *method)

{
  bool bVar1;
  bool bVar2;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  UnityEngine_AnimationState *__this_00;
  undefined4 uVar6;
  System_String *name;
  float extraout_r0;
  float extraout_r0_00;
  float extraout_r0_01;
  UnityEngine_Object *x;
  UnityEngine_Animation *pUVar7;
  ushort uVar8;
  bool bVar9;
  int iStack_34;
  undefined4 uStack_28;
  
  if (cRam00e72c87 == '\0') {
    func_0x00b9583c(0x54);
    cRam00e72c87 = '\x01';
  }
  x = (UnityEngine_Object *)__this->mAnim;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar9 = false;
  bVar1 = UnityEngine.Object::op_Equality((void *)0x0,x,(UnityEngine_Object *)0x0,(void *)0x0);
  if (!bVar1) {
    pUVar7 = __this->mAnim;
    if (pUVar7 == (UnityEngine_Animation *)0x0) {
      func_0x00bbf674();
    }
    piVar3 = UnityEngine.Animation::GetEnumerator(pUVar7,(void *)0x0);
    bVar9 = true;
LAB_003dde34:
    do {
      do {
        if (piVar3 == (int *)0x0) {
          func_0x00bbf674();
        }
        iVar4 = *piVar3;
        if (*(ushort *)(iVar4 + 0xaa) != 0) {
          uVar8 = 0;
          do {
            if (*(int *)(*(int *)(iVar4 + 0x4c) + (uint)uVar8 * 8) == _DAT_00e63654) {
              puVar5 = (undefined4 *)
                       (iVar4 + *(int *)(*(int *)(iVar4 + 0x4c) + (uint)uVar8 * 8 + 4) * 8 + 0xbc);
              goto LAB_003ddea0;
            }
            uVar8 = uVar8 + 1;
          } while (uVar8 < *(ushort *)(iVar4 + 0xaa));
        }
        puVar5 = (undefined4 *)func_0x00b8bcb4(piVar3,_DAT_00e63654,1);
LAB_003ddea0:
        iVar4 = (*(code *)*puVar5)(piVar3,puVar5[1]);
        if (iVar4 == 0) {
          bVar9 = false;
          iStack_34 = 199;
          goto LAB_003de094;
        }
        if (piVar3 == (int *)0x0) {
          func_0x00bbf674();
        }
        iVar4 = *piVar3;
        if (*(ushort *)(iVar4 + 0xaa) != 0) {
          uVar8 = 0;
          do {
            if (*(int *)(*(int *)(iVar4 + 0x4c) + (uint)uVar8 * 8) == _DAT_00e63654) {
              puVar5 = (undefined4 *)
                       (iVar4 + *(int *)(*(int *)(iVar4 + 0x4c) + (uint)uVar8 * 8 + 4) * 8 + 0xb4);
              goto LAB_003ddf24;
            }
            uVar8 = uVar8 + 1;
          } while (uVar8 < *(ushort *)(iVar4 + 0xaa));
        }
        puVar5 = (undefined4 *)func_0x00b8bcb4(piVar3,_DAT_00e63654,0);
LAB_003ddf24:
        __this_00 = (UnityEngine_AnimationState *)(*(code *)*puVar5)(piVar3,puVar5[1]);
        if (__this_00 == (UnityEngine_AnimationState *)0x0) {
LAB_003ddf78:
          pUVar7 = __this->mAnim;
          func_0x00bbf674();
          __this_00 = (UnityEngine_AnimationState *)0x0;
          bVar1 = true;
        }
        else {
          if (__this_00->klass != _DAT_00e64fd0) {
            func_0x00bec858(&uStack_28,*(undefined4 *)((int)__this_00->klass + 0x18));
            uVar6 = func_0x00bc0478(uStack_28);
            func_0x00bbf534(uVar6,0);
            func_0x00bf260c(&uStack_28);
            goto LAB_003ddf78;
          }
          bVar1 = false;
          pUVar7 = __this->mAnim;
        }
        name = UnityEngine.AnimationState::get_name(__this_00,(void *)0x0);
        if (pUVar7 == (UnityEngine_Animation *)0x0) {
          func_0x00bbf674();
        }
        bVar2 = UnityEngine.Animation::IsPlaying(pUVar7,name,(void *)0x0);
      } while (!bVar2);
      if (__this->mLastDirection != -1) {
        if (__this->mLastDirection != 1) {
          iStack_34 = 0xc9;
          break;
        }
        iStack_34 = 0xc9;
        if (bVar1) {
          func_0x00bbf674();
        }
        UnityEngine.AnimationState::get_time(__this_00,(void *)0x0);
        if (bVar1) {
          func_0x00bbf674();
        }
        UnityEngine.AnimationState::get_length(__this_00,(void *)0x0);
        if (extraout_r0 < extraout_r0_00) break;
        goto LAB_003dde34;
      }
      iStack_34 = 0xc9;
      if (bVar1) {
        func_0x00bbf674();
      }
      UnityEngine.AnimationState::get_time(__this_00,(void *)0x0);
    } while (extraout_r0_01 <= 0.0);
LAB_003de094:
    piVar3 = (int *)func_0x00bcd4d4(piVar3,_DAT_00e6365c);
    if (piVar3 != (int *)0x0) {
      iVar4 = *piVar3;
      if (*(ushort *)(iVar4 + 0xaa) != 0) {
        uVar8 = 0;
        do {
          if (*(int *)(*(int *)(iVar4 + 0x4c) + (uint)uVar8 * 8) == _DAT_00e6365c) {
            puVar5 = (undefined4 *)
                     (iVar4 + *(int *)(*(int *)(iVar4 + 0x4c) + (uint)uVar8 * 8 + 4) * 8 + 0xb4);
            goto LAB_003de11c;
          }
          uVar8 = uVar8 + 1;
        } while (uVar8 < *(ushort *)(iVar4 + 0xaa));
      }
      puVar5 = (undefined4 *)func_0x00b8bcb4(piVar3,_DAT_00e6365c,0);
LAB_003de11c:
      (*(code *)*puVar5)(piVar3,puVar5[1]);
    }
    if ((iStack_34 == 199) || (iStack_34 != 0xc9)) {
      bVar9 = false;
    }
  }
  return bVar9;
}
