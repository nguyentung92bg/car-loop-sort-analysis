/* IL2CPP: _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.UI.Panels.PurchaseSuccessPanel.SeasonalPassPurchaseSuccessPanel$$SetContentAreasStates
void _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_PurchaseSuccessPanel_SeasonalPassPurchaseSuccessPanel__SetContentAreasStates (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_PurchaseSuccessPanel_SeasonalPassPurchaseSuccessPanel_o* __this, int32_t passType, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.UI.Panels.PurchaseSuccessPanel.SeasonalPassPurchaseSuccessPanel$$SetContentAreasStates
   void 
   _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_PurchaseSuccessPanel_SeasonalPassPurchaseSuccessPanel__SetContentAreasStates
   (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_PurchaseSuccessPanel_SeasonalPassPurchaseSuccessPanel_o*
   __this, int32_t passType, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_PurchaseSuccessPanel_SeasonalPassPurchaseSuccessPanel__SetContentAreasStates_2ace128
               (long param_1,int param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  undefined8 uStack_68;
  undefined8 uStack_60;
  long lStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  long lStack_40;
  
  if ((bRam000000000646e7ad & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607ce40);
    FUN_028c25b8(PTR_DAT_0607ce48);
    FUN_028c25b8(PTR_DAT_0607ce50);
    FUN_028c25b8(PTR_DAT_0607ce58);
    bRam000000000646e7ad = 1;
  }
  puVar2 = PTR_DAT_0607ce48;
  puVar1 = PTR_DAT_0607ce40;
  uStack_50 = 0;
  uStack_48 = 0;
  lStack_40 = 0;
  if (*(long *)(param_1 + 0x58) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  System_Collections_Generic_List_object___GetEnumerator_35b4388
            (&uStack_68,*(long *)(param_1 + 0x58),*(undefined8 *)PTR_DAT_0607ce58);
  uStack_48 = uStack_60;
  uStack_50 = uStack_68;
  lStack_40 = lStack_58;
  while( true ) {
    uVar4 = System_Collections_Generic_List_Enumerator_object___MoveNext_48690fc
                      (&uStack_50,*(undefined8 *)puVar2);
    lVar3 = lStack_40;
    if ((uVar4 & 1) == 0) {
      System_Collections_Generic_List_Enumerator_object___Dispose_48690f8
                (&uStack_50,*(undefined8 *)puVar1);
      return;
    }
    if (lStack_40 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    if (*(long *)(lStack_40 + 0x18) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    lVar5 = UnityEngine_Component__get_gameObject_58657f8(*(long *)(lStack_40 + 0x18),0);
    if (lVar5 == 0) break;
    UnityEngine_GameObject__SetActive_5868b78(lVar5,*(int *)(lVar3 + 0x10) == param_2,0);
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

