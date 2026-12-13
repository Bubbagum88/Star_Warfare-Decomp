// MiniJSON - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool MiniJSON__serializeObjectOrArray (Il2CppObject* __this, Il2CppObject* objectOrArray, System_Text_StringBuilder_o* builder, const MethodInfo* method);
// RVA 0x2a0790

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool MiniJSON::serializeObjectOrArray
               (void *__this,void *objectOrArray,System_Text_StringBuilder *builder,void *method)

{
  int iVar1;
  char in_OV;
  bool bVar2;
  
  iVar1 = func_0x0026c4b4(0x3afffff7);
  bVar2 = iVar1 < 0;
  while (bVar2 != (bool)in_OV) {
    in_OV = SBORROW4(iVar1,iVar1);
    iVar1 = 0;
    bVar2 = false;
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
