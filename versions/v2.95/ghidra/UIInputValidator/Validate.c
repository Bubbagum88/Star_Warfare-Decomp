// UIInputValidator - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// uint16_t UIInputValidator__Validate (UIInputValidator_o* __this, System_String_o* text, uint16_t ch, const MethodInfo* method);
// RVA 0x33408

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ushort UIInputValidator::Validate
                 (UIInputValidator *__this,System_String *text,ushort ch,void *method)

{
  bool bVar1;
  ushort uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *extraout_r2;
  bool bVar5;
  undefined8 uVar6;
  
  if (cRam0141befc == '\0') {
    uVar3 = func_0x00e8f1d0(0x7a);
    *(undefined4 *)PTR_DAT_0127c8e8 = uVar3;
    uVar3 = func_0x00e8f1d0(0x7b);
    *(undefined4 *)PTR_DAT_0127c8ec = uVar3;
    cRam0141befc = '\x01';
  }
  if (__this->logic == 0) {
    return ch;
  }
  bVar1 = UnityEngine.Behaviour::get_enabled((UnityEngine_Behaviour *)__this,(void *)0x0);
  if (!bVar1) {
    return ch;
  }
  switch(__this->logic) {
  case 1:
    if ((ushort)(ch - 0x30) < 10) {
      return ch;
    }
    break;
  case 2:
    if ((ushort)(ch - 0x30) < 10) {
      return ch;
    }
    if (ch == 0x2e) {
      if (text != (System_String *)0x0) {
        bVar1 = System.String::Contains(text,*(System_String **)PTR_DAT_0127c8e8,(void *)0x0);
        uVar2 = 0x2e;
        if (bVar1) {
          uVar2 = 0;
        }
        return uVar2;
      }
      goto code_r0x000375a0;
    }
    break;
  case 3:
    if ((ushort)(ch - 0x41) < 0x1a) {
      return ch;
    }
    goto code_r0x000374d4;
  case 4:
    if ((ushort)(ch - 0x41) < 0x1a) {
      return ch + 0x20;
    }
code_r0x000374d4:
    uVar2 = ch - 0x61;
    bVar5 = 0x19 < uVar2;
    bVar1 = uVar2 == 0x1a;
    if (bVar5) {
      uVar2 = ch - 0x30;
      bVar1 = uVar2 == 9;
    }
    if ((bVar5 && 8 < uVar2) && !bVar1) {
      return 0;
    }
    return ch;
  case 5:
    if (text == (System_String *)0x0) goto code_r0x000375a0;
    iVar4 = System.String::get_Length(text,(void *)0x0);
    if (iVar4 < 1) {
      uVar2 = 0x20;
    }
    else {
      iVar4 = System.String::get_Length(text,(void *)0x0);
      uVar2 = System.String::get_Chars(text,iVar4 + -1,(void *)0x0);
    }
    if ((ushort)(ch - 0x61) < 0x1a) {
      if (uVar2 == 0x20) {
        ch = ch - 0x20;
      }
      return ch;
    }
    if ((ushort)(ch - 0x41) < 0x1a) {
      if (uVar2 == 0x20) {
        return ch;
      }
      if (uVar2 != 0x27) {
        ch = ch + 0x20;
      }
      return ch;
    }
    if (ch == 0x20) {
      if (uVar2 != 0x20 && uVar2 != 0x27) {
        return 0x20;
      }
    }
    else if (((ch == 0x27) && (uVar2 != 0x20 && uVar2 != 0x27)) &&
            (bVar1 = System.String::Contains(text,*(System_String **)PTR_DAT_0127c8ec,(void *)0x0),
            !bVar1)) {
      return 0x27;
    }
  default:
    goto LAB_00037592;
  }
  if (ch == 0x2d) {
    if (text == (System_String *)0x0) {
code_r0x000375a0:
      uVar6 = func_0x00e899f0();
      iVar4 = (int)uVar6;
      *(undefined4 *)(iVar4 + 8) = *extraout_r2;
      *(int *)(iVar4 + 0x10) = (int)((ulonglong)uVar6 >> 0x20);
      *(undefined4 **)(iVar4 + 0x14) = extraout_r2;
      return (ushort)uVar6;
    }
    iVar4 = System.String::get_Length(text,(void *)0x0);
    if (iVar4 == 0) {
      return 0x2d;
    }
  }
LAB_00037592:
  return 0;
}
