// PlayStartMovieScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void PlayStartMovieScript__Start (PlayStartMovieScript_o* __this, const MethodInfo* method);
// RVA 0x31b554

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayStartMovieScript::Start(PlayStartMovieScript *__this,void *method)

{
  UnityEngine_Color bgColor;
  int iStack_28;
  void *pvStack_24;
  
  if (cRam00e72a57 == '\0') {
    func_0x00b9583c(0x1f93);
    cRam00e72a57 = '\x01';
  }
  bgColor = UnityEngine.Color::get_black(&iStack_28,(void *)0x0);
  UnityEngine.Handheld::PlayFullScreenMovie((void *)0x0,_DAT_00e71918,bgColor,iStack_28,pvStack_24);
  return;
}
