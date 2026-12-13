// Dragon - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool Dragon__isPlayerInFlame (Dragon_o* __this, const MethodInfo* method);
// RVA 0x35dca0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Dragon::isPlayerInFlame(Dragon *__this,void *method)

{
  UnityEngine_AnimationState *pUVar1;
  float extraout_r0;
  UnityEngine_AnimationClip *__this_00;
  float extraout_r0_00;
  float extraout_r0_01;
  float extraout_r0_02;
  undefined4 uVar2;
  UnityEngine_Animation *pUVar3;
  uint uVar4;
  System_String *pSVar5;
  int iVar6;
  void *pvVar7;
  
  if (cRam00e72b1d == '\0') {
    func_0x00b9583c(0xe1d);
    cRam00e72b1d = '\x01';
  }
  pUVar3 = __this->animation;
  if (((*(byte *)(_DAT_00e65040 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65040 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pSVar5 = *(System_String **)(*(int *)(_DAT_00e65040 + 0x50) + 0xb4);
  if (pUVar3 == (UnityEngine_Animation *)0x0) {
    func_0x00bbf674();
  }
  pUVar1 = UnityEngine.Animation::get_Item(pUVar3,pSVar5,(void *)0x0);
  if (pUVar1 == (UnityEngine_AnimationState *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.AnimationState::get_time(pUVar1,(void *)0x0);
  pUVar3 = __this->animation;
  pSVar5 = *(System_String **)(*(int *)(_DAT_00e65040 + 0x50) + 0xb4);
  if (pUVar3 == (UnityEngine_Animation *)0x0) {
    func_0x00bbf674();
  }
  pUVar1 = UnityEngine.Animation::get_Item(pUVar3,pSVar5,(void *)0x0);
  if (pUVar1 == (UnityEngine_AnimationState *)0x0) {
    func_0x00bbf674();
  }
  __this_00 = UnityEngine.AnimationState::get_clip(pUVar1,(void *)0x0);
  if (__this_00 == (UnityEngine_AnimationClip *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.AnimationClip::get_length(__this_00,(void *)0x0);
  EnemyBoss::GetPlayerHorizontalAngle((EnemyBoss *)__this,(void *)0x0);
  uVar4 = 0xffffffff;
  Enemy::GetHorizontalSqrDistanceFromPlayer((Enemy *)__this,(void *)0x0);
  iVar6 = 0x10;
  do {
    pvVar7 = __this->flameCheckers;
    uVar4 = uVar4 + 1;
    if (pvVar7 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar7 + 0xc) <= uVar4) {
      uVar2 = func_0x00bc04b4();
      func_0x00bbf534(uVar2,0);
    }
    if (*(float *)((int)pvVar7 + iVar6) < extraout_r0 / extraout_r0_00) {
      pvVar7 = __this->flameCheckers;
      if (pvVar7 == (void *)0x0) {
        func_0x00bbf674();
      }
      if (*(uint *)((int)pvVar7 + 0xc) <= uVar4) {
        uVar2 = func_0x00bc04b4();
        func_0x00bbf534(uVar2,0);
      }
      if (extraout_r0 / extraout_r0_00 < *(float *)((int)pvVar7 + iVar6 + 4)) {
        pvVar7 = __this->flameCheckers;
        if (pvVar7 == (void *)0x0) {
          func_0x00bbf674();
        }
        if (*(uint *)((int)pvVar7 + 0xc) <= uVar4) {
          uVar2 = func_0x00bc04b4();
          func_0x00bbf534(uVar2,0);
        }
        if (*(float *)((int)pvVar7 + iVar6 + 8) < extraout_r0_01) {
          pvVar7 = __this->flameCheckers;
          if (pvVar7 == (void *)0x0) {
            func_0x00bbf674();
          }
          if (*(uint *)((int)pvVar7 + 0xc) <= uVar4) {
            uVar2 = func_0x00bc04b4();
            func_0x00bbf534(uVar2,0);
          }
          if (extraout_r0_01 < *(float *)((int)pvVar7 + iVar6 + 0xc)) {
            pvVar7 = __this->flameCheckers;
            if (pvVar7 == (void *)0x0) {
              func_0x00bbf674();
            }
            if (*(uint *)((int)pvVar7 + 0xc) <= uVar4) {
              uVar2 = func_0x00bc04b4();
              func_0x00bbf534(uVar2,0);
            }
            if (extraout_r0_02 < *(float *)((int)pvVar7 + iVar6 + 0x10)) {
              return true;
            }
          }
        }
      }
    }
    iVar6 = iVar6 + 0x14;
    if (3 < (int)uVar4) {
      return false;
    }
  } while( true );
}
