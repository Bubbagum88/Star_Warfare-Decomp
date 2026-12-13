// MiniJSON - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool MiniJSON__serializeArray (Il2CppObject* __this, System_Collections_ArrayList_o* anArray, System_Text_StringBuilder_o* builder, const MethodInfo* method);
// RVA 0xb1275c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool MiniJSON::serializeArray
               (void *__this,System_Collections_ArrayList *anArray,
               System_Text_StringBuilder *builder,void *method)

{
  bool bVar1;
  int iVar2;
  void *value;
  void *__this_00;
  void *extraout_r3;
  void *extraout_r3_00;
  void *extraout_r3_01;
  void *method_00;
  int iVar3;
  bool bVar4;
  
  if (cRam00e760e4 == '\0') {
    func_0x00b9583c(0x1b61);
    cRam00e760e4 = '\x01';
  }
  if (builder == (System_Text_StringBuilder *)0x0) {
    func_0x00bbf674();
  }
  iVar3 = 0;
  System.Text.StringBuilder::Append(builder,_DAT_00e6c654,(void *)0x0);
  bVar4 = true;
  do {
    if (anArray == (System_Collections_ArrayList *)0x0) {
      func_0x00bbf674();
    }
    iVar2 = (**(code **)((int)anArray->klass + 0x16c))
                      (anArray,*(undefined4 *)((int)anArray->klass + 0x170));
    if (iVar2 <= iVar3) {
      if (builder == (System_Text_StringBuilder *)0x0) {
        func_0x00bbf674();
      }
      System.Text.StringBuilder::Append(builder,_DAT_00e6c2ac,(void *)0x0);
      return true;
    }
    value = (void *)(**(code **)((int)anArray->klass + 0x15c))
                              (anArray,iVar3,*(undefined4 *)((int)anArray->klass + 0x160));
    method_00 = extraout_r3;
    if (!bVar4) {
      if (builder == (System_Text_StringBuilder *)0x0) {
        func_0x00bbf674();
      }
      System.Text.StringBuilder::Append(builder,_DAT_00e6bf2c,(void *)0x0);
      method_00 = extraout_r3_00;
    }
    __this_00 = _DAT_00e64f9c;
    if (((*(byte *)((int)_DAT_00e64f9c + 0xb2) & 1) != 0) &&
       (*(int *)((int)_DAT_00e64f9c + 0x60) == 0)) {
      __this_00 = (void *)func_0x00ba83b8();
      method_00 = extraout_r3_01;
    }
    bVar1 = serializeValue(__this_00,value,builder,method_00);
    iVar3 = iVar3 + 1;
    bVar4 = false;
  } while (bVar1);
  return false;
}
