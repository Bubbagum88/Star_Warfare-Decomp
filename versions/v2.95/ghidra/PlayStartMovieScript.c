// PlayStartMovieScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void PlayStartMovieScript___ctor (PlayStartMovieScript_o* __this, const MethodInfo* method);
// RVA 0x1948bc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayStartMovieScript::_ctor(PlayStartMovieScript *__this,void *method)

{
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(__this);
  return;
}



// void PlayStartMovieScript__Start (PlayStartMovieScript_o* __this, const MethodInfo* method);
// RVA 0x1948c4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayStartMovieScript::Start(PlayStartMovieScript *__this,void *method)

{
  undefined4 uVar1;
  UnityEngine_Color bgColor;
  int iStack_24;
  void *pvStack_20;
  
  if (cRam0141dc44 == '\0') {
    uVar1 = func_0x00e8f1d0(0x3d8);
    *(undefined4 *)PTR_DAT_0127e76c = uVar1;
    cRam0141dc44 = '\x01';
  }
  bgColor = UnityEngine.Color::get_black(&iStack_24,(void *)0x0);
  UnityEngine.iPhoneUtils::PlayMovie
            ((void *)0x0,*(System_String **)PTR_DAT_0127e76c,bgColor,iStack_24,pvStack_20);
  return;
}



// void PlayStartMovieScript__Update (PlayStartMovieScript_o* __this, const MethodInfo* method);
// RVA 0x194924

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayStartMovieScript::Update(PlayStartMovieScript *__this,void *method)

{
  return;
}



