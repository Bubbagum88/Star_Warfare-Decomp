// CoopHUDBattle - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void CoopHUDBattle__OnUpdate (CoopHUDBattle_o* __this, const MethodInfo* method);
// RVA 0x229318

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CoopHUDBattle::OnUpdate(CoopHUDBattle *__this,void *method)

{
  undefined *puVar1;
  bool bVar2;
  undefined4 uVar3;
  PlayerState *pPVar4;
  int iVar5;
  UserStateUI *pUVar6;
  HUDBattle *pHVar7;
  UnityEngine_GameObject *pUVar8;
  Timer *__this_00;
  undefined4 extraout_r0;
  GameSubUI *__this_01;
  void *method_00;
  void *method_01;
  void *method_02;
  void *method_03;
  undefined8 in_d16;
  undefined8 uVar9;
  
  GameSubUI::OnUpdate((GameSubUI *)__this,(void *)0x0);
  UpdateEnergy(__this,method_00);
  UpdateCombo(__this,method_01);
  UpdateAim(__this,method_02);
  UpdateRemotePlayer(__this,method_03);
  if (cRam0141e898 == '\0') {
    uVar3 = func_0x00e8e7f8(0xd7);
    *(undefined4 *)PTR_DAT_0127cc68 = uVar3;
    cRam0141e898 = '\x01';
  }
  if (__this->mPlayer != (Player *)0x0) {
    pPVar4 = Player::get_State(__this->mPlayer,(void *)0x0);
    puVar1 = PTR_DAT_0127cc68;
    iVar5 = *(int *)PTR_DAT_0127cc68;
    if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar5 = *(int *)puVar1;
    }
    if (pPVar4 == *(PlayerState **)(*(int *)(iVar5 + 0x50) + 0x24)) {
      if (__this->mIsRebirthInit == false) {
        __this->mIsRebirthInit = true;
        __this->mIsLastStateRebirth = true;
        pUVar6 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
        if (pUVar6 == (UserStateUI *)0x0) goto LAB_0022e7f0;
        UserStateUI::PopItemList(pUVar6,true,(void *)0x0);
        pHVar7 = __this->mHudBattle;
        pUVar8 = (UnityEngine_GameObject *)0x0;
        if (pHVar7 != (HUDBattle *)0x0) {
          pUVar8 = pHVar7->stateRebirth;
        }
        if (pHVar7 == (HUDBattle *)0x0 || pUVar8 == (UnityEngine_GameObject *)0x0)
        goto LAB_0022e7f0;
        UnityEngine.GameObject::SetActive(pUVar8,true,(void *)0x0);
      }
      if ((__this->mPlayer != (Player *)0x0) &&
         (__this_00 = Player::GetRebirthTimer(__this->mPlayer,(void *)0x0),
         __this_00 != (Timer *)0x0)) {
        bVar2 = Timer::Ready(__this_00,(void *)0x0);
        if (bVar2) {
          return;
        }
        Timer::GetTimeSpan(__this_00,(void *)0x0);
        pUVar6 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
        if (pUVar6 != (UserStateUI *)0x0) {
          in_d16 = CONCAT44(extraout_r0,extraout_r0);
        }
        uVar9 = FloatVectorSub(0x40c0000040c00000,in_d16,2,0x20);
        uVar9 = FPToFixed(uVar9,0,0,3,0x20);
        if (pUVar6 != (UserStateUI *)0x0) {
          pUVar6->mRebirthTime = (int)uVar9;
          return;
        }
      }
    }
    else {
      if (__this->mIsLastStateRebirth == false) {
        return;
      }
      pUVar6 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
      if (pUVar6 != (UserStateUI *)0x0) {
        UserStateUI::PopItemList(pUVar6,false,(void *)0x0);
        __this->mIsRebirthInit = false;
        __this->mIsLastStateRebirth = false;
        pHVar7 = __this->mHudBattle;
        pUVar8 = (UnityEngine_GameObject *)0x0;
        if (pHVar7 != (HUDBattle *)0x0) {
          pUVar8 = pHVar7->stateRebirth;
        }
        if (pHVar7 != (HUDBattle *)0x0 && pUVar8 != (UnityEngine_GameObject *)0x0) {
          if (pcRam01423e94 == (code *)0x0) {
            pcRam01423e94 =
                 (code *)func_0x00e8c184("UnityEngine.GameObject::SetActive(System.Boolean)");
          }
                    /* WARNING: Could not recover jumptable at 0x004f1154. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*pcRam01423e94)(pUVar8,0);
          return;
        }
      }
    }
  }
LAB_0022e7f0:
  __this_01 = (GameSubUI *)func_0x00e899f0();
  GameSubUI::OnDestroy(__this_01,(void *)0x0);
  __this_01[1].klass = (void *)0x0;
  __this_01[1].monitor = (void *)0x0;
  return;
}
