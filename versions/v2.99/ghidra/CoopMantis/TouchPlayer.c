// CoopMantis - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void CoopMantis__TouchPlayer (CoopMantis_o* __this, const MethodInfo* method);
// RVA 0x267ae0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CoopMantis::TouchPlayer(CoopMantis *__this,void *method)

{
  bool bVar1;
  int iVar2;
  CoopMantis *pCVar3;
  Player *pPVar4;
  UnityEngine_Collider *pUVar5;
  EnemyState *pEVar6;
  Timer *pTVar7;
  undefined1 *puVar8;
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
  
  puVar8 = (undefined1 *)((int)register0x00000054 + -0x20);
  if (cRam00e7272a == '\0') {
    func_0x00b9583c(0xa95);
    cRam00e7272a = '\x01';
  }
  func_0x00112de0(&fStack_38,0x18);
  func_0x00112de0(&fStack_50,0x18);
  pEVar6 = __this->state;
  if (((*(byte *)(_DAT_00e64ff8 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff8 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  if (pEVar6 != *(EnemyState **)(*(int *)(_DAT_00e64ff8 + 0x50) + 0x14)) {
    pTVar7 = __this->touchtimer;
    if (pTVar7 == (Timer *)0x0) {
      func_0x00bbf674();
    }
    bVar1 = Timer::Ready(pTVar7,(void *)0x0);
    if (bVar1) {
      iVar2 = (**(code **)((int)__this->klass + 0x21c))
                        (__this,*(undefined4 *)((int)__this->klass + 0x220));
      if (iVar2 == 1) {
        pUVar5 = __this->flyBodyCollider;
        if (pUVar5 == (UnityEngine_Collider *)0x0) {
          func_0x00bbf674();
        }
        UnityEngine.Collider::get_bounds(&UStack_68,pUVar5,(void *)0x0);
        fStack_38 = UStack_68.m_Center.x;
        fStack_34 = UStack_68.m_Center.y;
        fStack_30 = UStack_68.m_Center.z;
        fStack_2c = UStack_68.m_Extents.x;
        fStack_28 = UStack_68.m_Extents.y;
        uStack_24 = UStack_68.m_Extents.z;
        pPVar4 = __this->player;
        if (pPVar4 == (Player *)0x0) {
          func_0x00bbf674();
        }
        pUVar5 = Player::GetCollider(pPVar4,(void *)0x0);
        if (pUVar5 == (UnityEngine_Collider *)0x0) {
          func_0x00bbf674();
        }
        UnityEngine.Collider::get_bounds(&UStack_80,pUVar5,(void *)0x0);
        puVar8 = (undefined1 *)((int)register0x00000054 + -8);
      }
      else {
        pUVar5 = __this->bodyCollider;
        if (pUVar5 == (UnityEngine_Collider *)0x0) {
          func_0x00bbf674();
        }
        UnityEngine.Collider::get_bounds(&UStack_68,pUVar5,(void *)0x0);
        fStack_50 = UStack_68.m_Center.x;
        fStack_4c = UStack_68.m_Center.y;
        fStack_48 = UStack_68.m_Center.z;
        fStack_44 = UStack_68.m_Extents.x;
        fStack_40 = UStack_68.m_Extents.y;
        fStack_3c = UStack_68.m_Extents.z;
        pPVar4 = __this->player;
        if (pPVar4 == (Player *)0x0) {
          func_0x00bbf674();
        }
        pUVar5 = Player::GetCollider(pPVar4,(void *)0x0);
        if (pUVar5 == (UnityEngine_Collider *)0x0) {
          func_0x00bbf674();
        }
        UnityEngine.Collider::get_bounds(&UStack_80,pUVar5,(void *)0x0);
      }
      iVar2 = func_0x0091a608(puVar8 + -0x30,UStack_80.m_Center.x,UStack_80.m_Center.y,
                              UStack_80.m_Center.z,UStack_80.m_Extents.x,UStack_80.m_Extents.y,
                              UStack_80.m_Extents.z,0);
      if (iVar2 == 1) {
        pPVar4 = __this->player;
        iVar2 = __this->touchDamage;
        if (pPVar4 == (Player *)0x0) {
          func_0x00bbf674();
        }
        Player::OnHit(pPVar4,iVar2,(void *)0x0);
        Enemy::CheckKnocked((Enemy *)__this,speed,(void *)__this->touchKnockSpeed);
        pTVar7 = __this->touchtimer;
        if (pTVar7 == (Timer *)0x0) {
          func_0x00bbf674();
        }
        Timer::Do(pTVar7,(void *)0x0);
        pCVar3 = __this->mCoopMantis;
        if (pCVar3 == (CoopMantis *)0x0) {
          func_0x00bbf674();
        }
        pTVar7 = pCVar3->touchtimer;
        if (pTVar7 == (Timer *)0x0) {
          func_0x00bbf674();
        }
        Timer::Do(pTVar7,(void *)0x0);
      }
    }
  }
  return;
}
