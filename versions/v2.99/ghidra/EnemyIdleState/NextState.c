// EnemyIdleState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void EnemyIdleState__NextState (EnemyIdleState_o* __this, Enemy_o* enemy, float deltaTime, Player_o* player, const MethodInfo* method);
// RVA 0x229e60

/* WARNING: Removing unreachable block (ram,0x0023a240) */
/* WARNING: Removing unreachable block (ram,0x0023a248) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EnemyIdleState::NextState
               (EnemyIdleState *__this,Enemy *enemy,float deltaTime,Player *player,void *method)

{
  bool bVar1;
  float fVar2;
  GameApp *pGVar3;
  GameWorld *pGVar4;
  LocalPlayer *__this_00;
  void *method_00;
  int iVar5;
  Player *__this_01;
  UnityEngine_Transform *pUVar6;
  int iVar7;
  float fVar8;
  float fVar9;
  UnityEngine_Vector3 a;
  undefined8 extraout_var;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 uVar10;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 uVar11;
  float extraout_s5;
  float extraout_s5_00;
  UnityEngine_Vector3 b;
  undefined4 uVar12;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  UnityEngine_Transform UStack_70;
  UnityEngine_Transform UStack_64;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  
  if (cRam00e72605 == '\0') {
    func_0x00b9583c(0xfb0);
    cRam00e72605 = '\x01';
  }
  uStack_40 = 0;
  uStack_44 = 0;
  uStack_4c = 0;
  uStack_50 = 0;
  uStack_54 = 0;
  uStack_48 = 0;
  uStack_58 = 0;
  if (enemy == (Enemy *)0x0) {
    func_0x00bbf674();
  }
  if (enemy->hp < 1) {
    (**(code **)((int)enemy->klass + 0x1ac))(enemy,*(undefined4 *)((int)enemy->klass + 0x1b0));
    if (((*(byte *)(_DAT_00e64ff8 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff8 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    (**(code **)((int)enemy->klass + 0x11c))
              (enemy,*(undefined4 *)(*(int *)(_DAT_00e64ff8 + 0x50) + 0x14),
               *(undefined4 *)((int)enemy->klass + 0x120));
  }
  else {
    if (((*(byte *)(_DAT_00e65040 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65040 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    (**(code **)((int)enemy->klass + 0xe4))
              (enemy,*(undefined4 *)(*(int *)(_DAT_00e65040 + 0x50) + 0x68),2,
               *(undefined4 *)((int)enemy->klass + 0xe8));
    pUVar6 = enemy->enemyTransform;
    if (pUVar6 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::get_position(&UStack_64,pUVar6);
    if (method == (void *)0x0) {
      func_0x00bbf674();
    }
    pUVar6 = Player::GetTransform(method,(void *)0x0);
    if (pUVar6 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    a = UnityEngine.Transform::get_position(&UStack_70,pUVar6);
    uVar10 = extraout_s3;
    uVar11 = extraout_s4;
    fVar2 = extraout_s5;
    if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
      a.x = (float)func_0x00ba83b8();
      a.y = (float)(int)extraout_var;
      a.z = (float)(int)((ulonglong)extraout_var >> 0x20);
      uVar10 = extraout_s3_00;
      uVar11 = extraout_s4_00;
      fVar2 = extraout_s5_00;
    }
    uVar12 = 0;
    b.y = (float)uVar11;
    b.x = (float)uVar10;
    b.z = fVar2;
    UnityEngine.Vector3::op_Subtraction(&uStack_80,a,b,(void *)0x0);
    uStack_48 = uStack_80;
    uStack_44 = uStack_7c;
    uStack_40 = uStack_78;
    fVar2 = (float)func_0x00af9000(&uStack_48,0,uStack_80,uStack_7c,UStack_64.m_CachedPtr,
                                   UStack_70.klass,UStack_70.monitor,UStack_70.m_CachedPtr,uVar12);
    if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pGVar3 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar3 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    pGVar4 = GameApp::GetGameWorld(pGVar3,(void *)0x0);
    if (pGVar4 == (GameWorld *)0x0) {
      func_0x00bbf674();
    }
    __this_00 = GameWorld::GetPlayer(pGVar4,(void *)0x0);
    if (__this_00 == (LocalPlayer *)0x0) {
      func_0x00bbf674();
    }
    bVar1 = Player::InPlayingState((Player *)__this_00,(void *)0x0);
    if (!bVar1) {
      if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pGVar3 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar3 == (GameApp *)0x0) {
        func_0x00bbf674();
      }
      pGVar4 = GameApp::GetGameWorld(pGVar3,(void *)0x0);
      if (pGVar4 == (GameWorld *)0x0) {
        func_0x00bbf674();
      }
      method_00 = GameWorld::GetRemotePlayers(pGVar4,(void *)0x0);
      if (method_00 == (void *)0x0) {
        func_0x00bbf674();
      }
      System.Collections.Generic.List<UISliderTag.UITagIcon>::GetEnumerator(&uStack_58,method_00);
      iVar7 = 0;
      do {
        iVar5 = func_0x0097fc68(&uStack_58,_DAT_00e68928);
        if (iVar5 == 0) {
          iVar7 = 0x16;
          break;
        }
        __this_01 = (Player *)func_0x0097fd2c(&uStack_58,_DAT_00e68924);
        if (__this_01 == (Player *)0x0) {
          func_0x00bbf674();
        }
        bVar1 = Player::InPlayingState(__this_01,(void *)0x0);
      } while (!bVar1);
      func_0x0097fc48(&uStack_58,_DAT_00e6892c);
      if (iVar7 != 0) {
        return;
      }
    }
    if (enemy == (Enemy *)0x0) {
      func_0x00bbf674();
      fVar8 = fRam000000a4;
      func_0x00bbf674();
      fVar9 = fRam000000a4;
    }
    else {
      fVar8 = enemy->detectionRange;
      fVar9 = fVar8;
    }
    if (fVar2 < fVar8 * fVar9) {
      if (enemy == (Enemy *)0x0) {
        func_0x00bbf674();
      }
      (**(code **)((int)enemy->klass + 0x154))(enemy,*(undefined4 *)((int)enemy->klass + 0x158));
    }
  }
  return;
}
