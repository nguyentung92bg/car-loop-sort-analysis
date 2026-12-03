/* IL2CPP: _GameCore.Modules.LiveEvents.CollectAndWin.Scripts.CollectAndWin$$OnRemainingDurationFinished
void _GameCore_Modules_LiveEvents_CollectAndWin_Scripts_CollectAndWin__OnRemainingDurationFinished (_GameCore_Modules_LiveEvents_CollectAndWin_Scripts_CollectAndWin_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.CollectAndWin.Scripts.CollectAndWin$$OnRemainingDurationFinished
   void 
   _GameCore_Modules_LiveEvents_CollectAndWin_Scripts_CollectAndWin__OnRemainingDurationFinished
   (_GameCore_Modules_LiveEvents_CollectAndWin_Scripts_CollectAndWin_o* __this, const MethodInfo*
   method); */

void _GameCore_Modules_LiveEvents_CollectAndWin_Scripts_CollectAndWin__OnRemainingDurationFinished_2b06e78
               (long *param_1)

{
  undefined *puVar1;
  ulong uVar2;
  undefined8 uVar3;
  code *UNRECOVERED_JUMPTABLE;
  long lVar4;
  
  puVar1 = PTR_DAT_06070f10;
  if ((bRam000000000646e966 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06070f10);
    bRam000000000646e966 = 1;
  }
  if (**(long **)(*(long *)puVar1 + 0xb8) != 0) {
    uVar2 = _GameCore_Scripts_GameManager__GameStatusEquals_2cff950
                      (**(long **)(*(long *)puVar1 + 0xb8),1,0);
    lVar4 = *param_1;
    if ((uVar2 & 1) == 0) {
      UNRECOVERED_JUMPTABLE = *(code **)(lVar4 + 0x418);
      uVar3 = *(undefined8 *)(lVar4 + 0x420);
    }
    else {
      UNRECOVERED_JUMPTABLE = *(code **)(lVar4 + 0x428);
      uVar3 = *(undefined8 *)(lVar4 + 0x430);
    }
                    /* WARNING: Could not recover jumptable at 0x02c06ef0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)(param_1,uVar3);
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

