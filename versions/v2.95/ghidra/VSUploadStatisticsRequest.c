// VSUploadStatisticsRequest - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void VSUploadStatisticsRequest___ctor (VSUploadStatisticsRequest_o* __this, int16_t k, int16_t d, int16_t a, int32_t s, int32_t b, int32_t c, int16_t f, int16_t af, int16_t av, int16_t gh, const MethodInfo* method);
// RVA 0x1af1bc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void VSUploadStatisticsRequest::_ctor
               (VSUploadStatisticsRequest *__this,short k,short d,short a,int s,int b,int c,short f,
               short af,short av,short gh,void *method)

{
  System.Object::_ctor(__this,(void *)0x0);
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



// System_Byte_array* VSUploadStatisticsRequest__GetBytes (VSUploadStatisticsRequest_o* __this, const MethodInfo* method);
// RVA 0x1af204

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * VSUploadStatisticsRequest::GetBytes(VSUploadStatisticsRequest *__this,void *method)

{
  undefined4 uVar1;
  BytesBuffer *__this_00;
  
  if (cRam0141e05c == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127e77c;
  }
  else {
    uVar1 = func_0x00e8e7f8(0x2de);
    *(undefined4 *)PTR_DAT_0127e77c = uVar1;
    method = (void *)0x1;
    cRam0141e05c = '\x01';
  }
  __this_00 = (BytesBuffer *)func_0x00e919f4(uVar1,method);
  BytesBuffer::_ctor(__this_00,0x1c,(void *)0x0);
  if (__this_00 == (BytesBuffer *)0x0) {
    func_0x00e899f0();
  }
  BytesBuffer::AddByte(__this_00,0x82,(void *)0x0);
  BytesBuffer::AddByte(__this_00,0x1a,(void *)0x0);
  BytesBuffer::AddShort(__this_00,__this->kills,(void *)0x0);
  BytesBuffer::AddShort(__this_00,__this->death,(void *)0x0);
  BytesBuffer::AddShort(__this_00,__this->assist,(void *)0x0);
  BytesBuffer::AddInt(__this_00,__this->score,(void *)0x0);
  BytesBuffer::AddInt(__this_00,__this->bonus,(void *)0x0);
  BytesBuffer::AddInt(__this_00,__this->cashRewards,(void *)0x0);
  BytesBuffer::AddShort(__this_00,__this->secureFlags,(void *)0x0);
  BytesBuffer::AddShort(__this_00,__this->assistFlags,(void *)0x0);
  BytesBuffer::AddShort(__this_00,__this->assistVIP,(void *)0x0);
  BytesBuffer::AddShort(__this_00,__this->giftHitCMI,(void *)0x0);
  return __this_00->bytes;
}



