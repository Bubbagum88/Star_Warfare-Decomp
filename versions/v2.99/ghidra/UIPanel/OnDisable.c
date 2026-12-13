// UIPanel - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIPanel__OnDisable (UIPanel_o* __this, const MethodInfo* method);
// RVA 0x41a124

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIPanel::OnDisable(UIPanel *__this,void *method)

{
  ushort uVar1;
  int iVar2;
  int extraout_r2;
  int unaff_r5;
  undefined4 extraout_r12;
  undefined4 *puVar3;
  undefined4 uStack_14;
  
  uStack_14 = 0xe3510000;
  *(char *)((int)method + (int)__this) = (char)method;
  func_0x0016e4e0(0);
  *(undefined4 *)(extraout_r2 + unaff_r5) = 0;
  iVar2 = 0x42aea9;
  puVar3 = &uStack_14;
  do {
    uVar1 = *(ushort *)(iVar2 + unaff_r5);
    *(undefined4 *)((int)puVar3 + -4) = 0x42bffe;
    *(undefined4 **)((int)puVar3 + -8) = puVar3;
    *(undefined4 *)((int)puVar3 + -0xc) = extraout_r12;
    *(uint *)((int)puVar3 + -0x10) = (uint)uVar1;
    *(undefined4 *)((int)puVar3 + -0x14) = 0xe1a0a001;
    iVar2 = 0;
    *(undefined4 *)((int)puVar3 + 300) = 0xe1a000;
    puVar3 = (undefined4 *)((int)puVar3 + -0x14);
  } while( true );
}
