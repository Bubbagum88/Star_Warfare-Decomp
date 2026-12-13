// UploadTFRequest - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UploadTFRequest___ctor (UploadTFRequest_o* __this, bool twitter, bool facebook, const MethodInfo* method);
// RVA 0x2b6868

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UploadTFRequest::_ctor(UploadTFRequest *__this,bool twitter,bool facebook,void *method)

{
  Request::_ctor((Request *)__this,(void *)0x0);
  __this->bTwitter = twitter;
  __this->bFacebook = facebook;
  return;
}
