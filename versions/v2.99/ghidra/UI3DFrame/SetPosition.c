// UI3DFrame - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UI3DFrame__SetPosition (UI3DFrame_o* __this, UnityEngine_Vector3_o pos, const MethodInfo* method);
// RVA 0x19defc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UI3DFrame::SetPosition(UI3DFrame *__this,UnityEngine_Vector3 pos,void *method)

{
  UnityEngine_Transform *__this_00;
  float in_r2;
  float in_r3;
  UnityEngine_GameObject *__this_01;
  undefined8 extraout_var;
  undefined8 extraout_var_00;
  
  __this_01 = __this->m_Model;
  if (__this_01 == (UnityEngine_GameObject *)0x0) {
    pos.x = (float)func_0x00bbf674();
    pos.y = (float)(int)extraout_var;
    pos.z = (float)(int)((ulonglong)extraout_var >> 0x20);
  }
  __this_00 = UnityEngine.GameObject::get_transform(__this_01,(void *)0x0);
  if (__this_00 == (UnityEngine_Transform *)0x0) {
    pos.x = (float)func_0x00bbf674();
    pos.y = (float)(int)extraout_var_00;
    pos.z = (float)(int)((ulonglong)extraout_var_00 >> 0x20);
  }
  UnityEngine.Transform::set_position(__this_00,pos,method);
  (__this->m_Pos).x = (float)method;
  (__this->m_Pos).y = in_r2;
  (__this->m_Pos).z = in_r3;
  return;
}
