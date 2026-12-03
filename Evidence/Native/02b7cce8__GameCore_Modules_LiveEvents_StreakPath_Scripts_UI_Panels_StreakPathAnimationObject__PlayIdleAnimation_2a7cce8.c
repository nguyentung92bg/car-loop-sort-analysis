/* IL2CPP: _GameCore.Modules.LiveEvents.StreakPath.Scripts.UI.Panels.StreakPathAnimationObject$$PlayIdleAnimation
void _GameCore_Modules_LiveEvents_StreakPath_Scripts_UI_Panels_StreakPathAnimationObject__PlayIdleAnimation (_GameCore_Modules_LiveEvents_StreakPath_Scripts_UI_Panels_StreakPathAnimationObject_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.StreakPath.Scripts.UI.Panels.StreakPathAnimationObject$$PlayIdleAnimation
   void 
   _GameCore_Modules_LiveEvents_StreakPath_Scripts_UI_Panels_StreakPathAnimationObject__PlayIdleAnimation
   (_GameCore_Modules_LiveEvents_StreakPath_Scripts_UI_Panels_StreakPathAnimationObject_o* __this,
   const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_StreakPath_Scripts_UI_Panels_StreakPathAnimationObject__PlayIdleAnimation_2a7cce8
               (long param_1)

{
  undefined *puVar1;
  undefined8 uVar2;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  long lStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  
  if ((bRam000000000646e533 & 1) == 0) {
                    /* try { // try from 02b7cd04 to 02c7cdd7 has its CatchHandler @ 02b7cd04
                       catch() { ... } // from try @ 02b7cd04 with catch @ 02b7cd04
                       catch() { ... } // from try @ 02b7d784 with catch @ 02b7cd04
                       catch() { ... } // from try @ 02b7d8cc with catch @ 02b7cd04
                       catch() { ... } // from try @ 02b7da10 with catch @ 02b7cd04
                       catch() { ... } // from try @ 02b7da3c with catch @ 02b7cd04
                       catch() { ... } // from try @ 02b7db34 with catch @ 02b7cd04 */
    FUN_028c25b8(PTR_DAT_0607baf8);
    bRam000000000646e533 = 1;
  }
  if (*(long *)(param_1 + 0x40) != 0) {
    uVar2 = System_Collections_Generic_Dictionary_Int32Enum__object___get_Item_46f79a4
                      (*(long *)(param_1 + 0x40),0,*(undefined8 *)PTR_DAT_0607baf8);
    puVar1 = PTR_DAT_0607bb00;
    if ((bRam000000000646e537 & 1) == 0) {
      FUN_028c25b8(PTR_DAT_0607bb00);
      bRam000000000646e537 = 1;
    }
    uStack_58 = 0;
    lStack_60 = 0;
    uStack_48 = 0;
    uStack_50 = 0;
    uStack_78 = 0;
    uStack_80 = 0;
    uStack_68 = 0;
    uStack_70 = 0;
    thunk_FUN_028d9024((ulong)&uStack_80 | 8,0);
    lStack_60 = param_1;
    thunk_FUN_028d9024(&lStack_60,param_1);
    uStack_68 = uVar2;
    thunk_FUN_028d9024(&uStack_68,uVar2);
    uStack_58 = CONCAT71(uStack_58._1_7_,1);
    uStack_80 = CONCAT44(uStack_80._4_4_,0xffffffff);
    if (*(long *)(*(long *)puVar1 + 0x38) == 0) {
      FUN_028afdac();
    }
    _GameCore_Modules_LiveEvents_StreakPath_Scripts_UI_Panels_StreakPathAnimationObject__PlayAnimationAndWait_d__21__MoveNext_2a7d8b8
              (&uStack_80);
    FUN_029d9c44((ulong)&uStack_80 | 8,0);
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

