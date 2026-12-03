/* IL2CPP: _GameCore.Modules.Economy.Scripts.CurrencyObjects.Positions.GlobalPositionMapper$$get_HasLocalMapper
bool _GameCore_Modules_Economy_Scripts_CurrencyObjects_Positions_GlobalPositionMapper__get_HasLocalMapper (_GameCore_Modules_Economy_Scripts_CurrencyObjects_Positions_GlobalPositionMapper_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Economy.Scripts.CurrencyObjects.Positions.GlobalPositionMapper$$get_HasLocalMapper
   bool 
   _GameCore_Modules_Economy_Scripts_CurrencyObjects_Positions_GlobalPositionMapper__get_HasLocalMapper
   (_GameCore_Modules_Economy_Scripts_CurrencyObjects_Positions_GlobalPositionMapper_o* __this,
   const MethodInfo* method); */

uint _GameCore_Modules_Economy_Scripts_CurrencyObjects_Positions_GlobalPositionMapper__get_HasLocalMapper_2be771c
               (long param_1)

{
  undefined *puVar1;
  uint uVar2;
  undefined8 uVar3;
  
  puVar1 = PTR_DAT_0606d8f8;
  if ((bRam000000000646f107 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d8f8);
    bRam000000000646f107 = 1;
  }
  uVar3 = *(undefined8 *)(param_1 + 0x10);
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  puVar1 = PTR_DAT_0606d8f8;
  if ((bRam0000000006480823 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d8f8,0);
    bRam0000000006480823 = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar2 = UnityEngine_Object__CompareBaseObjects_586c370(uVar3,0);
  return ~uVar2 & 1;
}

