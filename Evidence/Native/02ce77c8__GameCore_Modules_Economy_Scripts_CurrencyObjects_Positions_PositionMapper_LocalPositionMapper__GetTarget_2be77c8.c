/* IL2CPP: _GameCore.Modules.Economy.Scripts.CurrencyObjects.Positions.PositionMapper.LocalPositionMapper$$GetTarget
UnityEngine_Transform_o* _GameCore_Modules_Economy_Scripts_CurrencyObjects_Positions_PositionMapper_LocalPositionMapper__GetTarget (_GameCore_Modules_Economy_Scripts_CurrencyObjects_Positions_PositionMapper_LocalPositionMapper_o* __this, int32_t type, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Economy.Scripts.CurrencyObjects.Positions.PositionMapper.LocalPositionMapper$$GetTarget
   UnityEngine_Transform_o*
   _GameCore_Modules_Economy_Scripts_CurrencyObjects_Positions_PositionMapper_LocalPositionMapper__GetTarget
   (_GameCore_Modules_Economy_Scripts_CurrencyObjects_Positions_PositionMapper_LocalPositionMapper_o*
   __this, int32_t type, const MethodInfo* method); */

undefined8
_GameCore_Modules_Economy_Scripts_CurrencyObjects_Positions_PositionMapper_LocalPositionMapper__GetTarget_2be77c8
          (long param_1,undefined4 param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  long lVar3;
  undefined8 uVar4;
  long lVar5;
  
  puVar1 = PTR_DAT_06082298;
  if ((bRam000000000646f10a & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06081f20);
    FUN_028c25b8(PTR_DAT_06081f28);
    FUN_028c25b8(PTR_DAT_060822a0);
    FUN_028c25b8(PTR_DAT_06082298);
    bRam000000000646f10a = 1;
  }
  lVar3 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
  System_Object___ctor_4ef61b4(lVar3,0);
  puVar1 = PTR_DAT_06081f28;
  if (lVar3 != 0) {
    *(undefined4 *)(lVar3 + 0x10) = param_2;
    puVar2 = PTR_DAT_060822a0;
    lVar5 = *(long *)(param_1 + 0x28);
    uVar4 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
    System_Predicate_object____ctor_3873ed0(uVar4,lVar3,*(undefined8 *)puVar2,0);
    if ((lVar5 != 0) &&
       ((lVar3 = System_Collections_Generic_List_object___Find_35b3e58
                           (lVar5,uVar4,*(undefined8 *)PTR_DAT_06081f20), lVar3 != 0 ||
        (lVar3 = *(long *)(param_1 + 0x20), lVar3 != 0)))) {
      return *(undefined8 *)(lVar3 + 0x10);
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

