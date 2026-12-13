// UICheckbox.OnStateChange - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UICheckbox_OnStateChange___ctor (UICheckbox_OnStateChange_o* __this, Il2CppObject* object, intptr_t method, const MethodInfo* method);
// RVA 0x497978

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UICheckbox.OnStateChange::_ctor
               (UICheckbox_OnStateChange *__this,void *object,void *method,void *method_3)

{
  byte bVar1;
  undefined2 uVar2;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  undefined4 in_cr0;
  undefined4 in_cr4;
  undefined4 in_cr6;
  undefined4 in_cr7;
  undefined4 in_cr8;
  
  bVar1 = *(byte *)(unaff_r5 + 9);
  *(void **)method_3 = method;
  *(void **)((int)method_3 + 4) = method_3;
  *(int *)((int)method_3 + 8) = unaff_r5;
  *(int *)((int)method_3 + 0xc) = unaff_r7 + -0x80;
  if (unaff_r7 == 0x100) {
    uVar2 = *(undefined2 *)((int)method_3 + unaff_r6);
    *(ushort *)(bVar1 + 4) = (ushort)bVar1;
    cRam00000004 = (char)uVar2 << 2;
    uRam00000000 = 0;
    coprocessor_function(0,3,2,in_cr7,in_cr8,in_cr4);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  coprocessor_function(0,0,0,in_cr0,in_cr0,in_cr6);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
