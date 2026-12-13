// EnemyBoss - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void EnemyBoss__DoLogic (EnemyBoss_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0x228ddc

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EnemyBoss::DoLogic(EnemyBoss *__this,float deltaTime,void *method)

{
  bool bVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  WWWBehaviorScript *pWVar5;
  Lobby *__this_00;
  UnityEngine_Transform *pUVar6;
  UnityEngine_GameObject *pUVar7;
  WWWBehaviorScript *x;
  UnityEngine_Transform *pUVar8;
  uint uVar9;
  void *pvVar10;
  uint in_fpscr;
  undefined8 extraout_var;
  undefined8 extraout_var_00;
  undefined8 extraout_var_01;
  UnityEngine_Vector3 value;
  undefined8 extraout_var_02;
  UnityEngine_Vector3 UVar11;
  undefined8 extraout_var_03;
  UnityEngine_Vector3 UVar12;
  UnityEngine_Vector3 worldPosition;
  undefined8 extraout_var_04;
  UnityEngine_Vector3 a;
  UnityEngine_Vector3 motion;
  undefined8 extraout_var_05;
  undefined8 extraout_var_06;
  UnityEngine_Vector3 value_00;
  undefined8 extraout_var_07;
  undefined8 uVar13;
  undefined8 extraout_var_08;
  UnityEngine_Vector3 a_00;
  UnityEngine_Vector3 value_01;
  undefined8 extraout_var_09;
  UnityEngine_Vector3 a_01;
  undefined8 extraout_var_10;
  UnityEngine_Vector3 current;
  UnityEngine_Vector3 worldPosition_00;
  undefined8 extraout_var_11;
  float extraout_s3;
  float extraout_s3_00;
  float d;
  float d_00;
  float extraout_s3_01;
  float extraout_s3_02;
  undefined4 extraout_s3_03;
  undefined4 extraout_s3_04;
  undefined4 extraout_s3_05;
  undefined4 extraout_s3_06;
  undefined4 extraout_s3_07;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  undefined4 uVar14;
  undefined4 extraout_s4_03;
  undefined4 extraout_s4_04;
  float extraout_s5;
  float extraout_s5_00;
  float extraout_s5_01;
  float extraout_s5_02;
  float extraout_s5_03;
  float extraout_s5_04;
  float maxRadiansDelta;
  float maxMagnitudeDelta;
  float fVar15;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 target;
  UnityEngine_Vector3 b_02;
  UnityEngine_Vector3 a_02;
  void *apvStack_9c [3];
  UnityEngine_Transform UStack_90;
  void *pvStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  UnityEngine_Transform UStack_70;
  UnityEngine_Transform UStack_60;
  UnityEngine_Transform UStack_54;
  
  if (cRam00e72600 == '\0') {
    deltaTime = (float)func_0x00b9583c(0xfa2);
    cRam00e72600 = '\x01';
  }
  Enemy::DoLogic((Enemy *)__this,deltaTime,method);
  if (__this->hasShadow != false) {
    pUVar6 = __this->enemyTransform;
    if (pUVar6 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::get_position(&UStack_54,pUVar6);
    pvVar10 = UStack_54.monitor;
    pUVar7 = __this->shadow;
    if (pUVar7 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    pUVar6 = UnityEngine.GameObject::get_transform(pUVar7,(void *)0x0);
    pUVar8 = __this->enemyTransform;
    if (pUVar8 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::get_position(&UStack_60,pUVar8);
    pUVar8 = __this->enemyTransform;
    if (pUVar8 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::get_position(&UStack_70,pUVar8);
    uStack_78 = 0;
    uStack_7c = 0;
    pvStack_80 = (void *)0x0;
    UVar12.x = (float)func_0x00ae7d38(&pvStack_80,UStack_60.klass,0x3d4ccccd,UStack_70.m_CachedPtr,0
                                     );
    UVar12.y = (float)(int)extraout_var;
    UVar12.z = (float)(int)((ulonglong)extraout_var >> 0x20);
    if (pUVar6 == (UnityEngine_Transform *)0x0) {
      UVar12.x = (float)func_0x00bbf674();
      UVar12.y = (float)(int)extraout_var_00;
      UVar12.z = (float)(int)((ulonglong)extraout_var_00 >> 0x20);
    }
    fVar15 = (float)pvVar10 / 40.0 + 1.0;
    UnityEngine.Transform::set_position(pUVar6,UVar12,pvStack_80);
    pUVar7 = __this->shadow;
    if (pUVar7 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    pUVar6 = UnityEngine.GameObject::get_transform(pUVar7,(void *)0x0);
    UStack_90.m_CachedPtr = (void *)0x0;
    UStack_90.monitor = (void *)0x0;
    UStack_90.klass = (void *)0x0;
    value.x = (float)func_0x00ae7d38(&UStack_90,fVar15,fVar15,0x3f800000,0);
    value.y = (float)(int)extraout_var_01;
    value.z = (float)(int)((ulonglong)extraout_var_01 >> 0x20);
    if (pUVar6 == (UnityEngine_Transform *)0x0) {
      value.x = (float)func_0x00bbf674();
      value.y = (float)(int)extraout_var_02;
      value.z = (float)(int)((ulonglong)extraout_var_02 >> 0x20);
    }
    UnityEngine.Transform::set_localScale(pUVar6,value,UStack_90.klass);
  }
  pvVar10 = __this->trails;
  if ((pvVar10 != (void *)0x0) && (uVar2 = *(uint *)((int)pvVar10 + 0xc), 0 < (int)uVar2)) {
    uVar9 = 0;
    do {
      if (uVar2 <= uVar9) {
        uVar3 = func_0x00bc04b4();
        func_0x00bbf534(uVar3,0);
      }
      pUVar7 = *(UnityEngine_GameObject **)((int)pvVar10 + uVar9 * 4 + 0x10);
      if (pUVar7 == (UnityEngine_GameObject *)0x0) {
        func_0x00bbf674();
        pUVar6 = UnityEngine.GameObject::get_transform((UnityEngine_GameObject *)0x0,(void *)0x0);
        func_0x00bbf674();
      }
      else {
        pUVar6 = UnityEngine.GameObject::get_transform(pUVar7,(void *)0x0);
      }
      pUVar8 = UnityEngine.GameObject::get_transform(pUVar7,(void *)0x0);
      if (pUVar8 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      UnityEngine.Transform::get_position(&UStack_54,pUVar8);
      pUVar8 = __this->enemyTransform;
      if (pUVar8 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      UVar11 = UnityEngine.Transform::get_forward(&UStack_60,pUVar8);
      fVar15 = extraout_s3;
      if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
        UVar11.x = (float)func_0x00ba83b8();
        UVar11.y = (float)(int)extraout_var_03;
        UVar11.z = (float)(int)((ulonglong)extraout_var_03 >> 0x20);
        fVar15 = extraout_s3_00;
      }
      a_02.z = fVar15;
      a_02.x = UVar11.y;
      a_02.y = UVar11.z;
      UVar12 = UnityEngine.Vector3::op_Multiply(&UStack_70,UVar11.x,a_02,(void *)0x0);
      b.y = (float)extraout_s4;
      b.x = (float)a_02.z;
      b.z = extraout_s5;
      worldPosition = UnityEngine.Vector3::op_Subtraction(&pvStack_80,UVar12,b,(void *)0x0);
      if (pUVar6 == (UnityEngine_Transform *)0x0) {
        worldPosition.x = (float)func_0x00bbf674();
        worldPosition.y = (float)(int)extraout_var_04;
        worldPosition.z = (float)(int)((ulonglong)extraout_var_04 >> 0x20);
      }
      UnityEngine.Transform::LookAt(pUVar6,worldPosition,pvStack_80);
      uVar2 = *(uint *)((int)pvVar10 + 0xc);
      uVar9 = uVar9 + 1;
    } while ((int)uVar9 < (int)uVar2);
  }
  (**(code **)((int)__this->klass + 0x224))(__this,*(undefined4 *)((int)__this->klass + 0x228));
  if ((__this->enableGravity != false) &&
     (iVar4 = (**(code **)((int)__this->klass + 0x234))
                        (__this,*(undefined4 *)((int)__this->klass + 0x238)), iVar4 == 1)) {
    pUVar7 = __this->enemyObject;
    if (pUVar7 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    pWVar5 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar7,_DAT_00e68a5c);
    x = (WWWBehaviorScript *)0x0;
    if (pWVar5 != (WWWBehaviorScript *)0x0) {
      if (pWVar5->klass != _DAT_00e65140) {
        pWVar5 = (WWWBehaviorScript *)0x0;
      }
      x = pWVar5;
    }
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,(void *)0x0);
    if (bVar1) {
      if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      UVar12 = UnityEngine.Vector3::get_down(&UStack_54,(void *)0x0);
      a._4_8_ = UVar12._4_8_;
      a.x = __this->downSpeed;
      UVar12 = UnityEngine.Vector3::op_Multiply(&UStack_60,a,d,(void *)0x0);
      motion = UnityEngine.Vector3::op_Multiply(&UStack_70,UVar12,d_00,(void *)0x0);
      if (x == (WWWBehaviorScript *)0x0) {
        motion.x = (float)func_0x00bbf674();
        motion.y = (float)(int)extraout_var_05;
        motion.z = (float)(int)((ulonglong)extraout_var_05 >> 0x20);
      }
      UnityEngine.CharacterController::Move
                ((UnityEngine_CharacterController *)x,motion,UStack_70.klass);
    }
    pUVar6 = __this->enemyTransform;
    if (pUVar6 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::get_position(&UStack_54,pUVar6);
    if (((*(byte *)(_DAT_00e6504c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6504c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    fVar15 = (float)VectorSignedToFloat(*(undefined4 *)(*(int *)(_DAT_00e6504c + 0x50) + 0x4c),
                                        (byte)(in_fpscr >> 0x16) & 3);
    in_fpscr = in_fpscr & 0xfffffff;
    if ((float)UStack_54.monitor < fVar15 + 0.1) {
      pUVar6 = __this->enemyTransform;
      if (pUVar6 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      UnityEngine.Transform::get_position(&UStack_54,pUVar6);
      if (((*(byte *)(_DAT_00e6504c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6504c + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pUVar8 = __this->enemyTransform;
      uVar3 = *(undefined4 *)(*(int *)(_DAT_00e6504c + 0x50) + 0x4c);
      if (pUVar8 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      UnityEngine.Transform::get_position(&UStack_60,pUVar8);
      fVar15 = (float)VectorSignedToFloat(uVar3,(byte)(in_fpscr >> 0x16) & 3);
      UStack_70.m_CachedPtr = (void *)0x0;
      UStack_70.monitor = (void *)0x0;
      UStack_70.klass = (void *)0x0;
      value_00.x = (float)func_0x00ae7d38(&UStack_70,UStack_54.klass,fVar15 + 0.1,
                                          UStack_60.m_CachedPtr,0);
      value_00.y = (float)(int)extraout_var_06;
      value_00.z = (float)(int)((ulonglong)extraout_var_06 >> 0x20);
      if (pUVar6 == (UnityEngine_Transform *)0x0) {
        value_00.x = (float)func_0x00bbf674();
        value_00.y = (float)(int)extraout_var_07;
        value_00.z = (float)(int)((ulonglong)extraout_var_07 >> 0x20);
      }
      UnityEngine.Transform::set_position(pUVar6,value_00,UStack_70.klass);
    }
  }
  if (((*(byte *)(_DAT_00e65014 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65014 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  __this_00 = Lobby::GetInstance((void *)0x0,(void *)0x0);
  if (__this_00 == (Lobby *)0x0) {
    func_0x00bbf674();
  }
  bVar1 = Lobby::get_IsMasterPlayer(__this_00,(void *)0x0);
  if (!bVar1) {
    if (__this->currentDeltaCount < __this->maxDeltaCount) {
      pUVar6 = __this->enemyTransform;
      if (pUVar6 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      UVar12 = UnityEngine.Transform::get_position(&UStack_54,pUVar6);
      uVar13 = UVar12._4_8_;
      iVar4 = __this->maxDeltaCount;
      fVar15 = extraout_s3_01;
      if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
        func_0x00ba83b8();
        fVar15 = extraout_s3_02;
        uVar13 = extraout_var_08;
      }
      a_00.x = (float)VectorSignedToFloat(iVar4,(byte)(in_fpscr >> 0x16) & 3);
      a_00.y = (float)(int)uVar13;
      a_00.z = (float)(int)((ulonglong)uVar13 >> 0x20);
      UVar12 = UnityEngine.Vector3::op_Division(&UStack_60,a_00,fVar15,(void *)0x0);
      b_00.y = (float)extraout_s4_00;
      b_00.x = (float)extraout_s3_03;
      b_00.z = extraout_s5_00;
      value_01 = UnityEngine.Vector3::op_Addition(&UStack_70,UVar12,b_00,(void *)0x0);
      if (pUVar6 == (UnityEngine_Transform *)0x0) {
        value_01.x = (float)func_0x00bbf674();
        value_01.y = (float)(int)extraout_var_09;
        value_01.z = (float)(int)((ulonglong)extraout_var_09 >> 0x20);
      }
      UnityEngine.Transform::set_position(pUVar6,value_01,UStack_70.klass);
      __this->currentDeltaCount = __this->currentDeltaCount + 1;
    }
  }
  iVar4 = (**(code **)((int)__this->klass + 0x22c))
                    (__this,*(undefined4 *)((int)__this->klass + 0x230));
  if (iVar4 == 1) {
    pUVar6 = __this->enemyTransform;
    if (pUVar6 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    a_01 = UnityEngine.Transform::get_position(&UStack_54,pUVar6);
    uVar3 = extraout_s3_04;
    uVar14 = extraout_s4_01;
    fVar15 = extraout_s5_01;
    if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
      a_01.x = (float)func_0x00ba83b8();
      a_01.y = (float)(int)extraout_var_10;
      a_01.z = (float)(int)((ulonglong)extraout_var_10 >> 0x20);
      uVar3 = extraout_s3_05;
      uVar14 = extraout_s4_02;
      fVar15 = extraout_s5_02;
    }
    b_01.y = (float)uVar14;
    b_01.x = (float)uVar3;
    b_01.z = fVar15;
    UnityEngine.Vector3::op_Subtraction(&UStack_60,a_01,b_01,(void *)0x0);
    pUVar6 = __this->enemyTransform;
    if (pUVar6 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UVar12 = UnityEngine.Transform::get_forward(&UStack_70,pUVar6);
    current._4_8_ = UVar12._4_8_;
    current.x = __this->maxTurnRadian;
    target.y = (float)extraout_s4_03;
    target.x = (float)extraout_s3_06;
    target.z = extraout_s5_03;
    UnityEngine.Vector3::RotateTowards
              (&pvStack_80,current,target,maxRadiansDelta,maxMagnitudeDelta,(void *)0x0);
    pUVar6 = __this->enemyTransform;
    if (pUVar6 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UVar12 = UnityEngine.Transform::get_position(&UStack_90,pUVar6);
    b_02.y = (float)extraout_s4_04;
    b_02.x = (float)extraout_s3_07;
    b_02.z = extraout_s5_04;
    worldPosition_00 = UnityEngine.Vector3::op_Addition(apvStack_9c,UVar12,b_02,(void *)0x0);
    if (pUVar6 == (UnityEngine_Transform *)0x0) {
      worldPosition_00.x = (float)func_0x00bbf674();
      worldPosition_00.y = (float)(int)extraout_var_11;
      worldPosition_00.z = (float)(int)((ulonglong)extraout_var_11 >> 0x20);
    }
    UnityEngine.Transform::LookAt(pUVar6,worldPosition_00,apvStack_9c[0]);
  }
  return;
}
