// EnemyBoss - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void EnemyBoss__TouchPlayer (EnemyBoss_o* __this, const MethodInfo* method);
// RVA 0x11e7c8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EnemyBoss::TouchPlayer(EnemyBoss *__this,void *method)

{
  UnityEngine_Bounds __this_00;
  UnityEngine_Bounds __this_01;
  UnityEngine_Bounds bounds;
  UnityEngine_Bounds bounds_00;
  bool bVar1;
  int iVar2;
  UnityEngine_Collider *pUVar3;
  Timer *__this_02;
  float *pfVar4;
  EnemyState *pEVar5;
  float speed;
  float speed_00;
  UnityEngine_Bounds aUStackY_cc8 [128];
  undefined4 in_stack_ffffff50;
  undefined8 in_stack_ffffff54;
  float in_stack_ffffff5c;
  void *in_stack_ffffff60;
  uint uStack_9c;
  UnityEngine_Bounds UStack_98;
  UnityEngine_Bounds UStack_80;
  UnityEngine_Bounds UStack_68;
  float fStack_50;
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  undefined8 uStack_40;
  float fStack_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  undefined8 uStack_28;
  undefined4 uStack_20;
  undefined4 *puStack_1c;
  
  if (cRam0141d1a0 == '\x01') {
    iVar2 = *(int *)PTR_DAT_0127cac4;
  }
  else {
    iVar2 = func_0x00e8e7f8(0xe3);
    *(int *)PTR_DAT_0127cac4 = iVar2;
    cRam0141d1a0 = '\x01';
  }
  fStack_4c = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  fStack_48 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  fStack_44 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  fStack_38 = 0.0;
  fStack_50 = 0.0;
  uStack_28._0_4_ = 0.0;
  uStack_28._4_4_ = 0.0;
  uStack_40._0_4_ = 0.0;
  uStack_40._4_4_ = 0.0;
  pEVar5 = __this->state;
  fStack_34 = fStack_4c;
  fStack_30 = fStack_48;
  fStack_2c = fStack_44;
  if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar2 = *(int *)PTR_DAT_0127cac4;
  }
  if (pEVar5 == *(EnemyState **)(*(int *)(iVar2 + 0x50) + 0x14)) {
    return;
  }
  if (__this->touchtimer == (Timer *)0x0) goto LAB_00122994;
  bVar1 = Timer::Ready(__this->touchtimer,(void *)0x0);
  if (!bVar1) {
    return;
  }
  func_0x00e97d5c(&uStack_20,0x2d,__this);
  iVar2 = (*(code *)*puStack_1c)(uStack_20);
  pfVar4 = &fStack_50;
  if (iVar2 == 1) {
    if (__this->flyBodyCollider == (UnityEngine_Collider *)0x0) goto LAB_00122994;
    UnityEngine.Collider::get_bounds(&UStack_68,__this->flyBodyCollider,(void *)0x0);
    fStack_38 = UStack_68.m_Center.x;
    fStack_34 = UStack_68.m_Center.y;
    fStack_30 = UStack_68.m_Center.z;
    fStack_2c = UStack_68.m_Extents.x;
    uStack_28._0_4_ = UStack_68.m_Extents.y;
    uStack_28._4_4_ = UStack_68.m_Extents.z;
    if ((__this->player == (Player *)0x0) ||
       (pUVar3 = Player::GetCollider(__this->player,(void *)0x0),
       pUVar3 == (UnityEngine_Collider *)0x0)) goto LAB_00122994;
    UnityEngine.Collider::get_bounds(&UStack_80,pUVar3,(void *)0x0);
    __this_00.m_Extents.z = UStack_80.m_Extents.y;
    __this_00.m_Extents.y = UStack_80.m_Extents.x;
    __this_00.m_Center.y = UStack_80.m_Center.x;
    __this_00.m_Center.x = (float)&fStack_38;
    __this_00.m_Center.z = UStack_80.m_Center.y;
    __this_00.m_Extents.x = UStack_80.m_Center.z;
    bounds.m_Center.y = 0.0;
    bounds.m_Center.x = UStack_80.m_Extents.z;
    bounds.m_Center.z = (float)in_stack_ffffff50;
    bounds.m_Extents.x = (float)(int)in_stack_ffffff54;
    bounds.m_Extents.y = (float)(int)((ulonglong)in_stack_ffffff54 >> 0x20);
    bounds.m_Extents.z = in_stack_ffffff5c;
    bVar1 = UnityEngine.Bounds::Intersects(__this_00,bounds,in_stack_ffffff60);
    if (!bVar1) {
      return;
    }
    if (__this->player == (Player *)0x0) goto LAB_00122994;
    Player::OnHit(__this->player,__this->touchDamage,(void *)0x0);
    Enemy::CheckKnocked((Enemy *)__this,speed,(void *)__this->touchKnockSpeed);
    __this_02 = __this->touchtimer;
    if (__this_02 != (Timer *)0x0) goto LAB_00122986;
    func_0x00e899f0();
    pfVar4 = (float *)UStack_80.m_Extents.z;
  }
  if (__this->bodyCollider != (UnityEngine_Collider *)0x0) {
    UnityEngine.Collider::get_bounds(&UStack_98,__this->bodyCollider,(void *)0x0);
    *pfVar4 = UStack_98.m_Center.x;
    pfVar4[1] = UStack_98.m_Center.y;
    pfVar4[2] = UStack_98.m_Center.z;
    pfVar4[3] = UStack_98.m_Extents.x;
    uStack_40._0_4_ = UStack_98.m_Extents.y;
    uStack_40._4_4_ = UStack_98.m_Extents.z;
    if ((__this->player != (Player *)0x0) &&
       (pUVar3 = Player::GetCollider(__this->player,(void *)0x0),
       pUVar3 != (UnityEngine_Collider *)0x0)) {
      UnityEngine.Collider::get_bounds(aUStackY_cc8 + 0x81,pUVar3,(void *)0x0);
      __this_01.m_Extents.z = (float)in_stack_ffffff60;
      __this_01.m_Extents.y = in_stack_ffffff5c;
      __this_01.m_Center.y = (float)in_stack_ffffff50;
      __this_01.m_Center.x = (float)&fStack_50;
      __this_01.m_Center.z = (float)(int)in_stack_ffffff54;
      __this_01.m_Extents.x = (float)(int)((ulonglong)in_stack_ffffff54 >> 0x20);
      bounds_00.m_Center.y = 0.0;
      bounds_00.m_Center.x = (float)uStack_9c;
      bounds_00.m_Center.z = (float)in_stack_ffffff50;
      bounds_00.m_Extents.x = (float)(int)in_stack_ffffff54;
      bounds_00.m_Extents.y = (float)(int)((ulonglong)in_stack_ffffff54 >> 0x20);
      bounds_00.m_Extents.z = in_stack_ffffff5c;
      bVar1 = UnityEngine.Bounds::Intersects(__this_01,bounds_00,in_stack_ffffff60);
      if (!bVar1) {
        return;
      }
      if (__this->player != (Player *)0x0) {
        Player::OnHit(__this->player,__this->touchDamage,(void *)0x0);
        Enemy::CheckKnocked((Enemy *)__this,speed_00,(void *)__this->touchKnockSpeed);
        __this_02 = __this->touchtimer;
        if (__this_02 != (Timer *)0x0) {
LAB_00122986:
          Timer::Do(__this_02,(void *)0x0);
          return;
        }
      }
    }
  }
LAB_00122994:
  func_0x00e899f0();
  return;
}
