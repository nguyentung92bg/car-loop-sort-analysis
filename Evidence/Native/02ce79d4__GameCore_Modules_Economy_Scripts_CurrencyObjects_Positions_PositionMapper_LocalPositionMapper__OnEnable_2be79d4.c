/* IL2CPP: _GameCore.Modules.Economy.Scripts.CurrencyObjects.Positions.PositionMapper.LocalPositionMapper$$OnEnable
void _GameCore_Modules_Economy_Scripts_CurrencyObjects_Positions_PositionMapper_LocalPositionMapper__OnEnable (_GameCore_Modules_Economy_Scripts_CurrencyObjects_Positions_PositionMapper_LocalPositionMapper_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Economy.Scripts.CurrencyObjects.Positions.PositionMapper.LocalPositionMapper$$OnEnable
   void 
   _GameCore_Modules_Economy_Scripts_CurrencyObjects_Positions_PositionMapper_LocalPositionMapper__OnEnable
   (_GameCore_Modules_Economy_Scripts_CurrencyObjects_Positions_PositionMapper_LocalPositionMapper_o*
   __this, const MethodInfo* method); */

void _GameCore_Modules_Economy_Scripts_CurrencyObjects_Positions_PositionMapper_LocalPositionMapper__OnEnable_2be79d4
               (undefined8 param_1)

{
  undefined *puVar1;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  
  puVar1 = PTR_DAT_060822b0;
  if ((bRam000000000646f109 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060822b0);
    bRam000000000646f109 = 1;
  }
  uStack_48 = 0;
  uStack_50 = 0;
  uStack_38 = 0;
  uStack_40 = 0;
  uStack_68 = 0;
  uStack_70 = 0;
  uStack_58 = 0;
  uStack_60 = 0;
  System_Runtime_CompilerServices_AsyncVoidMethodBuilder__Create_4de269c(&uStack_90,0);
  uStack_60 = uStack_88;
  uStack_68 = uStack_90;
  uStack_50 = uStack_78;
  uStack_58 = uStack_80;
  thunk_FUN_028d9024((ulong)&uStack_70 | 8,0);
  uStack_48 = param_1;
  thunk_FUN_028d9024(&uStack_48,param_1);
  uStack_70 = CONCAT44(uStack_70._4_4_,0xffffffff);
  System_Runtime_CompilerServices_AsyncVoidMethodBuilder__Start_LocalPositionMapper__OnEnable_d__8__30ee4c4
            ((ulong)&uStack_70 | 8,&uStack_70,*(undefined8 *)puVar1);
  return;
}

