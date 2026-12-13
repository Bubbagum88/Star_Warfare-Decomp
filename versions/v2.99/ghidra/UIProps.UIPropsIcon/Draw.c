// UIProps.UIPropsIcon - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIProps_UIPropsIcon__Draw (UIProps_UIPropsIcon_o* __this, const MethodInfo* method);
// RVA 0x421f38

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIProps.UIPropsIcon::Draw(UIProps_UIPropsIcon *__this,void *method)

{
  int in_r3;
  int iVar1;
  uint unaff_r4;
  int unaff_r8;
  int unaff_r11;
  undefined4 in_r12;
  undefined4 *puVar2;
  int unaff_lr;
  uint in_fpscr;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr2;
  undefined4 in_cr9;
  undefined4 in_s2;
  undefined1 auStack_24 [4];
  undefined1 auStack_10 [8];
  
  puVar2 = (undefined4 *)auStack_10;
  *(void **)((int)method * 0x400000) = method;
  iVar1 = in_r3 + 0xb0;
  if ((int)(unaff_lr + (unaff_r4 >> 0x10)) < 0 != SCARRY4(unaff_lr,unaff_r4 >> 0x10)) {
    puVar2 = (undefined4 *)auStack_24;
    VectorSignedToFloat(in_s2,(byte)(in_fpscr >> 0x16) & 3);
    coprocessor_function(0,8,0,in_cr0,in_cr1,in_cr0);
    goto LAB_00432c82;
  }
  method = (void *)(iVar1 * 0x4000000 >> 0x20);
  do {
    puVar2[2] = 0x432ca2;
    puVar2[1] = puVar2 + 3;
    *puVar2 = in_r12;
    puVar2[-1] = iVar1;
    coprocessor_moveto(5,4,4,(uint)*(ushort *)((int)method + 0x10),in_cr9,in_cr2);
    method = (void *)(unaff_r11 + (unaff_r8 >> 0x20));
    iVar1 = -0x18610000;
    puVar2[-2] = 0x432322;
    puVar2[-3] = puVar2 + -1;
    puVar2[-4] = in_r12;
    puVar2[-5] = 0xe5900000;
    puVar2[-6] = 0xe79f0000;
    puVar2 = puVar2 + -6;
    *(undefined4 *)in_r12 = in_r12;
LAB_00432c82:
    unaff_r8 = coprocessor_movefromRt(8,0,1,in_cr0,in_cr0);
  } while( true );
}
