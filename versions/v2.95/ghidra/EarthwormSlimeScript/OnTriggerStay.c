// EarthwormSlimeScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void EarthwormSlimeScript__OnTriggerStay (EarthwormSlimeScript_o* __this, UnityEngine_Collider_o* other, const MethodInfo* method);
// RVA 0x118208

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EarthwormSlimeScript::OnTriggerStay
               (EarthwormSlimeScript *__this,UnityEngine_Collider *other,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  bool bVar3;
  undefined4 uVar4;
  UnityEngine_GameObject *__this_00;
  int iVar5;
  int iVar6;
  GameApp *__this_01;
  GameWorld *__this_02;
  LocalPlayer *__this_03;
  PlayerSkill *__this_04;
  float extraout_r0;
  float extraout_r0_00;
  undefined4 extraout_r0_01;
  undefined4 extraout_r0_02;
  TimerInfo *pTVar7;
  float fVar8;
  undefined4 extraout_s1;
  undefined8 uVar9;
  undefined4 extraout_s1_00;
  undefined8 in_d16;
  
  if (cRam0141d0fc == '\0') {
    uVar4 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar4;
    uVar4 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar4;
    cRam0141d0fc = '\x01';
  }
  if (__this->slimeTimer != (Timer *)0x0) {
    bVar3 = Timer::Ready(__this->slimeTimer,(void *)0x0);
    if (!bVar3) {
      return;
    }
    if ((other != (UnityEngine_Collider *)0x0) &&
       (__this_00 = UnityEngine.Component::get_gameObject
                              ((UnityEngine_Component *)other,(void *)0x0),
       __this_00 != (UnityEngine_GameObject *)0x0)) {
      iVar5 = UnityEngine.GameObject::get_layer(__this_00,(void *)0x0);
      puVar1 = PTR_DAT_0127cc1c;
      iVar6 = *(int *)PTR_DAT_0127cc1c;
      if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar6 = *(int *)puVar1;
      }
      if (iVar5 != *(int *)(*(int *)(iVar6 + 0x50) + 0x14)) {
        return;
      }
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      __this_01 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((((__this_01 != (GameApp *)0x0) &&
           (__this_02 = GameApp::GetGameWorld(__this_01,(void *)0x0), __this_02 != (GameWorld *)0x0)
           ) && (__this_03 = GameWorld::GetPlayer(__this_02,(void *)0x0),
                __this_03 != (LocalPlayer *)0x0)) &&
         (__this_04 = Player::GetSkills((Player *)__this_03,(void *)0x0),
         __this_04 != (PlayerSkill *)0x0)) {
        PlayerSkill::GetSkill(__this_04,0x1b,(void *)0x0);
        if (extraout_r0 <= 0.0) {
          Player::OnHit((Player *)__this_03,__this->slimeDamage,(void *)0x0);
        }
        if (__this->slimeTimer != (Timer *)0x0) {
          pTVar7 = __this->slimeTimer->info;
          UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
          if (pTVar7 != (TimerInfo *)0x0) {
            pTVar7->lastDoTime = extraout_r0_00;
            return;
          }
          iVar5 = func_0x00e899f0();
          if (*(char *)(iVar5 + 0xc) != '\0') {
            UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
            iVar5 = *(int *)(iVar5 + 8);
            if (iVar5 == 0) {
              iVar5 = func_0x00e899f0();
              if (*(int *)(iVar5 + 8) != 0) {
                return;
              }
              iVar5 = func_0x00e899f0(0);
              if (*(char *)(iVar5 + 0xc) == '\0') {
                return;
              }
              fVar8 = UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
              iVar5 = *(int *)(iVar5 + 8);
              if (iVar5 != 0) {
                in_d16 = CONCAT44(extraout_r0_02,extraout_r0_02);
                fVar8 = *(float *)(iVar5 + 8);
              }
              FloatVectorSub(in_d16,CONCAT44(extraout_s1_00,fVar8),2,0x20);
              if (iVar5 != 0) {
                return;
              }
              iVar5 = func_0x00e899f0();
              if (cRam0141dc80 == '\0') {
                uVar4 = func_0x00e8f1d0(0x3d9);
                *(undefined4 *)PTR_DAT_0127e770 = uVar4;
                uVar4 = func_0x00e8f1d0(0x130);
                *(undefined4 *)PTR_DAT_0127cf80 = uVar4;
                cRam0141dc80 = '\x01';
              }
              puVar2 = PTR_DAT_0127e770;
              *(undefined1 *)(iVar5 + 0x10) = 1;
              *(undefined1 *)(iVar5 + 0x11) = 1;
              *(undefined4 *)(iVar5 + 0x14) = 0x3f800000;
              *(undefined1 *)(iVar5 + 0x18) = 1;
              *(undefined1 *)(iVar5 + 0x19) = 1;
              *(undefined4 *)(iVar5 + 0x1c) = 0x3f800000;
              puVar1 = PTR_DAT_0127cf80;
              *(undefined4 *)(iVar5 + 0x28) = *(undefined4 *)puVar2;
              *(undefined4 *)(iVar5 + 0x2c) = *(undefined4 *)puVar1;
              if (pcRam014249f4 == (code *)0x0) {
                pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
              }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
              (*pcRam014249f4)(iVar5);
              return;
            }
            uVar9 = FloatVectorSub(CONCAT44(extraout_r0_01,extraout_r0_01),
                                   CONCAT44(extraout_s1,*(undefined4 *)(iVar5 + 8)),2,0x20);
            if (*(float *)(iVar5 + 0xc) < (float)uVar9) {
              return;
            }
          }
          return;
        }
      }
    }
  }
  func_0x00e899f0();
  return;
}
