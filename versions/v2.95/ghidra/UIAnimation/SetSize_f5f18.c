// UIAnimation - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIAnimation__SetSize (UIAnimation_o* __this, System_String_o* name, UnityEngine_Vector2_o size, const MethodInfo* method);
// RVA 0xf5f18

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIAnimation::SetSize
               (UIAnimation *__this,System_String *name,UnityEngine_Vector2 size,void *method)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  UIControlVisible *__this_00;
  uint uVar4;
  float extraout_s0;
  float extraout_s1;
  UnityEngine_Vector2 size_00;
  UnityEngine_Vector2 extraout_d0;
  float extraout_s1_00;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  if (cRam0141cddc == '\0') {
    uVar1 = func_0x00e8e7f8(0x16c);
    *(undefined4 *)PTR_DAT_0127d648 = uVar1;
    cRam0141cddc = '\x01';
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
      size_00.y = extraout_s1;
      size_00.x = extraout_s0;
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
              size_00.x = (float)func_0x00e89944();
              size_00.y = extraout_s1_00;
            }
            __this_00 = *(UIControlVisible **)(iVar2 + uVar4 * 4 + 0x10);
            if (__this_00 == (UIControlVisible *)0x0) break;
            UIControlVisible::SetSpriteSize(__this_00,0,size_00,method);
            uVar4 = uVar4 + 1;
            size_00 = extraout_d0;
          }
        }
      }
    }
  }
  func_0x00e899f0();
  return;
}
