// UIPanelX - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIPanelX__SendEvent (UIPanelX_o* __this, UIControl_o* control, int32_t command, float wparam, float lparam, const MethodInfo* method);
// RVA 0x41cd24

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIPanelX::SendEvent(UIPanelX *__this,UIControl *control,int command,float wparam,float lparam,
                        void *method)

{
  int iVar1;
  uint unaff_r4;
  undefined4 in_r12;
  
  do {
    *(undefined4 *)((int)register0x00000054 + -4) = 0x42cd2a;
    *(BADSPACEBASE **)((int)register0x00000054 + -8) = register0x00000054;
    *(undefined4 *)((int)register0x00000054 + -0xc) = in_r12;
    *(uint *)((int)register0x00000054 + -0x10) = unaff_r4;
    *(void **)((int)register0x00000054 + -0x14) = method;
    *(int *)((int)register0x00000054 + -0x18) = command;
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x18);
    *(uint *)command = unaff_r4;
    iVar1 = *(int *)((int)method + 0x74) * 4;
    *(int *)((int)method + 0x14) = iVar1;
    unaff_r4 = (uint)*(ushort *)(iVar1 + 8);
  } while( true );
}
