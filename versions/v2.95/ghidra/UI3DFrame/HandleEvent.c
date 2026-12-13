// UI3DFrame - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UI3DFrame__HandleEvent (UI3DFrame_o* __this, UIControl_o* control, int32_t command, float wparam, float lparam, const MethodInfo* method);
// RVA 0x271b9c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UI3DFrame::HandleEvent
               (UI3DFrame *__this,UIControl *control,int command,float wparam,float lparam,
               void *method)

{
  bool bVar1;
  UnityEngine_Vector3 UVar2;
  undefined1 auVar3 [12];
  void *apvStack_24 [3];
  
  if (((UIMove *)control == __this->m_UIMove && command == 1) &&
     (bVar1 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)__this->m_Model,(UnityEngine_Object *)0x0
                         ,(void *)0x0), bVar1)) {
    UVar2 = UnityEngine.Vector3::get_zero(apvStack_24,(void *)0x0);
    auVar3._4_8_ = UVar2._4_8_;
    auVar3._0_4_ = (__this->m_Rotation).y;
    UVar2._0_8_ = FloatVectorSub(auVar3._0_8_,CONCAT44(method,method),2,0x20);
    SetRotate(__this,UVar2,apvStack_24[0]);
  }
  return;
}
