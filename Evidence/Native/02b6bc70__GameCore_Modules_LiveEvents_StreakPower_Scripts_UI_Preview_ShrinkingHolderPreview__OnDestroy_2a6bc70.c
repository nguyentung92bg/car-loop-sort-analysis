/* IL2CPP: _GameCore.Modules.LiveEvents.StreakPower.Scripts.UI.Preview.ShrinkingHolderPreview$$OnDestroy
void _GameCore_Modules_LiveEvents_StreakPower_Scripts_UI_Preview_ShrinkingHolderPreview__OnDestroy (_GameCore_Modules_LiveEvents_StreakPower_Scripts_UI_Preview_ShrinkingHolderPreview_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.StreakPower.Scripts.UI.Preview.ShrinkingHolderPreview$$OnDestroy
   void 
   _GameCore_Modules_LiveEvents_StreakPower_Scripts_UI_Preview_ShrinkingHolderPreview__OnDestroy
   (_GameCore_Modules_LiveEvents_StreakPower_Scripts_UI_Preview_ShrinkingHolderPreview_o* __this,
   const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_StreakPower_Scripts_UI_Preview_ShrinkingHolderPreview__OnDestroy_2a6bc70
               (long param_1)

{
  undefined *puVar1;
  undefined8 uVar2;
  long *plVar3;
  undefined8 uVar4;
  undefined8 uStack_b8;
  long *plStack_b0;
  long lStack_a8;
  long lStack_a0;
  long lStack_98;
  long lStack_90;
  long lStack_88;
  long lStack_80;
  undefined8 uStack_78;
  undefined1 auStack_70 [8];
  long lStack_68;
  long lStack_60;
  long lStack_58;
  long lStack_50;
  undefined1 auStack_28 [16];
  
  if (*(long *)(param_1 + 0xa8) != 0) {
    System_Threading_CancellationTokenSource__Cancel_4f19574(*(long *)(param_1 + 0xa8),0);
    puVar1 = PTR_DAT_06070fc8;
    plVar3 = *(long **)(param_1 + 0xa8);
    if (plVar3 != (long *)0x0) {
      if ((bRam000000000647949f & 1) == 0) {
        FUN_028c25b8(PTR_DAT_06070fc8,0);
        bRam000000000647949f = 1;
      }
      (**(code **)(*plVar3 + 0x188))(plVar3,1,*(undefined8 *)(*plVar3 + 400));
      if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
        FUN_028c272c();
      }
      if ((bRam00000000064792ba & 1) == 0) {
        FUN_028c25b8(PTR_DAT_06070fc8,0);
        bRam00000000064792ba = 1;
      }
      if (plVar3 == (long *)0x0) {
        thunk_FUN_0284d920(PTR_DAT_060852a8);
        uVar2 = thunk_FUN_0287a350();
        uVar4 = thunk_FUN_0284d920(PTR_DAT_0608d158);
        System_ArgumentNullException___ctor_4e2348c(uVar2,uVar4,0);
        uVar4 = thunk_FUN_0284d920(PTR_DAT_060acf20);
                    /* WARNING: Subroutine does not return */
        FUN_028c271c(uVar2,uVar4);
      }
      if (*(int *)(*(long *)PTR_DAT_06070fc8 + 0xe0) == 0) {
        FUN_028c272c();
      }
      if (plVar3 != (long *)0x0) {
        FUN_0284296c(auStack_28,0x64869a0);
        uStack_b8 = (ulong)uStack_b8._4_4_ << 0x20;
        plStack_b0 = plVar3;
        FUN_028d22ac(auStack_70,0x64869f0,&uStack_b8);
        uStack_78 = 0;
        uStack_b8 = 0x64869f0;
        plStack_b0 = (long *)lRam0000000006486a30;
        lStack_a8 = lRam0000000006486a38;
        lStack_a0 = lRam0000000006486a38;
        lStack_98 = 0;
        lStack_90 = lRam0000000006486a30;
        lStack_88 = lRam0000000006486a38;
        lStack_80 = lRam0000000006486a38;
        FUN_028d14d0(&uStack_b8);
        if (((((long *)lStack_68 == plStack_b0) && (lStack_60 == lStack_a8)) &&
            (lStack_58 == lStack_a0)) && ((lStack_58 == lStack_60 || (lStack_50 == lStack_98)))) {
          FUN_028d93bc(plVar3,0,0,&uStack_b8,&stack0xffffffffffffffe8);
        }
        else {
          *(undefined1 *)(lStack_50 + 0x18) = 0;
        }
        FUN_0283bb94(auStack_28);
        return;
      }
      uVar2 = FUN_0288746c(&UNK_012a7056);
                    /* WARNING: Subroutine does not return */
      FUN_02886900(uVar2,0);
    }
  }
  return;
}

