/* IL2CPP: _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.SeasonalPassProduct$$SetProductContent
void _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPassProduct__SetProductContent (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPassProduct_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.SeasonalPassProduct$$SetProductContent
   void _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPassProduct__SetProductContent
   (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPassProduct_o* __this, const
   MethodInfo* method); */

void _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPassProduct__SetProductContent_2abccf0
               (long *param_1)

{
  undefined *puVar1;
  undefined8 uVar2;
  ulong uVar3;
  long lVar4;
  
  puVar1 = PTR_DAT_0606d8f8;
  if ((bRam000000000646e728 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d8f8);
    FUN_028c25b8(PTR_DAT_06070fe0);
    bRam000000000646e728 = 1;
  }
  uVar2 = (**(code **)(*param_1 + 0x238))(param_1,*(undefined8 *)(*param_1 + 0x240));
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c(*(long *)puVar1);
  }
  uVar3 = UnityEngine_Object__op_Implicit_586c418(uVar2,0);
  puVar1 = PTR_DAT_06070fe0;
  if ((uVar3 & 1) != 0) {
    *(undefined1 *)(param_1 + 3) = 1;
    lVar4 = *(long *)puVar1;
    if (*(int *)(lVar4 + 0xe0) == 0) {
      FUN_028c272c();
      lVar4 = *(long *)puVar1;
    }
    lVar4 = *(long *)(*(long *)(lVar4 + 0xb8) + 200);
    if (lVar4 != 0) {
                    /* WARNING: Could not recover jumptable at 0x02bbcdb0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(lVar4 + 0x18))(*(undefined8 *)(lVar4 + 0x40),*(undefined8 *)(lVar4 + 0x28));
      return;
    }
  }
  return;
}

