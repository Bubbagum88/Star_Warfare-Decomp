// UIPanelX - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// bool UIPanelX__HandleInput (UIPanelX_o* __this, UITouchInner_o touch, const MethodInfo* method);
// RVA 0x84ddc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UIPanelX::HandleInput(UIPanelX *__this,UITouchInner touch,void *method)

{
  undefined *puVar1;
  bool bVar2;
  undefined1 uVar3;
  System_Collections_ArrayList *__this_00;
  undefined4 uVar4;
  int iVar5;
  UIControl *pUVar6;
  int iVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined4 uStack_70;
  undefined4 *puStack_6c;
  float fStack_4c;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  if (cRam0141c6a0 == '\0') {
    uVar4 = func_0x00e8e7f8(0x173);
    *(undefined4 *)PTR_DAT_0127d398 = uVar4;
    cRam0141c6a0 = '\x01';
  }
  if (__this->m_Controls == (System_Collections_ArrayList *)0x0) {
LAB_00088eba:
    uVar9 = func_0x00e899f0();
    pUVar6 = (UIControl *)((ulonglong)uVar9 >> 0x20);
    if (cRam0141c664 == '\0') {
      uVar4 = func_0x00e8e7f8(0x150);
      *(undefined4 *)PTR_DAT_0127d394 = uVar4;
      cRam0141c664 = '\x01';
    }
    if (pUVar6 != (UIControl *)0x0) {
      iVar7 = *(int *)((int)uVar9 + 8);
      iVar5 = UIControl::get_Id(pUVar6,(void *)0x0);
      if (iVar7 != 0) {
        func_0x00e97d9c(&uStack_70,1,*(undefined4 *)PTR_DAT_0127d394,iVar7);
        uVar8 = FixedToFP(CONCAT44(iVar5,iVar5),0,0,0,0x20);
        uVar3 = (*(code *)*puStack_6c)
                          ((int)uVar8,uStack_70,(int)uVar9,0,(int)uVar8,fStack_4c,puStack_6c);
        return (bool)uVar3;
      }
    }
    pUVar6 = (UIControl *)func_0x00e899f0();
    pUVar6[1].m_Id = -1;
    if (cRam0141c68c == '\x01') {
      uVar4 = *(undefined4 *)PTR_DAT_0127c98c;
    }
    else {
      uVar4 = func_0x00e8e7f8(0xd0);
      *(undefined4 *)PTR_DAT_0127c98c = uVar4;
      cRam0141c68c = '\x01';
    }
    __this_00 = (System_Collections_ArrayList *)func_0x00e919f4(uVar4);
    System.Collections.ArrayList::_ctor(__this_00,(void *)0x0);
    pUVar6[1].klass = __this_00;
    UIControl::_ctor(pUVar6,(void *)0x0);
    UIControl::set_Visible(pUVar6,false,(void *)0x0);
    pUVar6->m_Enable = false;
    return SUB41(pUVar6,0);
  }
  func_0x00e97d5c(&uStack_28,0x17);
  iVar5 = (*(code *)*puStack_24)(uStack_28);
  puVar1 = PTR_DAT_0127d398;
  if (0 < iVar5) {
    do {
      if (__this->m_Controls == (System_Collections_ArrayList *)0x0) goto LAB_00088eba;
      iVar5 = iVar5 + -1;
      func_0x00e97d5c(&uStack_28,0x15);
      uVar4 = (*(code *)*puStack_24)(uStack_28,iVar5);
      pUVar6 = (UIControl *)func_0x0008a690(uVar4,*(undefined4 *)puVar1);
      if (pUVar6 == (UIControl *)0x0) goto LAB_00088eba;
      bVar2 = UIControl::get_Enable(pUVar6,(void *)0x0);
      if (bVar2) {
        func_0x00e97d5c(&uStack_28,8,pUVar6);
        fStack_4c = touch.deltaPosition.x;
        iVar7 = (*(code *)*puStack_24)(uStack_28,touch.fingerId,touch.position.x,touch.position.y);
        if (iVar7 != 0) {
          return true;
        }
      }
    } while (0 < iVar5);
  }
  return false;
}
