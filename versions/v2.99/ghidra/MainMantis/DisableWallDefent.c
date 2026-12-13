// MainMantis - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void MainMantis__DisableWallDefent (MainMantis_o* __this, const MethodInfo* method);
// RVA 0x277eec

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x002883f0) */
/* WARNING: Removing unreachable block (ram,0x002889f0) */
/* WARNING: Removing unreachable block (ram,0x002889fc) */
/* WARNING: Removing unreachable block (ram,0x00276d08) */
/* WARNING: Removing unreachable block (ram,0x00276d2c) */
/* WARNING: Removing unreachable block (ram,0x00276d48) */
/* WARNING: Removing unreachable block (ram,0x00276d68) */
/* WARNING: Removing unreachable block (ram,0x00276d6c) */
/* WARNING: Removing unreachable block (ram,0x00276d78) */
/* WARNING: Removing unreachable block (ram,0x00276d84) */
/* WARNING: Removing unreachable block (ram,0x00276dc0) */
/* WARNING: Removing unreachable block (ram,0x00276dc4) */
/* WARNING: Removing unreachable block (ram,0x00276df0) */
/* WARNING: Removing unreachable block (ram,0x00276dfc) */
/* WARNING: Removing unreachable block (ram,0x00276e00) */
/* WARNING: Removing unreachable block (ram,0x00287cea) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MainMantis::DisableWallDefent(MainMantis *__this,void *method)

{
  code *pcVar1;
  undefined2 uVar2;
  int unaff_r4;
  int unaff_r6;
  
  uVar2 = (undefined2)unaff_r4;
  *(undefined2 *)(unaff_r4 + 0x10) = uVar2;
  *(undefined2 *)(unaff_r6 + 0xc) = uVar2;
  *(undefined2 *)((int)method + 0xc) = uVar2;
                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(0xac,0x2883c8);
  (*pcVar1)();
}
