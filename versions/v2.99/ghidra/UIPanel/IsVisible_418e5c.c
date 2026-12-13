// UIPanel - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool UIPanel__IsVisible (UIPanel_o* __this, UIWidget_o* w, const MethodInfo* method);
// RVA 0x418e5c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UIPanel::IsVisible(UIPanel *__this,UIWidget *w,void *method)

{
  uint uVar1;
  int in_r3;
  int unaff_r5;
  uint unaff_r8;
  int unaff_r10;
  int iVar2;
  undefined4 in_cr0;
  undefined4 in_cr4;
  undefined4 in_cr7;
  undefined4 in_cr10;
  undefined1 auStack_90 [128];
  
  coprocessor_movefromRt(10,1,0,in_cr4,in_cr0);
  coprocessor_store(0,in_cr0,auStack_90 + 0x80);
  uVar1 = unaff_r10 + ((int)__this >> 0x20) & (int)unaff_r8 >> 0x1c;
  iVar2 = coprocessor_movefromRt(0xb,4,0,in_cr7,in_cr10);
  *(uint *)uVar1 = uVar1;
  iVar2 = iVar2 + (unaff_r8 >> 7);
  *(int *)(iVar2 >> 0x20) = in_r3;
  *(short *)(in_r3 + unaff_r5) = (short)(iVar2 >> 0x1f);
  return SUB41(in_r3,0);
}
