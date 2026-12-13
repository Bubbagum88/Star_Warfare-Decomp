// UIListPlayer - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIListPlayer__HandleEvent (UIListPlayer_o* __this, UIControl_o* control, int32_t command, float wparam, float lparam, const MethodInfo* method);
// RVA 0x27b694

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIListPlayer::HandleEvent
               (UIListPlayer *__this,UIControl *control,int command,float wparam,float lparam,
               void *method)

{
  undefined4 uVar1;
  int iVar2;
  void *pvVar3;
  int iVar4;
  code *UNRECOVERED_JUMPTABLE;
  undefined8 uVar5;
  undefined4 in_stack_00000000;
  undefined4 uStack_24;
  undefined4 *puStack_20;
  
  if (cRam0141ee8c == '\0') {
    uVar1 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar1;
    cRam0141ee8c = '\x01';
  }
  if (control != (UIControl *)0x0) {
    pvVar3 = __this->m_Parent;
    iVar2 = UIControl::get_Id(control,(void *)0x0);
    if (pvVar3 != (void *)0x0) {
      func_0x00e97d9c(&uStack_24,1,*(undefined4 *)PTR_DAT_0127d394,pvVar3);
      uVar5 = FixedToFP(CONCAT44(iVar2,iVar2),0,0,0,0x20);
      (*(code *)*puStack_20)((int)uVar5,uStack_24,__this,0,(int)uVar5,in_stack_00000000,puStack_20);
      return;
    }
  }
  uVar5 = func_0x00e899f0();
  iVar2 = (int)((ulonglong)uVar5 >> 0x20);
  pvVar3 = (void *)uVar5;
  if (pvVar3 == (void *)0x0) {
    func_0x00e899f0();
  }
  System.Object::_ctor(pvVar3,(void *)0x0);
  iVar4 = *(int *)(iVar2 + 0xc);
  func_0x00e87108(iVar4);
  iVar2 = *(int *)(iVar2 + 0xc);
  UNRECOVERED_JUMPTABLE = *(code **)**(undefined4 **)(iVar4 + 0x54);
  func_0x00e87108(iVar2);
                    /* WARNING: Could not recover jumptable at 0x0027f762. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(pvVar3,10,0,**(undefined4 **)(iVar2 + 0x54));
  return;
}
