// UnitUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// System_Int16_array* UnitUI__GetDibInfo (UnitUI_o* __this, const MethodInfo* method);
// RVA 0x2b1a50

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * UnitUI::GetDibInfo(UnitUI *__this,void *method)

{
  undefined4 uVar1;
  void *pvVar2;
  undefined4 in_r2;
  uint uVar3;
  undefined4 *unaff_r5;
  uint unaff_r6;
  int *piVar4;
  undefined4 *unaff_r7;
  undefined4 *unaff_r9;
  undefined4 *puVar5;
  
  __this->klass = __this;
  if (((uint)unaff_r7 & 0x40000000) != 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  uVar3 = (unaff_r6 & 0x3fffffff) >> 0x14;
  *unaff_r7 = in_r2;
  unaff_r7[1] = uVar3;
  unaff_r7[2] = unaff_r5;
  puVar5 = unaff_r7 + 3;
  piVar4 = (int *)(unaff_r6 * 0x10);
  *piVar4 = (int)unaff_r7 << 2;
  piVar4[1] = (int)puVar5;
  *unaff_r5 = in_r2;
  unaff_r5[1] = (int)unaff_r7 << 2;
  unaff_r5[2] = uVar3;
  unaff_r5[3] = (int)(piVar4 + 2) * 4;
  unaff_r5[4] = puVar5;
  unaff_r5[5] = uVar3;
  unaff_r5[6] = unaff_r5 + 5;
  uVar1 = GetModuleRotation;
  *unaff_r9 = puVar5;
  unaff_r9[1] = puVar5;
  pvVar2 = (void *)func_0x00ae916c(uVar1);
  return pvVar2;
}
