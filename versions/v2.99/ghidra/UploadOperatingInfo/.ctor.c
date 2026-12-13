// UploadOperatingInfo - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UploadOperatingInfo___ctor (UploadOperatingInfo_o* __this, int32_t rebirthTime, int32_t expendDols, System_String_o* udid, const MethodInfo* method);
// RVA 0x2b66c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UploadOperatingInfo::_ctor
               (UploadOperatingInfo *__this,int rebirthTime,int expendDols,System_String *udid,
               void *method)

{
  Request::_ctor((Request *)__this,(void *)0x0);
  __this->mithrilRebirthTime = rebirthTime;
  __this->expendDollar = expendDols;
  __this->udid = udid;
  return;
}
