// Worm - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Worm__OnHitResponse (Worm_o* __this, const MethodInfo* method);
// RVA 0xb31c3c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Worm::OnHitResponse(Worm *__this,void *method)

{
  ObjectPool *__this_00;
  float extraout_r0;
  code *pcVar1;
  GameWorld *__this_01;
  UnityEngine_Quaternion UVar2;
  undefined1 extraout_var [12];
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 uVar3;
  float extraout_s5;
  float extraout_s5_00;
  float fVar4;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  undefined4 uVar5;
  undefined4 extraout_s7;
  undefined4 extraout_s7_00;
  undefined4 uVar6;
  undefined4 extraout_s8;
  undefined4 extraout_s8_00;
  undefined4 uVar7;
  undefined4 extraout_s9;
  undefined4 extraout_s9_00;
  undefined4 uVar8;
  UnityEngine_Vector3 lookAtRotation;
  undefined8 uVar9;
  UnityEngine_Quaternion rotation;
  undefined4 uVar10;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  void *apvStack_30 [3];
  
  if (cRam00e761da == '\0') {
    func_0x00b9583c(0x3208);
    method = (void *)0x1;
    cRam00e761da = '\x01';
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
  UnityEngine.Vector3::get_zero(&uStack_3c,(void *)0x0);
  if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UVar2 = UnityEngine.Quaternion::get_identity(&uStack_4c,(void *)0x0);
  uVar3 = extraout_s4;
  fVar4 = extraout_s5;
  uVar5 = extraout_s6;
  uVar6 = extraout_s7;
  uVar7 = extraout_s8;
  uVar8 = extraout_s9;
  if (__this_00 == (ObjectPool *)0x0) {
    UVar2.x = (float)func_0x00bbf674();
    UVar2.y = (float)extraout_var._0_4_;
    UVar2.z = (float)extraout_var._4_4_;
    UVar2.w = (float)extraout_var._8_4_;
    uVar3 = extraout_s4_00;
    fVar4 = extraout_s5_00;
    uVar5 = extraout_s6_00;
    uVar6 = extraout_s7_00;
    uVar7 = extraout_s8_00;
    uVar8 = extraout_s9_00;
  }
  uVar10 = 0;
  lookAtRotation.x = UVar2.w;
  lookAtRotation.y = (float)uVar3;
  lookAtRotation.z = fVar4;
  rotation.y = (float)uVar6;
  rotation.x = (float)uVar5;
  rotation.w = (float)uVar8;
  rotation.z = (float)uVar7;
  ObjectPool::CreateObject(__this_00,UVar2._0_12_,lookAtRotation,rotation,apvStack_30[0]);
  uVar9 = (**(code **)((int)__this->klass + 0x1ec))
                    (__this,*(undefined4 *)((int)__this->klass + 0x1f0));
  if ((int)uVar9 == 1) {
    ShowDefent(__this,(void *)((ulonglong)uVar9 >> 0x20));
  }
  else {
    if (((*(byte *)(_DAT_00e64ff8 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff8 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pcVar1 = *(code **)((int)__this->klass + 0x11c);
    (*pcVar1)(__this,*(undefined4 *)(*(int *)(_DAT_00e64ff8 + 0x50) + 0xc),
              *(undefined4 *)((int)__this->klass + 0x120),pcVar1,uStack_3c,uStack_38,uStack_34,
              uStack_4c,uStack_48,uStack_44,uStack_40,uVar10);
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    __this->gotHitTime = extraout_r0;
  }
  return;
}
