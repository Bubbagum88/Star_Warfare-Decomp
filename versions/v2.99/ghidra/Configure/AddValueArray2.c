// Configure - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool Configure__AddValueArray2 (Configure_o* __this, System_String_o* section, System_String_o* key, System_Collections_ArrayList_o* lines, System_String_o* comment1, System_String_o* comment2, const MethodInfo* method);
// RVA 0x25b98c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Configure::AddValueArray2
               (Configure *__this,System_String *section,System_String *key,
               System_Collections_ArrayList *lines,System_String *comment1,System_String *comment2,
               void *method)

{
  Configure_Section *pCVar1;
  Configure_Value *pCVar2;
  int iVar3;
  System_Collections_ArrayList *pSVar4;
  System_String *pSVar5;
  System_String *pSVar6;
  System_String *extraout_r2;
  void *method_00;
  System_Collections_ArrayList *pSVar7;
  int iVar8;
  undefined8 uVar9;
  
  pSVar5 = key;
  if (cRam00e72704 == '\0') {
    func_0x00b9583c(0x94f);
    cRam00e72704 = '\x01';
    pSVar5 = extraout_r2;
  }
  pCVar1 = GetSection(__this,section,pSVar5);
  if ((pCVar1 == (Configure_Section *)0x0) ||
     (pCVar2 = GetValue(__this,section,key,method_00), pCVar2 != (Configure_Value *)0x0)) {
    return false;
  }
  uVar9 = func_0x00bcd2dc(_DAT_00e65124);
  pCVar2 = (Configure_Value *)uVar9;
  Configure.Value::_ctor(pCVar2,(void *)((ulonglong)uVar9 >> 0x20));
  if (pCVar2 == (Configure_Value *)0x0) {
    func_0x00bbf674();
    pSRam00000008 = key;
    func_0x00bbf674();
    uRam0000000c = 2;
    func_0x00bbf674();
    pSRam0000001c = comment1;
    func_0x00bbf674();
  }
  else {
    pCVar2->comment1 = comment1;
    pCVar2->key = key;
    pCVar2->type = 2;
  }
  pCVar2->comment2 = comment2;
  iVar8 = 0;
LAB_0026bac0:
  if (lines == (System_Collections_ArrayList *)0x0) {
    func_0x00bbf674();
  }
  iVar3 = (**(code **)((int)lines->klass + 0x16c))(lines,*(undefined4 *)((int)lines->klass + 0x170))
  ;
  if (iVar3 <= iVar8) {
    pSVar4 = pCVar1->values;
    if (pSVar4 == (System_Collections_ArrayList *)0x0) {
      func_0x00bbf674();
    }
    (**(code **)((int)pSVar4->klass + 0x1a4))
              (pSVar4,pCVar2,*(undefined4 *)((int)pSVar4->klass + 0x1a8));
    return true;
  }
  pSVar4 = (System_Collections_ArrayList *)func_0x00bcd2dc(_DAT_00e635d0);
  System.Collections.ArrayList::_ctor(pSVar4,(void *)0x0);
  pSVar5 = (System_String *)
           (**(code **)((int)lines->klass + 0x15c))
                     (lines,iVar8,*(undefined4 *)((int)lines->klass + 0x160));
  if ((pSVar5 == (System_String *)0x0) || (pSVar5->klass != _DAT_00e6359c)) {
    func_0x00bbf674();
    pSVar5 = (System_String *)0x0;
  }
  pSVar5 = System.String::Replace(pSVar5,9,0x20,(void *)0x0);
  do {
    if (pSVar5 == (System_String *)0x0) {
      func_0x00bbf674();
    }
    pSVar5 = System.String::Trim(pSVar5,(void *)0x0);
    if (pSVar5 == (System_String *)0x0) {
      func_0x00bbf674();
      pSVar6 = (System_String *)0x0;
      iVar3 = System.String::IndexOf((System_String *)0x0,0x20,(void *)0x0);
      func_0x00bbf674();
      if (iVar3 == -1) goto LAB_0026bc40;
      pSVar6 = System.String::Substring((System_String *)0x0,0,iVar3,(void *)0x0);
      func_0x00bbf674();
    }
    else {
      iVar3 = System.String::IndexOf(pSVar5,0x20,(void *)0x0);
      if (iVar3 == -1) break;
      pSVar6 = System.String::Substring(pSVar5,0,iVar3,(void *)0x0);
    }
    pSVar5 = System.String::Substring(pSVar5,iVar3 + 1,(void *)0x0);
    if (pSVar4 == (System_Collections_ArrayList *)0x0) {
      func_0x00bbf674();
    }
    (**(code **)((int)pSVar4->klass + 0x1a4))
              (pSVar4,pSVar6,*(undefined4 *)((int)pSVar4->klass + 0x1a8));
  } while( true );
  pSVar6 = pSVar5;
LAB_0026bc40:
  pSVar5 = System.String::Trim(pSVar6,(void *)0x0);
  if (pSVar5 == (System_String *)0x0) {
    func_0x00bbf674();
  }
  iVar3 = System.String::get_Length(pSVar5,(void *)0x0);
  if (0 < iVar3) {
    if (pSVar4 == (System_Collections_ArrayList *)0x0) {
      func_0x00bbf674();
    }
    (**(code **)((int)pSVar4->klass + 0x1a4))
              (pSVar4,pSVar5,*(undefined4 *)((int)pSVar4->klass + 0x1a8));
  }
  if (pCVar2 == (Configure_Value *)0x0) {
    func_0x00bbf674();
  }
  pSVar7 = pCVar2->val_array2;
  if (pSVar7 == (System_Collections_ArrayList *)0x0) {
    func_0x00bbf674();
  }
  (**(code **)((int)pSVar7->klass + 0x1a4))
            (pSVar7,pSVar4,*(undefined4 *)((int)pSVar7->klass + 0x1a8));
  iVar8 = iVar8 + 1;
  goto LAB_0026bac0;
}
