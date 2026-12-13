// UIItemSlot - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIItemSlot__OnTooltip (UIItemSlot_o* __this, bool show, const MethodInfo* method);
// RVA 0x404920

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIItemSlot::OnTooltip(UIItemSlot *__this,bool show,void *method)

{
  code *pcVar1;
  bool bVar2;
  int iVar3;
  undefined4 unaff_r4;
  int iVar4;
  int iVar5;
  int *unaff_r8;
  int in_r12;
  undefined8 in_d16;
  undefined8 in_d18;
  uint uStack00000168;
  
  *(undefined4 *)unaff_r4 = unaff_r4;
  bVar2 = (bool)hasExclusiveAccess((undefined4 *)(in_r12 + 0x284));
  if (bVar2) {
    *(undefined4 *)(in_r12 + 0x284) = 0;
  }
  uStack00000168 = (uint)!bVar2;
  iVar3 = *unaff_r8;
  iVar4 = unaff_r8[1];
  iVar5 = unaff_r8[2];
  *(int *)iVar3 = iVar3;
  *(int *)(iVar3 + 4) = iVar4;
  *(int *)(iVar3 + 8) = iVar5;
  VectorHalvingAdd(in_d16,in_d18,2,0);
  software_interrupt(0x8c);
                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(0xe8,0x416850);
  (*pcVar1)();
}
