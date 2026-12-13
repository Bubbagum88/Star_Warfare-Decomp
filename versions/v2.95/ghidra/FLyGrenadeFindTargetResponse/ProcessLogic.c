// FLyGrenadeFindTargetResponse - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void FLyGrenadeFindTargetResponse__ProcessLogic (FLyGrenadeFindTargetResponse_o* __this, const MethodInfo* method);
// RVA 0x1b3934

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FLyGrenadeFindTargetResponse::ProcessLogic(FLyGrenadeFindTargetResponse *__this,void *method)

{
  byte bVar1;
  bool bVar2;
  int iVar3;
  GameApp *__this_00;
  GameWorld *__this_01;
  RemotePlayer *__this_02;
  void *pvVar4;
  UnityEngine_Object *x;
  FlyGrenadeShotScript *__this_03;
  undefined4 uVar5;
  float extraout_s0;
  undefined8 extraout_var;
  UnityEngine_Vector3 pos;
  undefined4 uStack_1c;
  undefined4 *puStack_18;
  
  if (cRam0141e0c0 == '\x01') {
    iVar3 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar3 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar3;
    cRam0141e0c0 = '\x01';
  }
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  __this_00 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (__this_00 != (GameApp *)0x0) {
    __this_01 = GameApp::GetGameWorld(__this_00,(void *)0x0);
    if (((__this_01 == (GameWorld *)0x0) ||
        (__this_02 = GameWorld::GetRemotePlayerByUserID(__this_01,__this->ownerId,(void *)0x0),
        __this_02 == (RemotePlayer *)0x0)) ||
       (pvVar4 = Player::get_FlyGrenadeDic((Player *)__this_02,(void *)0x0), pvVar4 == (void *)0x0))
    {
      return;
    }
    pvVar4 = Player::get_FlyGrenadeDic((Player *)__this_02,(void *)0x0);
    if (pvVar4 != (void *)0x0) {
      bVar1 = __this->id;
      func_0x00e97d5c(&uStack_1c,0x13);
      iVar3 = (*(code *)*puStack_18)(uStack_1c,bVar1);
      if (iVar3 != 1) {
        return;
      }
      pvVar4 = Player::get_FlyGrenadeDic((Player *)__this_02,(void *)0x0);
      if (pvVar4 != (void *)0x0) {
        bVar1 = __this->id;
        func_0x00e97d5c(&uStack_1c,0x14);
        x = (UnityEngine_Object *)(*(code *)*puStack_18)(uStack_1c,bVar1);
        bVar2 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,x,(UnityEngine_Object *)0x0,(void *)0x0);
        if (!bVar2) {
          return;
        }
        pvVar4 = Player::get_FlyGrenadeDic((Player *)__this_02,(void *)0x0);
        if (pvVar4 != (void *)0x0) {
          bVar1 = __this->id;
          func_0x00e97d5c(&uStack_1c,0x14);
          __this_03 = (FlyGrenadeShotScript *)(*(code *)*puStack_18)(uStack_1c,bVar1);
          pos.y = (float)(int)extraout_var;
          pos.z = (float)(int)((ulonglong)extraout_var >> 0x20);
          pos.x = extraout_s0;
          if (__this_03 != (FlyGrenadeShotScript *)0x0) {
            FlyGrenadeShotScript::OnChangeTarget
                      (__this_03,__this->targetId,pos,(void *)(__this->pos).x);
            return;
          }
        }
      }
    }
  }
  iVar3 = func_0x00e899f0();
  if (cRam0141e0c4 == '\0') {
    uVar5 = func_0x00e8e7f8(0x272);
    *(undefined4 *)PTR_DAT_0127df1c = uVar5;
    uVar5 = func_0x00e8e864(0x80000175);
    *(undefined4 *)PTR_DAT_0127df00 = uVar5;
    cRam0141e0c4 = '\x01';
  }
  pvVar4 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127df1c);
  System.Collections.Generic.List<Cookie>::_ctor(pvVar4,*(void **)PTR_DAT_0127df00);
  *(void **)(iVar3 + 0x30) = pvVar4;
  return;
}
