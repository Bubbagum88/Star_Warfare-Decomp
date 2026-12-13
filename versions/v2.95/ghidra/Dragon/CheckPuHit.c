// Dragon - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void Dragon__CheckPuHit (Dragon_o* __this, const MethodInfo* method);
// RVA 0x10ef9c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Dragon::CheckPuHit(Dragon *__this,void *method)

{
  UnityEngine_Bounds __this_00;
  UnityEngine_Bounds __this_01;
  UnityEngine_Bounds bounds;
  UnityEngine_Bounds bounds_00;
  bool bVar1;
  UnityEngine_Collider *pUVar2;
  Enemy *__this_02;
  Timer *pTVar3;
  int iVar4;
  int iVar5;
  UnityEngine_Bounds *unaff_r5;
  float *method_00;
  undefined4 unaff_r8;
  float speed;
  float speed_00;
  UnityEngine_Bounds aUStackY_ce8 [128];
  undefined4 in_stack_ffffff30;
  undefined8 in_stack_ffffff34;
  float in_stack_ffffff3c;
  void *in_stack_ffffff40;
  uint uStack_bc;
  UnityEngine_Bounds UStack_b8;
  float fStack_a0;
  float fStack_9c;
  float fStack_98;
  float fStack_94;
  UnityEngine_Bounds UStack_90;
  int iStack_78;
  undefined4 uStack_74;
  float in_stack_ffffffa0;
  undefined8 in_stack_ffffffa4;
  float in_stack_ffffffac;
  float *in_stack_ffffffb0;
  UnityEngine_Bounds *pUStack_4c;
  UnityEngine_Bounds UStack_48;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  undefined8 uStack_20;
  
  fStack_2c = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  fStack_28 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  fStack_24 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  method_00 = &fStack_30;
  fStack_30 = 0.0;
  uStack_20._0_4_ = 0.0;
  uStack_20._4_4_ = 0.0;
  if (__this->firetimer != (Timer *)0x0) {
    bVar1 = Timer::Ready(__this->firetimer,(void *)0x0);
    if (!bVar1) {
      return;
    }
    if (__this->headCollider != (UnityEngine_Collider *)0x0) {
      unaff_r5 = &UStack_48;
      UnityEngine.Collider::get_bounds(unaff_r5,__this->headCollider,(void *)0x0);
      fStack_30 = UStack_48.m_Center.x;
      fStack_2c = UStack_48.m_Center.y;
      fStack_28 = UStack_48.m_Center.z;
      fStack_24 = UStack_48.m_Extents.x;
      uStack_20._0_4_ = UStack_48.m_Extents.y;
      uStack_20._4_4_ = UStack_48.m_Extents.z;
      if (__this->player != (Player *)0x0) {
        unaff_r8 = 0;
        pUVar2 = Player::GetCollider(__this->player,(void *)0x0);
        if (pUVar2 != (UnityEngine_Collider *)0x0) {
          method_00 = in_stack_ffffffb0;
          UnityEngine.Collider::get_bounds
                    ((UnityEngine_Bounds *)((int)register0x00000054 + -0x60),pUVar2,(void *)0x0);
          __this_00.m_Extents.z = (float)method_00;
          __this_00.m_Extents.y = in_stack_ffffffac;
          __this_00.m_Center.y = in_stack_ffffffa0;
          __this_00.m_Center.x = (float)&fStack_30;
          __this_00.m_Center.z = (float)in_stack_ffffffa4;
          __this_00.m_Extents.x = SUB84(in_stack_ffffffa4,4);
          bounds_00.m_Center.y = 0.0;
          bounds_00.m_Center.x = (float)pUStack_4c;
          bounds_00.m_Center.z = in_stack_ffffffa0;
          bounds_00.m_Extents.x = (float)in_stack_ffffffa4;
          bounds_00.m_Extents.y = SUB84(in_stack_ffffffa4,4);
          bounds_00.m_Extents.z = in_stack_ffffffac;
          bVar1 = UnityEngine.Bounds::Intersects(__this_00,bounds_00,method_00);
          if (!bVar1) {
            return;
          }
          unaff_r5 = pUStack_4c;
          if (__this->player != (Player *)0x0) {
            Player::OnHit(__this->player,__this->puDamage,(void *)0x0);
            Enemy::CheckKnocked((Enemy *)__this,speed,(void *)__this->puKnockSpeed);
            if (__this->firetimer != (Timer *)0x0) {
              Timer::Do(__this->firetimer,(void *)0x0);
              return;
            }
          }
        }
      }
    }
  }
  __this_02 = (Enemy *)func_0x00e899f0();
  uStack_74 = 0x113055;
  fStack_9c = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  fStack_98 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  fStack_94 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  fStack_a0 = 0.0;
  UStack_90.m_Center.x = 0.0;
  UStack_90.m_Center.y = 0.0;
  pTVar3 = *(Timer **)((int)&__this_02[1].aStarPathFinding + 1);
  UStack_90.m_Center.z = (float)unaff_r8;
  UStack_90.m_Extents.x = (float)__this;
  UStack_90.m_Extents.y = (float)unaff_r5;
  UStack_90.m_Extents.z = (float)method_00;
  iStack_78 = (int)register0x00000054 + -8;
  if (pTVar3 != (Timer *)0x0) {
    bVar1 = Timer::Ready(pTVar3,(void *)0x0);
    if (!bVar1) {
      return;
    }
    pUVar2 = *(UnityEngine_Collider **)((int)&__this_02[1].attackDamage + 1);
    if (pUVar2 != (UnityEngine_Collider *)0x0) {
      UnityEngine.Collider::get_bounds(&UStack_b8,pUVar2,(void *)0x0);
      fStack_a0 = UStack_b8.m_Center.x;
      fStack_9c = UStack_b8.m_Center.y;
      fStack_98 = UStack_b8.m_Center.z;
      fStack_94 = UStack_b8.m_Extents.x;
      UStack_90.m_Center.x = UStack_b8.m_Extents.y;
      UStack_90.m_Center.y = UStack_b8.m_Extents.z;
      if ((__this_02->player != (Player *)0x0) &&
         (pUVar2 = Player::GetCollider(__this_02->player,(void *)0x0),
         pUVar2 != (UnityEngine_Collider *)0x0)) {
        UnityEngine.Collider::get_bounds(aUStackY_ce8 + 0x81,pUVar2,(void *)0x0);
        __this_01.m_Extents.z = (float)in_stack_ffffff40;
        __this_01.m_Extents.y = in_stack_ffffff3c;
        __this_01.m_Center.y = (float)in_stack_ffffff30;
        __this_01.m_Center.x = (float)&fStack_a0;
        __this_01.m_Center.z = (float)(int)in_stack_ffffff34;
        __this_01.m_Extents.x = (float)(int)((ulonglong)in_stack_ffffff34 >> 0x20);
        bounds.m_Center.y = 0.0;
        bounds.m_Center.x = (float)uStack_bc;
        bounds.m_Center.z = (float)in_stack_ffffff30;
        bounds.m_Extents.x = (float)(int)in_stack_ffffff34;
        bounds.m_Extents.y = (float)(int)((ulonglong)in_stack_ffffff34 >> 0x20);
        bounds.m_Extents.z = in_stack_ffffff3c;
        bVar1 = UnityEngine.Bounds::Intersects(__this_01,bounds,in_stack_ffffff40);
        if (!bVar1) {
          return;
        }
        if (__this_02->player != (Player *)0x0) {
          Player::OnHit(__this_02->player,__this_02->rushDamage,(void *)0x0);
          Enemy::CheckKnocked(__this_02,speed_00,*(void **)((int)&__this_02[1].rayhit.m_Point.z + 1)
                             );
          pTVar3 = *(Timer **)((int)&__this_02[1].aStarPathFinding + 1);
          if (pTVar3 != (Timer *)0x0) {
            Timer::Do(pTVar3,(void *)0x0);
            return;
          }
        }
      }
    }
  }
  iVar4 = func_0x00e899f0();
  if (cRam0141d01c == '\x01') {
    iVar5 = *(int *)PTR_DAT_0127cac4;
  }
  else {
    iVar5 = func_0x00e8e7f8(0xe3);
    *(int *)PTR_DAT_0127cac4 = iVar5;
    cRam0141d01c = '\x01';
  }
  iVar4 = *(int *)(iVar4 + 0x94);
  if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar5 = *(int *)PTR_DAT_0127cac4;
  }
  if (iVar4 == *(int *)(*(int *)(iVar5 + 0x50) + 0x14)) {
    return;
  }
  if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  return;
}
