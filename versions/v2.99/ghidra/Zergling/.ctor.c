// Zergling - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Zergling___ctor (Zergling_o* __this, const MethodInfo* method);
// RVA 0xb33610

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Zergling::_ctor(Zergling *__this,void *method)

{
  code *pcVar1;
  undefined4 *puVar2;
  int *piVar3;
  void *pvVar4;
  undefined4 uVar5;
  int unaff_r6;
  undefined4 uVar6;
  
  pvVar4 = (void *)((int)method + (uint)(((uint)method & 0x1000000) != 0) * -0x80000000);
  piVar3 = (int *)(unaff_r6 * 0x200);
  if (pvVar4 == (void *)0x0 || (int)pvVar4 < 0 != SBORROW4((int)pvVar4,6)) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *piVar3 = (int)(piVar3 + -0x2f);
  piVar3[1] = (int)(piVar3 + -0x2f);
  puVar2 = (undefined4 *)(uint)*(byte *)((int)pvVar4 + 4);
  if (pvVar4 == (void *)0x0 || (int)pvVar4 < 0 != SBORROW4((int)pvVar4,6)) {
    uVar5 = *(undefined4 *)((int)pvVar4 + 0x14);
    uVar6 = *(undefined4 *)((int)pvVar4 + 0x18);
    *puVar2 = *(undefined4 *)((int)pvVar4 + 0x10);
    puVar2[1] = uVar5;
    puVar2[2] = uVar6;
    puVar2[3] = (int)pvVar4 + -6;
    puVar2[4] = uVar5;
    puVar2[5] = uVar5;
    software_interrupt(0x30);
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(0x30,0xb44794);
    (*pcVar1)();
  }
  *(int *)((int)puVar2 + (int)method) = (int)method << 8;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
