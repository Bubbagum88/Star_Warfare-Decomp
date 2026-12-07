// PlayStartMovieScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void PlayStartMovieScript___ctor (PlayStartMovieScript_o* __this, const MethodInfo* method);
// RVA 0x1948bc

void PlayStartMovieScript::_ctor(undefined4 param_1)

{
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(param_1);
  return;
}



// void PlayStartMovieScript__Start (PlayStartMovieScript_o* __this, const MethodInfo* method);
// RVA 0x1948c4

void PlayStartMovieScript::Start(void)

{
  undefined4 uVar1;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  
  if (cRam0141dc44 == '\0') {
    uVar1 = func_0x00e8f1d0(0x3d8);
    *(undefined4 *)PTR_DAT_0127e76c = uVar1;
    cRam0141dc44 = '\x01';
  }
  UnityEngine.Color::get_black(&uStack_24,0,0);
  UnityEngine.iPhoneUtils::PlayMovie
            (0,*(undefined4 *)PTR_DAT_0127e76c,uStack_24,uStack_20,uStack_1c,uStack_18,2,0);
  return;
}



// void PlayStartMovieScript__Update (PlayStartMovieScript_o* __this, const MethodInfo* method);
// RVA 0x194924

void PlayStartMovieScript::Update(void)

{
  return;
}



