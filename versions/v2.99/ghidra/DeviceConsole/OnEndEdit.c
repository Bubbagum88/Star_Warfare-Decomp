// DeviceConsole - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void DeviceConsole__OnEndEdit (DeviceConsole_o* __this, const MethodInfo* method);
// RVA 0x356ca4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DeviceConsole::OnEndEdit(DeviceConsole *__this,void *method)

{
  ushort uVar1;
  uint uVar2;
  undefined1 *puVar3;
  undefined1 *in_r2;
  int in_r3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  
  uVar2 = 0;
  iVar6 = -0x18610000;
  *in_r2 = 0;
  *(undefined1 *)(in_r3 * 0x20 + 0xd) = 0;
  do {
    iVar6 = *(int *)(iVar6 + 4);
    *(char *)(iVar6 + 10) = (char)(iVar6 << 2);
    *(short *)((int)method + 0x38) = (short)(iVar6 << 4);
    iVar5 = *(int *)(iVar6 * 0x10 + 4);
    puVar4 = (undefined4 *)(iVar5 * 4);
    *(short *)(in_r3 + 0x34) = (short)uVar2;
    puVar3 = (undefined1 *)*puVar4;
    iVar6 = puVar4[2];
    uVar7 = puVar4[3];
    uVar1 = *(ushort *)(iVar6 + (int)method);
    uVar2 = (uint)uVar1;
  } while (iVar5 << 4 < 0);
  if (iVar5 << 4 < 0) {
    *(undefined4 *)(iVar6 + 0x58) = 0;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *(char *)(uVar2 + 2) = (char)(iVar5 << 4);
  *puVar3 = (char)uVar1;
  *(undefined4 *)(puVar3 + 0x24) = uVar7;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
