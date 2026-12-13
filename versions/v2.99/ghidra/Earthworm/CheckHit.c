// Earthworm - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Earthworm__CheckHit (Earthworm_o* __this, const MethodInfo* method);
// RVA 0x369f08

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Earthworm::CheckHit(Earthworm *__this,void *method)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  Timer *pTVar4;
  void *pvVar5;
  UnityEngine_Collider *pUVar6;
  Player *pPVar7;
  uint uVar8;
  float speed;
  UnityEngine_Bounds UStack_70;
  UnityEngine_Bounds UStack_58;
  float fStack_40;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  
  func_0x00112de0(&fStack_40,0x18);
  pTVar4 = __this->firetimer;
  if (pTVar4 == (Timer *)0x0) {
    func_0x00bbf674();
  }
  bVar1 = Timer::Ready(pTVar4,(void *)0x0);
  if (bVar1) {
    pvVar5 = __this->tailColliders;
    uVar8 = 0;
    do {
      if (pvVar5 == (void *)0x0) {
        func_0x00bbf674();
      }
      if ((int)*(uint *)((int)pvVar5 + 0xc) <= (int)uVar8) {
        return;
      }
      if (*(uint *)((int)pvVar5 + 0xc) <= uVar8) {
        uVar2 = func_0x00bc04b4();
        func_0x00bbf534(uVar2,0);
      }
      pUVar6 = *(UnityEngine_Collider **)((int)pvVar5 + uVar8 * 4 + 0x10);
      if (pUVar6 == (UnityEngine_Collider *)0x0) {
        func_0x00bbf674();
      }
      UnityEngine.Collider::get_bounds(&UStack_58,pUVar6,(void *)0x0);
      fStack_40 = UStack_58.m_Center.x;
      fStack_3c = UStack_58.m_Center.y;
      fStack_38 = UStack_58.m_Center.z;
      fStack_34 = UStack_58.m_Extents.x;
      fStack_30 = UStack_58.m_Extents.y;
      fStack_2c = UStack_58.m_Extents.z;
      pPVar7 = __this->player;
      if (pPVar7 == (Player *)0x0) {
        func_0x00bbf674();
      }
      pUVar6 = Player::GetCollider(pPVar7,(void *)0x0);
      if (pUVar6 == (UnityEngine_Collider *)0x0) {
        func_0x00bbf674();
      }
      UnityEngine.Collider::get_bounds(&UStack_70,pUVar6,(void *)0x0);
      iVar3 = func_0x0091a608(&fStack_40,UStack_70.m_Center.x,UStack_70.m_Center.y,
                              UStack_70.m_Center.z,UStack_70.m_Extents.x,UStack_70.m_Extents.y,
                              UStack_70.m_Extents.z,0);
      uVar8 = uVar8 + 1;
    } while (iVar3 == 0);
    pPVar7 = __this->player;
    iVar3 = __this->attackDamage;
    if (pPVar7 == (Player *)0x0) {
      func_0x00bbf674();
    }
    Player::OnHit(pPVar7,iVar3,(void *)0x0);
    Enemy::CheckKnocked((Enemy *)__this,speed,(void *)__this->attackKnockSpeed);
    pTVar4 = __this->firetimer;
    if (pTVar4 == (Timer *)0x0) {
      func_0x00bbf674();
    }
    Timer::Do(pTVar4,(void *)0x0);
  }
  return;
}
