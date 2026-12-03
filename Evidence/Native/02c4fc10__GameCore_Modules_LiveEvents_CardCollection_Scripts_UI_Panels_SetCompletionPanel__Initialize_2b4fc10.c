/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.UI.Panels.SetCompletionPanel$$Initialize
void _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_SetCompletionPanel__Initialize (_GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_SetCompletionPanel_o* __this, _GameCore_Modules_LiveEvents_CardCollection_Scripts_Runtime_Base_Set_o* set, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.CardCollection.Scripts.UI.Panels.SetCompletionPanel$$Initialize
   void _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_SetCompletionPanel__Initialize
   (_GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_SetCompletionPanel_o* __this,
   _GameCore_Modules_LiveEvents_CardCollection_Scripts_Runtime_Base_Set_o* set, const MethodInfo*
   method); */

void _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_SetCompletionPanel__Initialize_2b4fc10
               (undefined4 param_1,long param_2,long param_3)

{
  undefined *puVar1;
  undefined8 uVar2;
  undefined4 *puVar3;
  long lVar4;
  long *plVar5;
  long lVar6;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined4 uStack_a0;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined4 uStack_80;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined4 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined4 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  
  if ((bRam000000000646ec09 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060779a0);
    FUN_028c25b8(PTR_DAT_06070a98);
    FUN_028c25b8(PTR_DAT_0607f4d0);
    FUN_028c25b8(PTR_DAT_06071438);
    param_1 = FUN_028c25b8(PTR_DAT_060723e8);
    bRam000000000646ec09 = 1;
  }
  puVar1 = PTR_DAT_06070a98;
  lVar4 = *(long *)(param_2 + 0x68);
  if (lVar4 != 0) {
    lVar6 = **(long **)(*(long *)PTR_DAT_06071438 + 0xb8);
    UnityEngine_Transform__get_position_5873c08(lVar4,0);
    uStack_40 = 0;
    uStack_38 = 0;
    param_1 = System_Nullable_Vector3____ctor_37dc328(&uStack_40,*(undefined8 *)puVar1);
    if (lVar6 != 0) {
      lVar4 = _GameCore_Scripts_Pooling_PoolFactory__GetObject_object__31df7b8
                        (lVar6,0x56f,lVar4,uStack_40,uStack_38,0,0,*(undefined8 *)PTR_DAT_0607f4d0);
      plVar5 = (long *)(param_2 + 0x90);
      *plVar5 = lVar4;
      param_1 = thunk_FUN_028d9024(plVar5,lVar4);
      if ((*plVar5 != 0) &&
         (param_1 = _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_FullScreenPanel_ScrollRect_Containers_SetContainer__Initialize_2b768b0
                              (*plVar5,param_3,0,0,0), param_3 != 0)) {
        param_1 = _GameCore_Modules_LiveEvents_CardCollection_Scripts_Runtime_Base_Set__AddState_2b79e84
                            (param_3,4,0);
        if ((*(long *)(param_3 + 0x20) != 0) &&
           (lVar4 = *(long *)(*(long *)(param_3 + 0x20) + 0x18), lVar4 != 0)) {
          lVar6 = **(long **)(*(long *)PTR_DAT_060723e8 + 0xb8);
          uVar2 = System_Collections_Generic_List_object___get_Item_35b3520
                            (lVar4,0,*(undefined8 *)PTR_DAT_060779a0);
          if (cRam000000000646d326 == '\0') {
            FUN_028c25b8(PTR_DAT_0606f198);
            cRam000000000646d326 = '\x01';
          }
          puVar3 = *(undefined4 **)(*(long *)PTR_DAT_0606f198 + 0xb8);
          param_1 = *puVar3;
          uStack_58 = 0;
          uStack_50 = 0;
          uStack_48 = 0;
          uStack_70 = 0;
          uStack_68 = 0;
          uStack_60 = 0;
          if (lVar6 != 0) {
                    /* try { // try from 02c4fdb4 to 02d4fe6f has its CatchHandler @ 02c4fdb4
                       catch() { ... } // from try @ 02c4fdb4 with catch @ 02c4fdb4
                       catch() { ... } // from try @ 02c5016c with catch @ 02c4fdb4
                       catch() { ... } // from try @ 02c5025c with catch @ 02c4fdb4
                       catch() { ... } // from try @ 02c502d0 with catch @ 02c4fdb4
                       catch() { ... } // from try @ 02c503b4 with catch @ 02c4fdb4 */
            uStack_80 = 0;
            uStack_88 = 0;
            uStack_90 = 0;
            uStack_a8 = 0;
            uStack_b0 = 0;
            uStack_a0 = 0;
            uVar2 = _GameCore_Modules_Economy_Scripts_CurrencyObjects_CurrencyObjectController__GetCurrencyObject_2bd8d20
                              (param_1,puVar3[1],puVar3[2],0,0x42c80000,lVar6,2,uVar2,
                               *(undefined8 *)(param_2 + 0x70),&uStack_90,&uStack_b0,0);
            *(undefined8 *)(param_2 + 0x98) = uVar2;
            thunk_FUN_028d9024((undefined8 *)(param_2 + 0x98),uVar2);
            return;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c(param_1);
}

