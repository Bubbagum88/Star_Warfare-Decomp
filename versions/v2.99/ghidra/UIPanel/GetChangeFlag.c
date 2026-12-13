// UIPanel - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// int32_t UIPanel__GetChangeFlag (UIPanel_o* __this, UINode_o* start, const MethodInfo* method);
// RVA 0x41a2dc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int UIPanel::GetChangeFlag(UIPanel *__this,UINode *start,void *method)

{
  ushort uVar1;
  int iVar2;
  int extraout_r2;
  int unaff_r5;
  undefined4 extraout_r12;
  undefined1 *puVar3;
  undefined8 uVar4;
  undefined1 uStack00000048;
  
  uVar4 = func_0x0039ec1c(0,start,__this,__this,method);
  *(char *)((int)((ulonglong)uVar4 >> 0x20) + (int)uVar4) = (char)((ulonglong)uVar4 >> 0x20);
  func_0x0016e4e0(0);
  *(undefined4 *)(extraout_r2 + unaff_r5) = 0;
  iVar2 = 0x42aea9;
  puVar3 = &uStack00000048;
  do {
    uVar1 = *(ushort *)(iVar2 + unaff_r5);
    *(undefined4 *)(puVar3 + -4) = 0x42bffe;
    *(undefined1 **)(puVar3 + -8) = puVar3;
    *(undefined4 *)(puVar3 + -0xc) = extraout_r12;
    *(uint *)(puVar3 + -0x10) = (uint)uVar1;
    *(undefined4 *)(puVar3 + -0x14) = 0xe1a0a001;
    iVar2 = 0;
    *(undefined4 *)(puVar3 + 300) = 0xe1a000;
    puVar3 = puVar3 + -0x14;
  } while( true );
}
