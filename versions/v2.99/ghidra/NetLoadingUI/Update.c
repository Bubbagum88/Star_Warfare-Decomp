// NetLoadingUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void NetLoadingUI__Update (NetLoadingUI_o* __this, const MethodInfo* method);
// RVA 0x438a60

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetLoadingUI::Update(NetLoadingUI *__this,void *method)

{
  System_DateTime d1;
  System_DateTime d2;
  bool bVar1;
  void *method_00;
  UIImage *__this_00;
  MessageBoxUI *pMVar2;
  uint in_fpscr;
  float fVar3;
  float extraout_s0;
  double dVar4;
  double dVar5;
  System_TimeSpan SStack_40;
  System_DateTime SStack_38;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  if (cRam00e72e68 == '\0') {
    func_0x00b9583c(0x1c69);
    cRam00e72e68 = '\x01';
  }
  uStack_24 = 0;
  uStack_28 = 0;
  bVar1 = UIControl::get_Visible((UIControl *)__this,(void *)0x0);
  if (bVar1) {
    if (((*(byte *)(_DAT_00e63678 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e63678 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    System.DateTime::get_Now(&SStack_38,(void *)0x0,(void *)0x0);
    d1.kind = SStack_38.kind;
    d1.ticks._ticks = SStack_38.ticks._ticks;
    d2.ticks._ticks._4_4_ = (int)(__this->m_time).ticks._ticks;
    d2.ticks._ticks._0_4_ = uStack_2c;
    d2.kind = *(int *)((int)&(__this->m_time).ticks._ticks + 4);
    System.DateTime::op_Subtraction(&SStack_40,(void *)0x0,d1,d2,(void *)(__this->m_time).kind);
    uStack_24 = SStack_40._ticks._4_4_;
    uStack_28 = (undefined4)SStack_40._ticks;
    dVar5 = (double)func_0x00946ae8(&uStack_28,0);
    dVar4 = (double)VectorSignedToFloat(__this->timeout,(byte)(in_fpscr >> 0x16) & 3);
    if (dVar4 <= dVar5) {
      pMVar2 = __this->msgUI;
      if (pMVar2 == (MessageBoxUI *)0x0) {
        func_0x00bbf674();
      }
      bVar1 = MessageBoxUI::IsVisiable(pMVar2,(void *)0x0);
      if (!bVar1) {
        pMVar2 = __this->msgUI;
        if (pMVar2 == (MessageBoxUI *)0x0) {
          func_0x00bbf674();
        }
        (**(code **)((int)pMVar2->klass + 0x124))
                  (pMVar2,*(undefined4 *)((int)pMVar2->klass + 0x128));
      }
    }
    fVar3 = __this->rotate + -0.2;
    __this->rotate = fVar3;
    method_00 = (void *)func_0x00112558(fVar3,0x43b40000);
    __this->rotate = (float)method_00;
    __this_00 = __this->m_loadLightImg;
    fVar3 = extraout_s0;
    if (__this_00 == (UIImage *)0x0) {
      fVar3 = (float)func_0x00bbf674();
    }
    UIImage::SetRotation(__this_00,fVar3,method_00);
  }
  return;
}
