/* IL2CPP: _GameCore.Modules.Economy.Scripts.CurrencyObjects.Positions.GlobalPositionMapper$$GetTarget
UnityEngine_Transform_o* _GameCore_Modules_Economy_Scripts_CurrencyObjects_Positions_GlobalPositionMapper__GetTarget (_GameCore_Modules_Economy_Scripts_CurrencyObjects_Positions_GlobalPositionMapper_o* __this, _GameCore_Modules_Economy_Scripts_Packs_InventoryItems_InventoryItem_o* item, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Economy.Scripts.CurrencyObjects.Positions.GlobalPositionMapper$$GetTarget
   UnityEngine_Transform_o*
   _GameCore_Modules_Economy_Scripts_CurrencyObjects_Positions_GlobalPositionMapper__GetTarget
   (_GameCore_Modules_Economy_Scripts_CurrencyObjects_Positions_GlobalPositionMapper_o* __this,
   _GameCore_Modules_Economy_Scripts_Packs_InventoryItems_InventoryItem_o* item, const MethodInfo*
   method); */

undefined8
_GameCore_Modules_Economy_Scripts_CurrencyObjects_Positions_GlobalPositionMapper__GetTarget_2be78c0
          (long param_1,long param_2)

{
  undefined4 uVar1;
  undefined *puVar2;
  undefined *puVar3;
  long lVar4;
  undefined8 uVar5;
  long lVar6;
  long lVar7;
  
  puVar2 = PTR_DAT_06082298;
  lVar6 = *(long *)(param_1 + 0x10);
  if (lVar6 == 0) {
    return 0;
  }
  if (param_2 != 0) {
    uVar1 = *(undefined4 *)(param_2 + 0x10);
    if ((bRam000000000646f10a & 1) == 0) {
      FUN_028c25b8(PTR_DAT_06081f20);
      FUN_028c25b8(PTR_DAT_06081f28);
      FUN_028c25b8(PTR_DAT_060822a0);
      FUN_028c25b8(PTR_DAT_06082298);
      bRam000000000646f10a = 1;
    }
    lVar4 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
    System_Object___ctor_4ef61b4(lVar4,0);
    puVar2 = PTR_DAT_06081f28;
    if (lVar4 != 0) {
      *(undefined4 *)(lVar4 + 0x10) = uVar1;
      puVar3 = PTR_DAT_060822a0;
      lVar7 = *(long *)(lVar6 + 0x28);
      uVar5 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
      System_Predicate_object____ctor_3873ed0(uVar5,lVar4,*(undefined8 *)puVar3,0);
      if ((lVar7 != 0) &&
         ((lVar4 = System_Collections_Generic_List_object___Find_35b3e58
                             (lVar7,uVar5,*(undefined8 *)PTR_DAT_06081f20), lVar4 != 0 ||
          (lVar4 = *(long *)(lVar6 + 0x20), lVar4 != 0)))) {
        return *(undefined8 *)(lVar4 + 0x10);
      }
    }
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

