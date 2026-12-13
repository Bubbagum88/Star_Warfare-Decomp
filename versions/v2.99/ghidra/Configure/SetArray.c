// Configure - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool Configure__SetArray (Configure_o* __this, System_String_o* section, System_String_o* key, System_Collections_ArrayList_o* val, const MethodInfo* method);
// RVA 0x25d6f4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Configure::SetArray(Configure *__this,System_String *section,System_String *key,
                        System_Collections_ArrayList *val,void *method)

{
  bool bVar1;
  int iVar2;
  System_Collections_ArrayList *__this_00;
  uint uVar3;
  int *piVar4;
  System_String *a;
  int unaff_r5;
  int unaff_r6;
  int *unaff_r7;
  System_String *unaff_r8;
  int *unaff_r9;
  int *unaff_r10;
  
  do {
    uVar3 = (uint)*(byte *)(*unaff_r9 + 0xac);
    if ((*(byte *)(*unaff_r7 + 0xac) < uVar3) ||
       (*(int *)(*(int *)(*unaff_r7 + 0x58) + uVar3 * 4 + -4) != *unaff_r9)) break;
    a = (System_String *)unaff_r7[2];
    if (((*(byte *)(*unaff_r10 + 0xb2) & 1) != 0) && (*(int *)(*unaff_r10 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar1 = System.String::op_Equality((void *)0x0,a,unaff_r8,(void *)0x0);
    unaff_r6 = unaff_r6 + 1;
    if (bVar1) {
LAB_0026d888:
      return SUB41(unaff_r7,0);
    }
    piVar4 = *(int **)(unaff_r5 + 8);
    if (piVar4 == (int *)0x0) {
      func_0x00bbf674();
    }
    iVar2 = (**(code **)(*piVar4 + 0x16c))(piVar4,*(undefined4 *)(*piVar4 + 0x170));
    unaff_r7 = (int *)0x0;
    if (iVar2 <= unaff_r6) goto LAB_0026d888;
    piVar4 = *(int **)(unaff_r5 + 8);
    if (piVar4 == (int *)0x0) {
      func_0x00bbf674();
    }
    unaff_r7 = (int *)(**(code **)(*piVar4 + 0x15c))
                                (piVar4,unaff_r6,*(undefined4 *)(*piVar4 + 0x160));
  } while (unaff_r7 != (int *)0x0);
  iVar2 = func_0x00bbf674();
  if (cRam00e72705 == '\0') {
    func_0x00b9583c(0x241e);
    cRam00e72705 = '\x01';
  }
  __this_00 = (System_Collections_ArrayList *)func_0x00bcd2dc(_DAT_00e635d0);
  System.Collections.ArrayList::_ctor(__this_00,(void *)0x0);
  *(System_Collections_ArrayList **)(iVar2 + 0x14) = __this_00;
  return SUB41(iVar2,0);
}
