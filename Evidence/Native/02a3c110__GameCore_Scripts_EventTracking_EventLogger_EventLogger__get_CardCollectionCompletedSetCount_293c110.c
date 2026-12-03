/* IL2CPP: _GameCore.Scripts.EventTracking.EventLogger.EventLogger$$get_CardCollectionCompletedSetCount
int32_t _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_CardCollectionCompletedSetCount (_GameCore_Scripts_EventTracking_EventLogger_EventLogger_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Scripts.EventTracking.EventLogger.EventLogger$$get_CardCollectionCompletedSetCount
   int32_t
   _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_CardCollectionCompletedSetCount
   (_GameCore_Scripts_EventTracking_EventLogger_EventLogger_o* __this, const MethodInfo* method); */

int _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_CardCollectionCompletedSetCount_293c110
              (long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  uint uVar5;
  long lVar6;
  long lVar7;
  undefined8 uVar8;
  int iVar9;
  int iVar10;
  undefined4 uStack_44;
  
  if ((bRam000000000646d9cb & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06074230);
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_06074238);
    FUN_028c25b8(PTR_DAT_06074240);
    FUN_028c25b8(PTR_DAT_06074248);
    FUN_028c25b8(PTR_DAT_06074250);
    bRam000000000646d9cb = 1;
  }
  if ((((*(long *)(param_1 + 0x40) != 0) &&
       (lVar6 = System_Lazy_object___get_Value_34b5d60
                          (*(long *)(param_1 + 0x40),*(undefined8 *)PTR_DAT_06074238), lVar6 != 0))
      && (lVar6 = _GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection__get_TargetStage_2b2ee94
                            (lVar6,0), puVar4 = PTR_DAT_06074250, puVar3 = PTR_DAT_06074248,
         puVar2 = PTR_DAT_06074230, puVar1 = PTR_DAT_060711c8, lVar6 != 0)) &&
     (lVar6 = *(long *)(lVar6 + 0x18), lVar6 != 0)) {
    if (*(int *)(lVar6 + 0x18) < 1) {
      iVar9 = 0;
    }
    else {
      iVar10 = 0;
      iVar9 = 0;
      do {
        lVar7 = System_Collections_Generic_List_object___get_Item_35b3520
                          (lVar6,iVar10,*(undefined8 *)puVar3);
        if (lVar7 == 0) goto LAB_02a3c274;
        uStack_44 = *(undefined4 *)(lVar7 + 0x28);
        uVar8 = thunk_FUN_02879f80(*(undefined8 *)puVar4,&uStack_44);
        if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
          FUN_028c272c(*(long *)puVar1);
        }
        uVar5 = _GameCore_Scripts_Utilities_Extensions_Extensions__Contains_Int32Enum__314b664
                          (uVar8,1,*(undefined8 *)puVar2);
        iVar10 = iVar10 + 1;
        iVar9 = iVar9 + (uVar5 & 1);
      } while (iVar10 < *(int *)(lVar6 + 0x18));
    }
    return iVar9;
  }
LAB_02a3c274:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

