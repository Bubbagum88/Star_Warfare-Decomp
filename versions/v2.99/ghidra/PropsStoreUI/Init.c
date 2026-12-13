// PropsStoreUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void PropsStoreUI__Init (PropsStoreUI_o* __this, const MethodInfo* method);
// RVA 0x3217c4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PropsStoreUI::Init(PropsStoreUI *__this,void *method)

{
  undefined4 in_r3;
  
  *(PropsStoreUI **)((int)method + (int)__this) = __this;
  *(undefined4 *)(((uint)method >> 8) * 2) = in_r3;
  *(char *)method = (char)((uint)method >> 8);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
