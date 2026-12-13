// PlayerUploadStatisticsRequest - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void PlayerUploadStatisticsRequest___ctor (PlayerUploadStatisticsRequest_o* __this, int32_t kc, int32_t pc, int32_t pe, int32_t cc, int32_t bc, int32_t bm, const MethodInfo* method);
// RVA 0x319b60

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerUploadStatisticsRequest::_ctor
               (PlayerUploadStatisticsRequest *__this,int kc,int pc,int pe,int cc,int bc,int bm,
               void *method)

{
  Request::_ctor((Request *)__this,(void *)0x0);
  __this->killCash = kc;
  __this->pickupCash = pc;
  __this->pickupEnegy = pe;
  __this->comboCash = cc;
  __this->bossCash = bc;
  __this->bossMithril = bm;
  return;
}
