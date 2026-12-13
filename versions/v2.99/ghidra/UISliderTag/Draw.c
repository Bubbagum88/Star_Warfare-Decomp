// UISliderTag - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UISliderTag__Draw (UISliderTag_o* __this, const MethodInfo* method);
// RVA 0x50fadc

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderTag::Draw(UISliderTag *__this,void *method)

{
  int iVar1;
  int *piVar2;
  int index;
  void *pvVar3;
  
  if (cRam00e7314f == '\0') {
    func_0x00b9583c(0x2e9f);
    cRam00e7314f = '\x01';
  }
  index = 0;
  UIPanelX::Draw((UIPanelX *)__this,(void *)0x0);
  while( true ) {
    pvVar3 = __this->m_drawTagLst;
    if (pvVar3 == (void *)0x0) {
      func_0x00bbf674();
    }
    iVar1 = System.Collections.Generic.List<IEventSystemHandler>::get_Count(pvVar3,_DAT_00e698fc);
    if (iVar1 <= index) break;
    pvVar3 = __this->m_drawTagLst;
    if (pvVar3 == (void *)0x0) {
      func_0x00bbf674();
    }
    piVar2 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                       (pvVar3,index,_DAT_00e698f8);
    if (piVar2 == (int *)0x0) {
      func_0x00bbf674();
    }
    (**(code **)(*piVar2 + 0xdc))(piVar2,*(undefined4 *)(*piVar2 + 0xe0));
    index = index + 1;
  }
  return;
}
