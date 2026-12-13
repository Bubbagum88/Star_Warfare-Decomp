// UI3DFrame - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UI3DFrame__HandleEvent (UI3DFrame_o* __this, UIControl_o* control, int32_t command, float wparam, float lparam, const MethodInfo* method);
// RVA 0x19e258

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UI3DFrame::HandleEvent
               (UI3DFrame *__this,UIControl *control,int command,float wparam,float lparam,
               void *method)

{
  bool bVar1;
  UIMove *pUVar2;
  UnityEngine_Object *x;
  UnityEngine_Vector3 UVar3;
  void *apvStack_2c [3];
  
  pUVar2 = (UIMove *)(uint)bRam00e7235c;
  if (pUVar2 == (UIMove *)0x0) {
    func_0x00b9583c(0x2b8d);
    pUVar2 = (UIMove *)&UNK_00cc40b0;
    bRam00e7235c = 1;
  }
  if (command == 1) {
    pUVar2 = __this->m_UIMove;
  }
  if (command == 1 && (UIMove *)control == pUVar2) {
    x = (UnityEngine_Object *)__this->m_Model;
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar1 = UnityEngine.Object::op_Inequality((void *)0x0,x,(UnityEngine_Object *)0x0,(void *)0x0);
    if (bVar1) {
      if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      UVar3 = UnityEngine.Vector3::get_zero(apvStack_2c,(void *)0x0);
      UVar3.x = (__this->m_Rotation).y - (float)method;
      SetRotate(__this,UVar3,apvStack_2c[0]);
    }
  }
  return;
}
