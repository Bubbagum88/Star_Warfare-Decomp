// UIProps.UIPropsIcon - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIProps_UIPropsIcon__Destory (UIProps_UIPropsIcon_o* __this, const MethodInfo* method);
// RVA 0x421f90

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIProps.UIPropsIcon::Destory(UIProps_UIPropsIcon *__this,void *method)

{
  int iVar1;
  int in_r3;
  int unaff_r8;
  int unaff_r11;
  undefined4 in_r12;
  undefined4 *puVar2;
  undefined4 in_cr0;
  undefined4 in_cr2;
  undefined4 in_cr9;
  undefined1 auStack_10 [8];
  
  puVar2 = (undefined4 *)auStack_10;
  (&__this->klass)[in_r3 * 0x10] = (void *)0xe8bd4c10;
  iVar1 = (in_r3 << 0x1a) >> 0x20;
  do {
    puVar2[2] = 0x432ca2;
    puVar2[1] = puVar2 + 3;
    *puVar2 = in_r12;
    puVar2[-1] = in_r3;
    coprocessor_moveto(5,4,4,(uint)*(ushort *)(iVar1 + 0x10),in_cr9,in_cr2);
    iVar1 = unaff_r11 + (unaff_r8 >> 0x20);
    in_r3 = -0x18610000;
    puVar2[-2] = 0x432322;
    puVar2[-3] = puVar2 + -1;
    puVar2[-4] = in_r12;
    puVar2[-5] = 0xe5900000;
    puVar2[-6] = 0xe79f0000;
    puVar2 = puVar2 + -6;
    *(undefined4 *)in_r12 = in_r12;
    unaff_r8 = coprocessor_movefromRt(8,0,1,in_cr0,in_cr0);
  } while( true );
}
