// EnemyBoss - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void EnemyBoss__LookAtPoint (EnemyBoss_o* __this, UnityEngine_Vector3_o targetPoint, const MethodInfo* method);
// RVA 0x11f004

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EnemyBoss::LookAtPoint(EnemyBoss *__this,UnityEngine_Vector3 targetPoint,void *method)

{
  UnityEngine_Vector3 UVar1;
  undefined4 extraout_r0;
  float in_r2;
  float in_r3;
  undefined4 extraout_s1;
  float x;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  float y;
  undefined4 extraout_s4;
  float z;
  float extraout_s5;
  undefined8 uVar2;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 to;
  void *apvStack_58 [3];
  undefined1 auStack_4c [24];
  UnityEngine_Transform UStack_34;
  undefined4 uStack_24;
  undefined4 uStack_20;
  
  uStack_24 = 0;
  UStack_34.m_UnityRuntimeReferenceData.cachedPtr = (void *)0x0;
  uStack_20 = 0;
  (__this->targetToLookAt).x = (float)method;
  (__this->targetToLookAt).y = in_r2;
  (__this->targetToLookAt).z = in_r3;
  if (__this->enemyTransform != (UnityEngine_Transform *)0x0) {
    UnityEngine.Transform::get_forward(&UStack_34,__this->enemyTransform);
    if (__this->enemyTransform != (UnityEngine_Transform *)0x0) {
      UVar1 = UnityEngine.Transform::get_forward
                        ((UnityEngine_Transform *)(auStack_4c + 0xc),__this->enemyTransform);
      UnityEngine.Vector3::_ctor(UVar1,x,y,z,&UStack_34.m_UnityRuntimeReferenceData.cachedPtr);
      if (__this->enemyTransform != (UnityEngine_Transform *)0x0) {
        UVar1 = UnityEngine.Transform::get_position
                          ((UnityEngine_Transform *)auStack_4c,__this->enemyTransform);
        b.y = (float)extraout_s4;
        b.x = (float)extraout_s3;
        b.z = extraout_s5;
        UVar1 = UnityEngine.Vector3::op_Subtraction(apvStack_58,UVar1,b,(void *)0x0);
        to.y = (float)b.y;
        to.x = (float)extraout_s3_00;
        to.z = b.z;
        UnityEngine.Vector3::Angle((void *)0x0,UVar1,to,apvStack_58[0]);
        uVar2 = FloatVectorMult(CONCAT44(extraout_r0,extraout_r0) & 0x7fffffff7fffffff,
                                CONCAT44(extraout_s1,0x3c8efa35),2,0x20);
        uVar2 = FloatVectorMult(uVar2,CONCAT44(extraout_s3_01,__this->turnSpeed),2,0x20);
        __this->maxTurnRadian = (float)uVar2;
        return;
      }
    }
  }
  func_0x00e899f0();
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
