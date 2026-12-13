// Configure - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool Configure__AddValueSingle (Configure_o* __this, System_String_o* section, System_String_o* key, System_String_o* value, System_String_o* comment1, System_String_o* comment2, const MethodInfo* method);
// RVA 0x25bfb4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Configure::AddValueSingle
               (Configure *__this,System_String *section,System_String *key,System_String *value,
               System_String *comment1,System_String *comment2,void *method)

{
  Configure_Section *pCVar1;
  Configure_Value *pCVar2;
  System_String *extraout_r2;
  System_String *method_00;
  void *method_01;
  System_Collections_ArrayList *pSVar3;
  bool bVar4;
  undefined8 uVar5;
  
  method_00 = key;
  if (cRam00e72702 == '\0') {
    func_0x00b9583c(0x950);
    cRam00e72702 = '\x01';
    method_00 = extraout_r2;
  }
  pCVar1 = GetSection(__this,section,method_00);
  bVar4 = false;
  if ((pCVar1 != (Configure_Section *)0x0) &&
     (pCVar2 = GetValue(__this,section,key,method_01), pCVar2 == (Configure_Value *)0x0)) {
    uVar5 = func_0x00bcd2dc(_DAT_00e65124);
    pCVar2 = (Configure_Value *)uVar5;
    Configure.Value::_ctor(pCVar2,(void *)((ulonglong)uVar5 >> 0x20));
    if (pCVar2 == (Configure_Value *)0x0) {
      func_0x00bbf674();
      pSRam00000008 = key;
      func_0x00bbf674();
      uRam0000000c = 0;
      func_0x00bbf674();
      pSRam00000010 = value;
      func_0x00bbf674();
      pSRam0000001c = comment1;
      func_0x00bbf674();
    }
    else {
      pCVar2->comment1 = comment1;
      pCVar2->key = key;
      pCVar2->type = 0;
      pCVar2->val_single = value;
    }
    pCVar2->comment2 = comment2;
    pSVar3 = pCVar1->values;
    if (pSVar3 == (System_Collections_ArrayList *)0x0) {
      func_0x00bbf674();
    }
    (**(code **)((int)pSVar3->klass + 0x1a4))
              (pSVar3,pCVar2,*(undefined4 *)((int)pSVar3->klass + 0x1a8));
    bVar4 = true;
  }
  return bVar4;
}
