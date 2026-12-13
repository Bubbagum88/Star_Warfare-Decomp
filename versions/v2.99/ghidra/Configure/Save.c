// Configure - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// System_String_o* Configure__Save (Configure_o* __this, const MethodInfo* method);
// RVA 0x25c0f0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * Configure::Save(Configure *__this,void *method)

{
  Configure_Section *pCVar1;
  Configure_Value *pCVar2;
  System_String *extraout_r2;
  int in_r2;
  void *method_00;
  System_String *in_r3;
  System_Collections_ArrayList *pSVar3;
  System_String *unaff_r4;
  System_String *pSVar4;
  undefined8 uVar5;
  void *in_stack_00000010;
  void *in_stack_00000014;
  
  pSVar4 = unaff_r4;
  if (cRam00e72702 == '\0') {
    func_0x00b9583c(0x950);
    cRam00e72702 = '\x01';
    pSVar4 = extraout_r2;
  }
  pCVar1 = GetSection((Configure *)(in_r2 << 6),in_r3,pSVar4);
  pSVar4 = (System_String *)0x0;
  if ((pCVar1 != (Configure_Section *)0x0) &&
     (pCVar2 = GetValue((Configure *)(in_r2 << 6),in_r3,unaff_r4,method_00),
     pCVar2 == (Configure_Value *)0x0)) {
    uVar5 = func_0x00bcd2dc(_DAT_00e65124);
    pCVar2 = (Configure_Value *)uVar5;
    Configure.Value::_ctor(pCVar2,(void *)((ulonglong)uVar5 >> 0x20));
    if (pCVar2 == (Configure_Value *)0x0) {
      func_0x00bbf674();
      pSRam00000008 = unaff_r4;
      func_0x00bbf674();
      uRam0000000c = 0;
      func_0x00bbf674();
      uRam00000010 = 0xe58d9004;
      func_0x00bbf674();
      pvRam0000001c = in_stack_00000010;
      func_0x00bbf674();
    }
    else {
      pCVar2->comment1 = in_stack_00000010;
      pCVar2->key = unaff_r4;
      pCVar2->type = 0;
      pCVar2->val_single = (void *)0xe58d9004;
    }
    pCVar2->comment2 = in_stack_00000014;
    pSVar3 = pCVar1->values;
    if (pSVar3 == (System_Collections_ArrayList *)0x0) {
      func_0x00bbf674();
    }
    (**(code **)((int)pSVar3->klass + 0x1a4))
              (pSVar3,pCVar2,*(undefined4 *)((int)pSVar3->klass + 0x1a8));
    pSVar4 = (System_String *)0x1;
  }
  return pSVar4;
}
