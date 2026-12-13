// Player - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Player__DoGravityForce (Player_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0x309a8c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Player::DoGravityForce(Player *__this,float deltaTime,void *method)

{
  bool bVar1;
  System_String *str1;
  float fVar2;
  UnityEngine_Transform *pUVar3;
  float extraout_r0;
  void *method_00;
  code *pcVar4;
  float fVar5;
  Weapon *pWVar6;
  UnityEngine_Transform *pUVar7;
  UnityEngine_CharacterController *__this_00;
  UnityEngine_Object *pUVar8;
  UnityEngine_GameObject *pUVar9;
  System_String *pSVar10;
  UnityEngine_Vector3 UVar11;
  undefined8 extraout_var;
  undefined8 extraout_var_00;
  UnityEngine_Vector3 a;
  undefined8 extraout_var_01;
  UnityEngine_Vector3 motion;
  undefined8 extraout_var_02;
  UnityEngine_Vector3 worldPosition;
  undefined8 extraout_var_03;
  undefined8 extraout_var_04;
  UnityEngine_Vector3 value;
  undefined8 extraout_var_05;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  float extraout_s3_01;
  float extraout_s3_02;
  float d;
  undefined4 extraout_s3_03;
  undefined4 extraout_s3_04;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 uVar12;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  float extraout_s5;
  float extraout_s5_00;
  float extraout_s5_01;
  float extraout_s5_02;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  undefined4 uVar13;
  undefined4 uVar14;
  void *pvStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  UnityEngine_Transform UStack_b4;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  UnityEngine_Transform UStack_9c;
  UnityEngine_Transform UStack_90;
  UnityEngine_Transform UStack_84;
  void *pvStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  UnityEngine_Transform UStack_6c;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  void *pvStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  
  if (cRam00e729f0 == '\0') {
    func_0x00b9583c(0x1eff);
    cRam00e729f0 = '\x01';
  }
  uStack_48 = 0;
  uStack_4c = 0;
  uStack_58 = 0;
  uStack_5c = 0;
  pvStack_50 = (void *)0x0;
  uStack_60 = 0;
  if (((*(byte *)(_DAT_00e65040 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65040 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pWVar6 = __this->weapon;
  pSVar10 = (System_String *)**(undefined4 **)(_DAT_00e65040 + 0x50);
  if (pWVar6 == (Weapon *)0x0) {
    func_0x00bbf674();
  }
  str1 = (System_String *)
         (**(code **)((int)pWVar6->klass + 0xfc))
                   (pWVar6,*(undefined4 *)((int)pWVar6->klass + 0x100));
  if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pSVar10 = System.String::Concat((void *)0x0,pSVar10,str1,(void *)0x0);
  (**(code **)((int)__this->klass + 0x114))
            (__this,pSVar10,2,*(undefined4 *)((int)__this->klass + 0x118));
  pUVar7 = __this->playerTransform;
  fVar5 = (__this->mGravityForceTarget).z;
  if (pUVar7 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UVar11 = UnityEngine.Transform::get_position(&UStack_6c,pUVar7);
  uVar14 = extraout_s3;
  uVar12 = extraout_s4;
  fVar2 = extraout_s5;
  if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
    UVar11.x = (float)func_0x00ba83b8();
    UVar11.y = (float)(int)extraout_var;
    UVar11.z = (float)(int)((ulonglong)extraout_var >> 0x20);
    uVar14 = extraout_s3_00;
    uVar12 = extraout_s4_00;
    fVar2 = extraout_s5_00;
  }
  uVar13 = 0;
  b.y = (float)uVar12;
  b.x = (float)uVar14;
  b.z = fVar2;
  UnityEngine.Vector3::op_Subtraction(&pvStack_78,UVar11,b,(void *)0x0);
  pvStack_50 = pvStack_78;
  uStack_4c = uStack_74;
  uStack_48 = uStack_70;
  fVar2 = (float)func_0x00af9000(&pvStack_50,0,pvStack_78,uStack_74,fVar5,UStack_6c.klass,
                                 UStack_6c.monitor,UStack_6c.m_CachedPtr,uVar13);
  if (fVar2 <= 4.0) {
    pUVar8 = (UnityEngine_Object *)__this->mGravityForceBeamObj;
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,pUVar8,(UnityEngine_Object *)0x0,(void *)0x0);
    if (bVar1) {
      pUVar9 = __this->mGravityForceBeamObj;
      if (pUVar9 == (UnityEngine_GameObject *)0x0) {
        func_0x00bbf674();
      }
      UnityEngine.GameObject::SetActive(pUVar9,false,(void *)0x0);
    }
  }
  else {
    __this_00 = __this->cc;
    a.x = (float)func_0x00ae8d14(&UStack_6c,&pvStack_50,0);
    a.y = (float)(int)extraout_var_00;
    a.z = (float)(int)((ulonglong)extraout_var_00 >> 0x20);
    fVar5 = extraout_s3_01;
    if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
      a.x = (float)func_0x00ba83b8();
      a.y = (float)(int)extraout_var_01;
      a.z = (float)(int)((ulonglong)extraout_var_01 >> 0x20);
      fVar5 = extraout_s3_02;
    }
    UVar11 = UnityEngine.Vector3::op_Multiply(&pvStack_78,a,fVar5,(void *)0x0);
    motion = UnityEngine.Vector3::op_Multiply(&UStack_84,UVar11,d,(void *)0x0);
    if (__this_00 == (UnityEngine_CharacterController *)0x0) {
      motion.x = (float)func_0x00bbf674();
      motion.y = (float)(int)extraout_var_02;
      motion.z = (float)(int)((ulonglong)extraout_var_02 >> 0x20);
    }
    fVar5 = 0.0;
    UnityEngine.CharacterController::Move(__this_00,motion,UStack_84.klass);
    pUVar8 = (UnityEngine_Object *)__this->mGravityForceBeamObj;
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,pUVar8,(UnityEngine_Object *)0x0,(void *)0x0);
    if (bVar1) {
      pUVar9 = __this->mGravityForceBeamObj;
      if (pUVar9 == (UnityEngine_GameObject *)0x0) {
        func_0x00bbf674();
      }
      pUVar7 = UnityEngine.GameObject::get_transform(pUVar9,(void *)0x0);
      if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      UVar11 = UnityEngine.Vector3::get_up(&UStack_6c,(void *)0x0);
      b_00.y = (float)extraout_s4_01;
      b_00.x = (float)extraout_s3_03;
      b_00.z = extraout_s5_01;
      worldPosition = UnityEngine.Vector3::op_Addition(&pvStack_78,UVar11,b_00,(void *)0x0);
      if (pUVar7 == (UnityEngine_Transform *)0x0) {
        worldPosition.x = (float)func_0x00bbf674();
        worldPosition.y = (float)(int)extraout_var_03;
        worldPosition.z = (float)(int)((ulonglong)extraout_var_03 >> 0x20);
      }
      UnityEngine.Transform::LookAt(pUVar7,worldPosition,pvStack_78);
      pUVar9 = __this->mGravityForceBeamObj;
      if (pUVar9 == (UnityEngine_GameObject *)0x0) {
        func_0x00bbf674();
      }
      pUVar7 = UnityEngine.GameObject::get_transform(pUVar9,(void *)0x0);
      pUVar9 = __this->mGravityForceBeamObj;
      if (pUVar9 == (UnityEngine_GameObject *)0x0) {
        func_0x00bbf674();
      }
      pUVar3 = UnityEngine.GameObject::get_transform(pUVar9,(void *)0x0);
      if (pUVar3 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      pUVar3 = UnityEngine.Transform::get_parent(pUVar3,(void *)0x0);
      if (pUVar3 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      UnityEngine.Transform::get_lossyScale(&UStack_84,pUVar3);
      pUVar9 = __this->mGravityForceBeamObj;
      if (pUVar9 == (UnityEngine_GameObject *)0x0) {
        func_0x00bbf674();
      }
      pUVar3 = UnityEngine.GameObject::get_transform(pUVar9,(void *)0x0);
      if (pUVar3 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      pUVar3 = UnityEngine.Transform::get_parent(pUVar3,(void *)0x0);
      if (pUVar3 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      UnityEngine.Transform::get_lossyScale(&UStack_90,pUVar3);
      pUVar3 = __this->playerTransform;
      fVar5 = (__this->mGravityForceTarget).z;
      if (pUVar3 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      UVar11 = UnityEngine.Transform::get_position(&UStack_9c,pUVar3);
      uVar14 = 0;
      b_01.y = (float)extraout_s4_02;
      b_01.x = (float)extraout_s3_04;
      b_01.z = extraout_s5_02;
      UnityEngine.Vector3::op_Subtraction(&uStack_a8,UVar11,b_01,(void *)0x0);
      uStack_60 = uStack_a8;
      uStack_5c = uStack_a4;
      uStack_58 = uStack_a0;
      fVar5 = (float)func_0x00af8f10(&uStack_60,0,uStack_a8,uStack_a4,fVar5,UStack_9c.klass,
                                     UStack_9c.monitor,UStack_9c.m_CachedPtr,uVar14);
      pUVar9 = __this->mGravityForceBeamObj;
      if (pUVar9 == (UnityEngine_GameObject *)0x0) {
        func_0x00bbf674();
      }
      pUVar3 = UnityEngine.GameObject::get_transform(pUVar9,(void *)0x0);
      if (pUVar3 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      pUVar3 = UnityEngine.Transform::get_parent(pUVar3,(void *)0x0);
      if (pUVar3 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      UnityEngine.Transform::get_lossyScale(&UStack_b4,pUVar3);
      uStack_b8 = 0;
      uStack_bc = 0;
      pvStack_c0 = (void *)0x0;
      value.x = (float)func_0x00ae7d38(&pvStack_c0,1.0 / (float)UStack_84.klass,
                                       1.0 / (float)UStack_90.monitor,
                                       fVar5 / (float)UStack_b4.m_CachedPtr,0);
      value.y = (float)(int)extraout_var_04;
      value.z = (float)(int)((ulonglong)extraout_var_04 >> 0x20);
      if (pUVar7 == (UnityEngine_Transform *)0x0) {
        value.x = (float)func_0x00bbf674();
        value.y = (float)(int)extraout_var_05;
        value.z = (float)(int)((ulonglong)extraout_var_05 >> 0x20);
      }
      fVar5 = 0.0;
      UnityEngine.Transform::set_localScale(pUVar7,value,pvStack_c0);
    }
  }
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  if (2.0 < extraout_r0 - __this->mStartGravityForceTime) {
    if (((*(byte *)(_DAT_00e65018 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65018 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pcVar4 = *(code **)((int)__this->klass + 0xdc);
    (*pcVar4)(__this,**(undefined4 **)(_DAT_00e65018 + 0x50),
              *(undefined4 *)((int)__this->klass + 0xe0),pcVar4,fVar5);
    StopGravityForceEffect(__this,method_00);
  }
  return;
}
