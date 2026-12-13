// UISliderTab - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UISliderTab__HandleEvent (UISliderTab_o* __this, UIControl_o* control, int32_t command, float wparam, float lparam, const MethodInfo* method);
// RVA 0x50ef8c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderTab::HandleEvent
               (UISliderTab *__this,UIControl *control,int command,float wparam,float lparam,
               void *method)

{
  int iVar1;
  uint unaff_r4;
  int iVar2;
  int unaff_r5;
  int unaff_r7;
  int unaff_r8;
  int unaff_r10;
  undefined4 in_r12;
  undefined4 extraout_r12;
  undefined4 *puVar3;
  undefined8 uVar4;
  undefined4 uStack_14;
  
  uVar4 = CONCAT44(lparam,wparam);
  uStack_14 = 0xe5901060;
  puVar3 = &uStack_14;
  *(undefined1 **)((int)&control->klass + unaff_r5) = (undefined1 *)((int)&__this->monitor + 2);
  iVar2 = unaff_r10;
  iVar1 = -0x1a6fefa0;
  do {
    *(short *)(*(ushort *)(iVar2 + 0x10) + 0x22) = (short)unaff_r7;
    *(undefined4 *)((int)puVar3 + -4) = 0x51fae2;
    *(undefined4 **)((int)puVar3 + -8) = puVar3;
    *(undefined4 *)((int)puVar3 + -0xc) = in_r12;
    *(uint *)((int)puVar3 + -0x10) = unaff_r4;
    *(int *)((int)puVar3 + -0x14) = iVar1;
    puVar3 = (undefined4 *)((int)puVar3 + -0x14);
    uRam00000000 = (uint)*(byte *)(unaff_r7 + 0xf);
    iVar2 = uRam00000000 * 8;
    iRam00000004 = iVar2;
    uVar4 = func_0x00920828((int)uVar4,(int)((ulonglong)uVar4 >> 0x20),0,uRam00000000,unaff_r10);
    unaff_r7 = *(int *)(iVar2 + 0x10);
    unaff_r4 = iVar2 + 0x14U & *(int *)(iVar2 + 0xc) - 0x4cU;
    iVar2 = unaff_r10 + unaff_r8 * 0x10;
    iVar1 = iVar2;
    in_r12 = extraout_r12;
  } while( true );
}
