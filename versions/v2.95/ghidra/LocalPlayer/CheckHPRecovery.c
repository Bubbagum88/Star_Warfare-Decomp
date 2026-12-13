// LocalPlayer - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void LocalPlayer__CheckHPRecovery (LocalPlayer_o* __this, const MethodInfo* method);
// RVA 0x6ef0c

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LocalPlayer::CheckHPRecovery(LocalPlayer *__this,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  bool bVar3;
  undefined4 uVar4;
  undefined4 extraout_r0;
  GameApp *pGVar5;
  GameWorld *__this_00;
  TeamSkill *pTVar6;
  GameMode *__this_01;
  void *extraout_r0_00;
  float extraout_r0_01;
  int iVar7;
  undefined4 extraout_r0_02;
  undefined4 extraout_r0_03;
  void *method_00;
  void *method_01;
  TimerInfo *pTVar8;
  float extraout_s0;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  void *method_02;
  undefined8 uVar9;
  float fVar10;
  undefined8 unaff_d9;
  undefined8 in_d16;
  
  if (cRam0141c4bc == '\0') {
    uVar4 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar4;
    uVar4 = func_0x00e8e7f8(0xdd);
    *(undefined4 *)PTR_DAT_0127cd10 = uVar4;
    cRam0141c4bc = '\x01';
  }
  if (__this->hpRecoveryTimer != (Timer *)0x0) {
    bVar3 = Timer::Ready(__this->hpRecoveryTimer,(void *)0x0);
    if (!bVar3) {
      return;
    }
    bVar3 = Player::InPlayingState((Player *)__this,method_00);
    if (!bVar3) {
      return;
    }
    if (__this->playerSkill != (PlayerSkill *)0x0) {
      PlayerSkill::GetSkill(__this->playerSkill,7,method_01);
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (((pGVar5 != (GameApp *)0x0) &&
          (__this_00 = GameApp::GetGameWorld(pGVar5,(void *)0x0), __this_00 != (GameWorld *)0x0)) &&
         (pTVar6 = GameWorld::get_TeamSkills(__this_00,(void *)0x0), pTVar6 != (TeamSkill *)0x0)) {
        fVar10 = pTVar6->teamHpRecovery;
        pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if ((pGVar5 != (GameApp *)0x0) &&
           (__this_01 = GameApp::GetGameMode(pGVar5,(void *)0x0), __this_01 != (GameMode *)0x0)) {
          uVar9 = FloatVectorAdd(CONCAT44(extraout_r0,extraout_r0),
                                 CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),fVar10),2);
          method_02 = (void *)uVar9;
          bVar3 = GameMode::IsVSMode(__this_01,(void *)0x0);
          fVar10 = extraout_s0;
          if (bVar3) {
            if (((*(byte *)(*(int *)PTR_DAT_0127cd10 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127cd10 + 0x60) == 0)) {
              fVar10 = (float)func_0x00e97f1c();
            }
            fVar10 = VSMath::GetAutoRecoverInVS((void *)0x0,fVar10,method_02);
            method_02 = extraout_r0_00;
          }
          RecoveHP(__this,fVar10,method_02);
          if (__this->hpRecoveryTimer != (Timer *)0x0) {
            pTVar8 = __this->hpRecoveryTimer->info;
            UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
            if (pTVar8 != (TimerInfo *)0x0) {
              pTVar8->lastDoTime = extraout_r0_01;
              return;
            }
            iVar7 = func_0x00e899f0();
            if (*(char *)(iVar7 + 0xc) != '\0') {
              UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
              iVar7 = *(int *)(iVar7 + 8);
              if (iVar7 == 0) {
                iVar7 = func_0x00e899f0();
                if (*(int *)(iVar7 + 8) != 0) {
                  return;
                }
                iVar7 = func_0x00e899f0(0);
                if (*(char *)(iVar7 + 0xc) == '\0') {
                  return;
                }
                fVar10 = UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
                iVar7 = *(int *)(iVar7 + 8);
                if (iVar7 != 0) {
                  in_d16 = CONCAT44(extraout_r0_03,extraout_r0_03);
                  fVar10 = *(float *)(iVar7 + 8);
                }
                FloatVectorSub(in_d16,CONCAT44(extraout_s1_00,fVar10),2,0x20);
                if (iVar7 != 0) {
                  return;
                }
                iVar7 = func_0x00e899f0();
                if (cRam0141dc80 == '\0') {
                  uVar4 = func_0x00e8f1d0(0x3d9);
                  *(undefined4 *)PTR_DAT_0127e770 = uVar4;
                  uVar4 = func_0x00e8f1d0(0x130);
                  *(undefined4 *)PTR_DAT_0127cf80 = uVar4;
                  cRam0141dc80 = '\x01';
                }
                puVar2 = PTR_DAT_0127e770;
                *(undefined1 *)(iVar7 + 0x10) = 1;
                *(undefined1 *)(iVar7 + 0x11) = 1;
                *(undefined4 *)(iVar7 + 0x14) = 0x3f800000;
                *(undefined1 *)(iVar7 + 0x18) = 1;
                *(undefined1 *)(iVar7 + 0x19) = 1;
                *(undefined4 *)(iVar7 + 0x1c) = 0x3f800000;
                puVar1 = PTR_DAT_0127cf80;
                *(undefined4 *)(iVar7 + 0x28) = *(undefined4 *)puVar2;
                *(undefined4 *)(iVar7 + 0x2c) = *(undefined4 *)puVar1;
                if (pcRam014249f4 == (code *)0x0) {
                  pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
                }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                (*pcRam014249f4)(iVar7);
                return;
              }
              uVar9 = FloatVectorSub(CONCAT44(extraout_r0_02,extraout_r0_02),
                                     CONCAT44(extraout_s1,*(undefined4 *)(iVar7 + 8)),2,0x20);
              if (*(float *)(iVar7 + 0xc) < (float)uVar9) {
                return;
              }
            }
            return;
          }
        }
      }
    }
  }
  func_0x00e899f0();
  return;
}
