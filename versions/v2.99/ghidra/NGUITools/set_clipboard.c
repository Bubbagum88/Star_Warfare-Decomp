// NGUITools - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void NGUITools__set_clipboard (Il2CppObject* __this, System_String_o* value, const MethodInfo* method);
// RVA 0x2e92d4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NGUITools::set_clipboard(void *__this,System_String *value,void *method)

{
  undefined2 unaff_r4;
  int unaff_r6;
  int in_stack_0000005c;
  
  *(undefined2 *)(unaff_r6 + 0x14) = unaff_r4;
  *(undefined2 *)(in_stack_0000005c + 0x14) = unaff_r4;
                    /* WARNING: Could not recover jumptable at 0x002f91ac. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*method)(in_stack_0000005c + unaff_r6,in_stack_0000005c,method,unaff_r6 << 2);
  return;
}
