/* IL2CPP: _GameCore.Scripts.InAppReview.InAppReviewController$$get_Config
_GameCore_Scripts_InAppReview_Config_o* _GameCore_Scripts_InAppReview_InAppReviewController__get_Config (_GameCore_Scripts_InAppReview_InAppReviewController_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.InAppReview.InAppReviewController$$get_Config
   _GameCore_Scripts_InAppReview_Config_o*
   _GameCore_Scripts_InAppReview_InAppReviewController__get_Config
   (_GameCore_Scripts_InAppReview_InAppReviewController_o* __this, const MethodInfo* method); */

long _GameCore_Scripts_InAppReview_InAppReviewController__get_Config_2926674(long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  ulong uVar3;
  long *plVar4;
  long lVar5;
  long *plVar6;
  long lVar7;
  undefined8 uVar8;
  
  puVar1 = PTR_DAT_0606d8f8;
  if ((bRam000000000646d933 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06073850);
    FUN_028c25b8(PTR_DAT_06070ee8);
    FUN_028c25b8(PTR_DAT_06070ef0);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    FUN_028c25b8(PTR_DAT_06073050);
    FUN_028c25b8(PTR_DAT_06073858);
    FUN_028c25b8(PTR_DAT_06073860);
    FUN_028c25b8(PTR_DAT_06071038);
    FUN_028c25b8(PTR_DAT_0606e348);
    FUN_028c25b8(PTR_DAT_06073868);
    bRam000000000646d933 = 1;
  }
  plVar6 = (long *)(param_1 + 0x38);
  lVar7 = *plVar6;
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar3 = UnityEngine_Object__op_Equality_58695f4(lVar7,0,0);
  puVar2 = PTR_DAT_06071038;
  if ((uVar3 & 1) != 0) {
    uVar8 = **(undefined8 **)(*(long *)PTR_DAT_06071038 + 0xb8);
    if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
      FUN_028c272c();
    }
    uVar3 = UnityEngine_Object__op_Implicit_586c418(uVar8,0);
    if ((uVar3 & 1) != 0) {
      lVar7 = **(long **)(*(long *)puVar2 + 0xb8);
      if (lVar7 == 0) {
LAB_02a268c4:
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      uVar3 = _GameCore_Scripts_Controllers_RemoteDataController__get_IsFetchingOperationCompleted_2963744
                        (lVar7,0);
      if ((uVar3 & 1) != 0) {
        lVar7 = **(long **)(*(long *)puVar2 + 0xb8);
        if (lVar7 == 0) goto LAB_02a268c4;
        uVar8 = _GameCore_Scripts_Controllers_RemoteDataController__GetValue_object__31e9bbc
                          (lVar7,*(undefined8 *)PTR_DAT_06073868,
                           **(undefined8 **)(*(long *)PTR_DAT_0606e348 + 0xb8),
                           *(undefined8 *)PTR_DAT_06073050);
        uVar3 = System_String__IsNullOrEmpty_4d38190(uVar8,0);
        if ((uVar3 & 1) == 0) {
          plVar4 = (long *)FUN_028c269c(*(undefined8 *)PTR_DAT_06070ef0,1);
          lVar7 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06073860);
          _GameCore_Scripts_Utilities_Serialization_SOConverter_object____ctor_3990434
                    (lVar7,*(undefined8 *)PTR_DAT_06073858);
          if (plVar4 == (long *)0x0) goto LAB_02a268c4;
          if ((lVar7 != 0) &&
             (lVar5 = thunk_FUN_0287a254(lVar7,*(undefined8 *)(*plVar4 + 0x40)), lVar5 == 0)) {
            uVar8 = thunk_FUN_02887bb8();
                    /* WARNING: Subroutine does not return */
            FUN_028c271c(uVar8,0);
          }
          if ((int)plVar4[3] == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_028c2854();
          }
          plVar4[4] = lVar7;
          thunk_FUN_028d9024(plVar4 + 4,lVar7);
          if (*(int *)(*(long *)PTR_DAT_06070ee8 + 0xe0) == 0) {
            FUN_028c272c();
          }
          lVar7 = Newtonsoft_Json_JsonConvert__DeserializeObject_object__3165c74
                            (uVar8,plVar4,*(undefined8 *)PTR_DAT_06073850);
          *plVar6 = lVar7;
          thunk_FUN_028d9024(plVar6,lVar7);
        }
      }
    }
    if (*plVar6 == 0) {
      *(undefined8 *)(param_1 + 0x38) = *(undefined8 *)(param_1 + 0x30);
      thunk_FUN_028d9024(plVar6);
    }
  }
  return *plVar6;
}

