// UIPanelX - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool UIPanelX__HandleInput (UIPanelX_o* __this, UITouchInner_o touch, const MethodInfo* method);
// RVA 0x40ba18

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UIPanelX::HandleInput(UIPanelX *__this,UITouchInner touch,void *method)

{
  UIPanelX *pUVar1;
  void *pvVar2;
  int iVar3;
  undefined4 *unaff_r4;
  void *pvVar4;
  undefined4 unaff_r6;
  uint uVar5;
  int unaff_r8;
  int in_r12;
  int unaff_lr;
  
  do {
    pUVar1 = __this;
    *(undefined4 *)((int)register0x00000054 + -4) = 0x41ba1e;
    *(BADSPACEBASE **)((int)register0x00000054 + -8) = register0x00000054;
    *(int *)((int)register0x00000054 + -0xc) = in_r12;
    *(undefined4 **)((int)register0x00000054 + -0x10) = unaff_r4;
    *(float *)((int)register0x00000054 + -0x14) = touch.position.y;
    *(float *)((int)register0x00000054 + -0x18) = touch.position.x;
    *(char *)(touch.fingerId + 5) = (char)unaff_r6;
    unaff_r6 = *(undefined4 *)((int)register0x00000054 + 0x98);
    *(undefined4 *)((int)register0x00000054 + -0x1c) = 0x41bd1a;
    *(undefined1 **)((int)register0x00000054 + -0x20) =
         (undefined1 *)((int)register0x00000054 + -0x18);
    *(int *)((int)register0x00000054 + -0x24) = in_r12;
    *(float *)((int)register0x00000054 + -0x28) = touch.position.y;
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x28);
    pvVar2 = ((UIPanelX *)touch.position.y)->klass;
    pvVar4 = ((UIPanelX *)touch.position.y)->monitor;
    uVar5 = (uint)uRame5900030;
    iVar3 = (int)&pUVar1->klass + unaff_lr;
    *(int *)iVar3 = iVar3;
    touch.fingerId = unaff_lr + (unaff_r8 >> 1);
    *(void **)touch.fingerId = pvVar4;
    iVar3 = (int)*(char *)((int)&pUVar1->klass + (int)pvVar2);
    touch.position.x = (float)(iVar3 << 2);
    *(uint *)(in_r12 + -4) = uVar5;
    *(void **)(in_r12 + -8) = pvVar4;
    __this = (UIPanelX *)(0xa1 - unaff_r8);
    in_r12 = in_r12 + -8;
    unaff_r4 = (undefined4 *)(iVar3 + -0x280);
    *unaff_r4 = __this;
    *(UIPanelX **)(iVar3 + -0x27c) = __this;
    touch.position.y = (float)pUVar1;
  } while( true );
}
