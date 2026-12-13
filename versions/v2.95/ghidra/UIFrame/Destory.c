// UIFrame - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIFrame__Destory (UIFrame_o* __this, const MethodInfo* method);
// RVA 0xfb698

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIFrame::Destory(UIFrame *__this,void *method)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  void *extraout_r1;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  void *pvVar5;
  int iVar6;
  code *pcVar7;
  float extraout_s0;
  undefined1 extraout_var [12];
  UnityEngine_Rect __this_00;
  float left;
  float top;
  float width;
  float height;
  undefined8 uVar8;
  int in_stack_00000000;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  int iStack_50;
  code *pcStack_4c;
  int iStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 *puStack_3c;
  undefined4 uStack_38;
  undefined4 *puStack_34;
  undefined4 in_stack_ffffffd8;
  undefined4 uStack_24;
  
  pvVar5 = __this->m_SpriteSet;
  if (pvVar5 != (void *)0x0) {
    if (*(int *)((int)pvVar5 + 0xc) == 0) {
      func_0x00e89b48();
      func_0x00e89944();
      method = extraout_r1;
    }
    if (*(int *)((int)pvVar5 + 0x10) == 0) {
      return;
    }
    pvVar5 = __this->m_SpriteSet;
    if (pvVar5 != (void *)0x0) {
      if (*(int *)((int)pvVar5 + 0xc) == 0) {
        func_0x00e89b48(0,method);
        func_0x00e89944();
      }
      iVar4 = *(int *)((int)pvVar5 + 0x10);
      if (iVar4 != 0) {
        if (cRam0141cec8 == '\0') {
          uVar2 = func_0x00e8e7f8(0x14f);
          *(undefined4 *)PTR_DAT_0127d8b4 = uVar2;
          cRam0141cec8 = '\x01';
        }
        puVar1 = PTR_DAT_0127d8b4;
        if (*(int *)(iVar4 + 8) != 0) {
          iVar6 = 0;
          do {
            func_0x00e97d5c((int)register0x00000054 + -0x28,0x17);
            iVar3 = (*(code *)*uStack_24)(in_stack_ffffffd8);
            if (iVar3 <= iVar6) {
              return;
            }
            if (*(int *)(iVar4 + 8) == 0) break;
            func_0x00e97d5c((int)register0x00000054 + -0x28,0x15);
            iVar3 = (*(code *)*uStack_24)(in_stack_ffffffd8,iVar6);
            if (iVar3 != 0) {
              if (*(int *)(iVar4 + 8) == 0) break;
              func_0x00e97d5c((int)register0x00000054 + -0x28,0x15);
              uVar2 = (*(code *)*uStack_24)(in_stack_ffffffd8,iVar6);
              iVar3 = func_0x000ee34c(uVar2,*(undefined4 *)puVar1);
              if (iVar3 == 0) break;
              iVar3 = func_0x000ee34c(uVar2,*(undefined4 *)puVar1);
              *(undefined4 *)(iVar3 + 0x30) = 0;
              *(undefined1 *)(iVar3 + 0x6c) = 1;
            }
            iVar6 = iVar6 + 1;
          } while (*(int *)(iVar4 + 8) != 0);
          func_0x00e899f0();
        }
        return;
      }
    }
  }
  uVar8 = func_0x00e899f0();
  iVar6 = (int)((ulonglong)uVar8 >> 0x20);
  iVar4 = (int)uVar8;
  if (cRam0141ce48 == '\0') {
    uVar2 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar2;
    cRam0141ce48 = '\x01';
  }
  if (in_stack_00000000 == 3) {
    if (iVar6 == *(int *)(iVar4 + 0x38)) {
      func_0x00e97d5c(&uStack_38,4,iVar4);
      pcVar7 = (code *)*puStack_34;
      iVar3 = (*pcVar7)(uStack_38,extraout_r2,extraout_r3);
      if (iVar3 == 1) {
        if (*(int *)(iVar4 + 8) == 0) {
          pvVar5 = (void *)func_0x00e899f0();
          __this_00.m_YMin = (float)extraout_var._0_4_;
          __this_00.m_Width = (float)extraout_var._4_4_;
          __this_00.m_Height = (float)extraout_var._8_4_;
          __this_00.m_XMin = extraout_s0;
          uStack_44 = 0xff78f;
          uStack_54 = 0x141ce48;
          iStack_50 = iVar6;
          pcStack_4c = pcVar7;
          iStack_48 = (int)register0x00000054 + -0x18;
          System.Object::_ctor(pvVar5,(void *)0x0);
          uStack_60 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
          uStack_5c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
          uStack_58 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
          *(undefined4 *)((int)pvVar5 + 8) = 0;
          *(undefined4 *)((int)pvVar5 + 0xc) = 0;
          uStack_64 = 0;
          UnityEngine.Rect::_ctor(__this_00,left,top,width,height,&uStack_64);
          *(undefined4 *)((int)pvVar5 + 0x10) = uStack_64;
          *(undefined4 *)((int)pvVar5 + 0x14) = uStack_60;
          *(undefined4 *)((int)pvVar5 + 0x18) = uStack_5c;
          *(undefined4 *)((int)pvVar5 + 0x1c) = uStack_58;
          *(undefined2 *)((int)pvVar5 + 0x20) = 0x101;
          return;
        }
        func_0x00e97d9c(&uStack_38,1,*(undefined4 *)PTR_DAT_0127d394);
        uStack_40 = 0;
        puStack_3c = puStack_34;
        (*(code *)*puStack_34)(uStack_38,iVar4,0,0);
        *(undefined4 *)(iVar4 + 0x38) = 0xffffffff;
      }
    }
  }
  else if (in_stack_00000000 == 0) {
    *(int *)(iVar4 + 0x38) = iVar6;
  }
  return;
}
