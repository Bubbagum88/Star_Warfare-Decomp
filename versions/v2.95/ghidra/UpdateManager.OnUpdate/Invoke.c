// UpdateManager.OnUpdate - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UpdateManager_OnUpdate__Invoke (UpdateManager_OnUpdate_o* __this, float delta, const MethodInfo* method);
// RVA 0x41700

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UpdateManager.OnUpdate::Invoke(UpdateManager_OnUpdate *__this,float delta,void *method)

{
  int iVar1;
  void *pvVar2;
  
  if ((UpdateManager_OnUpdate *)__this->prev != (UpdateManager_OnUpdate *)0x0) {
    Invoke((UpdateManager_OnUpdate *)__this->prev,delta,method);
  }
  func_0x00e972ec(__this->method);
  iVar1 = func_0x00e90ab4(__this->method);
  pvVar2 = __this->m_target;
  if ((pvVar2 == (void *)0x0) || (iVar1 != 0)) {
                    /* WARNING: Could not recover jumptable at 0x00045740. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*__this->method_ptr)(pvVar2,method,__this->method);
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00045734. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__this->method_ptr)(0,pvVar2,method,__this->method);
  return;
}
