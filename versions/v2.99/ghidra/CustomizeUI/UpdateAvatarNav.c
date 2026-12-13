// CustomizeUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void CustomizeUI__UpdateAvatarNav (CustomizeUI_o* __this, const MethodInfo* method);
// RVA 0x34f888

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CustomizeUI::UpdateAvatarNav(CustomizeUI *__this,void *method)

{
  byte bVar1;
  int iVar2;
  UIControl *__this_00;
  undefined4 uVar3;
  int index;
  UISliderAvatar *pUVar4;
  void *pvVar5;
  void *pvVar6;
  UIImage *__this_01;
  int index_00;
  UnityEngine_Rect value;
  undefined1 extraout_var [12];
  void *apvStack_34 [4];
  
  if (cRam00e72acc == '\0') {
    func_0x00b9583c(0xb2f);
    cRam00e72acc = '\x01';
  }
  index_00 = 0;
  while( true ) {
    pUVar4 = __this->swapAvatar;
    if (pUVar4 == (UISliderAvatar *)0x0) {
      func_0x00bbf674();
    }
    pvVar6 = pUVar4->m_avatar3D;
    if (pvVar6 == (void *)0x0) {
      func_0x00bbf674();
    }
    iVar2 = System.Collections.Generic.List<IEventSystemHandler>::get_Count(pvVar6,_DAT_00e68ac4);
    if (iVar2 <= index_00) {
      return;
    }
    pUVar4 = __this->swapAvatar;
    if (pUVar4 == (UISliderAvatar *)0x0) {
      func_0x00bbf674();
    }
    pvVar6 = pUVar4->m_avatar3D;
    if (pvVar6 == (void *)0x0) {
      func_0x00bbf674();
    }
    __this_00 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                          (pvVar6,index_00,_DAT_00e68ac8);
    if (__this_00 == (UIControl *)0x0) {
      func_0x00bbf674();
    }
    iVar2 = UIControl::get_Id(__this_00,(void *)0x0);
    pvVar6 = __this->m_equipSel;
    bVar1 = __this->curTag;
    if (pvVar6 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar6 + 0xc) <= (uint)bVar1) {
      uVar3 = func_0x00bc04b4();
      func_0x00bbf534(uVar3,0);
    }
    if (iVar2 == *(int *)((int)pvVar6 + (uint)bVar1 * 4 + 0x10)) break;
    index_00 = index_00 + 1;
  }
  pvVar6 = __this->avatarNavListImg;
  bVar1 = __this->curTag;
  __this_01 = __this->selectAvatarNavImg;
  if (pvVar6 == (void *)0x0) {
    func_0x00bbf674();
  }
  pvVar6 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                     (pvVar6,(uint)bVar1,_DAT_00e68ab8);
  bVar1 = __this->curTag;
  pvVar5 = __this->avatarNavListImg;
  if (pvVar5 == (void *)0x0) {
    func_0x00bbf674();
  }
  pvVar5 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                     (pvVar5,(uint)bVar1,_DAT_00e68ab8);
  if (pvVar5 == (void *)0x0) {
    func_0x00bbf674();
  }
  iVar2 = System.Collections.Generic.List<IEventSystemHandler>::get_Count(pvVar5,_DAT_00e68a58);
  if (pvVar6 == (void *)0x0) {
    func_0x00bbf674();
  }
  func_0x00112ae4(index_00,iVar2);
  pvVar6 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                     (pvVar6,index,_DAT_00e68a54);
  if (pvVar6 == (void *)0x0) {
    func_0x00bbf674();
  }
  value = UIImage::get_Rect((UIImage *)apvStack_34,pvVar6);
  if (__this_01 == (UIImage *)0x0) {
    value.m_XMin = (float)func_0x00bbf674();
    value.m_YMin = (float)extraout_var._0_4_;
    value.m_Width = (float)extraout_var._4_4_;
    value.m_Height = (float)extraout_var._8_4_;
  }
  UIImage::set_Rect(__this_01,value,apvStack_34[0]);
  return;
}
