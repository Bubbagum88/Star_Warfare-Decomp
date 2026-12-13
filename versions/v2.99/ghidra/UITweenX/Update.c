// UITweenX - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UITweenX__Update (UITweenX_o* __this, const MethodInfo* method);
// RVA 0x5275d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UITweenX::Update(UITweenX *__this,void *method)

{
  bool bVar1;
  ushort uVar2;
  undefined4 uVar3;
  UITweenX *pUVar4;
  UITweenX_VoidAction *pUVar5;
  int iVar6;
  undefined4 *puVar7;
  void *extraout_r1;
  void *extraout_r1_00;
  int *piVar8;
  void *pvVar9;
  UnityEngine_Behaviour *__this_00;
  UnityEngine_GameObject *__this_01;
  uint uVar10;
  uint uVar11;
  code *UNRECOVERED_JUMPTABLE;
  int iVar12;
  
  pvVar9 = __this->mTweens;
  if (pvVar9 == (void *)0x0) {
    return;
  }
  iVar12 = *(int *)((int)pvVar9 + 0xc);
  if (iVar12 < 1) {
    __this->mTweens = (void *)0x0;
  }
  else {
    uVar10 = 0;
    uVar11 = 1;
    pUVar4 = __this;
    while( true ) {
      if (pvVar9 == (void *)0x0) {
        func_0x00bbf674(pUVar4,method);
        method = extraout_r1;
      }
      if (*(uint *)((int)pvVar9 + 0xc) <= uVar10) {
        uVar3 = func_0x00bc04b4();
        func_0x00bbf534(uVar3,0);
        method = extraout_r1_00;
      }
      pvVar9 = (void *)((int)pvVar9 + uVar10 * 4);
      __this_00 = *(UnityEngine_Behaviour **)((int)pvVar9 + 0x10);
      if (__this_00 == (UnityEngine_Behaviour *)0x0) {
        func_0x00bbf674(pvVar9,method);
      }
      bVar1 = UnityEngine.Behaviour::get_enabled(__this_00,(void *)0x0);
      if (bVar1) {
        return;
      }
      if (__this_00 == (UnityEngine_Behaviour *)0x0) {
        func_0x00bbf674();
      }
      method = (void *)0xffffffff;
      uVar10 = uVar10 + 1;
      if (0.0 <= (float)__this_00[7].monitor) {
        method = (void *)0x1;
      }
      pUVar4 = (UITweenX *)(uint)(method == (void *)__this->disableWhenFinished);
      uVar11 = uVar11 & (uint)pUVar4;
      if (iVar12 <= (int)uVar10) break;
      pvVar9 = __this->mTweens;
    }
    __this->mTweens = (void *)0x0;
    if (uVar11 == 0) goto LAB_005376cc;
  }
  __this_01 = __this->tweenTarget;
  if (__this_01 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674(0,method);
  }
  UnityEngine.GameObject::SetActive(__this_01,false,(void *)0x0);
LAB_005376cc:
  pUVar5 = __this->act;
  if (pUVar5 == (UITweenX_VoidAction *)0x0) {
    return;
  }
  if ((UITweenX_VoidAction *)pUVar5->prev != (UITweenX_VoidAction *)0x0) {
    UITweenX.VoidAction::Invoke((UITweenX_VoidAction *)pUVar5->prev,(void *)0x0);
  }
  pvVar9 = pUVar5->method;
  UNRECOVERED_JUMPTABLE = pUVar5->method_ptr;
  piVar8 = pUVar5->m_target;
  func_0x00ba7b58(pvVar9);
  iVar12 = func_0x00bd1c80(pvVar9);
  if (iVar12 == 0) {
    if (*(char *)((int)pvVar9 + 0x2e) != '\0') {
                    /* WARNING: Could not recover jumptable at 0x005377e8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE)(0,piVar8,pvVar9);
      return;
    }
    piVar8 = (int *)0x0;
  }
  else {
    uVar2 = *(ushort *)((int)pvVar9 + 0x2c);
    if (uVar2 != 0xffff) {
      if (piVar8 != (int *)0x0) {
        uVar2 = (ushort)*(byte *)(*piVar8 + 0x95);
      }
      if ((piVar8 == (int *)0x0 || (uVar2 & 1) == 0) && (pUVar5->invoke_impl != (void *)0x0)) {
        iVar12 = func_0x00bd1c68(pvVar9);
        func_0x00bd1ce0(pvVar9);
        iVar6 = func_0x00b89e38();
        if (iVar12 == 1) {
          if (iVar6 == 1) {
            iVar12 = *piVar8;
            if (*(ushort *)(iVar12 + 0xaa) != 0) {
              uVar2 = 0;
              do {
                if (*(int *)(*(int *)(iVar12 + 0x4c) + (uint)uVar2 * 8) ==
                    *(int *)((int)pvVar9 + 0xc)) {
                  iVar12 = iVar12 + (*(int *)(*(int *)(iVar12 + 0x4c) + (uint)uVar2 * 8 + 4) +
                                    (uint)*(ushort *)((int)pvVar9 + 0x2c)) * 8 + 0xb4;
                  goto LAB_005378a4;
                }
                uVar2 = uVar2 + 1;
              } while (uVar2 < *(ushort *)(iVar12 + 0xaa));
            }
            iVar12 = func_0x00b8bcb4(piVar8);
LAB_005378a4:
            uVar3 = *(undefined4 *)(iVar12 + 4);
          }
          else {
            uVar3 = *(undefined4 *)(*piVar8 + (uint)*(ushort *)((int)pvVar9 + 0x2c) * 8 + 0xb8);
          }
          puVar7 = (undefined4 *)func_0x00ba7a8c(uVar3,pvVar9);
          UNRECOVERED_JUMPTABLE = (code *)*puVar7;
        }
        else {
          uVar10 = (uint)*(ushort *)((int)pvVar9 + 0x2c);
          if (iVar6 == 1) {
            iVar12 = func_0x00bd1ce0(pvVar9);
            iVar6 = *piVar8;
            if (*(ushort *)(iVar6 + 0xaa) != 0) {
              uVar2 = 0;
              do {
                if (*(int *)(*(int *)(iVar6 + 0x4c) + (uint)uVar2 * 8) == iVar12) {
                  puVar7 = (undefined4 *)
                           (iVar6 + (*(int *)(*(int *)(iVar6 + 0x4c) + (uint)uVar2 * 8 + 4) + uVar10
                                    ) * 8 + 0xb4);
                  goto LAB_005378d0;
                }
                uVar2 = uVar2 + 1;
              } while (uVar2 < *(ushort *)(iVar6 + 0xaa));
            }
            puVar7 = (undefined4 *)func_0x00b8bcb4(piVar8,iVar12,uVar10);
LAB_005378d0:
            UNRECOVERED_JUMPTABLE = (code *)*puVar7;
            puVar7 = (undefined4 *)puVar7[1];
          }
          else {
            iVar12 = *piVar8 + uVar10 * 8;
            UNRECOVERED_JUMPTABLE = *(code **)(iVar12 + 0xb4);
            puVar7 = *(undefined4 **)(iVar12 + 0xb8);
          }
        }
                    /* WARNING: Could not recover jumptable at 0x005378e0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*UNRECOVERED_JUMPTABLE)(piVar8,puVar7);
        return;
      }
    }
  }
                    /* WARNING: Could not recover jumptable at 0x00537804. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(piVar8,pvVar9);
  return;
}
