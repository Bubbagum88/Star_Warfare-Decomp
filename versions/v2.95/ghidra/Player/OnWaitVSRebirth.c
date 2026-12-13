// Player - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void Player__OnWaitVSRebirth (Player_o* __this, const MethodInfo* method);
// RVA 0x78284

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Player::OnWaitVSRebirth(Player *__this,void *method)

{
  bool bVar1;
  undefined4 uVar2;
  Timer *pTVar3;
  UnityEngine_GameObject *x;
  UnityEngine_SpriteRenderer *x_00;
  VersusBattleHUD *__this_00;
  UserStateUI *pUVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  void *pvVar8;
  uint uVar9;
  float interval;
  undefined4 uStack_48;
  undefined4 *puStack_44;
  int iStack_40;
  uint uStack_3c;
  int **ppiStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 *puStack_2c;
  UnityEngine_SpriteRenderer *pUStack_28;
  uint uStack_24;
  int *piStack_20;
  undefined4 uStack_1c;
  int iStack_18;
  undefined4 *puStack_14;
  
  if (cRam0141c574 == '\0') {
    uVar2 = func_0x00e8e7f8(0xda);
    *(undefined4 *)PTR_DAT_0127ccb4 = uVar2;
    uVar2 = func_0x00e8e864(0x80000116);
    *(undefined4 *)PTR_DAT_0127cb30 = uVar2;
    uVar2 = func_0x00e8f1d0(0x144);
    method = PTR_DAT_0127cfd0;
    *(undefined4 *)PTR_DAT_0127cfd0 = uVar2;
    cRam0141c574 = '\x01';
  }
  pTVar3 = (Timer *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ccb4,method);
  Timer::_ctor(pTVar3,(void *)0x0);
  __this->vsRebirthTimer = pTVar3;
  if (pTVar3 != (Timer *)0x0) {
    Timer::SetTimer(pTVar3,interval,false,(void *)0x0);
    x = UnityEngine.GameObject::Find((void *)0x0,*(System_String **)PTR_DAT_0127cfd0,(void *)0x0);
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,(void *)0x0);
    if (!bVar1) {
      return;
    }
    if (x != (UnityEngine_GameObject *)0x0) {
      x_00 = UnityEngine.GameObject::GetComponent<SpriteRenderer>(x,*(void **)PTR_DAT_0127cb30);
      bVar1 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)x_00,(UnityEngine_Object *)0x0,
                         (void *)0x0);
      if (!bVar1) {
        return;
      }
      if (x_00 != (UnityEngine_SpriteRenderer *)0x0) {
        if (cRam0141e830 == '\0') {
          uVar2 = func_0x00e8e7f8(0x3ed,0);
          *(undefined4 *)PTR_DAT_0127f004 = uVar2;
          uVar2 = func_0x00e8e7f8(0x3ec);
          *(undefined4 *)PTR_DAT_0127edc8 = uVar2;
          cRam0141e830 = '\x01';
        }
        __this_00 = (VersusBattleHUD *)x_00[3].m_UnityRuntimeReferenceData.instanceID;
        if (__this_00 != (VersusBattleHUD *)0x0) {
          uVar9 = (uint)*(byte *)((int)__this_00->klass + 0xa8);
          pvVar8 = *(void **)PTR_DAT_0127f004;
          if ((*(byte *)((int)pvVar8 + 0xa8) <= uVar9) &&
             (*(void **)(*(int *)((int)__this_00->klass + 0x58) +
                         (uint)*(byte *)((int)pvVar8 + 0xa8) * 4 + -4) == pvVar8)) {
            VersusBattleHUD::WaitVSRebirthStart(__this_00,pvVar8);
          }
          pUVar4 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
          if ((pUVar4 == (UserStateUI *)0x0) ||
             (pvVar8 = UserStateUI::GetWaitVSRebirth(pUVar4,(void *)0x0), pvVar8 == (void *)0x0)) {
            iVar5 = func_0x00e899f0();
            uStack_1c = 0x22b4e3;
            pUStack_28 = x_00;
            uStack_24 = uVar9;
            piStack_20 = (int *)((int)register0x00000054 + -8);
            if (cRam0141e834 == '\0') {
              uVar2 = func_0x00e8e7f8(0x3ed);
              *(undefined4 *)PTR_DAT_0127f004 = uVar2;
              uVar2 = func_0x00e8e7f8(0x3ec);
              *(undefined4 *)PTR_DAT_0127edc8 = uVar2;
              cRam0141e834 = '\x01';
            }
            piVar6 = *(int **)(iVar5 + 0x38);
            if (piVar6 != (int *)0x0) {
              uVar9 = (uint)*(byte *)(*piVar6 + 0xa8);
              pvVar8 = *(void **)PTR_DAT_0127f004;
              if (((*(byte *)((int)pvVar8 + 0xa8) <= uVar9) &&
                  (*(void **)(*(int *)(*piVar6 + 0x58) + (uint)*(byte *)((int)pvVar8 + 0xa8) * 4 +
                             -4) == pvVar8)) &&
                 ((WaitVSRebirthHUD *)piVar6[0x26] != (WaitVSRebirthHUD *)0x0)) {
                WaitVSRebirthHUD::Hide((WaitVSRebirthHUD *)piVar6[0x26],pvVar8);
              }
              pUVar4 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
              if ((pUVar4 == (UserStateUI *)0x0) ||
                 (pvVar8 = UserStateUI::GetWaitVSRebirth(pUVar4,(void *)0x0), pvVar8 == (void *)0x0)
                 ) {
                iVar7 = func_0x00e899f0();
                uStack_34 = 0x22b59f;
                iStack_40 = iVar5;
                uStack_3c = uVar9;
                ppiStack_38 = &piStack_20;
                if (cRam0141e838 == '\0') {
                  uVar2 = func_0x00e8e7f8(0x3ed);
                  *(undefined4 *)PTR_DAT_0127f004 = uVar2;
                  uVar2 = func_0x00e8e7f8(0x3ec);
                  *(undefined4 *)PTR_DAT_0127edc8 = uVar2;
                  cRam0141e838 = '\x01';
                }
                piVar6 = *(int **)(iVar7 + 0x38);
                if (piVar6 != (int *)0x0) {
                  pvVar8 = *(void **)PTR_DAT_0127f004;
                  if ((((uint)*(byte *)((int)pvVar8 + 0xa8) <= (uint)*(byte *)(*piVar6 + 0xa8)) &&
                      (*(void **)(*(int *)(*piVar6 + 0x58) + (uint)*(byte *)((int)pvVar8 + 0xa8) * 4
                                 + -4) == pvVar8)) &&
                     ((WaitVSRebirthHUD *)piVar6[0x26] != (WaitVSRebirthHUD *)0x0)) {
                    WaitVSRebirthHUD::OnRebirth((WaitVSRebirthHUD *)piVar6[0x26],pvVar8);
                  }
                  pUVar4 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
                  if ((pUVar4 == (UserStateUI *)0x0) ||
                     (pvVar8 = UserStateUI::GetWaitVSRebirth(pUVar4,(void *)0x0),
                     pvVar8 == (void *)0x0)) {
                    iVar5 = func_0x00e899f0();
                    if (cRam0141e83c == '\x01') {
                      uVar2 = *(undefined4 *)PTR_DAT_0127ccb4;
                    }
                    else {
                      uVar2 = func_0x00e8e7f8(0xda);
                      *(undefined4 *)PTR_DAT_0127ccb4 = uVar2;
                      cRam0141e83c = '\x01';
                    }
                    pTVar3 = (Timer *)func_0x00e919f4(uVar2);
                    Timer::_ctor(pTVar3,(void *)0x0);
                    *(Timer **)(iVar5 + 0x5c) = pTVar3;
                    *(undefined4 *)(iVar5 + 0x10) = 0xffffffff;
                    *(undefined4 *)(iVar5 + 0x14) = 0xffffffff;
                    *(undefined4 *)(iVar5 + 0x18) = 0xffffffff;
                    if (pcRam014249f4 == (code *)0x0) {
                      pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
                    }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                    (*pcRam014249f4)(iVar5);
                    return;
                  }
                  func_0x00e97d9c(&uStack_48,2,*(undefined4 *)PTR_DAT_0127edc8);
                  (*(code *)*puStack_44)(uStack_48);
                }
                return;
              }
              func_0x00e97d9c(&uStack_30,1,*(undefined4 *)PTR_DAT_0127edc8);
              (*(code *)*puStack_2c)(uStack_30);
            }
            return;
          }
          func_0x00e97d9c(&iStack_18,0,*(undefined4 *)PTR_DAT_0127edc8);
          (*(code *)*puStack_14)(iStack_18);
        }
        return;
      }
    }
  }
  func_0x00e899f0();
  return;
}
