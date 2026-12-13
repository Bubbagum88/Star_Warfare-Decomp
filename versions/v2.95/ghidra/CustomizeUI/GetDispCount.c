// CustomizeUI - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// int32_t CustomizeUI__GetDispCount (CustomizeUI_o* __this, int32_t count, const MethodInfo* method);
// RVA 0x1d6344

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int CustomizeUI::GetDispCount(CustomizeUI *__this,int count,void *method)

{
  if (count - 1U < 5) {
    return *(int *)(&UNK_01199660 + (count - 1U) * 4);
  }
  return count;
}
