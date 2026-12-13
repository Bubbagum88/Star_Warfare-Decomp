// UI3DFrame - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UI3DFrame__AddSubModel (UI3DFrame_o* __this, UnityEngine_GameObject_o* obj, const MethodInfo* method);
// RVA 0x2719d8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UI3DFrame::AddSubModel(UI3DFrame *__this,UnityEngine_GameObject *obj,void *method)

{
  undefined4 uStack_14;
  undefined4 *puStack_10;
  
  if (__this->m_SubModel == (void *)0x0) {
    func_0x00e899f0();
    return;
  }
  func_0x00e97d5c(&uStack_14,0x16);
  (*(code *)*puStack_10)(uStack_14,obj);
  return;
}
