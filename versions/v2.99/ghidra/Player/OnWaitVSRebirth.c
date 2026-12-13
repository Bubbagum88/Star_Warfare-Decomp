// Player - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Player__OnWaitVSRebirth (Player_o* __this, const MethodInfo* method);
// RVA 0x309428

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Player::OnWaitVSRebirth(Player *__this,void *method)

{
  bool bVar1;
  ushort uVar2;
  VersusBattleHUD *__this_00;
  UserStateUI *__this_01;
  int *piVar3;
  undefined4 *puVar4;
  Timer *__this_02;
  UnityEngine_GameObject *x;
  WWWBehaviorScript *x_00;
  int iVar5;
  float extraout_s0;
  float interval;
  
  if (cRam00e729ed == '\0') {
    func_0x00b9583c(0x1f1b);
    method = (void *)0x1;
    cRam00e729ed = '\x01';
  }
  __this_02 = (Timer *)func_0x00bcd2dc(_DAT_00e65008,method);
  Timer::_ctor(__this_02,(void *)0x0);
  __this->vsRebirthTimer = __this_02;
  interval = extraout_s0;
  if (__this_02 == (Timer *)0x0) {
    interval = (float)func_0x00bbf674();
  }
  Timer::SetTimer(__this_02,interval,false,(void *)0x0);
  x = UnityEngine.GameObject::Find((void *)0x0,_DAT_00e70f44,(void *)0x0);
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,(void *)0x0);
  if (!bVar1) {
    return;
  }
  if (x == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  x_00 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(x,_DAT_00e68a2c);
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)x_00,(UnityEngine_Object *)0x0,(void *)0x0);
  if (!bVar1) {
    return;
  }
  if (x_00 == (WWWBehaviorScript *)0x0) {
    func_0x00bbf674();
  }
  if (cRam00e724ff == '\0') {
    func_0x00b9583c(0x1595,0);
    cRam00e724ff = '\x01';
  }
  __this_00 = x_00[3].monitor;
  if (__this_00 == (VersusBattleHUD *)0x0) {
    return;
  }
  if (((uint)*(byte *)(_DAT_00e655a4 + 0xac) <= (uint)*(byte *)((int)__this_00->klass + 0xac)) &&
     (*(int *)(*(int *)((int)__this_00->klass + 0x58) + (uint)*(byte *)(_DAT_00e655a4 + 0xac) * 4 +
              -4) == _DAT_00e655a4)) {
    VersusBattleHUD::WaitVSRebirthStart(__this_00,(void *)0x0);
  }
  __this_01 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
  if (__this_01 == (UserStateUI *)0x0) {
    func_0x00bbf674();
  }
  piVar3 = UserStateUI::GetWaitVSRebirth(__this_01,(void *)0x0);
  if (piVar3 == (int *)0x0) {
    func_0x00bbf674();
  }
  iVar5 = *piVar3;
  if (*(ushort *)(iVar5 + 0xaa) != 0) {
    uVar2 = 0;
    do {
      if (*(int *)(*(int *)(iVar5 + 0x4c) + (uint)uVar2 * 8) == _DAT_00e655a0) {
        puVar4 = (undefined4 *)
                 (iVar5 + *(int *)(*(int *)(iVar5 + 0x4c) + (uint)uVar2 * 8 + 4) * 8 + 0xb4);
        goto LAB_00200714;
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < *(ushort *)(iVar5 + 0xaa));
  }
  puVar4 = (undefined4 *)func_0x00b8bcb4(piVar3,_DAT_00e655a0,0);
LAB_00200714:
                    /* WARNING: Could not recover jumptable at 0x00200724. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar4)(piVar3,puVar4[1]);
  return;
}
