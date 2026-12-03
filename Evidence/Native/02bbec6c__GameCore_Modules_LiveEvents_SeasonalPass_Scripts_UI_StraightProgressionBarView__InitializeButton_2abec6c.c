/* IL2CPP: _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.UI.StraightProgressionBarView$$InitializeButton
void _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_StraightProgressionBarView__InitializeButton (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_StraightProgressionBarView_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.UI.StraightProgressionBarView$$InitializeButton
   void 
   _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_StraightProgressionBarView__InitializeButton
   (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_StraightProgressionBarView_o* __this, const
   MethodInfo* method); */

void _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_StraightProgressionBarView__InitializeButton_2abec6c
               (long param_1)

{
  uint uVar1;
  undefined *puVar2;
  undefined *puVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  long lVar7;
  undefined8 *puVar8;
  long lVar9;
  long lVar10;
  
  if ((bRam000000000646e74a & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607ca40);
    FUN_028c25b8(PTR_DAT_0607cac0);
    FUN_028c25b8(PTR_DAT_06070fe8);
    FUN_028c25b8(PTR_DAT_060713b0);
    bRam000000000646e74a = 1;
  }
  if ((*(long *)(param_1 + 0x78) != 0) &&
     (lVar4 = *(long *)(*(long *)(param_1 + 0x78) + 0x100), lVar4 != 0)) {
    UnityEngine_Events_UnityEventBase__RemoveAllListeners_587b638(lVar4,0);
    if (*(long *)(param_1 + 0x78) != 0) {
      lVar10 = *(long *)(*(long *)(param_1 + 0x78) + 0x100);
      lVar4 = _GameCore_Scripts_Utilities_SingletonScriptableObject_object___get_instance_39a4688
                        (*(undefined8 *)PTR_DAT_06070fe8);
      puVar3 = PTR_DAT_0607cac0;
      puVar2 = PTR_DAT_060713b0;
      if (lVar4 != 0) {
        uVar5 = _GameCore_Scripts_UI_Panel_SO_PanelInitializer__GetPanel_object__31fbe70
                          (lVar4,*(undefined8 *)PTR_DAT_0607ca40);
        uVar6 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
        UnityEngine_Events_UnityAction___ctor_587b6fc(uVar6,uVar5,*(undefined8 *)puVar3,0);
        if (lVar10 != 0) {
          uVar5 = UnityEngine_Events_UnityEvent__GetDelegate_587b7fc(uVar6,uVar6,0);
          lVar4 = *(long *)(lVar10 + 0x10);
          if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_028c284c();
          }
          if ((bRam000000000648113c & 1) == 0) {
            FUN_028c25b8(PTR_DAT_060e05e0,uVar5,0);
            bRam000000000648113c = 1;
          }
          lVar10 = *(long *)(lVar4 + 0x18);
          if (lVar10 != 0) {
            lVar7 = *(long *)(lVar10 + 0x10);
            lVar9 = *(long *)PTR_DAT_060e05e0;
            *(int *)(lVar10 + 0x1c) = *(int *)(lVar10 + 0x1c) + 1;
            if (lVar7 != 0) {
              uVar1 = *(uint *)(lVar10 + 0x18);
              if (uVar1 < *(uint *)(lVar7 + 0x18)) {
                *(uint *)(lVar10 + 0x18) = uVar1 + 1;
                puVar8 = (undefined8 *)(lVar7 + (long)(int)uVar1 * 8 + 0x20);
                *puVar8 = uVar5;
                thunk_FUN_028d9024(puVar8,uVar5);
              }
              else {
                System_Collections_Generic_List_object___AddWithResize_35b37f0
                          (lVar10,uVar5,
                           *(undefined8 *)(*(long *)(*(long *)(lVar9 + 0x20) + 0xc0) + 0x70));
              }
              *(undefined1 *)(lVar4 + 0x28) = 1;
              return;
            }
          }
                    /* WARNING: Subroutine does not return */
          FUN_028c284c();
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

