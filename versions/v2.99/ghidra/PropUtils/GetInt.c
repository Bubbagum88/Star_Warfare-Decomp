// PropUtils - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// int32_t PropUtils__GetInt (PropUtils_o* __this, System_String_o* key, int32_t ret, const MethodInfo* method);
// RVA 0x3257a0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int PropUtils::GetInt(PropUtils *__this,System_String *key,int ret,void *method)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  System_String *s;
  undefined4 uVar5;
  undefined4 *puVar6;
  System_Collections_Hashtable *pSVar7;
  undefined4 uStackY_34;
  System_String *pSStackY_30;
  void *in_stack_ffffffe4;
  
  if (cRam00e72a76 == '\0') {
    func_0x00b9583c(0x2003);
    cRam00e72a76 = '\x01';
  }
  pSVar7 = __this->m_Props;
  if (pSVar7 == (System_Collections_Hashtable *)0x0) {
    func_0x00bbf674();
  }
  iVar2 = (**(code **)((int)pSVar7->klass + 0x1bc))
                    (pSVar7,key,*(undefined4 *)((int)pSVar7->klass + 0x1c0));
  if (iVar2 == 1) {
    pSVar7 = __this->m_Props;
    if (pSVar7 == (System_Collections_Hashtable *)0x0) {
      func_0x00bbf674();
    }
    iVar2 = (**(code **)((int)pSVar7->klass + 0x17c))
                      (pSVar7,key,*(undefined4 *)((int)pSVar7->klass + 0x180));
    if (iVar2 != 0) {
      pSVar7 = __this->m_Props;
      if (pSVar7 == (System_Collections_Hashtable *)0x0) {
        func_0x00bbf674();
      }
      piVar3 = (int *)(**(code **)((int)pSVar7->klass + 0x17c))
                                (pSVar7,key,*(undefined4 *)((int)pSVar7->klass + 0x180));
      iVar2 = _DAT_00e635dc;
      if (piVar3 == (int *)0x0) {
        iVar4 = func_0x00bbf674();
      }
      else {
        iVar4 = *piVar3;
        if (iVar4 == _DAT_00e6359c) {
          s = (System_String *)
              (**(code **)(_DAT_00e6359c + 0xcc))(piVar3,*(undefined4 *)(_DAT_00e6359c + 0xd0));
          if (cRam00e746c0 == '\0') {
            func_0x00b9583c(0x160a,s,0);
            cRam00e746c0 = '\x01';
          }
          bVar1 = System.Int32::Parse((void *)((int)register0x00000054 + -0x14),s,false,
                                      (int *)((int)register0x00000054 + -0x18),
                                      (void *)((int)register0x00000054 + -0x14),in_stack_ffffffe4);
          if (bVar1) {
            return 0;
          }
          puVar6 = (undefined4 *)func_0x00bbf534(0,_DAT_00e666cc);
          pSStackY_30 = s;
          func_0x00111f0c(&uStackY_34,0);
          *puVar6 = uStackY_34;
          return (int)puVar6;
        }
      }
      if (*(int *)(iVar4 + 0x18) != *(int *)(iVar2 + 0x18)) {
        func_0x00bec858((int)register0x00000054 + -0x1c,*(int *)(iVar4 + 0x18),iVar2);
        uVar5 = func_0x00bc0478(in_stack_ffffffe4);
        func_0x00bbf534(uVar5,0);
        uVar5 = func_0x00bf260c((int)register0x00000054 + -0x1c);
        func_0x00bf260c((int)register0x00000054 + -0x1c);
        func_0x00112bc8(uVar5);
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      piVar3 = (int *)func_0x00bcd704(piVar3);
      ret = *piVar3;
    }
  }
  return ret;
}
