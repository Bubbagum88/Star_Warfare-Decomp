// ProjectileScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void ProjectileScript__Start (ProjectileScript_o* __this, const MethodInfo* method);
// RVA 0x31c658

/* WARNING: Removing unreachable block (ram,0x0018dd70) */
/* WARNING: Removing unreachable block (ram,0x0018dd88) */
/* WARNING: Removing unreachable block (ram,0x0018dd8c) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ProjectileScript::Start(ProjectileScript *__this,void *method)

{
  bool bVar1;
  UnityEngine_Transform *pUVar2;
  float extraout_r0;
  GameApp *__this_00;
  GameMode *__this_01;
  UISprite *x;
  int iVar3;
  Timer *pTVar4;
  TimerInfo *pTVar5;
  float fVar6;
  UnityEngine_Material *pUVar7;
  
  if (cRam00e72a61 == '\0') {
    func_0x00b9583c(0x1fe8);
    cRam00e72a61 = '\x01';
  }
  pUVar2 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
  __this->proTransform = pUVar2;
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  __this->createdTime = extraout_r0;
  __this->trackingLastUpdatetargetPosTime = extraout_r0;
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  __this_00 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (__this_00 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  __this_01 = GameApp::GetGameMode(__this_00,(void *)0x0);
  if (__this_01 == (GameMode *)0x0) {
    func_0x00bbf674();
  }
  bVar1 = GameMode::IsVSMode(__this_01,(void *)0x0);
  if (bVar1) {
    iVar3 = __this->gunType;
    if (iVar3 == 0xe || iVar3 == 3) {
      fVar6 = __this->flySpeed;
      if (((*(byte *)(_DAT_00e65020 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65020 + 0x60) == 0)) {
        func_0x00ba83b8();
        iVar3 = __this->gunType;
      }
      __this->flySpeed = fVar6 * *(float *)(*(int *)(_DAT_00e65020 + 0x50) + 0xc);
    }
    if (iVar3 == 0x28 || iVar3 == 10) {
      pUVar2 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
      if (pUVar2 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      x = UnityEngine.Component::GetComponent<UISprite>
                    ((UnityEngine_Component *)pUVar2,_DAT_00e68e9c);
      if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      bVar1 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,(void *)0x0);
      if (bVar1) {
        if (x == (UISprite *)0x0) {
          func_0x00bbf674();
        }
        pUVar7 = x->mMat;
        if (((*(byte *)(_DAT_00e65020 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65020 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        x->mMat = (UnityEngine_Material *)
                  ((float)pUVar7 * *(float *)(*(int *)(_DAT_00e65020 + 0x50) + 0x14));
      }
    }
  }
  fVar6 = __this->trackingUpdateTargetPosInterval;
  pTVar4 = __this->trackingUpdateTargetPosTimer;
  if (pTVar4 == (Timer *)0x0) {
    func_0x00bbf674();
  }
  pTVar5 = pTVar4->info;
  if (pTVar5 == (TimerInfo *)0x0) {
    func_0x00bbf674();
  }
  pTVar5->lastDoTime = -9999.0;
  pTVar5 = pTVar4->info;
  if (pTVar5 == (TimerInfo *)0x0) {
    func_0x00bbf674();
  }
  pTVar5->interval = fVar6;
  pTVar4->start = true;
  return;
}
