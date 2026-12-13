// Earthworm - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Earthworm__TouchPlayer (Earthworm_o* __this, const MethodInfo* method);
// RVA 0x36a094

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Earthworm::TouchPlayer(Earthworm *__this,void *method)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  EnemyState *pEVar5;
  Timer *pTVar6;
  void *pvVar7;
  UnityEngine_Collider *pUVar8;
  Player *pPVar9;
  uint uVar10;
  float extraout_s0;
  float extraout_s0_00;
  float extraout_s0_01;
  float extraout_s0_02;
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
  
  if (cRam00e72b59 == '\0') {
    func_0x00b9583c(0xf1b);
    cRam00e72b59 = '\x01';
  }
  func_0x00112de0(&fStack_40,0x18);
  func_0x00112de0(&fStack_58,0x18);
  pEVar5 = __this->state;
  if (((*(byte *)(_DAT_00e64ff8 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff8 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  if (pEVar5 == *(EnemyState **)(*(int *)(_DAT_00e64ff8 + 0x50) + 0x14)) {
    return;
  }
  pTVar6 = __this->touchtimer;
  if (pTVar6 == (Timer *)0x0) {
    func_0x00bbf674();
  }
  bVar1 = Timer::Ready(pTVar6,(void *)0x0);
  if (!bVar1) {
    return;
  }
  pvVar7 = __this->touchColliders;
  uVar10 = 0;
  while( true ) {
    if (pvVar7 == (void *)0x0) {
      func_0x00bbf674();
    }
    if ((int)*(uint *)((int)pvVar7 + 0xc) <= (int)uVar10) break;
    if (*(uint *)((int)pvVar7 + 0xc) <= uVar10) {
      uVar2 = func_0x00bc04b4();
      func_0x00bbf534(uVar2,0);
    }
    pUVar8 = *(UnityEngine_Collider **)((int)pvVar7 + uVar10 * 4 + 0x10);
    if (pUVar8 == (UnityEngine_Collider *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Collider::get_bounds(&UStack_70,pUVar8,(void *)0x0);
    fStack_40 = UStack_70.m_Center.x;
    fStack_3c = UStack_70.m_Center.y;
    fStack_38 = UStack_70.m_Center.z;
    fStack_34 = UStack_70.m_Extents.x;
    fStack_30 = UStack_70.m_Extents.y;
    fStack_2c = UStack_70.m_Extents.z;
    pPVar9 = __this->player;
    if (pPVar9 == (Player *)0x0) {
      func_0x00bbf674();
    }
    pUVar8 = Player::GetCollider(pPVar9,(void *)0x0);
    if (pUVar8 == (UnityEngine_Collider *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Collider::get_bounds(&UStack_88,pUVar8,(void *)0x0);
    iVar3 = func_0x0091a608(&fStack_40,UStack_88.m_Center.x,UStack_88.m_Center.y,
                            UStack_88.m_Center.z,UStack_88.m_Extents.x,UStack_88.m_Extents.y,
                            UStack_88.m_Extents.z,0);
    uVar10 = uVar10 + 1;
    if (iVar3 != 0) goto LAB_0037a390;
  }
  pEVar5 = __this->state;
  if (((*(byte *)(_DAT_00e652b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e652b4 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  if (pEVar5 == *(EnemyState **)(*(int *)(_DAT_00e652b4 + 0x50) + 0xc)) {
    return;
  }
  pvVar7 = __this->tailColliders;
  uVar10 = 0;
  do {
    if (pvVar7 == (void *)0x0) {
      func_0x00bbf674();
    }
    if ((int)*(uint *)((int)pvVar7 + 0xc) <= (int)uVar10) {
      return;
    }
    if (*(uint *)((int)pvVar7 + 0xc) <= uVar10) {
      uVar2 = func_0x00bc04b4();
      func_0x00bbf534(uVar2,0);
    }
    pUVar8 = *(UnityEngine_Collider **)((int)pvVar7 + uVar10 * 4 + 0x10);
    if (pUVar8 == (UnityEngine_Collider *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Collider::get_bounds(&UStack_70,pUVar8,(void *)0x0);
    fStack_58 = UStack_70.m_Center.x;
    fStack_54 = UStack_70.m_Center.y;
    fStack_50 = UStack_70.m_Center.z;
    fStack_4c = UStack_70.m_Extents.x;
    fStack_48 = UStack_70.m_Extents.y;
    fStack_44 = UStack_70.m_Extents.z;
    pPVar9 = __this->player;
    if (pPVar9 == (Player *)0x0) {
      func_0x00bbf674();
    }
    pUVar8 = Player::GetCollider(pPVar9,(void *)0x0);
    if (pUVar8 == (UnityEngine_Collider *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Collider::get_bounds(&UStack_88,pUVar8,(void *)0x0);
    iVar3 = func_0x0091a608(&fStack_58,UStack_88.m_Center.x,UStack_88.m_Center.y,
                            UStack_88.m_Center.z,UStack_88.m_Extents.x,UStack_88.m_Extents.y,
                            UStack_88.m_Extents.z,0);
    uVar10 = uVar10 + 1;
  } while (iVar3 == 0);
LAB_0037a390:
  pEVar5 = __this->state;
  if (((*(byte *)(_DAT_00e652b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e652b4 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  puVar4 = *(undefined4 **)(_DAT_00e652b4 + 0x50);
  if (pEVar5 == (EnemyState *)*puVar4) {
    pPVar9 = __this->player;
    iVar3 = __this->rushDamage;
    if (pPVar9 == (Player *)0x0) {
      func_0x00bbf674();
    }
    Player::OnHit(pPVar9,iVar3,(void *)0x0);
    pvVar7 = (void *)__this->rushKnockSpeed;
    speed = extraout_s0_00;
  }
  else {
    pEVar5 = __this->state;
    if (((*(byte *)(_DAT_00e652b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e652b4 + 0x60) == 0)) {
      func_0x00ba83b8();
      puVar4 = *(undefined4 **)(_DAT_00e652b4 + 0x50);
    }
    if (pEVar5 == (EnemyState *)puVar4[0xc]) {
      pPVar9 = __this->player;
      iVar3 = __this->superRushDamage;
      if (pPVar9 == (Player *)0x0) {
        func_0x00bbf674();
      }
      Player::OnHit(pPVar9,iVar3,(void *)0x0);
      pvVar7 = (void *)__this->superRushKnockSpeed;
      speed = extraout_s0_01;
    }
    else {
      pEVar5 = __this->state;
      if (((*(byte *)(_DAT_00e652b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e652b4 + 0x60) == 0)) {
        func_0x00ba83b8();
        puVar4 = *(undefined4 **)(_DAT_00e652b4 + 0x50);
      }
      pPVar9 = __this->player;
      if (pEVar5 == (EnemyState *)puVar4[9]) {
        iVar3 = __this->drillBigDamage;
        if (pPVar9 == (Player *)0x0) {
          func_0x00bbf674();
        }
        Player::OnHit(pPVar9,iVar3,(void *)0x0);
        pvVar7 = (void *)__this->drillBigKnockSpeed;
        speed = extraout_s0_02;
      }
      else {
        iVar3 = __this->touchDamage;
        if (pPVar9 == (Player *)0x0) {
          func_0x00bbf674();
        }
        Player::OnHit(pPVar9,iVar3,(void *)0x0);
        pvVar7 = (void *)__this->touchKnockSpeed;
        speed = extraout_s0;
      }
    }
  }
  Enemy::CheckKnocked((Enemy *)__this,speed,pvVar7);
  pTVar6 = __this->touchtimer;
  if (pTVar6 == (Timer *)0x0) {
    func_0x00bbf674();
  }
  Timer::Do(pTVar6,(void *)0x0);
  return;
}
