// SendTransformStateResponse - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void SendTransformStateResponse__ProcessLogic (SendTransformStateResponse_o* __this, const MethodInfo* method);
// RVA 0x1ce67c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SendTransformStateResponse::ProcessLogic(SendTransformStateResponse *__this,void *method)

{
  undefined4 uVar1;
  GameApp *__this_00;
  GameWorld *__this_01;
  RemotePlayer *__this_02;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  ushort uVar5;
  float timeStamp;
  UnityEngine_Transform *transform;
  void *method_00;
  UnityEngine_Vector3 in_q0;
  undefined8 extraout_var;
  undefined8 extraout_var_00;
  undefined8 extraout_var_01;
  float eulerAnglesY;
  ulonglong uVar6;
  
  if (cRam00e72470 == '\0') {
    in_q0.x = (float)func_0x00b9583c(0x247e);
    in_q0.y = (float)(int)extraout_var;
    in_q0.z = (float)(int)((ulonglong)extraout_var >> 0x20);
    cRam00e72470 = '\x01';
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
  if (__this_01 != (GameWorld *)0x0) {
    __this_02 = GameWorld::GetRemotePlayerByUserID(__this_01,__this->channelID,(void *)0x0);
    if (__this_02 == (RemotePlayer *)0x0) {
      if (((*(byte *)(_DAT_00e64360 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64360 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      uVar1 = _DAT_00e71af8;
      if (cRam00e74d88 == '\0') {
        func_0x00b9583c(0xbae,_DAT_00e71af8,0);
        cRam00e74d88 = '\x01';
      }
      uVar6 = (ulonglong)CONCAT14(*(byte *)(_DAT_00e64360 + 0xb2),_DAT_00e64360);
      if (((*(byte *)(_DAT_00e64360 + 0xb2) & 1) != 0) &&
         (uVar6 = CONCAT44(*(int *)(_DAT_00e64360 + 0x60),_DAT_00e64360),
         *(int *)(_DAT_00e64360 + 0x60) == 0)) {
        uVar6 = func_0x00ba83b8();
      }
      piVar2 = UnityEngine.Debug::get_unityLogger((void *)uVar6,(void *)(uVar6 >> 0x20));
      if (piVar2 == (int *)0x0) {
        func_0x00bbf674();
      }
      iVar3 = *piVar2;
      if (*(ushort *)(iVar3 + 0xaa) != 0) {
        uVar5 = 0;
        do {
          if (*(int *)(*(int *)(iVar3 + 0x4c) + (uint)uVar5 * 8) == _DAT_00e643d0) {
            puVar4 = (undefined4 *)
                     (iVar3 + *(int *)(*(int *)(iVar3 + 0x4c) + (uint)uVar5 * 8 + 4) * 8 + 0xb4);
            goto LAB_0090e5b8;
          }
          uVar5 = uVar5 + 1;
        } while (uVar5 < *(ushort *)(iVar3 + 0xaa));
      }
      puVar4 = (undefined4 *)func_0x00b8bcb4(piVar2,_DAT_00e643d0,0);
LAB_0090e5b8:
                    /* WARNING: Could not recover jumptable at 0x0090e5d0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*(code *)*puVar4)(piVar2,3,uVar1,puVar4[1]);
      return;
    }
    timeStamp = (__this->pos).x;
    transform = (UnityEngine_Transform *)(__this->pos).y;
    method_00 = (void *)(__this->pos).z;
    Player::GetTransform((Player *)__this_02,(void *)0x0);
    RemotePlayer::UpdateTransform(__this_02,in_q0,eulerAnglesY,(int)timeStamp,transform,method_00);
  }
  return;
}
