// UploadOperatingInfo - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void UploadOperatingInfo___ctor (UploadOperatingInfo_o* __this, int32_t rebirthTime, int32_t expendDols, System_String_o* udid, const MethodInfo* method);
// RVA 0x1a77e8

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



// System_Byte_array* UploadOperatingInfo__GetBytes (UploadOperatingInfo_o* __this, const MethodInfo* method);
// RVA 0x1a780c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * UploadOperatingInfo::GetBytes(UploadOperatingInfo *__this,void *method)

{
  undefined4 uVar1;
  int iVar2;
  BytesBuffer *__this_00;
  Request *__this_01;
  void *extraout_r0;
  undefined1 extraout_r1;
  undefined1 extraout_r2;
  
  if (cRam0141debc == '\0') {
    uVar1 = func_0x00e8e7f8(0x2de);
    *(undefined4 *)PTR_DAT_0127e77c = uVar1;
    cRam0141debc = '\x01';
  }
  if (__this->udid != (System_String *)0x0) {
    iVar2 = System.String::get_Length(__this->udid,(void *)0x0);
    __this_00 = (BytesBuffer *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e77c);
    BytesBuffer::_ctor(__this_00,(iVar2 + 9U & 0xff) + 2,(void *)0x0);
    if (__this_00 != (BytesBuffer *)0x0) {
      BytesBuffer::AddByte(__this_00,0x17,(void *)0x0);
      BytesBuffer::AddByte(__this_00,(byte)(iVar2 + 9U),(void *)0x0);
      BytesBuffer::AddInt(__this_00,__this->mithrilRebirthTime,(void *)0x0);
      BytesBuffer::AddInt(__this_00,__this->expendDollar,(void *)0x0);
      BytesBuffer::AddString(__this_00,__this->udid,(void *)0x0);
      return __this_00->bytes;
    }
  }
  __this_01 = (Request *)func_0x00e899f0();
  Request::_ctor(__this_01,(void *)0x0);
  *(undefined1 *)&__this_01[1].klass = extraout_r1;
  *(undefined1 *)((int)&__this_01[1].klass + 1) = extraout_r2;
  return extraout_r0;
}



