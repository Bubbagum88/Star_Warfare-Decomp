// FLyGrenadeFindTargetResponse - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void FLyGrenadeFindTargetResponse__ProcessLogic (FLyGrenadeFindTargetResponse_o* __this, const MethodInfo* method);
// RVA 0x23c30c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FLyGrenadeFindTargetResponse::ProcessLogic(FLyGrenadeFindTargetResponse *__this,void *method)

{
  byte bVar1;
  bool bVar2;
  GameApp *__this_00;
  GameWorld *__this_01;
  RemotePlayer *__this_02;
  void *pvVar3;
  UnityEngine_Object *x;
  FlyGrenadeShotScript *__this_03;
  int targetId;
  UnityEngine_Vector3 in_q0;
  undefined8 extraout_var;
  undefined8 extraout_var_00;
  undefined8 extraout_var_01;
  undefined8 extraout_var_02;
  undefined8 extraout_var_03;
  undefined8 extraout_var_04;
  undefined8 extraout_var_05;
  undefined8 extraout_var_06;
  
  if (cRam00e72657 == '\0') {
    in_q0.x = (float)func_0x00b9583c(0x121d);
    in_q0.y = (float)(int)extraout_var;
    in_q0.z = (float)(int)((ulonglong)extraout_var >> 0x20);
    cRam00e72657 = '\x01';
  }
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    in_q0.x = (float)func_0x00ba83b8();
    in_q0.y = (float)(int)extraout_var_00;
    in_q0.z = (float)(int)((ulonglong)extraout_var_00 >> 0x20);
  }
  __this_00 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (__this_00 == (GameApp *)0x0) {
    in_q0.x = (float)func_0x00bbf674();
    in_q0.y = (float)(int)extraout_var_01;
    in_q0.z = (float)(int)((ulonglong)extraout_var_01 >> 0x20);
  }
  __this_01 = GameApp::GetGameWorld(__this_00,(void *)0x0);
  if (((__this_01 != (GameWorld *)0x0) &&
      (__this_02 = GameWorld::GetRemotePlayerByUserID(__this_01,__this->ownerId,(void *)0x0),
      __this_02 != (RemotePlayer *)0x0)) &&
     (pvVar3 = Player::get_FlyGrenadeDic((Player *)__this_02,(void *)0x0), pvVar3 != (void *)0x0)) {
    pvVar3 = Player::get_FlyGrenadeDic((Player *)__this_02,(void *)0x0);
    bVar1 = __this->id;
    if (pvVar3 == (void *)0x0) {
      in_q0.x = (float)func_0x00bbf674();
      in_q0.y = (float)(int)extraout_var_02;
      in_q0.z = (float)(int)((ulonglong)extraout_var_02 >> 0x20);
    }
    bVar2 = System.Collections.Generic.Dictionary<byte,_object>::ContainsKey
                      (pvVar3,bVar1,_DAT_00e68bf4);
    if (bVar2) {
      pvVar3 = Player::get_FlyGrenadeDic((Player *)__this_02,(void *)0x0);
      bVar1 = __this->id;
      if (pvVar3 == (void *)0x0) {
        in_q0.x = (float)func_0x00bbf674();
        in_q0.y = (float)(int)extraout_var_03;
        in_q0.z = (float)(int)((ulonglong)extraout_var_03 >> 0x20);
      }
      x = System.Collections.Generic.Dictionary<byte,_object>::get_Item(pvVar3,bVar1,_DAT_00e68bfc);
      if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
        in_q0.x = (float)func_0x00ba83b8();
        in_q0.y = (float)(int)extraout_var_04;
        in_q0.z = (float)(int)((ulonglong)extraout_var_04 >> 0x20);
      }
      bVar2 = UnityEngine.Object::op_Inequality((void *)0x0,x,(UnityEngine_Object *)0x0,(void *)0x0)
      ;
      if (bVar2) {
        pvVar3 = Player::get_FlyGrenadeDic((Player *)__this_02,(void *)0x0);
        bVar1 = __this->id;
        if (pvVar3 == (void *)0x0) {
          in_q0.x = (float)func_0x00bbf674();
          in_q0.y = (float)(int)extraout_var_05;
          in_q0.z = (float)(int)((ulonglong)extraout_var_05 >> 0x20);
        }
        __this_03 = System.Collections.Generic.Dictionary<byte,_object>::get_Item
                              (pvVar3,bVar1,_DAT_00e68bfc);
        targetId = __this->targetId;
        pvVar3 = (void *)(__this->pos).x;
        if (__this_03 == (FlyGrenadeShotScript *)0x0) {
          in_q0.x = (float)func_0x00bbf674();
          in_q0.y = (float)(int)extraout_var_06;
          in_q0.z = (float)(int)((ulonglong)extraout_var_06 >> 0x20);
        }
        FlyGrenadeShotScript::OnChangeTarget(__this_03,targetId,in_q0,pvVar3);
      }
    }
  }
  return;
}
