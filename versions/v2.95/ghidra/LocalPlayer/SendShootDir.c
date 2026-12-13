// LocalPlayer - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void LocalPlayer__SendShootDir (LocalPlayer_o* __this, const MethodInfo* method);
// RVA 0x6f248

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LocalPlayer::SendShootDir(LocalPlayer *__this,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  bool bVar3;
  undefined4 uVar4;
  InputController *pIVar5;
  InputInfo *pIVar6;
  GameApp *__this_00;
  GameWorld *__this_01;
  ThirdPersonStandardCameraScript *pTVar7;
  SendPlayerShootAngleVRequest *__this_02;
  float extraout_r0;
  int iVar8;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  TimerInfo *pTVar9;
  float fVar10;
  undefined4 extraout_s1;
  undefined8 uVar11;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined8 in_d16;
  
  if (cRam0141c4d0 == '\0') {
    uVar4 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar4;
    uVar4 = func_0x00e8e7f8(0xf6);
    *(undefined4 *)PTR_DAT_0127cc84 = uVar4;
    cRam0141c4d0 = '\x01';
  }
  if (__this->sendingShootDirTimer != (Timer *)0x0) {
    bVar3 = Timer::Ready(__this->sendingShootDirTimer,(void *)0x0);
    if (!bVar3) {
      return;
    }
    pIVar5 = __this-><inputController>k__BackingField;
    pIVar6 = (InputInfo *)0x0;
    if (pIVar5 != (InputController *)0x0) {
      pIVar6 = pIVar5->inputInfo;
    }
    if (pIVar5 != (InputController *)0x0 && pIVar6 != (InputInfo *)0x0) {
      if (pIVar6->fire != false) {
        if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        __this_00 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (((__this_00 == (GameApp *)0x0) ||
            (__this_01 = GameApp::GetGameWorld(__this_00,(void *)0x0), __this_01 == (GameWorld *)0x0
            )) || (pTVar7 = GameWorld::GetCamera(__this_01,(void *)0x0),
                  pTVar7 == (ThirdPersonStandardCameraScript *)0x0)) goto LAB_00073334;
        uVar11 = FPToFixed(CONCAT44(extraout_s1,pTVar7->angelV),0,0,3,0x20);
        __this_02 = (SendPlayerShootAngleVRequest *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cc84)
        ;
        SendPlayerShootAngleVRequest::_ctor(__this_02,(short)uVar11,(void *)0x0);
        if (__this->networkMgr == (NetworkManager *)0x0) goto LAB_00073334;
        NetworkManager::SendRequest(__this->networkMgr,__this_02,(void *)0x0);
      }
      if (__this->sendingShootDirTimer != (Timer *)0x0) {
        pTVar9 = __this->sendingShootDirTimer->info;
        UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
        if (pTVar9 != (TimerInfo *)0x0) {
          pTVar9->lastDoTime = extraout_r0;
          return;
        }
        iVar8 = func_0x00e899f0();
        if (*(char *)(iVar8 + 0xc) != '\0') {
          UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
          iVar8 = *(int *)(iVar8 + 8);
          if (iVar8 == 0) {
            iVar8 = func_0x00e899f0();
            if (*(int *)(iVar8 + 8) != 0) {
              return;
            }
            iVar8 = func_0x00e899f0(0);
            if (*(char *)(iVar8 + 0xc) == '\0') {
              return;
            }
            fVar10 = UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
            iVar8 = *(int *)(iVar8 + 8);
            if (iVar8 != 0) {
              in_d16 = CONCAT44(extraout_r0_01,extraout_r0_01);
              fVar10 = *(float *)(iVar8 + 8);
            }
            FloatVectorSub(in_d16,CONCAT44(extraout_s1_01,fVar10),2,0x20);
            if (iVar8 != 0) {
              return;
            }
            iVar8 = func_0x00e899f0();
            if (cRam0141dc80 == '\0') {
              uVar4 = func_0x00e8f1d0(0x3d9);
              *(undefined4 *)PTR_DAT_0127e770 = uVar4;
              uVar4 = func_0x00e8f1d0(0x130);
              *(undefined4 *)PTR_DAT_0127cf80 = uVar4;
              cRam0141dc80 = '\x01';
            }
            puVar2 = PTR_DAT_0127e770;
            *(undefined1 *)(iVar8 + 0x10) = 1;
            *(undefined1 *)(iVar8 + 0x11) = 1;
            *(undefined4 *)(iVar8 + 0x14) = 0x3f800000;
            *(undefined1 *)(iVar8 + 0x18) = 1;
            *(undefined1 *)(iVar8 + 0x19) = 1;
            *(undefined4 *)(iVar8 + 0x1c) = 0x3f800000;
            puVar1 = PTR_DAT_0127cf80;
            *(undefined4 *)(iVar8 + 0x28) = *(undefined4 *)puVar2;
            *(undefined4 *)(iVar8 + 0x2c) = *(undefined4 *)puVar1;
            if (pcRam014249f4 == (code *)0x0) {
              pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
            }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            (*pcRam014249f4)(iVar8);
            return;
          }
          uVar11 = FloatVectorSub(CONCAT44(extraout_r0_00,extraout_r0_00),
                                  CONCAT44(extraout_s1_00,*(undefined4 *)(iVar8 + 8)),2,0x20);
          if (*(float *)(iVar8 + 0xc) < (float)uVar11) {
            return;
          }
        }
        return;
      }
    }
  }
LAB_00073334:
  uVar11 = func_0x00e899f0();
  *(int *)((int)uVar11 + 0x138) = (int)((ulonglong)uVar11 >> 0x20);
  return;
}
