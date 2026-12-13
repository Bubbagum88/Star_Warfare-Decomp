// Scorpion - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// bool Scorpion__RaycastTargetPlayer (Scorpion_o* __this, UnityEngine_RaycastHit_o* rayhit, const MethodInfo* method);
// RVA 0x131494

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Scorpion::RaycastTargetPlayer(Scorpion *__this,UnityEngine_RaycastHit *rayhit,void *method)

{
  UnityEngine_Ray UVar1;
  UnityEngine_Vector3 a;
  UnityEngine_Vector3 a_00;
  UnityEngine_Vector3 UVar2;
  undefined8 uVar3;
  undefined *puVar4;
  bool bVar5;
  undefined4 uVar6;
  int iVar7;
  Enemy *__this_00;
  float extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  float extraout_s0_02;
  float distance;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  float extraout_s2;
  float extraout_s2_00;
  float extraout_s2_01;
  float x;
  undefined4 extraout_s3;
  float x_00;
  undefined4 extraout_s3_00;
  float x_01;
  undefined4 extraout_s3_01;
  undefined4 extraout_s3_02;
  undefined4 extraout_s3_03;
  float y;
  undefined4 extraout_s4;
  float y_00;
  undefined4 extraout_s4_00;
  float y_01;
  undefined4 extraout_s4_01;
  float z;
  float extraout_s5;
  float z_00;
  float extraout_s5_00;
  float z_01;
  float extraout_s5_01;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 b_02;
  UnityEngine_Vector3 direction;
  float fStack_b0;
  float fStack_ac;
  float fStack_a8;
  float fStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  void *pvStack_90;
  undefined1 auStack_8c [12];
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  UnityEngine_Transform UStack_74;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  UnityEngine_Transform UStack_50;
  undefined8 uStack_40;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined1 auStack_2c [12];
  
  if (cRam0141d3cc == '\0') {
    uVar6 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar6;
    cRam0141d3cc = '\x01';
  }
  if (__this->enemyTransform != (UnityEngine_Transform *)0x0) {
    UVar2 = UnityEngine.Transform::get_position
                      ((UnityEngine_Transform *)auStack_2c,__this->enemyTransform);
    uStack_34 = 0;
    uStack_38 = 0;
    uStack_30 = 0;
    UnityEngine.Vector3::_ctor(UVar2,x,y,z,&uStack_38);
    b.y = (float)extraout_s4;
    b.x = (float)extraout_s3;
    b.z = extraout_s5;
    UVar2.y = (float)extraout_s1;
    UVar2.x = (float)extraout_s0;
    UVar2.z = extraout_s2;
    UnityEngine.Vector3::op_Addition
              (&UStack_50.m_UnityRuntimeReferenceData.cachedPtr,UVar2,b,(void *)0x0);
    if (__this->target != (UnityEngine_Transform *)0x0) {
      UVar2 = UnityEngine.Transform::get_position(&UStack_50,__this->target);
      uStack_58 = 0;
      uStack_5c = 0;
      uStack_54 = 0;
      UnityEngine.Vector3::_ctor(UVar2,x_00,y_00,z_00,&uStack_5c);
      b_00.y = (float)extraout_s4_00;
      b_00.x = (float)extraout_s3_00;
      b_00.z = extraout_s5_00;
      a.y = (float)extraout_s1_00;
      a.x = (float)extraout_s0_00;
      a.z = extraout_s2_00;
      UnityEngine.Vector3::op_Addition
                (&UStack_74.m_UnityRuntimeReferenceData.cachedPtr,a,b_00,(void *)0x0);
      if (__this->enemyTransform != (UnityEngine_Transform *)0x0) {
        UVar2 = UnityEngine.Transform::get_position(&UStack_74,__this->enemyTransform);
        uStack_7c = 0;
        uStack_80 = 0;
        uStack_78 = 0;
        UnityEngine.Vector3::_ctor(UVar2,x_01,y_01,z_01,&uStack_80);
        b_01.y = (float)extraout_s4_01;
        b_01.x = (float)extraout_s3_01;
        b_01.z = extraout_s5_01;
        a_00.y = (float)extraout_s1_01;
        a_00.x = (float)extraout_s0_01;
        a_00.z = extraout_s2_01;
        UVar2 = UnityEngine.Vector3::op_Addition(auStack_8c,a_00,b_01,(void *)0x0);
        b_02.y = (float)b_01.y;
        b_02.x = (float)extraout_s3_02;
        b_02.z = b_01.z;
        UVar2 = UnityEngine.Vector3::op_Subtraction(&uStack_98,UVar2,b_02,(void *)0x0);
        fStack_ac = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        fStack_a8 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        fStack_a4 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        fStack_b0 = 0.0;
        uStack_9c = 0;
        uStack_a0 = 0;
        UVar1.m_Direction.z = (float)uStack_94;
        UVar1.m_Direction.y = (float)uStack_98;
        UVar1.m_Origin.y = (float)UStack_50.m_UnityRuntimeReferenceData.cachedPtr;
        UVar1.m_Origin.x = (float)&fStack_b0;
        UVar1.m_Origin.z = (float)(undefined4)uStack_40;
        UVar1.m_Direction.x = (float)uStack_40._4_4_;
        direction.y = (float)b_02.y;
        direction.x = (float)extraout_s3_03;
        direction.z = b_02.z;
        UnityEngine.Ray::_ctor(UVar1,UVar2,direction,pvStack_90);
        puVar4 = PTR_DAT_0127cc1c;
        (__this->ray).m_Origin.x = fStack_b0;
        (__this->ray).m_Origin.y = fStack_ac;
        (__this->ray).m_Origin.z = fStack_a8;
        (__this->ray).m_Direction.x = fStack_a4;
        (__this->ray).m_Direction.y = (float)uStack_a0;
        (__this->ray).m_Direction.z = (float)uStack_9c;
        iVar7 = *(int *)puVar4;
        UVar1 = __this->ray;
        distance = extraout_s0_02;
        if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
          distance = (float)func_0x00e97f1c();
          iVar7 = *(int *)puVar4;
        }
        iVar7 = *(int *)(iVar7 + 0x50);
        bVar5 = UnityEngine.Physics::Raycast
                          ((void *)0x0,UVar1,rayhit,distance,0x42c80000,
                           (void *)(1 << (*(uint *)(iVar7 + 0x30) & 0x1f) |
                                    1 << (*(uint *)(iVar7 + 4) & 0x1f) |
                                    1 << (*(uint *)(iVar7 + 8) & 0x1f) |
                                    1 << (*(uint *)(iVar7 + 0x10) & 0x1f) |
                                    1 << (*(uint *)(iVar7 + 0x14) & 0x1f) |
                                   1 << (*(uint *)(iVar7 + 0x24) & 0x1f)));
        return bVar5;
      }
    }
  }
  __this_00 = (Enemy *)func_0x00e899f0();
  Enemy::get_SqrDistanceFromPlayer(__this_00,(void *)0x0);
  Enemy::get_AttackRange(__this_00,(void *)0x0);
  Enemy::get_AttackRange(__this_00,(void *)0x0);
  uVar3 = FloatVectorMult(CONCAT44(extraout_r0_00,extraout_r0_00),
                          CONCAT44(extraout_r0_01,extraout_r0_01),2,0x20);
  if (((float)uVar3 <= extraout_r0) || (__this_00->seePlayer == false)) {
    bVar5 = false;
  }
  else {
    bVar5 = true;
  }
  return bVar5;
}
