// NavigationMenuUI - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// bool NavigationMenuUI__IsWorkingIAP (NavigationMenuUI_o* __this, const MethodInfo* method);
// RVA 0x1e5780

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool NavigationMenuUI::IsWorkingIAP(NavigationMenuUI *__this,void *method)

{
  IAPUI *pIVar1;
  
  pIVar1 = __this->iapUI;
  if (pIVar1 == (IAPUI *)0x0) {
    pIVar1 = (IAPUI *)func_0x00e899f0();
  }
  return pIVar1->m_Visible;
}
