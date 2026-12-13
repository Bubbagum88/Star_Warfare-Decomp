// MiniJSON - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool MiniJSON__serializeValue (Il2CppObject* __this, Il2CppObject* value, System_Text_StringBuilder_o* builder, const MethodInfo* method);
// RVA 0xb105e0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool MiniJSON::serializeValue
               (void *__this,void *value,System_Text_StringBuilder *builder,void *method)

{
  bool bVar1;
  System_Type *pSVar2;
  System_Collections_ArrayList *__this_00;
  void *pvVar3;
  undefined4 uVar4;
  void *pvVar5;
  char *pcVar6;
  undefined4 *puVar7;
  ushort *puVar8;
  void *method_00;
  System_Text_StringBuilder *builder_00;
  System_Text_StringBuilder *extraout_r1;
  void *extraout_r3;
  void *extraout_r3_00;
  void *extraout_r3_01;
  void *pvVar9;
  void *extraout_r3_02;
  void *extraout_r3_03;
  void *extraout_r3_04;
  void *extraout_r3_05;
  void *extraout_r3_06;
  void *extraout_r3_07;
  void *extraout_r3_08;
  undefined4 extraout_s0;
  double number;
  undefined4 extraout_s1;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  if (cRam00e760e5 == '\0') {
    func_0x00b9583c(0x1b6d);
    cRam00e760e5 = '\x01';
  }
  if (value == (void *)0x0) {
    if (builder == (System_Text_StringBuilder *)0x0) {
      func_0x00bbf674();
    }
    puVar7 = (undefined4 *)&DAT_00e7002c;
LAB_00b20720:
    System.Text.StringBuilder::Append(builder,(System_String *)*puVar7,(void *)0x0);
    return true;
  }
  pSVar2 = System.Object::GetType(value,(void *)0x0);
  if (pSVar2 == (System_Type *)0x0) {
    func_0x00bbf674();
  }
  bVar1 = System.Type::get_IsArray(pSVar2,(void *)0x0);
  if (bVar1) {
    __this_00 = (System_Collections_ArrayList *)func_0x00bcd2dc(_DAT_00e635d0);
    uVar4 = _DAT_00e637b0;
    pvVar3 = (void *)func_0x00bcd4d4(value,_DAT_00e637b0);
    if (pvVar3 == (void *)0x0) {
      func_0x00bec858(&uStack_38,*(undefined4 *)(*(int *)value + 0x18),uVar4);
      uVar4 = func_0x00bc0478(uStack_38);
      pvVar3 = (void *)0x0;
      func_0x00bbf534(uVar4,0);
      func_0x00bf260c(&uStack_38);
    }
    System.Collections.ArrayList::_ctor(__this_00,pvVar3,(void *)0x0);
    pvVar5 = _DAT_00e64f9c;
    pvVar9 = extraout_r3_00;
    if (((*(byte *)((int)_DAT_00e64f9c + 0xb2) & 1) != 0) &&
       (*(int *)((int)_DAT_00e64f9c + 0x60) == 0)) {
      pvVar5 = (void *)func_0x00ba83b8();
      pvVar9 = extraout_r3_01;
    }
LAB_00b20700:
    serializeArray(pvVar5,__this_00,builder,pvVar9);
  }
  else {
    pvVar3 = *(void **)value;
    if (pvVar3 == _DAT_00e6359c) {
      pvVar3 = _DAT_00e64f9c;
      pvVar9 = extraout_r3;
      if (((*(byte *)((int)_DAT_00e64f9c + 0xb2) & 1) != 0) &&
         (*(int *)((int)_DAT_00e64f9c + 0x60) == 0)) {
        func_0x00ba83b8();
        pvVar3 = *(void **)value;
        pvVar9 = extraout_r3_02;
        if (pvVar3 != _DAT_00e6359c) {
          func_0x00bec858(&uStack_34,*(undefined4 *)((int)pvVar3 + 0x18));
          uVar4 = func_0x00bc0478(uStack_34);
          value = (System_String *)0x0;
          func_0x00bbf534(uVar4,0);
          pvVar3 = (void *)func_0x00bf260c(&uStack_34);
          pvVar9 = extraout_r3_03;
        }
      }
    }
    else {
      if (pvVar3 != _DAT_00e635f8) {
        pvVar9 = (void *)(uint)*(byte *)((int)pvVar3 + 0xac);
        pvVar5 = (void *)(uint)*(byte *)((int)_DAT_00e63758 + 0xac);
        if ((pvVar5 <= pvVar9) &&
           (*(void **)(*(int *)((int)pvVar3 + 0x58) + (int)pvVar5 * 4 + -4) == _DAT_00e63758)) {
          if (((*(byte *)((int)_DAT_00e64f9c + 0xb2) & 1) != 0) &&
             (*(int *)((int)_DAT_00e64f9c + 0x60) == 0)) {
            func_0x00ba83b8();
            pvVar3 = *(void **)value;
            pvVar9 = (void *)(uint)*(byte *)((int)pvVar3 + 0xac);
            pvVar5 = (void *)(uint)*(byte *)((int)_DAT_00e63758 + 0xac);
          }
          if ((pvVar9 < pvVar5) ||
             (pvVar5 = *(void **)(*(int *)((int)pvVar3 + 0x58) + (int)pvVar5 * 4 + -4),
             pvVar5 != _DAT_00e63758)) {
            func_0x00bec858(&uStack_2c,*(undefined4 *)((int)pvVar3 + 0x18));
            uVar4 = func_0x00bc0478(uStack_2c);
            value = (System_Collections_Hashtable *)0x0;
            func_0x00bbf534(uVar4,0);
            pvVar5 = (void *)func_0x00bf260c(&uStack_2c);
            pvVar9 = extraout_r3_06;
          }
          serializeObject(pvVar5,value,builder,pvVar9);
          return true;
        }
        pvVar5 = (void *)(uint)*(byte *)((int)_DAT_00e64528 + 0xac);
        if ((pvVar5 <= pvVar9) &&
           (*(void **)(*(int *)((int)pvVar3 + 0x58) + (int)pvVar5 * 4 + -4) == _DAT_00e64528)) {
          if (((*(byte *)((int)_DAT_00e64f9c + 0xb2) & 1) != 0) &&
             (*(int *)((int)_DAT_00e64f9c + 0x60) == 0)) {
            func_0x00ba83b8();
            pvVar3 = *(void **)value;
            pvVar9 = (void *)(uint)*(byte *)((int)pvVar3 + 0xac);
            pvVar5 = (void *)(uint)*(byte *)((int)_DAT_00e64528 + 0xac);
          }
          if ((pvVar9 < pvVar5) ||
             (pvVar5 = *(void **)(*(int *)((int)pvVar3 + 0x58) + (int)pvVar5 * 4 + -4),
             pvVar5 != _DAT_00e64528)) {
            func_0x00bec858(&uStack_28,*(undefined4 *)((int)pvVar3 + 0x18));
            uVar4 = func_0x00bc0478(uStack_28);
            value = (void *)0x0;
            func_0x00bbf534(uVar4,0);
            pvVar5 = (void *)func_0x00bf260c(&uStack_28);
            pvVar9 = extraout_r3_07;
          }
          serializeDictionary(pvVar5,value,builder,pvVar9);
          return true;
        }
        pvVar5 = (void *)(uint)*(byte *)((int)_DAT_00e635d0 + 0xac);
        if ((pvVar9 < pvVar5) ||
           (*(void **)(*(int *)((int)pvVar3 + 0x58) + (int)pvVar5 * 4 + -4) != _DAT_00e635d0)) {
          if (pvVar3 == _DAT_00e63798) {
            pcVar6 = (char *)func_0x00bcd704(value);
            if (*pcVar6 != '\0') {
              if (builder == (System_Text_StringBuilder *)0x0) {
                func_0x00bbf674();
              }
              puVar7 = (undefined4 *)&DAT_00e6d1d8;
              goto LAB_00b20720;
            }
            pvVar3 = *(void **)value;
          }
          if ((pvVar3 != _DAT_00e63798) ||
             (pcVar6 = (char *)func_0x00bcd704(value), *pcVar6 != '\0')) {
            pSVar2 = System.Object::GetType(value,(void *)0x0);
            if (pSVar2 == (System_Type *)0x0) {
              func_0x00bbf674();
            }
            bVar1 = System.Type::get_IsPrimitive(pSVar2,(void *)0x0);
            if (!bVar1) {
              return false;
            }
            if (((*(byte *)(_DAT_00e63674 + 0xb2) & 1) != 0) &&
               (*(int *)(_DAT_00e63674 + 0x60) == 0)) {
              func_0x00ba83b8();
            }
            number = System.Convert::ToDouble((void *)0x0,value,(void *)0x0);
            builder_00 = (System_Text_StringBuilder *)(uint)*(byte *)((int)_DAT_00e64f9c + 0xb2);
            pvVar3 = _DAT_00e64f9c;
            if (((*(byte *)((int)_DAT_00e64f9c + 0xb2) & 1) != 0) &&
               (builder_00 = *(System_Text_StringBuilder **)((int)_DAT_00e64f9c + 0x60),
               builder_00 == (System_Text_StringBuilder *)0x0)) {
              pvVar3 = (void *)func_0x00ba83b8();
              number = (double)CONCAT44(extraout_s1,extraout_s0);
              builder_00 = extraout_r1;
            }
            serializeNumber(pvVar3,number,builder_00,method_00);
            return true;
          }
          if (builder == (System_Text_StringBuilder *)0x0) {
            func_0x00bbf674();
          }
          puVar7 = (undefined4 *)&DAT_00e70038;
          goto LAB_00b20720;
        }
        if (((*(byte *)((int)_DAT_00e64f9c + 0xb2) & 1) != 0) &&
           (*(int *)((int)_DAT_00e64f9c + 0x60) == 0)) {
          func_0x00ba83b8();
          pvVar3 = *(void **)value;
          pvVar9 = (void *)(uint)*(byte *)((int)pvVar3 + 0xac);
          pvVar5 = (void *)(uint)*(byte *)((int)_DAT_00e635d0 + 0xac);
        }
        if (pvVar5 <= pvVar9) {
          pvVar5 = *(void **)(*(int *)((int)pvVar3 + 0x58) + (int)pvVar5 * 4 + -4);
          __this_00 = value;
          if (pvVar5 == _DAT_00e635d0) goto LAB_00b20700;
        }
        func_0x00bec858(&uStack_24,*(undefined4 *)((int)pvVar3 + 0x18));
        uVar4 = func_0x00bc0478(uStack_24);
        __this_00 = (System_Collections_ArrayList *)0x0;
        func_0x00bbf534(uVar4,0);
        pvVar5 = (void *)func_0x00bf260c(&uStack_24);
        pvVar9 = extraout_r3_08;
        goto LAB_00b20700;
      }
      pvVar9 = pvVar3;
      if (((*(byte *)(_DAT_00e63674 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e63674 + 0x60) == 0)) {
        func_0x00ba83b8();
        pvVar3 = *(void **)value;
        pvVar9 = _DAT_00e635f8;
      }
      if (*(int *)((int)pvVar3 + 0x18) != *(int *)((int)pvVar9 + 0x18)) {
        do {
          func_0x00bec858(&uStack_30);
          uVar4 = func_0x00bc0478(uStack_30);
          func_0x00bbf534(uVar4,0);
          uVar4 = func_0x00bf260c(&uStack_30);
          func_0x00bf260c(&uStack_2c);
          func_0x00112bc8(uVar4);
        } while( true );
      }
      puVar8 = (ushort *)func_0x00bcd704(value);
      value = System.Convert::ToString((void *)0x0,*puVar8,(void *)0x0);
      pvVar3 = _DAT_00e64f9c;
      pvVar9 = extraout_r3_04;
      if (((*(byte *)((int)_DAT_00e64f9c + 0xb2) & 1) != 0) &&
         (*(int *)((int)_DAT_00e64f9c + 0x60) == 0)) {
        pvVar3 = (void *)func_0x00ba83b8();
        pvVar9 = extraout_r3_05;
      }
    }
    serializeString(pvVar3,value,builder,pvVar9);
  }
  return true;
}
