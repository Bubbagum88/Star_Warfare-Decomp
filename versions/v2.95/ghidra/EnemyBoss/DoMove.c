// EnemyBoss - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void EnemyBoss__DoMove (EnemyBoss_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0x11eefc

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EnemyBoss::DoMove(EnemyBoss *__this,float deltaTime,void *method)

{
  UnityEngine_Vector3 UVar1;
  bool bVar2;
  undefined4 uVar3;
  UnityEngine_Collider *pUVar4;
  int iVar5;
  undefined4 extraout_r0;
  void *method_00;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  UnityEngine_Object *x;
  float extraout_s0;
  undefined4 extraout_s1;
  float d;
  float d_00;
  float x_00;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  float y;
  undefined4 extraout_s4;
  float z;
  float extraout_s5;
  undefined8 uVar6;
  UnityEngine_Vector3 UVar7;
  UnityEngine_Vector3 to;
  void *apvStack_ac [3];
  undefined1 auStack_a0 [24];
  UnityEngine_Transform UStack_88;
  undefined4 uStack_78;
  undefined4 uStack_74;
  void *apvStack_48 [3];
  undefined1 auStack_3c [12];
  UnityEngine_Transform UStack_30;
  undefined4 *puStack_20;
  
  if (cRam0141d1a8 == '\0') {
    uVar3 = func_0x00e8e7f8(0xcc);
    *(undefined4 *)PTR_DAT_0127ca48 = uVar3;
    cRam0141d1a8 = '\x01';
    deltaTime = extraout_s0;
  }
  func_0x00e97d5c(deltaTime,&UStack_30.m_UnityRuntimeReferenceData.cachedPtr,0x18,__this);
  (*(code *)*puStack_20)(UStack_30.m_UnityRuntimeReferenceData.cachedPtr);
  if (__this->enemyObject == (UnityEngine_GameObject *)0x0) goto LAB_00123000;
  pUVar4 = UnityEngine.GameObject::get_collider(__this->enemyObject,(void *)0x0);
  x = (UnityEngine_Object *)0x0;
  if ((pUVar4 != (UnityEngine_Collider *)0x0) && (pUVar4->klass == *(void **)PTR_DAT_0127ca48)) {
    x = (UnityEngine_Object *)pUVar4;
  }
  bVar2 = UnityEngine.Object::op_Inequality((void *)0x0,x,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar2) {
    if (__this->enemyTransform == (UnityEngine_Transform *)0x0) goto LAB_00123000;
    UVar7 = UnityEngine.Transform::get_forward(&UStack_30,__this->enemyTransform);
    UVar1.y = UVar7.y;
    UVar1.x = __this->runSpeed;
    UVar1.z = UVar7.z;
    UVar1 = UnityEngine.Vector3::op_Multiply(auStack_3c,UVar1,d,(void *)0x0);
    UVar1 = UnityEngine.Vector3::op_Multiply(apvStack_48,UVar1,d_00,(void *)0x0);
    if (x == (UnityEngine_Object *)0x0) goto LAB_00123000;
    UnityEngine.CharacterController::Move((UnityEngine_CharacterController *)x,UVar1,apvStack_48[0])
    ;
  }
  if (__this->walkAudioTimer != (Timer *)0x0) {
    bVar2 = Timer::Ready(__this->walkAudioTimer,(void *)0x0);
    if (bVar2) {
      PlaySound(__this,__this->walkAudioName,method_00);
      if (__this->walkAudioTimer == (Timer *)0x0) goto LAB_00123000;
      Timer::Do(__this->walkAudioTimer,(void *)0x0);
    }
    return;
  }
LAB_00123000:
  uVar6 = func_0x00e899f0();
  iVar5 = (int)uVar6;
  uStack_78 = 0;
  UStack_88.m_UnityRuntimeReferenceData.cachedPtr = (void *)0x0;
  uStack_74 = 0;
  *(int *)(iVar5 + 0x208) = (int)((ulonglong)uVar6 >> 0x20);
  *(undefined4 *)(iVar5 + 0x20c) = extraout_r2;
  *(undefined4 *)(iVar5 + 0x210) = extraout_r3;
  if (*(void **)(iVar5 + 0xc) != (void *)0x0) {
    UnityEngine.Transform::get_forward(&UStack_88,*(void **)(iVar5 + 0xc));
    if (*(void **)(iVar5 + 0xc) != (void *)0x0) {
      UVar1 = UnityEngine.Transform::get_forward
                        ((UnityEngine_Transform *)(auStack_a0 + 0xc),*(void **)(iVar5 + 0xc));
      UnityEngine.Vector3::_ctor(UVar1,x_00,y,z,&UStack_88.m_UnityRuntimeReferenceData.cachedPtr);
      if (*(void **)(iVar5 + 0xc) != (void *)0x0) {
        UVar1 = UnityEngine.Transform::get_position
                          ((UnityEngine_Transform *)auStack_a0,*(void **)(iVar5 + 0xc));
        UVar7.y = (float)extraout_s4;
        UVar7.x = (float)extraout_s3;
        UVar7.z = extraout_s5;
        UVar1 = UnityEngine.Vector3::op_Subtraction(apvStack_ac,UVar1,UVar7,(void *)0x0);
        to.y = (float)UVar7.y;
        to.x = (float)extraout_s3_00;
        to.z = UVar7.z;
        UnityEngine.Vector3::Angle((void *)0x0,UVar1,to,apvStack_ac[0]);
        uVar6 = FloatVectorMult(CONCAT44(extraout_r0,extraout_r0) & 0x7fffffff7fffffff,
                                CONCAT44(extraout_s1,0x3c8efa35),2,0x20);
        uVar6 = FloatVectorMult(uVar6,CONCAT44(extraout_s3_01,*(undefined4 *)(iVar5 + 0x274)),2,0x20
                               );
        *(int *)(iVar5 + 0x228) = (int)uVar6;
        return;
      }
    }
  }
  func_0x00e899f0();
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
