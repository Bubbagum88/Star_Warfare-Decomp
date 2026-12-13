// UIItemStorage - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIItemStorage___ctor (UIItemStorage_o* __this, const MethodInfo* method);
// RVA 0x405a60

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIItemStorage::_ctor(UIItemStorage *__this,void *method)

{
  code *pcVar1;
  bool bVar2;
  int iVar3;
  uint unaff_r4;
  int iVar4;
  int iVar5;
  int *unaff_r8;
  int in_r12;
  int unaff_lr;
  undefined8 in_d16;
  undefined8 in_d18;
  uint uStack00000170;
  
  bVar2 = (bool)hasExclusiveAccess((uint *)(in_r12 + 0x284));
  if (bVar2) {
    *(uint *)(in_r12 + 0x284) = (uint)*(ushort *)((unaff_lr + (unaff_r4 >> 1)) * 4 + 0x18);
  }
  uStack00000170 = (uint)!bVar2;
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
