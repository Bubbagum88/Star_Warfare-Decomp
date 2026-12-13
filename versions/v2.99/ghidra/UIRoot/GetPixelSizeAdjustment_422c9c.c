// UIRoot - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// float UIRoot__GetPixelSizeAdjustment (Il2CppObject* __this, UnityEngine_GameObject_o* go, const MethodInfo* method);
// RVA 0x422c9c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float UIRoot::GetPixelSizeAdjustment(void *__this,UnityEngine_GameObject *go,void *method)

{
  undefined4 in_r3;
  int unaff_r8;
  int unaff_r11;
  undefined4 in_r12;
  undefined4 in_cr0;
  undefined4 in_cr2;
  undefined4 in_cr9;
  
  do {
    *(undefined4 *)((int)register0x00000054 + -4) = 0x432ca2;
    *(BADSPACEBASE **)((int)register0x00000054 + -8) = register0x00000054;
    *(undefined4 *)((int)register0x00000054 + -0xc) = in_r12;
    *(undefined4 *)((int)register0x00000054 + -0x10) = in_r3;
    coprocessor_moveto(5,4,4,(uint)*(ushort *)&go[1].monitor,in_cr9,in_cr2);
    go = (UnityEngine_GameObject *)(unaff_r11 + (unaff_r8 >> 0x20));
    in_r3 = 0xe79f0000;
    *(undefined4 *)((int)register0x00000054 + -0x14) = 0x432322;
    *(undefined1 **)((int)register0x00000054 + -0x18) =
         (undefined1 *)((int)register0x00000054 + -0x10);
    *(undefined4 *)((int)register0x00000054 + -0x1c) = in_r12;
    *(undefined4 *)((int)register0x00000054 + -0x20) = 0xe5900000;
    *(undefined4 *)((int)register0x00000054 + -0x24) = 0xe79f0000;
    *(undefined4 *)in_r12 = in_r12;
    unaff_r8 = coprocessor_movefromRt(8,0,1,in_cr0,in_cr0);
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x18);
  } while( true );
}
