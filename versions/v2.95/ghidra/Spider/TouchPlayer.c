// Spider - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void Spider__TouchPlayer (Spider_o* __this, const MethodInfo* method);
// RVA 0x134034

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Spider::TouchPlayer(Spider *__this,void *method)

{
  UnityEngine_Bounds __this_00;
  UnityEngine_Bounds bounds;
  undefined *puVar1;
  bool bVar2;
  undefined4 uVar3;
  int iVar4;
  UnityEngine_Collider *__this_01;
  Player *__this_02;
  int iVar5;
  undefined4 *puVar6;
  void *method_00;
  int iVar7;
  EnemyState *pEVar8;
  int iVar9;
  float extraout_s0;
  float extraout_s0_00;
  float speed;
  UnityEngine_Bounds aUStackY_c7c [128];
  undefined4 in_stack_ffffff9c;
  undefined8 in_stack_ffffffa0;
  float in_stack_ffffffa8;
  void *in_stack_ffffffac;
  uint uStack_50;
  UnityEngine_Bounds UStack_4c;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  undefined8 uStack_24;
  
  if (cRam0141d404 == '\0') {
    uVar3 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar3;
    uVar3 = func_0x00e8e7f8(0x220);
    *(undefined4 *)PTR_DAT_0127dc9c = uVar3;
    cRam0141d404 = '\x01';
  }
  puVar1 = PTR_DAT_0127cac4;
  fStack_30 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  fStack_2c = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  fStack_28 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  fStack_34 = 0.0;
  uStack_24._0_4_ = 0.0;
  uStack_24._4_4_ = 0.0;
  iVar4 = *(int *)PTR_DAT_0127cac4;
  pEVar8 = __this->state;
  if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar4 = *(int *)puVar1;
  }
  puVar1 = PTR_DAT_0127dc9c;
  if (pEVar8 != *(EnemyState **)(*(int *)(iVar4 + 0x50) + 0x14)) {
    pEVar8 = __this->state;
    iVar4 = *(int *)PTR_DAT_0127dc9c;
    if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar4 = *(int *)puVar1;
    }
    puVar6 = *(undefined4 **)(iVar4 + 0x50);
    if (pEVar8 != (EnemyState *)*puVar6) {
      pEVar8 = __this->state;
      if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
        func_0x00e97f1c();
        puVar6 = *(undefined4 **)(*(int *)puVar1 + 0x50);
      }
      if (pEVar8 != (EnemyState *)puVar6[2]) {
        if (__this->touchtimer != (Timer *)0x0) {
          bVar2 = Timer::Ready(__this->touchtimer,(void *)0x0);
          if (!bVar2) {
            return;
          }
          if (__this->bodyCollider != (UnityEngine_Collider *)0x0) {
            UnityEngine.Collider::get_bounds(&UStack_4c,__this->bodyCollider,(void *)0x0);
            fStack_34 = UStack_4c.m_Center.x;
            fStack_30 = UStack_4c.m_Center.y;
            fStack_2c = UStack_4c.m_Center.z;
            fStack_28 = UStack_4c.m_Extents.x;
            uStack_24._0_4_ = UStack_4c.m_Extents.y;
            uStack_24._4_4_ = UStack_4c.m_Extents.z;
            if ((__this->player != (Player *)0x0) &&
               (__this_01 = Player::GetCollider(__this->player,(void *)0x0),
               __this_01 != (UnityEngine_Collider *)0x0)) {
              UnityEngine.Collider::get_bounds(aUStackY_c7c + 0x81,__this_01,(void *)0x0);
              __this_00.m_Extents.z = (float)in_stack_ffffffac;
              __this_00.m_Extents.y = in_stack_ffffffa8;
              __this_00.m_Center.y = (float)in_stack_ffffff9c;
              __this_00.m_Center.x = (float)&fStack_34;
              __this_00.m_Center.z = (float)(int)in_stack_ffffffa0;
              __this_00.m_Extents.x = (float)(int)((ulonglong)in_stack_ffffffa0 >> 0x20);
              bounds.m_Center.y = 0.0;
              bounds.m_Center.x = (float)uStack_50;
              bounds.m_Center.z = (float)in_stack_ffffff9c;
              bounds.m_Extents.x = (float)(int)in_stack_ffffffa0;
              bounds.m_Extents.y = (float)(int)((ulonglong)in_stack_ffffffa0 >> 0x20);
              bounds.m_Extents.z = in_stack_ffffffa8;
              bVar2 = UnityEngine.Bounds::Intersects(__this_00,bounds,in_stack_ffffffac);
              if (!bVar2) {
                return;
              }
              iVar4 = *(int *)puVar1;
              pEVar8 = __this->state;
              if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar4 = *(int *)puVar1;
              }
              __this_02 = __this->player;
              if (pEVar8 == *(EnemyState **)(*(int *)(iVar4 + 0x50) + 0xc)) {
                if (__this_02 == (Player *)0x0) goto LAB_001381e2;
                Player::OnHit(__this_02,__this->rushDamage,(void *)0x0);
                method_00 = (void *)__this->rushKnockSpeed;
                speed = extraout_s0_00;
              }
              else {
                if (__this_02 == (Player *)0x0) goto LAB_001381e2;
                Player::OnHit(__this_02,__this->touchDamage,(void *)0x0);
                method_00 = (void *)__this->touchKnockSpeed;
                speed = extraout_s0;
              }
              Enemy::CheckKnocked((Enemy *)__this,speed,method_00);
              if (__this->touchtimer != (Timer *)0x0) {
                Timer::Do(__this->touchtimer,(void *)0x0);
                return;
              }
            }
          }
        }
LAB_001381e2:
        iVar4 = func_0x00e899f0();
        if (cRam0141d408 == '\0') {
          uVar3 = func_0x00e8e7f8(0xe3);
          *(undefined4 *)PTR_DAT_0127cac4 = uVar3;
          uVar3 = func_0x00e8e7f8(0x220);
          *(undefined4 *)PTR_DAT_0127dc9c = uVar3;
          cRam0141d408 = '\x01';
        }
        puVar1 = PTR_DAT_0127cac4;
        iVar9 = *(int *)(iVar4 + 0x94);
        iVar5 = *(int *)PTR_DAT_0127cac4;
        if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar5 = *(int *)puVar1;
        }
        iVar7 = *(int *)(iVar5 + 0x50);
        if (iVar9 != *(int *)(iVar7 + 0x14)) {
          iVar9 = *(int *)(iVar4 + 0x94);
          if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar7 = *(int *)(*(int *)puVar1 + 0x50);
          }
          puVar1 = PTR_DAT_0127dc9c;
          if (iVar9 != *(int *)(iVar7 + 4)) {
            iVar9 = *(int *)(iVar4 + 0x94);
            iVar5 = *(int *)PTR_DAT_0127dc9c;
            if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar5 = *(int *)puVar1;
            }
            iVar7 = *(int *)(iVar5 + 0x50);
            if (iVar9 != *(int *)(iVar7 + 4)) {
              iVar4 = *(int *)(iVar4 + 0x94);
              if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar7 = *(int *)(*(int *)puVar1 + 0x50);
              }
              if (iVar4 == *(int *)(iVar7 + 8)) {
                return;
              }
              return;
            }
          }
        }
        return;
      }
    }
  }
  return;
}
