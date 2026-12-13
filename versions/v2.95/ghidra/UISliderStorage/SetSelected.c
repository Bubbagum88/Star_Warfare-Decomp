// UISliderStorage - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UISliderStorage__SetSelected (UISliderStorage_o* __this, int32_t id, const MethodInfo* method);
// RVA 0x986cc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderStorage::SetSelected(UISliderStorage *__this,int id,void *method)

{
  System_Collections_ArrayList *__this_00;
  int iVar1;
  UIControl *pUVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  undefined4 uStack_1c;
  undefined4 *puStack_18;
  
  ClearSelected(__this,(void *)id);
  if (__this->m_PropsPanels != (void *)0x0) {
    func_0x00e97d5c(&uStack_1c,0x1f);
    iVar1 = (*(code *)*puStack_18)(uStack_1c,id / 9);
    if (iVar1 != 0) {
      iVar1 = *(int *)(iVar1 + 0x3c);
      pUVar2 = (UIControl *)0x0;
      if (iVar1 != 0) {
        pUVar2 = *(UIControl **)(iVar1 + 0x54);
      }
      if ((iVar1 != 0 && pUVar2 != (UIControl *)0x0) &&
         (UIControl::set_Visible(pUVar2,true,(void *)0x0), __this->m_PropsPanels != (void *)0x0)) {
        func_0x00e97d5c(&uStack_1c,0x1f);
        iVar1 = (*(code *)*puStack_18)(uStack_1c,id / 9);
        if (iVar1 != 0) {
          iVar1 = *(int *)(iVar1 + 0x3c);
          pUVar2 = (UIControl *)0x0;
          if (iVar1 != 0) {
            pUVar2 = *(UIControl **)(iVar1 + 0x54);
          }
          if (iVar1 != 0 && pUVar2 != (UIControl *)0x0) {
            UIControl::set_Id(pUVar2,id % 9,(void *)0x0);
            return;
          }
        }
      }
    }
  }
  pUVar2 = (UIControl *)func_0x00e899f0();
  if (cRam0141c7cc == '\x01') {
    uVar3 = *(undefined4 *)PTR_DAT_0127d3b0;
  }
  else {
    uVar3 = func_0x00e8e7f8(0x3c6);
    *(undefined4 *)PTR_DAT_0127d3b0 = uVar3;
    cRam0141c7cc = '\x01';
  }
  uVar4 = func_0x00e919f4(uVar3);
  UIScroller::_ctor((UIScroller *)uVar4,(void *)((ulonglong)uVar4 >> 0x20));
  pUVar2[1].m_Parent = (UIScroller *)uVar4;
  if (cRam0141c68c == '\x01') {
    uVar3 = *(undefined4 *)PTR_DAT_0127c98c;
  }
  else {
    uVar3 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar3;
    cRam0141c68c = '\x01';
  }
  __this_00 = (System_Collections_ArrayList *)func_0x00e919f4(uVar3);
  System.Collections.ArrayList::_ctor(__this_00,(void *)0x0);
  pUVar2[1].klass = __this_00;
  UIControl::_ctor(pUVar2,(void *)0x0);
  UIControl::set_Visible(pUVar2,false,(void *)0x0);
  pUVar2->m_Enable = false;
  return;
}
