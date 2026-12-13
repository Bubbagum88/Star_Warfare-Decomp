// UIAds - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIAds__OnInit (UIAds_o* __this, GameUIBundle_o* bundle, const MethodInfo* method);
// RVA 0x19e380

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIAds::OnInit(UIAds *__this,GameUIBundle *bundle,void *method)

{
  *(char *)&bundle->klass = (char)((int)bundle << 5);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
