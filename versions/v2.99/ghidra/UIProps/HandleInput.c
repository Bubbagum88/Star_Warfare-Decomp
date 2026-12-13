// UIProps - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool UIProps__HandleInput (UIProps_o* __this, UITouchInner_o touch, const MethodInfo* method);
// RVA 0x421904

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UIProps::HandleInput(UIProps *__this,UITouchInner touch,void *method)

{
  int iVar1;
  int unaff_r6;
  int unaff_r8;
  int unaff_r11;
  undefined4 in_r12;
  undefined4 *puVar2;
  undefined4 in_cr0;
  undefined4 in_cr2;
  undefined4 in_cr9;
  undefined1 auStack_18 [8];
  
  puVar2 = (undefined4 *)auStack_18;
  *(UIProps **)((int)&__this->klass + unaff_r6) = __this;
  iVar1 = ((int)touch.position.y << 0x1a) >> 0x20;
  do {
    puVar2[2] = 0x432ca2;
    puVar2[1] = puVar2 + 3;
    *puVar2 = in_r12;
    puVar2[-1] = touch.position.y;
    coprocessor_moveto(5,4,4,(uint)*(ushort *)(iVar1 + 0x10),in_cr9,in_cr2);
    iVar1 = unaff_r11 + (unaff_r8 >> 0x20);
    touch.position.y = -1.5017125e+24;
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
