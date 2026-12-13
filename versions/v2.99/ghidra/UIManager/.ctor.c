// UIManager - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIManager___ctor (UIManager_o* __this, const MethodInfo* method);
// RVA 0x410fb8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIManager::_ctor(UIManager *__this,void *method)

{
  System_Collections_ArrayList *__this_00;
  
  if (cRam00e72da2 == '\0') {
    func_0x00b9583c(0x2d42);
    cRam00e72da2 = '\x01';
  }
  UnityEngine.MonoBehaviour::_ctor((UnityEngine_MonoBehaviour *)__this,(void *)0x0);
  __this->m_UIMesh = (UIMesh *)0x0;
  __this->m_SpriteCamera = (SpriteCamera *)0x0;
  __this->m_UIHandler = (void *)0x0;
  __this_00 = (System_Collections_ArrayList *)func_0x00bcd2dc(_DAT_00e635d0);
  System.Collections.ArrayList::_ctor(__this_00,(void *)0x0);
  __this->m_Controls = __this_00;
  __this->m_Enable = true;
  return;
}
