/* IL2CPP: _GameCore.Scripts.EventTracking.EventLogger.EventLogger$$LogCardCollectionCardCollected
void _GameCore_Scripts_EventTracking_EventLogger_EventLogger__LogCardCollectionCardCollected (_GameCore_Scripts_EventTracking_EventLogger_EventLogger_o* __this, _GameCore_Modules_LiveEvents_CardCollection_Scripts_Runtime_Base_Card_o* card, bool isUnique, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.EventTracking.EventLogger.EventLogger$$LogCardCollectionCardCollected
   void _GameCore_Scripts_EventTracking_EventLogger_EventLogger__LogCardCollectionCardCollected
   (_GameCore_Scripts_EventTracking_EventLogger_EventLogger_o* __this,
   _GameCore_Modules_LiveEvents_CardCollection_Scripts_Runtime_Base_Card_o* card, bool isUnique,
   const MethodInfo* method); */

void _GameCore_Scripts_EventTracking_EventLogger_EventLogger__LogCardCollectionCardCollected_293c9cc
               (long param_1,undefined8 param_2,ulong param_3)

{
  undefined8 *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  long *plVar6;
  long lVar7;
  ulong uVar8;
  long lVar9;
  long lVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  
  puVar2 = PTR_DAT_060742f8;
  if ((bRam000000000646d9d4 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06074288);
                    /* try { // try from 02a3ca0c to 02b3ca17 has its CatchHandler @ 02a3cb24 */
    FUN_028c25b8(PTR_DAT_06074300);
                    /* try { // try from 02a3ca18 to 02b3ca87 has its CatchHandler @ 02a3c938 */
    FUN_028c25b8(PTR_DAT_060742f8);
    FUN_028c25b8(PTR_DAT_06074308 /* "collection_duplicate_card_found" */);
    FUN_028c25b8(PTR_DAT_06074310 /* "collection_unique_card_found" */);
    bRam000000000646d9d4 = 1;
  }
  lVar9 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
  _GameCore_Scripts_EventTracking_EventLogger_EventLogger___c__DisplayClass96_0___ctor_295e2c4
            (lVar9,0);
  puVar5 = PTR_DAT_06074310 /* "collection_unique_card_found" */;
  puVar4 = PTR_DAT_06074308 /* "collection_duplicate_card_found" */;
  puVar3 = PTR_DAT_06074300;
  puVar2 = PTR_DAT_06074288;
  if (lVar9 != 0) {
    *(undefined8 *)(lVar9 + 0x10) = param_2;
                    /* try { // try from 02a3ca88 to 02b3cab3 has its CatchHandler @ 02a3cb24 */
    thunk_FUN_028d9024((undefined8 *)(lVar9 + 0x10),param_2);
    *(long *)(lVar9 + 0x18) = param_1;
    thunk_FUN_028d9024((long *)(lVar9 + 0x18),param_1);
    uVar11 = *(undefined8 *)puVar5;
    uVar12 = *(undefined8 *)puVar4;
    lVar10 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
                    /* try { // try from 02a3cab4 to 02b3cb2b has its CatchHandler @ 02a3c938 */
    System_Action_object____ctor_3688f8c(lVar10,lVar9,*(undefined8 *)puVar3,0);
    puVar2 = PTR_DAT_06073c58;
    if (param_1 != 0) {
      if ((param_3 & 1) == 0) {
        uVar11 = uVar12;
      }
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
      if ((**(char **)(*(long *)puVar2 + 0xb8) == '\0') && (*(long *)(param_1 + 0x40) != 0)) {
        lVar9 = System_Lazy_object___get_Value_34b5d60
                          (*(long *)(param_1 + 0x40),*(undefined8 *)PTR_DAT_06074238);
        if (lVar9 != 0) {
          lVar9 = _GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection__get_TargetStage_2b2ee94
                            (lVar9,0);
          if (lVar9 == 0) {
            return;
          }
          lVar9 = ElephantSDK_Params__New_2dd9498(0);
          if ((*(long *)(param_1 + 0x40) != 0) &&
             (plVar6 = (long *)System_Lazy_object___get_Value_34b5d60
                                         (*(long *)(param_1 + 0x40),*(undefined8 *)puVar3),
             plVar6 != (long *)0x0)) {
            uVar12 = (**(code **)(*plVar6 + 0x1f8))(plVar6,*(undefined8 *)(*plVar6 + 0x200));
            if (*(int *)(*(long *)PTR_DAT_060711c8 + 0xe0) == 0) {
              FUN_028c272c(*(long *)PTR_DAT_060711c8);
            }
            _GameCore_Scripts_Utilities_Extensions_Extensions__ToUnixTimeMilliseconds_2d09300
                      (uVar12,0);
            uVar12 = System_Int64__ToString_4eb12f0(&stack0xffffffffffffffc8,0);
            if (lVar9 != 0) {
              lVar9 = ElephantSDK_Params__Set_2dd97e4
                                (lVar9,*(undefined8 *)PTR_DAT_06074258 /* "collection_id" */,uVar12,0);
              if (((*(long *)(param_1 + 0x40) != 0) &&
                  (lVar7 = System_Lazy_object___get_Value_34b5d60
                                     (*(long *)(param_1 + 0x40),*(undefined8 *)puVar3), lVar7 != 0))
                 && (uVar8 = _GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection__get_IsGrandCollection_2b30594
                                       (lVar7,0), lVar9 != 0)) {
                puVar1 = (undefined8 *)PTR_DAT_06074268 /* "grand" */;
                if ((uVar8 & 1) == 0) {
                  puVar1 = (undefined8 *)PTR_DAT_06074270 /* "normal" */;
                }
                uVar12 = ElephantSDK_Params__Set_2dd97e4
                                   (lVar9,*(undefined8 *)PTR_DAT_06074260 /* "collection_type" */,*puVar1,0);
                if (lVar10 != 0) {
                  (**(code **)(lVar10 + 0x18))
                            (*(undefined8 *)(lVar10 + 0x40),uVar12,*(undefined8 *)(lVar10 + 0x28));
                }
                _GameCore_Scripts_EventTracking_EventLogger_EventLogger__LogWithInventoryParams_2938e8c
                          (param_1,uVar11,uVar12,0);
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
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

