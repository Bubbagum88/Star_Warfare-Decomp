// UIAnimation - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIAnimation__SetPostion (UIAnimation_o* __this, System_String_o* name, UnityEngine_Rect_o rct, const MethodInfo* method);
// RVA 0xf5d88

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIAnimation::SetPostion
               (UIAnimation *__this,System_String *name,UnityEngine_Rect rct,void *method)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  UIFrame *__this_00;
  uint uVar4;
  float extraout_s0;
  undefined1 extraout_var [12];
  UnityEngine_Rect value;
  undefined1 extraout_var_00 [12];
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  if (cRam0141cdd8 == '\0') {
    uVar1 = func_0x00e8e7f8(0x16c);
    *(undefined4 *)PTR_DAT_0127d648 = uVar1;
    cRam0141cdd8 = '\x01';
  }
  if (__this->m_Animations != (System_Collections_Hashtable *)0x0) {
    func_0x00e97d5c(&uStack_28,0x23);
    iVar2 = (*(code *)*puStack_24)(uStack_28,name);
    if (iVar2 != 1) {
      return;
    }
    if (__this->m_Animations != (System_Collections_Hashtable *)0x0) {
      func_0x00e97d5c(&uStack_28,0x1e);
      piVar3 = (int *)(*(code *)*puStack_24)(uStack_28,name);
      value.m_YMin = (float)extraout_var._0_4_;
      value.m_Width = (float)extraout_var._4_4_;
      value.m_Height = (float)extraout_var._8_4_;
      value.m_XMin = extraout_s0;
      if (piVar3 != (int *)0x0) {
        uVar4 = (uint)*(byte *)(*(int *)PTR_DAT_0127d648 + 0xa8);
        if (((uVar4 <= *(byte *)(*piVar3 + 0xa8)) &&
            (*(int *)(*(int *)(*piVar3 + 0x58) + uVar4 * 4 + -4) == *(int *)PTR_DAT_0127d648)) &&
           (piVar3 != (int *)0x0)) {
          uVar4 = 0;
          while (iVar2 = piVar3[2], iVar2 != 0) {
            if ((int)*(uint *)(iVar2 + 0xc) <= (int)uVar4) {
              return;
            }
            if (*(uint *)(iVar2 + 0xc) <= uVar4) {
              func_0x00e89b48();
              value.m_XMin = (float)func_0x00e89944();
              value.m_YMin = (float)extraout_var_00._0_4_;
              value.m_Width = (float)extraout_var_00._4_4_;
              value.m_Height = (float)extraout_var_00._8_4_;
            }
            __this_00 = *(UIFrame **)(iVar2 + uVar4 * 4 + 0x10);
            if (__this_00 == (UIFrame *)0x0) break;
            UIFrame::set_Rect(__this_00,value,method);
            uVar4 = uVar4 + 1;
          }
        }
      }
    }
  }
  func_0x00e899f0();
  return;
}
