// UIManager - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIManager___ctor (UIManager_o* __this, const MethodInfo* method);
// RVA 0xfcd6c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIManager::_ctor(UIManager *__this,void *method)

{
  undefined *puVar1;
  undefined4 uVar2;
  System_Collections_ArrayList *__this_00;
  
  if (cRam0141ce68 == '\0') {
    uVar2 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar2;
    cRam0141ce68 = '\x01';
  }
  UnityEngine.MonoBehaviour::_ctor((UnityEngine_MonoBehaviour *)__this,(void *)0x0);
  __this->m_UIMesh = (UIMesh *)0x0;
  puVar1 = PTR_DAT_0127c98c;
  __this->m_SpriteCamera = (SpriteCamera *)0x0;
  __this->m_UIHandler = (void *)0x0;
  __this_00 = (System_Collections_ArrayList *)func_0x00e919f4(*(undefined4 *)puVar1);
  System.Collections.ArrayList::_ctor(__this_00,(void *)0x0);
  __this->m_Controls = __this_00;
  __this->m_Enable = true;
  return;
}
