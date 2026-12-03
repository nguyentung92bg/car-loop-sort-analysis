/* IL2CPP: _GameCore.Scripts.InAppReview.Config$$GetTargetOption
_GameCore_Scripts_InAppReview_Option_o* _GameCore_Scripts_InAppReview_Config__GetTargetOption (_GameCore_Scripts_InAppReview_Config_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.InAppReview.Config$$GetTargetOption
   _GameCore_Scripts_InAppReview_Option_o* _GameCore_Scripts_InAppReview_Config__GetTargetOption
   (_GameCore_Scripts_InAppReview_Config_o* __this, const MethodInfo* method); */

long _GameCore_Scripts_InAppReview_Config__GetTargetOption_29262bc(long param_1)

{
  long *plVar1;
  undefined *puVar2;
  long lVar3;
  long *plVar4;
  ulong uVar5;
  undefined8 uVar6;
  long lVar7;
  long *plVar8;
  long lVar9;
  
  if ((bRam000000000646d92f & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06073818);
    FUN_028c25b8(PTR_DAT_06073820);
    FUN_028c25b8(PTR_DAT_0606e348);
    FUN_028c25b8(PTR_DAT_06073828);
    FUN_028c25b8(PTR_DAT_06073830);
    FUN_028c25b8(PTR_DAT_06073838);
    FUN_028c25b8(PTR_DAT_06073840);
    FUN_028c25b8(PTR_DAT_06073848);
    bRam000000000646d92f = 1;
  }
  plVar8 = (long *)(param_1 + 0x20);
  if (*plVar8 != 0) {
    return *plVar8;
  }
  lVar3 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06073838);
  System_Object___ctor_4ef61b4(lVar3,0);
  plVar4 = (long *)_GameCore_Scripts_EventTracking_EventLogger_CustomProperties__GetProperty_295bc38
                             (*(undefined8 *)PTR_DAT_06073848,0);
  if (plVar4 == (long *)0x0) {
    plVar4 = (long *)**(long **)(*(long *)PTR_DAT_0606e348 + 0xb8);
  }
  if (lVar3 != 0) {
    if (plVar4 == (long *)0x0) {
      plVar4 = (long *)0x0;
      *(undefined8 *)(lVar3 + 0x10) = 0;
    }
    else {
      lVar7 = *(long *)PTR_DAT_0606e348;
      plVar1 = plVar4;
      if (*plVar4 != lVar7) {
        plVar1 = (long *)0x0;
      }
      *(long **)(lVar3 + 0x10) = plVar1;
      if (*plVar4 != lVar7) {
        plVar4 = (long *)0x0;
      }
    }
    thunk_FUN_028d9024(lVar3 + 0x10,plVar4);
    uVar5 = System_String__IsNullOrEmpty_4d38190(*(undefined8 *)(lVar3 + 0x10),0);
    if ((uVar5 & 1) == 0) {
      lVar7 = *(long *)(param_1 + 0x18);
      uVar6 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06073820);
      System_Predicate_object____ctor_3873ed0(uVar6,lVar3,*(undefined8 *)PTR_DAT_06073830,0);
      if (lVar7 == 0) goto LAB_02a2651c;
      lVar3 = System_Collections_Generic_List_object___Find_35b3e58
                        (lVar7,uVar6,*(undefined8 *)PTR_DAT_06073818);
      if (lVar3 != 0) goto LAB_02a264f4;
    }
    puVar2 = PTR_DAT_06073840;
    lVar7 = *(long *)(param_1 + 0x18);
    lVar3 = *(long *)PTR_DAT_06073840;
    if (*(int *)(lVar3 + 0xe0) == 0) {
      FUN_028c272c();
      lVar3 = *(long *)puVar2;
    }
    lVar9 = *(long *)(*(long *)(lVar3 + 0xb8) + 8);
    if (lVar9 == 0) {
      if (*(int *)(lVar3 + 0xe0) == 0) {
        FUN_028c272c();
        lVar3 = *(long *)puVar2;
      }
      uVar6 = **(undefined8 **)(lVar3 + 0xb8);
      lVar9 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06073820);
      System_Predicate_object____ctor_3873ed0(lVar9,uVar6,*(undefined8 *)PTR_DAT_06073828,0);
      plVar4 = (long *)(*(long *)(*(long *)puVar2 + 0xb8) + 8);
      *plVar4 = lVar9;
      thunk_FUN_028d9024(plVar4,lVar9);
    }
    if (lVar7 != 0) {
      lVar3 = System_Collections_Generic_List_object___Find_35b3e58
                        (lVar7,lVar9,*(undefined8 *)PTR_DAT_06073818);
      if ((uVar5 & 1) != 0) {
        return lVar3;
      }
LAB_02a264f4:
      *plVar8 = lVar3;
      thunk_FUN_028d9024(plVar8);
      return *plVar8;
    }
  }
LAB_02a2651c:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

