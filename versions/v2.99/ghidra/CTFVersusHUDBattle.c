// CTFVersusHUDBattle - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void CTFVersusHUDBattle___ctor (CTFVersusHUDBattle_o* __this, const MethodInfo* method);
// RVA 0x33f5a8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CTFVersusHUDBattle::_ctor(CTFVersusHUDBattle *__this,void *method)

{
  int in_r3;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr3;
  undefined4 in_cr5;
  undefined4 in_cr12;
  
  do {
    *(int *)(in_r3 + ((int)__this >> 0x20)) = (int)__this >> 0x20;
    coprocessor_function(10,8,2,in_cr0,in_cr3,in_cr1);
    coprocessor_movefromRt(10,5,0,in_cr5,in_cr0);
    coprocessor_function(0,0xf,1,in_cr0,in_cr1,in_cr12);
  } while( true );
}



// void CTFVersusHUDBattle__OnCreate (CTFVersusHUDBattle_o* __this, const MethodInfo* method);
// RVA 0x33f5b0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CTFVersusHUDBattle::OnCreate(CTFVersusHUDBattle *__this,void *method)

{
  UnityEngine_AndroidJavaClass *__this_00;
  
  func_0x00b9583c(0xb03);
  uRam00e72abb = 1;
  System.Object::_ctor((void *)0xe5946010,(void *)0x0);
  if (((*(byte *)(_DAT_00e65028 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65028 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  if (**(int **)(_DAT_00e65028 + 0x50) != 0) {
    return;
  }
  __this_00 = (UnityEngine_AndroidJavaClass *)func_0x00bcd2dc(_DAT_00e6434c);
  UnityEngine.AndroidJavaClass::_ctor(__this_00,_DAT_00e708d0,(void *)0x0);
  if (__this_00 == (UnityEngine_AndroidJavaClass *)0x0) {
    func_0x00bbf674();
  }
  pURame5946018 =
       UnityEngine.AndroidJavaObject::GetStatic<AndroidJavaObject>
                 ((UnityEngine_AndroidJavaObject *)__this_00,_DAT_00e708d4,_DAT_00e6885c);
  return;
}



// void CTFVersusHUDBattle__OnUpdate (CTFVersusHUDBattle_o* __this, const MethodInfo* method);
// RVA 0x33f800

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CTFVersusHUDBattle::OnUpdate(CTFVersusHUDBattle *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void CTFVersusHUDBattle__UpdateWinTime (CTFVersusHUDBattle_o* __this, const MethodInfo* method);
// RVA 0x33f848

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CTFVersusHUDBattle::UpdateWinTime(CTFVersusHUDBattle *__this,void *method)

{
  undefined8 uVar1;
  
  __this->klass = __this;
  func_0x00b9583c(0xb04);
  uRam00e72abc = 1;
  if (((*(byte *)(_DAT_00e65028 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65028 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  if (**(int **)(_DAT_00e65028 + 0x50) == 0) {
    uVar1 = func_0x00bcd2dc();
    CurrentActivity::_ctor((CurrentActivity *)uVar1,(void *)((ulonglong)uVar1 >> 0x20));
    if (((*(byte *)(_DAT_00e65028 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65028 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    **(undefined4 **)(_DAT_00e65028 + 0x50) = (CurrentActivity *)uVar1;
  }
  if (((*(byte *)(_DAT_00e65028 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65028 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  return;
}



// void CTFVersusHUDBattle__OnDestroy (CTFVersusHUDBattle_o* __this, const MethodInfo* method);
// RVA 0x33f9b8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CTFVersusHUDBattle::OnDestroy(CTFVersusHUDBattle *__this,void *method)

{
  undefined1 *in_r2;
  
  *in_r2 = 0;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void CTFVersusHUDBattle__DoAutoBalance (CTFVersusHUDBattle_o* __this, const MethodInfo* method);
// RVA 0x33f9d8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CTFVersusHUDBattle::DoAutoBalance(CTFVersusHUDBattle *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



