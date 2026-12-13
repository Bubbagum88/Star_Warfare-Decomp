// NetworkManager - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// SendPacketCache_o* NetworkManager__getSendPacketCache (NetworkManager_o* __this, const MethodInfo* method);
// RVA 0x2dec80

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

SendPacketCache * NetworkManager::getSendPacketCache(NetworkManager *__this,void *method)

{
  undefined4 in_cr2;
  undefined4 in_cr13;
  
  coprocessor_movefromRt(0xb,0,7,in_cr2,in_cr13);
  return (SendPacketCache *)0xe12fff1e;
}
