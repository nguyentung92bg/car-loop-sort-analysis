/* IL2CPP: _GameCore.Modules.EndGameOffer.Scripts.BonusCapacity$$Use
Cysharp_Threading_Tasks_UniTask_o _GameCore_Modules_EndGameOffer_Scripts_BonusCapacity__Use (_GameCore_Modules_EndGameOffer_Scripts_BonusCapacity_o* __this, int32_t bonusCapacity, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.EndGameOffer.Scripts.BonusCapacity$$Use
   Cysharp_Threading_Tasks_UniTask_o _GameCore_Modules_EndGameOffer_Scripts_BonusCapacity__Use
   (_GameCore_Modules_EndGameOffer_Scripts_BonusCapacity_o* __this, int32_t bonusCapacity, const
   MethodInfo* method); */

void _GameCore_Modules_EndGameOffer_Scripts_BonusCapacity__Use_2b8d974
               (undefined8 param_1,undefined4 param_2)

{
  undefined *puVar1;
  long lVar2;
  long lVar3;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  
  puVar1 = PTR_DAT_060807a8;
  if ((bRam000000000646ee3f & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060807a8);
    bRam000000000646ee3f = 1;
  }
  uStack_40 = 0;
  uStack_58 = 0;
  uStack_60 = 0;
  uStack_48 = 0;
  uStack_50 = 0;
  uStack_68 = 0;
  uStack_70 = 0;
  thunk_FUN_028d9024((ulong)&uStack_70 | 8,0);
  uStack_58 = param_1;
  thunk_FUN_028d9024(&uStack_58,param_1);
  lVar3 = *(long *)puVar1;
  uStack_50 = CONCAT44(uStack_50._4_4_,param_2);
  uStack_70 = CONCAT44(uStack_70._4_4_,0xffffffff);
  lVar2 = *(long *)(lVar3 + 0x38);
  if (lVar2 == 0) {
    FUN_028afdac(lVar3);
    lVar2 = *(long *)(lVar3 + 0x38);
  }
  _GameCore_Modules_EndGameOffer_Scripts_BonusCapacity__Use_d__1__MoveNext_2b8f2a0
            (&uStack_70,*(undefined8 *)(lVar2 + 0x10));
  FUN_029d9c44((ulong)&uStack_70 | 8,0);
  return;
}

