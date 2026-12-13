// UIComboBox.UIItemIcon - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIComboBox_UIItemIcon___ctor (UIComboBox_UIItemIcon_o* __this, UIComboBox_o* combo, const MethodInfo* method);
// RVA 0x498b5c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIComboBox.UIItemIcon::_ctor(UIComboBox_UIItemIcon *__this,UIComboBox *combo,void *method)

{
  float fStack_20;
  float fStack_1c;
  
  if (cRam00e72f01 == '\0') {
    func_0x00b9583c(0x2d06);
    cRam00e72f01 = '\x01';
  }
  if (((*(byte *)(_DAT_00e6449c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6449c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UnityEngine.Vector2::get_zero(&fStack_20,(void *)0x0);
  (__this->m_textOffsetLeftTop).x = fStack_20;
  (__this->m_textOffsetLeftTop).y = fStack_1c;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
