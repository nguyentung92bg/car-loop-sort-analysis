/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.CardCollection$$ResetCachedValues
void _GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection__ResetCachedValues (_GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.CardCollection$$ResetCachedValues
   void _GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection__ResetCachedValues
   (_GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection_o* __this, const MethodInfo*
   method); */

void _GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection__ResetCachedValues_2b31a50
               (long *param_1)

{
  int iVar1;
  byte bVar2;
  undefined *puVar3;
  ulong uVar4;
  long lVar5;
  undefined8 uVar6;
  long lVar7;
  int iVar8;
  long *plVar9;
  long *plVar10;
  
  if ((bRam000000000646eb11 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607e8c0);
    bRam000000000646eb11 = 1;
  }
  _GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection__ClearOpenedPacks_2b31c48
            (param_1);
  param_1[7] = 0;
  param_1[0x11] = 0;
  thunk_FUN_028d9024(param_1 + 7,0);
  if ((param_1[0xb] == 0) ||
     (lVar7 = System_Lazy_object___get_Value_34b5d60(param_1[0xb],*(undefined8 *)PTR_DAT_0607e8c0),
     lVar7 == 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  _GameCore_Modules_LiveEvents_CardCollection_Scripts_DropController__SetUpPacks_2b38494();
  _GameCore_Modules_LiveEvents_CardCollection_Scripts_DropController__SetUpCards_2b385a8(lVar7);
  param_1[8] = 0;
  thunk_FUN_028d9024(param_1 + 8,0);
  lVar7 = param_1[9];
  if ((bRam000000000646eaf7 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060727c0);
    FUN_028c25b8(PTR_DAT_0607e748);
    FUN_028c25b8(PTR_DAT_0607e750);
    FUN_028c25b8(PTR_DAT_0607e758);
    FUN_028c25b8(PTR_DAT_0607e760);
    FUN_028c25b8(PTR_DAT_06073898);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    FUN_028c25b8(PTR_DAT_06070fe0);
    bRam000000000646eaf7 = 1;
  }
  puVar3 = PTR_DAT_0606d8f8;
  plVar9 = param_1 + 9;
  *plVar9 = lVar7;
  thunk_FUN_028d9024(plVar9,lVar7);
  plVar9 = (long *)*plVar9;
  if (plVar9 != (long *)0x0) {
    bVar2 = *(byte *)(*(long *)PTR_DAT_0607e750 + 0x130);
    if (bVar2 <= *(byte *)(*plVar9 + 0x130)) {
      if (*(long *)(*(long *)(*plVar9 + 200) + (ulong)bVar2 * 8 + -8) != *(long *)PTR_DAT_0607e750)
      {
        plVar9 = (long *)0x0;
      }
      goto LAB_02c2f0e0;
    }
  }
  plVar9 = (long *)0x0;
LAB_02c2f0e0:
  plVar10 = param_1 + 8;
  *plVar10 = (long)plVar9;
  thunk_FUN_028d9024(plVar10);
  lVar7 = *plVar10;
  if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar4 = UnityEngine_Object__op_Inequality_58688bc(lVar7,0,0);
  if ((uVar4 & 1) != 0) {
    lVar7 = *plVar10;
    if (lVar7 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    lVar5 = *(long *)(lVar7 + 0x40);
    if (lVar5 != 0) {
      iVar1 = *(int *)(lVar5 + 0x18);
      if (0 < iVar1) {
        iVar8 = 0;
        if ((param_1[4] == 0) || (iVar8 = *(int *)(param_1[4] + 0x50), -1 < iVar8)) {
          if (iVar1 <= iVar8) {
            iVar8 = iVar1 + -1;
          }
        }
        else {
          iVar8 = 0;
        }
        uVar6 = System_Collections_Generic_List_object___get_Item_35b3520
                          (lVar5,iVar8,*(undefined8 *)PTR_DAT_0607e760);
        *(undefined8 *)(lVar7 + 0x20) = uVar6;
        thunk_FUN_028d9024((undefined8 *)(lVar7 + 0x20),uVar6);
      }
    }
    _GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection__SetInfoFields_2b2f21c
              (param_1);
    uVar4 = (**(code **)(*param_1 + 0x2b8))(param_1,*(undefined8 *)(*param_1 + 0x2c0));
    puVar3 = PTR_DAT_06070fe0;
    if ((((uVar4 & 1) != 0) && (param_1[4] != 0)) && (*(char *)(param_1[4] + 0x80) != '\0')) {
      lVar7 = *(long *)PTR_DAT_06070fe0;
      if (*(int *)(lVar7 + 0xe0) == 0) {
        FUN_028c272c();
        lVar7 = *(long *)puVar3;
      }
      lVar7 = *(long *)(*(long *)(lVar7 + 0xb8) + 0x70);
      if (lVar7 != 0) {
        (**(code **)(lVar7 + 0x18))
                  (*(undefined8 *)(lVar7 + 0x40),10,1,*(undefined8 *)(lVar7 + 0x28));
      }
    }
  }
  if ((param_1[5] != 0) &&
     (lVar7 = _GameCore_Modules_LiveEvents_CardCollection_Scripts_UIController__get_Section_2b2f7b8
                        (), lVar7 != 0)) {
    if (*(char *)(lVar7 + 0x41) != '\0') {
      _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Sections_CardCollectionSection__Refresh_2b3e264
                (lVar7,0);
      Cysharp_Threading_Tasks_UniTaskVoid__Forget_55a1578(&stack0xfffffffffffffff8,0);
    }
    return;
  }
  return;
}

