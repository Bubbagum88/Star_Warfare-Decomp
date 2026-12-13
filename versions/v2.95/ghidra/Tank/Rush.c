// Tank - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// bool Tank__Rush (Tank_o* __this, const MethodInfo* method);
// RVA 0x142888

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Tank::Rush(Tank *__this,void *method)

{
  UnityEngine_Bounds __this_00;
  UnityEngine_Vector3 a;
  undefined8 uVar1;
  UnityEngine_Vector3 UVar2;
  UnityEngine_Bounds bounds;
  bool bVar3;
  undefined1 uVar4;
  UnityEngine_Collider *__this_01;
  undefined4 extraout_r0;
  float extraout_r0_00;
  UnityEngine_Transform *__this_02;
  float fVar5;
  float speed;
  undefined4 in_s1;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  float in_s2;
  float extraout_s2;
  float in_s3;
  float d;
  UnityEngine_Bounds aUStackY_c90 [128];
  undefined4 in_stack_ffffff88;
  undefined8 in_stack_ffffff8c;
  float in_stack_ffffff94;
  void *in_stack_ffffff98;
  uint uStack_64;
  UnityEngine_Bounds UStack_60;
  int iStack_48;
  void *pvStack_44;
  undefined1 auStack_3c [12];
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  undefined8 uStack_20;
  
  fStack_2c = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  fStack_28 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  fStack_24 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  fStack_30 = 0.0;
  uStack_20._0_4_ = 0.0;
  uStack_20._4_4_ = 0.0;
  __this_02 = __this->enemyTransform;
  UVar2.y = (float)in_s1;
  UVar2.x = __this->rushSpeed;
  UVar2.z = in_s2;
  UnityEngine.Vector3::op_Multiply(auStack_3c,UVar2,in_s3,(void *)0x0);
  fVar5 = UnityEngine.Time::get_deltaTime((void *)0x0,(void *)0x0);
  a.y = (float)extraout_s1;
  a.x = fVar5;
  a.z = extraout_s2;
  UVar2 = UnityEngine.Vector3::op_Multiply(&iStack_48,a,d,(void *)0x0);
  if (__this_02 != (UnityEngine_Transform *)0x0) {
    UnityEngine.Transform::Translate(__this_02,UVar2,iStack_48,pvStack_44);
    if (__this->rushed != false) goto LAB_00146980;
    if (__this->collider != (UnityEngine_Collider *)0x0) {
      UnityEngine.Collider::get_bounds(&UStack_60,__this->collider,(void *)0x0);
      fStack_30 = UStack_60.m_Center.x;
      fStack_2c = UStack_60.m_Center.y;
      fStack_28 = UStack_60.m_Center.z;
      fStack_24 = UStack_60.m_Extents.x;
      uStack_20._0_4_ = UStack_60.m_Extents.y;
      uStack_20._4_4_ = UStack_60.m_Extents.z;
      if ((__this->player != (Player *)0x0) &&
         (__this_01 = Player::GetCollider(__this->player,(void *)0x0),
         __this_01 != (UnityEngine_Collider *)0x0)) {
        UnityEngine.Collider::get_bounds(aUStackY_c90 + 0x81,__this_01,(void *)0x0);
        __this_00.m_Extents.z = (float)in_stack_ffffff98;
        __this_00.m_Extents.y = in_stack_ffffff94;
        __this_00.m_Center.y = (float)in_stack_ffffff88;
        __this_00.m_Center.x = (float)&fStack_30;
        __this_00.m_Center.z = (float)(int)in_stack_ffffff8c;
        __this_00.m_Extents.x = (float)(int)((ulonglong)in_stack_ffffff8c >> 0x20);
        bounds.m_Center.y = 0.0;
        bounds.m_Center.x = (float)uStack_64;
        bounds.m_Center.z = (float)in_stack_ffffff88;
        bounds.m_Extents.x = (float)(int)in_stack_ffffff8c;
        bounds.m_Extents.y = (float)(int)((ulonglong)in_stack_ffffff8c >> 0x20);
        bounds.m_Extents.z = in_stack_ffffff94;
        bVar3 = UnityEngine.Bounds::Intersects(__this_00,bounds,in_stack_ffffff98);
        if (bVar3) {
          if (__this->player == (Player *)0x0) goto LAB_001469d8;
          Player::OnHit(__this->player,__this->rushDamage,(void *)0x0);
          Enemy::CheckKnocked((Enemy *)__this,speed,(void *)0x3da3d70a);
          __this->rushed = true;
        }
LAB_00146980:
        UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
        uVar1 = FloatVectorSub(CONCAT44(extraout_r0,extraout_r0),
                               CONCAT44(extraout_s1_00,__this->lastRushingTime),2,0x20);
        if (((5.0 < (float)uVar1) ||
            (Enemy::get_SqrDistanceFromPlayer((Enemy *)__this,(void *)0x0), extraout_r0_00 < 1.0))
           || (__this->rushCollidesWall != false)) {
          bVar3 = true;
          __this->rushed = false;
        }
        else {
          bVar3 = false;
        }
        return bVar3;
      }
    }
  }
LAB_001469d8:
  uVar4 = func_0x00e899f0();
  return (bool)uVar4;
}
