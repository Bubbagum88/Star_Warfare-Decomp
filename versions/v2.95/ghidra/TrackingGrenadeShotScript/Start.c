// TrackingGrenadeShotScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void TrackingGrenadeShotScript__Start (TrackingGrenadeShotScript_o* __this, const MethodInfo* method);
// RVA 0xda238

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TrackingGrenadeShotScript::Start(TrackingGrenadeShotScript *__this,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  bool bVar3;
  undefined4 uVar4;
  UnityEngine_Transform *pUVar5;
  float extraout_r0;
  UnityEngine_Animation *pUVar6;
  TrackingGrenadeShotScript *__this_00;
  float extraout_r0_00;
  int iVar7;
  undefined4 extraout_r0_01;
  undefined4 extraout_r0_02;
  void *method_00;
  TimerInfo *pTVar8;
  float fVar9;
  undefined4 extraout_s1;
  undefined8 uVar10;
  undefined4 extraout_s1_00;
  undefined8 in_d16;
  
  if (cRam0141cc08 == '\0') {
    uVar4 = func_0x00e8f1d0(0x199);
    *(undefined4 *)PTR_DAT_0127d528 = uVar4;
    cRam0141cc08 = '\x01';
  }
  pUVar5 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
  __this->proTransform = pUVar5;
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  __this->createdTime = extraout_r0;
  pUVar6 = UnityEngine.Component::get_animation((UnityEngine_Component *)__this,(void *)0x0);
  if (pUVar6 != (UnityEngine_Animation *)0x0) {
    UnityEngine.Animation::set_wrapMode(pUVar6,2,(void *)0x0);
    pUVar6 = UnityEngine.Component::get_animation((UnityEngine_Component *)__this,(void *)0x0);
    if (pUVar6 != (UnityEngine_Animation *)0x0) {
      uVar4 = *(undefined4 *)PTR_DAT_0127d528;
      if (pcRam01423df4 == (code *)0x0) {
        pcRam01423df4 =
             (code *)func_0x00e8c184("UnityEngine.Animation::Play(System.String,UnityEngine.PlayMode)"
                                     ,uVar4,0);
      }
                    /* WARNING: Could not recover jumptable at 0x004f025a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*pcRam01423df4)(pUVar6,uVar4,0);
      return;
    }
  }
  __this_00 = (TrackingGrenadeShotScript *)func_0x00e899f0();
  if (__this_00->explodeTimer == (Timer *)0x0) {
    return;
  }
  bVar3 = Timer::Ready(__this_00->explodeTimer,(void *)0x0);
  if (bVar3) {
    Explode(__this_00,method_00);
    if (__this_00->explodeTimer != (Timer *)0x0) {
      pTVar8 = __this_00->explodeTimer->info;
      UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
      if (pTVar8 != (TimerInfo *)0x0) {
        pTVar8->lastDoTime = extraout_r0_00;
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
          fVar9 = UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
          iVar7 = *(int *)(iVar7 + 8);
          if (iVar7 != 0) {
            in_d16 = CONCAT44(extraout_r0_02,extraout_r0_02);
            fVar9 = *(float *)(iVar7 + 8);
          }
          FloatVectorSub(in_d16,CONCAT44(extraout_s1_00,fVar9),2,0x20);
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
        uVar10 = FloatVectorSub(CONCAT44(extraout_r0_01,extraout_r0_01),
                                CONCAT44(extraout_s1,*(undefined4 *)(iVar7 + 8)),2,0x20);
        if (*(float *)(iVar7 + 0xc) < (float)uVar10) {
          return;
        }
      }
      return;
    }
    func_0x00e899f0();
  }
  return;
}
