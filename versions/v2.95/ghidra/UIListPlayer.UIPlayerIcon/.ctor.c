// UIListPlayer.UIPlayerIcon - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIListPlayer_UIPlayerIcon___ctor (UIListPlayer_UIPlayerIcon_o* __this, const MethodInfo* method);
// RVA 0x27a500

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIListPlayer.UIPlayerIcon::_ctor(UIListPlayer_UIPlayerIcon *__this,void *method)

{
  undefined4 uVar1;
  System_Collections_ArrayList *__this_00;
  int iVar2;
  
  if (cRam0141ee70 == '\x01') {
    iVar2 = *(int *)PTR_DAT_0127c380;
  }
  else {
    iVar2 = func_0x00e8e7f8(1);
    cRam0141ee70 = '\x01';
    *(int *)PTR_DAT_0127c380 = iVar2;
  }
  if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar2 = *(int *)PTR_DAT_0127c380;
  }
  __this->m_userName = (void *)**(undefined4 **)(iVar2 + 0x50);
  __this->m_TouchFingerId = -1;
  if (cRam0141c68c == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127c98c;
  }
  else {
    uVar1 = func_0x00e8e7f8(0xd0,0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar1;
    cRam0141c68c = '\x01';
  }
  __this_00 = (System_Collections_ArrayList *)func_0x00e919f4(uVar1);
  System.Collections.ArrayList::_ctor(__this_00,(void *)0x0);
  __this->m_Controls = __this_00;
  UIControl::_ctor((UIControl *)__this,(void *)0x0);
  UIControl::set_Visible((UIControl *)__this,false,(void *)0x0);
  __this->m_Enable = false;
  return;
}
