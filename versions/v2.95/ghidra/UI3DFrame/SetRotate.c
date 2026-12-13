// UI3DFrame - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UI3DFrame__SetRotate (UI3DFrame_o* __this, UnityEngine_Vector3_o rotate, const MethodInfo* method);
// RVA 0x271ac8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UI3DFrame::SetRotate(UI3DFrame *__this,UnityEngine_Vector3 rotate,void *method)

{
  bool bVar1;
  UnityEngine_Transform *__this_00;
  int iVar2;
  float in_r2;
  float in_r3;
  undefined4 in_s3;
  undefined1 auVar3 [16];
  UnityEngine_Quaternion value;
  void *apvStack_30 [4];
  
  auVar3._12_4_ = in_s3;
  auVar3._0_12_ = rotate;
  (__this->m_Rotation).x = (float)method;
  (__this->m_Rotation).y = in_r2;
  (__this->m_Rotation).z = in_r3;
  if (__this->m_Model != (UnityEngine_GameObject *)0x0) {
    __this_00 = UnityEngine.GameObject::get_transform(__this->m_Model,(void *)0x0);
    value = UnityEngine.Quaternion::Euler(apvStack_30,auVar3._0_12_,(void *)0x0);
    if (__this_00 != (UnityEngine_Transform *)0x0) {
      UnityEngine.Transform::set_rotation(__this_00,value,apvStack_30[0]);
      return;
    }
  }
  iVar2 = func_0x00e899f0();
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,*(UnityEngine_Object **)(iVar2 + 0x3c),(UnityEngine_Object *)0x0,
                     (void *)0x0);
  if (bVar1) {
    UnityEngine.Object::Destroy((void *)0x0,*(UnityEngine_Object **)(iVar2 + 0x3c),(void *)0x0);
    *(undefined4 *)(iVar2 + 0x3c) = 0;
    return;
  }
  return;
}
