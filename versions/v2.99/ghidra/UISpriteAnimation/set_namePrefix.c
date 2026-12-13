// UISpriteAnimation - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UISpriteAnimation__set_namePrefix (UISpriteAnimation_o* __this, System_String_o* value, const MethodInfo* method);
// RVA 0x51832c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISpriteAnimation::set_namePrefix(UISpriteAnimation *__this,System_String *value,void *method)

{
  System_Collections_ArrayList *__this_00;
  int in_r3;
  
  *(int *)((int)method * 4 + 0x44) = (int)method * 4;
  if (cRam00e7316f == '\0') {
    func_0x00b9583c(0x2ebf,(int)method << 2,method,in_r3 + 0x90,(int)*(short *)((int)method * 8));
    cRam00e7316f = '\x01';
  }
  __this_00 = (System_Collections_ArrayList *)func_0x00bcd2dc(_DAT_00e635d0);
  System.Collections.ArrayList::_ctor(__this_00,(void *)0x0);
  *(System_Collections_ArrayList **)((int)method * 4 + 8) = __this_00;
  return;
}
