// UISprite - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UISprite__Rotate (UISprite_o* __this, UnityEngine_Vector2_array* v, int32_t offset, const MethodInfo* method);
// RVA 0x517f44

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISprite::Rotate(UISprite *__this,void *v,int offset,void *method)

{
  System_Collections_ArrayList *__this_00;
  
  *(int *)(offset * 4 + 0x44) = offset * 4;
  if (cRam00e7316f == '\0') {
    func_0x00b9583c(0x2ebf,offset << 2,offset,(int)method + 0x90,(int)*(short *)(offset * 8));
    cRam00e7316f = '\x01';
  }
  __this_00 = (System_Collections_ArrayList *)func_0x00bcd2dc(_DAT_00e635d0);
  System.Collections.ArrayList::_ctor(__this_00,(void *)0x0);
  *(System_Collections_ArrayList **)(offset * 4 + 8) = __this_00;
  return;
}
