// PlayerLoginResponse - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void PlayerLoginResponse__ReadData (PlayerLoginResponse_o* __this, System_Byte_array* data, const MethodInfo* method);
// RVA 0x315728

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerLoginResponse::ReadData(PlayerLoginResponse *__this,void *data,void *method)

{
  undefined1 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  undefined1 *puVar5;
  int iVar6;
  undefined *puVar7;
  int unaff_r5;
  int iVar8;
  void *pvVar9;
  int *piVar10;
  int unaff_r7;
  char in_OV;
  float fVar11;
  undefined1 uStack00000000;
  undefined1 uStack00000010;
  int iStack000000a0;
  int iStack000000b0;
  int iStack00000130;
  undefined1 auStack_7ffffffe [2147483630];
  
  puVar2 = *(undefined4 **)(unaff_r7 + 4);
  piVar4 = *(int **)(unaff_r7 + 0xc);
  piVar10 = *(int **)(unaff_r7 + 0x14);
  iVar6 = (int)piVar10 << 2;
  if (iVar6 != 0 && iVar6 < 0 == (bool)in_OV) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *puVar2 = piVar4;
  puVar2[1] = iVar6;
  puVar2[2] = piVar10;
  puVar7 = (undefined *)((uint)piVar4 >> 0x11);
  iStack000000b0 = (int)piVar10 << 2;
  iStack00000130 = (int)piVar10 << 2;
  *piVar4 = iStack000000b0;
  piVar4[1] = (int)piVar4;
  piVar4[2] = (int)puVar7;
  piVar4[3] = unaff_r5;
  piVar4[4] = (int)piVar10;
  iVar6 = (int)piVar10 * 4;
  *(int *)iVar6 = iVar6;
  *(int **)(iVar6 + 4) = piVar4;
  *piVar10 = iVar6;
  piVar10[1] = (int)piVar4;
  piVar10[2] = (int)puVar7;
  piVar10[3] = (int)piVar10;
  iVar8 = 0xd4;
  iStack000000a0 = (int)piVar10 << 2;
  *(undefined **)(iVar6 + 0x40) = puVar7;
  piVar4[0xf] = (int)puVar7;
  puVar1 = (undefined1 *)((int)piVar10 * 4 + -0x9c);
  puVar5 = &uStack00000010;
  if ((int)piVar10 << 2 < 0) {
    *puVar1 = (char)puVar1;
    iVar3 = iVar6;
  }
  else {
    *(char *)((int)piVar10 * 4 + 0x1f) = (char)puVar7;
    iVar8 = 0xe0;
    if (&uStack00000000 != (undefined1 *)0x0) {
      puVar5 = (undefined1 *)((int)register0x00000054 + 0x2b0);
    }
    puVar7 = &UNK_00b0bc74;
    puVar1 = (undefined1 *)0x0;
    iVar3 = (int)piVar10 << 2;
    iRam000000d4 = iVar6;
    puRam000000d8 = &uStack00000010;
    piRam000000dc = piVar10;
  }
  func_0x00b9583c(**(undefined4 **)(puVar1 + 0x32773c),(int)puVar1 >> 0x20,iVar3,puVar5);
  uRam00e72a3d = 1;
  pvVar9 = *(void **)(iVar8 + 8);
  if (puVar7 == (undefined *)0x0) {
    func_0x00bbf674();
  }
  iVar6 = *(int *)(puVar7 + 8);
  if (pvVar9 == (void *)0x0) {
    func_0x00bbf674();
  }
  pvVar9 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                     (pvVar9,iVar6,_DAT_00e691f0);
  if (pvVar9 == (void *)0x0) {
    func_0x00bbf674();
  }
  fVar11 = *(float *)((int)pvVar9 + 0xc);
  if (puVar7 == (undefined *)0x0) {
    func_0x00bbf674();
  }
  *(float *)((int)pvVar9 + 0xc) = fVar11 + *(float *)(puVar7 + 0xc);
  return;
}
