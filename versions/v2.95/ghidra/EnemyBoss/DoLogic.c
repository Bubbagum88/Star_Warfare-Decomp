// EnemyBoss - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void EnemyBoss__DoLogic (EnemyBoss_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0x11e9c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EnemyBoss::DoLogic(EnemyBoss *__this,float deltaTime,void *method)

{
  undefined *puVar1;
  bool bVar2;
  undefined4 uVar3;
  UnityEngine_Transform *pUVar4;
  void *pvVar5;
  UnityEngine_Transform *method_00;
  int iVar6;
  UnityEngine_Collider *pUVar7;
  Lobby *__this_00;
  UnityEngine_Object *x;
  uint uVar8;
  UnityEngine_GameObject *__this_01;
  float extraout_s0;
  UnityEngine_Vector3 UVar9;
  undefined1 auVar10 [12];
  UnityEngine_Vector3 a;
  undefined8 extraout_var;
  undefined1 auVar11 [12];
  undefined1 auVar12 [12];
  UnityEngine_Vector3 a_00;
  undefined1 auVar13 [12];
  UnityEngine_Vector3 current;
  float x_00;
  float x_01;
  float extraout_s3;
  float d;
  float d_00;
  float x_02;
  float d_01;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined4 extraout_s3_02;
  undefined4 extraout_s3_03;
  float y;
  float y_00;
  undefined4 extraout_s4;
  float y_01;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  undefined4 extraout_s4_03;
  float z;
  float z_00;
  float extraout_s5;
  float z_01;
  float extraout_s5_00;
  float extraout_s5_01;
  float extraout_s5_02;
  float extraout_s5_03;
  float maxRadiansDelta;
  float maxMagnitudeDelta;
  undefined8 unaff_d9;
  undefined4 uVar15;
  undefined8 uVar14;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 target;
  UnityEngine_Vector3 b_02;
  UnityEngine_Vector3 a_01;
  void *apvStack_174 [3];
  UnityEngine_Transform UStack_168;
  UnityEngine_Transform UStack_150;
  UnityEngine_Transform UStack_138;
  undefined1 auStack_120 [12];
  UnityEngine_Transform UStack_114;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined1 auStack_fc [24];
  UnityEngine_Transform UStack_e4;
  undefined1 auStack_cc [12];
  undefined1 auStack_c0 [12];
  void *apvStack_b4 [3];
  undefined1 auStack_a8 [12];
  undefined1 auStack_9c [24];
  void *pvStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  void *pvStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined1 auStack_6c [24];
  UnityEngine_Transform UStack_54;
  undefined4 *puStack_44;
  
  uVar15 = (undefined4)((ulonglong)unaff_d9 >> 0x20);
  if (cRam0141d1a4 == '\0') {
    uVar3 = func_0x00e8e7f8(0xcc);
    *(undefined4 *)PTR_DAT_0127ca48 = uVar3;
    uVar3 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar3;
    uVar3 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar3;
    cRam0141d1a4 = '\x01';
    deltaTime = extraout_s0;
  }
  Enemy::DoLogic((Boomer *)__this,deltaTime,method);
  if (__this->hasShadow != false) {
    if (__this->enemyTransform == (UnityEngine_Transform *)0x0) goto LAB_00122ef0;
    UnityEngine.Transform::get_position(&UStack_54,__this->enemyTransform);
    if (__this->shadow == (UnityEngine_GameObject *)0x0) goto LAB_00122ef0;
    pUVar4 = UnityEngine.GameObject::get_transform(__this->shadow,(void *)0x0);
    if (__this->enemyTransform == (UnityEngine_Transform *)0x0) goto LAB_00122ef0;
    UnityEngine.Transform::get_position
              ((UnityEngine_Transform *)(auStack_6c + 0xc),__this->enemyTransform);
    if (__this->enemyTransform == (UnityEngine_Transform *)0x0) goto LAB_00122ef0;
    UVar9 = UnityEngine.Transform::get_position
                      ((UnityEngine_Transform *)auStack_6c,__this->enemyTransform);
    uStack_74 = 0;
    pvStack_78 = (void *)0x0;
    uStack_70 = 0;
    UnityEngine.Vector3::_ctor(UVar9,x_00,y,z,&pvStack_78);
    if (pUVar4 == (UnityEngine_Transform *)0x0) goto LAB_00122ef0;
    UnityEngine.Transform::set_position(pUVar4,UVar9,pvStack_78);
    if (__this->shadow == (UnityEngine_GameObject *)0x0) goto LAB_00122ef0;
    uVar14 = FloatVectorAdd(CONCAT44(uVar15,(float)UStack_54.monitor / 40.0),0x3f8000003f800000,2);
    uVar15 = (undefined4)((ulonglong)uVar14 >> 0x20);
    pUVar4 = UnityEngine.GameObject::get_transform(__this->shadow,(void *)0x0);
    uStack_80 = 0;
    pvStack_84 = (void *)0x0;
    uStack_7c = 0;
    UnityEngine.Vector3::_ctor(UVar9,x_01,y_00,z_00,&pvStack_84);
    if (pUVar4 == (UnityEngine_Transform *)0x0) goto LAB_00122ef0;
    UnityEngine.Transform::set_localScale(pUVar4,UVar9,pvStack_84);
  }
  pvVar5 = __this->trails;
  if (pvVar5 != (void *)0x0) {
    for (uVar8 = 0; (int)uVar8 < (int)*(uint *)((int)pvVar5 + 0xc); uVar8 = uVar8 + 1) {
      if (*(uint *)((int)pvVar5 + 0xc) <= uVar8) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      __this_01 = *(UnityEngine_GameObject **)((int)pvVar5 + uVar8 * 4 + 0x10);
      if (__this_01 == (UnityEngine_GameObject *)0x0) goto LAB_00122ef0;
      pUVar4 = UnityEngine.GameObject::get_transform(__this_01,(void *)0x0);
      method_00 = UnityEngine.GameObject::get_transform(__this_01,(void *)0x0);
      if (method_00 == (UnityEngine_Transform *)0x0) goto LAB_00122ef0;
      UnityEngine.Transform::get_position((UnityEngine_Transform *)(auStack_9c + 0xc),method_00);
      if (__this->enemyTransform == (UnityEngine_Transform *)0x0) goto LAB_00122ef0;
      UVar9 = UnityEngine.Transform::get_forward
                        ((UnityEngine_Transform *)auStack_9c,__this->enemyTransform);
      a_01.z = extraout_s3;
      a_01.x = UVar9.y;
      a_01.y = UVar9.z;
      UVar9 = UnityEngine.Vector3::op_Multiply(auStack_a8,UVar9.x,a_01,(void *)0x0);
      b.y = (float)extraout_s4;
      b.x = (float)a_01.z;
      b.z = extraout_s5;
      UVar9 = UnityEngine.Vector3::op_Subtraction(apvStack_b4,UVar9,b,(void *)0x0);
      if (pUVar4 == (UnityEngine_Transform *)0x0) goto LAB_00122ef0;
      UnityEngine.Transform::LookAt(pUVar4,UVar9,apvStack_b4[0]);
    }
  }
  func_0x00e97d5c(&UStack_54.m_UnityRuntimeReferenceData.cachedPtr,0x2e,__this);
  (*(code *)*puStack_44)(UStack_54.m_UnityRuntimeReferenceData.cachedPtr);
  if (__this->enableGravity != false) {
    func_0x00e97d5c(&UStack_54.m_UnityRuntimeReferenceData.cachedPtr,0x30,__this);
    iVar6 = (*(code *)*puStack_44)(UStack_54.m_UnityRuntimeReferenceData.cachedPtr);
    if (iVar6 == 1) {
      if (__this->enemyObject == (UnityEngine_GameObject *)0x0) goto LAB_00122ef0;
      pUVar7 = UnityEngine.GameObject::get_collider(__this->enemyObject,(void *)0x0);
      x = (UnityEngine_Object *)0x0;
      if ((pUVar7 != (UnityEngine_Collider *)0x0) && (pUVar7->klass == *(void **)PTR_DAT_0127ca48))
      {
        x = (UnityEngine_Object *)pUVar7;
      }
      bVar2 = UnityEngine.Object::op_Inequality((void *)0x0,x,(UnityEngine_Object *)0x0,(void *)0x0)
      ;
      if (bVar2) {
        UVar9 = UnityEngine.Vector3::get_down(auStack_c0,(void *)0x0);
        auVar10._4_8_ = UVar9._4_8_;
        auVar10._0_4_ = __this->downSpeed;
        a._0_8_ = auVar10._0_8_;
        a.z = UVar9.z;
        UVar9 = UnityEngine.Vector3::op_Multiply(auStack_cc,a,d,(void *)0x0);
        UVar9 = UnityEngine.Vector3::op_Multiply
                          (&UStack_e4.m_UnityRuntimeReferenceData.cachedPtr,UVar9,d_00,(void *)0x0);
        if (x == (UnityEngine_Object *)0x0) goto LAB_00122ef0;
        UnityEngine.CharacterController::Move
                  ((UnityEngine_CharacterController *)x,UVar9,
                   UStack_e4.m_UnityRuntimeReferenceData.cachedPtr);
      }
      if (__this->enemyTransform == (UnityEngine_Transform *)0x0) goto LAB_00122ef0;
      UVar9 = UnityEngine.Transform::get_position(&UStack_e4,__this->enemyTransform);
      puVar1 = PTR_DAT_0127cb44;
      uVar14 = UVar9._4_8_;
      iVar6 = *(int *)PTR_DAT_0127cb44;
      if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar6 = *(int *)puVar1;
        uVar14 = extraout_var;
      }
      auVar11._0_4_ = *(undefined4 *)(*(int *)(iVar6 + 0x50) + 0x4c);
      auVar11._4_8_ = uVar14;
      uVar14 = FixedToFP(auVar11._0_8_,0,0,0,0x20);
      uVar14 = FloatVectorAdd(uVar14,CONCAT44(method,0x3dcccccd),2);
      if ((float)UStack_e4.monitor < (float)uVar14) {
        pUVar4 = __this->enemyTransform;
        if (pUVar4 == (UnityEngine_Transform *)0x0) goto LAB_00122ef0;
        UnityEngine.Transform::get_position((UnityEngine_Transform *)(auStack_fc + 0xc),pUVar4);
        if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0))
        {
          func_0x00e97f1c();
        }
        if (__this->enemyTransform == (UnityEngine_Transform *)0x0) goto LAB_00122ef0;
        uVar3 = *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0x4c);
        UVar9 = UnityEngine.Transform::get_position
                          ((UnityEngine_Transform *)auStack_fc,__this->enemyTransform);
        uVar14 = FixedToFP(CONCAT44(uVar15,uVar3),0,0,0,0x20);
        uStack_104 = 0;
        UStack_114.m_UnityRuntimeReferenceData.cachedPtr = (void *)0x0;
        UVar9._0_8_ = FloatVectorAdd(uVar14,CONCAT44(method,0x3dcccccd),2);
        uStack_100 = 0;
        UnityEngine.Vector3::_ctor
                  (UVar9,x_02,y_01,z_01,&UStack_114.m_UnityRuntimeReferenceData.cachedPtr);
        UnityEngine.Transform::set_position
                  (pUVar4,UVar9,UStack_114.m_UnityRuntimeReferenceData.cachedPtr);
      }
    }
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  __this_00 = Lobby::GetInstance((void *)0x0,(void *)0x0);
  if (__this_00 != (Lobby *)0x0) {
    bVar2 = Lobby::get_IsMasterPlayer(__this_00,(void *)0x0);
    if ((!bVar2) && (__this->currentDeltaCount < __this->maxDeltaCount)) {
      pUVar4 = __this->enemyTransform;
      if (pUVar4 == (UnityEngine_Transform *)0x0) goto LAB_00122ef0;
      UVar9 = UnityEngine.Transform::get_position(&UStack_114,pUVar4);
      auVar12._4_8_ = UVar9._4_8_;
      auVar12._0_4_ = __this->maxDeltaCount;
      a_00.z = UVar9.z;
      a_00._0_8_ = FixedToFP(auVar12._0_8_,0,0,0,0x20);
      UVar9 = UnityEngine.Vector3::op_Division(auStack_120,a_00,d_01,(void *)0x0);
      b_00.y = (float)extraout_s4_00;
      b_00.x = (float)extraout_s3_00;
      b_00.z = extraout_s5_00;
      UVar9 = UnityEngine.Vector3::op_Addition
                        (&UStack_138.m_UnityRuntimeReferenceData.cachedPtr,UVar9,b_00,(void *)0x0);
      UnityEngine.Transform::set_position
                (pUVar4,UVar9,UStack_138.m_UnityRuntimeReferenceData.cachedPtr);
      __this->currentDeltaCount = __this->currentDeltaCount + 1;
    }
    func_0x00e97d5c(&UStack_54.m_UnityRuntimeReferenceData.cachedPtr,0x2f,__this);
    iVar6 = (*(code *)*puStack_44)(UStack_54.m_UnityRuntimeReferenceData.cachedPtr);
    if (iVar6 != 1) {
      return;
    }
    if (__this->enemyTransform != (UnityEngine_Transform *)0x0) {
      UVar9 = UnityEngine.Transform::get_position(&UStack_138,__this->enemyTransform);
      b_01.y = (float)extraout_s4_01;
      b_01.x = (float)extraout_s3_01;
      b_01.z = extraout_s5_01;
      UnityEngine.Vector3::op_Subtraction
                (&UStack_150.m_UnityRuntimeReferenceData.cachedPtr,UVar9,b_01,(void *)0x0);
      if (__this->enemyTransform != (UnityEngine_Transform *)0x0) {
        UVar9 = UnityEngine.Transform::get_forward(&UStack_150,__this->enemyTransform);
        auVar13._4_8_ = UVar9._4_8_;
        auVar13._0_4_ = __this->maxTurnRadian;
        current._0_8_ = auVar13._0_8_;
        current.z = UVar9.z;
        target.y = (float)extraout_s4_02;
        target.x = (float)extraout_s3_02;
        target.z = extraout_s5_02;
        UnityEngine.Vector3::RotateTowards
                  (&UStack_168.m_UnityRuntimeReferenceData.cachedPtr,current,target,maxRadiansDelta,
                   maxMagnitudeDelta,(void *)0x0);
        pUVar4 = __this->enemyTransform;
        if (pUVar4 != (UnityEngine_Transform *)0x0) {
          UVar9 = UnityEngine.Transform::get_position(&UStack_168,pUVar4);
          b_02.y = (float)extraout_s4_03;
          b_02.x = (float)extraout_s3_03;
          b_02.z = extraout_s5_03;
          UVar9 = UnityEngine.Vector3::op_Addition(apvStack_174,UVar9,b_02,(void *)0x0);
          UnityEngine.Transform::LookAt(pUVar4,UVar9,apvStack_174[0]);
          return;
        }
      }
    }
  }
LAB_00122ef0:
  func_0x00e899f0();
  return;
}
