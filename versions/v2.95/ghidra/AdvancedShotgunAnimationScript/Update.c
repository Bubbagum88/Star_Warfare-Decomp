// AdvancedShotgunAnimationScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void AdvancedShotgunAnimationScript__Update (AdvancedShotgunAnimationScript_o* __this, const MethodInfo* method);
// RVA 0xa8a78

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AdvancedShotgunAnimationScript::Update(AdvancedShotgunAnimationScript *__this,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  bool bVar3;
  undefined4 uVar4;
  UnityEngine_Animation *pUVar5;
  UnityEngine_AnimationState *__this_00;
  Timer *__this_01;
  float extraout_r0;
  int iVar6;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  TimerInfo *pTVar7;
  float fVar8;
  undefined4 extraout_s1;
  undefined8 uVar9;
  undefined4 extraout_s1_00;
  undefined8 in_d16;
  
  if (cRam0141c8ec == '\0') {
    uVar4 = func_0x00e8f1d0(0x199);
    *(undefined4 *)PTR_DAT_0127d528 = uVar4;
    cRam0141c8ec = '\x01';
  }
  if (__this->aniTimer != (Timer *)0x0) {
    bVar3 = Timer::Ready(__this->aniTimer,(void *)0x0);
    if (!bVar3) {
      return;
    }
    pUVar5 = UnityEngine.Component::get_animation((UnityEngine_Component *)__this,(void *)0x0);
    puVar1 = PTR_DAT_0127d528;
    if ((pUVar5 != (UnityEngine_Animation *)0x0) &&
       (__this_00 = UnityEngine.Animation::get_Item
                              (pUVar5,*(System_String **)PTR_DAT_0127d528,(void *)0x0),
       __this_00 != (UnityEngine_AnimationState *)0x0)) {
      UnityEngine.AnimationState::set_wrapMode(__this_00,1,(void *)0x0);
      pUVar5 = UnityEngine.Component::get_animation((UnityEngine_Component *)__this,(void *)0x0);
      if (pUVar5 != (UnityEngine_Animation *)0x0) {
        UnityEngine.Animation::Play(pUVar5,*(System_String **)puVar1,(void *)0x0);
        if (__this->aniTimer != (Timer *)0x0) {
          pTVar7 = __this->aniTimer->info;
          UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
          if (pTVar7 != (TimerInfo *)0x0) {
            pTVar7->lastDoTime = extraout_r0;
            return;
          }
          iVar6 = func_0x00e899f0();
          if (*(char *)(iVar6 + 0xc) != '\0') {
            UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
            iVar6 = *(int *)(iVar6 + 8);
            if (iVar6 == 0) {
              iVar6 = func_0x00e899f0();
              if (*(int *)(iVar6 + 8) != 0) {
                return;
              }
              iVar6 = func_0x00e899f0(0);
              if (*(char *)(iVar6 + 0xc) == '\0') {
                return;
              }
              fVar8 = UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
              iVar6 = *(int *)(iVar6 + 8);
              if (iVar6 != 0) {
                in_d16 = CONCAT44(extraout_r0_01,extraout_r0_01);
                fVar8 = *(float *)(iVar6 + 8);
              }
              FloatVectorSub(in_d16,CONCAT44(extraout_s1_00,fVar8),2,0x20);
              if (iVar6 != 0) {
                return;
              }
              iVar6 = func_0x00e899f0();
              if (cRam0141dc80 == '\0') {
                uVar4 = func_0x00e8f1d0(0x3d9);
                *(undefined4 *)PTR_DAT_0127e770 = uVar4;
                uVar4 = func_0x00e8f1d0(0x130);
                *(undefined4 *)PTR_DAT_0127cf80 = uVar4;
                cRam0141dc80 = '\x01';
              }
              puVar2 = PTR_DAT_0127e770;
              *(undefined1 *)(iVar6 + 0x10) = 1;
              *(undefined1 *)(iVar6 + 0x11) = 1;
              *(undefined4 *)(iVar6 + 0x14) = 0x3f800000;
              *(undefined1 *)(iVar6 + 0x18) = 1;
              *(undefined1 *)(iVar6 + 0x19) = 1;
              *(undefined4 *)(iVar6 + 0x1c) = 0x3f800000;
              puVar1 = PTR_DAT_0127cf80;
              *(undefined4 *)(iVar6 + 0x28) = *(undefined4 *)puVar2;
              *(undefined4 *)(iVar6 + 0x2c) = *(undefined4 *)puVar1;
              if (pcRam014249f4 == (code *)0x0) {
                pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
              }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
              (*pcRam014249f4)(iVar6);
              return;
            }
            uVar9 = FloatVectorSub(CONCAT44(extraout_r0_00,extraout_r0_00),
                                   CONCAT44(extraout_s1,*(undefined4 *)(iVar6 + 8)),2,0x20);
            if (*(float *)(iVar6 + 0xc) < (float)uVar9) {
              return;
            }
          }
          return;
        }
      }
    }
  }
  iVar6 = func_0x00e899f0();
  if (cRam0141cc3c == '\x01') {
    uVar4 = *(undefined4 *)PTR_DAT_0127ccb4;
  }
  else {
    uVar4 = func_0x00e8e7f8(0xda,0);
    *(undefined4 *)PTR_DAT_0127ccb4 = uVar4;
    cRam0141cc3c = '\x01';
  }
  *(undefined4 *)(iVar6 + 0x50) = 1;
  *(undefined4 *)(iVar6 + 0xa4) = 5;
  __this_01 = (Timer *)func_0x00e919f4(uVar4);
  Timer::_ctor(__this_01,(void *)0x0);
  *(Timer **)(iVar6 + 0xd0) = __this_01;
  *(undefined1 *)(iVar6 + 0xd4) = 1;
  return;
}
