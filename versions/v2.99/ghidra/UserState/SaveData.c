// UserState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UserState__SaveData (UserState_o* __this, System_IO_BinaryWriter_o* bw, const MethodInfo* method);
// RVA 0x2be4ec

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::SaveData(UserState *__this,System_IO_BinaryWriter *bw,void *method)

{
  bool bVar1;
  Record101 *__this_00;
  undefined4 *puVar2;
  ushort uVar3;
  void *pvVar4;
  System_String *pSVar5;
  System_String *pSVar6;
  Record101 *pRVar7;
  
  if (cRam00e728a7 == '\0') {
    func_0x00b9583c(0x302d);
    cRam00e728a7 = '\x01';
  }
  pvVar4 = __this->version;
  if (bw == (System_IO_BinaryWriter *)0x0) {
    func_0x00bbf674();
  }
  (**(code **)((int)bw->klass + 300))(bw,pvVar4,*(undefined4 *)((int)bw->klass + 0x130));
  pSVar5 = __this->version;
  if (((*(byte *)(_DAT_00e658c4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e658c4 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pSVar6 = (System_String *)**(undefined4 **)(_DAT_00e658c4 + 0x50);
  if (pSVar5 == (System_String *)0x0) {
    func_0x00bbf674();
  }
  bVar1 = System.String::Equals(pSVar5,pSVar6,(void *)0x0);
  if (bVar1) {
    __this_00 = (Record101 *)func_0x00bcd2dc(_DAT_00e658c4);
    Record101::_ctor(__this_00,__this,(void *)0x0);
    goto LAB_002ce6c8;
  }
  pSVar5 = __this->version;
  if (((*(byte *)(_DAT_00e658c8 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e658c8 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pSVar6 = (System_String *)**(undefined4 **)(_DAT_00e658c8 + 0x50);
  if (pSVar5 == (System_String *)0x0) {
    func_0x00bbf674();
  }
  bVar1 = System.String::Equals(pSVar5,pSVar6,(void *)0x0);
  if (bVar1) {
LAB_002ce6a8:
    __this_00 = (Record101 *)func_0x00bcd2dc(_DAT_00e658c8);
    Record110::_ctor((Record110 *)__this_00,__this,(void *)0x0);
LAB_002ce6c8:
    __this->saveNum = __this->saveNum + 1;
    pRVar7 = __this_00;
    if (__this_00 != (Record101 *)0x0) goto LAB_002cf14c;
  }
  else {
    pSVar5 = __this->version;
    if (((*(byte *)(_DAT_00e658c8 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e658c8 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pSVar6 = *(System_String **)(*(int *)(_DAT_00e658c8 + 0x50) + 4);
    if (pSVar5 == (System_String *)0x0) {
      func_0x00bbf674();
    }
    bVar1 = System.String::Equals(pSVar5,pSVar6,(void *)0x0);
    if (bVar1) goto LAB_002ce6a8;
    pSVar5 = __this->version;
    if (((*(byte *)(_DAT_00e658d4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e658d4 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pSVar6 = (System_String *)**(undefined4 **)(_DAT_00e658d4 + 0x50);
    if (pSVar5 == (System_String *)0x0) {
      func_0x00bbf674();
    }
    bVar1 = System.String::Equals(pSVar5,pSVar6,(void *)0x0);
    if (bVar1) {
      __this_00 = (Record101 *)func_0x00bcd2dc(_DAT_00e658d4);
      Record120::_ctor((Record120 *)__this_00,__this,(void *)0x0);
      goto LAB_002ce6c8;
    }
    pSVar5 = __this->version;
    if (((*(byte *)(_DAT_00e658d8 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e658d8 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pSVar6 = (System_String *)**(undefined4 **)(_DAT_00e658d8 + 0x50);
    if (pSVar5 == (System_String *)0x0) {
      func_0x00bbf674();
    }
    bVar1 = System.String::Equals(pSVar5,pSVar6,(void *)0x0);
    if (bVar1) {
      __this_00 = (Record101 *)func_0x00bcd2dc(_DAT_00e658d8);
      Record121::_ctor((Record121 *)__this_00,__this,(void *)0x0);
      goto LAB_002ce6c8;
    }
    pSVar5 = __this->version;
    if (((*(byte *)(_DAT_00e658e0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e658e0 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pSVar6 = (System_String *)**(undefined4 **)(_DAT_00e658e0 + 0x50);
    if (pSVar5 == (System_String *)0x0) {
      func_0x00bbf674();
    }
    bVar1 = System.String::Equals(pSVar5,pSVar6,(void *)0x0);
    if (bVar1) {
      __this_00 = (Record101 *)func_0x00bcd2dc(_DAT_00e658e0);
      Record122::_ctor((Record122 *)__this_00,__this,(void *)0x0);
      goto LAB_002ce6c8;
    }
    pSVar5 = __this->version;
    if (((*(byte *)(_DAT_00e658e4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e658e4 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pSVar6 = (System_String *)**(undefined4 **)(_DAT_00e658e4 + 0x50);
    if (pSVar5 == (System_String *)0x0) {
      func_0x00bbf674();
    }
    bVar1 = System.String::Equals(pSVar5,pSVar6,(void *)0x0);
    if (bVar1) {
LAB_002ce944:
      __this_00 = (Record101 *)func_0x00bcd2dc(_DAT_00e658e4);
      Record123::_ctor((Record123 *)__this_00,__this,(void *)0x0);
      goto LAB_002ce6c8;
    }
    pSVar5 = __this->version;
    if (((*(byte *)(_DAT_00e658e4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e658e4 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pSVar6 = *(System_String **)(*(int *)(_DAT_00e658e4 + 0x50) + 4);
    if (pSVar5 == (System_String *)0x0) {
      func_0x00bbf674();
    }
    bVar1 = System.String::Equals(pSVar5,pSVar6,(void *)0x0);
    if (bVar1) goto LAB_002ce944;
    pSVar5 = __this->version;
    if (((*(byte *)(_DAT_00e658e8 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e658e8 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pSVar6 = (System_String *)**(undefined4 **)(_DAT_00e658e8 + 0x50);
    if (pSVar5 == (System_String *)0x0) {
      func_0x00bbf674();
    }
    bVar1 = System.String::Equals(pSVar5,pSVar6,(void *)0x0);
    if (bVar1) {
      __this_00 = (Record101 *)func_0x00bcd2dc(_DAT_00e658e8);
      Record200::_ctor((Record200 *)__this_00,__this,(void *)0x0);
      goto LAB_002ce6c8;
    }
    pSVar5 = __this->version;
    if (((*(byte *)(_DAT_00e658ec + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e658ec + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pSVar6 = (System_String *)**(undefined4 **)(_DAT_00e658ec + 0x50);
    if (pSVar5 == (System_String *)0x0) {
      func_0x00bbf674();
    }
    bVar1 = System.String::Equals(pSVar5,pSVar6,(void *)0x0);
    if (bVar1) {
      __this_00 = (Record101 *)func_0x00bcd2dc(_DAT_00e658ec);
      Record210::_ctor((Record210 *)__this_00,__this,(void *)0x0);
      goto LAB_002ce6c8;
    }
    pSVar5 = __this->version;
    if (((*(byte *)(_DAT_00e658f0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e658f0 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pSVar6 = (System_String *)**(undefined4 **)(_DAT_00e658f0 + 0x50);
    if (pSVar5 == (System_String *)0x0) {
      func_0x00bbf674();
    }
    bVar1 = System.String::Equals(pSVar5,pSVar6,(void *)0x0);
    if (bVar1) {
      __this_00 = (Record101 *)func_0x00bcd2dc(_DAT_00e658f0);
      Record211::_ctor((Record211 *)__this_00,__this,(void *)0x0);
      goto LAB_002ce6c8;
    }
    pSVar5 = __this->version;
    if (((*(byte *)(_DAT_00e658f4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e658f4 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pSVar6 = (System_String *)**(undefined4 **)(_DAT_00e658f4 + 0x50);
    if (pSVar5 == (System_String *)0x0) {
      func_0x00bbf674();
    }
    bVar1 = System.String::Equals(pSVar5,pSVar6,(void *)0x0);
    if (bVar1) {
      __this_00 = (Record101 *)func_0x00bcd2dc(_DAT_00e658f4);
      Record220::_ctor((Record220 *)__this_00,__this,(void *)0x0);
      goto LAB_002ce6c8;
    }
    pSVar5 = __this->version;
    if (((*(byte *)(_DAT_00e658f8 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e658f8 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pSVar6 = (System_String *)**(undefined4 **)(_DAT_00e658f8 + 0x50);
    if (pSVar5 == (System_String *)0x0) {
      func_0x00bbf674();
    }
    bVar1 = System.String::Equals(pSVar5,pSVar6,(void *)0x0);
    if (bVar1) {
      __this_00 = (Record101 *)func_0x00bcd2dc(_DAT_00e658f8);
      Record230::_ctor((Record230 *)__this_00,__this,(void *)0x0);
      goto LAB_002ce6c8;
    }
    pSVar5 = __this->version;
    if (((*(byte *)(_DAT_00e658fc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e658fc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pSVar6 = (System_String *)**(undefined4 **)(_DAT_00e658fc + 0x50);
    if (pSVar5 == (System_String *)0x0) {
      func_0x00bbf674();
    }
    bVar1 = System.String::Equals(pSVar5,pSVar6,(void *)0x0);
    if (bVar1) {
LAB_002cecd8:
      __this_00 = (Record101 *)func_0x00bcd2dc(_DAT_00e658fc);
      Record240::_ctor((Record240 *)__this_00,__this,(void *)0x0);
      goto LAB_002ce6c8;
    }
    pSVar5 = __this->version;
    if (((*(byte *)(_DAT_00e658fc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e658fc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pSVar6 = *(System_String **)(*(int *)(_DAT_00e658fc + 0x50) + 4);
    if (pSVar5 == (System_String *)0x0) {
      func_0x00bbf674();
    }
    bVar1 = System.String::Equals(pSVar5,pSVar6,(void *)0x0);
    if (bVar1) goto LAB_002cecd8;
    pSVar5 = __this->version;
    if (((*(byte *)(_DAT_00e65904 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65904 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pSVar6 = (System_String *)**(undefined4 **)(_DAT_00e65904 + 0x50);
    if (pSVar5 == (System_String *)0x0) {
      func_0x00bbf674();
    }
    bVar1 = System.String::Equals(pSVar5,pSVar6,(void *)0x0);
    if (bVar1) {
      __this_00 = (Record101 *)func_0x00bcd2dc(_DAT_00e65904);
      Record260::_ctor((Record260 *)__this_00,__this,(void *)0x0);
      goto LAB_002ce6c8;
    }
    pSVar5 = __this->version;
    if (((*(byte *)(_DAT_00e65908 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65908 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pSVar6 = (System_String *)**(undefined4 **)(_DAT_00e65908 + 0x50);
    if (pSVar5 == (System_String *)0x0) {
      func_0x00bbf674();
    }
    bVar1 = System.String::Equals(pSVar5,pSVar6,(void *)0x0);
    if (bVar1) {
      __this_00 = (Record101 *)func_0x00bcd2dc(_DAT_00e65908);
      Record270::_ctor((Record270 *)__this_00,__this,(void *)0x0);
      goto LAB_002ce6c8;
    }
    pSVar5 = __this->version;
    if (((*(byte *)(_DAT_00e6590c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6590c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pSVar6 = (System_String *)**(undefined4 **)(_DAT_00e6590c + 0x50);
    if (pSVar5 == (System_String *)0x0) {
      func_0x00bbf674();
    }
    bVar1 = System.String::Equals(pSVar5,pSVar6,(void *)0x0);
    if (bVar1) {
      __this_00 = (Record101 *)func_0x00bcd2dc(_DAT_00e6590c);
      Record280::_ctor((Record280 *)__this_00,__this,(void *)0x0);
      goto LAB_002ce6c8;
    }
    pSVar5 = __this->version;
    if (((*(byte *)(_DAT_00e65910 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65910 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pSVar6 = (System_String *)**(undefined4 **)(_DAT_00e65910 + 0x50);
    if (pSVar5 == (System_String *)0x0) {
      func_0x00bbf674();
    }
    bVar1 = System.String::Equals(pSVar5,pSVar6,(void *)0x0);
    if (bVar1) {
      __this_00 = (Record101 *)func_0x00bcd2dc(_DAT_00e65910);
      Record290::_ctor((Record290 *)__this_00,__this,(void *)0x0);
      goto LAB_002ce6c8;
    }
    pSVar5 = __this->version;
    if (((*(byte *)(_DAT_00e65914 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65914 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pSVar6 = (System_String *)**(undefined4 **)(_DAT_00e65914 + 0x50);
    if (pSVar5 == (System_String *)0x0) {
      func_0x00bbf674();
    }
    bVar1 = System.String::Equals(pSVar5,pSVar6,(void *)0x0);
    if (bVar1) {
LAB_002cf114:
      __this_00 = (Record101 *)func_0x00bcd2dc(_DAT_00e65914);
      Record291::_ctor((Record291 *)__this_00,__this,(void *)0x0);
      goto LAB_002ce6c8;
    }
    pSVar5 = __this->version;
    if (((*(byte *)(_DAT_00e65914 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65914 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pSVar6 = *(System_String **)(*(int *)(_DAT_00e65914 + 0x50) + 4);
    if (pSVar5 == (System_String *)0x0) {
      func_0x00bbf674();
    }
    bVar1 = System.String::Equals(pSVar5,pSVar6,(void *)0x0);
    if (bVar1) goto LAB_002cf114;
    pSVar5 = __this->version;
    if (((*(byte *)(_DAT_00e65914 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65914 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pSVar6 = *(System_String **)(*(int *)(_DAT_00e65914 + 0x50) + 8);
    if (pSVar5 == (System_String *)0x0) {
      func_0x00bbf674();
    }
    bVar1 = System.String::Equals(pSVar5,pSVar6,(void *)0x0);
    if (bVar1) goto LAB_002cf114;
    pSVar5 = __this->version;
    if (((*(byte *)(_DAT_00e65914 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65914 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pSVar6 = *(System_String **)(*(int *)(_DAT_00e65914 + 0x50) + 0xc);
    if (pSVar5 == (System_String *)0x0) {
      func_0x00bbf674();
    }
    bVar1 = System.String::Equals(pSVar5,pSVar6,(void *)0x0);
    if (bVar1) goto LAB_002cf114;
    pSVar5 = __this->version;
    if (((*(byte *)(_DAT_00e65914 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65914 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pSVar6 = *(System_String **)(*(int *)(_DAT_00e65914 + 0x50) + 0x10);
    if (pSVar5 == (System_String *)0x0) {
      func_0x00bbf674();
    }
    bVar1 = System.String::Equals(pSVar5,pSVar6,(void *)0x0);
    if (bVar1) goto LAB_002cf114;
    __this->saveNum = __this->saveNum + 1;
    pRVar7 = (Record101 *)0x0;
  }
  func_0x00bbf674();
  __this_00 = (Record101 *)0x0;
LAB_002cf14c:
  pvVar4 = __this_00->klass;
  if (*(ushort *)((int)pvVar4 + 0xaa) != 0) {
    uVar3 = 0;
    do {
      if (*(int *)(*(int *)((int)pvVar4 + 0x4c) + (uint)uVar3 * 8) == _DAT_00e65dc8) {
        puVar2 = (undefined4 *)
                 ((int)pvVar4 +
                 *(int *)(*(int *)((int)pvVar4 + 0x4c) + (uint)uVar3 * 8 + 4) * 8 + 0xb4);
        goto LAB_002cf1ac;
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < *(ushort *)((int)pvVar4 + 0xaa));
  }
  puVar2 = (undefined4 *)func_0x00b8bcb4(__this_00,_DAT_00e65dc8,0);
LAB_002cf1ac:
                    /* WARNING: Could not recover jumptable at 0x002cf1c4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar2)(pRVar7,bw,puVar2[1]);
  return;
}
