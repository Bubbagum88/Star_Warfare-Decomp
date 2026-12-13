// NavigationMenuUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool NavigationMenuUI__IsWorkingIAP (NavigationMenuUI_o* __this, const MethodInfo* method);
// RVA 0x437a24

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool NavigationMenuUI::IsWorkingIAP(NavigationMenuUI *__this,void *method)

{
  IAPUI *pIVar1;
  
  pIVar1 = __this->iapUI;
  if (pIVar1 == (IAPUI *)0x0) {
    func_0x00bbf674();
  }
  return pIVar1->m_Visible;
}
