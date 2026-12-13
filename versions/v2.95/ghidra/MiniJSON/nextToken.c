// MiniJSON - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// int32_t MiniJSON__nextToken (Il2CppObject* __this, System_Char_array* json, int32_t* index, const MethodInfo* method);
// RVA 0x192574

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int MiniJSON::nextToken(void *__this,void *json,int *index,void *method)

{
  void *pvVar1;
  uint uVar2;
  void *__this_00;
  uint uVar3;
  void *json_00;
  uint uVar4;
  void *extraout_r3;
  void *extraout_r3_00;
  void *extraout_r3_01;
  void *extraout_r3_02;
  void *extraout_r3_03;
  int iVar5;
  int iStack_30;
  int *piStack_2c;
  void *pvStack_28;
  undefined4 uStack_24;
  int iStack_20;
  undefined4 uStack_1c;
  
  if (cRam0141dc08 == '\x01') {
    pvVar1 = *(void **)PTR_DAT_0127e32c;
  }
  else {
    pvVar1 = (void *)func_0x00e8e7f8(0x2d5);
    *(void **)PTR_DAT_0127e32c = pvVar1;
    cRam0141dc08 = '\x01';
    method = extraout_r3;
  }
  if (((*(byte *)((int)pvVar1 + 0xad) & 1) != 0) && (*(int *)((int)pvVar1 + 0x60) == 0)) {
    pvVar1 = (void *)func_0x00e97f1c();
    method = extraout_r3_00;
  }
  eatWhitespace(pvVar1,json,index,method);
  if (json == (void *)0x0) {
    func_0x00e899f0();
    uStack_1c = 0x1967df;
    uStack_24 = 0x141dc08;
    piStack_2c = index;
    pvStack_28 = json;
    iStack_20 = (int)register0x00000054 + -8;
    if (cRam0141dc04 == '\x01') {
      __this_00 = *(void **)PTR_DAT_0127e32c;
      pvVar1 = extraout_r3_01;
    }
    else {
      __this_00 = (void *)func_0x00e8e7f8(0x2d5);
      *(void **)PTR_DAT_0127e32c = __this_00;
      cRam0141dc04 = '\x01';
      pvVar1 = extraout_r3_02;
    }
    if (((*(byte *)((int)__this_00 + 0xad) & 1) != 0) && (*(int *)((int)__this_00 + 0x60) == 0)) {
      __this_00 = (void *)func_0x00e97f1c();
      pvVar1 = extraout_r3_03;
    }
    iVar5 = nextToken(__this_00,json_00,&iStack_30,pvVar1);
    return iVar5;
  }
  uVar2 = *index;
  if (uVar2 != *(uint *)((int)json + 0xc)) {
    if (*(uint *)((int)json + 0xc) <= uVar2) {
      func_0x00e89b48();
      func_0x00e89944();
      uVar2 = *index;
    }
    uVar3 = (uint)*(ushort *)((int)json + uVar2 * 2 + 0x10);
    *index = uVar2 + 1;
    uVar4 = uVar3 - 0x22;
    if ((uVar4 < 0x19) && ((0x1ffcc01U >> (uVar4 & 0xff) & 1) != 0)) {
      return *(int *)(&UNK_011995d0 + uVar4 * 4);
    }
    if (uVar3 == 0x5b) {
      return 3;
    }
    if (uVar3 == 0x5d) {
      return 4;
    }
    if (uVar3 == 0x7b) {
      return 1;
    }
    if (uVar3 == 0x7d) {
      return 2;
    }
    *index = uVar2;
    iVar5 = *(uint *)((int)json + 0xc) - uVar2;
    if (4 < iVar5) {
      if (*(uint *)((int)json + 0xc) <= uVar2) {
        func_0x00e89b48();
        func_0x00e89944();
        uVar2 = *index;
      }
      if (*(short *)((int)json + uVar2 * 2 + 0x10) == 0x66) {
        if (*(uint *)((int)json + 0xc) <= uVar2 + 1) {
          func_0x00e89b48();
          func_0x00e89944();
          uVar2 = *index;
        }
        if (*(short *)((int)json + uVar2 * 2 + 0x12) == 0x61) {
          if (*(uint *)((int)json + 0xc) <= uVar2 + 2) {
            func_0x00e89b48();
            func_0x00e89944();
            uVar2 = *index;
          }
          if (*(short *)((int)json + uVar2 * 2 + 0x14) == 0x6c) {
            if (*(uint *)((int)json + 0xc) <= uVar2 + 3) {
              func_0x00e89b48();
              func_0x00e89944();
              uVar2 = *index;
            }
            if (*(short *)((int)json + uVar2 * 2 + 0x16) == 0x73) {
              if (*(uint *)((int)json + 0xc) <= uVar2 + 4) {
                func_0x00e89b48();
                func_0x00e89944();
                uVar2 = *index;
              }
              if (*(short *)((int)json + uVar2 * 2 + 0x18) == 0x65) {
                *index = uVar2 + 5;
                return 10;
              }
            }
          }
        }
      }
    }
    if (3 < iVar5) {
      if (*(uint *)((int)json + 0xc) <= uVar2) {
        func_0x00e89b48();
        func_0x00e89944();
        uVar2 = *index;
      }
      if (*(short *)((int)json + uVar2 * 2 + 0x10) == 0x74) {
        if (*(uint *)((int)json + 0xc) <= uVar2 + 1) {
          func_0x00e89b48();
          func_0x00e89944();
          uVar2 = *index;
        }
        if (*(short *)((int)json + uVar2 * 2 + 0x12) == 0x72) {
          if (*(uint *)((int)json + 0xc) <= uVar2 + 2) {
            func_0x00e89b48();
            func_0x00e89944();
            uVar2 = *index;
          }
          if (*(short *)((int)json + uVar2 * 2 + 0x14) == 0x75) {
            if (*(uint *)((int)json + 0xc) <= uVar2 + 3) {
              func_0x00e89b48();
              func_0x00e89944();
              uVar2 = *index;
            }
            if (*(short *)((int)json + uVar2 * 2 + 0x16) == 0x65) {
              *index = uVar2 + 4;
              return 9;
            }
          }
        }
      }
      if (*(uint *)((int)json + 0xc) <= uVar2) {
        func_0x00e89b48();
        func_0x00e89944();
        uVar2 = *index;
      }
      if (*(short *)((int)json + uVar2 * 2 + 0x10) == 0x6e) {
        if (*(uint *)((int)json + 0xc) <= uVar2 + 1) {
          func_0x00e89b48();
          func_0x00e89944();
          uVar2 = *index;
        }
        if (*(short *)((int)json + uVar2 * 2 + 0x12) == 0x75) {
          if (*(uint *)((int)json + 0xc) <= uVar2 + 2) {
            func_0x00e89b48();
            func_0x00e89944();
            uVar2 = *index;
          }
          if (*(short *)((int)json + uVar2 * 2 + 0x14) == 0x6c) {
            if (*(uint *)((int)json + 0xc) <= uVar2 + 3) {
              func_0x00e89b48();
              func_0x00e89944();
              uVar2 = *index;
            }
            if (*(short *)((int)json + uVar2 * 2 + 0x16) == 0x6c) {
              *index = uVar2 + 4;
              return 0xb;
            }
          }
        }
      }
    }
  }
  return 0;
}
