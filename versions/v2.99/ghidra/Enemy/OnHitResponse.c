// Enemy - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Enemy__OnHitResponse (Enemy_o* __this, const MethodInfo* method);
// RVA 0x21d658

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Enemy::OnHitResponse(Enemy *__this,void *method)

{
  bool bVar1;
  ObjectPool *__this_00;
  float extraout_r0;
  Timer *pTVar2;
  GameWorld *__this_01;
  UnityEngine_Transform *method_00;
  UnityEngine_Quaternion UVar3;
  undefined1 extraout_var [12];
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 uVar4;
  float extraout_s5;
  float extraout_s5_00;
  float fVar5;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  undefined4 uVar6;
  undefined4 extraout_s7;
  undefined4 extraout_s7_00;
  undefined4 uVar7;
  undefined4 extraout_s8;
  undefined4 extraout_s8_00;
  undefined4 uVar8;
  undefined4 extraout_s9;
  undefined4 extraout_s9_00;
  undefined4 uVar9;
  UnityEngine_Vector3 lookAtRotation;
  UnityEngine_Quaternion rotation;
  undefined1 auStack_4c [16];
  undefined1 auStack_3c [12];
  UnityEngine_Transform UStack_30;
  
  if (cRam00e725d4 == '\0') {
    func_0x00b9583c(0xf99);
    method = (void *)0x1;
    cRam00e725d4 = '\x01';
  }
  __this->beWokeUp = true;
  pTVar2 = __this->lastBloodEffectTimer;
  if (pTVar2 == (Timer *)0x0) {
    func_0x00bbf674(1,method);
  }
  bVar1 = Timer::Ready(pTVar2,(void *)0x0);
  if (bVar1) {
    __this_01 = __this->gameWorld;
    if (__this_01 == (GameWorld *)0x0) {
      func_0x00bbf674();
    }
    __this_00 = GameWorld::GetHitBloodPool(__this_01,(void *)0x0);
    method_00 = __this->enemyTransform;
    if (method_00 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::get_position(&UStack_30,method_00);
    if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UnityEngine.Vector3::get_zero(auStack_3c,(void *)0x0);
    if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UVar3 = UnityEngine.Quaternion::get_identity(auStack_4c,(void *)0x0);
    uVar4 = extraout_s4;
    fVar5 = extraout_s5;
    uVar6 = extraout_s6;
    uVar7 = extraout_s7;
    uVar8 = extraout_s8;
    uVar9 = extraout_s9;
    if (__this_00 == (ObjectPool *)0x0) {
      UVar3.x = (float)func_0x00bbf674();
      UVar3.y = (float)extraout_var._0_4_;
      UVar3.z = (float)extraout_var._4_4_;
      UVar3.w = (float)extraout_var._8_4_;
      uVar4 = extraout_s4_00;
      fVar5 = extraout_s5_00;
      uVar6 = extraout_s6_00;
      uVar7 = extraout_s7_00;
      uVar8 = extraout_s8_00;
      uVar9 = extraout_s9_00;
    }
    lookAtRotation.x = UVar3.w;
    lookAtRotation.y = (float)uVar4;
    lookAtRotation.z = fVar5;
    rotation.y = (float)uVar7;
    rotation.x = (float)uVar6;
    rotation.w = (float)uVar9;
    rotation.z = (float)uVar8;
    ObjectPool::CreateObject(__this_00,UVar3._0_12_,lookAtRotation,rotation,UStack_30.klass);
    pTVar2 = __this->lastBloodEffectTimer;
    if (pTVar2 == (Timer *)0x0) {
      func_0x00bbf674();
    }
    Timer::Do(pTVar2,(void *)0x0);
  }
  if (((*(byte *)(_DAT_00e64ff8 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff8 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  (**(code **)((int)__this->klass + 0x11c))
            (__this,*(undefined4 *)(*(int *)(_DAT_00e64ff8 + 0x50) + 0xc),
             *(undefined4 *)((int)__this->klass + 0x120));
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  __this->gotHitTime = extraout_r0;
  return;
}
