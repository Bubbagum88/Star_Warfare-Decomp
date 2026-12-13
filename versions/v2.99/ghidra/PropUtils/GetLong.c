// PropUtils - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// int64_t PropUtils__GetLong (PropUtils_o* __this, System_String_o* key, int64_t ret, const MethodInfo* method);
// RVA 0x325954

/* WARNING: Removing unreachable block (ram,0x00335b04) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

longlong PropUtils::GetLong(PropUtils *__this,System_String *key,longlong ret,void *method)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  longlong *plVar6;
  System_String *s;
  undefined4 uVar7;
  undefined4 *puVar8;
  uint uVar9;
  uint extraout_r1;
  undefined4 extraout_r1_00;
  System_Collections_Hashtable *pSVar10;
  undefined1 uVar11;
  byte bVar12;
  undefined8 uVar13;
  longlong lVar14;
  undefined4 uStackY_3c;
  System_String *pSStackY_38;
  undefined8 uStackY_30;
  void *in_stack_ffffffdc;
  
  if (cRam00e72a77 == '\0') {
    func_0x00b9583c(0x2004);
    cRam00e72a77 = '\x01';
  }
  pSVar10 = __this->m_Props;
  if (pSVar10 == (System_Collections_Hashtable *)0x0) {
    func_0x00bbf674();
  }
  iVar2 = (**(code **)((int)pSVar10->klass + 0x1bc))
                    (pSVar10,key,*(undefined4 *)((int)pSVar10->klass + 0x1c0));
  if (iVar2 == 1) {
    pSVar10 = __this->m_Props;
    if (pSVar10 == (System_Collections_Hashtable *)0x0) {
      func_0x00bbf674();
    }
    iVar2 = (**(code **)((int)pSVar10->klass + 0x17c))
                      (pSVar10,key,*(undefined4 *)((int)pSVar10->klass + 0x180));
    if (iVar2 != 0) {
      pSVar10 = __this->m_Props;
      if (pSVar10 == (System_Collections_Hashtable *)0x0) {
        func_0x00bbf674();
      }
      piVar3 = (int *)(**(code **)((int)pSVar10->klass + 0x17c))
                                (pSVar10,key,*(undefined4 *)((int)pSVar10->klass + 0x180));
      iVar2 = _DAT_00e63864;
      if (piVar3 == (int *)0x0) {
        iVar4 = func_0x00bbf674();
      }
      else {
        iVar4 = *piVar3;
        if (iVar4 == _DAT_00e6359c) {
          s = (System_String *)
              (**(code **)(_DAT_00e6359c + 0xcc))(piVar3,*(undefined4 *)(_DAT_00e6359c + 0xd0));
          if (cRam00e746d8 == '\0') {
            func_0x00b9583c(0x1626,s,0);
            cRam00e746d8 = '\x01';
          }
          bVar1 = System.Int64::Parse((void *)((int)register0x00000054 + -0x14),s,false,
                                      (longlong *)((int)register0x00000054 + -0x20),
                                      (void *)((int)register0x00000054 + -0x14),in_stack_ffffffdc);
          if (bVar1) {
            return 0;
          }
          puVar8 = (undefined4 *)func_0x00bbf534(0,_DAT_00e666e0);
          pSStackY_38 = s;
          func_0x00111f0c(&uStackY_3c,0);
          *puVar8 = uStackY_3c;
          return CONCAT44(extraout_r1_00,puVar8);
        }
      }
      uVar9 = *(uint *)(iVar4 + 0x18);
      uVar5 = *(uint *)(iVar2 + 0x18);
      bVar12 = uVar5 <= uVar9;
      uVar11 = uVar9 == uVar5;
      if (!(bool)uVar11) {
        func_0x00bec858((int)register0x00000054 + -0x24,uVar9,iVar2);
        uVar7 = func_0x00bc0478(in_stack_ffffffdc);
        func_0x00bbf534(uVar7,0);
        uVar7 = func_0x00bf260c((int)register0x00000054 + -0x24);
        func_0x00bf260c((int)register0x00000054 + -0x24);
        uVar13 = func_0x00112bc8(uVar7);
        uVar7 = (undefined4)((ulonglong)uVar13 >> 0x20);
        uVar5 = (uint)uVar13;
        if ((bool)uVar11) {
                    /* WARNING: Could not recover jumptable at 0x00335b00. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          lVar14 = (*(code *)(uVar5 + (uVar5 >> 0x15 | uVar5 << 0xb) + (uint)bVar12))();
          return lVar14;
        }
        if (cRam00e72a78 == '\0') {
          func_0x00b9583c(0x2005);
          cRam00e72a78 = '\x01';
        }
        piVar3 = *(int **)(uVar5 + 8);
        if (piVar3 == (int *)0x0) {
          func_0x00bbf674();
        }
        iVar2 = (**(code **)(*piVar3 + 0x1bc))(piVar3,uVar7,*(undefined4 *)(*piVar3 + 0x1c0));
        if (iVar2 == 1) {
          piVar3 = *(int **)(uVar5 + 8);
          if (piVar3 == (int *)0x0) {
            func_0x00bbf674();
          }
          iVar2 = (**(code **)(*piVar3 + 0x17c))(piVar3,uVar7,*(undefined4 *)(*piVar3 + 0x180));
          if (iVar2 != 0) {
            piVar3 = *(int **)(uVar5 + 8);
            if (piVar3 == (int *)0x0) {
              func_0x00bbf674();
            }
            piVar3 = (int *)(**(code **)(*piVar3 + 0x17c))
                                      (piVar3,uVar7,*(undefined4 *)(*piVar3 + 0x180));
            if (piVar3 == (int *)0x0) {
              func_0x00bbf674();
            }
                    /* WARNING: Could not recover jumptable at 0x00335c00. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            lVar14 = (**(code **)(*piVar3 + 0xcc))(piVar3,*(undefined4 *)(*piVar3 + 0xd0));
            return lVar14;
          }
        }
        uVar5 = (uint)*(byte *)(_DAT_00e6359c + 0xb2);
        if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) &&
           (uVar5 = *(uint *)(_DAT_00e6359c + 0x60), uVar5 == 0)) {
          func_0x00ba83b8();
          uVar5 = extraout_r1;
        }
        return CONCAT44(uVar5,**(undefined4 **)(_DAT_00e6359c + 0x50));
      }
      plVar6 = (longlong *)func_0x00bcd704(piVar3);
      ret = *plVar6;
    }
  }
  return ret;
}
