// Tank - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool Tank__Rush (Tank_o* __this, const MethodInfo* method);
// RVA 0x18245c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Tank::Rush(Tank *__this,void *method)

{
  int iVar1;
  float extraout_r0;
  float extraout_r0_00;
  UnityEngine_Collider *pUVar2;
  Player *pPVar3;
  UnityEngine_Transform *__this_00;
  undefined4 extraout_s0;
  undefined8 extraout_var;
  UnityEngine_Vector3 a;
  undefined8 extraout_var_00;
  undefined8 extraout_var_01;
  UnityEngine_Vector3 a_00;
  UnityEngine_Vector3 translation;
  undefined8 extraout_var_02;
  undefined8 extraout_var_03;
  undefined1 auVar4 [12];
  undefined8 extraout_var_04;
  float extraout_s3;
  float extraout_s3_00;
  float d;
  float d_00;
  UnityEngine_Bounds UStack_78;
  UnityEngine_Bounds UStack_60;
  float fStack_48;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  
  if (cRam00e722cd == '\0') {
    func_0x00b9583c(0x290c);
    cRam00e722cd = '\x01';
  }
  a.x = (float)func_0x00112de0(&fStack_48,0x18);
  a.y = (float)(int)extraout_var;
  a.z = (float)(int)((ulonglong)extraout_var >> 0x20);
  __this_00 = __this->enemyTransform;
  d = extraout_s3;
  if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
    a.x = (float)func_0x00ba83b8();
    a.y = (float)(int)extraout_var_00;
    a.z = (float)(int)((ulonglong)extraout_var_00 >> 0x20);
    d = extraout_s3_00;
  }
  UnityEngine.Vector3::op_Multiply(&UStack_60,a,d,(void *)0x0);
  a_00.x = UnityEngine.Time::get_deltaTime((void *)0x0,(void *)0x0);
  a_00.y = (float)(int)extraout_var_01;
  a_00.z = (float)(int)((ulonglong)extraout_var_01 >> 0x20);
  translation = UnityEngine.Vector3::op_Multiply(&UStack_78,a_00,d_00,(void *)0x0);
  if (__this_00 == (UnityEngine_Transform *)0x0) {
    translation.x = (float)func_0x00bbf674();
    translation.y = (float)(int)extraout_var_02;
    translation.z = (float)(int)((ulonglong)extraout_var_02 >> 0x20);
  }
  UnityEngine.Transform::Translate
            (__this_00,translation,(int)UStack_78.m_Center.x,(void *)UStack_78.m_Center.y);
  if (__this->rushed == false) {
    pUVar2 = __this->collider;
    if (pUVar2 == (UnityEngine_Collider *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Collider::get_bounds(&UStack_60,pUVar2,(void *)0x0);
    fStack_48 = UStack_60.m_Center.x;
    fStack_44 = UStack_60.m_Center.y;
    fStack_40 = UStack_60.m_Center.z;
    fStack_3c = UStack_60.m_Extents.x;
    fStack_38 = UStack_60.m_Extents.y;
    fStack_34 = UStack_60.m_Extents.z;
    pPVar3 = __this->player;
    if (pPVar3 == (Player *)0x0) {
      func_0x00bbf674();
    }
    pUVar2 = Player::GetCollider(pPVar3,(void *)0x0);
    if (pUVar2 == (UnityEngine_Collider *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Collider::get_bounds(&UStack_78,pUVar2,(void *)0x0);
    iVar1 = func_0x0091a608(&fStack_48,UStack_78.m_Center.x,UStack_78.m_Center.y,
                            UStack_78.m_Center.z,UStack_78.m_Extents.x,UStack_78.m_Extents.y,
                            UStack_78.m_Extents.z,0);
    auVar4._4_8_ = extraout_var_03;
    auVar4._0_4_ = extraout_s0;
    if (iVar1 == 1) {
      pPVar3 = __this->player;
      iVar1 = __this->rushDamage;
      if (pPVar3 == (Player *)0x0) {
        auVar4._0_4_ = func_0x00bbf674();
        auVar4._4_8_ = extraout_var_04;
      }
      Player::OnHit(pPVar3,iVar1,(void *)0x0);
      Enemy::CheckKnocked((Enemy *)__this,auVar4._0_4_,(void *)0x3da3d70a);
      __this->rushed = true;
    }
  }
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  if (((extraout_r0 - __this->lastRushingTime <= 5.0) &&
      (Enemy::get_SqrDistanceFromPlayer((Enemy *)__this,(void *)0x0), 1.0 <= extraout_r0_00)) &&
     (__this->rushCollidesWall == false)) {
    return false;
  }
  __this->rushed = false;
  return true;
}
