/* IL2CPP: _GameCore.Scripts.InAppReview.InAppReviewController$$LogInAppReviewAction
void _GameCore_Scripts_InAppReview_InAppReviewController__LogInAppReviewAction (_GameCore_Scripts_InAppReview_InAppReviewController_o* __this, System_String_o* action, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.InAppReview.InAppReviewController$$LogInAppReviewAction
   void _GameCore_Scripts_InAppReview_InAppReviewController__LogInAppReviewAction
   (_GameCore_Scripts_InAppReview_InAppReviewController_o* __this, System_String_o* action, const
   MethodInfo* method); */

void _GameCore_Scripts_InAppReview_InAppReviewController__LogInAppReviewAction_29274c4(long param_1)

{
  ulong *puVar1;
  char cVar2;
  bool bVar3;
  undefined *puVar4;
  ulong uVar5;
  undefined8 uVar6;
  undefined8 *puVar7;
  
  if ((bRam000000000646d93d & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060738a8);
    FUN_028c25b8(PTR_DAT_06070ee8);
    FUN_028c25b8(PTR_DAT_06071070);
    FUN_028c25b8(PTR_DAT_0606f978);
    FUN_028c25b8(PTR_DAT_0606f970);
    FUN_028c25b8(PTR_DAT_060738b0);
    bRam000000000646d93d = 1;
  }
  if (*(long *)(param_1 + 0x28) != 0) {
    return;
  }
  if (*(int *)(*(long *)PTR_DAT_06071070 + 0xe0) == 0) {
    FUN_028c272c();
  }
  puVar4 = PTR_DAT_060738b0;
  uVar5 = _GameCore_Scripts_Utilities_LSPlayerPrefs__HasKey_2d02558
                    (*(undefined8 *)PTR_DAT_060738b0,0);
  if ((uVar5 & 1) != 0) {
    uVar6 = UnityEngine_PlayerPrefs__GetString_5862a34(*(undefined8 *)puVar4,0);
    uVar5 = System_String__IsNullOrEmpty_4d38190(uVar6,0);
    if ((uVar5 & 1) == 0) {
      uVar6 = UnityEngine_PlayerPrefs__GetString_5862a34(*(undefined8 *)puVar4,0);
      if (*(int *)(*(long *)PTR_DAT_06070ee8 + 0xe0) == 0) {
        FUN_028c272c(*(long *)PTR_DAT_06070ee8);
      }
      uVar6 = Newtonsoft_Json_JsonConvert__DeserializeObject_object__3165898
                        (uVar6,*(undefined8 *)PTR_DAT_060738a8);
      goto thunk_FUN_028d9024;
    }
  }
  uVar6 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0606f970);
  System_Collections_Generic_List_int____ctor_358ace8(uVar6,*(undefined8 *)PTR_DAT_0606f978);
thunk_FUN_028d9024:
  puVar7 = (undefined8 *)(param_1 + 0x28);
  *puVar7 = uVar6;
  if (iRam0000000006698fc8 != 0) {
    puVar1 = (ulong *)(((ulong)puVar7 >> 0x12 & 0x7fff) * 8 + 0x64ccfa0);
    do {
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(puVar1,0x10);
      if (bVar3) {
        *puVar1 = *puVar1 | 1L << ((ulong)puVar7 >> 0xc & 0x3f);
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
  }
  return;
}

