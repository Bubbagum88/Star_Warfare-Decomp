// UI3DFrame - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UI3DFrame__SetScale (UI3DFrame_o* __this, UnityEngine_Vector3_o scale, const MethodInfo* method);
// RVA 0x19df84

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UI3DFrame::SetScale(UI3DFrame *__this,UnityEngine_Vector3 scale,void *method)

{
  UnityEngine_Transform *__this_00;
  UnityEngine_GameObject *__this_01;
  undefined8 extraout_var;
  undefined8 extraout_var_00;
  
  __this_01 = __this->m_Model;
  if (__this_01 == (UnityEngine_GameObject *)0x0) {
    scale.x = (float)func_0x00bbf674();
    scale.y = (float)(int)extraout_var;
    scale.z = (float)(int)((ulonglong)extraout_var >> 0x20);
  }
  __this_00 = UnityEngine.GameObject::get_transform(__this_01,(void *)0x0);
  if (__this_00 == (UnityEngine_Transform *)0x0) {
    scale.x = (float)func_0x00bbf674();
    scale.y = (float)(int)extraout_var_00;
    scale.z = (float)(int)((ulonglong)extraout_var_00 >> 0x20);
  }
  UnityEngine.Transform::set_localScale(__this_00,scale,method);
  return;
}
