// PlayerFireRocketRequest - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// System_Byte_array* PlayerFireRocketRequest__GetBytes (PlayerFireRocketRequest_o* __this, const MethodInfo* method);
// RVA 0x30dff8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * PlayerFireRocketRequest::GetBytes(PlayerFireRocketRequest *__this,void *method)

{
  float unaff_r5;
  float unaff_r6;
  undefined1 unaff_r7;
  int unaff_r11;
  
  Request::_ctor((Request *)0xf0d00803,method);
  uRamf0d0080b = unaff_r7;
  uRamf0d0080d = (short)(int)(unaff_r6 * 10.0);
  uRamf0d0080f = (short)(int)(unaff_r5 * 10.0);
  uRamf0d00811 = (short)(int)(*(float *)(unaff_r11 + 8) * 10.0);
  uRamf0d00813 = (short)(int)(*(float *)(unaff_r11 + 0xc) * 10.0);
  uRamf0d00815 = (short)(int)(*(float *)(unaff_r11 + 0x10) * 10.0);
  uRamf0d00817 = (short)(int)(*(float *)(unaff_r11 + 0x14) * 10.0);
  uRamf0d0081b = 0xffffffff;
  uRamf0d0081f = 0xffffffff;
  return (void *)0xffffffff;
}
