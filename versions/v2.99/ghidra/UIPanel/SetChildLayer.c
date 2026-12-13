// UIPanel - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIPanel__SetChildLayer (Il2CppObject* __this, UnityEngine_Transform_o* t, int32_t layer, const MethodInfo* method);
// RVA 0x41bb94

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIPanel::SetChildLayer(void *__this,UnityEngine_Transform *t,int layer,void *method)

{
  int iVar1;
  uint unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int iVar2;
  undefined4 in_r12;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr5;
  undefined4 in_cr7;
  
  while( true ) {
    *(undefined4 *)((int)register0x00000054 + -4) = 0x42bb9a;
    *(BADSPACEBASE **)((int)register0x00000054 + -8) = register0x00000054;
    *(undefined4 *)((int)register0x00000054 + -0xc) = in_r12;
    *(uint *)((int)register0x00000054 + -0x10) = unaff_r4;
    *(void **)((int)register0x00000054 + -0x14) = method;
    *(int *)((int)register0x00000054 + -0x18) = layer;
    coprocessor_movefromRt(10,5,0,in_cr5,in_cr0);
    coprocessor_movefromRt(0,7,4,in_cr1,in_cr7);
    *(undefined1 *)(layer + 0x1c) = 0;
    *(undefined1 *)(unaff_r5 + 0x1b) = 0;
    iVar1 = (int)t * 0x100000;
    *(int *)(iVar1 + 0x18) = iVar1;
    *(undefined1 *)((int)t * 0x500000) = 0;
    *(undefined2 *)((int)method + unaff_r5 + 0xfc) = 0;
    *(undefined2 *)(unaff_r6 + iVar1) = 0;
    if (((uint)t & 0x400) != 0 && ((uint)t & 0x3ff) != 0) break;
    iVar2 = *(int *)((int)register0x00000054 + 0x1d8);
    *(undefined2 *)((int)method * 2) = 0;
    *(undefined2 *)(unaff_r6 + layer) = 0;
    *(undefined2 *)(iVar1 + layer) = 0;
    *(short *)(iVar2 + (int)t * 0x400000) = (short)(((uint)t & 0xfff) >> 3);
    unaff_r6 = unaff_r6 + 0xc4;
    unaff_r4 = (uint)*(byte *)(layer + 0x1a);
    t = (UnityEngine_Transform *)(unaff_r4 << 2);
    unaff_r5 = unaff_r5 + 0xfc;
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x18);
  }
  coprocessor_load(0,in_cr0,unaff_r5 + 0x19c);
  iVar2 = *(int *)(iVar1 + 8);
  iVar1 = *(int *)(iVar1 + 0xc);
  *(int *)((int)register0x00000054 + (int)t * 0x400000 + -0x18) = iVar2;
  *(short *)(iVar2 + iVar1) = (short)(int *)((int)register0x00000054 + (int)t * 0x400000 + -0x18);
  *(undefined4 *)((int)register0x00000054 + -0x1c) = 0x42c77a;
  *(undefined1 **)((int)register0x00000054 + -0x20) =
       (undefined1 *)((int)register0x00000054 + -0x18);
  *(undefined4 *)((int)register0x00000054 + -0x24) = in_r12;
  *(int *)((int)register0x00000054 + -0x28) = iVar2;
  return;
}
