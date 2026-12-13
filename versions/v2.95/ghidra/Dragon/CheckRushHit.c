// Dragon - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void Dragon__CheckRushHit (Dragon_o* __this, const MethodInfo* method);
// RVA 0x10f054

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Dragon::CheckRushHit(Dragon *__this,void *method)

{
  UnityEngine_Bounds __this_00;
  UnityEngine_Bounds bounds;
  bool bVar1;
  UnityEngine_Collider *__this_01;
  int iVar2;
  int iVar3;
  float speed;
  UnityEngine_Bounds aUStackY_c78 [128];
  undefined4 in_stack_ffffffa0;
  undefined8 in_stack_ffffffa4;
  float in_stack_ffffffac;
  void *in_stack_ffffffb0;
  uint uStack_4c;
  UnityEngine_Bounds UStack_48;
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
  if (__this->firetimer != (Timer *)0x0) {
    bVar1 = Timer::Ready(__this->firetimer,(void *)0x0);
    if (!bVar1) {
      return;
    }
    if (__this->headCollider != (UnityEngine_Collider *)0x0) {
      UnityEngine.Collider::get_bounds(&UStack_48,__this->headCollider,(void *)0x0);
      fStack_30 = UStack_48.m_Center.x;
      fStack_2c = UStack_48.m_Center.y;
      fStack_28 = UStack_48.m_Center.z;
      fStack_24 = UStack_48.m_Extents.x;
      uStack_20._0_4_ = UStack_48.m_Extents.y;
      uStack_20._4_4_ = UStack_48.m_Extents.z;
      if ((__this->player != (Player *)0x0) &&
         (__this_01 = Player::GetCollider(__this->player,(void *)0x0),
         __this_01 != (UnityEngine_Collider *)0x0)) {
        UnityEngine.Collider::get_bounds(aUStackY_c78 + 0x81,__this_01,(void *)0x0);
        __this_00.m_Extents.z = (float)in_stack_ffffffb0;
        __this_00.m_Extents.y = in_stack_ffffffac;
        __this_00.m_Center.y = (float)in_stack_ffffffa0;
        __this_00.m_Center.x = (float)&fStack_30;
        __this_00.m_Center.z = (float)(int)in_stack_ffffffa4;
        __this_00.m_Extents.x = (float)(int)((ulonglong)in_stack_ffffffa4 >> 0x20);
        bounds.m_Center.y = 0.0;
        bounds.m_Center.x = (float)uStack_4c;
        bounds.m_Center.z = (float)in_stack_ffffffa0;
        bounds.m_Extents.x = (float)(int)in_stack_ffffffa4;
        bounds.m_Extents.y = (float)(int)((ulonglong)in_stack_ffffffa4 >> 0x20);
        bounds.m_Extents.z = in_stack_ffffffac;
        bVar1 = UnityEngine.Bounds::Intersects(__this_00,bounds,in_stack_ffffffb0);
        if (!bVar1) {
          return;
        }
        if (__this->player != (Player *)0x0) {
          Player::OnHit(__this->player,__this->rushDamage,(void *)0x0);
          Enemy::CheckKnocked((Enemy *)__this,speed,(void *)__this->rushKnockSpeed);
          if (__this->firetimer != (Timer *)0x0) {
            Timer::Do(__this->firetimer,(void *)0x0);
            return;
          }
        }
      }
    }
  }
  iVar2 = func_0x00e899f0();
  if (cRam0141d01c == '\x01') {
    iVar3 = *(int *)PTR_DAT_0127cac4;
  }
  else {
    iVar3 = func_0x00e8e7f8(0xe3);
    *(int *)PTR_DAT_0127cac4 = iVar3;
    cRam0141d01c = '\x01';
  }
  iVar2 = *(int *)(iVar2 + 0x94);
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar3 = *(int *)PTR_DAT_0127cac4;
  }
  if (iVar2 == *(int *)(*(int *)(iVar3 + 0x50) + 0x14)) {
    return;
  }
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  return;
}
