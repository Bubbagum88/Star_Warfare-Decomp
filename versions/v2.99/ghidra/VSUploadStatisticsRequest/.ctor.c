// VSUploadStatisticsRequest - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void VSUploadStatisticsRequest___ctor (VSUploadStatisticsRequest_o* __this, int16_t k, int16_t d, int16_t a, int32_t s, int32_t b, int32_t c, int16_t f, int16_t af, int16_t av, int16_t gh, const MethodInfo* method);
// RVA 0x2cd938

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void VSUploadStatisticsRequest::_ctor
               (VSUploadStatisticsRequest *__this,short k,short d,short a,int s,int b,int c,short f,
               short af,short av,short gh,void *method)

{
  Request::_ctor((Request *)__this,(void *)0x0);
  __this->kills = k;
  __this->death = d;
  __this->assist = a;
  __this->score = s;
  __this->bonus = b;
  __this->cashRewards = c;
  __this->secureFlags = f;
  __this->assistFlags = af;
  __this->assistVIP = av;
  __this->giftHitCMI = gh;
  return;
}
