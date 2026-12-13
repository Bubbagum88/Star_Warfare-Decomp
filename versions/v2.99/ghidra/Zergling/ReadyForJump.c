// Zergling - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool Zergling__ReadyForJump (Zergling_o* __this, const MethodInfo* method);
// RVA 0xb347a0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Zergling::ReadyForJump(Zergling *__this,void *method)

{
  float extraout_r0;
  float fVar1;
  UnityEngine_AnimationState *__this_00;
  UnityEngine_AnimationClip *__this_01;
  float extraout_r0_00;
  float extraout_r0_01;
  float extraout_r0_02;
  bool bVar2;
  UnityEngine_Transform *pUVar3;
  UnityEngine_Animation *__this_02;
  System_String *name;
  UnityEngine_Vector3 a;
  undefined8 extraout_var;
  UnityEngine_Vector3 a_00;
  undefined8 extraout_var_00;
  undefined8 extraout_var_01;
  undefined8 extraout_var_02;
  undefined8 extraout_var_03;
  undefined8 extraout_var_04;
  undefined8 uVar4;
  UnityEngine_Vector3 a_01;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined4 extraout_s3_02;
  undefined4 uVar5;
  float extraout_s3_03;
  float extraout_s3_04;
  float extraout_s3_05;
  float extraout_s3_06;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  undefined4 uVar6;
  float extraout_s5;
  float extraout_s5_00;
  float extraout_s5_01;
  float extraout_s5_02;
  float fVar7;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  void *pvVar8;
  void *pvVar9;
  void *pvVar10;
  void *pvVar11;
  undefined4 uVar12;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  UnityEngine_Transform UStack_70;
  UnityEngine_Transform UStack_64;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  
  if (cRam00e761f4 == '\0') {
    func_0x00b9583c(0x3836);
    cRam00e761f4 = '\x01';
  }
  bVar2 = false;
  uStack_40 = 0;
  uStack_44 = 0;
  uStack_50 = 0;
  uStack_54 = 0;
  uStack_48 = 0;
  uStack_58 = 0;
  if (__this->seePlayer != false) {
    bVar2 = false;
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    if (3.5 < extraout_r0 - __this->lastRushingTime) {
      pUVar3 = __this->enemyTransform;
      if (pUVar3 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      UnityEngine.Transform::get_position(&UStack_64,pUVar3);
      pUVar3 = __this->target;
      if (pUVar3 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      bVar2 = false;
      a = UnityEngine.Transform::get_position(&UStack_70,pUVar3);
      uVar5 = extraout_s3;
      uVar6 = extraout_s4;
      fVar1 = extraout_s5;
      if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
        a.x = (float)func_0x00ba83b8();
        a.y = (float)(int)extraout_var;
        a.z = (float)(int)((ulonglong)extraout_var >> 0x20);
        uVar5 = extraout_s3_00;
        uVar6 = extraout_s4_00;
        fVar1 = extraout_s5_00;
      }
      uVar12 = 0;
      b.y = (float)uVar6;
      b.x = (float)uVar5;
      b.z = fVar1;
      pvVar8 = UStack_64.m_CachedPtr;
      pvVar9 = UStack_70.klass;
      pvVar10 = UStack_70.monitor;
      pvVar11 = UStack_70.m_CachedPtr;
      UnityEngine.Vector3::op_Subtraction(&uStack_80,a,b,(void *)0x0);
      uStack_48 = uStack_80;
      uStack_44 = uStack_7c;
      uStack_40 = uStack_78;
      fVar1 = (float)func_0x00af9000(&uStack_48,0,&uStack_48,uStack_80,pvVar8,pvVar9,pvVar10,pvVar11
                                     ,uVar12);
      if (25.0 < fVar1) {
        pUVar3 = __this->enemyTransform;
        if (pUVar3 == (UnityEngine_Transform *)0x0) {
          func_0x00bbf674();
        }
        UnityEngine.Transform::get_position(&UStack_64,pUVar3);
        pUVar3 = __this->target;
        if (pUVar3 == (UnityEngine_Transform *)0x0) {
          func_0x00bbf674();
        }
        bVar2 = false;
        a_00 = UnityEngine.Transform::get_position(&UStack_70,pUVar3);
        uVar5 = extraout_s3_01;
        uVar6 = extraout_s4_01;
        fVar1 = extraout_s5_01;
        if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
          a_00.x = (float)func_0x00ba83b8();
          a_00.y = (float)(int)extraout_var_00;
          a_00.z = (float)(int)((ulonglong)extraout_var_00 >> 0x20);
          uVar5 = extraout_s3_02;
          uVar6 = extraout_s4_02;
          fVar1 = extraout_s5_02;
        }
        uVar12 = 0;
        b_00.y = (float)uVar6;
        b_00.x = (float)uVar5;
        b_00.z = fVar1;
        pvVar8 = UStack_64.m_CachedPtr;
        UnityEngine.Vector3::op_Subtraction(&uStack_80,a_00,b_00,(void *)0x0);
        uStack_58 = uStack_80;
        uStack_54 = uStack_7c;
        uStack_50 = uStack_78;
        fVar1 = (float)func_0x00af9000(&uStack_58,0,uStack_80,uStack_7c,pvVar8,UStack_70.klass,
                                       UStack_70.monitor,UStack_70.m_CachedPtr,uVar12);
        if (fVar1 < 225.0) {
          __this_02 = __this->animation;
          if (((*(byte *)(_DAT_00e65040 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65040 + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          name = *(System_String **)(*(int *)(_DAT_00e65040 + 0x50) + 0x84);
          if (__this_02 == (UnityEngine_Animation *)0x0) {
            func_0x00bbf674();
          }
          __this_00 = UnityEngine.Animation::get_Item(__this_02,name,(void *)0x0);
          if (__this_00 == (UnityEngine_AnimationState *)0x0) {
            func_0x00bbf674();
          }
          __this_01 = UnityEngine.AnimationState::get_clip(__this_00,(void *)0x0);
          if (__this_01 == (UnityEngine_AnimationClip *)0x0) {
            func_0x00bbf674();
          }
          UnityEngine.AnimationClip::get_length(__this_01,(void *)0x0);
          Enemy::get_SqrDistanceFromPlayer((Enemy *)__this,(void *)0x0);
          fVar1 = extraout_s3_03;
          uVar4 = extraout_var_01;
          if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0))
          {
            func_0x00ba83b8();
            fVar1 = extraout_s3_04;
            uVar4 = extraout_var_02;
          }
          fVar7 = SQRT(extraout_r0_01);
          if (NAN(fVar7)) {
            fVar7 = (float)func_0x00112d34(extraout_r0_01);
            fVar1 = extraout_s3_05;
            uVar4 = extraout_var_03;
          }
          if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0))
          {
            func_0x00ba83b8();
            fVar1 = extraout_s3_06;
            uVar4 = extraout_var_04;
          }
          a_01.x = fVar7 / (extraout_r0_00 * 0.5);
          a_01.y = (float)(int)uVar4;
          a_01.z = (float)(int)((ulonglong)uVar4 >> 0x20);
          UnityEngine.Vector3::op_Multiply(&UStack_64,a_01,fVar1,(void *)0x0);
          (__this->speed).x = (float)UStack_64.klass;
          (__this->speed).y = (float)UStack_64.monitor;
          (__this->speed).z = (float)UStack_64.m_CachedPtr;
          UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
          bVar2 = true;
          __this->lastRushingTime = extraout_r0_02;
        }
      }
    }
  }
  return bVar2;
}
