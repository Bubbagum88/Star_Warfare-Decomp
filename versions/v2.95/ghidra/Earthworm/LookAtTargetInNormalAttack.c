// Earthworm - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void Earthworm__LookAtTargetInNormalAttack (Earthworm_o* __this, const MethodInfo* method);
// RVA 0x114074

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Earthworm::LookAtTargetInNormalAttack(Earthworm *__this,void *method)

{
  UnityEngine_Vector3 UVar1;
  UnityEngine_Transform *pUVar2;
  undefined4 extraout_r0;
  undefined4 extraout_s1;
  float x;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  float y;
  float y_00;
  undefined4 extraout_s4;
  float z;
  float z_00;
  float extraout_s5;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 unaff_d11;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 to;
  void *apvStack_c4 [3];
  undefined1 auStack_b8 [24];
  UnityEngine_Transform UStack_a0;
  undefined4 uStack_90;
  float fStack_8c;
  undefined1 auStack_88 [20];
  undefined4 uStack_74;
  undefined1 auStack_70 [24];
  UnityEngine_Transform UStack_58;
  undefined4 uStack_48;
  undefined4 uStack_44;
  
  uStack_48 = 0;
  UStack_58.m_UnityRuntimeReferenceData.cachedPtr = (void *)0x0;
  uStack_44 = 0;
  if (__this->enemyTransform != (UnityEngine_Transform *)0x0) {
    UnityEngine.Transform::get_position(&UStack_58,__this->enemyTransform);
    if ((UnityEngine_Component *)__this->target != (UnityEngine_Component *)0x0) {
      uVar4 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),UStack_58.klass);
      pUVar2 = UnityEngine.Component::get_transform
                         ((UnityEngine_Component *)__this->target,(void *)0x0);
      if (pUVar2 != (UnityEngine_Transform *)0x0) {
        UnityEngine.Transform::get_position((UnityEngine_Transform *)(auStack_70 + 0xc),pUVar2);
        if (__this->enemyTransform != (UnityEngine_Transform *)0x0) {
          UnityEngine.Transform::get_position
                    ((UnityEngine_Transform *)auStack_70,__this->enemyTransform);
          if (__this->enemyTransform != (UnityEngine_Transform *)0x0) {
            UnityEngine.Transform::get_position
                      ((UnityEngine_Transform *)(auStack_88 + 0xc),__this->enemyTransform);
            if ((UnityEngine_Component *)__this->target != (UnityEngine_Component *)0x0) {
              uVar3 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),uStack_74);
              pUVar2 = UnityEngine.Component::get_transform
                                 ((UnityEngine_Component *)__this->target,(void *)0x0);
              if (pUVar2 != (UnityEngine_Transform *)0x0) {
                UVar1 = UnityEngine.Transform::get_position
                                  ((UnityEngine_Transform *)auStack_88,pUVar2);
                uVar5 = FloatVectorAdd(uVar4,uVar4,2);
                uVar4 = FloatVectorAdd(uVar3,uVar3,2);
                uStack_90 = 0;
                UStack_a0.m_UnityRuntimeReferenceData.cachedPtr = (void *)0x0;
                uVar3 = FloatVectorSub(uVar5,CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),
                                                      auStack_70._12_4_),2,0x20);
                fStack_8c = 0.0;
                uVar4 = FloatVectorSub(uVar4,CONCAT44(UVar1.y,auStack_88._8_4_),2,0x20);
                UVar1.z = (float)uVar3;
                UVar1.x = (float)(int)uVar4;
                UVar1.y = (float)(int)((ulonglong)uVar4 >> 0x20);
                UnityEngine.Vector3::_ctor
                          (UVar1,(float)((ulonglong)uVar3 >> 0x20),y,z,
                           &UStack_a0.m_UnityRuntimeReferenceData.cachedPtr);
                (__this->targetToLookAt).z = fStack_8c;
                (__this->targetToLookAt).x = (float)UStack_a0.m_UnityRuntimeReferenceData.cachedPtr;
                (__this->targetToLookAt).y = (float)uStack_90;
                if (__this->enemyTransform != (UnityEngine_Transform *)0x0) {
                  UnityEngine.Transform::get_forward(&UStack_a0,__this->enemyTransform);
                  if (__this->enemyTransform != (UnityEngine_Transform *)0x0) {
                    UVar1 = UnityEngine.Transform::get_forward
                                      ((UnityEngine_Transform *)(auStack_b8 + 0xc),
                                       __this->enemyTransform);
                    UnityEngine.Vector3::_ctor
                              (UVar1,x,y_00,z_00,&UStack_58.m_UnityRuntimeReferenceData.cachedPtr);
                    if (__this->enemyTransform != (UnityEngine_Transform *)0x0) {
                      UVar1 = UnityEngine.Transform::get_position
                                        ((UnityEngine_Transform *)auStack_b8,__this->enemyTransform)
                      ;
                      b.y = (float)extraout_s4;
                      b.x = (float)extraout_s3;
                      b.z = extraout_s5;
                      UVar1 = UnityEngine.Vector3::op_Subtraction(apvStack_c4,UVar1,b,(void *)0x0);
                      to.y = (float)b.y;
                      to.x = (float)extraout_s3_00;
                      to.z = b.z;
                      UnityEngine.Vector3::Angle((void *)0x0,UVar1,to,apvStack_c4[0]);
                      uVar4 = FloatVectorMult(CONCAT44(extraout_r0,extraout_r0) & 0x7fffffff7fffffff
                                              ,CONCAT44(extraout_s1,0x3c8efa35),2,0x20);
                      uVar4 = FloatVectorMult(uVar4,CONCAT44(extraout_s3_01,0x3ccccccd),2,0x20);
                      __this->maxTurnRadian = (float)uVar4;
                      return;
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  func_0x00e899f0();
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
