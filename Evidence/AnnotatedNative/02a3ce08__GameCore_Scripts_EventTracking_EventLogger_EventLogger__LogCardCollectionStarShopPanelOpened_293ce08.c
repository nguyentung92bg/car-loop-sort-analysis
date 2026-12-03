/* IL2CPP: _GameCore.Scripts.EventTracking.EventLogger.EventLogger$$LogCardCollectionStarShopPanelOpened
void _GameCore_Scripts_EventTracking_EventLogger_EventLogger__LogCardCollectionStarShopPanelOpened (_GameCore_Scripts_EventTracking_EventLogger_EventLogger_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Scripts.EventTracking.EventLogger.EventLogger$$LogCardCollectionStarShopPanelOpened
   void 
   _GameCore_Scripts_EventTracking_EventLogger_EventLogger__LogCardCollectionStarShopPanelOpened
   (_GameCore_Scripts_EventTracking_EventLogger_EventLogger_o* __this, const MethodInfo* method); */

void _GameCore_Scripts_EventTracking_EventLogger_EventLogger__LogCardCollectionStarShopPanelOpened_293ce08
               (long param_1)

{
  undefined8 *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  long lVar5;
  long *plVar6;
  undefined8 uVar7;
  long lVar8;
  ulong uVar9;
  long lVar10;
  undefined8 uVar11;
  undefined8 uStack_38;
  
  puVar4 = PTR_DAT_06074368 /* "collection_starchest_panel_opened" */;
  puVar3 = PTR_DAT_06074360;
  puVar2 = PTR_DAT_06074288;
  if ((bRam000000000646d9d8 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06074288);
    FUN_028c25b8(PTR_DAT_06074360);
    FUN_028c25b8(PTR_DAT_06074368 /* "collection_starchest_panel_opened" */);
    bRam000000000646d9d8 = 1;
  }
  lVar10 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
  System_Action_object____ctor_3688f8c(lVar10,param_1,*(undefined8 *)puVar3,0);
  puVar2 = PTR_DAT_06073c58;
  uVar11 = *(undefined8 *)puVar4;
  if ((bRam000000000646d9cc & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06073c58);
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_06074238);
    FUN_028c25b8(PTR_DAT_06074258 /* "collection_id" */);
    FUN_028c25b8(PTR_DAT_06074260 /* "collection_type" */);
    FUN_028c25b8(PTR_DAT_06074268 /* "grand" */);
    FUN_028c25b8(PTR_DAT_06074270 /* "normal" */);
    bRam000000000646d9cc = 1;
  }
  puVar3 = PTR_DAT_06074238;
  uStack_38 = 0;
  if ((**(char **)(*(long *)puVar2 + 0xb8) == '\0') && (*(long *)(param_1 + 0x40) != 0)) {
    lVar5 = System_Lazy_object___get_Value_34b5d60
                      (*(long *)(param_1 + 0x40),*(undefined8 *)PTR_DAT_06074238);
    if (lVar5 != 0) {
      lVar5 = _GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection__get_TargetStage_2b2ee94
                        (lVar5,0);
      if (lVar5 == 0) {
        return;
      }
      lVar5 = ElephantSDK_Params__New_2dd9498(0);
      if ((*(long *)(param_1 + 0x40) != 0) &&
         (plVar6 = (long *)System_Lazy_object___get_Value_34b5d60
                                     (*(long *)(param_1 + 0x40),*(undefined8 *)puVar3),
         plVar6 != (long *)0x0)) {
        uVar7 = (**(code **)(*plVar6 + 0x1f8))(plVar6,*(undefined8 *)(*plVar6 + 0x200));
        if (*(int *)(*(long *)PTR_DAT_060711c8 + 0xe0) == 0) {
          FUN_028c272c(*(long *)PTR_DAT_060711c8);
        }
        uStack_38 = _GameCore_Scripts_Utilities_Extensions_Extensions__ToUnixTimeMilliseconds_2d09300
                              (uVar7,0);
        uVar7 = System_Int64__ToString_4eb12f0(&uStack_38,0);
        if (lVar5 != 0) {
          lVar5 = ElephantSDK_Params__Set_2dd97e4(lVar5,*(undefined8 *)PTR_DAT_06074258 /* "collection_id" */,uVar7,0);
          if (((*(long *)(param_1 + 0x40) != 0) &&
              (lVar8 = System_Lazy_object___get_Value_34b5d60
                                 (*(long *)(param_1 + 0x40),*(undefined8 *)puVar3), lVar8 != 0)) &&
             (uVar9 = _GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection__get_IsGrandCollection_2b30594
                                (lVar8,0), lVar5 != 0)) {
            puVar1 = (undefined8 *)PTR_DAT_06074268 /* "grand" */;
            if ((uVar9 & 1) == 0) {
              puVar1 = (undefined8 *)PTR_DAT_06074270 /* "normal" */;
            }
            uVar7 = ElephantSDK_Params__Set_2dd97e4(lVar5,*(undefined8 *)PTR_DAT_06074260 /* "collection_type" */,*puVar1,0)
            ;
            if (lVar10 != 0) {
              (**(code **)(lVar10 + 0x18))
                        (*(undefined8 *)(lVar10 + 0x40),uVar7,*(undefined8 *)(lVar10 + 0x28));
            }
            _GameCore_Scripts_EventTracking_EventLogger_EventLogger__LogWithInventoryParams_2938e8c
                      (param_1,uVar11,uVar7,0);
            return;
          }
        }
      }
    }
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  return;
}

