// UI3DFrame - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UI3DFrame__SetModel (UI3DFrame_o* __this, UnityEngine_GameObject_o* obj, const MethodInfo* method);
// RVA 0x271a04

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UI3DFrame::SetModel(UI3DFrame *__this,UnityEngine_GameObject *obj,void *method)

{
  UnityEngine_Transform *__this_00;
  UnityEngine_Vector3 in_q0;
  
  __this->m_Model = obj;
  if ((obj == (UnityEngine_GameObject *)0x0) ||
     (__this_00 = UnityEngine.GameObject::get_transform(obj,(void *)0x0),
     __this_00 == (UnityEngine_Transform *)0x0)) {
    func_0x00e899f0();
    return;
  }
  UnityEngine.Transform::set_position(__this_00,in_q0,(void *)(__this->m_Pos).x);
  return;
}
