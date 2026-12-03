/* IL2CPP: _GameCore.Modules.EndGameOffer.Scripts.BonusHolder$$Use
Cysharp_Threading_Tasks_UniTask_o _GameCore_Modules_EndGameOffer_Scripts_BonusHolder__Use (_GameCore_Modules_EndGameOffer_Scripts_BonusHolder_o* __this, int32_t capacity, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.EndGameOffer.Scripts.BonusHolder$$Use
   Cysharp_Threading_Tasks_UniTask_o _GameCore_Modules_EndGameOffer_Scripts_BonusHolder__Use
   (_GameCore_Modules_EndGameOffer_Scripts_BonusHolder_o* __this, int32_t capacity, const
   MethodInfo* method); */

void _GameCore_Modules_EndGameOffer_Scripts_BonusHolder__Use_2b8f95c
               (undefined8 param_1,undefined4 param_2)

{
  undefined *puVar1;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined8 uStack_28;
  
  puVar1 = PTR_DAT_060807d0;
  if ((bRam000000000646ee45 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060807d0);
    bRam000000000646ee45 = 1;
  }
  uStack_38 = 0;
  uStack_40 = 0;
  uStack_28 = 0;
  uStack_30 = 0;
  uStack_48 = 0;
  uStack_50 = 0;
  thunk_FUN_028d9024((ulong)&uStack_50 | 8,0);
  uStack_38 = CONCAT44(uStack_38._4_4_,param_2);
  uStack_50 = CONCAT44(uStack_50._4_4_,0xffffffff);
  if (*(long *)(*(long *)puVar1 + 0x38) == 0) {
    FUN_028afdac();
  }
  _GameCore_Modules_EndGameOffer_Scripts_BonusHolder__Use_d__0__MoveNext_2b8f9fc(&uStack_50);
  FUN_029d9c44((ulong)&uStack_50 | 8,0);
  return;
}

