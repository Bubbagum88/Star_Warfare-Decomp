// UI3DFrame - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UI3DFrame__ClearModels (UI3DFrame_o* __this, const MethodInfo* method);
// RVA 0x271b20

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UI3DFrame::ClearModels(UI3DFrame *__this,void *method)

{
  bool bVar1;
  
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)__this->m_Model,(UnityEngine_Object *)0x0,
                     (void *)0x0);
  if (bVar1) {
    UnityEngine.Object::Destroy((void *)0x0,(UnityEngine_Object *)__this->m_Model,(void *)0x0);
    __this->m_Model = (UnityEngine_GameObject *)0x0;
    return;
  }
  return;
}
