// GetRoomDataRequest - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void GetRoomDataRequest___ctor (GetRoomDataRequest_o* __this, int16_t roomID, const MethodInfo* method);
// RVA 0x163290

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GetRoomDataRequest::_ctor(GetRoomDataRequest *__this,short roomID,void *method)

{
  int unaff_r11;
  undefined4 uVar1;
  char in_NG;
  bool in_ZR;
  bool in_CY;
  char in_OV;
  
  if (in_CY) {
    uVar1 = 0x200000;
  }
  else {
    uVar1 = 0x1800000;
  }
  if (!in_ZR && in_NG == in_OV) {
    *(undefined4 *)(unaff_r11 + 0x1c74040) = uVar1;
  }
  if (!in_CY || in_ZR) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  return;
}
