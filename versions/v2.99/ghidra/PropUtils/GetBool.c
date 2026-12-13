// PropUtils - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool PropUtils__GetBool (PropUtils_o* __this, System_String_o* key, const MethodInfo* method);
// RVA 0x3253d4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool PropUtils::GetBool(PropUtils *__this,System_String *key,void *method)

{
  int iVar1;
  int *piVar2;
  char *pcVar3;
  System_String *value;
  undefined4 uVar4;
  System_Collections_Hashtable *pSVar5;
  bool bVar6;
  undefined4 uStack_1c;
  
  if (cRam00e72a74 == '\0') {
    func_0x00b9583c(0x2000);
    cRam00e72a74 = '\x01';
  }
  pSVar5 = __this->m_Props;
  if (pSVar5 == (System_Collections_Hashtable *)0x0) {
    func_0x00bbf674();
  }
  iVar1 = (**(code **)((int)pSVar5->klass + 0x1bc))
                    (pSVar5,key,*(undefined4 *)((int)pSVar5->klass + 0x1c0));
  bVar6 = false;
  if (iVar1 == 1) {
    pSVar5 = __this->m_Props;
    if (pSVar5 == (System_Collections_Hashtable *)0x0) {
      func_0x00bbf674();
    }
    iVar1 = (**(code **)((int)pSVar5->klass + 0x17c))
                      (pSVar5,key,*(undefined4 *)((int)pSVar5->klass + 0x180));
    if (iVar1 != 0) {
      pSVar5 = __this->m_Props;
      if (pSVar5 == (System_Collections_Hashtable *)0x0) {
        func_0x00bbf674();
      }
      piVar2 = (int *)(**(code **)((int)pSVar5->klass + 0x17c))
                                (pSVar5,key,*(undefined4 *)((int)pSVar5->klass + 0x180));
      if ((piVar2 == (int *)0x0) || (*piVar2 != _DAT_00e6359c)) {
        pSVar5 = __this->m_Props;
        if (pSVar5 == (System_Collections_Hashtable *)0x0) {
          func_0x00bbf674();
        }
        piVar2 = (int *)(**(code **)((int)pSVar5->klass + 0x17c))
                                  (pSVar5,key,*(undefined4 *)((int)pSVar5->klass + 0x180));
        iVar1 = _DAT_00e63798;
        if (piVar2 == (int *)0x0) {
          func_0x00bbf674();
        }
        if (*(int *)(*piVar2 + 0x18) != *(int *)(iVar1 + 0x18)) {
          func_0x00bec858(&uStack_1c,*(int *)(*piVar2 + 0x18),iVar1);
          uVar4 = func_0x00bc0478(uStack_1c);
          func_0x00bbf534(uVar4,0);
          uVar4 = func_0x00bf260c(&uStack_1c);
          func_0x00bf260c(&uStack_1c);
          func_0x00112bc8(uVar4);
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        }
        pcVar3 = (char *)func_0x00bcd704(piVar2);
        bVar6 = *pcVar3 != '\0';
      }
      else {
        value = (System_String *)
                (**(code **)(_DAT_00e6359c + 0xcc))(piVar2,*(undefined4 *)(_DAT_00e6359c + 0xd0));
        if (((*(byte *)(_DAT_00e63798 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e63798 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        bVar6 = System.Boolean::Parse((void *)0x0,value,(void *)0x0);
      }
    }
  }
  return bVar6;
}
