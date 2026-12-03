/* IL2CPP: _GameCore.Modules.Economy.Scripts.CurrencyObjects.Positions.GlobalPositionMapper$$GetTarget
UnityEngine_Transform_o* _GameCore_Modules_Economy_Scripts_CurrencyObjects_Positions_GlobalPositionMapper__GetTarget (_GameCore_Modules_Economy_Scripts_CurrencyObjects_Positions_GlobalPositionMapper_o* __this, int32_t type, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Economy.Scripts.CurrencyObjects.Positions.GlobalPositionMapper$$GetTarget
   UnityEngine_Transform_o*
   _GameCore_Modules_Economy_Scripts_CurrencyObjects_Positions_GlobalPositionMapper__GetTarget
   (_GameCore_Modules_Economy_Scripts_CurrencyObjects_Positions_GlobalPositionMapper_o* __this,
   int32_t type, const MethodInfo* method); */

undefined8
_GameCore_Modules_Economy_Scripts_CurrencyObjects_Positions_GlobalPositionMapper__GetTarget_2be77b8
          (long param_1,undefined4 param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  long lVar3;
  long lVar4;
  undefined8 uVar5;
  long lVar6;
  
  puVar1 = PTR_DAT_06082298;
  lVar3 = *(long *)(param_1 + 0x10);
  if (lVar3 == 0) {
    return 0;
  }
  if ((bRam000000000646f10a & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06081f20);
    FUN_028c25b8(PTR_DAT_06081f28);
    FUN_028c25b8(PTR_DAT_060822a0);
    FUN_028c25b8(PTR_DAT_06082298);
    bRam000000000646f10a = 1;
  }
  lVar4 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
  System_Object___ctor_4ef61b4(lVar4,0);
  puVar1 = PTR_DAT_06081f28;
  if (lVar4 != 0) {
    *(undefined4 *)(lVar4 + 0x10) = param_2;
    puVar2 = PTR_DAT_060822a0;
    lVar6 = *(long *)(lVar3 + 0x28);
    uVar5 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
    System_Predicate_object____ctor_3873ed0(uVar5,lVar4,*(undefined8 *)puVar2,0);
    if ((lVar6 != 0) &&
       ((lVar4 = System_Collections_Generic_List_object___Find_35b3e58
                           (lVar6,uVar5,*(undefined8 *)PTR_DAT_06081f20), lVar4 != 0 ||
        (lVar4 = *(long *)(lVar3 + 0x20), lVar4 != 0)))) {
      return *(undefined8 *)(lVar4 + 0x10);
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

