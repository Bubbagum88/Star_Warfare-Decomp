// UISprite - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UISprite__Rotate (UISprite_o* __this, UnityEngine_Vector2_array* v, int32_t offset, const MethodInfo* method);
// RVA 0x517f44

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISprite::Rotate(UISprite *__this,void *v,int offset,void *method)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  uStack_24 = 0;
  uStack_28 = 0;
  if (0 < offset) {
    do {
      if (v == (void *)0x0) {
        func_0x00bbf674();
      }
      if (*(uint *)((int)v + 0xc) < 4) {
        uVar3 = func_0x00bc04b4();
        func_0x00bbf534(uVar3,0);
        uVar3 = *(undefined4 *)((int)v + 0x28);
        if (*(uint *)((int)v + 0xc) < 4) {
          uVar2 = func_0x00bc04b4();
          func_0x00bbf534(uVar2,0);
        }
      }
      else {
        uVar3 = *(undefined4 *)((int)v + 0x28);
      }
      func_0x00ae916c(&uStack_28,uVar3,*(undefined4 *)((int)v + 0x2c),0);
      uVar1 = *(uint *)((int)v + 0xc);
      if (uVar1 < 3) {
        uVar3 = func_0x00bc04b4();
        func_0x00bbf534(uVar3,0);
        uVar1 = *(uint *)((int)v + 0xc);
      }
      uVar3 = *(undefined4 *)((int)v + 0x24);
      if (uVar1 < 4) {
        uVar2 = func_0x00bc04b4();
        func_0x00bbf534(uVar2,0);
        uVar1 = *(uint *)((int)v + 0xc);
        *(undefined4 *)((int)v + 0x28) = uVar3;
        if (uVar1 < 3) {
          uVar3 = func_0x00bc04b4();
          func_0x00bbf534(uVar3,0);
          uVar1 = *(uint *)((int)v + 0xc);
        }
        uVar3 = *(undefined4 *)((int)v + 0x20);
        if (3 < uVar1) goto LAB_00528170;
        uVar2 = func_0x00bc04b4();
        func_0x00bbf534(uVar2,0);
        uVar1 = *(uint *)((int)v + 0xc);
        *(undefined4 *)((int)v + 0x2c) = uVar3;
        if (uVar1 < 2) {
          uVar3 = func_0x00bc04b4();
          func_0x00bbf534(uVar3,0);
          uVar1 = *(uint *)((int)v + 0xc);
        }
        uVar3 = *(undefined4 *)((int)v + 0x1c);
        if (2 < uVar1) goto LAB_00528178;
        uVar2 = func_0x00bc04b4();
        func_0x00bbf534(uVar2,0);
        uVar1 = *(uint *)((int)v + 0xc);
        *(undefined4 *)((int)v + 0x20) = uVar3;
        if (uVar1 < 2) {
          uVar3 = func_0x00bc04b4();
          func_0x00bbf534(uVar3,0);
          uVar1 = *(uint *)((int)v + 0xc);
        }
        uVar3 = *(undefined4 *)((int)v + 0x18);
        if (2 < uVar1) goto LAB_00528180;
        uVar2 = func_0x00bc04b4();
        func_0x00bbf534(uVar2,0);
        uVar1 = *(uint *)((int)v + 0xc);
        *(undefined4 *)((int)v + 0x24) = uVar3;
        if (uVar1 == 0) {
          uVar3 = func_0x00bc04b4();
          func_0x00bbf534(uVar3,0);
          uVar1 = *(uint *)((int)v + 0xc);
        }
        uVar3 = *(undefined4 *)((int)v + 0x14);
        if (1 < uVar1) goto LAB_00528188;
        uVar2 = func_0x00bc04b4();
        func_0x00bbf534(uVar2,0);
        uVar1 = *(uint *)((int)v + 0xc);
        *(undefined4 *)((int)v + 0x18) = uVar3;
        if (uVar1 == 0) {
          uVar3 = func_0x00bc04b4();
          func_0x00bbf534(uVar3,0);
          uVar1 = *(uint *)((int)v + 0xc);
        }
        uVar3 = *(undefined4 *)((int)v + 0x10);
        if (1 < uVar1) goto LAB_00528190;
        uVar2 = func_0x00bc04b4();
        func_0x00bbf534(uVar2,0);
        uVar2 = uStack_24;
        *(undefined4 *)((int)v + 0x1c) = uVar3;
        if (*(int *)((int)v + 0xc) != 0) goto LAB_00528198;
        uVar3 = func_0x00bc04b4();
        func_0x00bbf534(uVar3,0);
        uVar3 = uStack_28;
        *(undefined4 *)((int)v + 0x10) = uVar2;
        if (*(int *)((int)v + 0xc) == 0) {
          uVar2 = func_0x00bc04b4();
          func_0x00bbf534(uVar2,0);
        }
      }
      else {
        *(undefined4 *)((int)v + 0x28) = uVar3;
        uVar3 = *(undefined4 *)((int)v + 0x20);
LAB_00528170:
        *(undefined4 *)((int)v + 0x2c) = uVar3;
        uVar3 = *(undefined4 *)((int)v + 0x1c);
LAB_00528178:
        *(undefined4 *)((int)v + 0x20) = uVar3;
        uVar3 = *(undefined4 *)((int)v + 0x18);
LAB_00528180:
        *(undefined4 *)((int)v + 0x24) = uVar3;
        uVar3 = *(undefined4 *)((int)v + 0x14);
LAB_00528188:
        *(undefined4 *)((int)v + 0x18) = uVar3;
        uVar3 = *(undefined4 *)((int)v + 0x10);
LAB_00528190:
        *(undefined4 *)((int)v + 0x1c) = uVar3;
LAB_00528198:
        *(undefined4 *)((int)v + 0x10) = uStack_24;
        uVar3 = uStack_28;
      }
      offset = offset + -1;
      *(undefined4 *)((int)v + 0x14) = uVar3;
    } while (offset != 0);
  }
  return;
}
