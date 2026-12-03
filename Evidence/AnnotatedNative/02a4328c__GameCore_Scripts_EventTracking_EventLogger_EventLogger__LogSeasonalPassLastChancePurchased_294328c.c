/* IL2CPP: _GameCore.Scripts.EventTracking.EventLogger.EventLogger$$LogSeasonalPassLastChancePurchased
void _GameCore_Scripts_EventTracking_EventLogger_EventLogger__LogSeasonalPassLastChancePurchased (_GameCore_Scripts_EventTracking_EventLogger_EventLogger_o* __this, System_Collections_Generic_List_InventoryItem__o* reward, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Scripts.EventTracking.EventLogger.EventLogger$$LogSeasonalPassLastChancePurchased
   void _GameCore_Scripts_EventTracking_EventLogger_EventLogger__LogSeasonalPassLastChancePurchased
   (_GameCore_Scripts_EventTracking_EventLogger_EventLogger_o* __this,
   System_Collections_Generic_List_InventoryItem__o* reward, const MethodInfo* method); */

void _GameCore_Scripts_EventTracking_EventLogger_EventLogger__LogSeasonalPassLastChancePurchased_294328c
               (undefined8 param_1,long param_2)

{
  undefined *puVar1;
  ulong uVar2;
  long lVar3;
  long *plVar4;
  undefined8 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  undefined8 uStack_88;
  undefined8 uStack_80;
  long lStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  long lStack_60;
  
  puVar1 = PTR_DAT_06073c58;
  if ((bRam000000000646da1e & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060747a0);
    FUN_028c25b8(PTR_DAT_060747a8);
    FUN_028c25b8(PTR_DAT_060747b0);
    FUN_028c25b8(PTR_DAT_06073c58);
    FUN_028c25b8(PTR_DAT_060747b8);
    FUN_028c25b8(PTR_DAT_060747c0 /* "battle_pass_last_chance_purchased" */);
    FUN_028c25b8(PTR_DAT_060747c8 /* "shuffle_booster" */);
    FUN_028c25b8(PTR_DAT_060747d0 /* "removecolor_booster" */);
    FUN_028c25b8(PTR_DAT_06073d98 /* "coin" */);
    FUN_028c25b8(PTR_DAT_060747d8 /* "extraslot_booster" */);
    FUN_028c25b8(PTR_DAT_06074460 /* "event_id" */);
    FUN_028c25b8(PTR_DAT_060747e0 /* "undo_booster" */);
    FUN_028c25b8(PTR_DAT_06073da8 /* "infinite_heart" */);
    bRam000000000646da1e = 1;
  }
  uStack_70 = 0;
  uStack_68 = 0;
  lStack_60 = 0;
  if (**(char **)(*(long *)puVar1 + 0xb8) == '\0') {
    if (param_2 == 0) {
      iVar7 = 0;
      iVar8 = 0;
      iVar9 = 0;
      iVar10 = 0;
      iVar11 = 0;
      iVar6 = 0;
    }
    else {
      System_Collections_Generic_List_object___GetEnumerator_35b4388
                (&uStack_88,param_2,*(undefined8 *)PTR_DAT_060747b8);
      puVar1 = PTR_DAT_060747a8;
      iVar6 = 0;
      iVar7 = 0;
      iVar8 = 0;
      iVar9 = 0;
      iVar10 = 0;
      iVar11 = 0;
      uStack_68 = uStack_80;
      uStack_70 = uStack_88;
      lStack_60 = lStack_78;
      while (uVar2 = System_Collections_Generic_List_Enumerator_object___MoveNext_48690fc
                               (&uStack_70,*(undefined8 *)puVar1), (uVar2 & 1) != 0) {
        if (lStack_60 != 0) {
          switch(*(undefined4 *)(lStack_60 + 0x10)) {
          case 0:
            iVar11 = *(int *)(lStack_60 + 0x18) + iVar11;
            break;
          case 1:
            iVar10 = *(int *)(lStack_60 + 0x18) + iVar10;
            break;
          case 2:
            iVar8 = *(int *)(lStack_60 + 0x18) + iVar8;
            break;
          case 3:
            iVar7 = *(int *)(lStack_60 + 0x18) + iVar7;
            break;
          case 4:
            iVar9 = *(int *)(lStack_60 + 0x18) + iVar9;
            break;
          case 6:
            iVar6 = *(int *)(lStack_60 + 0x18) + iVar6;
          }
        }
      }
      System_Collections_Generic_List_Enumerator_object___Dispose_48690f8
                (&uStack_70,*(undefined8 *)PTR_DAT_060747a0);
    }
    lVar3 = ElephantSDK_Params__New_2dd9498(0);
    plVar4 = (long *)_GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_SeasonalPass_2942214
                               ();
    if (((((plVar4 == (long *)0x0) ||
          (uVar5 = (**(code **)(*plVar4 + 600))(plVar4,*(undefined8 *)(*plVar4 + 0x260)), lVar3 == 0
          )) || (lVar3 = ElephantSDK_Params__Set_2dd97e4
                                   (lVar3,*(undefined8 *)PTR_DAT_06074460 /* "event_id" */,uVar5,0), lVar3 == 0)) ||
        ((lVar3 = ElephantSDK_Params__Set_2dd94e8(lVar3,*(undefined8 *)PTR_DAT_06073d98 /* "coin" */,iVar11,0),
         lVar3 == 0 ||
         (lVar3 = ElephantSDK_Params__Set_2dd94e8(lVar3,*(undefined8 *)PTR_DAT_06073da8 /* "infinite_heart" */,iVar10,0),
         lVar3 == 0)))) ||
       ((lVar3 = ElephantSDK_Params__Set_2dd94e8(lVar3,*(undefined8 *)PTR_DAT_060747e0 /* "undo_booster" */,iVar9,0),
        lVar3 == 0 ||
        ((lVar3 = ElephantSDK_Params__Set_2dd94e8(lVar3,*(undefined8 *)PTR_DAT_060747c8 /* "shuffle_booster" */,iVar8,0),
         lVar3 == 0 ||
         (lVar3 = ElephantSDK_Params__Set_2dd94e8(lVar3,*(undefined8 *)PTR_DAT_060747d8 /* "extraslot_booster" */,iVar7,0),
         lVar3 == 0)))))) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    uVar5 = ElephantSDK_Params__Set_2dd94e8(lVar3,*(undefined8 *)PTR_DAT_060747d0 /* "removecolor_booster" */,iVar6,0);
    _GameCore_Scripts_EventTracking_EventLogger_EventLogger__LogWithInventoryParams_2938e8c
              (param_1,*(undefined8 *)PTR_DAT_060747c0 /* "battle_pass_last_chance_purchased" */,uVar5,0);
  }
  return;
}

