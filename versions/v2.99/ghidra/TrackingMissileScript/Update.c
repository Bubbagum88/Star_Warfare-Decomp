// TrackingMissileScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void TrackingMissileScript__Update (TrackingMissileScript_o* __this, const MethodInfo* method);
// RVA 0x19677c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TrackingMissileScript::Update(TrackingMissileScript *__this,void *method)

{
  bool bVar1;
  UnityEngine_Transform *pUVar2;
  float extraout_r0;
  void *extraout_r1;
  void *extraout_r1_00;
  Player *pPVar3;
  undefined8 extraout_var;
  undefined1 auVar4 [12];
  undefined1 auVar5 [12];
  UnityEngine_Vector3 UVar6;
  UnityEngine_Vector3 a;
  float d;
  float d_00;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  float extraout_s5;
  float extraout_s5_00;
  float fVar7;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  undefined4 uVar8;
  float fStack_9c;
  void *pvStack_98;
  float fStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  UnityEngine_Transform UStack_80;
  float fStack_74;
  float fStack_70;
  float fStack_6c;
  undefined1 auStack_68 [12];
  undefined1 auStack_5c [12];
  undefined1 auStack_50 [12];
  UnityEngine_Transform UStack_44;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  
  if (cRam00e72329 == '\0') {
    func_0x00b9583c(0x2a2f);
    method = (void *)0x1;
    cRam00e72329 = '\x01';
  }
  uStack_30 = 0;
  uStack_34 = 0;
  uStack_38 = 0;
  if (__this->trackingPlayer != (Player *)0x0) {
    pUVar2 = Player::GetTransform(__this->trackingPlayer,(void *)0x0);
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)pUVar2,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    method = extraout_r1;
    if (bVar1) {
      pPVar3 = __this->trackingPlayer;
      if (pPVar3 == (Player *)0x0) {
        func_0x00bbf674();
      }
      bVar1 = Player::InPlayingState(pPVar3,(void *)0x0);
      method = extraout_r1_00;
      if (bVar1) {
        pPVar3 = __this->trackingPlayer;
        if (pPVar3 == (Player *)0x0) {
          func_0x00bbf674();
        }
        pUVar2 = Player::GetTransform(pPVar3,(void *)0x0);
        if (pUVar2 == (UnityEngine_Transform *)0x0) {
          func_0x00bbf674();
        }
        UnityEngine.Transform::get_position(&UStack_44,pUVar2);
        if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        UnityEngine.Vector3::get_up(auStack_50,(void *)0x0);
        fVar7 = __this->duration;
        UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
        auVar4._0_4_ = __this->mStartTime;
        auVar4._4_8_ = extraout_var;
        auVar5._0_8_ = auVar4._0_8_;
        auVar5._8_4_ = extraout_r0;
        UVar6._4_8_ = auVar5._4_8_;
        UVar6.x = fVar7 - (extraout_r0 - auVar4._0_4_);
        UVar6 = UnityEngine.Vector3::op_Multiply(auStack_5c,UVar6,d,(void *)0x0);
        a._4_8_ = UVar6._4_8_;
        a.x = __this->duration;
        UVar6 = UnityEngine.Vector3::op_Division(auStack_68,a,d_00,(void *)0x0);
        b.y = (float)extraout_s4;
        b.x = (float)extraout_s3;
        b.z = extraout_s5;
        UnityEngine.Vector3::op_Addition(&fStack_74,UVar6,b,(void *)0x0);
        (__this->targetPosition).x = fStack_74;
        (__this->targetPosition).y = fStack_70;
        (__this->targetPosition).z = fStack_6c;
        pUVar2 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
        if (pUVar2 == (UnityEngine_Transform *)0x0) {
          func_0x00bbf674();
        }
        UVar6 = UnityEngine.Transform::get_position(&UStack_80,pUVar2);
        uVar8 = 0;
        b_00.y = (float)extraout_s4_00;
        b_00.x = (float)extraout_s3_00;
        b_00.z = extraout_s5_00;
        UnityEngine.Vector3::op_Subtraction(&uStack_90,UVar6,b_00,(void *)0x0);
        uStack_38 = uStack_90;
        uStack_34 = uStack_8c;
        uStack_30 = uStack_88;
        func_0x00ae8d14(&fStack_9c,&uStack_38,0,uStack_8c,fStack_6c,UStack_80.klass,
                        UStack_80.monitor,UStack_80.m_CachedPtr,uVar8);
        (__this->mTargetDir).x = fStack_9c;
        (__this->mTargetDir).y = (float)pvStack_98;
        (__this->mTargetDir).z = fStack_94;
        method = pvStack_98;
      }
    }
  }
  Move(__this,method);
  return;
}
