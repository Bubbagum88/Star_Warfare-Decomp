// ChatInput - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void ChatInput___ctor (ChatInput_o* __this, const MethodInfo* method);
// RVA 0x256538

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ChatInput::_ctor(ChatInput *__this,void *method)

{
  *(int *)((int)method + ((int)__this >> 0x20)) = (int)__this >> 0x20;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
