// UIAnimation - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIAnimation__SetPostion (UIAnimation_o* __this, System_String_o* name, UnityEngine_Rect_o rct, const MethodInfo* method);
// RVA 0x19fbd0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIAnimation::SetPostion
               (UIAnimation *__this,System_String *name,UnityEngine_Rect rct,void *method)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  System_Collections_Hashtable *pSVar4;
  int *piVar5;
  UIFrame *__this_00;
  uint uVar6;
  float fVar7;
  float extraout_s0;
  undefined1 extraout_var [12];
  UnityEngine_Rect value;
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  undefined1 extraout_var_03 [12];
  undefined1 extraout_var_04 [12];
  undefined1 extraout_var_05 [12];
  
  fVar7 = rct.m_XMin;
  if (cRam00e72365 == '\0') {
    fVar7 = (float)func_0x00b9583c(0x2b9c);
    cRam00e72365 = '\x01';
  }
  pSVar4 = __this->m_Animations;
  if (pSVar4 == (System_Collections_Hashtable *)0x0) {
    fVar7 = (float)func_0x00bbf674();
  }
  iVar1 = (**(code **)((int)pSVar4->klass + 0x1a4))
                    (fVar7,pSVar4,name,*(undefined4 *)((int)pSVar4->klass + 0x1a8));
  if (iVar1 == 1) {
    pSVar4 = __this->m_Animations;
    if (pSVar4 == (System_Collections_Hashtable *)0x0) {
      func_0x00bbf674();
    }
    piVar2 = (int *)(**(code **)((int)pSVar4->klass + 0x17c))
                              (pSVar4,name,*(undefined4 *)((int)pSVar4->klass + 0x180));
    value.m_YMin = (float)extraout_var._0_4_;
    value.m_Width = (float)extraout_var._4_4_;
    value.m_Height = (float)extraout_var._8_4_;
    value.m_XMin = extraout_s0;
    piVar5 = (int *)0x0;
    if (piVar2 != (int *)0x0) {
      piVar5 = (int *)0x0;
      if ((uint)*(byte *)(_DAT_00e65bcc + 0xac) <= (uint)*(byte *)(*piVar2 + 0xac)) {
        if (*(int *)(*(int *)(*piVar2 + 0x58) + (uint)*(byte *)(_DAT_00e65bcc + 0xac) * 4 + -4) !=
            _DAT_00e65bcc) {
          piVar2 = (int *)0x0;
        }
        piVar5 = piVar2;
      }
    }
    uVar6 = 0;
    while( true ) {
      if (piVar5 == (int *)0x0) {
        value.m_XMin = (float)func_0x00bbf674();
        value.m_YMin = (float)extraout_var_00._0_4_;
        value.m_Width = (float)extraout_var_00._4_4_;
        value.m_Height = (float)extraout_var_00._8_4_;
      }
      iVar1 = piVar5[2];
      if (iVar1 == 0) {
        value.m_XMin = (float)func_0x00bbf674();
        value.m_YMin = (float)extraout_var_01._0_4_;
        value.m_Width = (float)extraout_var_01._4_4_;
        value.m_Height = (float)extraout_var_01._8_4_;
      }
      if (*(int *)(iVar1 + 0xc) <= (int)uVar6) break;
      if (piVar5 == (int *)0x0) {
        value.m_XMin = (float)func_0x00bbf674();
        value.m_YMin = (float)extraout_var_02._0_4_;
        value.m_Width = (float)extraout_var_02._4_4_;
        value.m_Height = (float)extraout_var_02._8_4_;
      }
      iVar1 = piVar5[2];
      if (iVar1 == 0) {
        value.m_XMin = (float)func_0x00bbf674();
        value.m_YMin = (float)extraout_var_03._0_4_;
        value.m_Width = (float)extraout_var_03._4_4_;
        value.m_Height = (float)extraout_var_03._8_4_;
      }
      if (*(uint *)(iVar1 + 0xc) <= uVar6) {
        uVar3 = func_0x00bc04b4();
        value.m_XMin = (float)func_0x00bbf534(uVar3,0);
        value.m_YMin = (float)extraout_var_04._0_4_;
        value.m_Width = (float)extraout_var_04._4_4_;
        value.m_Height = (float)extraout_var_04._8_4_;
      }
      __this_00 = *(UIFrame **)(iVar1 + uVar6 * 4 + 0x10);
      if (__this_00 == (UIFrame *)0x0) {
        value.m_XMin = (float)func_0x00bbf674();
        value.m_YMin = (float)extraout_var_05._0_4_;
        value.m_Width = (float)extraout_var_05._4_4_;
        value.m_Height = (float)extraout_var_05._8_4_;
      }
      UIFrame::set_Rect(__this_00,value,method);
      uVar6 = uVar6 + 1;
    }
  }
  return;
}
