// Dragon - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Dragon__CheckRushHit (Dragon_o* __this, const MethodInfo* method);
// RVA 0x35e8a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Dragon::CheckRushHit(Dragon *__this,void *method)

{
  bool bVar1;
  int iVar2;
  Player *pPVar3;
  Timer *pTVar4;
  UnityEngine_Collider *pUVar5;
  float speed;
  UnityEngine_Bounds UStack_68;
  UnityEngine_Bounds UStack_50;
  float fStack_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  
  func_0x00112de0(&fStack_38,0x18);
  pTVar4 = __this->firetimer;
  if (pTVar4 == (Timer *)0x0) {
    func_0x00bbf674();
  }
  bVar1 = Timer::Ready(pTVar4,(void *)0x0);
  if (bVar1) {
    pUVar5 = __this->headCollider;
    if (pUVar5 == (UnityEngine_Collider *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Collider::get_bounds(&UStack_50,pUVar5,(void *)0x0);
    fStack_38 = UStack_50.m_Center.x;
    fStack_34 = UStack_50.m_Center.y;
    fStack_30 = UStack_50.m_Center.z;
    fStack_2c = UStack_50.m_Extents.x;
    fStack_28 = UStack_50.m_Extents.y;
    fStack_24 = UStack_50.m_Extents.z;
    pPVar3 = __this->player;
    if (pPVar3 == (Player *)0x0) {
      func_0x00bbf674();
    }
    pUVar5 = Player::GetCollider(pPVar3,(void *)0x0);
    if (pUVar5 == (UnityEngine_Collider *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Collider::get_bounds(&UStack_68,pUVar5,(void *)0x0);
    iVar2 = func_0x0091a608(&fStack_38,UStack_68.m_Center.x,UStack_68.m_Center.y,
                            UStack_68.m_Center.z,UStack_68.m_Extents.x,UStack_68.m_Extents.y,
                            UStack_68.m_Extents.z,0);
    if (iVar2 == 1) {
      pPVar3 = __this->player;
      iVar2 = __this->rushDamage;
      if (pPVar3 == (Player *)0x0) {
        func_0x00bbf674();
      }
      Player::OnHit(pPVar3,iVar2,(void *)0x0);
      Enemy::CheckKnocked((Enemy *)__this,speed,(void *)__this->rushKnockSpeed);
      pTVar4 = __this->firetimer;
      if (pTVar4 == (Timer *)0x0) {
        func_0x00bbf674();
      }
      Timer::Do(pTVar4,(void *)0x0);
    }
  }
  return;
}
