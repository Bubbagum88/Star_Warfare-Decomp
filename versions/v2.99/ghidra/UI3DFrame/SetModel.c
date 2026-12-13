// UI3DFrame - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UI3DFrame__SetModel (UI3DFrame_o* __this, UnityEngine_GameObject_o* obj, const MethodInfo* method);
// RVA 0x19de84

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UI3DFrame::SetModel(UI3DFrame *__this,UnityEngine_GameObject *obj,void *method)

{
  UnityEngine_Transform *__this_00;
  void *method_00;
  UnityEngine_Vector3 in_q0;
  undefined8 extraout_var;
  undefined8 extraout_var_00;
  
  __this->m_Model = obj;
  if (obj == (UnityEngine_GameObject *)0x0) {
    in_q0.x = (float)func_0x00bbf674();
    in_q0.y = (float)(int)extraout_var;
    in_q0.z = (float)(int)((ulonglong)extraout_var >> 0x20);
  }
  __this_00 = UnityEngine.GameObject::get_transform(obj,(void *)0x0);
  method_00 = (void *)(__this->m_Pos).x;
  if (__this_00 == (UnityEngine_Transform *)0x0) {
    in_q0.x = (float)func_0x00bbf674();
    in_q0.y = (float)(int)extraout_var_00;
    in_q0.z = (float)(int)((ulonglong)extraout_var_00 >> 0x20);
  }
  UnityEngine.Transform::set_position(__this_00,in_q0,method_00);
  return;
}
