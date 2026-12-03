/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.CardCollection$$GetSet
_GameCore_Modules_LiveEvents_CardCollection_Scripts_Runtime_Base_Set_o* _GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection__GetSet (_GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection_o* __this, int32_t setNo, System_Nullable_int__o stageIndex, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.CardCollection$$GetSet
   _GameCore_Modules_LiveEvents_CardCollection_Scripts_Runtime_Base_Set_o*
   _GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection__GetSet
   (_GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection_o* __this, int32_t setNo,
   System_Nullable_int__o stageIndex, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection__GetSet_2b33474
               (undefined8 param_1,undefined4 param_2,ulong param_3)

{
  undefined *puVar1;
  undefined4 uVar2;
  long lVar3;
  long *plVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  long lVar7;
  ulong uVar8;
  int *piVar9;
  ulong uStack_38;
  
  puVar1 = PTR_DAT_0607e9e0;
  uStack_38 = param_3;
  if ((bRam000000000646eb1e & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607e6e8);
    FUN_028c25b8(PTR_DAT_060743f8);
    FUN_028c25b8(PTR_DAT_0607e870);
    FUN_028c25b8(PTR_DAT_0607da70);
    FUN_028c25b8(PTR_DAT_06073898);
    FUN_028c25b8(PTR_DAT_0606d978);
    FUN_028c25b8(PTR_DAT_0606da48);
    FUN_028c25b8(PTR_DAT_0606e3c0);
    FUN_028c25b8(PTR_DAT_0607e880);
    FUN_028c25b8(PTR_DAT_0607e9e8);
    FUN_028c25b8(PTR_DAT_0607e9e0);
    bRam000000000646eb1e = 1;
  }
  lVar3 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
  System_Object___ctor_4ef61b4(lVar3,0);
  if (lVar3 != 0) {
    *(undefined4 *)(lVar3 + 0x10) = param_2;
    if ((param_3 & 0xff) == 0) {
      plVar4 = (long *)_GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection__get_StageData_2b2e238
                                 (param_1);
      if (plVar4 == (long *)0x0) goto LAB_02c336ec;
      lVar7 = *plVar4;
      uVar8 = (ulong)*(ushort *)(lVar7 + 0x12e);
      if (uVar8 != 0) {
        piVar9 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
        do {
          if (*(long *)(piVar9 + -2) == *(long *)PTR_DAT_060743f8) {
            puVar5 = (undefined8 *)(lVar7 + (long)*piVar9 * 0x10 + 0x138);
            goto LAB_02c335bc;
          }
          uVar8 = uVar8 - 1;
          piVar9 = piVar9 + 4;
        } while (uVar8 != 0);
      }
      puVar5 = (undefined8 *)FUN_028afe54(plVar4,*(long *)PTR_DAT_060743f8,0);
LAB_02c335bc:
      uVar2 = (*(code *)*puVar5)(plVar4,puVar5[1]);
      System_Nullable_int____ctor_37d569c(&uStack_38,uVar2,*(undefined8 *)PTR_DAT_0606d978);
    }
    plVar4 = (long *)_GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection__get_StageData_2b2e238
                               (param_1);
    if (plVar4 != (long *)0x0) {
      lVar7 = *plVar4;
      uVar8 = (ulong)*(ushort *)(lVar7 + 0x12e);
      if (uVar8 != 0) {
        piVar9 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
        do {
          if (*(long *)(piVar9 + -2) == *(long *)PTR_DAT_0607e6e8) {
            puVar5 = (undefined8 *)(lVar7 + (long)*piVar9 * 0x10 + 0x138);
            goto LAB_02c33644;
          }
          uVar8 = uVar8 - 1;
          piVar9 = piVar9 + 4;
        } while (uVar8 != 0);
      }
      puVar5 = (undefined8 *)FUN_028afe54(plVar4,*(long *)PTR_DAT_0607e6e8,0);
LAB_02c33644:
      lVar7 = (*(code *)*puVar5)(plVar4,puVar5[1]);
      if (lVar7 != 0) {
        lVar7 = *(long *)(lVar7 + 0x48);
        uVar2 = System_Nullable_int___get_Value_37d56b4(&uStack_38,*(undefined8 *)PTR_DAT_0606e3c0);
        if ((lVar7 != 0) &&
           (lVar7 = System_Collections_Generic_List_object___get_Item_35b3520
                              (lVar7,uVar2,*(undefined8 *)PTR_DAT_0607da70),
           puVar1 = PTR_DAT_0607e9e8, lVar7 != 0)) {
          lVar7 = *(long *)(lVar7 + 0x18);
          uVar6 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0607e880);
          System_Predicate_object____ctor_3873ed0(uVar6,lVar3,*(undefined8 *)puVar1,0);
          if (lVar7 != 0) {
            System_Collections_Generic_List_object___Find_35b3e58
                      (lVar7,uVar6,*(undefined8 *)PTR_DAT_0607e870);
            return;
          }
        }
      }
    }
  }
LAB_02c336ec:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

