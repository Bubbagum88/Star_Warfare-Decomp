// Enemy - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// float Enemy__GetAveragehorizontalDistance (Enemy_o* __this, const MethodInfo* method);
// RVA 0x21f0c8

/* WARNING: Removing unreachable block (ram,0x0022f534) */
/* WARNING: Removing unreachable block (ram,0x0022f53c) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float Enemy::GetAveragehorizontalDistance(Enemy *__this,void *method)

{
  bool bVar1;
  undefined *puVar2;
  UnityEngine_Transform *pUVar3;
  float extraout_r0;
  void *pvVar4;
  int iVar5;
  float extraout_r0_00;
  Player *pPVar6;
  GameWorld *__this_00;
  int iVar7;
  uint in_fpscr;
  float fVar8;
  undefined8 extraout_var;
  UnityEngine_Vector3 a;
  undefined8 extraout_var_00;
  undefined8 extraout_var_01;
  UnityEngine_Vector3 a_00;
  undefined8 extraout_var_02;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined4 extraout_s3_02;
  undefined4 uVar9;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  undefined4 uVar10;
  float extraout_s5;
  float extraout_s5_00;
  float extraout_s5_01;
  float extraout_s5_02;
  float fVar11;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  UnityEngine_Transform UStack_d8;
  UnityEngine_Transform UStack_cc;
  void *pvStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  UnityEngine_Transform UStack_b0;
  UnityEngine_Transform UStack_a4;
  UnityEngine_Transform UStack_98;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  UnityEngine_Transform UStack_78;
  UnityEngine_Transform UStack_6c;
  void *pvStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  UnityEngine_Transform UStack_54;
  void *pvStack_48;
  void *pvStack_44;
  void *pvStack_40;
  undefined4 uStack_3c;
  
  puVar2 = (undefined *)(uint)bRam00e725dd;
  if (puVar2 == (undefined *)0x0) {
    func_0x00b9583c(0xf85);
    puVar2 = &UNK_00c434c9;
    method = (void *)0x1;
    bRam00e725dd = 1;
  }
  iVar7 = 0;
  uStack_3c = 0;
  pvStack_40 = (void *)0x0;
  pvStack_44 = (void *)0x0;
  pvStack_48 = (void *)0x0;
  pPVar6 = __this->player;
  if (pPVar6 == (Player *)0x0) {
    func_0x00bbf674(puVar2,method);
  }
  bVar1 = Player::InPlayingState(pPVar6,(void *)0x0);
  if (bVar1) {
    pPVar6 = __this->player;
    if (pPVar6 == (Player *)0x0) {
      func_0x00bbf674();
    }
    pUVar3 = Player::GetTransform(pPVar6,(void *)0x0);
    if (pUVar3 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::get_position(&UStack_98,pUVar3);
    pvVar4 = UStack_98.klass;
    pPVar6 = __this->player;
    if (pPVar6 == (Player *)0x0) {
      func_0x00bbf674();
    }
    pUVar3 = Player::GetTransform(pPVar6,(void *)0x0);
    if (pUVar3 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::get_position(&UStack_54,pUVar3);
    uStack_58 = 0;
    uStack_5c = 0;
    pvStack_60 = (void *)0x0;
    func_0x00ae7d38(&pvStack_60,pvVar4,0,UStack_54.m_CachedPtr,0);
    pUVar3 = __this->enemyTransform;
    if (pUVar3 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::get_position(&UStack_6c,pUVar3);
    pUVar3 = __this->enemyTransform;
    if (pUVar3 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::get_position(&UStack_78,pUVar3);
    uStack_80 = 0;
    uStack_84 = 0;
    uStack_88 = 0;
    a.x = (float)func_0x00ae7d38(&uStack_88,UStack_6c.klass,0,UStack_78.m_CachedPtr,0);
    a.y = (float)(int)extraout_var;
    a.z = (float)(int)((ulonglong)extraout_var >> 0x20);
    uVar9 = extraout_s3;
    uVar10 = extraout_s4;
    fVar11 = extraout_s5;
    if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
      a.x = (float)func_0x00ba83b8();
      a.y = (float)(int)extraout_var_00;
      a.z = (float)(int)((ulonglong)extraout_var_00 >> 0x20);
      uVar9 = extraout_s3_00;
      uVar10 = extraout_s4_00;
      fVar11 = extraout_s5_00;
    }
    b.y = (float)uVar10;
    b.x = (float)uVar9;
    b.z = fVar11;
    UnityEngine.Vector3::Distance((void *)0x0,a,b,pvStack_60);
    iVar7 = 1;
    fVar11 = extraout_r0 + 0.0;
  }
  else {
    fVar11 = 0.0;
  }
  __this_00 = __this->gameWorld;
  if (__this_00 == (GameWorld *)0x0) {
    func_0x00bbf674();
  }
  pvVar4 = GameWorld::GetRemotePlayers(__this_00,(void *)0x0);
  if (pvVar4 == (void *)0x0) {
    func_0x00bbf674();
  }
  System.Collections.Generic.List<UISliderTag.UITagIcon>::GetEnumerator(&UStack_98,pvVar4);
  pvStack_48 = UStack_98.klass;
  pvStack_44 = UStack_98.monitor;
  pvStack_40 = UStack_98.m_CachedPtr;
  uStack_3c = uStack_8c;
  while (iVar5 = func_0x0097fc68(&pvStack_48,_DAT_00e68928), iVar5 != 0) {
    pPVar6 = (Player *)func_0x0097fd2c(&pvStack_48,_DAT_00e68924);
    if (pPVar6 == (Player *)0x0) {
      func_0x00bbf674();
    }
    bVar1 = Player::InPlayingState(pPVar6,(void *)0x0);
    if (bVar1) {
      if (pPVar6 == (Player *)0x0) {
        func_0x00bbf674();
      }
      pUVar3 = Player::GetTransform(pPVar6,(void *)0x0);
      if (pUVar3 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      UnityEngine.Transform::get_position(&UStack_a4,pUVar3);
      pvVar4 = UStack_a4.klass;
      if (pPVar6 == (Player *)0x0) {
        func_0x00bbf674();
      }
      pUVar3 = Player::GetTransform(pPVar6,(void *)0x0);
      if (pUVar3 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      UnityEngine.Transform::get_position(&UStack_b0,pUVar3);
      uStack_b8 = 0;
      uStack_bc = 0;
      pvStack_c0 = (void *)0x0;
      func_0x00ae7d38(&pvStack_c0,pvVar4,0,UStack_b0.m_CachedPtr,0);
      pUVar3 = __this->enemyTransform;
      if (pUVar3 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      UnityEngine.Transform::get_position(&UStack_cc,pUVar3);
      pvVar4 = UStack_cc.klass;
      pUVar3 = __this->enemyTransform;
      if (pUVar3 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      UnityEngine.Transform::get_position(&UStack_d8,pUVar3);
      uStack_e0 = 0;
      uStack_e4 = 0;
      uStack_e8 = 0;
      a_00.x = (float)func_0x00ae7d38(&uStack_e8,pvVar4,0,UStack_d8.m_CachedPtr,0);
      a_00.y = (float)(int)extraout_var_01;
      a_00.z = (float)(int)((ulonglong)extraout_var_01 >> 0x20);
      uVar9 = extraout_s3_01;
      uVar10 = extraout_s4_01;
      fVar8 = extraout_s5_01;
      if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
        a_00.x = (float)func_0x00ba83b8();
        a_00.y = (float)(int)extraout_var_02;
        a_00.z = (float)(int)((ulonglong)extraout_var_02 >> 0x20);
        uVar9 = extraout_s3_02;
        uVar10 = extraout_s4_02;
        fVar8 = extraout_s5_02;
      }
      b_00.y = (float)uVar10;
      b_00.x = (float)uVar9;
      b_00.z = fVar8;
      UnityEngine.Vector3::Distance((void *)0x0,a_00,b_00,pvStack_c0);
      iVar7 = iVar7 + 1;
      fVar11 = fVar11 + extraout_r0_00;
    }
  }
  func_0x0097fc48(&pvStack_48,_DAT_00e6892c);
  if (iVar7 == 0) {
    fVar11 = 0.0;
  }
  else {
    fVar8 = (float)VectorSignedToFloat(iVar7,(byte)(in_fpscr >> 0x16) & 3);
    fVar11 = fVar11 / fVar8;
  }
  return fVar11;
}
