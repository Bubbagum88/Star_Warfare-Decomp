// FlyGrenadeShotScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void FlyGrenadeShotScript__OnChangeTarget (FlyGrenadeShotScript_o* __this, int32_t targetId, UnityEngine_Vector3_o pos, const MethodInfo* method);
// RVA 0xb206c

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FlyGrenadeShotScript::OnChangeTarget
               (FlyGrenadeShotScript *__this,int targetId,UnityEngine_Vector3 pos,void *method)

{
  bool bVar1;
  undefined4 uVar2;
  GameApp *__this_00;
  GameWorld *__this_01;
  void *arg1;
  System_String *enemyID;
  Enemy *__this_02;
  UnityEngine_Transform *pUVar3;
  Lobby *__this_03;
  int iVar4;
  LocalPlayer *__this_04;
  FlyGrenadeShotScript *__this_05;
  UnityEngine_GameObject *pUVar5;
  void *method_00;
  float in_r3;
  float fVar6;
  float extraout_s0;
  float extraout_s0_00;
  undefined8 extraout_var;
  UnityEngine_Vector3 pos_00;
  float in_stack_00000000;
  UnityEngine_Transform UStack_30;
  
  fVar6 = pos.x;
  if (cRam0141c99c == '\0') {
    uVar2 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar2;
    uVar2 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar2;
    uVar2 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar2;
    uVar2 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar2;
    uVar2 = func_0x00e8f1d0(0x136);
    cRam0141c99c = '\x01';
    *(undefined4 *)PTR_DAT_0127cf98 = uVar2;
    fVar6 = extraout_s0;
  }
  __this->findTarget = true;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c(fVar6);
  }
  __this_00 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (__this_00 == (GameApp *)0x0) goto LAB_000b6242;
  __this_01 = GameApp::GetGameWorld(__this_00,(void *)0x0);
  if (__this_01 != (GameWorld *)0x0) {
    UStack_30.m_UnityRuntimeReferenceData.cachedPtr = (void *)targetId;
    arg1 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,
                                   &UStack_30.m_UnityRuntimeReferenceData.cachedPtr);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    enemyID = System.String::Concat((void *)0x0,*(void **)PTR_DAT_0127cf98,arg1,(void *)0x0);
    __this_02 = GameWorld::GetEnemyByID(__this_01,enemyID,(void *)0x0);
    if (__this_02 == (Enemy *)0x0) {
      if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      __this_03 = Lobby::GetInstance((void *)0x0,(void *)0x0);
      if (__this_03 == (Lobby *)0x0) goto LAB_000b6242;
      iVar4 = Lobby::GetChannelID(__this_03,(void *)0x0);
      if (iVar4 == targetId) {
        __this_04 = GameWorld::GetPlayer(__this_01,(void *)0x0);
        if (__this_04 == (LocalPlayer *)0x0) {
          func_0x00e899f0();
          goto LAB_000b61e6;
        }
      }
      else {
LAB_000b61e6:
        __this_04 = (LocalPlayer *)
                    GameWorld::GetRemotePlayerByUserID(__this_01,targetId,(void *)0x0);
        if (__this_04 == (LocalPlayer *)0x0) goto LAB_000b61fc;
      }
      pUVar3 = Player::GetTransform((Player *)__this_04,(void *)0x0);
    }
    else {
      pUVar3 = Enemy::GetTransform(__this_02,(void *)0x0);
    }
    __this->targetTransform = pUVar3;
  }
LAB_000b61fc:
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)__this->targetTransform,
                     (UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar1) {
    if (__this->targetTransform == (UnityEngine_Transform *)0x0) {
LAB_000b6242:
      __this_05 = (FlyGrenadeShotScript *)func_0x00e899f0();
      pos_00.y = (float)(int)extraout_var;
      pos_00.z = (float)(int)((ulonglong)extraout_var >> 0x20);
      pos_00.x = extraout_s0_00;
      Explode(__this_05,pos_00,method_00);
      if (__this_05->destroyed != false) {
        return;
      }
      __this_05->destroyed = true;
      pUVar5 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this_05,(void *)0x0)
      ;
      if (pcRam01424a64 == (code *)0x0) {
        pcRam01424a64 =
             (code *)func_0x00e8c184("UnityEngine.Object::Destroy(UnityEngine.Object,System.Single)"
                                    );
      }
                    /* WARNING: Could not recover jumptable at 0x0051c13e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*pcRam01424a64)(pUVar5,0);
      return;
    }
    UnityEngine.Transform::get_position(&UStack_30,__this->targetTransform);
    (__this->targetPos).z = (float)UStack_30.m_UnityRuntimeReferenceData.instanceID;
    (__this->targetPos).x = (float)UStack_30.klass;
    (__this->targetPos).y = (float)UStack_30.monitor;
  }
  else {
    (__this->targetPos).x = (float)method;
    (__this->targetPos).y = in_r3;
    (__this->targetPos).z = in_stack_00000000;
  }
  return;
}
