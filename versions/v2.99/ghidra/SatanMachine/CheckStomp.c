// SatanMachine - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void SatanMachine__CheckStomp (SatanMachine_o* __this, const MethodInfo* method);
// RVA 0x1c2e04

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SatanMachine::CheckStomp(SatanMachine *__this,void *method)

{
  UnityEngine_Object *pUVar1;
  void *pvVar2;
  undefined4 uVar3;
  UnityEngine_GameObject *pUVar4;
  int iVar5;
  uint uVar6;
  UnityEngine_Component *__this_00;
  Player *__this_01;
  UnityEngine_Vector3 a;
  UnityEngine_Quaternion UVar7;
  undefined1 extraout_var [12];
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined1 auVar8 [16];
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  undefined1 extraout_var_03 [12];
  undefined1 extraout_var_04 [12];
  undefined1 extraout_var_05 [12];
  undefined1 extraout_var_06 [12];
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s5;
  undefined4 extraout_s5_00;
  undefined4 uVar9;
  float extraout_s5_01;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  undefined4 uVar10;
  UnityEngine_Vector3 b;
  UnityEngine_Quaternion rotation;
  int iStack_88;
  void *pvStack_84;
  undefined1 auStack_7c [12];
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined1 auStack_64 [8];
  UnityEngine_GameObject *pUStack_5c;
  UnityEngine_Transform *apUStack_58 [3];
  UnityEngine_Transform *pUStack_4c;
  UnityEngine_Animation *pUStack_48;
  UnityEngine_Rigidbody *pUStack_44;
  UnityEngine_Transform *pUStack_40;
  UnityEngine_Transform *apUStack_3c [3];
  
  if (cRam00e72418 == '\0') {
    func_0x00b9583c(0x237d);
    cRam00e72418 = '\x01';
  }
  pUVar1 = UnityEngine.Resources::Load((void *)0x0,_DAT_00e71a90,(void *)0x0);
  pUVar4 = (UnityEngine_GameObject *)0x0;
  if (pUVar1 != (UnityEngine_Object *)0x0) {
    if (pUVar1->klass != _DAT_00e64608) {
      pUVar1 = (UnityEngine_Object *)0x0;
    }
    pUVar4 = (UnityEngine_GameObject *)pUVar1;
  }
  Enemy::GetPosition((Enemy *)apUStack_3c,__this);
  if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UVar7 = UnityEngine.Quaternion::get_identity(&pUStack_4c,(void *)0x0);
  uVar3 = extraout_s4;
  uVar9 = extraout_s5;
  uVar10 = extraout_s6;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    UVar7.x = (float)func_0x00ba83b8();
    UVar7.y = (float)extraout_var._0_4_;
    UVar7.z = (float)extraout_var._4_4_;
    UVar7.w = (float)extraout_var._8_4_;
    uVar3 = extraout_s4_00;
    uVar9 = extraout_s5_00;
    uVar10 = extraout_s6_00;
  }
  rotation.x = UVar7.w;
  rotation.y = (float)uVar3;
  rotation.w = (float)uVar10;
  rotation.z = (float)uVar9;
  uVar3 = _DAT_00e68900;
  UnityEngine.Object::Instantiate<GameObject>
            ((void *)0x0,pUVar4,UVar7._0_12_,rotation,apUStack_3c[0]);
  EnemyBoss::PlaySound((EnemyBoss *)__this,_DAT_00e71a94,(void *)0x0);
  Enemy::GetPosition((Enemy *)apUStack_58,__this);
  Enemy::GetPosition((Enemy *)auStack_64,__this);
  uStack_68 = 0;
  uStack_6c = 0;
  uStack_70 = 0;
  func_0x00ae7d38(&uStack_70,apUStack_58[0],0,pUStack_5c,0,pUStack_4c,pUStack_48,pUStack_44,
                  pUStack_40,uVar3);
  if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  uVar6 = 0;
  a = UnityEngine.Vector3::get_up(auStack_7c,(void *)0x0);
  b.y = (float)extraout_s4_01;
  b.x = (float)extraout_s3;
  b.z = extraout_s5_01;
  auVar8._0_12_ = UnityEngine.Vector3::op_Addition(&iStack_88,a,b,(void *)0x0);
  auVar8._12_4_ = extraout_s3_00;
  if (((*(byte *)(_DAT_00e64ff4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff4 + 0x60) == 0)) {
    auVar8._0_4_ = func_0x00ba83b8();
    auVar8._4_12_ = extraout_var_00;
  }
  pvVar2 = UnityEngine.Physics::OverlapSphere
                     ((void *)0x0,auVar8._0_12_,auVar8._12_4_,iStack_88,pvStack_84);
  while( true ) {
    if (pvVar2 == (void *)0x0) {
      auVar8._0_4_ = func_0x00bbf674();
      auVar8._4_12_ = extraout_var_01;
    }
    if ((int)*(uint *)((int)pvVar2 + 0xc) <= (int)uVar6) break;
    if (*(uint *)((int)pvVar2 + 0xc) <= uVar6) {
      uVar3 = func_0x00bc04b4();
      auVar8._0_4_ = func_0x00bbf534(uVar3,0);
      auVar8._4_12_ = extraout_var_02;
    }
    __this_00 = *(UnityEngine_Component **)((int)pvVar2 + uVar6 * 4 + 0x10);
    if (__this_00 == (UnityEngine_Component *)0x0) {
      auVar8._0_4_ = func_0x00bbf674();
      auVar8._4_12_ = extraout_var_03;
    }
    pUVar4 = UnityEngine.Component::get_gameObject(__this_00,(void *)0x0);
    if (pUVar4 == (UnityEngine_GameObject *)0x0) {
      auVar8._0_4_ = func_0x00bbf674();
      auVar8._4_12_ = extraout_var_04;
    }
    iVar5 = UnityEngine.GameObject::get_layer(pUVar4,(void *)0x0);
    if (((*(byte *)(_DAT_00e64ff4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff4 + 0x60) == 0)) {
      auVar8._0_4_ = func_0x00ba83b8();
      auVar8._4_12_ = extraout_var_05;
    }
    if (iVar5 == *(int *)(*(int *)(_DAT_00e64ff4 + 0x50) + 0x14)) {
      __this_01 = __this->player;
      iVar5 = __this->stompDamage;
      if (__this_01 == (Player *)0x0) {
        auVar8._0_4_ = func_0x00bbf674();
        auVar8._4_12_ = extraout_var_06;
      }
      Player::OnHit(__this_01,iVar5,(void *)0x0);
      CheckKnocked(__this,auVar8._0_4_,(void *)__this->stompKnockSpeed);
    }
    uVar6 = uVar6 + 1;
  }
  return;
}
