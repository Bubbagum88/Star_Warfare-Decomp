// UIAnimation - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIAnimation__SetAnimationLoop (UIAnimation_o* __this, System_String_o* name, bool loop, const MethodInfo* method);
// RVA 0xf5cf0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIAnimation::SetAnimationLoop(UIAnimation *__this,System_String *name,bool loop,void *method)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  UIFrame *__this_00;
  void *method_00;
  uint uVar6;
  float extraout_s0;
  undefined1 extraout_var [12];
  UnityEngine_Rect value;
  undefined1 extraout_var_00 [12];
  undefined8 uVar7;
  undefined4 uStack_48;
  undefined4 *puStack_44;
  uint uStack_40;
  undefined4 uStack_20;
  undefined4 *puStack_1c;
  
  if (cRam0141cdd4 == '\0') {
    uVar2 = func_0x00e8e7f8(0x16c);
    *(undefined4 *)PTR_DAT_0127d648 = uVar2;
    cRam0141cdd4 = '\x01';
  }
  if (__this->m_Animations != (System_Collections_Hashtable *)0x0) {
    func_0x00e97d5c(&uStack_20,0x23);
    iVar3 = (*(code *)*puStack_1c)(uStack_20,name);
    if (iVar3 != 1) {
      return;
    }
    if (__this->m_Animations != (System_Collections_Hashtable *)0x0) {
      func_0x00e97d5c(&uStack_20,0x1e);
      uVar2 = (*(code *)*puStack_1c)(uStack_20,name);
      puVar1 = PTR_DAT_0127d648;
      iVar3 = func_0x000ee34c(uVar2,*(undefined4 *)PTR_DAT_0127d648);
      if (iVar3 != 0) {
        iVar3 = func_0x000ee34c(uVar2,*(undefined4 *)puVar1);
        *(bool *)(iVar3 + 0x10) = loop;
        return;
      }
    }
  }
  uVar7 = func_0x00e899f0();
  uVar2 = (undefined4)((ulonglong)uVar7 >> 0x20);
  uStack_40 = (uint)loop;
  if (cRam0141cdd8 == '\0') {
    uVar4 = func_0x00e8e7f8(0x16c);
    *(undefined4 *)PTR_DAT_0127d648 = uVar4;
    cRam0141cdd8 = '\x01';
  }
  if (*(int *)((int)uVar7 + 0x38) != 0) {
    func_0x00e97d5c(&uStack_48,0x23);
    iVar3 = (*(code *)*puStack_44)(uStack_48,uVar2);
    if (iVar3 != 1) {
      return;
    }
    if (*(int *)((int)uVar7 + 0x38) != 0) {
      func_0x00e97d5c(&uStack_48,0x1e);
      piVar5 = (int *)(*(code *)*puStack_44)(uStack_48,uVar2);
      value.m_YMin = (float)extraout_var._0_4_;
      value.m_Width = (float)extraout_var._4_4_;
      value.m_Height = (float)extraout_var._8_4_;
      value.m_XMin = extraout_s0;
      if (piVar5 != (int *)0x0) {
        uVar6 = (uint)*(byte *)(*(int *)PTR_DAT_0127d648 + 0xa8);
        if (((uVar6 <= *(byte *)(*piVar5 + 0xa8)) &&
            (*(int *)(*(int *)(*piVar5 + 0x58) + uVar6 * 4 + -4) == *(int *)PTR_DAT_0127d648)) &&
           (piVar5 != (int *)0x0)) {
          uVar6 = 0;
          while (iVar3 = piVar5[2], iVar3 != 0) {
            if ((int)*(uint *)(iVar3 + 0xc) <= (int)uVar6) {
              return;
            }
            if (*(uint *)(iVar3 + 0xc) <= uVar6) {
              func_0x00e89b48();
              value.m_XMin = (float)func_0x00e89944();
              value.m_YMin = (float)extraout_var_00._0_4_;
              value.m_Width = (float)extraout_var_00._4_4_;
              value.m_Height = (float)extraout_var_00._8_4_;
            }
            __this_00 = *(UIFrame **)(iVar3 + uVar6 * 4 + 0x10);
            if (__this_00 == (UIFrame *)0x0) break;
            UIFrame::set_Rect(__this_00,value,method_00);
            uVar6 = uVar6 + 1;
          }
        }
      }
    }
  }
  func_0x00e899f0();
  return;
}
