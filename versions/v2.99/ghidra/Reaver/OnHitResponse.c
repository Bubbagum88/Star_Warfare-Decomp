// Reaver - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Reaver__OnHitResponse (Reaver_o* __this, const MethodInfo* method);
// RVA 0x32cd28

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Reaver::OnHitResponse(Reaver *__this,void *method)

{
  ObjectPool *__this_00;
  float extraout_r0;
  float extraout_r0_00;
  float extraout_r0_01;
  GameWorld *__this_01;
  UnityEngine_Quaternion UVar1;
  undefined1 extraout_var [12];
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 uVar2;
  float extraout_s5;
  float extraout_s5_00;
  float fVar3;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  undefined4 uVar4;
  undefined4 extraout_s7;
  undefined4 extraout_s7_00;
  undefined4 uVar5;
  undefined4 extraout_s8;
  undefined4 extraout_s8_00;
  undefined4 uVar6;
  undefined4 extraout_s9;
  undefined4 extraout_s9_00;
  undefined4 uVar7;
  UnityEngine_Vector3 lookAtRotation;
  UnityEngine_Quaternion rotation;
  undefined1 auStack_4c [16];
  undefined1 auStack_3c [12];
  void *apvStack_30 [3];
  
  if (cRam00e72a93 == '\0') {
    func_0x00b9583c(0x21a6);
    method = (void *)0x1;
    cRam00e72a93 = '\x01';
  }
  __this->beWokeUp = true;
  __this_01 = __this->gameWorld;
  if (__this_01 == (GameWorld *)0x0) {
    func_0x00bbf674(1,method);
  }
  __this_00 = GameWorld::GetHitBloodPool(__this_01,(void *)0x0);
  Enemy::GetPosition((Enemy *)apvStack_30,__this);
  if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UnityEngine.Vector3::get_zero(auStack_3c,(void *)0x0);
  if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UVar1 = UnityEngine.Quaternion::get_identity(auStack_4c,(void *)0x0);
  uVar2 = extraout_s4;
  fVar3 = extraout_s5;
  uVar4 = extraout_s6;
  uVar5 = extraout_s7;
  uVar6 = extraout_s8;
  uVar7 = extraout_s9;
  if (__this_00 == (ObjectPool *)0x0) {
    UVar1.x = (float)func_0x00bbf674();
    UVar1.y = (float)extraout_var._0_4_;
    UVar1.z = (float)extraout_var._4_4_;
    UVar1.w = (float)extraout_var._8_4_;
    uVar2 = extraout_s4_00;
    fVar3 = extraout_s5_00;
    uVar4 = extraout_s6_00;
    uVar5 = extraout_s7_00;
    uVar6 = extraout_s8_00;
    uVar7 = extraout_s9_00;
  }
  lookAtRotation.x = UVar1.w;
  lookAtRotation.y = (float)uVar2;
  lookAtRotation.z = fVar3;
  rotation.y = (float)uVar5;
  rotation.x = (float)uVar4;
  rotation.w = (float)uVar7;
  rotation.z = (float)uVar6;
  ObjectPool::CreateObject(__this_00,UVar1._0_12_,lookAtRotation,rotation,apvStack_30[0]);
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  if (11.0 < extraout_r0 - __this->lastGotHitStateTime) {
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    __this->gotHitTime = extraout_r0_00;
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    __this->lastGotHitStateTime = extraout_r0_01;
    if (((*(byte *)(_DAT_00e64ff8 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff8 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    (**(code **)((int)__this->klass + 0x11c))
              (__this,*(undefined4 *)(*(int *)(_DAT_00e64ff8 + 0x50) + 0xc),
               *(undefined4 *)((int)__this->klass + 0x120));
  }
  return;
}
