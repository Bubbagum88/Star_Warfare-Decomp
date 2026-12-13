// LagRotation - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void LagRotation__CoroutineUpdate (LagRotation_o* __this, float delta, const MethodInfo* method);
// RVA 0x1fcb48

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LagRotation::CoroutineUpdate(LagRotation *__this,float delta,void *method)

{
  bool bVar1;
  UnityEngine_Transform *pUVar2;
  UnityEngine_Quaternion UVar3;
  undefined1 extraout_var [12];
  UnityEngine_Quaternion a;
  UnityEngine_Quaternion value;
  undefined1 extraout_var_00 [12];
  float extraout_s4;
  float extraout_s4_00;
  float extraout_s4_01;
  float extraout_s4_02;
  float extraout_s4_03;
  UnityEngine_Quaternion in_q1;
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  undefined1 extraout_var_03 [12];
  undefined1 extraout_var_04 [12];
  undefined1 extraout_var_05 [12];
  float t;
  void *pvStack_60;
  float fStack_5c;
  float fStack_58;
  float fStack_54;
  undefined1 auStack_50 [16];
  UnityEngine_Transform UStack_40;
  
  if (cRam00e72557 == '\0') {
    delta = (float)func_0x00b9583c(0x17c5);
    in_q1.y = (float)extraout_var_01._0_4_;
    in_q1.z = (float)extraout_var_01._4_4_;
    in_q1.w = (float)extraout_var_01._8_4_;
    in_q1.x = extraout_s4;
    cRam00e72557 = '\x01';
  }
  pUVar2 = __this->mTrans;
  if (pUVar2 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674(delta);
    in_q1.y = (float)extraout_var_02._0_4_;
    in_q1.z = (float)extraout_var_02._4_4_;
    in_q1.w = (float)extraout_var_02._8_4_;
    in_q1.x = extraout_s4_00;
  }
  pUVar2 = UnityEngine.Transform::get_parent(pUVar2,(void *)0x0);
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
    in_q1.y = (float)extraout_var_03._0_4_;
    in_q1.z = (float)extraout_var_03._4_4_;
    in_q1.w = (float)extraout_var_03._8_4_;
    in_q1.x = extraout_s4_01;
  }
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)pUVar2,(UnityEngine_Object *)0x0,(void *)0x0)
  ;
  if (bVar1) {
    if (pUVar2 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
      in_q1.y = (float)extraout_var_04._0_4_;
      in_q1.z = (float)extraout_var_04._4_4_;
      in_q1.w = (float)extraout_var_04._8_4_;
      in_q1.x = extraout_s4_02;
    }
    UVar3 = UnityEngine.Transform::get_rotation(&UStack_40,pUVar2);
    if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
      UVar3.x = (float)func_0x00ba83b8();
      in_q1.y = (float)extraout_var_05._0_4_;
      in_q1.z = (float)extraout_var_05._4_4_;
      in_q1.w = (float)extraout_var_05._8_4_;
      in_q1.x = extraout_s4_03;
      UVar3.y = (float)extraout_var._0_4_;
      UVar3.z = (float)extraout_var._4_4_;
      UVar3.w = (float)extraout_var._8_4_;
    }
    UVar3 = UnityEngine.Quaternion::op_Multiply(auStack_50,UVar3,in_q1,(void *)0x0);
    a._4_12_ = UVar3._4_12_;
    a.x = __this->speed * (float)method;
    value = UnityEngine.Quaternion::Slerp(&pvStack_60,a,in_q1,t,(void *)0x0);
    (__this->mAbsolute).x = (float)pvStack_60;
    (__this->mAbsolute).y = fStack_5c;
    (__this->mAbsolute).z = fStack_58;
    (__this->mAbsolute).w = fStack_54;
    pUVar2 = __this->mTrans;
    if (pUVar2 == (UnityEngine_Transform *)0x0) {
      value.x = (float)func_0x00bbf674();
      value.y = (float)extraout_var_00._0_4_;
      value.z = (float)extraout_var_00._4_4_;
      value.w = (float)extraout_var_00._8_4_;
    }
    UnityEngine.Transform::set_rotation(pUVar2,value,pvStack_60);
  }
  return;
}
