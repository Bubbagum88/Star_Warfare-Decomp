// PropUtils - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// float PropUtils__GetFloat (PropUtils_o* __this, System_String_o* key, float ret, const MethodInfo* method);
// RVA 0x3255dc

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float PropUtils::GetFloat(PropUtils *__this,System_String *key,float ret,void *method)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  System_String *s;
  undefined4 uVar5;
  undefined4 extraout_r0;
  System_OverflowException *__this_00;
  undefined4 *puVar6;
  void *method_00;
  System_Collections_Hashtable *pSVar7;
  float extraout_s0;
  float extraout_s0_00;
  float fVar8;
  double d;
  undefined4 uStackY_34;
  System_OverflowException *pSStackY_30;
  undefined *puStackY_24;
  
  if (cRam00e72a75 == '\0') {
    ret = (float)func_0x00b9583c(0x2001);
    cRam00e72a75 = '\x01';
  }
  pSVar7 = __this->m_Props;
  if (pSVar7 == (System_Collections_Hashtable *)0x0) {
    ret = (float)func_0x00bbf674();
  }
  iVar2 = (**(code **)((int)pSVar7->klass + 0x1bc))
                    (ret,pSVar7,key,*(undefined4 *)((int)pSVar7->klass + 0x1c0));
  fVar8 = extraout_s0;
  if (iVar2 == 1) {
    pSVar7 = __this->m_Props;
    if (pSVar7 == (System_Collections_Hashtable *)0x0) {
      func_0x00bbf674();
    }
    iVar2 = (**(code **)((int)pSVar7->klass + 0x17c))
                      (pSVar7,key,*(undefined4 *)((int)pSVar7->klass + 0x180));
    fVar8 = extraout_s0_00;
    if (iVar2 != 0) {
      pSVar7 = __this->m_Props;
      if (pSVar7 == (System_Collections_Hashtable *)0x0) {
        func_0x00bbf674();
      }
      piVar3 = (int *)(**(code **)((int)pSVar7->klass + 0x17c))
                                (pSVar7,key,*(undefined4 *)((int)pSVar7->klass + 0x180));
      iVar2 = _DAT_00e637f0;
      if (piVar3 == (int *)0x0) {
        iVar4 = func_0x00bbf674();
      }
      else {
        iVar4 = *piVar3;
        if (iVar4 == _DAT_00e6359c) {
          s = (System_String *)
              (**(code **)(_DAT_00e6359c + 0xcc))(piVar3,*(undefined4 *)(_DAT_00e6359c + 0xd0));
          if (cRam00e7415f == '\0') {
            func_0x00b9583c(0x2536,s,0);
            cRam00e7415f = '\x01';
          }
          System.Double::Parse((void *)0x0,s,0xe7,(void *)0x0,(void *)0x0);
          d = (double)CONCAT44(method_00,extraout_r0) + -3.4028234663852886e+38;
          if ((3.6147112457961776e+29 < d) &&
             (bVar1 = System.Double::IsPositiveInfinity((void *)0x0,d,method_00), !bVar1)) {
            __this_00 = (System_OverflowException *)func_0x00bcd2dc(_DAT_00e637a0);
            System.OverflowException::_ctor(__this_00,(void *)0x0);
            puVar6 = (undefined4 *)func_0x00bbf534(__this_00,_DAT_00e66de0);
            puStackY_24 = &UNK_00784844;
            pSStackY_30 = __this_00;
            fVar8 = (float)func_0x00111f0c(&uStackY_34,0);
            *puVar6 = uStackY_34;
            return fVar8;
          }
          return (float)(double)CONCAT44(method_00,extraout_r0);
        }
      }
      if (*(int *)(iVar4 + 0x18) != *(int *)(iVar2 + 0x18)) {
        func_0x00bec858(&puStackY_24,*(int *)(iVar4 + 0x18),iVar2);
        uVar5 = func_0x00bc0478(puStackY_24);
        func_0x00bbf534(uVar5,0);
        uVar5 = func_0x00bf260c(&puStackY_24);
        func_0x00bf260c(&puStackY_24);
        func_0x00112bc8(uVar5);
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      fVar8 = (float)func_0x00bcd704(piVar3);
    }
  }
  return fVar8;
}
