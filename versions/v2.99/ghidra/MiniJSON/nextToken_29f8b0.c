// MiniJSON - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// int32_t MiniJSON__nextToken (Il2CppObject* __this, System_Char_array* json, int32_t* index, const MethodInfo* method);
// RVA 0x29f8b0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int MiniJSON::nextToken(void *__this,void *json,int *index,void *method)

{
  void *__this_00;
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  void *extraout_r3;
  void *extraout_r3_00;
  uint uVar4;
  uint uVar5;
  
  if (cRam00e727f0 == '\0') {
    func_0x00b9583c(0x1b50);
    cRam00e727f0 = '\x01';
    method = extraout_r3;
  }
  __this_00 = _DAT_00e65724;
  if (((*(byte *)((int)_DAT_00e65724 + 0xb2) & 1) != 0) &&
     (*(int *)((int)_DAT_00e65724 + 0x60) == 0)) {
    __this_00 = (void *)func_0x00ba83b8();
    method = extraout_r3_00;
  }
  eatWhitespace(__this_00,json,index,method);
  if (json == (void *)0x0) {
    func_0x00bbf674();
  }
  uVar5 = *index;
  if (uVar5 == *(uint *)((int)json + 0xc)) {
    return 0;
  }
  uVar4 = uVar5;
  if (*(uint *)((int)json + 0xc) <= uVar5) {
    uVar1 = func_0x00bc04b4();
    func_0x00bbf534(uVar1,0);
    uVar4 = *index;
  }
  uVar5 = (uint)*(ushort *)((int)json + uVar5 * 2 + 0x10);
  *index = uVar4 + 1;
  if (uVar5 - 0x2c < 0xf) {
    switch(*(undefined4 *)(&UNK_00c39f40 + (uVar5 - 0x2c) * 4)) {
    case 0:
    case 8:
      break;
    default:
      return 6;
    case 7:
      return 8;
    case 9:
      return 5;
    }
  }
  iVar2 = 0;
  iVar3 = 0;
  if (uVar5 - 0x5b < 3) {
    iVar3 = uVar5 - 0x50;
  }
  if (iVar3 != 0) {
    if (iVar3 == 0xd) {
      return 4;
    }
    if (iVar3 != 0xc) {
      return 3;
    }
  }
  if (uVar5 - 0x7b < 3) {
    iVar2 = uVar5 - 0x6c;
  }
  if (iVar2 != 0) {
    if (iVar2 == 0x11) {
      return 2;
    }
    if (iVar2 != 0x10) {
      return 1;
    }
  }
  iVar2 = 7;
  if (uVar5 != 0x22) {
    *index = uVar4;
    iVar3 = *(uint *)((int)json + 0xc) - uVar4;
    if (4 < iVar3) {
      if (*(uint *)((int)json + 0xc) <= uVar4) {
        uVar1 = func_0x00bc04b4();
        func_0x00bbf534(uVar1,0);
      }
      if (*(short *)((int)json + uVar4 * 2 + 0x10) == 0x66) {
        iVar2 = *index;
        if (*(uint *)((int)json + 0xc) <= iVar2 + 1U) {
          uVar1 = func_0x00bc04b4();
          func_0x00bbf534(uVar1,0);
        }
        if (*(short *)((int)json + (iVar2 + 1U) * 2 + 0x10) == 0x61) {
          iVar2 = *index;
          if (*(uint *)((int)json + 0xc) <= iVar2 + 2U) {
            uVar1 = func_0x00bc04b4();
            func_0x00bbf534(uVar1,0);
          }
          if (*(short *)((int)json + (iVar2 + 2U) * 2 + 0x10) == 0x6c) {
            iVar2 = *index;
            if (*(uint *)((int)json + 0xc) <= iVar2 + 3U) {
              uVar1 = func_0x00bc04b4();
              func_0x00bbf534(uVar1,0);
            }
            if (*(short *)((int)json + (iVar2 + 3U) * 2 + 0x10) == 0x73) {
              iVar2 = *index;
              if (*(uint *)((int)json + 0xc) <= iVar2 + 4U) {
                uVar1 = func_0x00bc04b4();
                func_0x00bbf534(uVar1,0);
              }
              if (*(short *)((int)json + (iVar2 + 4U) * 2 + 0x10) == 0x65) {
                *index = *index + 5;
                return 10;
              }
            }
          }
        }
      }
    }
    iVar2 = 0;
    if (3 < iVar3) {
      uVar5 = *index;
      if (*(uint *)((int)json + 0xc) <= uVar5) {
        uVar1 = func_0x00bc04b4();
        func_0x00bbf534(uVar1,0);
      }
      if (*(short *)((int)json + uVar5 * 2 + 0x10) == 0x74) {
        iVar3 = *index;
        if (*(uint *)((int)json + 0xc) <= iVar3 + 1U) {
          uVar1 = func_0x00bc04b4();
          func_0x00bbf534(uVar1,0);
        }
        if (*(short *)((int)json + (iVar3 + 1U) * 2 + 0x10) == 0x72) {
          iVar3 = *index;
          if (*(uint *)((int)json + 0xc) <= iVar3 + 2U) {
            uVar1 = func_0x00bc04b4();
            func_0x00bbf534(uVar1,0);
          }
          if (*(short *)((int)json + (iVar3 + 2U) * 2 + 0x10) == 0x75) {
            iVar3 = *index;
            if (*(uint *)((int)json + 0xc) <= iVar3 + 3U) {
              uVar1 = func_0x00bc04b4();
              func_0x00bbf534(uVar1,0);
            }
            if (*(short *)((int)json + (iVar3 + 3U) * 2 + 0x10) == 0x65) {
              *index = *index + 4;
              return 9;
            }
          }
        }
      }
      uVar5 = *index;
      if (*(uint *)((int)json + 0xc) <= uVar5) {
        uVar1 = func_0x00bc04b4();
        func_0x00bbf534(uVar1,0);
      }
      if (*(short *)((int)json + uVar5 * 2 + 0x10) == 0x6e) {
        iVar3 = *index;
        if (*(uint *)((int)json + 0xc) <= iVar3 + 1U) {
          uVar1 = func_0x00bc04b4();
          func_0x00bbf534(uVar1,0);
        }
        if (*(short *)((int)json + (iVar3 + 1U) * 2 + 0x10) == 0x75) {
          iVar3 = *index;
          if (*(uint *)((int)json + 0xc) <= iVar3 + 2U) {
            uVar1 = func_0x00bc04b4();
            func_0x00bbf534(uVar1,0);
          }
          if (*(short *)((int)json + (iVar3 + 2U) * 2 + 0x10) == 0x6c) {
            iVar3 = *index;
            if (*(uint *)((int)json + 0xc) <= iVar3 + 3U) {
              uVar1 = func_0x00bc04b4();
              func_0x00bbf534(uVar1,0);
            }
            if (*(short *)((int)json + (iVar3 + 3U) * 2 + 0x10) == 0x6c) {
              iVar2 = 0xb;
              *index = *index + 4;
            }
          }
        }
      }
    }
  }
  return iVar2;
}
