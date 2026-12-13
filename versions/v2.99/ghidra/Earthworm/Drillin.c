// Earthworm - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Earthworm__Drillin (Earthworm_o* __this, const MethodInfo* method);
// RVA 0x36c4fc

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Earthworm::Drillin(Earthworm *__this,void *method)

{
  bool bVar1;
  uint uVar2;
  UnityEngine_Object *pUVar3;
  Timer *pTVar4;
  UnityEngine_GameObject *original;
  UnityEngine_Transform *pUVar5;
  float in_s0;
  float x;
  UnityEngine_Vector3 UVar6;
  float extraout_s1;
  undefined4 extraout_s3;
  undefined1 auVar7 [16];
  float extraout_s1_00;
  float y;
  undefined1 extraout_var [12];
  float extraout_s2;
  float extraout_s2_00;
  float z;
  undefined4 extraout_s3_00;
  UnityEngine_Quaternion UVar8;
  undefined1 extraout_var_00 [12];
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 uVar9;
  float extraout_s5;
  undefined4 extraout_s5_00;
  undefined4 extraout_s5_01;
  undefined4 uVar10;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  undefined4 uVar11;
  UnityEngine_Vector3 b;
  UnityEngine_Quaternion rotation;
  undefined1 auStack_8c [16];
  void *apvStack_7c [3];
  undefined1 auStack_70 [12];
  UnityEngine_Transform UStack_64;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  UnityEngine_Transform UStack_48;
  UnityEngine_Transform UStack_3c;
  
  uVar2 = (uint)bRam00e72b63;
  if (uVar2 == 0) {
    in_s0 = (float)func_0x00b9583c(0xf02);
    uVar2 = 0xaf661b;
    method = (void *)0x1;
    bRam00e72b63 = 1;
  }
  pTVar4 = __this->drillInTimer;
  if (pTVar4 == (Timer *)0x0) {
    in_s0 = (float)func_0x00bbf674(uVar2,method);
  }
  bVar1 = Timer::Ready(pTVar4,(void *)0x0);
  if (bVar1) {
    if (((*(byte *)(_DAT_00e65040 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65040 + 0x60) == 0)) {
      in_s0 = (float)func_0x00ba83b8();
    }
    bVar1 = Enemy::AnimationPlayed
                      ((Enemy *)__this,*(System_String **)(*(int *)(_DAT_00e65040 + 0x50) + 0x130),
                       in_s0,(void *)0x3e4ccccd);
    if (bVar1) {
      pTVar4 = __this->drillInTimer;
      if (pTVar4 == (Timer *)0x0) {
        func_0x00bbf674();
      }
      Timer::Do(pTVar4,(void *)0x0);
      EnemyBoss::PlaySoundSingle((EnemyBoss *)__this,_DAT_00e711a8,(void *)0x0);
      pUVar3 = UnityEngine.Resources::Load((void *)0x0,_DAT_00e711ac,(void *)0x0);
      original = (UnityEngine_GameObject *)0x0;
      if (pUVar3 != (UnityEngine_Object *)0x0) {
        if (pUVar3->klass != _DAT_00e64608) {
          pUVar3 = (UnityEngine_Object *)0x0;
        }
        original = (UnityEngine_GameObject *)pUVar3;
      }
      pUVar5 = __this->enemyTransform;
      if (pUVar5 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      UnityEngine.Transform::get_position(&UStack_3c,pUVar5);
      pUVar5 = __this->enemyTransform;
      if (pUVar5 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      UnityEngine.Transform::get_position(&UStack_48,pUVar5);
      uStack_50 = 0;
      uStack_54 = 0;
      uStack_58 = 0;
      func_0x00ae7d38(&uStack_58,UStack_3c.klass,0x3ca3d70a,UStack_48.m_CachedPtr,0);
      pUVar5 = __this->enemyTransform;
      if (pUVar5 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      auVar7._0_12_ = UnityEngine.Transform::get_forward(&UStack_64,pUVar5);
      auVar7._12_4_ = extraout_s3;
      if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
        auVar7._0_4_ = func_0x00ba83b8();
        auVar7._4_12_ = extraout_var;
      }
      UVar6 = UnityEngine.Vector3::op_Multiply(auStack_70,auVar7._0_4_,auVar7._4_12_,(void *)0x0);
      b.y = (float)extraout_s4;
      b.x = (float)extraout_s3_00;
      b.z = extraout_s5;
      UVar6 = UnityEngine.Vector3::op_Addition(apvStack_7c,UVar6,b,(void *)0x0);
      x = UnityEngine.Random::Range((void *)0x0,UVar6.x,UVar6.y,(void *)0x0);
      y = extraout_s1;
      z = extraout_s2;
      if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
        x = (float)func_0x00ba83b8();
        y = extraout_s1_00;
        z = extraout_s2_00;
      }
      UVar8 = UnityEngine.Quaternion::EulerAngles(auStack_8c,x,y,z,(void *)0x0);
      uVar9 = extraout_s4_00;
      uVar10 = extraout_s5_00;
      uVar11 = extraout_s6;
      if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
        UVar8.x = (float)func_0x00ba83b8();
        UVar8.y = (float)extraout_var_00._0_4_;
        UVar8.z = (float)extraout_var_00._4_4_;
        UVar8.w = (float)extraout_var_00._8_4_;
        uVar9 = extraout_s4_01;
        uVar10 = extraout_s5_01;
        uVar11 = extraout_s6_00;
      }
      rotation.x = UVar8.w;
      rotation.y = (float)uVar9;
      rotation.w = (float)uVar11;
      rotation.z = (float)uVar10;
      UnityEngine.Object::Instantiate<GameObject>
                ((void *)0x0,original,UVar8._0_12_,rotation,apvStack_7c[0]);
    }
  }
  return;
}
