// UIDragGrid - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIDragGrid__SetGridTexturePosition (UIDragGrid_o* __this, int32_t fromID, int32_t toID, const MethodInfo* method);
// RVA 0x4afa50

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDragGrid::SetGridTexturePosition(UIDragGrid *__this,int fromID,int toID,void *method)

{
  int iVar1;
  void *__this_00;
  void *pvVar2;
  UIImage *__this_01;
  UnityEngine_Rect in_q0;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  undefined1 extraout_var_03 [12];
  undefined1 extraout_var_04 [12];
  undefined1 extraout_var_05 [12];
  
  if (cRam00e72f46 == '\0') {
    in_q0.m_XMin = (float)func_0x00b9583c(0x2c6c);
    in_q0.m_YMin = (float)extraout_var._0_4_;
    in_q0.m_Width = (float)extraout_var._4_4_;
    in_q0.m_Height = (float)extraout_var._8_4_;
    cRam00e72f46 = '\x01';
  }
  pvVar2 = __this->m_dragIcons;
  if (pvVar2 == (void *)0x0) {
    in_q0.m_XMin = (float)func_0x00bbf674();
    in_q0.m_YMin = (float)extraout_var_00._0_4_;
    in_q0.m_Width = (float)extraout_var_00._4_4_;
    in_q0.m_Height = (float)extraout_var_00._8_4_;
  }
  pvVar2 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                     (pvVar2,fromID,_DAT_00e68fb4);
  if (pvVar2 == (void *)0x0) {
    in_q0.m_XMin = (float)func_0x00bbf674();
    in_q0.m_YMin = (float)extraout_var_01._0_4_;
    in_q0.m_Width = (float)extraout_var_01._4_4_;
    in_q0.m_Height = (float)extraout_var_01._8_4_;
  }
  __this_00 = __this->m_dragIcons;
  __this_01 = *(UIImage **)((int)pvVar2 + 0xc);
  if (__this_00 == (void *)0x0) {
    in_q0.m_XMin = (float)func_0x00bbf674();
    in_q0.m_YMin = (float)extraout_var_02._0_4_;
    in_q0.m_Width = (float)extraout_var_02._4_4_;
    in_q0.m_Height = (float)extraout_var_02._8_4_;
  }
  pvVar2 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                     (__this_00,toID,_DAT_00e68fb4);
  if (pvVar2 == (void *)0x0) {
    in_q0.m_XMin = (float)func_0x00bbf674();
    in_q0.m_YMin = (float)extraout_var_03._0_4_;
    in_q0.m_Width = (float)extraout_var_03._4_4_;
    in_q0.m_Height = (float)extraout_var_03._8_4_;
  }
  iVar1 = *(int *)((int)pvVar2 + 8);
  if (iVar1 == 0) {
    in_q0.m_XMin = (float)func_0x00bbf674();
    in_q0.m_YMin = (float)extraout_var_04._0_4_;
    in_q0.m_Width = (float)extraout_var_04._4_4_;
    in_q0.m_Height = (float)extraout_var_04._8_4_;
  }
  pvVar2 = *(void **)(iVar1 + 0x10);
  if (__this_01 == (UIImage *)0x0) {
    in_q0.m_XMin = (float)func_0x00bbf674();
    in_q0.m_YMin = (float)extraout_var_05._0_4_;
    in_q0.m_Width = (float)extraout_var_05._4_4_;
    in_q0.m_Height = (float)extraout_var_05._8_4_;
  }
  UIImage::set_Rect(__this_01,in_q0,pvVar2);
  return;
}
