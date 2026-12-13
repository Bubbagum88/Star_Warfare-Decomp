// LagPosition - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void LagPosition__CoroutineUpdate (LagPosition_o* __this, float delta, const MethodInfo* method);
// RVA 0x1fc6fc

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LagPosition::CoroutineUpdate(LagPosition *__this,float delta,void *method)

{
  bool bVar1;
  float extraout_r0;
  float extraout_r0_00;
  float extraout_r0_01;
  UnityEngine_Transform *pUVar2;
  UnityEngine_Vector3 UVar3;
  UnityEngine_Quaternion rotation;
  undefined1 extraout_var [12];
  undefined4 extraout_s3;
  undefined1 auVar4 [16];
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  undefined1 extraout_var_03 [12];
  undefined1 extraout_var_04 [12];
  undefined1 auVar5 [16];
  undefined1 extraout_var_05 [12];
  undefined1 auVar6 [16];
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  undefined4 uVar7;
  undefined4 extraout_s5;
  undefined4 extraout_s5_00;
  undefined4 uVar8;
  float extraout_s5_01;
  float extraout_s5_02;
  float extraout_s6;
  float extraout_s6_00;
  void *pvVar9;
  float fVar10;
  UnityEngine_Vector3 b;
  undefined1 auStack_84 [12];
  undefined1 auStack_78 [12];
  UnityEngine_Transform UStack_6c;
  UnityEngine_Transform UStack_5c;
  
  if (cRam00e72555 == '\0') {
    delta = (float)func_0x00b9583c(0x17c3);
    cRam00e72555 = '\x01';
  }
  pUVar2 = __this->mTrans;
  if (pUVar2 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674(delta);
  }
  pUVar2 = UnityEngine.Transform::get_parent(pUVar2,(void *)0x0);
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)pUVar2,(UnityEngine_Object *)0x0,(void *)0x0)
  ;
  if (bVar1) {
    if (pUVar2 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
      UnityEngine.Transform::get_position(&UStack_5c,(void *)0x0);
      func_0x00bbf674();
    }
    else {
      UnityEngine.Transform::get_position(&UStack_5c,pUVar2);
    }
    rotation = UnityEngine.Transform::get_rotation(&UStack_6c,pUVar2);
    uVar7 = extraout_s4;
    uVar8 = extraout_s5;
    fVar10 = extraout_s6;
    if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
      rotation.x = (float)func_0x00ba83b8();
      rotation.y = (float)extraout_var._0_4_;
      rotation.z = (float)extraout_var._4_4_;
      rotation.w = (float)extraout_var._8_4_;
      uVar7 = extraout_s4_00;
      uVar8 = extraout_s5_00;
      fVar10 = extraout_s6_00;
    }
    UVar3.y = (float)uVar8;
    UVar3.x = (float)uVar7;
    UVar3.z = fVar10;
    auVar4._0_12_ = UnityEngine.Quaternion::op_Multiply(auStack_78,rotation,UVar3,(void *)0x0);
    auVar4._12_4_ = extraout_s3;
    uVar7 = extraout_s4_01;
    fVar10 = extraout_s5_01;
    if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
      auVar4._0_4_ = func_0x00ba83b8();
      auVar4._4_12_ = extraout_var_00;
      uVar7 = extraout_s4_02;
      fVar10 = extraout_s5_02;
    }
    b.x = auVar4._12_4_;
    b.y = (float)uVar7;
    b.z = fVar10;
    UnityEngine.Vector3::op_Addition(auStack_84,auVar4._0_12_,b,(void *)0x0);
    fVar10 = (__this->speed).x;
    pvVar9 = (void *)(__this->mAbsolute).x;
    if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    fVar10 = fVar10 * (float)method;
    fVar10 = UnityEngine.Mathf::Clamp01((void *)0x0,fVar10,(void *)fVar10);
    UnityEngine.Mathf::Lerp((void *)0x0,fVar10,extraout_var_01._0_4_,extraout_var_01._4_4_,pvVar9);
    (__this->mAbsolute).x = extraout_r0;
    pvVar9 = (void *)(__this->mAbsolute).y;
    fVar10 = (__this->speed).y * (float)method;
    fVar10 = UnityEngine.Mathf::Clamp01((void *)0x0,fVar10,(void *)fVar10);
    UnityEngine.Mathf::Lerp((void *)0x0,fVar10,extraout_var_02._0_4_,extraout_var_02._4_4_,pvVar9);
    (__this->mAbsolute).y = extraout_r0_00;
    pvVar9 = (void *)(__this->mAbsolute).z;
    fVar10 = (__this->speed).z * (float)method;
    fVar10 = UnityEngine.Mathf::Clamp01((void *)0x0,fVar10,(void *)fVar10);
    auVar5._0_4_ = UnityEngine.Mathf::Lerp
                             ((void *)0x0,fVar10,extraout_var_03._0_4_,extraout_var_03._4_4_,pvVar9)
    ;
    auVar5._4_12_ = extraout_var_04;
    UVar3 = auVar5._0_12_;
    (__this->mAbsolute).z = extraout_r0_01;
    pUVar2 = __this->mTrans;
    pvVar9 = (void *)(__this->mAbsolute).x;
    if (pUVar2 == (UnityEngine_Transform *)0x0) {
      auVar6._0_4_ = func_0x00bbf674();
      auVar6._4_12_ = extraout_var_05;
      UVar3 = auVar6._0_12_;
    }
    UnityEngine.Transform::set_position(pUVar2,UVar3,pvVar9);
  }
  return;
}
