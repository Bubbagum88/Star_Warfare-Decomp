// UICamera - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UICamera__Notify (Il2CppObject* __this, UnityEngine_GameObject_o* go, System_String_o* funcName, Il2CppObject* obj, const MethodInfo* method);
// RVA 0x1ac184

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UICamera::Notify(void *__this,UnityEngine_GameObject *go,System_String *funcName,void *obj,
                     void *method)

{
  ushort uVar1;
  uint uVar2;
  ushort *unaff_r6;
  void *unaff_r7;
  
  uVar1 = *unaff_r6;
  uVar2 = (uint)(uVar1 >> 8);
  go->klass = unaff_r7;
  *(ushort *)((int)unaff_r7 + 0x28) = uVar1 >> 8;
  *(char *)(get_eventHandler * 2) = (char)unaff_r7;
  *(char *)((int)unaff_r7 + uVar2 * 8) = (char)(uVar2 * 8);
  software_interrupt(0x54);
  *(undefined2 *)((int)&funcName->klass + uVar2) = 0;
  *(undefined2 *)(((int)funcName >> 0xd) + uVar2 * 8) = 0;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
