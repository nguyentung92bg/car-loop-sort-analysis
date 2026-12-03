/* IL2CPP: _GameCore.Modules.LiveEvents.CoinRush.Scripts.CoinRush$$CheckTemplate
void _GameCore_Modules_LiveEvents_CoinRush_Scripts_CoinRush__CheckTemplate (_GameCore_Modules_LiveEvents_CoinRush_Scripts_CoinRush_o* __this, _GameCore_Modules_LiveEvents_CoinRush_Scripts_Config_o* config, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.CoinRush.Scripts.CoinRush$$CheckTemplate
   void _GameCore_Modules_LiveEvents_CoinRush_Scripts_CoinRush__CheckTemplate
   (_GameCore_Modules_LiveEvents_CoinRush_Scripts_CoinRush_o* __this,
   _GameCore_Modules_LiveEvents_CoinRush_Scripts_Config_o* config, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_CoinRush_Scripts_CoinRush__CheckTemplate_2b131cc
               (undefined8 param_1,long param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined8 uVar3;
  undefined4 extraout_var;
  
  if ((bRam000000000646e9e8 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607dff8);
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_0607e000);
    bRam000000000646e9e8 = 1;
  }
  puVar2 = PTR_DAT_0607dff8;
  puVar1 = PTR_DAT_060711c8;
  if (param_2 != 0) {
    uVar3 = _GameCore_Modules_LiveEvents_CoinRush_Scripts_Config__get_Template_2b13268(param_2);
    if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
      FUN_028c272c(*(long *)puVar1);
    }
    _GameCore_Scripts_Utilities_Extensions_Extensions__GetEnumValueOrNull_Int32Enum__314cf78
              (uVar3,*(undefined8 *)puVar2);
    *(undefined4 *)(param_2 + 0x50) = extraout_var;
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

