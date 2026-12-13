// CustomizeUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// int32_t CustomizeUI__GetDispCount (CustomizeUI_o* __this, int32_t count, const MethodInfo* method);
// RVA 0x34b77c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int CustomizeUI::GetDispCount(CustomizeUI *__this,int count,void *method)

{
  if (count - 1U < 5) {
    count = *(int *)(&UNK_00c3a3a0 + (count - 1U) * 4);
  }
  return count;
}
