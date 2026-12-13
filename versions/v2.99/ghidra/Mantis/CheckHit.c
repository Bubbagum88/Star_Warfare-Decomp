// Mantis - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Mantis__CheckHit (Mantis_o* __this, const MethodInfo* method);
// RVA 0x2909b8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mantis::CheckHit(Mantis *__this,void *method)

{
  bool bVar1;
  int iVar2;
  Timer *pTVar3;
  UnityEngine_Collider *pUVar4;
  Player *pPVar5;
  EnemyState *pEVar6;
  float extraout_s0;
  float speed;
  UnityEngine_Bounds UStack_88;
  UnityEngine_Bounds UStack_70;
  float fStack_58;
  float fStack_54;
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
  
  if (cRam00e7279f == '\0') {
    func_0x00b9583c(0x1a23);
    cRam00e7279f = '\x01';
  }
  func_0x00112de0(&fStack_40,0x18);
  func_0x00112de0(&fStack_58,0x18);
  pTVar3 = __this->firetimer;
  if (pTVar3 == (Timer *)0x0) {
    func_0x00bbf674();
  }
  bVar1 = Timer::Ready(pTVar3,(void *)0x0);
  if (bVar1) {
    pUVar4 = __this->leftArmCollider;
    if (pUVar4 == (UnityEngine_Collider *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Collider::get_bounds(&UStack_70,pUVar4,(void *)0x0);
    fStack_40 = UStack_70.m_Center.x;
    fStack_3c = UStack_70.m_Center.y;
    fStack_38 = UStack_70.m_Center.z;
    fStack_34 = UStack_70.m_Extents.x;
    fStack_30 = UStack_70.m_Extents.y;
    fStack_2c = UStack_70.m_Extents.z;
    pPVar5 = __this->player;
    if (pPVar5 == (Player *)0x0) {
      func_0x00bbf674();
    }
    pUVar4 = Player::GetCollider(pPVar5,(void *)0x0);
    if (pUVar4 == (UnityEngine_Collider *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Collider::get_bounds(&UStack_88,pUVar4,(void *)0x0);
    iVar2 = func_0x0091a608(&fStack_40,UStack_88.m_Center.x,UStack_88.m_Center.y,
                            UStack_88.m_Center.z,UStack_88.m_Extents.x,UStack_88.m_Extents.y,
                            UStack_88.m_Extents.z,0);
    if (iVar2 == 0) {
      pUVar4 = __this->rightArmCollider;
      if (pUVar4 == (UnityEngine_Collider *)0x0) {
        func_0x00bbf674();
      }
      UnityEngine.Collider::get_bounds(&UStack_70,pUVar4,(void *)0x0);
      fStack_58 = UStack_70.m_Center.x;
      fStack_54 = UStack_70.m_Center.y;
      fStack_50 = UStack_70.m_Center.z;
      fStack_4c = UStack_70.m_Extents.x;
      fStack_48 = UStack_70.m_Extents.y;
      fStack_44 = UStack_70.m_Extents.z;
      pPVar5 = __this->player;
      if (pPVar5 == (Player *)0x0) {
        func_0x00bbf674();
      }
      pUVar4 = Player::GetCollider(pPVar5,(void *)0x0);
      if (pUVar4 == (UnityEngine_Collider *)0x0) {
        func_0x00bbf674();
      }
      UnityEngine.Collider::get_bounds(&UStack_88,pUVar4,(void *)0x0);
      iVar2 = func_0x0091a608(&fStack_58,UStack_88.m_Center.x,UStack_88.m_Center.y,
                              UStack_88.m_Center.z,UStack_88.m_Extents.x,UStack_88.m_Extents.y,
                              UStack_88.m_Extents.z,0);
      if (iVar2 != 1) {
        return;
      }
    }
    pPVar5 = __this->player;
    iVar2 = __this->attackDamage;
    if (pPVar5 == (Player *)0x0) {
      func_0x00bbf674();
    }
    Player::OnHit(pPVar5,iVar2,(void *)0x0);
    pTVar3 = __this->firetimer;
    if (pTVar3 == (Timer *)0x0) {
      func_0x00bbf674();
    }
    Timer::Do(pTVar3,(void *)0x0);
    pEVar6 = __this->state;
    speed = extraout_s0;
    if (((*(byte *)(_DAT_00e65068 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65068 + 0x60) == 0)) {
      speed = (float)func_0x00ba83b8();
    }
    if (pEVar6 != *(EnemyState **)(*(int *)(_DAT_00e65068 + 0x50) + 0x18)) {
      Enemy::CheckKnocked((Enemy *)__this,speed,(void *)__this->attackKnockSpeed);
    }
  }
  return;
}
