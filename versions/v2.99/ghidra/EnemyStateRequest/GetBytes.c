// EnemyStateRequest - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// System_Byte_array* EnemyStateRequest__GetBytes (EnemyStateRequest_o* __this, const MethodInfo* method);
// RVA 0x231914

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * EnemyStateRequest::GetBytes(EnemyStateRequest *__this,void *method)

{
  uint uVar1;
  void *pvVar2;
  void *pvVar3;
  BytesBuffer *__this_00;
  byte bVar4;
  short sVar5;
  int iVar6;
  
  if (cRam00e7261d == '\0') {
    func_0x00b9583c(0xfc6);
    method = (undefined *)0x1;
    cRam00e7261d = '\x01';
  }
  uVar1 = __this->state - 1;
  if (uVar1 < 0x62) {
    pvVar2 = *(void **)(&UNK_00c39d80 + uVar1 * 4);
    pvVar3 = pvVar2;
    if ((void *)0x8 < pvVar2) {
LAB_00241af4:
      return pvVar3;
    }
    method = &UNK_00241984;
    pvVar3 = *(void **)(&UNK_00241984 + (int)pvVar2 * 4);
    switch(pvVar2) {
    default:
      goto LAB_002419a8;
    case (void *)0x1:
    case (void *)0x2:
      goto LAB_00241af4;
    case (void *)0x3:
      goto code_r0x002419b0;
    case (void *)0x4:
      __this_00 = (BytesBuffer *)func_0x00bcd2dc(_DAT_00e65108);
      BytesBuffer::_ctor(__this_00,0x11,(void *)0x0);
      if (__this_00 == (BytesBuffer *)0x0) {
        func_0x00bbf674();
        BytesBuffer::AddByte((BytesBuffer *)0x0,0x6a,(void *)0x0);
        func_0x00bbf674();
        BytesBuffer::AddByte((BytesBuffer *)0x0,0xf,(void *)0x0);
        bVar4 = __this->state;
        func_0x00bbf674();
        BytesBuffer::AddByte((BytesBuffer *)0x0,bVar4,(void *)0x0);
        sVar5 = __this->enemyID;
        func_0x00bbf674();
        BytesBuffer::AddShort((BytesBuffer *)0x0,sVar5,(void *)0x0);
        sVar5 = __this->x;
        func_0x00bbf674();
        BytesBuffer::AddShort((BytesBuffer *)0x0,sVar5,(void *)0x0);
        sVar5 = __this->y;
        func_0x00bbf674();
        BytesBuffer::AddShort((BytesBuffer *)0x0,sVar5,(void *)0x0);
        sVar5 = __this->z;
        func_0x00bbf674();
        BytesBuffer::AddShort((BytesBuffer *)0x0,sVar5,(void *)0x0);
        sVar5 = __this->sx;
        func_0x00bbf674();
        BytesBuffer::AddShort((BytesBuffer *)0x0,sVar5,(void *)0x0);
        sVar5 = __this->sy;
        func_0x00bbf674();
        BytesBuffer::AddShort((BytesBuffer *)0x0,sVar5,(void *)0x0);
        sVar5 = __this->sz;
        goto code_r0x00241ac4;
      }
      BytesBuffer::AddByte(__this_00,0x6a,(void *)0x0);
      BytesBuffer::AddByte(__this_00,0xf,(void *)0x0);
      BytesBuffer::AddByte(__this_00,__this->state,(void *)0x0);
      BytesBuffer::AddShort(__this_00,__this->enemyID,(void *)0x0);
      BytesBuffer::AddShort(__this_00,__this->x,(void *)0x0);
      BytesBuffer::AddShort(__this_00,__this->y,(void *)0x0);
      BytesBuffer::AddShort(__this_00,__this->z,(void *)0x0);
      BytesBuffer::AddShort(__this_00,__this->sx,(void *)0x0);
      BytesBuffer::AddShort(__this_00,__this->sy,(void *)0x0);
      sVar5 = __this->sz;
      goto LAB_00241ac8;
    case (void *)0x6:
      __this_00 = (BytesBuffer *)func_0x00bcd2dc(_DAT_00e65108);
      BytesBuffer::_ctor(__this_00,0xf,(void *)0x0);
      if (__this_00 == (BytesBuffer *)0x0) {
        func_0x00bbf674();
        BytesBuffer::AddByte((BytesBuffer *)0x0,0x6a,(void *)0x0);
        func_0x00bbf674();
        BytesBuffer::AddByte((BytesBuffer *)0x0,0xd,(void *)0x0);
        bVar4 = __this->state;
        func_0x00bbf674();
        BytesBuffer::AddByte((BytesBuffer *)0x0,bVar4,(void *)0x0);
        sVar5 = __this->enemyID;
        func_0x00bbf674();
        BytesBuffer::AddShort((BytesBuffer *)0x0,sVar5,(void *)0x0);
        sVar5 = __this->x;
        func_0x00bbf674();
        BytesBuffer::AddShort((BytesBuffer *)0x0,sVar5,(void *)0x0);
        sVar5 = __this->y;
        func_0x00bbf674();
        BytesBuffer::AddShort((BytesBuffer *)0x0,sVar5,(void *)0x0);
        sVar5 = __this->z;
        func_0x00bbf674();
        BytesBuffer::AddShort((BytesBuffer *)0x0,sVar5,(void *)0x0);
code_r0x0024202c:
        iVar6 = __this->targetID;
        func_0x00bbf674();
      }
      else {
        BytesBuffer::AddByte(__this_00,0x6a,(void *)0x0);
        BytesBuffer::AddByte(__this_00,0xd,(void *)0x0);
        BytesBuffer::AddByte(__this_00,__this->state,(void *)0x0);
        BytesBuffer::AddShort(__this_00,__this->enemyID,(void *)0x0);
        BytesBuffer::AddShort(__this_00,__this->x,(void *)0x0);
        BytesBuffer::AddShort(__this_00,__this->y,(void *)0x0);
        BytesBuffer::AddShort(__this_00,__this->z,(void *)0x0);
        iVar6 = __this->targetID;
      }
      break;
    case (void *)0x7:
      __this_00 = (BytesBuffer *)func_0x00bcd2dc(_DAT_00e65108);
      BytesBuffer::_ctor(__this_00,0xc,(void *)0x0);
      if (__this_00 == (BytesBuffer *)0x0) {
        func_0x00bbf674();
        BytesBuffer::AddByte((BytesBuffer *)0x0,0x6a,(void *)0x0);
        func_0x00bbf674();
        BytesBuffer::AddByte((BytesBuffer *)0x0,10,(void *)0x0);
        bVar4 = __this->state;
        func_0x00bbf674();
        BytesBuffer::AddByte((BytesBuffer *)0x0,bVar4,(void *)0x0);
        sVar5 = __this->enemyID;
        func_0x00bbf674();
        BytesBuffer::AddShort((BytesBuffer *)0x0,sVar5,(void *)0x0);
        sVar5 = __this->x;
        func_0x00bbf674();
        BytesBuffer::AddShort((BytesBuffer *)0x0,sVar5,(void *)0x0);
        sVar5 = __this->y;
        func_0x00bbf674();
        BytesBuffer::AddShort((BytesBuffer *)0x0,sVar5,(void *)0x0);
        sVar5 = __this->z;
        func_0x00bbf674();
        BytesBuffer::AddShort((BytesBuffer *)0x0,sVar5,(void *)0x0);
        bVar4 = __this->targetPointID;
        func_0x00bbf674();
      }
      else {
        BytesBuffer::AddByte(__this_00,0x6a,(void *)0x0);
        BytesBuffer::AddByte(__this_00,10,(void *)0x0);
        BytesBuffer::AddByte(__this_00,__this->state,(void *)0x0);
        BytesBuffer::AddShort(__this_00,__this->enemyID,(void *)0x0);
        BytesBuffer::AddShort(__this_00,__this->x,(void *)0x0);
        BytesBuffer::AddShort(__this_00,__this->y,(void *)0x0);
        BytesBuffer::AddShort(__this_00,__this->z,(void *)0x0);
        bVar4 = __this->targetPointID;
      }
      BytesBuffer::AddByte(__this_00,bVar4,(void *)0x0);
      goto code_r0x00241ad8;
    case (void *)0x8:
      __this_00 = (BytesBuffer *)func_0x00bcd2dc(_DAT_00e65108);
      BytesBuffer::_ctor(__this_00,0xd,(void *)0x0);
      if (__this_00 == (BytesBuffer *)0x0) {
        func_0x00bbf674();
        BytesBuffer::AddByte((BytesBuffer *)0x0,0x6a,(void *)0x0);
        func_0x00bbf674();
        BytesBuffer::AddByte((BytesBuffer *)0x0,0xb,(void *)0x0);
        bVar4 = __this->state;
        func_0x00bbf674();
        BytesBuffer::AddByte((BytesBuffer *)0x0,bVar4,(void *)0x0);
        sVar5 = __this->enemyID;
        func_0x00bbf674();
        BytesBuffer::AddShort((BytesBuffer *)0x0,sVar5,(void *)0x0);
        iVar6 = __this->stateIndex;
        func_0x00bbf674();
        BytesBuffer::AddInt((BytesBuffer *)0x0,iVar6,(void *)0x0);
        goto code_r0x0024202c;
      }
      BytesBuffer::AddByte(__this_00,0x6a,(void *)0x0);
      BytesBuffer::AddByte(__this_00,0xb,(void *)0x0);
      BytesBuffer::AddByte(__this_00,__this->state,(void *)0x0);
      BytesBuffer::AddShort(__this_00,__this->enemyID,(void *)0x0);
      BytesBuffer::AddInt(__this_00,__this->stateIndex,(void *)0x0);
      iVar6 = __this->targetID;
    }
    BytesBuffer::AddInt(__this_00,iVar6,(void *)0x0);
  }
  else {
LAB_002419a8:
code_r0x002419b0:
    __this_00 = (BytesBuffer *)func_0x00bcd2dc(_DAT_00e65108,method);
    BytesBuffer::_ctor(__this_00,0xb,(void *)0x0);
    if (__this_00 == (BytesBuffer *)0x0) {
      func_0x00bbf674();
      BytesBuffer::AddByte((BytesBuffer *)0x0,0x6a,(void *)0x0);
      func_0x00bbf674();
      BytesBuffer::AddByte((BytesBuffer *)0x0,9,(void *)0x0);
      bVar4 = __this->state;
      func_0x00bbf674();
      BytesBuffer::AddByte((BytesBuffer *)0x0,bVar4,(void *)0x0);
      sVar5 = __this->enemyID;
      func_0x00bbf674();
      BytesBuffer::AddShort((BytesBuffer *)0x0,sVar5,(void *)0x0);
      sVar5 = __this->x;
      func_0x00bbf674();
      BytesBuffer::AddShort((BytesBuffer *)0x0,sVar5,(void *)0x0);
      sVar5 = __this->y;
      func_0x00bbf674();
      BytesBuffer::AddShort((BytesBuffer *)0x0,sVar5,(void *)0x0);
      sVar5 = __this->z;
code_r0x00241ac4:
      func_0x00bbf674();
    }
    else {
      BytesBuffer::AddByte(__this_00,0x6a,(void *)0x0);
      BytesBuffer::AddByte(__this_00,9,(void *)0x0);
      BytesBuffer::AddByte(__this_00,__this->state,(void *)0x0);
      BytesBuffer::AddShort(__this_00,__this->enemyID,(void *)0x0);
      BytesBuffer::AddShort(__this_00,__this->x,(void *)0x0);
      BytesBuffer::AddShort(__this_00,__this->y,(void *)0x0);
      sVar5 = __this->z;
    }
LAB_00241ac8:
    BytesBuffer::AddShort(__this_00,sVar5,(void *)0x0);
  }
code_r0x00241ad8:
  if (__this_00 == (BytesBuffer *)0x0) {
    func_0x00bbf674();
  }
  return __this_00->bytes;
}
