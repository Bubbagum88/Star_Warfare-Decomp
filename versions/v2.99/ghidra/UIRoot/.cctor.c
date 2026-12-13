// UIRoot - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIRoot___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x4236dc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIRoot::_cctor(void *__this,void *method)

{
  int iVar1;
  int iVar2;
  int unaff_r5;
  int iVar3;
  uint unaff_r8;
  int unaff_r11;
  undefined4 in_r12;
  undefined4 *puVar4;
  int unaff_lr;
  undefined4 in_cr0;
  undefined4 in_cr2;
  undefined4 in_cr9;
  undefined1 auStack_10 [8];
  
  puVar4 = (undefined4 *)auStack_10;
  iVar1 = unaff_lr + (unaff_r8 >> 6);
  iVar2 = unaff_r5 << 4;
  do {
    *(undefined4 *)in_r12 = in_r12;
    iVar3 = coprocessor_movefromRt(8,0,1,in_cr0,in_cr0);
    puVar4[2] = 0x432ca2;
    puVar4[1] = puVar4 + 3;
    *puVar4 = in_r12;
    puVar4[-1] = iVar2;
    coprocessor_moveto(5,4,4,(uint)*(ushort *)(iVar1 + 0x10),in_cr9,in_cr2);
    iVar1 = unaff_r11 + (iVar3 >> 0x20);
    iVar2 = -0x18610000;
    puVar4[-2] = 0x432322;
    puVar4[-3] = puVar4 + -1;
    puVar4[-4] = in_r12;
    puVar4[-5] = 0xe5900000;
    puVar4[-6] = 0xe79f0000;
    puVar4 = puVar4 + -6;
  } while( true );
}
