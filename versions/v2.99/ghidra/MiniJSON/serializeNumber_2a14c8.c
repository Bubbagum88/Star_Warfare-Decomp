// MiniJSON - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void MiniJSON__serializeNumber (Il2CppObject* __this, double number, System_Text_StringBuilder_o* builder, const MethodInfo* method);
// RVA 0x2a14c8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MiniJSON::serializeNumber
               (void *__this,double number,System_Text_StringBuilder *builder,void *method)

{
  int iVar1;
  undefined2 in_r3;
  int unaff_r7;
  uint in_r12;
  
  if (__this == (void *)0x0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *(undefined2 *)((int)__this + (in_r12 >> 2 | in_r12 << 0x1e) + 0x12) = in_r3;
  iVar1 = (uint)*(ushort *)(unaff_r7 + 4) << 2;
  if (SBORROW4(iVar1,iVar1)) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
