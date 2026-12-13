// UIInputValidator - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// uint16_t UIInputValidator__Validate (UIInputValidator_o* __this, System_String_o* text, uint16_t ch, const MethodInfo* method);
// RVA 0x4045d8

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ushort UIInputValidator::Validate
                 (UIInputValidator *__this,System_String *text,ushort ch,void *method)

{
  bool bVar1;
  ushort uVar2;
  int iVar3;
  uint uVar4;
  
  if (cRam00e72d61 == '\0') {
    func_0x00b9583c(0x2d05);
    cRam00e72d61 = '\x01';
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
    if (0x2f < ch) {
      if (ch < 0x3a) {
        return ch;
      }
      return 0;
    }
code_r0x004146e0:
    if (ch != 0x2d) {
      return 0;
    }
    if (text == (System_String *)0x0) {
      func_0x00bbf674();
    }
    uVar4 = System.String::get_Length(text,(void *)0x0);
    uVar2 = 0x2d;
    break;
  case 2:
    if ((ushort)(ch - 0x30) < 10) {
      return ch;
    }
    if (ch != 0x2e) goto code_r0x004146e0;
    if (text == (System_String *)0x0) {
      func_0x00bbf674();
    }
    bVar1 = System.String::Contains(text,_DAT_00e6bcb4,(void *)0x0);
    uVar4 = (uint)bVar1;
    uVar2 = 0x2e;
    break;
  case 3:
    if (0x40 < ch) {
      if (ch < 0x5b) {
        return ch;
      }
      if ((ushort)(ch - 0x61) < 0x1a) {
        return ch;
      }
      return 0;
    }
    goto code_r0x00414744;
  case 4:
    if ((ushort)(ch - 0x41) < 0x1a) {
      return ch + 0x20;
    }
    if (0x60 < ch) {
      if (ch < 0x7b) {
        return ch;
      }
      return 0;
    }
code_r0x00414744:
    if (9 < (ushort)(ch - 0x30)) {
      ch = 0;
    }
    return ch;
  case 5:
    if (text == (System_String *)0x0) {
      func_0x00bbf674();
    }
    iVar3 = System.String::get_Length(text,(void *)0x0);
    uVar2 = 0x20;
    if (0 < iVar3) {
      if (text == (System_String *)0x0) {
        func_0x00bbf674();
        iVar3 = System.String::get_Length((System_String *)0x0,(void *)0x0);
        func_0x00bbf674();
      }
      else {
        iVar3 = System.String::get_Length(text,(void *)0x0);
      }
      uVar2 = System.String::get_Chars(text,iVar3 + -1,(void *)0x0);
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
      if (uVar2 == 0x27 || uVar2 == 0x20) {
        return 0;
      }
      return 0x20;
    }
    if (ch != 0x27) {
      return 0;
    }
    if (uVar2 == 0x20 || uVar2 == 0x27) {
      return 0;
    }
    if (text == (System_String *)0x0) {
      func_0x00bbf674();
    }
    bVar1 = System.String::Contains(text,_DAT_00e6d12c,(void *)0x0);
    uVar4 = (uint)bVar1;
    uVar2 = 0x27;
    break;
  default:
    goto LAB_00414860;
  }
  if (uVar4 == 0) {
    return uVar2;
  }
LAB_00414860:
  return 0;
}
