// UINumber - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UINumber__SetData (UINumber_o* __this, UnityEngine_Vector3_o pos, System_String_o* str, const MethodInfo* method);
// RVA 0x415f40

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UINumber::SetData(UINumber *__this,UnityEngine_Vector3 pos,System_String *str,void *method)

{
  UnityEngine_GameObject *__this_00;
  UnityEngine_Transform *__this_01;
  void *extraout_r2;
  UILabel *__this_02;
  undefined8 extraout_var;
  undefined8 extraout_var_00;
  undefined8 extraout_var_01;
  System_String *in_stack_00000000;
  
  __this_02 = __this->m_Label;
  if (__this_02 == (UILabel *)0x0) {
    pos.x = (float)func_0x00bbf674();
    pos.y = (float)(int)extraout_var;
    pos.z = (float)(int)((ulonglong)extraout_var >> 0x20);
    method = extraout_r2;
  }
  UILabel::set_text(__this_02,in_stack_00000000,method);
  __this_00 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0);
  if (__this_00 == (UnityEngine_GameObject *)0x0) {
    pos.x = (float)func_0x00bbf674();
    pos.y = (float)(int)extraout_var_00;
    pos.z = (float)(int)((ulonglong)extraout_var_00 >> 0x20);
  }
  __this_01 = UnityEngine.GameObject::get_transform(__this_00,(void *)0x0);
  if (__this_01 == (UnityEngine_Transform *)0x0) {
    pos.x = (float)func_0x00bbf674();
    pos.y = (float)(int)extraout_var_01;
    pos.z = (float)(int)((ulonglong)extraout_var_01 >> 0x20);
  }
  UnityEngine.Transform::set_position(__this_01,pos,str);
  return;
}
