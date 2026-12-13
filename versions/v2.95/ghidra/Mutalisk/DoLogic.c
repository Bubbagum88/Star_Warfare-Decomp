// Mutalisk - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void Mutalisk__DoLogic (Mutalisk_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0x12ad8c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mutalisk::DoLogic(Mutalisk *__this,float deltaTime,void *method)

{
  UnityEngine_Vector3 UVar1;
  undefined *puVar2;
  undefined4 uVar3;
  int iVar4;
  UnityEngine_Rigidbody *pUVar5;
  Enemy *__this_00;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  EnemyState *pEVar6;
  EnemyState *pEVar7;
  UnityEngine_Transform *__this_01;
  float extraout_s0;
  undefined4 extraout_s1;
  float extraout_s2;
  float x;
  undefined4 extraout_s3;
  float y;
  undefined4 extraout_s4;
  float z;
  float extraout_s5;
  float t;
  undefined8 unaff_d8;
  float fVar8;
  undefined8 unaff_d9;
  UnityEngine_Vector3 to;
  void *apvStack_8c [3];
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined1 auStack_74 [24];
  undefined1 auStack_5c [24];
  undefined1 auStack_44 [12];
  undefined4 uStack_38;
  undefined4 *puStack_34;
  
  if (cRam0141d2dc == '\0') {
    uVar3 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar3;
    cRam0141d2dc = '\x01';
    deltaTime = extraout_s0;
  }
  Enemy::DoLogic((Boomer *)__this,deltaTime,method);
  func_0x00e97d5c(&uStack_38,0x26,__this);
  (*(code *)*puStack_34)(auStack_44,uStack_38);
  puVar2 = PTR_DAT_0127cac4;
  pEVar7 = __this->state;
  iVar4 = *(int *)PTR_DAT_0127cac4;
  if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar4 = *(int *)puVar2;
  }
  pEVar6 = *(EnemyState **)(*(int *)(iVar4 + 0x50) + 0x14);
  if (pEVar7 == pEVar6) {
    if (((UnityEngine_Component *)__this->collider != (UnityEngine_Component *)0x0) &&
       (pUVar5 = UnityEngine.Component::get_rigidbody
                           ((UnityEngine_Component *)__this->collider,(void *)0x0),
       pUVar5 != (UnityEngine_Rigidbody *)0x0)) {
      UnityEngine.Rigidbody::set_useGravity(pUVar5,true,(void *)0x0);
      if (((UnityEngine_Component *)__this->collider != (UnityEngine_Component *)0x0) &&
         (pUVar5 = UnityEngine.Component::get_rigidbody
                             ((UnityEngine_Component *)__this->collider,(void *)0x0),
         pUVar5 != (UnityEngine_Rigidbody *)0x0)) {
        UnityEngine.Rigidbody::set_isKinematic(pUVar5,false,(void *)0x0);
        return;
      }
    }
  }
  else {
    pEVar7 = __this->state;
    if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
      func_0x00e97f1c();
      pEVar6 = *(EnemyState **)(*(int *)(*(int *)puVar2 + 0x50) + 0x14);
    }
    if (pEVar7 == pEVar6) {
      if (__this->enemyTransform != (UnityEngine_Transform *)0x0) {
        UnityEngine.Transform::get_position
                  ((UnityEngine_Transform *)(auStack_5c + 0xc),__this->enemyTransform);
        return;
      }
    }
    else {
      __this_01 = __this->enemyTransform;
      fVar8 = __this->floorHeight;
      if (__this_01 != (UnityEngine_Transform *)0x0) {
        UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_5c,__this_01);
        if (__this->enemyTransform != (UnityEngine_Transform *)0x0) {
          UnityEngine.Transform::get_position
                    ((UnityEngine_Transform *)(auStack_74 + 0xc),__this->enemyTransform);
          if (__this->enemyTransform != (UnityEngine_Transform *)0x0) {
            FloatVectorAdd(CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),fVar8),
                           CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),0x4019999a),2);
            UVar1 = UnityEngine.Transform::get_position
                              ((UnityEngine_Transform *)auStack_74,__this->enemyTransform);
            uStack_7c = 0;
            uStack_80 = 0;
            uStack_78 = 0;
            UnityEngine.Vector3::_ctor(UVar1,x,y,z,&uStack_80);
            fVar8 = UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
            to.y = (float)extraout_s4;
            to.x = (float)extraout_s3;
            to.z = extraout_s5;
            UVar1.y = (float)extraout_s1;
            UVar1.x = fVar8;
            UVar1.z = extraout_s2;
            UVar1 = UnityEngine.Vector3::Lerp(apvStack_8c,UVar1,to,t,(void *)0x0);
            UnityEngine.Transform::set_position(__this_01,UVar1,apvStack_8c[0]);
            return;
          }
        }
      }
    }
  }
  __this_00 = (Enemy *)func_0x00e899f0();
  Enemy::get_SqrDistanceFromPlayer(__this_00,(void *)0x0);
  Enemy::get_AttackRange(__this_00,(void *)0x0);
  Enemy::get_AttackRange(__this_00,(void *)0x0);
  FloatVectorMult(CONCAT44(extraout_r0,extraout_r0),CONCAT44(extraout_r0_00,extraout_r0_00),2,0x20);
  return;
}
