// Mantis - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void Mantis__CheckDiveHit (Mantis_o* __this, const MethodInfo* method);
// RVA 0x127bc0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mantis::CheckDiveHit(Mantis *__this,void *method)

{
  UnityEngine_Bounds __this_00;
  UnityEngine_Bounds __this_01;
  UnityEngine_Bounds bounds;
  UnityEngine_Bounds bounds_00;
  bool bVar1;
  UnityEngine_Collider *pUVar2;
  int iVar3;
  int iVar4;
  float speed;
  UnityEngine_Bounds aUStackY_cc4 [128];
  undefined4 in_stack_ffffff54;
  undefined8 in_stack_ffffff58;
  float in_stack_ffffff60;
  void *in_stack_ffffff64;
  uint uStack_98;
  UnityEngine_Bounds UStack_94;
  UnityEngine_Bounds UStack_7c;
  UnityEngine_Bounds UStack_64;
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  float fStack_40;
  undefined8 uStack_3c;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  undefined8 uStack_24;
  
  fStack_48 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  fStack_44 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  fStack_40 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  fStack_34 = 0.0;
  fStack_4c = 0.0;
  uStack_24._0_4_ = 0.0;
  uStack_24._4_4_ = 0.0;
  uStack_3c._0_4_ = 0.0;
  uStack_3c._4_4_ = 0.0;
  fStack_30 = fStack_48;
  fStack_2c = fStack_44;
  fStack_28 = fStack_40;
  if (__this->firetimer != (Timer *)0x0) {
    bVar1 = Timer::Ready(__this->firetimer,(void *)0x0);
    if (!bVar1) {
      return;
    }
    if (__this->leftArmCollider != (UnityEngine_Collider *)0x0) {
      UnityEngine.Collider::get_bounds(&UStack_64,__this->leftArmCollider,(void *)0x0);
      fStack_34 = UStack_64.m_Center.x;
      fStack_30 = UStack_64.m_Center.y;
      fStack_2c = UStack_64.m_Center.z;
      fStack_28 = UStack_64.m_Extents.x;
      uStack_24._0_4_ = UStack_64.m_Extents.y;
      uStack_24._4_4_ = UStack_64.m_Extents.z;
      if ((__this->player != (Player *)0x0) &&
         (pUVar2 = Player::GetCollider(__this->player,(void *)0x0),
         pUVar2 != (UnityEngine_Collider *)0x0)) {
        UnityEngine.Collider::get_bounds(&UStack_7c,pUVar2,(void *)0x0);
        __this_00.m_Extents.z = UStack_7c.m_Extents.y;
        __this_00.m_Extents.y = UStack_7c.m_Extents.x;
        __this_00.m_Center.y = UStack_7c.m_Center.x;
        __this_00.m_Center.x = (float)&fStack_34;
        __this_00.m_Center.z = UStack_7c.m_Center.y;
        __this_00.m_Extents.x = UStack_7c.m_Center.z;
        bounds.m_Center.y = 0.0;
        bounds.m_Center.x = UStack_7c.m_Extents.z;
        bounds.m_Center.z = (float)in_stack_ffffff54;
        bounds.m_Extents.x = (float)(int)in_stack_ffffff58;
        bounds.m_Extents.y = (float)(int)((ulonglong)in_stack_ffffff58 >> 0x20);
        bounds.m_Extents.z = in_stack_ffffff60;
        bVar1 = UnityEngine.Bounds::Intersects(__this_00,bounds,in_stack_ffffff64);
        if (!bVar1) {
          if (__this->rightArmCollider == (UnityEngine_Collider *)0x0) goto LAB_0012bce0;
          UnityEngine.Collider::get_bounds(&UStack_94,__this->rightArmCollider,(void *)0x0);
          fStack_4c = UStack_94.m_Center.x;
          fStack_48 = UStack_94.m_Center.y;
          fStack_44 = UStack_94.m_Center.z;
          fStack_40 = UStack_94.m_Extents.x;
          uStack_3c._0_4_ = UStack_94.m_Extents.y;
          uStack_3c._4_4_ = UStack_94.m_Extents.z;
          if ((__this->player == (Player *)0x0) ||
             (pUVar2 = Player::GetCollider(__this->player,(void *)0x0),
             pUVar2 == (UnityEngine_Collider *)0x0)) goto LAB_0012bce0;
          UnityEngine.Collider::get_bounds(aUStackY_cc4 + 0x81,pUVar2,(void *)0x0);
          __this_01.m_Extents.z = (float)in_stack_ffffff64;
          __this_01.m_Extents.y = in_stack_ffffff60;
          __this_01.m_Center.y = (float)in_stack_ffffff54;
          __this_01.m_Center.x = (float)&fStack_4c;
          __this_01.m_Center.z = (float)(int)in_stack_ffffff58;
          __this_01.m_Extents.x = (float)(int)((ulonglong)in_stack_ffffff58 >> 0x20);
          bounds_00.m_Center.y = 0.0;
          bounds_00.m_Center.x = (float)uStack_98;
          bounds_00.m_Center.z = (float)in_stack_ffffff54;
          bounds_00.m_Extents.x = (float)(int)in_stack_ffffff58;
          bounds_00.m_Extents.y = (float)(int)((ulonglong)in_stack_ffffff58 >> 0x20);
          bounds_00.m_Extents.z = in_stack_ffffff60;
          bVar1 = UnityEngine.Bounds::Intersects(__this_01,bounds_00,in_stack_ffffff64);
          if (!bVar1) {
            return;
          }
        }
        if (__this->player != (Player *)0x0) {
          Player::OnHit(__this->player,__this->rushDamage,(void *)0x0);
          Enemy::CheckKnocked((Enemy *)__this,speed,(void *)__this->diveKnockSpeed);
          if (__this->firetimer != (Timer *)0x0) {
            Timer::Do(__this->firetimer,(void *)0x0);
            return;
          }
        }
      }
    }
  }
LAB_0012bce0:
  iVar3 = func_0x00e899f0();
  if (cRam0141d270 == '\x01') {
    iVar4 = *(int *)PTR_DAT_0127cac4;
  }
  else {
    iVar4 = func_0x00e8e7f8(0xe3);
    *(int *)PTR_DAT_0127cac4 = iVar4;
    cRam0141d270 = '\x01';
  }
  iVar3 = *(int *)(iVar3 + 0x94);
  if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar4 = *(int *)PTR_DAT_0127cac4;
  }
  if (iVar3 == *(int *)(*(int *)(iVar4 + 0x50) + 0x14)) {
    return;
  }
  if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  return;
}
