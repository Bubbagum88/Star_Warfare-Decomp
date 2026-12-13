// UIAnimation - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIAnimation__SetSize (UIAnimation_o* __this, System_String_o* name, float factor, const MethodInfo* method);
// RVA 0xf6004

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIAnimation::SetSize(UIAnimation *__this,System_String *name,float factor,void *method)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  UIControlVisible *__this_00;
  uint uVar4;
  int iVar5;
  UnityEngine_Rect __this_01;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  UnityEngine_Rect __this_02;
  undefined1 auVar6 [16];
  void *pvStack_60;
  undefined4 uStack_5c;
  void *pvStack_58;
  void *pvStack_54;
  void *pvStack_50;
  float fStack_4c;
  void *pvStack_48;
  void *pvStack_44;
  void *pvStack_40;
  float fStack_3c;
  undefined4 uStack_38;
  undefined4 *puStack_34;
  
  if (cRam0141cde0 == '\0') {
    uVar1 = func_0x00e8e7f8(0x16c);
    *(undefined4 *)PTR_DAT_0127d648 = uVar1;
    cRam0141cde0 = '\x01';
  }
  pvStack_44 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pvStack_40 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  fStack_3c = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pvStack_48 = (void *)0x0;
  if (__this->m_Animations != (System_Collections_Hashtable *)0x0) {
    func_0x00e97d5c(&uStack_38,0x23);
    iVar2 = (*(code *)*puStack_34)(uStack_38,name);
    if (iVar2 != 1) {
      return;
    }
    if (__this->m_Animations != (System_Collections_Hashtable *)0x0) {
      func_0x00e97d5c(&uStack_38,0x1e);
      piVar3 = (int *)(*(code *)*puStack_34)(uStack_38,name);
      if (piVar3 != (int *)0x0) {
        uVar4 = (uint)*(byte *)(*(int *)PTR_DAT_0127d648 + 0xa8);
        if (((uVar4 <= *(byte *)(*piVar3 + 0xa8)) &&
            (*(int *)(*(int *)(*piVar3 + 0x58) + uVar4 * 4 + -4) == *(int *)PTR_DAT_0127d648)) &&
           (piVar3 != (int *)0x0)) {
          iVar2 = 4;
          while (iVar5 = piVar3[2], iVar5 != 0) {
            uVar4 = iVar2 - 4;
            if ((int)*(uint *)(iVar5 + 0xc) <= (int)uVar4) {
              return;
            }
            if (*(uint *)(iVar5 + 0xc) <= uVar4) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            iVar5 = *(int *)(iVar5 + iVar2 * 4);
            if (iVar5 == 0) break;
            __this_01 = UIControlVisible::GetSpritesRect
                                  ((UIControlVisible *)&pvStack_58,iVar5,(void *)0x0);
            pvStack_48 = pvStack_58;
            pvStack_44 = pvStack_54;
            pvStack_40 = pvStack_50;
            fStack_3c = fStack_4c;
            iVar5 = piVar3[2];
            if (iVar5 == 0) break;
            if (*(uint *)(iVar5 + 0xc) <= uVar4) {
              func_0x00e89b48();
              __this_01.m_XMin = (float)func_0x00e89944();
              __this_01.m_YMin = (float)extraout_var._0_4_;
              __this_01.m_Width = (float)extraout_var._4_4_;
              __this_01.m_Height = (float)extraout_var._8_4_;
            }
            __this_02.m_XMin = UnityEngine.Rect::get_width(__this_01,&pvStack_48);
            __this_02.m_YMin = (float)extraout_var_00._0_4_;
            __this_02.m_Width = (float)extraout_var_00._4_4_;
            __this_02.m_Height = (float)extraout_var_00._8_4_;
            UnityEngine.Rect::get_height(__this_02,&pvStack_48);
            auVar6._0_8_ = (UnityEngine_Vector2)
                           FloatVectorMult(CONCAT44(extraout_r0,extraout_r0),CONCAT44(method,method)
                                           ,2,0x20);
            uStack_5c = 0;
            auVar6._8_8_ = FloatVectorMult(CONCAT44(extraout_r0_00,extraout_r0_00),
                                           CONCAT44(method,method),2,0x20);
            pvStack_60 = (void *)0x0;
            UnityEngine.Vector2::_ctor
                      (auVar6._0_8_,(float)auVar6._8_8_,(float)((ulonglong)auVar6._8_8_ >> 0x20),
                       &pvStack_60);
            __this_00 = *(UIControlVisible **)(iVar5 + iVar2 * 4);
            if (__this_00 == (UIControlVisible *)0x0) break;
            UIControlVisible::SetSpriteSize(__this_00,0,auVar6._0_8_,pvStack_60);
            iVar2 = iVar2 + 1;
          }
        }
      }
    }
  }
  func_0x00e899f0();
  return;
}
