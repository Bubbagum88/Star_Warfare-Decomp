// EnemyBoss - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void EnemyBoss__TouchPlayer (EnemyBoss_o* __this, const MethodInfo* method);
// RVA 0x228b28

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EnemyBoss::TouchPlayer(EnemyBoss *__this,void *method)

{
  bool bVar1;
  int iVar2;
  Player *pPVar3;
  UnityEngine_Collider *pUVar4;
  EnemyState *pEVar5;
  Timer *pTVar6;
  undefined1 *puVar7;
  float speed;
  UnityEngine_Bounds UStack_80;
  UnityEngine_Bounds UStack_68;
  float fStack_50;
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  undefined4 uStack_24;
  
  puVar7 = (undefined1 *)((int)register0x00000054 + -0x20);
  if (cRam00e725ff == '\0') {
    func_0x00b9583c(0xfae);
    cRam00e725ff = '\x01';
  }
  func_0x00112de0(&fStack_38,0x18);
  func_0x00112de0(&fStack_50,0x18);
  pEVar5 = __this->state;
  if (((*(byte *)(_DAT_00e64ff8 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff8 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  if (pEVar5 != *(EnemyState **)(*(int *)(_DAT_00e64ff8 + 0x50) + 0x14)) {
    pTVar6 = __this->touchtimer;
    if (pTVar6 == (Timer *)0x0) {
      func_0x00bbf674();
    }
    bVar1 = Timer::Ready(pTVar6,(void *)0x0);
    if (bVar1) {
      iVar2 = (**(code **)((int)__this->klass + 0x21c))
                        (__this,*(undefined4 *)((int)__this->klass + 0x220));
      if (iVar2 == 1) {
        pUVar4 = __this->flyBodyCollider;
        if (pUVar4 == (UnityEngine_Collider *)0x0) {
          func_0x00bbf674();
        }
        UnityEngine.Collider::get_bounds(&UStack_68,pUVar4,(void *)0x0);
        fStack_38 = UStack_68.m_Center.x;
        fStack_34 = UStack_68.m_Center.y;
        fStack_30 = UStack_68.m_Center.z;
        fStack_2c = UStack_68.m_Extents.x;
        fStack_28 = UStack_68.m_Extents.y;
        uStack_24 = UStack_68.m_Extents.z;
        pPVar3 = __this->player;
        if (pPVar3 == (Player *)0x0) {
          func_0x00bbf674();
        }
        pUVar4 = Player::GetCollider(pPVar3,(void *)0x0);
        if (pUVar4 == (UnityEngine_Collider *)0x0) {
          func_0x00bbf674();
        }
        UnityEngine.Collider::get_bounds(&UStack_80,pUVar4,(void *)0x0);
        puVar7 = (undefined1 *)((int)register0x00000054 + -8);
      }
      else {
        pUVar4 = __this->bodyCollider;
        if (pUVar4 == (UnityEngine_Collider *)0x0) {
          func_0x00bbf674();
        }
        UnityEngine.Collider::get_bounds(&UStack_68,pUVar4,(void *)0x0);
        fStack_50 = UStack_68.m_Center.x;
        fStack_4c = UStack_68.m_Center.y;
        fStack_48 = UStack_68.m_Center.z;
        fStack_44 = UStack_68.m_Extents.x;
        fStack_40 = UStack_68.m_Extents.y;
        fStack_3c = UStack_68.m_Extents.z;
        pPVar3 = __this->player;
        if (pPVar3 == (Player *)0x0) {
          func_0x00bbf674();
        }
        pUVar4 = Player::GetCollider(pPVar3,(void *)0x0);
        if (pUVar4 == (UnityEngine_Collider *)0x0) {
          func_0x00bbf674();
        }
        UnityEngine.Collider::get_bounds(&UStack_80,pUVar4,(void *)0x0);
      }
      iVar2 = func_0x0091a608(puVar7 + -0x30,UStack_80.m_Center.x,UStack_80.m_Center.y,
                              UStack_80.m_Center.z,UStack_80.m_Extents.x,UStack_80.m_Extents.y,
                              UStack_80.m_Extents.z,0);
      if (iVar2 == 1) {
        pPVar3 = __this->player;
        iVar2 = __this->touchDamage;
        if (pPVar3 == (Player *)0x0) {
          func_0x00bbf674();
        }
        Player::OnHit(pPVar3,iVar2,(void *)0x0);
        Enemy::CheckKnocked((Enemy *)__this,speed,(void *)__this->touchKnockSpeed);
        pTVar6 = __this->touchtimer;
        if (pTVar6 == (Timer *)0x0) {
          func_0x00bbf674();
        }
        Timer::Do(pTVar6,(void *)0x0);
      }
    }
  }
  return;
}
