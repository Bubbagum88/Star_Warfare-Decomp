// Configure - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// System_String_o* Configure__GetArray (Configure_o* __this, System_String_o* section, System_String_o* key, int32_t i, const MethodInfo* method);
// RVA 0x25d284

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String *
Configure::GetArray(Configure *__this,System_String *section,System_String *key,int i,void *method)

{
  int *piVar1;
  bool bVar2;
  int iVar3;
  System_String *pSVar4;
  System_Collections_ArrayList *__this_00;
  uint uVar5;
  int *piVar6;
  System_String *a;
  int unaff_r5;
  int unaff_r6;
  System_String *unaff_r8;
  
  piVar1 = piRame5b6e920;
  while( true ) {
    piVar6 = *(int **)(unaff_r5 + 8);
    if (piVar6 == (int *)0x0) {
      func_0x00bbf674();
    }
    iVar3 = (**(code **)(*piVar6 + 0x16c))(piVar6,*(undefined4 *)(*piVar6 + 0x170));
    if (iVar3 <= unaff_r6) {
      return (System_String *)0x0;
    }
    piVar6 = *(int **)(unaff_r5 + 8);
    if (piVar6 == (int *)0x0) {
      func_0x00bbf674();
    }
    pSVar4 = (System_String *)
             (**(code **)(*piVar6 + 0x15c))(piVar6,unaff_r6,*(undefined4 *)(*piVar6 + 0x160));
    if (pSVar4 == (System_String *)0x0) break;
    uVar5 = (uint)*(byte *)(*piVar1 + 0xac);
    if ((*(byte *)((int)pSVar4->klass + 0xac) < uVar5) ||
       (*(int *)(*(int *)((int)pSVar4->klass + 0x58) + uVar5 * 4 + -4) != *piVar1)) break;
    a = (System_String *)pSVar4->length;
    if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar2 = System.String::op_Equality((void *)0x0,a,unaff_r8,(void *)0x0);
    unaff_r6 = unaff_r6 + 1;
    if (bVar2) {
      return pSVar4;
    }
  }
  pSVar4 = (System_String *)func_0x00bbf674();
  if (cRam00e72705 == '\0') {
    func_0x00b9583c(0x241e);
    cRam00e72705 = '\x01';
  }
  __this_00 = (System_Collections_ArrayList *)func_0x00bcd2dc(_DAT_00e635d0);
  System.Collections.ArrayList::_ctor(__this_00,(void *)0x0);
  *(System_Collections_ArrayList **)((int)&pSVar4[1].monitor + 2) = __this_00;
  return pSVar4;
}
