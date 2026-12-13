// UIListPlayer.UIPlayerIcon - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIListPlayer_UIPlayerIcon___ctor (UIListPlayer_UIPlayerIcon_o* __this, const MethodInfo* method);
// RVA 0x40bd14

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIListPlayer.UIPlayerIcon::_ctor(UIListPlayer_UIPlayerIcon *__this,void *method)

{
  UIListPlayer_UIPlayerIcon *pUVar1;
  undefined4 *puVar2;
  void *pvVar3;
  UIListPlayer_UIPlayerIcon *in_r3;
  int iVar4;
  void *pvVar5;
  uint uVar6;
  int unaff_r8;
  int in_r12;
  int unaff_lr;
  
  do {
    pUVar1 = __this;
    *(undefined4 *)((int)register0x00000054 + -4) = 0x41bd1a;
    *(BADSPACEBASE **)((int)register0x00000054 + -8) = register0x00000054;
    *(int *)((int)register0x00000054 + -0xc) = in_r12;
    *(UIListPlayer_UIPlayerIcon **)((int)register0x00000054 + -0x10) = in_r3;
    pvVar3 = in_r3->klass;
    pvVar5 = in_r3->monitor;
    uVar6 = (uint)uRame5900030;
    iVar4 = (int)&pUVar1->klass + unaff_lr;
    *(int *)iVar4 = iVar4;
    puVar2 = (undefined4 *)(unaff_lr + (unaff_r8 >> 1));
    *puVar2 = pvVar5;
    iVar4 = (int)*(char *)((int)&pUVar1->klass + (int)pvVar3);
    *(uint *)(in_r12 + -4) = uVar6;
    *(void **)(in_r12 + -8) = pvVar5;
    __this = (UIListPlayer_UIPlayerIcon *)(0xa1 - unaff_r8);
    in_r12 = in_r12 + -8;
    *(undefined4 *)(iVar4 + -0x280) = __this;
    *(UIListPlayer_UIPlayerIcon **)(iVar4 + -0x27c) = __this;
    *(undefined4 *)((int)register0x00000054 + -0x14) = 0x41ba1e;
    *(undefined1 **)((int)register0x00000054 + -0x18) =
         (undefined1 *)((int)register0x00000054 + -0x10);
    *(int *)((int)register0x00000054 + -0x1c) = in_r12;
    *(undefined4 **)((int)register0x00000054 + -0x20) = (undefined4 *)(iVar4 + -0x280);
    *(UIListPlayer_UIPlayerIcon **)((int)register0x00000054 + -0x24) = pUVar1;
    *(int *)((int)register0x00000054 + -0x28) = iVar4 << 2;
    *(char *)((int)puVar2 + 5) = (char)method;
    method = *(void **)((int)register0x00000054 + 0x88);
    in_r3 = pUVar1;
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x28);
  } while( true );
}
