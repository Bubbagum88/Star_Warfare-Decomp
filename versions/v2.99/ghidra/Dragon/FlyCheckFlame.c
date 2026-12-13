// Dragon - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Dragon__FlyCheckFlame (Dragon_o* __this, const MethodInfo* method);
// RVA 0x35e350

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Dragon::FlyCheckFlame(Dragon *__this,void *method)

{
  bool bVar1;
  UnityEngine_AnimationState *pUVar2;
  float extraout_r0;
  UnityEngine_AnimationClip *__this_00;
  float extraout_r0_00;
  int iVar3;
  void *method_00;
  Timer *pTVar4;
  Player *pPVar5;
  UnityEngine_Animation *pUVar6;
  UnityEngine_Collider *pUVar7;
  System_String *pSVar8;
  UnityEngine_Bounds UStack_70;
  UnityEngine_Bounds UStack_58;
  float fStack_40;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  
  if (cRam00e72b20 == '\0') {
    func_0x00b9583c(0xe17);
    cRam00e72b20 = '\x01';
  }
  func_0x00112de0(&fStack_40,0x18);
  pUVar6 = __this->animation;
  if (((*(byte *)(_DAT_00e65040 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65040 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pSVar8 = *(System_String **)(*(int *)(_DAT_00e65040 + 0x50) + 0xb0);
  if (pUVar6 == (UnityEngine_Animation *)0x0) {
    func_0x00bbf674();
  }
  pUVar2 = UnityEngine.Animation::get_Item(pUVar6,pSVar8,(void *)0x0);
  if (pUVar2 == (UnityEngine_AnimationState *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.AnimationState::get_time(pUVar2,(void *)0x0);
  pUVar6 = __this->animation;
  pSVar8 = *(System_String **)(*(int *)(_DAT_00e65040 + 0x50) + 0xb0);
  if (pUVar6 == (UnityEngine_Animation *)0x0) {
    func_0x00bbf674();
  }
  pUVar2 = UnityEngine.Animation::get_Item(pUVar6,pSVar8,(void *)0x0);
  if (pUVar2 == (UnityEngine_AnimationState *)0x0) {
    func_0x00bbf674();
  }
  __this_00 = UnityEngine.AnimationState::get_clip(pUVar2,(void *)0x0);
  if (__this_00 == (UnityEngine_AnimationClip *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.AnimationClip::get_length(__this_00,(void *)0x0);
  if ((0.3 <= extraout_r0 / extraout_r0_00) && (extraout_r0 / extraout_r0_00 <= 0.85)) {
    EnableMouthFire(__this,true,method_00);
    pTVar4 = __this->firetimer;
    if (pTVar4 == (Timer *)0x0) {
      func_0x00bbf674();
    }
    bVar1 = Timer::Ready(pTVar4,(void *)0x0);
    if (bVar1) {
      pUVar7 = __this->flyMouthFireCollider;
      if (pUVar7 == (UnityEngine_Collider *)0x0) {
        func_0x00bbf674();
      }
      UnityEngine.Collider::get_bounds(&UStack_58,pUVar7,(void *)0x0);
      fStack_40 = UStack_58.m_Center.x;
      fStack_3c = UStack_58.m_Center.y;
      fStack_38 = UStack_58.m_Center.z;
      fStack_34 = UStack_58.m_Extents.x;
      fStack_30 = UStack_58.m_Extents.y;
      fStack_2c = UStack_58.m_Extents.z;
      pPVar5 = __this->player;
      if (pPVar5 == (Player *)0x0) {
        func_0x00bbf674();
      }
      pUVar7 = Player::GetCollider(pPVar5,(void *)0x0);
      if (pUVar7 == (UnityEngine_Collider *)0x0) {
        func_0x00bbf674();
      }
      UnityEngine.Collider::get_bounds(&UStack_70,pUVar7,(void *)0x0);
      iVar3 = func_0x0091a608(&fStack_40,UStack_70.m_Center.x,UStack_70.m_Center.y,
                              UStack_70.m_Center.z,UStack_70.m_Extents.x,UStack_70.m_Extents.y,
                              UStack_70.m_Extents.z,0);
      if (iVar3 == 1) {
        pPVar5 = __this->player;
        iVar3 = __this->flameDamage;
        if (pPVar5 == (Player *)0x0) {
          func_0x00bbf674();
        }
        Player::OnHit(pPVar5,iVar3,(void *)0x0);
        pTVar4 = __this->firetimer;
        if (pTVar4 == (Timer *)0x0) {
          func_0x00bbf674();
        }
        Timer::Do(pTVar4,(void *)0x0);
      }
    }
    EnemyBoss::PlaySoundSingle((EnemyBoss *)__this,_DAT_00e7113c,(void *)0x0);
    return;
  }
  EnableMouthFire(__this,false,method_00);
  (**(code **)((int)__this->klass + 0x174))(__this,*(undefined4 *)((int)__this->klass + 0x178));
  return;
}
