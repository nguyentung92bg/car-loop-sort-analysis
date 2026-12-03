/* IL2CPP: _GameCore.Scripts.EventTracking.EventLogger.EventLogger$$LogCardCollectionFinished
void _GameCore_Scripts_EventTracking_EventLogger_EventLogger__LogCardCollectionFinished (_GameCore_Scripts_EventTracking_EventLogger_EventLogger_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.EventTracking.EventLogger.EventLogger$$LogCardCollectionFinished
   void _GameCore_Scripts_EventTracking_EventLogger_EventLogger__LogCardCollectionFinished
   (_GameCore_Scripts_EventTracking_EventLogger_EventLogger_o* __this, const MethodInfo* method); */

void _GameCore_Scripts_EventTracking_EventLogger_EventLogger__LogCardCollectionFinished_293c4c0
               (long param_1)

{
  undefined8 *puVar1;
  int iVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  int iVar7;
  long *plVar8;
  undefined8 uVar9;
  ulong uVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  undefined8 uVar14;
  int iVar15;
  
  puVar3 = PTR_DAT_06074280;
  if ((bRam000000000646d9ce & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06074288);
    FUN_028c25b8(PTR_DAT_06074238);
    FUN_028c25b8(PTR_DAT_06074240);
    FUN_028c25b8(PTR_DAT_06074248);
    FUN_028c25b8(PTR_DAT_06074290);
    FUN_028c25b8(PTR_DAT_06074280);
    FUN_028c25b8(PTR_DAT_06074298 /* "collection_finished" */);
    bRam000000000646d9ce = 1;
  }
  lVar11 = thunk_FUN_0287a350(*(undefined8 *)puVar3);
  _GameCore_Scripts_EventTracking_EventLogger_EventLogger___c__DisplayClass90_0___ctor_295da7c
            (lVar11,0);
  if (lVar11 != 0) {
    *(long *)(lVar11 + 0x10) = param_1;
    thunk_FUN_028d9024((long *)(lVar11 + 0x10),param_1);
    *(undefined4 *)(lVar11 + 0x18) = 0;
    if ((((*(long *)(param_1 + 0x40) != 0) &&
         (lVar12 = System_Lazy_object___get_Value_34b5d60
                             (*(long *)(param_1 + 0x40),*(undefined8 *)PTR_DAT_06074238),
         lVar12 != 0)) &&
        (lVar12 = _GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection__get_TargetStage_2b2ee94
                            (lVar12,0), puVar6 = PTR_DAT_06074298 /* "collection_finished" */, puVar5 = PTR_DAT_06074290,
        puVar4 = PTR_DAT_06074288, puVar3 = PTR_DAT_06074248, lVar12 != 0)) &&
       (lVar13 = *(long *)(lVar12 + 0x18), lVar13 != 0)) {
      iVar15 = 0;
      do {
        if (*(int *)(lVar13 + 0x18) <= iVar15) {
          lVar12 = thunk_FUN_0287a350(*(undefined8 *)puVar4);
          System_Action_object____ctor_3688f8c(lVar12,lVar11,*(undefined8 *)puVar5,0);
          puVar3 = PTR_DAT_06073c58;
          uVar14 = *(undefined8 *)puVar6;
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
          puVar4 = PTR_DAT_06074238;
          if ((**(char **)(*(long *)puVar3 + 0xb8) == '\0') && (*(long *)(param_1 + 0x40) != 0)) {
            lVar11 = System_Lazy_object___get_Value_34b5d60
                               (*(long *)(param_1 + 0x40),*(undefined8 *)PTR_DAT_06074238);
            if (lVar11 != 0) {
              lVar11 = _GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection__get_TargetStage_2b2ee94
                                 (lVar11,0);
              if (lVar11 == 0) {
                return;
              }
              lVar11 = ElephantSDK_Params__New_2dd9498(0);
              if ((*(long *)(param_1 + 0x40) != 0) &&
                 (plVar8 = (long *)System_Lazy_object___get_Value_34b5d60
                                             (*(long *)(param_1 + 0x40),*(undefined8 *)puVar4),
                 plVar8 != (long *)0x0)) {
                uVar9 = (**(code **)(*plVar8 + 0x1f8))(plVar8,*(undefined8 *)(*plVar8 + 0x200));
                if (*(int *)(*(long *)PTR_DAT_060711c8 + 0xe0) == 0) {
                  FUN_028c272c(*(long *)PTR_DAT_060711c8);
                }
                _GameCore_Scripts_Utilities_Extensions_Extensions__ToUnixTimeMilliseconds_2d09300
                          (uVar9,0);
                uVar9 = System_Int64__ToString_4eb12f0(&stack0xffffffffffffffc8,0);
                if (lVar11 != 0) {
                  lVar11 = ElephantSDK_Params__Set_2dd97e4
                                     (lVar11,*(undefined8 *)PTR_DAT_06074258 /* "collection_id" */,uVar9,0);
                  if (((*(long *)(param_1 + 0x40) != 0) &&
                      (lVar13 = System_Lazy_object___get_Value_34b5d60
                                          (*(long *)(param_1 + 0x40),*(undefined8 *)puVar4),
                      lVar13 != 0)) &&
                     (uVar10 = _GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection__get_IsGrandCollection_2b30594
                                         (lVar13,0), lVar11 != 0)) {
                    puVar1 = (undefined8 *)PTR_DAT_06074268 /* "grand" */;
                    if ((uVar10 & 1) == 0) {
                      puVar1 = (undefined8 *)PTR_DAT_06074270 /* "normal" */;
                    }
                    uVar9 = ElephantSDK_Params__Set_2dd97e4
                                      (lVar11,*(undefined8 *)PTR_DAT_06074260 /* "collection_type" */,*puVar1,0);
                    if (lVar12 != 0) {
                      (**(code **)(lVar12 + 0x18))
                                (*(undefined8 *)(lVar12 + 0x40),uVar9,*(undefined8 *)(lVar12 + 0x28)
                                );
                    }
                    _GameCore_Scripts_EventTracking_EventLogger_EventLogger__LogWithInventoryParams_2938e8c
                              (param_1,uVar14,uVar9,0);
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
        lVar13 = System_Collections_Generic_List_object___get_Item_35b3520
                           (lVar13,iVar15,*(undefined8 *)puVar3);
        if (lVar13 == 0) break;
        iVar2 = *(int *)(lVar11 + 0x18);
        iVar7 = _GameCore_Modules_LiveEvents_CardCollection_Scripts_Runtime_Base_Set__get_CollectedUniqueCardCount_2b78864
                          (lVar13,0);
        *(int *)(lVar11 + 0x18) = iVar7 + iVar2;
        lVar13 = *(long *)(lVar12 + 0x18);
        iVar15 = iVar15 + 1;
      } while (lVar13 != 0);
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

