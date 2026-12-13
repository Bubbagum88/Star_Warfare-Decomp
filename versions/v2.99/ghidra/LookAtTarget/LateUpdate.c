// LookAtTarget - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void LookAtTarget__LateUpdate (LookAtTarget_o* __this, const MethodInfo* method);
// RVA 0x21382c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LookAtTarget::LateUpdate(LookAtTarget *__this,void *method)

{
  UnityEngine_Quaternion b;
  bool bVar1;
  float fVar2;
  float extraout_r0;
  UnityEngine_Object *x;
  UnityEngine_Transform *pUVar3;
  UnityEngine_Vector3 forward;
  undefined4 extraout_s3;
  undefined1 auVar4 [16];
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined1 auVar5 [16];
  undefined1 extraout_var_01 [12];
  undefined1 auVar6 [16];
  undefined1 extraout_var_02 [12];
  UnityEngine_Quaternion a;
  UnityEngine_Quaternion value;
  undefined1 extraout_var_03 [12];
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 uVar7;
  undefined4 extraout_s4_01;
  float extraout_s5;
  float extraout_s5_00;
  undefined4 extraout_s5_01;
  undefined8 extraout_d3;
  float t;
  UnityEngine_Vector3 b_00;
  undefined4 uVar8;
  void *pvStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  UnityEngine_Transform UStack_68;
  UnityEngine_Transform UStack_58;
  void *pvStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  
  if (cRam00e725b1 == '\0') {
    func_0x00b9583c(0x19d5);
    cRam00e725b1 = '\x01';
  }
  uStack_40 = 0;
  uStack_44 = 0;
  pvStack_48 = (void *)0x0;
  x = (UnityEngine_Object *)__this->target;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar1 = UnityEngine.Object::op_Inequality((void *)0x0,x,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar1) {
    pUVar3 = __this->target;
    if (pUVar3 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::get_position(&UStack_58,pUVar3);
    pUVar3 = __this->mTrans;
    if (pUVar3 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    auVar4._0_12_ = UnityEngine.Transform::get_position(&UStack_68,pUVar3);
    auVar4._12_4_ = extraout_s3;
    uVar7 = extraout_s4;
    fVar2 = extraout_s5;
    if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
      auVar4._0_4_ = func_0x00ba83b8();
      auVar4._4_12_ = extraout_var;
      uVar7 = extraout_s4_00;
      fVar2 = extraout_s5_00;
    }
    uVar8 = 0;
    b_00.x = auVar4._12_4_;
    b_00.y = (float)uVar7;
    b_00.z = fVar2;
    UnityEngine.Vector3::op_Subtraction(&pvStack_78,auVar4._0_12_,b_00,(void *)0x0);
    pvStack_48 = pvStack_78;
    uStack_44 = uStack_74;
    uStack_40 = uStack_70;
    fVar2 = (float)func_0x00af8f10(&pvStack_48,0,pvStack_78,uStack_74,UStack_58.m_CachedPtr,
                                   UStack_68.klass,UStack_68.monitor,UStack_68.m_CachedPtr,uVar8);
    auVar5._4_12_ = extraout_var_00;
    auVar5._0_4_ = 0x3a83126f;
    forward._0_8_ = auVar5._0_8_;
    forward.z = fVar2;
    if (0.001 < fVar2) {
      if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
        auVar6._0_4_ = func_0x00ba83b8();
        auVar6._4_12_ = extraout_var_01;
        forward = auVar6._0_12_;
      }
      UnityEngine.Quaternion::LookRotation(&UStack_58,forward,(void *)0x0);
      pUVar3 = __this->mTrans;
      if (pUVar3 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      UnityEngine.Transform::get_rotation(&UStack_68,pUVar3);
      fVar2 = __this->speed;
      UnityEngine.Time::get_deltaTime((void *)0x0,(void *)0x0);
      if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      fVar2 = fVar2 * extraout_r0;
      a.x = UnityEngine.Mathf::Clamp01((void *)0x0,fVar2,(void *)fVar2);
      a.y = (float)extraout_var_02._0_4_;
      a.z = (float)extraout_var_02._4_4_;
      a.w = (float)extraout_var_02._8_4_;
      b.y = (float)extraout_s5_01;
      b.x = (float)extraout_s4_01;
      b.z = (float)(int)extraout_d3;
      b.w = (float)(int)((ulonglong)extraout_d3 >> 0x20);
      value = UnityEngine.Quaternion::Slerp(&pvStack_78,a,b,t,(void *)0x0);
      if (pUVar3 == (UnityEngine_Transform *)0x0) {
        value.x = (float)func_0x00bbf674();
        value.y = (float)extraout_var_03._0_4_;
        value.z = (float)extraout_var_03._4_4_;
        value.w = (float)extraout_var_03._8_4_;
      }
      UnityEngine.Transform::set_rotation(pUVar3,value,pvStack_78);
    }
  }
  return;
}
