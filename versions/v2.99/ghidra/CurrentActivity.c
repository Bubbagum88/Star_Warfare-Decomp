// CurrentActivity - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void CurrentActivity___ctor (CurrentActivity_o* __this, const MethodInfo* method);
// RVA 0x33fab4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CurrentActivity::_ctor(CurrentActivity *__this,void *method)

{
  UnityEngine_AndroidJavaClass *__this_00;
  UnityEngine_AndroidJavaObject *pUVar1;
  
  if (cRam00e72abb == '\0') {
    func_0x00b9583c(0xb03);
    cRam00e72abb = '\x01';
  }
  System.Object::_ctor(__this,(void *)0x0);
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
  pUVar1 = UnityEngine.AndroidJavaObject::GetStatic<AndroidJavaObject>
                     ((UnityEngine_AndroidJavaObject *)__this_00,_DAT_00e708d4,_DAT_00e6885c);
  __this->JavaObject = pUVar1;
  return;
}



// CurrentActivity_o* CurrentActivity__getInstance (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x33fbc4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

CurrentActivity * CurrentActivity::getInstance(void *__this,void *method)

{
  undefined8 uVar1;
  
  if (cRam00e72abc == '\0') {
    func_0x00b9583c(0xb04);
    cRam00e72abc = '\x01';
  }
  if (((*(byte *)(_DAT_00e65028 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65028 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  if (**(int **)(_DAT_00e65028 + 0x50) == 0) {
    uVar1 = func_0x00bcd2dc();
    _ctor((CurrentActivity *)uVar1,(void *)((ulonglong)uVar1 >> 0x20));
    if (((*(byte *)(_DAT_00e65028 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65028 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    **(undefined4 **)(_DAT_00e65028 + 0x50) = (CurrentActivity *)uVar1;
  }
  if (((*(byte *)(_DAT_00e65028 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65028 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  return (CurrentActivity *)**(undefined4 **)(_DAT_00e65028 + 0x50);
}



// void CurrentActivity___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x33fcec

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CurrentActivity::_cctor(void *__this,void *method)

{
  undefined1 in_r2;
  undefined8 unaff_d14;
  undefined8 in_d31;
  
  VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
  uRame3a0000c = in_r2;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



