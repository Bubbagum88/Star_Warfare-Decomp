// Spider - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Spider__TouchPlayer (Spider_o* __this, const MethodInfo* method);
// RVA 0x1e3938

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Spider::TouchPlayer(Spider *__this,void *method)

{
  bool bVar1;
  int iVar2;
  undefined4 *puVar3;
  void *method_00;
  Player *pPVar4;
  EnemyState *pEVar5;
  Timer *pTVar6;
  UnityEngine_Collider *pUVar7;
  float extraout_s0;
  float extraout_s0_00;
  float speed;
  UnityEngine_Bounds UStack_68;
  UnityEngine_Bounds UStack_50;
  float fStack_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  
  if (cRam00e724cf == '\0') {
    func_0x00b9583c(0x269e);
    cRam00e724cf = '\x01';
  }
  func_0x00112de0(&fStack_38,0x18);
  pEVar5 = __this->state;
  if (((*(byte *)(_DAT_00e64ff8 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff8 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  if (pEVar5 != *(EnemyState **)(*(int *)(_DAT_00e64ff8 + 0x50) + 0x14)) {
    pEVar5 = __this->state;
    if (((*(byte *)(_DAT_00e65378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65378 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    puVar3 = *(undefined4 **)(_DAT_00e65378 + 0x50);
    if (pEVar5 != (EnemyState *)*puVar3) {
      pEVar5 = __this->state;
      if (((*(byte *)(_DAT_00e65378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65378 + 0x60) == 0)) {
        func_0x00ba83b8();
        puVar3 = *(undefined4 **)(_DAT_00e65378 + 0x50);
      }
      if (pEVar5 != (EnemyState *)puVar3[2]) {
        pTVar6 = __this->touchtimer;
        if (pTVar6 == (Timer *)0x0) {
          func_0x00bbf674();
        }
        bVar1 = Timer::Ready(pTVar6,(void *)0x0);
        if (bVar1) {
          pUVar7 = __this->bodyCollider;
          if (pUVar7 == (UnityEngine_Collider *)0x0) {
            func_0x00bbf674();
          }
          UnityEngine.Collider::get_bounds(&UStack_50,pUVar7,(void *)0x0);
          fStack_38 = UStack_50.m_Center.x;
          fStack_34 = UStack_50.m_Center.y;
          fStack_30 = UStack_50.m_Center.z;
          fStack_2c = UStack_50.m_Extents.x;
          fStack_28 = UStack_50.m_Extents.y;
          fStack_24 = UStack_50.m_Extents.z;
          pPVar4 = __this->player;
          if (pPVar4 == (Player *)0x0) {
            func_0x00bbf674();
          }
          pUVar7 = Player::GetCollider(pPVar4,(void *)0x0);
          if (pUVar7 == (UnityEngine_Collider *)0x0) {
            func_0x00bbf674();
          }
          UnityEngine.Collider::get_bounds(&UStack_68,pUVar7,(void *)0x0);
          iVar2 = func_0x0091a608(&fStack_38,UStack_68.m_Center.x,UStack_68.m_Center.y,
                                  UStack_68.m_Center.z,UStack_68.m_Extents.x,UStack_68.m_Extents.y,
                                  UStack_68.m_Extents.z,0);
          if (iVar2 == 1) {
            pEVar5 = __this->state;
            if (((*(byte *)(_DAT_00e65378 + 0xb2) & 1) != 0) &&
               (*(int *)(_DAT_00e65378 + 0x60) == 0)) {
              func_0x00ba83b8();
            }
            pPVar4 = __this->player;
            if (pEVar5 == *(EnemyState **)(*(int *)(_DAT_00e65378 + 0x50) + 0xc)) {
              iVar2 = __this->rushDamage;
              if (pPVar4 == (Player *)0x0) {
                func_0x00bbf674();
              }
              Player::OnHit(pPVar4,iVar2,(void *)0x0);
              method_00 = (void *)__this->rushKnockSpeed;
              speed = extraout_s0_00;
            }
            else {
              iVar2 = __this->touchDamage;
              if (pPVar4 == (Player *)0x0) {
                func_0x00bbf674();
              }
              Player::OnHit(pPVar4,iVar2,(void *)0x0);
              method_00 = (void *)__this->touchKnockSpeed;
              speed = extraout_s0;
            }
            Enemy::CheckKnocked((Enemy *)__this,speed,method_00);
            pTVar6 = __this->touchtimer;
            if (pTVar6 == (Timer *)0x0) {
              func_0x00bbf674();
            }
            Timer::Do(pTVar6,(void *)0x0);
          }
        }
      }
    }
  }
  return;
}
