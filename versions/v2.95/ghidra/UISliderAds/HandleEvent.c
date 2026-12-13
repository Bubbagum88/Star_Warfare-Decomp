// UISliderAds - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UISliderAds__HandleEvent (UISliderAds_o* __this, UIControl_o* control, int32_t command, float wparam, float lparam, const MethodInfo* method);
// RVA 0x215854

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderAds::HandleEvent
               (UISliderAds *__this,UIControl *control,int command,float wparam,float lparam,
               void *method)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  void *pvVar5;
  code *pcVar6;
  undefined8 uVar7;
  undefined4 in_stack_00000000;
  undefined4 uStack_2c;
  undefined4 *puStack_28;
  
  if (cRam0141e674 == '\0') {
    uVar1 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar1;
    cRam0141e674 = '\x01';
  }
  if ((UIScroller *)control == __this->m_scroller) {
    if (command != 3) {
      return;
    }
    if (__this->m_IAPIcons != (void *)0x0) {
      func_0x00e97d5c(&uStack_2c,0x14);
      uVar1 = (*(code *)*puStack_28)(uStack_2c);
      pvVar5 = __this->m_Parent;
      if (pvVar5 != (void *)0x0) {
        uVar7 = FixedToFP(CONCAT44(uVar1,uVar1),0,0,0,0x20);
        uVar3 = _fmodf(method,(int)uVar7);
        uVar1 = func_0x00e97d9c(&uStack_2c,1,*(undefined4 *)PTR_DAT_0127d394,pvVar5);
        uVar4 = 1;
        pcVar6 = (code *)*puStack_28;
        goto LAB_00219950;
      }
    }
  }
  else if (control != (UIControl *)0x0) {
    pvVar5 = __this->m_Parent;
    iVar2 = UIControl::get_Id(control,(void *)0x0);
    if (pvVar5 != (void *)0x0) {
      func_0x00e97d9c(&uStack_2c,1,*(undefined4 *)PTR_DAT_0127d394,pvVar5);
      uVar7 = FixedToFP(CONCAT44(iVar2,iVar2),0,0,0,0x20);
      uVar4 = 0;
      pcVar6 = (code *)*puStack_28;
      uVar3 = (undefined4)uVar7;
      uVar1 = uVar3;
LAB_00219950:
      (*pcVar6)(uVar1,uStack_2c,__this,uVar4,uVar3,in_stack_00000000,puStack_28);
      return;
    }
  }
  iVar2 = func_0x00e899f0();
  *(undefined4 *)(iVar2 + 0x14) = 0x40000000;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(iVar2);
  return;
}
