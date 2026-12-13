// Configure - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool Configure__AddValueArray (Configure_o* __this, System_String_o* section, System_String_o* key, System_String_o* line, System_String_o* comment1, System_String_o* comment2, const MethodInfo* method);
// RVA 0x25bd0c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Configure::AddValueArray
               (Configure *__this,System_String *section,System_String *key,System_String *line,
               System_String *comment1,System_String *comment2,void *method)

{
  Configure_Section *pCVar1;
  Configure_Value *pCVar2;
  System_String *pSVar3;
  int iVar4;
  System_String *pSVar5;
  System_String *extraout_r2;
  void *method_00;
  System_Collections_ArrayList *pSVar6;
  undefined8 uVar7;
  
  pSVar3 = key;
  if (cRam00e72703 == '\0') {
    func_0x00b9583c(0x94e);
    cRam00e72703 = '\x01';
    pSVar3 = extraout_r2;
  }
  pCVar1 = GetSection(__this,section,pSVar3);
  if ((pCVar1 == (Configure_Section *)0x0) ||
     (pCVar2 = GetValue(__this,section,key,method_00), pCVar2 != (Configure_Value *)0x0)) {
    return false;
  }
  uVar7 = func_0x00bcd2dc(_DAT_00e65124);
  pCVar2 = (Configure_Value *)uVar7;
  Configure.Value::_ctor(pCVar2,(void *)((ulonglong)uVar7 >> 0x20));
  if (pCVar2 == (Configure_Value *)0x0) {
    func_0x00bbf674();
    pSRam00000008 = key;
    func_0x00bbf674();
    uRam0000000c = 1;
    func_0x00bbf674();
    pSRam0000001c = comment1;
    func_0x00bbf674();
  }
  else {
    pCVar2->comment1 = comment1;
    pCVar2->key = key;
    pCVar2->type = 1;
  }
  pCVar2->comment2 = comment2;
  if (line == (System_String *)0x0) {
    func_0x00bbf674();
  }
  pSVar3 = System.String::Replace(line,9,0x20,(void *)0x0);
  do {
    if (pSVar3 == (System_String *)0x0) {
      func_0x00bbf674();
    }
    pSVar3 = System.String::Trim(pSVar3,(void *)0x0);
    if (pSVar3 == (System_String *)0x0) {
      func_0x00bbf674();
      pSVar5 = (System_String *)0x0;
      iVar4 = System.String::IndexOf((System_String *)0x0,0x20,(void *)0x0);
      func_0x00bbf674();
      if (iVar4 == -1) goto LAB_0026bf0c;
      pSVar5 = System.String::Substring((System_String *)0x0,0,iVar4,(void *)0x0);
      func_0x00bbf674();
    }
    else {
      iVar4 = System.String::IndexOf(pSVar3,0x20,(void *)0x0);
      if (iVar4 == -1) {
        pSVar5 = pSVar3;
LAB_0026bf0c:
        pSVar3 = System.String::Trim(pSVar5,(void *)0x0);
        if (pSVar3 == (System_String *)0x0) {
          func_0x00bbf674();
        }
        iVar4 = System.String::get_Length(pSVar3,(void *)0x0);
        if (0 < iVar4) {
          if (pCVar2 == (Configure_Value *)0x0) {
            func_0x00bbf674();
          }
          pSVar6 = pCVar2->val_array;
          if (pSVar6 == (System_Collections_ArrayList *)0x0) {
            func_0x00bbf674();
          }
          (**(code **)((int)pSVar6->klass + 0x1a4))
                    (pSVar6,pSVar3,*(undefined4 *)((int)pSVar6->klass + 0x1a8));
        }
        pSVar6 = pCVar1->values;
        if (pSVar6 == (System_Collections_ArrayList *)0x0) {
          func_0x00bbf674();
        }
        (**(code **)((int)pSVar6->klass + 0x1a4))
                  (pSVar6,pCVar2,*(undefined4 *)((int)pSVar6->klass + 0x1a8));
        return true;
      }
      pSVar5 = System.String::Substring(pSVar3,0,iVar4,(void *)0x0);
    }
    pSVar3 = System.String::Substring(pSVar3,iVar4 + 1,(void *)0x0);
    if (pCVar2 == (Configure_Value *)0x0) {
      func_0x00bbf674();
    }
    pSVar6 = pCVar2->val_array;
    if (pSVar6 == (System_Collections_ArrayList *)0x0) {
      func_0x00bbf674();
    }
    (**(code **)((int)pSVar6->klass + 0x1a4))
              (pSVar6,pSVar5,*(undefined4 *)((int)pSVar6->klass + 0x1a8));
  } while( true );
}
