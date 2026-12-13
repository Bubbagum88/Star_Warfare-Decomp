// UI3DFrame - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UI3DFrame__SetPosition (UI3DFrame_o* __this, UnityEngine_Vector3_o pos, const MethodInfo* method);
// RVA 0x271a38

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UI3DFrame::SetPosition(UI3DFrame *__this,UnityEngine_Vector3 pos,void *method)

{
  UnityEngine_Transform *__this_00;
  int iVar1;
  float in_r2;
  float in_r3;
  undefined8 uVar2;
  undefined8 uVar3;
  
  if ((__this->m_Model == (UnityEngine_GameObject *)0x0) ||
     (__this_00 = UnityEngine.GameObject::get_transform(__this->m_Model,(void *)0x0),
     __this_00 == (UnityEngine_Transform *)0x0)) {
    uVar3 = func_0x00e899f0();
    iVar1 = (int)((ulonglong)uVar3 >> 0x20);
    uVar2 = *(undefined8 *)(iVar1 + 0x44);
    *(undefined4 *)((undefined8 *)uVar3 + 1) = *(undefined4 *)(iVar1 + 0x4c);
    *(undefined8 *)uVar3 = uVar2;
    return;
  }
  UnityEngine.Transform::set_position(__this_00,pos,method);
  (__this->m_Pos).x = (float)method;
  (__this->m_Pos).y = in_r2;
  (__this->m_Pos).z = in_r3;
  return;
}
