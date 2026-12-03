/* IL2CPP: _GameCore.Scripts.EventTracking.EventLogger.EventLogger$$LogCardCollectionCardRequested
void _GameCore_Scripts_EventTracking_EventLogger_EventLogger__LogCardCollectionCardRequested (_GameCore_Scripts_EventTracking_EventLogger_EventLogger_o* __this, System_String_o* cardId, System_String_o* requestId, int32_t source, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.EventTracking.EventLogger.EventLogger$$LogCardCollectionCardRequested
   void _GameCore_Scripts_EventTracking_EventLogger_EventLogger__LogCardCollectionCardRequested
   (_GameCore_Scripts_EventTracking_EventLogger_EventLogger_o* __this, System_String_o* cardId,
   System_String_o* requestId, int32_t source, const MethodInfo* method); */

void _GameCore_Scripts_EventTracking_EventLogger_EventLogger__LogCardCollectionCardRequested_293caf0
               (long param_1,undefined8 param_2,undefined8 param_3,undefined4 param_4)

{
  undefined8 *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  long *plVar5;
  undefined8 uVar6;
  long lVar7;
  ulong uVar8;
  long lVar9;
  long lVar10;
  undefined8 uVar11;
  
  puVar2 = PTR_DAT_06074318;
                    /* catch() { ... } // from try @ 02a3c978 with catch @ 02a3cb20 */
                    /* catch() { ... } // from try @ 02a3ca0c with catch @ 02a3cb24
                       catch() { ... } // from try @ 02a3ca88 with catch @ 02a3cb24 */
  if ((bRam000000000646d9d5 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06074288);
    FUN_028c25b8(PTR_DAT_06074320);
    FUN_028c25b8(PTR_DAT_06074318);
    FUN_028c25b8(PTR_DAT_06074328 /* "collection_card_requested" */);
    bRam000000000646d9d5 = 1;
  }
  lVar9 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
  _GameCore_Scripts_EventTracking_EventLogger_EventLogger___c__DisplayClass97_0___ctor_295e3c8
            (lVar9,0);
  puVar4 = PTR_DAT_06074328 /* "collection_card_requested" */;
  puVar3 = PTR_DAT_06074320;
  puVar2 = PTR_DAT_06074288;
  if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  *(undefined8 *)(lVar9 + 0x10) = param_2;
  thunk_FUN_028d9024((undefined8 *)(lVar9 + 0x10),param_2);
  *(undefined8 *)(lVar9 + 0x18) = param_3;
  thunk_FUN_028d9024((undefined8 *)(lVar9 + 0x18),param_3);
  *(undefined4 *)(lVar9 + 0x20) = param_4;
  lVar10 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
  System_Action_object____ctor_3688f8c(lVar10,lVar9,*(undefined8 *)puVar3,0);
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
         (plVar5 = (long *)System_Lazy_object___get_Value_34b5d60
                                     (*(long *)(param_1 + 0x40),*(undefined8 *)puVar3),
         plVar5 != (long *)0x0)) {
        uVar6 = (**(code **)(*plVar5 + 0x1f8))(plVar5,*(undefined8 *)(*plVar5 + 0x200));
        if (*(int *)(*(long *)PTR_DAT_060711c8 + 0xe0) == 0) {
          FUN_028c272c(*(long *)PTR_DAT_060711c8);
        }
        _GameCore_Scripts_Utilities_Extensions_Extensions__ToUnixTimeMilliseconds_2d09300(uVar6,0);
        uVar6 = System_Int64__ToString_4eb12f0(&stack0xffffffffffffffc8,0);
        if (lVar9 != 0) {
          lVar9 = ElephantSDK_Params__Set_2dd97e4(lVar9,*(undefined8 *)PTR_DAT_06074258 /* "collection_id" */,uVar6,0);
          if (((*(long *)(param_1 + 0x40) != 0) &&
              (lVar7 = System_Lazy_object___get_Value_34b5d60
                                 (*(long *)(param_1 + 0x40),*(undefined8 *)puVar3), lVar7 != 0)) &&
             (uVar8 = _GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection__get_IsGrandCollection_2b30594
                                (lVar7,0), lVar9 != 0)) {
            puVar1 = (undefined8 *)PTR_DAT_06074268 /* "grand" */;
            if ((uVar8 & 1) == 0) {
              puVar1 = (undefined8 *)PTR_DAT_06074270 /* "normal" */;
            }
            uVar6 = ElephantSDK_Params__Set_2dd97e4(lVar9,*(undefined8 *)PTR_DAT_06074260 /* "collection_type" */,*puVar1,0)
            ;
            if (lVar10 != 0) {
              (**(code **)(lVar10 + 0x18))
                        (*(undefined8 *)(lVar10 + 0x40),uVar6,*(undefined8 *)(lVar10 + 0x28));
            }
            _GameCore_Scripts_EventTracking_EventLogger_EventLogger__LogWithInventoryParams_2938e8c
                      (param_1,uVar11,uVar6,0);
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

