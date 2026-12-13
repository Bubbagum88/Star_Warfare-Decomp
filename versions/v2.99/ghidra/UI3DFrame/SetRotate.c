// UI3DFrame - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UI3DFrame__SetRotate (UI3DFrame_o* __this, UnityEngine_Vector3_o rotate, const MethodInfo* method);
// RVA 0x19dfec

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UI3DFrame::SetRotate(UI3DFrame *__this,UnityEngine_Vector3 rotate,void *method)

{
  UnityEngine_Transform *__this_00;
  float in_r2;
  float in_r3;
  UnityEngine_GameObject *__this_01;
  undefined4 in_s3;
  undefined1 auVar1 [16];
  UnityEngine_Vector3 euler;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  undefined1 auVar2 [16];
  UnityEngine_Quaternion value;
  undefined1 extraout_var_02 [12];
  void *apvStack_30 [4];
  
  auVar1._12_4_ = in_s3;
  auVar1._0_12_ = rotate;
  if (cRam00e7235a == '\0') {
    auVar1._0_4_ = func_0x00b9583c(0x2b8e);
    auVar1._4_12_ = extraout_var;
    cRam00e7235a = '\x01';
  }
  (__this->m_Rotation).x = (float)method;
  (__this->m_Rotation).y = in_r2;
  (__this->m_Rotation).z = in_r3;
  __this_01 = __this->m_Model;
  if (__this_01 == (UnityEngine_GameObject *)0x0) {
    auVar1._0_4_ = func_0x00bbf674();
    auVar1._4_12_ = extraout_var_00;
  }
  __this_00 = UnityEngine.GameObject::get_transform(__this_01,(void *)0x0);
  euler = auVar1._0_12_;
  if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
    auVar2._0_4_ = func_0x00ba83b8();
    auVar2._4_12_ = extraout_var_01;
    euler = auVar2._0_12_;
  }
  value = UnityEngine.Quaternion::Euler(apvStack_30,euler,(void *)0x0);
  if (__this_00 == (UnityEngine_Transform *)0x0) {
    value.x = (float)func_0x00bbf674();
    value.y = (float)extraout_var_02._0_4_;
    value.z = (float)extraout_var_02._4_4_;
    value.w = (float)extraout_var_02._8_4_;
  }
  UnityEngine.Transform::set_rotation(__this_00,value,apvStack_30[0]);
  return;
}
